#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/float32.hpp"
#include <random>

class RandomPublisher : public rclcpp::Node
{
public:
  RandomPublisher()
  : Node("random_publisher"),
    dist_(0.0f, 1.0f)
  {
    publisher_ = this->create_publisher<std_msgs::msg::Float32>("random_value", 10);

    timer_ = this->create_wall_timer(
      std::chrono::milliseconds(16),   // ~60 Hz
      std::bind(&RandomPublisher::publishRandom, this));
  }

private:
  void publishRandom()
  {
    std_msgs::msg::Float32 msg;
    msg.data = dist_(rng_);
    publisher_->publish(msg);

    RCLCPP_INFO(this->get_logger(), "Publishing: %f", msg.data);
  }

  std::mt19937 rng_{std::random_device{}()};
  std::uniform_real_distribution<float> dist_;

  rclcpp::Publisher<std_msgs::msg::Float32>::SharedPtr publisher_;
  rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<RandomPublisher>());
  rclcpp::shutdown();
  return 0;
}




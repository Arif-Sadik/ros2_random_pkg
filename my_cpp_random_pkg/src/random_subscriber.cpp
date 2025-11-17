#include "rclcpp/rclcpp.hpp"
#include "std_msgs/msg/float32.hpp"

class RandomSubscriber : public rclcpp::Node
{
public:
  RandomSubscriber()
  : Node("random_subscriber")
  {
    subscription_ = this->create_subscription<std_msgs::msg::Float32>(
      "random_value",
      10,
      std::bind(&RandomSubscriber::callback, this, std::placeholders::_1)
    );
  }

private:
  void callback(const std_msgs::msg::Float32::SharedPtr msg)
  {
    RCLCPP_INFO(this->get_logger(), "Received: %f", msg->data);
  }

  rclcpp::Subscription<std_msgs::msg::Float32>::SharedPtr subscription_;
};

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<RandomSubscriber>());
  rclcpp::shutdown();
  return 0;
}

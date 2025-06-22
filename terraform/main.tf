# main.tf

# AWS IoT Core Resources

resource "aws_iot_thing" "vision_monitor_thing" {
  name = "esp32_vision_monitor"
  attributes = {
    project = "iot-vision-monitor"
    device  = "esp32-cam"
  }
}
#include <Arduino.h>
#include <Wire.h>       // I2C库
#include <U8g2lib.h>    // U8g2图形库

// 初始化OLED：选择正确的构造函数(分辨率128x64，硬件I2C，不使用复位引脚)
U8G2_SSD1306_128X64_NONAME_F_HW_I2C u8g2(U8G2_R0, /* reset=*/ U8X8_PIN_NONE);

void setup() {
  // 初始化屏幕
  u8g2.begin();
  // 启用UTF-8编码支持，显示中文的关键
  u8g2.enableUTF8Print();
  // 设置一个支持中文的字体，15x15点阵的文泉驿字体，大小适中
  u8g2.setFont(u8g2_font_wqy15_t_gb2312);
}

void loop() {
  // 清空屏幕缓冲区
  u8g2.clearBuffer();
  
  // 设置光标位置 (x坐标, y坐标)
  u8g2.setCursor(10, 20);
  // 打印第一行文字
  u8g2.print("高考加油");
  
  // 设置光标位置到第二行
  u8g2.setCursor(10, 45);
  // 打印第二行文字
  u8g2.print("Go for it!");
  
  // 将缓冲区的内容发送到屏幕显示
  u8g2.sendBuffer();
  
  // 稍微延时，让屏幕保持显示
  delay(1000);
}
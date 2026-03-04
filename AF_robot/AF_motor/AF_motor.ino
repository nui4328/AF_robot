#include "robot.h"

void setup() 
  {
      _setup();   //ตั้งค่าต่าง ๆ
      sw();       //รอกดปุ่ม


      delay_turnLeft(400);    //หมุนซ้ายไม่ตรงให้ปรับตรงนี้
      delay_turnRight(400);   //หมุนขวาไม่ตรงให้ปรับตรงนี้

      Echo_robot();   //ฟังก์ชันการทำงานอยู่ที่ tap Echorobot
  }

void loop()
  {
    test_ultrasonic();
  }


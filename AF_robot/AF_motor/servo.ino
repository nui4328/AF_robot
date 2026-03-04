void test_servo()
  {
    Serial.println("หมุนไป 0 องศา");
    myServo.write(0);    // หมุนไปตำแหน่ง 0°
    delay(1500);

    Serial.println("หมุนไป 90 องศา (กลาง)");
    myServo.write(90);   // กลาง
    delay(1500);

    Serial.println("หมุนไป 180 องศา");
    myServo.write(180);  // หมุนไป 180°
    delay(1500);
  }


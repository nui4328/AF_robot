void test_ultrasonic()
  {
     unsigned int distance = sonar.ping_cm();  // อ่านระยะทางเป็น cm (0 = error หรือเกิน range)

    if (distance == 0) 
      {
        distance = MAX_DISTANCE;  // ถ้า error ถือว่าปลอดภัยไกลมาก
      }

    Serial.print("ระยะทาง: ");
    Serial.print(distance);
    Serial.println(" cm");

  }
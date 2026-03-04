
int delay_L, delay_R;

void delay_turnLeft(int _L)
  {
    delay_L = _L;
  }

void delay_turnRight(int _R)
  {
    delay_R = _R;
  }
void Echo_robot()
{
    const int SAFE_DISTANCE = 20;   // แนะนำเริ่ม 15–25 cm
    const int MAX_DISTANCE  = 200;

    while (1)
    {
        // อ่านระยะตรงกลาง
        unsigned int distance = sonar.ping_cm();
        if (distance == 0) distance = MAX_DISTANCE;

        if (distance >= SAFE_DISTANCE)
        {
            forward(80, 90);       //------->ถ้าเดินหน้าไม่ตรง
            myServo.write(90);
        }
        else
        {
            stopMotors();
            delay(200);

            backward(90, 100);           // ถอยช้าหน่อย
            delay(400);
            stopMotors();
            delay(500);

            // เช็คซ้าย
            myServo.write(180);
            delay(1000);
            distance = sonar.ping_cm();
            if (distance == 0) distance = MAX_DISTANCE;

            if (distance >= SAFE_DISTANCE)   // ซ้ายโล่ง
            {
                myServo.write(90);
                delay(1000);
                turnLeft(90);
                delay(delay_L);             // หมุนซ้ายปรับตามการเลี้ยวจริง
                //----------------->>เบรค
                turnRight(90);
                delay(30);
                stopMotors();
                delay(200);
                //----------------->>เบรค
                continue;
            }

            // เช็คขวา
            delay(1000);
            myServo.write(0);
            delay(450);
            distance = sonar.ping_cm();
            if (distance == 0) distance = MAX_DISTANCE;

            myServo.write(90);
            delay(300);

            if (distance >= SAFE_DISTANCE)   // ขวาโล่ง
            {
                turnRight(90);
                delay(delay_R);           // หมุนซ้ายปรับตามการเลี้ยวจริง
                 //----------------->>เบรค
                turnLeft(90);
                delay(30); 
                stopMotors();
                delay(200);
                 //----------------->>เบรค
                continue;
            }

            // ทั้งสองข้างยังติด → หมุนกลับหลัง
            turnLeft(100);
            delay(1000);                // ปรับค่า delay ตรงนี้ให้หันหลังเกือบ 180°
            stopMotors();
            delay(300);
            continue;
        }

        delay(40);
    }
}



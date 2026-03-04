// ฟังก์ชันควบคุมมอเตอร์ (เรียกใช้ซ้ำง่าย)
// sl = ความเร็วล้อซ้าย, sr = ความเร็วล้อขวา (0-255)

void forward(int sl, int sr) {
  motor0.setSpeed(sl);
  motor1.setSpeed(sr);
  motor0.run(FORWARD);
  motor1.run(FORWARD);
}

void backward(int sl, int sr) {
  motor0.setSpeed(sl);
  motor1.setSpeed(sr);          // ← เพิ่ม ; ที่นี่
  motor0.run(BACKWARD);
  motor1.run(BACKWARD);
}

void turnLeft(int speed) {
  motor0.setSpeed(speed);
  motor1.setSpeed(speed);
  motor0.run(BACKWARD);   // ซ้ายถอย
  motor1.run(FORWARD);    // ขวาเดินหน้า → หมุนซ้าย
}

void turnRight(int speed) {
  motor0.setSpeed(speed);
  motor1.setSpeed(speed);
  motor0.run(FORWARD);    // ซ้ายเดินหน้า
  motor1.run(BACKWARD);   // ขวาถอย → หมุนขวา
}

void stopMotors() {
  motor0.setSpeed(0);
  motor1.setSpeed(0);
  motor0.run(RELEASE);
  motor1.run(RELEASE);
}
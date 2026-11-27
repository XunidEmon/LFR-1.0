# 🛠️ Line Follower Robot using Arduino (5-Sensor | L293D)

This project is a **simple 5-sensor Line Follower Robot** built with Arduino UNO, 5-channel IR sensor array, and L293D motor driver.  
**No PID** — just clean if-else logic for beginners.

---

## 🚗 Hardware Components

- Arduino UNO / Nano / Mega
- L293D Motor Driver
- 2 × 12V DC Gear Motors (100–200 RPM recommended)
- 5-Channel IR Sensor Array
- 12V Battery (for motors)
- 5V Regulator (for sensors/Arduino)
- Chassis, Wheels, Jumper Wires

---

## ⚙️ Motor Pin Configuration (L293D)

| Motor Driver Pin | Arduino Pin | Description        |
|------------------|-------------|--------------------|
| Left Motor IN1   | 7           | Left motor direction 1 |
| Left Motor IN2   | 8           | Left motor direction 2 |
| Left Motor ENA   | 5 (PWM)     | Left motor speed      |
| Right Motor IN3  | 9           | Right motor direction 1 |
| Right Motor IN4  | 10          | Right motor direction 2 |
| Right Motor ENB  | 6 (PWM)     | Right motor speed     |

---

## 🔧 Sensor Pin Configuration

| IR Sensor         | Arduino Pin |
|-------------------|-------------|
| Sensor 1 (Leftmost) | A0          |
| Sensor 2 (Left)     | A1          |
| Sensor 3 (Center)   | A2          |
| Sensor 4 (Right)    | A3          |
| Sensor 5 (Rightmost)| A4          |

---


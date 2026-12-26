# Simple Aircraft Warning System (MPU 6050)
![Aircraft Warning System](aircraft-warning-project.jpg.jpeg)

## This is to learn about:
1. Pitch, Roll, and Yaw
2. What a gyroscope or accelerometer is
3. How the MPU 6050 works for serious future projects

## Reason Why
I'm currently working on a glider called "Mirage 1" in my school with a friend. We are also going to build a quadcopter drone
which would likely be called "Mirage 2". For our quadcopter drone, we will use an MPU 6050 which is needed because it has a 3-axis gyroscope
which can read the pitch, roll and yaw of the drone to keep it stable, and a 3-axis accelerometer that helps measure the angle of the drone relative to 
the ground which also keeps it stable.

## About this project
This project uses an MPU 6050 which measures the Pitch, Roll, and Yaw which is shown as an output on a OLED display. Very easy to build because both
components use an I2C which helps both the OLED and MPU to share the same SCL and SDA wires. In this project you can use the breadboard as a mini plane
and if you tilt it too high, the OLED displays "STALL!" with a buzzer that goes off, a "BANK ANGLE" alarm for each side and an "OVERSPEED" alarm if the
"plane" tilts too low.

## Components
1. Arduino
2. OLED Display
3. MPU 6050
4. Passive Buzzer

## Features
1. STALL Alarm
2. BANK ANGLE Alarm
3. OVERSPEED Alarm

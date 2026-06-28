# Password Lock System using Arduino and Proteus

## Project Overview
The Password Lock System is an embedded security project developed using Arduino UNO and simulated in Proteus. The system uses a 4×4 keypad for password entry and a 16×2 LCD to display system messages. When the correct password is entered, a servo motor rotates to unlock the door. If the password is incorrect, access is denied and the door remains locked.

## Features
- Password-based authentication
- 4×4 keypad for password entry
- 16×2 LCD status display
- Servo motor door locking mechanism
- Hidden password entry using '*'
- Incorrect password detection
- Automatic door locking after a few seconds
- Fully simulated in Proteus
  
### Software
- Arduino IDE
- Proteus Professional 

## Working Principle

1. Turn on the system.
2. The LCD displays **"Enter Password"**.
3. Enter the password using the keypad.
4. Password characters are displayed as '*' for security.
5. Press **#** to verify the password.
6. If the password is correct:
   - LCD displays **"Access Granted"**.
   - Servo motor rotates 90° to unlock the door.
   - After a few seconds, the servo returns to the locked position.
7. If the password is incorrect:
   - LCD displays **"Wrong Password"**.
   - The door remains locked.
8. Press **\*** to clear the entered password and try again.

---

## Applications

- Smart Door Lock
- Home Security System
- Office Access Control
- Locker Security
- Laboratory Security
- Hostel Room Access
- Industrial Security
- Educational Embedded Systems Projects


## Advantages

- Simple and low-cost design
- Easy to build and simulate
- Secure password authentication
- User-friendly interface
- Automatic locking mechanism
- Expandable for IoT applications

---

## Future Enhancements

- RFID-based Authentication
- Fingerprint Sensor Integration
- Face Recognition
- ESP8266/ESP32 Wi-Fi Control
- Blynk Mobile Application
- OTP Verification
- GSM SMS Alerts
- EEPROM Password Storage
- Mobile App Notification
- Cloud Monitoring

---

## Output

- LCD displays **Enter Password**
- Correct Password → **Access Granted**
- Servo unlocks the door
- Wrong Password → **Access Denied**
- Servo remains locked
- Door locks automatically after a few seconds

## Image
(<img width="1920" height="1020" alt="Screenshot 2026-06-28 201602" src="https://github.com/user-attachments/assets/e9bb0a57-f658-4ee0-89a2-8a2a89b564b4" />
)
## Demo Video
(https://drive.google.com/file/d/1x2nK_RDiWt6IaJFSwfz_hv8LISyGKdh3/view?usp=drivesdk)

## Conclusion

The Password Lock System using Arduino and Proteus is a simple, reliable, and cost-effective security project. It demonstrates password authentication, LCD interfacing, keypad input, and servo motor control using Arduino. This project is suitable for beginners as well as students learning embedded systems and can be extended with IoT and biometric technologies for enhanced security.

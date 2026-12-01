# ESP32 Wi-Fi Connection Using Static IP Address

**Course:** Embedded IoT Systems (BSCS 5th)
**Homework No:** 03
**Name:** M. Hassan Rehman
**Reg No:** 24-NTU-CS-FL-1069

## Objective
Connect an ESP32 to a Wi-Fi network using a manually configured Static IP address instead of DHCP.

## Static IP Parameters
| Parameter | Value |
|---|---|
| IP Address | 10.10.0.20 |
| Gateway | 10.10.0.1 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 8.8.8.8 |
| Secondary DNS | 8.8.4.4 |

## Tools
VS Code + PlatformIO, Arduino framework, Wokwi simulator (Wokwi-GUEST network)

## How to Run
1. Open the project in VS Code with PlatformIO.
2. Build the project (PlatformIO: Build).
3. Press F1 and run `Wokwi: Start Simulator`.
4. Open the Serial Monitor (115200 baud) to see the output.

## Expected Output
```
Connecting to WiFi...
....
WiFi Connected Successfully!

Network Configuration:
IP Address: 10.10.0.20
Gateway: 10.10.0.1
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
Secondary DNS: 8.8.4.4
```
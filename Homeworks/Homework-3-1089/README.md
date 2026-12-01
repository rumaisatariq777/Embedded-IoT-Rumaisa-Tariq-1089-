# ESP32 Wi-Fi Connection Using Static IP Address

1. # Project Objective:
The purpose of this project is to connect an ESP32 board to a Wi-Fi network using a Static IP address. Instead of receiving an IP address automatically through DHCP, we manually configure the network settings.

2. # Tools and Technologies:
    - Visual Studio Code
    - PlatformIO IDE
    - Wokwi Simulator
    - ESP32 DevKit Board
    - Arduino Framework
    - C++ Programming Language

3. # Simulation Setup:
The ESP32 DevKit board is used in the Wokwi simulator. The program is developed in Visual Studio Code using PlatformIO and tested through the Wokwi simulation.

4. # Wi-Fi Configuration:
    The ESP32 connects to the following Wi-Fi network:
    - Wi-Fi SSID: Wokwi-GUEST
    - Password: ' '
    - Mode: Station (STA)

5. # Static IP Configuration:

| Network Parameter  |     Value        |
|--------------------|------------------|
| IP Address         | 10.10.0.50       |
| Gateway            | 10.10.0.1        |
| Subnet Mask        | 255.255.255.0    |
| Primary DNS        | 8.8.8.8          |
| Secondary DNS      | 8.8.4.4          |

6. # Program Description:
    The program uses the ESP32 Wi-Fi library to establish a wireless connection.
    - #include<WiFi.h> : Include the WiFi library for ESP32
    - WiFi.mode(WIFI_STA) : sets the ESP32 to Station mode.
    - WiFi.config() : Assigns the Static IP and other network settings.
    - WiFi.begin() : starts the Wi-Fi connection.
    - WiFi.status() : checks the connection status.
    After connecting, the ESP32 displays its network configuration through the Serial Monitor.

7. # How to Run the Project:
    - Open the project in VS Code.
    - Make sure PlatformIO IDE is installed.
    - Build the project using PlatformIO.
    - Start the Wokwi Simulator.
    - Run the ESP32 simulation.
    - Open the Serial Monitor to view the output.

8. # Expected Output
The Serial Monitor displays a successful Wi-Fi connection message along with the configured IP Address, Gateway, Subnet Mask and DNS addresses.

9. # Conclusion:
This project helped me understand how to configure an ESP32 with a Static IP address and connect it to a Wi-Fi network. I also learned how to use WiFi.config(), WiFi.begin() and WiFi.status() to manage and verify the connection.


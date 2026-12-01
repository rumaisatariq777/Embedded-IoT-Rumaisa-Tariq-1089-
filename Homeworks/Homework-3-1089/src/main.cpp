// Nayab Zafar 
// 24-NTU-CS-FL-1102

#include <Arduino.h>
#include <WiFi.h>         // Include the WiFi library for ESP32

const char* ssid = "Wokwi-GUEST";
const char* password = "";

// Static network configuration
IPAddress local_IP(10, 10, 0, 50);
IPAddress gateway(10, 10, 0, 1);
IPAddress subnet(255, 255, 255, 0);
IPAddress primaryDNS(8, 8, 8, 8);
IPAddress secondaryDNS(8, 8, 4, 4);

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println();
  Serial.println("ESP32 Static IP Configuration");

  WiFi.mode(WIFI_STA);         // Set ESP32 to station-mode

  if (!WiFi.config(local_IP, gateway, subnet, primaryDNS, secondaryDNS))    // wifi.config: Configure the static IP before connecting.It assigns manual network settings.
  {
    Serial.println("Static IP configuration failed!");
    return;
  }

  Serial.println("Connecting to WiFi...");

  WiFi.begin(ssid, password);       // Starts Wi-Fi network connection.

  int attempts = 0;      // Wait for connection

  while (WiFi.status() != WL_CONNECTED && attempts < 40) {    // WL_CONNECTED: indicates successfull connection to the Wifi network. The loop will run until the connection is established or 40 attempts are made.
    delay(500);                                               // WiFi-status(): It Checks whether the ESP32 is connected to the Wi-Fi network or not. It returns the current status of the Wi-Fi connection.
    Serial.print(".");
    attempts++;
  }

  Serial.println();

  // Display connection information
  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("WiFi Connected Successfully!");

    Serial.println();
    Serial.println("Network Configuration:");

    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());     // wifi.localIP(): Displays the IP address assigned to the ESP32 by the Wi-Fi network.

    Serial.print("Gateway: ");
    Serial.println(WiFi.gatewayIP());   // wifi.gatewayIP(): Displays the gateway IP address assigned to the ESP32 by the Wi-Fi network.

    Serial.print("Subnet Mask: ");      
    Serial.println(WiFi.subnetMask());  // wifi.subnetMask(): Displays the subnet mask assigned to the ESP32 by the Wi-Fi network.

    Serial.print("Primary DNS: ");
    Serial.println(WiFi.dnsIP(0));      // wifi.dnsIP():Displays DNS information.

    Serial.print("Secondary DNS: ");
    Serial.println(WiFi.dnsIP(1));
  }
  else {
    Serial.println("WiFi Connection Failed!");
    Serial.println("Check the network settings.");
  }
}

void loop() {
  // No repeated task is required.
}

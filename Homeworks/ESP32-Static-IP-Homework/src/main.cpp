
#include <Arduino.h> //Arduino framework ke basic functions provide karti hai.
#include <WiFi.h>   //ESP32 ke Wi-Fi functions provide karti hai.

// Wi-Fi credentials for Wokwi
const char* ssid = "Wokwi-GUEST";  //ssid: Wi-Fi network ka naam.
const char* password = "";      //password: Wi-Fi ka password.
                                //const: Value ko constant rakhta hai.

// Static network configuration   //IPAddress ESP32 ki IP address configuration ke liye use hota hai.
IPAddress local_IP(10, 10, 0, 20);
IPAddress gateway(10, 10, 0, 1);
IPAddress subnet(255, 255, 255, 0);       
IPAddress primaryDNS(8, 8, 8, 8);
IPAddress secondaryDNS(8, 8, 4, 4);

void setup() {   //setup() sirf ek baar execute hota hai jab ESP32 start ya reset hota hai. 

  // Start Serial Monitor   //Serial Monitor aur ESP32 ke darmiyan communication start karta hai.
  // 115200 baud rate hai.
  // Yani Serial Monitor mein bhi 115200 select hona chahiye.
  Serial.begin(115200);
  delay(1000);
   
  Serial.println();
  Serial.println("ESP32 Static IP Homework");

  // Configure ESP32 in Station mode   //ESP32 ko Station mode mein configure karta hai.
//Station mode ka matlab ESP32 kisi existing Wi-Fi network se connect hoga.
//Example: ESP32 Wokwi-GUEST network se connect hoga.
  WiFi.mode(WIFI_STA);

  // Configure Static IP before connecting
  if (!WiFi.config(local_IP, gateway, subnet,
                   primaryDNS, secondaryDNS)) {  //Ye function manually network settings configure karta hai.
// Local IP,gatway,subnet mask,primary DNS,Secondary DNS // WiFi.config() ko WiFi.begin() se pehle call karna hai.

    Serial.println("Static IP Configuration Failed!");
    return;
  }

  Serial.println("Static IP Configuration Applied!");

  // Connect ESP32 to Wi-Fi
  Serial.println("Connecting to WiFi...");

  WiFi.begin(ssid, password);   //ESP32 ko specified Wi-Fi network se connect karne ki request deta hai.
  //Yahan SSID aur password use honge

  // Wait for Wi-Fi connection (maximum 20 seconds)
  unsigned long startTime = millis();

  while (WiFi.status() != WL_CONNECTED &&
         millis() - startTime < 20000) {

    Serial.print(".");
    delay(500);
  }

  // Check connection status   //Ye check karta hai ke ESP32 Wi-Fi se connect hua hai ya nahi.
//WL_CONNECTED: Successfully connected.
//WL_CONNECTED ke equal na ho: Abhi connection establish nahi hua.

  if (WiFi.status() == WL_CONNECTED) {

    Serial.println();
    Serial.println("WiFi Connected Successfully!");

    Serial.println();
    Serial.println("Network Configuration:");

    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());     //esp 32 ka ip address

    Serial.print("Gateway: ");
    Serial.println(WiFi.gatewayIP());  //gateway address

    Serial.print("Subnet Mask: ");
    Serial.println(WiFi.subnetMask());    //subnet mask 

    Serial.print("Primary DNS: ");
    Serial.println(WiFi.dnsIP(0));        //primary DNS

  } else {

    Serial.println();
    Serial.println("WiFi Connection Failed!");
    Serial.print("WiFi Status Code: ");
    Serial.println(WiFi.status());

  }
}

void loop() {     //loop() continuously repeat hota rehta hai.

  // No repeated task is required
  delay(1000);

}

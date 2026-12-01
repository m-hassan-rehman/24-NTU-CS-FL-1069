/*
  Embedded IoT Systems - Homework 03
  M.HASSAN REHMAN 
  24NTUCSFL1069
  ESP32 Wi-Fi connection using a Static IP address

  The ESP32 works in Station (STA) mode. Its IP address, Gateway,
  Subnet Mask and DNS are set manually with WiFi.config() BEFORE
  WiFi.begin() is called. Then the connection is checked with
  WiFi.status() and the network settings are printed on the Serial Monitor.

  Network used: Wokwi-GUEST (Wokwi virtual Wi-Fi, public gateway 10.10.0.x)
*/

#include <Arduino.h>
#include <WiFi.h>

// ---------- Wi-Fi network ----------
const char* ssid = "Wokwi-GUEST";   // Wokwi virtual Wi-Fi network
const char* password = "";          // open network (no password)

// ---------- Static IP settings ----------
IPAddress localIP(10, 10, 0, 20);        // IP address given to the ESP32
IPAddress gatewayIP(10, 10, 0, 1);       // Gateway (router) address
IPAddress subnetMask(255, 255, 255, 0);  // Subnet mask
IPAddress primaryDNS(8, 8, 8, 8);        // Primary DNS (Google)
IPAddress secondaryDNS(8, 8, 4, 4);      // Secondary DNS (optional)

/*
  Settings for a real home router (example only, change to your own network):
  IPAddress localIP(192, 168, 1, 200);
  IPAddress gatewayIP(192, 168, 1, 1);
  IPAddress subnetMask(255, 255, 255, 0);
*/

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println();
  Serial.println("Connecting to WiFi...");

  // 1. Station mode: the ESP32 connects to an existing Wi-Fi network
  WiFi.mode(WIFI_STA);

  // 2. Set the static network settings (must be done BEFORE WiFi.begin)
  if (!WiFi.config(localIP, gatewayIP, subnetMask, primaryDNS, secondaryDNS)) {
    Serial.println("Static IP configuration failed!");
  }

  // 3. Start the connection
  WiFi.begin(ssid, password);

  // 4. Wait until connected (check every 500 ms, give up after 20 seconds)
  int attempts = 0;
  while (WiFi.status() != WL_CONNECTED && attempts < 40) {
    delay(500);
    Serial.print(".");
    attempts++;
  }
  Serial.println();

  // 5. Show the result
  if (WiFi.status() == WL_CONNECTED) {
    Serial.println();
    Serial.println("WiFi Connected Successfully!");
    Serial.println();
    Serial.println("Network Configuration:");
    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());
    Serial.print("Gateway: ");
    Serial.println(WiFi.gatewayIP());
    Serial.print("Subnet Mask: ");
    Serial.println(WiFi.subnetMask());
    Serial.print("Primary DNS: ");
    Serial.println(WiFi.dnsIP(0));
    Serial.print("Secondary DNS: ");
    Serial.println(WiFi.dnsIP(1));
  } else {
    Serial.println("WiFi connection failed!");
  }
}

void loop() {
  // nothing to do: the connection is made once in setup()
}
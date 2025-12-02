# Pongal Expo - ESP8266 Blynk Controller

This project utilizes an ESP8266 (NodeMCU) to bridge serial data communication with the Blynk IoT platform. It monitors incoming serial data streams, parses them based on specific delimiters, and updates the Blynk dashboard. Additionally, it provides remote control capabilities for a motor or relay via the Blynk app.

## 🚀 Features

* **Remote Motor Control:** Turn a motor (or relay) ON/OFF connected to Pin D2 via the Blynk App.
* **Serial Data Parsing:** Reads and separates incoming serial data using `@`, `#`, and `$` delimiters.
* **Real-time Monitoring:** pushes parsed data to Blynk Virtual Pins for remote visualization.
* **Connection Status:** Auto-reconnects to WiFi and Blynk servers.

## 🛠️ Hardware Requirements

* ESP8266 NodeMCU or Wemos D1 Mini
* DC Motor (with Driver) or Relay Module
* Serial Data Source (e.g., Arduino, Sensors, or PC)
* Power Supply (USB or External)

## 🔌 Pin Configuration

| Component | ESP8266 Pin | Description |
| :--- | :--- | :--- |
| **Motor/Relay** | `D2` (GPIO 4) | Output control pin |
| **Serial RX** | `RX` | Receives data stream |
| **Serial TX** | `TX` | Transmits debug info |

## 📱 Blynk Dashboard Setup

To use this project, configure your Blynk Template with the following Datastreams:

| Virtual Pin | Datatype | Function |
| :--- | :--- | :--- |
| **V0** | String | Displays data received before `@` |
| **V1** | String | Displays data received before `#` |
| **V2** | String | Displays data received before `$` (Currently fixed to "10") |
| **V4** | Integer | Button Widget (0/1) to control Motor |

## ⚙️ Installation & Usage

1.  **Clone the Repository:**
    ```bash
    git clone [https://github.com/YourUsername/Your-Repo-Name.git](https://github.com/YourUsername/Your-Repo-Name.git)
    ```
2.  **Open in Arduino IDE:**
    Open the `.ino` file in your Arduino IDE.
3.  **Install Libraries:**
    Go to `Sketch` -> `Include Library` -> `Manage Libraries` and install:
    * `Blynk` by Volodymyr Shymanskyy
    * `ESP8266WiFi`
4.  **Configure Credentials:**
    Update the following lines in the code with your network details:
    ```cpp
    #define BLYNK_TEMPLATE_ID "YOUR_TEMPLATE_ID"
    #define BLYNK_TEMPLATE_NAME "YOUR_TEMPLATE_NAME"
    char auth[] = "YOUR_BLYNK_AUTH_TOKEN";
    char ssid[] = "YOUR_WIFI_SSID";
    char pass[] = "YOUR_WIFI_PASSWORD";
    ```
5.  **Upload:**
    Connect your ESP8266 and upload the code.

## 📄 Serial Data Protocol

The system expects serial data in the following stream format to parse correctly:
`[Data1]@[Data2]#[Data3]$`

* **Step 1:** Reads string until `@` -> Sends to **V0**
* **Step 2:** Reads string until `#` -> Sends to **V1**
* **Step 3:** Reads string until `$` -> Processed internally

## 🤝 Contributing

1.  Fork the Project
2.  Create your Feature Branch (`git checkout -b feature/AmazingFeature`)
3.  Commit your Changes (`git commit -m 'Add some AmazingFeature'`)
4.  Push to the Branch (`git push origin feature/AmazingFeature`)
5.  Open a Pull Request

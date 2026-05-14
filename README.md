# IoT Automatic Street Light Control System

This project demonstrates an intelligent street light system that automatically toggles an LED based on the ambient light detected by an LDR (Light Dependent Resistor) sensor.

## 1. Project Explanation
The system works as a light-sensitive switch. The ESP32 continuously reads the analog voltage from the LDR sensor. 
- **During the Day:** The light intensity is high, the LDR resistance decreases, and the analog value falls below the predefined threshold. The ESP32 keeps the LED (Street Light) **OFF**.
- **During the Night:** The light intensity is low, the LDR resistance increases, and the analog value rises above the threshold. The ESP32 turns the LED **ON**.

This system helps in energy conservation by ensuring lights are only active when needed.

## 2. Circuit Connection Explanation

| Component | ESP32 Pin | Connection Type |
| :--- | :--- | :--- |
| **LDR Module VCC** | 3.3V | Power |
| **LDR Module GND** | GND | Ground |
| **LDR Module AO** | GPIO 34 | Analog Input |
| **LED Anode (+)** | GPIO 25 | Digital Output |
| **LED Cathode (-)** | GND | Through 220Ω Resistor |

### Connection Details:
1. **LDR Sensor:**
   - Connect the **VCC** pin of the LDR module to the **3.3V** pin on the ESP32.
   - Connect the **GND** pin of the LDR module to a **GND** pin on the ESP32.
   - Connect the **AO (Analog Output)** pin of the LDR module to **GPIO 34**.
2. **LED (Street Light):**
   - Connect the long leg (**Anode**) of the LED to **GPIO 25**.
   - Connect the short leg (**Cathode**) of the LED to one end of a **220 ohm resistor**.
   - Connect the other end of the resistor to the **GND** pin on the ESP32.

## 3. Step-by-Step Instructions for Wokwi Simulation

To run this project in the Wokwi simulator:

1. **Open Wokwi:** Go to [wokwi.com](https://wokwi.com).
2. **Select ESP32:** Choose the **ESP32 DevKit V1** template.
3. **Copy the Code:** 
   - Open the `sketch.ino` file from this project.
   - Copy the entire code and paste it into the code editor in Wokwi.
4. **Setup the Diagram:**
   - Open the `diagram.json` file from this project.
   - Copy the content and paste it into the `diagram.json` tab in Wokwi (you might need to click on the "diagram.json" tab if it's hidden).
   - Alternatively, you can manually add the parts (LDR, LED, Resistor) and wire them as shown in the "Circuit Connection Explanation" section.
5. **Start Simulation:**
   - Click the **Play** button (green arrow) to start the simulation.
6. **Test the System:**
   - Click on the **LDR sensor** in the simulation window.
   - A slider will appear. Move the slider to change the light intensity (Lux).
   - Watch the **LED** turn ON when you move the slider towards the "dark" side and turn OFF when you move it towards the "bright" side.
   - Observe the readings in the **Serial Monitor** at the bottom.

---
**Note:** You can adjust the `THRESHOLD` value in the code if you want the light to trigger at a different darkness level.

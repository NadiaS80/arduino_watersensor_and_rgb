# ARDUINO_watersensor_and_rgb

A small Arduino project where a **water level sensor** controls an **RGB LED**.  
Depending on the analog value received from the sensor, the LED changes color (blue → green → red).

This project demonstrates:

- practical work with **analog sensors**  
- basic logic using `if / else`  
- RGB LED control  
- clean and simple wiring on a breadboard  

---

## 🧩 Project Structure

```text
ARDUINO_watersensor_and_rgb/
├── media_files/
│   ├── real_system_photo.jpg      # full system view
│   ├── system_blue_level.jpg      # blue level photo
│   ├── system_green_level.jpg     # green level photo
│   ├── system_red_level.jpg       # red level photo
│   └── system_scheme.jpg          # wiring scheme photo
├── LICENSE                        # MIT License
├── main_cod.ino                   # Arduino sketch
└── README.md                      # this file
```

---

## 🛠 Components Used

- **Arduino Uno / compatible board**
- **Water level sensor**
- **RGB LED (module)**
- 3× resistors (for discrete RGB LEDs)
- Breadboard  
- Jumper wires  
- USB cable  

---

## 🔌 Wiring Overview

Below is the wiring scheme used in this project.

<p align="center">
  <img src="media_files/system_scheme.jpg" alt="Wiring scheme of the system" width="420"/>
</p>

Pin configuration:

- `RED` → **D10**  
- `GRN` → **D8**  
- `BLU` → **D9**  
- Water sensor output → **A0**  
- Power & ground connected to `5V` and `GND` accordingly

> ⚠️ If using a **common-anode** RGB LED module, remember to invert the logic (`LOW` to turn on).

---

## 💡 Logic Description

The main Arduino code is located in `main_cod.ino`.

The logic flow:

1. Configure the RGB LED pins as outputs and the water sensor pin (`A0`) as input.  
2. Read the raw analog value coming from the water level sensor:
   ```cpp
   water = analogRead(A0);
   ```  
3. Compare the sensor value against calibrated thresholds.  
   Each threshold corresponds to a specific LED color:

   ```cpp
   if (water < 420) {
     // blue level
   } else if (water >= 420 && water < 515) {
     // green level
   } else {
     // red level
   }
   ```  

4. In each branch, only one LED channel is activated, while the other two are explicitly turned off.

This logic creates a simple visual indicator where the RGB LED reflects the measured water level using three color zones.


---

## 📸 Photos of the System

### Full system view

<p align="center">
  <img src="media_files/real_system_photo.jpg" alt="Full system photo" width="420"/>
</p>

---

### RGB Levels Demonstration

**1. Low level (blue)**  
<p align="center">
  <img src="media_files/system_blue_level.jpg" alt="Blue level photo" width="320"/>
</p>

**2. Medium level (green)**  
<p align="center">
  <img src="media_files/system_green_level.jpg" alt="Green level photo" width="320"/>
</p>

**3. High level (red)**  
<p align="center">
  <img src="media_files/system_red_level.jpg" alt="Red level photo" width="320"/>
</p>

---

## 📄 License

This project is distributed under the **MIT License**.  
See the [`LICENSE`](./LICENSE) file for details.

---

## 🌊 Why This Project Matters (to me)

This small build represents a very real moment in my engineering journey:  
a point where abstract ideas finally turned into a working physical system.  
It was the first time I connected a sensor and an RGB module together, wrote the logic myself, and watched the hardware respond exactly as intended.

It’s simple, but it’s the kind of “simple” that quietly proves you’re leveling up.  
Also, any project that lets an LED dramatically change colors based on water touching a tiny PCB automatically earns bonus points.


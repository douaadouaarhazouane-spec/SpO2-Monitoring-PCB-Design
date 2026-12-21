
# SpO2 Monitoring – Electronic Circuit & PCB Design

## Project Overview

This academic project was carried out at the University of Rennes (ISTIC) during the 2025–2026 academic year.

The objective was to design, fabricate and experimentally evaluate an electronic system for photoplethysmography (PPG), heart-rate measurement and SpO2 estimation.

The project covers the main stages of electronic system development:

- Study of the measurement principle and component selection
- Analog circuit design and simulation
- Electronic schematic and PCB routing
- PCB fabrication and component soldering
- Breadboard prototyping and experimental testing
- Signal acquisition and processing using Arduino and MATLAB

## Technologies and Tools

| Technology | Application |
|---|---|
| KiCad | Electronic schematic and PCB design |
| TINA | Analog circuit simulation |
| SFH7072 | Optical sensor with LEDs and photodiodes |
| LM324 | Signal amplification and conditioning |
| Arduino | LED control and signal acquisition |
| MATLAB | PPG signal processing and FFT |
| Oscilloscope | Experimental signal measurements |

## 1. System Architecture

The measurement system is based on an optical sensor, an analog signal-conditioning circuit and an Arduino board.

The SFH7072 sensor uses red and infrared light to detect variations in blood volume.

The resulting photodiode signal is converted, amplified and filtered before digital acquisition.

**Signal processing chain:**

Finger → SFH7072 → Transimpedance Amplifier → Amplification and Filtering → Arduino → Signal Processing

## 2. Analog Circuit Design

The analog circuit was designed and simulated using TINA.

It includes:

- A transimpedance amplifier to convert photodiode current into voltage.
- Additional amplification stages based on LM324 operational amplifiers.
- Analog filtering to reduce unwanted signal components.
- A 2.5 V reference voltage for signal conditioning.

The schematic was then implemented in KiCad.

### Electronic Schematic

![Electronic Schematic](SpO2_Circuit_Schematic.png)

## 3. PCB Design and Routing

The PCB was designed using KiCad, including component placement, electrical connections and copper trace routing.

### PCB Layout

![PCB Layout](SpO2_PCB_Layout.png)

### PCB Top View – 3D Design

![PCB Top View](SpO2_PCB_Top_View.png)

### PCB Bottom View – 3D Design

![PCB Bottom View](SpO2_PCB_Bottom_View.png)

## 4. PCB Fabrication and Assembly

Following the PCB design, a physical electronic board was fabricated and the components were soldered.

The photographs below show the assembled circuit board.

### Fabricated PCB – Component Side

![PCB Component Side](SpO2_Fabricated_PCB_Top.jpeg)

### Fabricated PCB – Solder Side

![PCB Solder Side](SpO2_Fabricated_PCB_Bottom.jpeg)

## 5. Breadboard Prototype and Testing

The analog circuit was also assembled on a breadboard to evaluate its behavior experimentally.

The setup was connected to an Arduino board for signal acquisition.

### Experimental Prototype

![Breadboard Prototype](SpO2_Breadboard_Prototype.jpeg)

## 6. PPG Signal Acquisition

The Arduino program controls the red and infrared LEDs, acquires the analog signal and extracts its AC and DC components.

These components are used to estimate SpO2 through an experimentally calibrated model.

### Acquired PPG Signal

![PPG Signal](SpO2_PPG_Arduino_Signal.png)

### PPG Signal Processing with MATLAB

![MATLAB Signal](SpO2_PPG_MATLAB_Signal.png)

## 7. Frequency Analysis – FFT

The acquired PPG signal was analyzed using MATLAB and the Fast Fourier Transform (FFT).

The dominant frequency was approximately **1.48 Hz**.

The estimated heart rate was therefore:

**Heart Rate = 1.48 × 60 ≈ 89 bpm**

### FFT Result

![FFT Result](SpO2_FFT_Result.png)

## 8. Experimental SpO2 Estimation

The experimental SpO2 estimates ranged from **95% to 99%** during the reported tests.

The results were compared with measurements obtained using a MAX30102 reference sensor.

These results demonstrate the educational prototype's signal acquisition and processing capabilities. They do not establish clinical measurement accuracy.

## 9. Arduino Program

The Arduino program includes:

- Red and infrared LED control
- Analog signal acquisition
- AC/DC component extraction
- SpO2 estimation
- Serial monitoring of the results

[View Arduino Acquisition Code](SpO2_Acquisition_Reconstructed.ino)

**Note:** This code was reconstructed from the academic project report and has not been independently revalidated on hardware.

## 10. Oscilloscope Demonstration

The following video presents experimental testing of the PPG signal using the breadboard circuit and an oscilloscope.

[Watch the PPG Oscilloscope Demonstration](SpO2_PPG_Oscilloscope_Test.mp4)

## 11. Limitations and Future Improvements

This system is an educational electronics prototype and is not intended for medical diagnosis.

Possible improvements include:

- Improved analog and digital filtering
- Reduction of noise and interference
- Optimization of amplifier gain
- Improved LED synchronization
- More extensive calibration and validation

The experimental PPG measurements were performed using the breadboard setup. The fabricated PCB is documented separately.

## Academic Context

Academic team project completed as part of the Master 1 EEEA program at the University of Rennes (ISTIC), France.

**Academic year:** 2025–2026

**Field:** Electronics and Embedded Systems

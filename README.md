**Electronic Circuit Schematic – SpO₂ Measurement**

Schematic designed using KiCad for an optical SpO₂ measurement system. The circuit includes analog signal-conditioning stages based on LM324 operational amplifiers, with amplification and filtering of the sensor signals before acquisition.


## Electronic Circuit Schematic

The circuit was designed using KiCad and includes
LM324 operational amplifiers for analog signal
conditioning, amplification and filtering.

![SpO2 Electronic Schematic](SpO2_Circuit_Schematic.jpeg)
### PCB Design and Routing



The PCB layout was developed using KiCad,
including component placement, signal routing,
vias, and electrical connections.

![PCB Layout](SpO2_PCB_Layout.png)
### Top View

![SpO2 PCB Top View](SpO2_PCB_Top_View.png)

### Bottom View

![SpO2 PCB Bottom View](SpO2_PCB_Bottom_View.png)

These images show the PCB design visualization,
not a manufactured board.

## Experimental Validation – PPG Signal

The analog circuit was assembled on a breadboard
to test the signal-conditioning stages before PCB fabrication.

The PPG signal was observed using an oscilloscope
to evaluate the behavior of the electronic circuit.

### Oscilloscope Demonstration

[Watch the PPG signal test](SpO2_PPG_Oscilloscope_Test.mp4)

**SpO₂ – Breadboard Prototype and Experimental Testing**

This photograph shows the experimental setup of the analog signal-conditioning circuit assembled on a breadboard and connected to an Arduino Mega 2560.

The prototype was used to investigate signal acquisition and evaluate the circuit's behavior before PCB implementation.

## Experimental Prototype

The analog circuit was assembled on a breadboard
and connected to an Arduino Mega 2560 for testing.

![SpO2 Breadboard Prototype](SpO2_Breadboard_Prototype.jpeg)


## Experimental Results

The analog circuit was assembled on a breadboard
and tested using an Arduino board.

The PPG signal was acquired and analyzed using
an oscilloscope and MATLAB.

### PPG Signal Acquisition
![PPG Signal](SpO2_PPG_Arduino_Signal.png)

### MATLAB Signal Analysis
![MATLAB Signal](SpO2_PPG_MATLAB_Signal.png)

### Frequency Analysis (FFT)
![FFT Result](SpO2_FFT_Result.png)

The dominant frequency was approximately 1.48 Hz,
corresponding to a heart rate of about 89 bpm.

Preliminary SpO2 estimates ranged from 95% to 99%
during the reported tests, with comparison against
a MAX30102 reference sensor.

This is an educational prototype, not a
clinically validated medical device.


## PCB Fabrication and Assembly

Following the schematic design and PCB routing
in KiCad, the electronic board was fabricated
and assembled.

The photographs below show the physical board
with its soldered electronic components.

### Top View – Assembled PCB

![Assembled PCB](SpO2_Fabricated_PCB_Top.jpeg)

### Bottom View – Soldering and Copper Tracks

![PCB Bottom](SpO2_Fabricated_PCB_Bottom.jpeg)

The experimental signal measurements were also
performed using a breadboard prototype.

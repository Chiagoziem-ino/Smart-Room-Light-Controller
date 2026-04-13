Smart-Lighting-System
The firmware in this project is written to control a light bulb based on the ambient light level.

The input is a light sensor that changes its voltage output with light intensity. A simple circuit example is shown:
<img width="1536" height="1024" alt="Voltage divider circuit schematic" src="https://github.com/user-attachments/assets/8fcd4643-f674-4df3-b25d-73dc0591e31a" />

From the diagram shown, Vout is the voltage signal that varies with light intensity. 
Vout is then the input of the overall lighting system. 

The output of the system is at PD3 of the microcontroller and can be interfaced with a Triac-Optocoupler or Relay state to control an AC
load such as a light bulb. 
But in the demo shown, a white LED is connected to PD3 as an output indicator. 

![IMG_20260407_181945_1](https://github.com/user-attachments/assets/9d19a31d-61ce-45d0-84b2-acbdd64f964d)

In an attempt to save power, the system uses an idle sleep mode where the CPU stops executing until after One minute whence sampling
of the light sensor and corresponding control action is carried out. 

This program was written for the ATmega328P AVR microcontroller chip. 
The .hex uploadable file is 310 bytes in size. 

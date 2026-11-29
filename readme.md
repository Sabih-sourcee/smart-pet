## What Is It

- Smart-Pet is a robot that can watch your screen that what you are doing and can guide you about whatever you are learing is in the right wau you are learning or not.

## Why I Made It

- I have observed that in Pakistan even 8th-9th cant use pc.
- Because here even this much higher classes are learning to run excel on computer.
- Not everyone have a computer at there houses.
- So I think that why not make a teacher who can be always on your desk.
- It will teach you computer tasks in 10 simple steps only.

## Features

- At very first you have to press and hold the button.
- It will ask your name and goal.
- Then it will save it and then.
- It will start recording your when you press and hold button voice/questions.
- the recording will go the server by esp32s3 chip using its wifi.
- It will start to make 10 simple steps of what you asked.
- then through its speakers it will guide you all what to do and how to do.
- Lastly this process will repeat in further chatting way instead of onboarding.

## Pictures

### Schematic :
<img width="836" height="556" alt="schematic" src="https://github.com/user-attachments/assets/56d09f40-d989-41fc-b285-9196cdfd56a1"/>

### PCB :
<img width="515" height="516" alt="pcb" src="https://github.com/user-attachments/assets/0182bbde-0d94-495e-aca9-07fa7b610706"/>

### 3D Preview :
<img width="325" height="578" alt="3d" src="https://github.com/user-attachments/assets/6471ecee-e1b7-4ffc-b6fb-817f39fbd71a"/>

## Parts 

- Full list is in BOM.csv.

## Pin Map

| Function | ESP32-S3 pin |
|---|---|
| Mic clock (MIC_SCK) | GPIO4 |
| Mic word select (MIC_WS) | GPIO5 |
| Mic data (MIC_SD) | GPIO6 |
| Amp bit clock (AMP_BCLK) | GPIO15 |
| Amp left/right clock (AMP_LRC) | GPIO16 |
| Amp data (AMP_DIN) | GPIO17 |
| Talk button (hold to talk) | GPIO1 |
| Status LED | GPIO2 |
| BOOT button | GPIO0 |
| USB D- / D+ | GPIO19 / GPIO20 |
| Reset button | EN |

The mic's L/R pin is tied to GND, so it sends audio on the left channel. The amp runs on +5V.

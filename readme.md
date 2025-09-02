# Blues Wireless / ESP32 Testing

Initial experiments with using Blues Wireless with ESP32, on Econode DevKit-C board

[Ruru_Devkit-C.pdf](docs/Ruru_Devkit-C.pdf)

The test rig;
 - Ruru DevKit-C
 - HopeRf SX1268
 - Blues wireless notecard / note Carrier-R

![](images/Ruru-Blues-test-rig.png)

## Wiring of Blues Module

Using [Blues Notecarrier® Datasheet: Notecarrier R v1.0](https://dev.blues.io/datasheets/notecarrier-datasheet/notecarrier-r-v1-0/)

![Blues-Carrier-R](images/Blues-Carrier-R.png)

![RuruDevKitC-Expansion-port](images/RuruDevKitC-Expansion-port.png)

| JST | ESP32 | Colour | Carrier-R |
| ---| ---|---|---|
| 1 | GND | Black | GND |
| 3 | 5V | Red | VCONN |
| 4 | D0 | Yellow | SDA |
| 5 | D1 | Green | SCL |
| 6 | D2 | Orange | Attn |

![](images/Blues-module-wiring.png)
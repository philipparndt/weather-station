# weather-station

Weather station implemented with esphome

- [ESP32-POE](https://www.olimex.com/Products/IoT/ESP32/ESP32-POE/open-source-hardware)
- [Eltako-Windsensor-WS](https://www.amazon.de/Eltako-Windsensor-WS/dp/B0018LBFG8)
- [Temparature sensors (1-wire)](https://www.amazon.de/gp/product/B075FV3PQR)
- [DHT sensor (humidity / temperature)](https://www.amazon.de/ICQUANZX-AAM2302B-Interface-Temperature-DC3-3-5-5V/dp/B07VBVC366)
- [BH1750 Light sensor](https://www.amazon.de/dp/B07YDH737W)
- [OLED display](https://www.amazon.de/gp/product/B01MSPCZWZ)

Features:
- POE power supply
- Ethernet
- Custom MQTT messages
- Packed in a [electrical junction box](https://www.amazon.de/Kopp-347114008-Abzweigdose-Aufputz-Feuchtraum-Klemmleiste/dp/B00BGT6MK6)

# Messages

`garden/weather/wind`, every 5 s:

- `wind`: km/h, the last 1 s sample
- `gust`: km/h, the highest 1 s sample since the previous message

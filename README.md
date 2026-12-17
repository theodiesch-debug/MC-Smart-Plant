# MC Smart Plant

Schulprojekt: eine „smarte Pflanze“ mit **Arduino UNO R4 WiFi**. Gemessen werden u. a. Temperatur, Luftfeuchtigkeit, Bodenfeuchtigkeit und Helligkeit (Lux). Daraus wird die Bewässerung (Pumpe) gesteuert und der Status auf einem TFT angezeigt. Zusätzlich sollen die Messwerte an eine Website gesendet werden.

## Projektstruktur

```text
MC-Smart-Plant/
  platformio.ini          # PlatformIO/Board-Konfiguration
  include/
    secrets.example.h     # Vorlage für WLAN/API-Zugangsdaten
  src/
    main.cpp              # Einstiegspunkt: setup() + loop()
    sensors.h/.cpp        # Sensoren lesen -> SensorData
    pump.h/.cpp           # Pumpensteuerung
    display.h/.cpp        # TFT-Ausgabe
    network.h/.cpp        # WLAN + Senden der Daten an die API
```

## Setup (VS Code + PlatformIO)

1. VS Code + Erweiterung **PlatformIO IDE** installieren.
2. Dieses Repo klonen und den Ordner in VS Code öffnen.
3. `include/secrets.example.h` nach `include/secrets.h` kopieren und eigene Werte eintragen (`secrets.h` ist in `.gitignore`).
4. Build/Upload über die PlatformIO-Leiste unten (Board: `uno_r4_wifi`).

## Hinweise

- `secrets.h` und WLAN-/API-Schlüssel **niemals** committen.
- Sensor-/TFT-Bibliotheken in `platformio.ini` unter `lib_deps` ergänzen.
- Datenfluss geplant: Arduino → HTTP POST (JSON) → Vercel-API → Datenbank → Website.

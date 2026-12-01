# LF10aStringGrid

Windows-Desktopanwendung im Rahmen der Ausbildung zum Fachinformatiker für
Anwendungsentwicklung (Lernfeld 10a), erstellt mit Embarcadero C++Builder (VCL).

## Projektbeschreibung

Nachbau der im Unterricht vorgeführten VCL-Demo „StringGrid“: Eine Tabelle (`TStringGrid`)
mit 8 × 8 Feldern wird per Knopfdruck mit Zahlen-Dreiecken gefüllt, unter der Tabelle stehen
Spalte und Zeile des gewählten Feldes. Die genauen Anforderungen stehen im
[Pflichtenheft](docs/Pflichtenheft.md).

> Stand: alle Funktionen sind umgesetzt, die Berechnung der Muster ist mit `g++` geprüft.
> Offen: Bild oben rechts in der IDE laden, Test in C++Builder (siehe Testfälle in der
> technischen Dokumentation).

## Voraussetzungen

- Windows 10 oder 11
- Embarcadero **C++Builder 12 Community Edition** (oder höher)
- Git (z. B. Git for Windows oder GitHub Desktop)

## Build-Anleitung in C++Builder

1. Repository klonen:
   ```
   git clone https://github.com/GigaOaxl/LF10aStringGrid.git
   ```
2. C++Builder starten und über **Datei → Projekt öffnen…** die Datei `Project1.cbproj`
   im Projektordner öffnen.
3. In der **Projektverwaltung** als Zielplattform **Windows 32 Bit** auswählen.
4. Konfiguration **Debug** (zum Entwickeln) oder **Release** (zur Abgabe) wählen.
5. **Projekt → Erzeugen** (Umschalt+F9) bzw. mit **F9** starten.
6. Die fertige `Project1.exe` liegt danach in `Win32\Debug\` bzw. `Win32\Release\`
   (dieser Ordner wird nicht ins Repository übernommen).

## Bedienung

Kurzüberblick – ausführlich im [Benutzerhandbuch](docs/Benutzerhandbuch.md).

| Element | Funktion |
|---------|----------|
| **Voll** | Füllt alle Felder (jede Zeile 8 7 6 5 4 3 2 1) |
| **Leer** | Leert alle Felder |
| **Links Oben** / **Rechts Oben** / **Links Unten** / **Rechts Unten** | Füllt ein Zahlen-Dreieck; die „1“ steht in der genannten Ecke |
| Feld anklicken | Zeigt „Spalte: …“ und „Zeile: …“ unter der Tabelle |
| **Schließen** | Beendet das Programm |

## Dokumentation

- [Pflichtenheft](docs/Pflichtenheft.md)
- [Benutzerhandbuch](docs/Benutzerhandbuch.md)
- [Technische Dokumentation](docs/Technische_Dokumentation.md)
- [Projektdokumentation](docs/Projektdokumentation.md)

## Autoren

- **Vova**
- **Alex** ([GigaOaxl](https://github.com/GigaOaxl))

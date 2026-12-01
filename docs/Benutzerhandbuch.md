# Benutzerhandbuch

## 1. Einleitung

Dieses Handbuch beschreibt die Bedienung des Programms „StringGrid“. Das Programm zeigt
eine Tabelle mit 8 × 8 Feldern, die sich per Knopfdruck mit Zahlenmustern füllen lässt.

## 2. Systemvoraussetzungen

- Windows 10 oder 11
- Keine Installation nötig: die Datei `Project1.exe` kann direkt gestartet werden.

## 3. Programmstart

1. `Project1.exe` per Doppelklick starten.
2. Das Fenster „StringGrid“ öffnet sich in der Bildschirmmitte. Die Tabelle ist leer.

*(Screenshot des Hauptfensters einfügen: `docs/bilder/hauptfenster.png`)*

## 4. Aufbau des Hauptfensters

| Nr. | Element | Beschreibung |
|-----|---------|--------------|
| 1 | Tabelle | 8 × 8 Felder, darüber eine graue Kopfzeile, links eine graue Kopfspalte |
| 2 | Bild oben rechts | nur Dekoration |
| 3 | **Voll** / **Leer** | schreibt in jedes Feld eine 1 bzw. leert alle Felder |
| 4 | **Links Oben**, **Rechts Oben**, **Links Unten**, **Rechts Unten** | füllen ein Zahlen-Dreieck |
| 5 | „Spalte: …“ / „Zeile: …“ | Position des gewählten Feldes |
| 6 | **Schließen** | beendet das Programm |

## 5. Funktionen

### 5.1 Dreiecke anzeigen

Ein Klick auf einen der vier Ecken-Buttons füllt die Hälfte der Tabelle mit Zahlen von 8
bis 1. Die **1** steht immer in der Ecke, nach der der Button benannt ist.

Beispiel **Rechts Unten**:

```
8
8 7
8 7 6
8 7 6 5
8 7 6 5 4
8 7 6 5 4 3
8 7 6 5 4 3 2
8 7 6 5 4 3 2 1
```

Das vorherige Muster wird dabei vollständig ersetzt.

### 5.2 Alle Felder füllen oder leeren

- **Voll**: in jedem Feld steht eine 1.
- **Leer**: alle Felder werden geleert.

### 5.3 Position anzeigen

Ein Feld mit der Maus anklicken oder mit den Pfeiltasten wählen. Unter der Tabelle steht
dann z. B. „Spalte: 5“ und „Zeile: 3“.

## 6. Fehlermeldungen

Im normalen Betrieb erscheinen keine Fehlermeldungen. Sollte trotzdem ein unerwarteter
Fehler auftreten, zeigt Windows ein Meldungsfenster mit der Fehlerbeschreibung an.

## 7. Programm beenden

Auf **Schließen** unten rechts klicken, das Kreuz **×** oben rechts verwenden oder **Alt+F4**
drücken.

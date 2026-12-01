# Pflichtenheft

> Punkte mit **(offen)** sind noch nicht mit der Lehrkraft bzw. im Team geklärt.
> Bitte nicht raten, sondern nachfragen und dann hier eintragen.

## 1. Ausgangssituation

Im Unterricht (Lernfeld 10a, 01.12.2026) wurde in Embarcadero C++Builder 12 Community
Edition eine VCL-Anwendung „StringGrid“ vorgeführt. Eine schriftliche Aufgabenstellung gibt
es nicht; Grundlage ist ein Foto vom Beamer. Das Foto zeigt das Fenster, nachdem
**Rechts Unten** angeklickt wurde.

## 2. Zielsetzung

Die vorgeführte Anwendung soll nachgebaut werden. Geübt wird der Umgang mit der Komponente
`TStringGrid` (Zellen über `Cells[Spalte][Zeile]` beschreiben, verschachtelte Schleifen,
Ereignis `OnSelectCell`) sowie mit `TImage` und `TBitBtn`.

## 3. Funktionale Anforderungen

Die Namen in der Spalte „Komponente (Demo)“ sind auf dem Foto nicht zu sehen. Angenommen sind
die Standardnamen der IDE in der Reihenfolge der Buttons von oben nach unten.

| Nr.  | Anforderung | Komponente (Demo) | Priorität | Status |
|------|-------------|-------------------|-----------|--------|
| F01  | Das Programm startet mit einem Hauptfenster mit dem Titel „StringGrid“. | `Form1` | Muss | umgesetzt, Test in der IDE offen |
| F02  | Im Fenster steht eine Tabelle mit einer festen Kopfzeile, einer festen Kopfspalte und 8 × 8 Zellen. | `StringGrid1` | Muss | umgesetzt, Test in der IDE offen |
| F03  | **Rechts Unten** füllt ein Dreieck: Zeile *z* enthält die Zahlen 8, 7, … in den Spalten 1 bis *z*; die letzte Zeile lautet 8 7 6 5 4 3 2 1 (wie auf dem Foto). Alle anderen Zellen sind leer. | `Button6`, `StringGrid1` | Muss | umgesetzt, Test in der IDE offen |
| F04  | **Links Oben**, **Rechts Oben**, **Links Unten** füllen das gespiegelte Dreieck, sodass die „1“ in der genannten Ecke steht. **(offen: auf dem Foto ist nur „Rechts Unten“ zu sehen – mit der Lehrkraft abgleichen)** | `Button3`–`Button5`, `StringGrid1` | Muss | umgesetzt, Test in der IDE offen |
| F05  | **Voll** füllt alle 64 Zellen, jede Zeile lautet 8 7 6 5 4 3 2 1. **(offen: Inhalt bei „Voll“ ist auf dem Foto nicht zu sehen)** | `Button1`, `StringGrid1` | Muss | umgesetzt, Test in der IDE offen |
| F06  | **Leer** leert alle Zellen. | `Button2`, `StringGrid1` | Muss | umgesetzt, Test in der IDE offen |
| F07  | Unter der Tabelle stehen Spalte und Zeile der gewählten Zelle („Spalte: 1“, „Zeile: 1“). Sie ändern sich beim Anklicken einer Zelle oder mit den Pfeiltasten. | `Label1`, `Label2` | Muss | umgesetzt, Test in der IDE offen |
| F08  | Oben rechts wird ein Bild angezeigt. **(offen: welches Bild – auf dem Foto eine Grafik mit Rechnern/Servern; vorerst ein beliebiges Bild)** | `Image1` | Kann | Komponente vorhanden, Bild fehlt noch |
| F09  | Der Button **Schließen** unten rechts beendet das Programm. | `BitBtn1` | Muss | umgesetzt, Test in der IDE offen |

## 4. Nichtfunktionale Anforderungen

| Nr.  | Anforderung |
|------|-------------|
| NF01 | Lauffähig unter Windows 10/11, 32-Bit-Anwendung. |
| NF02 | Oberfläche und Meldungen auf Deutsch. |
| NF03 | Sprechende Komponentennamen (`btnRechtsUnten` statt `Button6`). |
| NF04 | Bedienfehler führen nicht zum Absturz. |
| NF05 | Quelltext ist auf Deutsch kommentiert. |

## 5. Abgrenzung (nicht Bestandteil)

- Die Zellen können nicht von Hand bearbeitet werden.
- Keine Datenspeicherung, keine Dateien, keine Datenbank.
- Keine Installation – die `.exe` wird direkt gestartet.

## 6. Abnahmekriterien

- Alle Muss-Anforderungen sind umgesetzt und getestet.
- Das Projekt lässt sich aus dem Repository ohne Fehler in C++Builder erzeugen.
- Dokumentation ist vollständig.
- Abgabetermin: **(offen)**

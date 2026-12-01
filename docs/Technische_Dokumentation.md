# Technische Dokumentation

## 1. Entwicklungsumgebung

| Punkt          | Wert |
|----------------|------|
| IDE            | Embarcadero C++Builder 12 Community Edition |
| Framework      | VCL (Visual Component Library) |
| Sprache        | C++ (Clang-basierter Compiler bcc32c) |
| Zielplattform  | Windows 32 Bit |
| Versionsverwaltung | Git / GitHub |

## 2. Projektaufbau

```
LF10aStringGrid/
├── Project1.cbproj   Projektdatei (C++Builder)
├── Project1.cpp      Hauptprogramm (WinMain)
├── Unit1.cpp         Ereignishandler des Hauptformulars
├── Unit1.h           Klassendeklaration des Hauptformulars
├── Unit1.dfm         Formularbeschreibung (Komponenten, Eigenschaften, Ereignisse)
├── Muster.cpp        Berechnung der Zahlenmuster (ohne Formular)
├── Muster.h          Deklaration von TMuster und zellenWert()
├── docs/             Dokumentation
└── README.md
```

Quelltexte (`.cpp`, `.h`) sind wie bei C++Builder üblich als UTF-8 mit BOM und CRLF gespeichert.
Die `.exe` wird statisch gelinkt (`UsePackages = false`, `DynamicRTL = false`) und läuft daher
auch auf Rechnern ohne C++Builder. `vclimg.lib` ist eingebunden, damit `TImage` auch PNG- und
JPEG-Bilder anzeigen kann.

| Datei | Zweck |
|-------|-------|
| `.cbproj` | Projekteinstellungen, Liste der Units, Build-Konfigurationen |
| `.dfm` | Textbeschreibung des Formulars (Komponenten, Eigenschaften, Ereigniszuweisungen) |
| `.h` | Klassendeklaration des Formulars (Komponenten als `__published`-Member, Handler) bzw. Deklarationen der Unit `Muster` |
| `.cpp` | Implementierung der Ereignishandler bzw. der Berechnung |

## 3. Units und Klassen

### 3.1 Hauptformular `TfrmHaupt` (`Unit1`)

Abgeleitet von `TForm`. Die Komponenten (Abschnitt 4) sind `__published`-Member.
Zusätzlich zwei private Methoden:

| Methode | Zweck |
|---------|-------|
| `fuelleTabelle(TMuster muster)` | Läuft mit zwei verschachtelten Schleifen über Zeilen 1–8 und Spalten 1–8 und schreibt `zellenWert(...)` in `sgrTabelle->Cells[spalte][zeile]` (0 → leere Zelle). |
| `zeigePosition(int spalte, int zeile)` | Setzt `lblSpalte` und `lblZeile`. |

Der Konstruktor setzt `ColCount`/`RowCount` auf `tabellenGroesse + 1` und zeigt die
Startposition (1/1) an.

### 3.2 Unit `Muster` (ohne Formular)

| Element | Beschreibung |
|---------|--------------|
| `const int tabellenGroesse = 8` | Anzahl der Spalten/Zeilen ohne Kopfzeile/-spalte |
| `enum TMuster` | `muVoll`, `muLeer`, `muLinksOben`, `muRechtsOben`, `muLinksUnten`, `muRechtsUnten` |
| `int zellenWert(TMuster, int spalte, int zeile, int groesse)` | Zahl für eine Zelle, `0` = leer |

**Algorithmus.** Grundmuster ist „Rechts Unten“: Zelle gefüllt, wenn `spalte <= zeile`,
Wert `groesse + 1 - spalte`. Für die anderen Ecken wird vorher gespiegelt:

| Muster | Spalte spiegeln | Zeile spiegeln | Ergebnis (Ecke mit der „1“) |
|--------|-----------------|----------------|-----------------------------|
| Rechts Unten | nein | nein | rechts unten |
| Links Unten | ja | nein | links unten |
| Rechts Oben | nein | ja | rechts oben |
| Links Oben | ja | ja | links oben |

Spiegeln heißt: `spalte = groesse + 1 - spalte` bzw. `zeile = groesse + 1 - zeile`.
„Voll“ liefert immer `groesse + 1 - spalte`, „Leer“ immer `0`.

Die Unit braucht keine VCL und lässt sich deshalb auch ohne C++Builder testen, z. B. unter
Linux mit `g++` und einem kleinen Testprogramm, das alle sechs Muster ausgibt.

## 4. Komponenten

Namenskonvention: englisches Typ-Präfix + deutscher Name. In der Spalte „Demo“ steht der
vermutete Name aus der Vorführung (Standardname der IDE, siehe Pflichtenheft).

| Name | Typ | Demo | Wichtige Eigenschaften | Zweck |
|------|-----|------|------------------------|-------|
| `frmHaupt` | `TForm` | `Form1` | `Caption = "StringGrid"`, `Position = poScreenCenter` | Hauptfenster |
| `sgrTabelle` | `TStringGrid` | `StringGrid1` | `ColCount = 9`, `RowCount = 9`, `FixedCols = 1`, `FixedRows = 1`, `DefaultColWidth = 72` | Tabelle 8 × 8 |
| `imgBild` | `TImage` | `Image1` | `Stretch = True`, `Proportional = True`, `Picture` = **noch leer** | Bild oben rechts |
| `btnVoll` | `TButton` | `Button1` | `Caption = "Voll"` | alle Zellen füllen |
| `btnLeer` | `TButton` | `Button2` | `Caption = "Leer"` | alle Zellen leeren |
| `btnLinksOben` | `TButton` | `Button3` | `Caption = "Links Oben"` | Dreieck, „1“ links oben |
| `btnRechtsOben` | `TButton` | `Button4` | `Caption = "Rechts Oben"` | Dreieck, „1“ rechts oben |
| `btnLinksUnten` | `TButton` | `Button5` | `Caption = "Links Unten"` | Dreieck, „1“ links unten |
| `btnRechtsUnten` | `TButton` | `Button6` | `Caption = "Rechts Unten"` | Dreieck, „1“ rechts unten |
| `lblSpalte` | `TLabel` | `Label1` | `Caption = "Spalte: 1"` | Spalte der gewählten Zelle |
| `lblZeile` | `TLabel` | `Label2` | `Caption = "Zeile: 1"` | Zeile der gewählten Zelle |
| `btnSchliessen` | `TBitBtn` | `BitBtn1` | `Kind = bkClose`, `Caption = "&Schließen"` | Programm beenden |

## 5. Ereignisse

| Komponente | Ereignis | Handler | Ablauf |
|------------|----------|---------|--------|
| `btnVoll` | `OnClick` | `btnVollClick` | `fuelleTabelle(muVoll)` |
| `btnLeer` | `OnClick` | `btnLeerClick` | `fuelleTabelle(muLeer)` |
| `btnLinksOben` | `OnClick` | `btnLinksObenClick` | `fuelleTabelle(muLinksOben)` |
| `btnRechtsOben` | `OnClick` | `btnRechtsObenClick` | `fuelleTabelle(muRechtsOben)` |
| `btnLinksUnten` | `OnClick` | `btnLinksUntenClick` | `fuelleTabelle(muLinksUnten)` |
| `btnRechtsUnten` | `OnClick` | `btnRechtsUntenClick` | `fuelleTabelle(muRechtsUnten)` |
| `sgrTabelle` | `OnSelectCell` | `sgrTabelleSelectCell` | `zeigePosition(ACol, ARow)` |
| `btnSchliessen` | – | – | `Kind = bkClose` schließt das Formular von selbst, kein Handler nötig |

## 6. Fehlerbehandlung

Es gibt keine Eingaben durch den Benutzer, daher keine Umwandlungsfehler. Die Schleifen
laufen nur über die Zellen 1–8, feste Zellen und Indizes außerhalb der Tabelle werden nicht
angesprochen. Unerwartete Ausnahmen fängt `Project1.cpp` ab und zeigt sie mit
`Application->ShowException` an.
*(Ergänzen, falls weitere Prüfungen hinzukommen.)*

## 7. Tests

| Nr. | Testfall | Eingabe | Erwartetes Ergebnis | Ergebnis |
|-----|----------|---------|---------------------|----------|
| T01 | Programmstart | – | Fenster „StringGrid“, Tabelle leer, unten „Spalte: 1“ / „Zeile: 1“ | |
| T02 | Dreieck rechts unten | Klick „Rechts Unten“ | Dreieck wie auf dem Foto, letzte Zeile 8 7 6 5 4 3 2 1 | |
| T03 | Dreieck links unten | Klick „Links Unten“ | letzte Zeile 1 2 3 4 5 6 7 8, erste Zeile nur rechts eine 8 | |
| T04 | Dreieck rechts oben | Klick „Rechts Oben“ | erste Zeile 8 7 6 5 4 3 2 1, letzte Zeile nur links eine 8 | |
| T05 | Dreieck links oben | Klick „Links Oben“ | erste Zeile 1 2 3 4 5 6 7 8, letzte Zeile nur rechts eine 8 | |
| T06 | Alle Felder füllen | Klick „Voll“ | alle Zeilen 8 7 6 5 4 3 2 1 | |
| T07 | Alle Felder leeren | Klick „Leer“ | alle Zellen leer | |
| T08 | Muster wechseln | Klick „Voll“, dann „Links Oben“ | keine Reste des alten Musters | |
| T09 | Zelle anklicken | Klick auf Spalte 5 / Zeile 3 | unten „Spalte: 5“, „Zeile: 3“ | |
| T10 | Mit Tastatur bewegen | Pfeiltasten | Anzeige folgt der Auswahl | |
| T11 | Programm beenden | Klick „Schließen“ | Programm wird beendet | |

T02–T07 sind für die Unit `Muster` bereits mit `g++` geprüft (01.12.2026); in der IDE steht
der Test noch aus.

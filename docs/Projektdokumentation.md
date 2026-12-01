# Projektdokumentation

## 1. Projektübersicht

| Punkt        | Inhalt |
|--------------|--------|
| Projekt      | Windows-Anwendung „StringGrid“ mit C++Builder (Lernfeld 10a) |
| Team         | Vova, Alex |
| Zeitraum     | ab 01.12.2026 – Abgabe: **(offen)** |
| Repository   | https://github.com/GigaOaxl/LF10aStringGrid |
| Vorgänger    | https://github.com/GigaOaxl/WindowsSkibidySigmaLF10a („Hallo Welt“) |

## 2. Projektablauf

| Datum      | Schritt | Wer |
|------------|---------|-----|
| 01.12.2026 | Repository eingerichtet, `.gitignore`, `.gitattributes`, `CLAUDE.md` | Vova |
| 01.12.2026 | Pflichtenheft nach dem Foto aus dem Unterricht erstellt | Vova |
| 01.12.2026 | VCL-Projekt mit Hauptformular, Unit `Muster` mit der Berechnung der Dreiecke | Vova |
| 01.12.2026 | Benutzerhandbuch, technische Dokumentation, README | Vova |

## 3. Aufgabenverteilung

Grundregel: `.dfm` und `.cbproj` lassen sich schlecht mergen. **Am Formular arbeitet
immer nur eine Person gleichzeitig.** Wer das Formular gerade „besitzt“, steht hier.

| Aufgabe | Verantwortlich | Branch | Status |
|---------|----------------|--------|--------|
| Repository und Dokumentation | Vova | `main` | erledigt |
| Formular und Ereignishandler | Vova | `main` | erledigt |
| Unit `Muster` (Dreiecke) | Vova | `main` | erledigt, mit `g++` geprüft |
| Bild für `imgBild` in der IDE laden | Vova / Alex | `main` | offen |
| Test in C++Builder (T01–T11), Screenshots | Vova / Alex | `main` | offen |
| Offenen Punkt F08 (Bild) mit der Lehrkraft klären | Vova / Alex | `main` | offen |
| Fazit | Vova / Alex | `main` | offen |

**Formular wird aktuell bearbeitet von:** niemand

## 4. Arbeitsweise

- Gearbeitet wird direkt auf `main`: vor dem Arbeiten `git pull`, danach committen und pushen.
- Wer gerade am Formular arbeitet, steht in Abschnitt 3.
- Kleine Commits mit deutschen Nachrichten.
- Nach jedem Feature Dokumentation aktualisieren.

## 5. Probleme und Lösungen

| Problem | Lösung |
|---------|--------|
| Auf dem Foto steht der Mauszeiger auf „Rechts Unten“, das gefüllte Dreieck liegt aber links unten. Unklar war, welcher Button welches Dreieck zeigt. | Festgelegt: Das Foto zeigt „Rechts Unten“. Der Name des Buttons ist die Ecke, in der die „1“ steht; die anderen drei Dreiecke sind Spiegelungen. Im Team bestätigt (01.12.2026), siehe Pflichtenheft F04. |
| Das Projekt wurde außerhalb der IDE (mit Claude Code unter Linux) angelegt, `Project1.cbproj` ist also nicht von C++Builder erzeugt. | Beim ersten Öffnen in C++Builder prüfen. Falls die IDE die Datei ablehnt: neues VCL-Projekt anlegen, `Unit1.cpp` und `Muster.cpp` über **Projekt → Dem Projekt hinzufügen** einbinden und als `Project1.cbproj` speichern. |
| Beim Button „Voll“ war auf dem Foto nicht zu sehen, was in die Zellen kommt. | Im Team geklärt (01.12.2026): In jede Zelle kommt eine 1. |
| Die Logik kann unter Linux nicht mit der VCL getestet werden. | Berechnung in die Unit `Muster` ohne VCL ausgelagert und mit `g++` geprüft. |

## 6. Fazit

*(Am Projektende: Was hat gut funktioniert? Was würden wir beim nächsten Mal anders machen?
Was haben wir gelernt?)*

//---------------------------------------------------------------------------
// Muster.h - Berechnung der Zahlenmuster für die Tabelle (ohne Formular)
//---------------------------------------------------------------------------

#ifndef MusterH
#define MusterH
//---------------------------------------------------------------------------

// Anzahl der Spalten und Zeilen, die mit Zahlen gefüllt werden
// (ohne die feste Kopfzeile und Kopfspalte des StringGrids)
const int tabellenGroesse = 8;

// Die Muster, die über die Buttons gewählt werden
enum TMuster
{
	muVoll,			// in jeder Zelle steht eine 1
	muLeer,			// alle Zellen leer
	muLinksOben,		// Dreieck, die "1" steht in der Ecke links oben
	muRechtsOben,		// Dreieck, die "1" steht in der Ecke rechts oben
	muLinksUnten,		// Dreieck, die "1" steht in der Ecke links unten
	muRechtsUnten		// Dreieck, die "1" steht in der Ecke rechts unten (Foto)
};

// Liefert die Zahl für eine Zelle oder 0, wenn die Zelle leer bleibt.
// spalte und zeile zählen ab 1 (Zelle links oben = 1/1), groesse = Anzahl Spalten/Zeilen.
int zellenWert(TMuster muster, int spalte, int zeile, int groesse);
//---------------------------------------------------------------------------
#endif

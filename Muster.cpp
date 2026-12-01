//---------------------------------------------------------------------------
// Muster.cpp - Berechnung der Zahlenmuster für die Tabelle (ohne Formular)
//---------------------------------------------------------------------------

#pragma hdrstop

#include "Muster.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
//---------------------------------------------------------------------------
// Grundmuster ist "Rechts Unten" (wie auf dem Foto aus dem Unterricht, groesse = 8):
//
//   8
//   8 7
//   8 7 6
//   ...
//   8 7 6 5 4 3 2 1
//
// Gefüllt ist jede Zelle mit spalte <= zeile, die Zahl ist groesse + 1 - spalte.
// Die anderen drei Dreiecke entstehen durch Spiegeln: Spalte und/oder Zeile werden
// umgedreht und dann wie bei "Rechts Unten" berechnet. Die "1" landet dadurch immer
// in der Ecke, nach der der Button benannt ist.
// "Voll" schreibt in jede Zelle eine 1, "Leer" lässt alle Zellen leer.
int zellenWert(TMuster muster, int spalte, int zeile, int groesse)
{
	if (muster == muLeer)
	{
		return 0;
	}
	if (muster == muVoll)
	{
		return 1;
	}

	// Links: waagerecht spiegeln (Spalte 1 <-> Spalte groesse)
	if (muster == muLinksOben || muster == muLinksUnten)
	{
		spalte = groesse + 1 - spalte;
	}
	// Oben: senkrecht spiegeln (Zeile 1 <-> Zeile groesse)
	if (muster == muLinksOben || muster == muRechtsOben)
	{
		zeile = groesse + 1 - zeile;
	}

	if (spalte <= zeile)
	{
		return groesse + 1 - spalte;
	}
	return 0;
}
//---------------------------------------------------------------------------

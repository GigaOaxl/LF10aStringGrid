//---------------------------------------------------------------------------
// Unit1.cpp - Ereignishandler des Hauptformulars TfrmHaupt
//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TfrmHaupt *frmHaupt;
//---------------------------------------------------------------------------
__fastcall TfrmHaupt::TfrmHaupt(TComponent* Owner)
	: TForm(Owner)
{
	// Eine feste Kopfzeile/-spalte plus tabellenGroesse Zeilen und Spalten
	sgrTabelle->ColCount = tabellenGroesse + 1;
	sgrTabelle->RowCount = tabellenGroesse + 1;
	zeigePosition(sgrTabelle->Col, sgrTabelle->Row);
}
//---------------------------------------------------------------------------
// Schreibt das gewählte Muster in alle Zellen (feste Kopfzeile/-spalte bleibt leer)
void TfrmHaupt::fuelleTabelle(TMuster muster)
{
	for (int zeile = 1; zeile <= tabellenGroesse; zeile++)
	{
		for (int spalte = 1; spalte <= tabellenGroesse; spalte++)
		{
			int wert = zellenWert(muster, spalte, zeile, tabellenGroesse);
			if (wert > 0)
			{
				sgrTabelle->Cells[spalte][zeile] = IntToStr(wert);
			}
			else
			{
				sgrTabelle->Cells[spalte][zeile] = "";
			}
		}
	}
}
//---------------------------------------------------------------------------
// Zeigt Spalte und Zeile der gewählten Zelle unter der Tabelle an
void TfrmHaupt::zeigePosition(int spalte, int zeile)
{
	lblSpalte->Caption = "Spalte: " + IntToStr(spalte);
	lblZeile->Caption = "Zeile: " + IntToStr(zeile);
}
//---------------------------------------------------------------------------
// Füllt alle Zellen (jede Zeile 8 7 6 5 4 3 2 1)
void __fastcall TfrmHaupt::btnVollClick(TObject *Sender)
{
	fuelleTabelle(muVoll);
}
//---------------------------------------------------------------------------
// Leert alle Zellen der Tabelle
void __fastcall TfrmHaupt::btnLeerClick(TObject *Sender)
{
	fuelleTabelle(muLeer);
}
//---------------------------------------------------------------------------
// Füllt das Dreieck mit der "1" links oben
void __fastcall TfrmHaupt::btnLinksObenClick(TObject *Sender)
{
	fuelleTabelle(muLinksOben);
}
//---------------------------------------------------------------------------
// Füllt das Dreieck mit der "1" rechts oben
void __fastcall TfrmHaupt::btnRechtsObenClick(TObject *Sender)
{
	fuelleTabelle(muRechtsOben);
}
//---------------------------------------------------------------------------
// Füllt das Dreieck mit der "1" links unten
void __fastcall TfrmHaupt::btnLinksUntenClick(TObject *Sender)
{
	fuelleTabelle(muLinksUnten);
}
//---------------------------------------------------------------------------
// Füllt das Dreieck mit der "1" rechts unten (wie auf dem Foto)
void __fastcall TfrmHaupt::btnRechtsUntenClick(TObject *Sender)
{
	fuelleTabelle(muRechtsUnten);
}
//---------------------------------------------------------------------------
// Wird aufgerufen, wenn eine Zelle angeklickt oder mit den Pfeiltasten gewählt wird
void __fastcall TfrmHaupt::sgrTabelleSelectCell(TObject *Sender, System::LongInt ACol,
	System::LongInt ARow, bool &CanSelect)
{
	zeigePosition(ACol, ARow);
}
//---------------------------------------------------------------------------

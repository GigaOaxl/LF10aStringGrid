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
void __fastcall TfrmHaupt::btnVollClick(TObject *Sender)
{
	fuelleTabelle(muVoll);
}
//---------------------------------------------------------------------------
void __fastcall TfrmHaupt::btnLeerClick(TObject *Sender)
{
	fuelleTabelle(muLeer);
}
//---------------------------------------------------------------------------
void __fastcall TfrmHaupt::btnLinksObenClick(TObject *Sender)
{
	fuelleTabelle(muLinksOben);
}
//---------------------------------------------------------------------------
void __fastcall TfrmHaupt::btnRechtsObenClick(TObject *Sender)
{
	fuelleTabelle(muRechtsOben);
}
//---------------------------------------------------------------------------
void __fastcall TfrmHaupt::btnLinksUntenClick(TObject *Sender)
{
	fuelleTabelle(muLinksUnten);
}
//---------------------------------------------------------------------------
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

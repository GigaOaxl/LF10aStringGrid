//---------------------------------------------------------------------------
// Unit1.h - Deklaration des Hauptformulars TfrmHaupt
//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.Grids.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.Buttons.hpp>
#include "Muster.h"
//---------------------------------------------------------------------------
class TfrmHaupt : public TForm
{
__published:	// Von der IDE verwaltete Komponenten
	TStringGrid *sgrTabelle;	// Tabelle mit fester Kopfzeile/-spalte und 8 x 8 Zellen
	TImage *imgBild;		// Bild oben rechts (Bild in der IDE über "Picture" laden)
	TButton *btnVoll;		// Schreibt in jede Zelle eine 1
	TButton *btnLeer;		// Leert alle Zellen
	TButton *btnLinksOben;		// Dreieck mit der "1" links oben
	TButton *btnRechtsOben;		// Dreieck mit der "1" rechts oben
	TButton *btnLinksUnten;		// Dreieck mit der "1" links unten
	TButton *btnRechtsUnten;	// Dreieck mit der "1" rechts unten
	TLabel *lblSpalte;		// Zeigt die Spalte der gewählten Zelle
	TLabel *lblZeile;		// Zeigt die Zeile der gewählten Zelle
	TBitBtn *btnSchliessen;		// Schließt das Programm (Kind = bkClose)
	void __fastcall btnVollClick(TObject *Sender);
	void __fastcall btnLeerClick(TObject *Sender);
	void __fastcall btnLinksObenClick(TObject *Sender);
	void __fastcall btnRechtsObenClick(TObject *Sender);
	void __fastcall btnLinksUntenClick(TObject *Sender);
	void __fastcall btnRechtsUntenClick(TObject *Sender);
	void __fastcall sgrTabelleSelectCell(TObject *Sender, System::LongInt ACol,
		System::LongInt ARow, bool &CanSelect);
private:	// Benutzer-Deklarationen
	void fuelleTabelle(TMuster muster);
	void zeigePosition(int spalte, int zeile);
public:		// Benutzer-Deklarationen
	__fastcall TfrmHaupt(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TfrmHaupt *frmHaupt;
//---------------------------------------------------------------------------
#endif

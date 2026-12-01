object frmHaupt: TfrmHaupt
  Left = 0
  Top = 0
  Caption = 'StringGrid'
  ClientHeight = 560
  ClientWidth = 920
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  Position = poScreenCenter
  TextHeight = 15
  object imgBild: TImage
    Left = 770
    Top = 8
    Width = 136
    Height = 72
    Proportional = True
    Stretch = True
  end
  object lblSpalte: TLabel
    Left = 65
    Top = 492
    Width = 50
    Height = 15
    Caption = 'Spalte: 1'
  end
  object lblZeile: TLabel
    Left = 160
    Top = 492
    Width = 40
    Height = 15
    Caption = 'Zeile: 1'
  end
  object sgrTabelle: TStringGrid
    Left = 55
    Top = 40
    Width = 665
    Height = 440
    ColCount = 9
    DefaultColWidth = 72
    DefaultRowHeight = 27
    RowCount = 9
    TabOrder = 0
    OnSelectCell = sgrTabelleSelectCell
  end
  object btnVoll: TButton
    Left = 775
    Top = 120
    Width = 82
    Height = 25
    Caption = 'Voll'
    TabOrder = 1
    OnClick = btnVollClick
  end
  object btnLeer: TButton
    Left = 775
    Top = 155
    Width = 82
    Height = 25
    Caption = 'Leer'
    TabOrder = 2
    OnClick = btnLeerClick
  end
  object btnLinksOben: TButton
    Left = 775
    Top = 218
    Width = 82
    Height = 25
    Caption = 'Links Oben'
    TabOrder = 3
    OnClick = btnLinksObenClick
  end
  object btnRechtsOben: TButton
    Left = 775
    Top = 262
    Width = 82
    Height = 25
    Caption = 'Rechts Oben'
    TabOrder = 4
    OnClick = btnRechtsObenClick
  end
  object btnLinksUnten: TButton
    Left = 775
    Top = 307
    Width = 82
    Height = 25
    Caption = 'Links Unten'
    TabOrder = 5
    OnClick = btnLinksUntenClick
  end
  object btnRechtsUnten: TButton
    Left = 775
    Top = 352
    Width = 82
    Height = 25
    Caption = 'Rechts Unten'
    TabOrder = 6
    OnClick = btnRechtsUntenClick
  end
  object btnSchliessen: TBitBtn
    Left = 815
    Top = 525
    Width = 95
    Height = 25
    Caption = '&Schlie'#223'en'
    Kind = bkClose
    NumGlyphs = 2
    TabOrder = 7
  end
end

object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Form1'
  ClientHeight = 185
  ClientWidth = 471
  Color = clInfoBk
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  TextHeight = 15
  object Button1: TButton
    Left = 8
    Top = 79
    Width = 75
    Height = 25
    Caption = 'Ejercicio1'
    TabOrder = 0
    OnClick = Button1Click
  end
  object Edit1: TEdit
    Left = 104
    Top = 96
    Width = 321
    Height = 23
    TabOrder = 1
  end
  object Button2: TButton
    Left = 8
    Top = 119
    Width = 75
    Height = 25
    Caption = 'Ejercicio2'
    TabOrder = 2
    OnClick = Button2Click
  end
  object OpenTextFileDialog1: TOpenTextFileDialog
    Left = 8
    Top = 8
  end
end

object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Form1'
  ClientHeight = 430
  ClientWidth = 737
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  OnCreate = FormCreate
  TextHeight = 15
  object Label1: TLabel
    Left = 196
    Top = 28
    Width = 77
    Height = 15
    Caption = 'ABM Alumnos'
  end
  object Label2: TLabel
    Left = 127
    Top = 108
    Width = 46
    Height = 15
    Caption = 'Registro:'
  end
  object Label3: TLabel
    Left = 127
    Top = 151
    Width = 47
    Height = 15
    Caption = 'Nombre:'
  end
  object Label4: TLabel
    Left = 127
    Top = 196
    Width = 34
    Height = 15
    Caption = 'Fecha:'
  end
  object Label5: TLabel
    Left = 176
    Top = 222
    Width = 20
    Height = 15
    Caption = 'Dia:'
  end
  object Label6: TLabel
    Left = 234
    Top = 222
    Width = 25
    Height = 15
    Caption = 'Mes:'
  end
  object Label7: TLabel
    Left = 297
    Top = 222
    Width = 25
    Height = 15
    Caption = 'A'#241'o:'
  end
  object Button1: TButton
    Left = 16
    Top = 24
    Width = 75
    Height = 25
    Caption = 'Guardar'
    TabOrder = 0
    OnClick = Button1Click
  end
  object Button2: TButton
    Left = 16
    Top = 64
    Width = 75
    Height = 25
    Caption = 'Eliminar'
    TabOrder = 1
    OnClick = Button2Click
  end
  object Button3: TButton
    Left = 16
    Top = 151
    Width = 75
    Height = 25
    Caption = 'Indexar'
    TabOrder = 2
    OnClick = Button3Click
  end
  object Button4: TButton
    Left = 16
    Top = 104
    Width = 75
    Height = 25
    Caption = 'Limpiar'
    TabOrder = 3
    OnClick = Button4Click
  end
  object Button5: TButton
    Left = 16
    Top = 192
    Width = 75
    Height = 25
    Caption = 'CrearLista'
    TabOrder = 4
    OnClick = Button5Click
  end
  object Edit1: TEdit
    Left = 179
    Top = 105
    Width = 121
    Height = 23
    TabOrder = 5
    OnExit = Edit1Exit
  end
  object Edit2: TEdit
    Left = 180
    Top = 148
    Width = 225
    Height = 23
    TabOrder = 6
  end
  object Edit3: TEdit
    Left = 176
    Top = 193
    Width = 41
    Height = 23
    TabOrder = 7
  end
  object Edit4: TEdit
    Left = 234
    Top = 193
    Width = 39
    Height = 23
    TabOrder = 8
  end
  object Edit5: TEdit
    Left = 297
    Top = 193
    Width = 40
    Height = 23
    TabOrder = 9
  end
  object Button6: TButton
    Left = 16
    Top = 235
    Width = 75
    Height = 25
    Caption = 'Ejercicio1'
    TabOrder = 10
    OnClick = Button6Click
  end
  object Button7: TButton
    Left = 16
    Top = 274
    Width = 75
    Height = 25
    Caption = 'Ejercicio2'
    TabOrder = 11
    OnClick = Button7Click
  end
  object Button8: TButton
    Left = 16
    Top = 320
    Width = 75
    Height = 25
    Caption = 'Button8'
    TabOrder = 12
  end
end

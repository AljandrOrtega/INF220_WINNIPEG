object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Form1'
  ClientHeight = 522
  ClientWidth = 738
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  PixelsPerInch = 96
  TextHeight = 15
  object Button1: TButton
    Left = 0
    Top = 8
    Width = 150
    Height = 25
    Caption = 'Crear Matriz'
    TabOrder = 0
    OnClick = Button1Click
  end
  object Button2: TButton
    Left = 0
    Top = 49
    Width = 150
    Height = 25
    Caption = 'Dimensionar Matriz'
    TabOrder = 1
    OnClick = Button2Click
  end
  object Button3: TButton
    Left = 0
    Top = 89
    Width = 150
    Height = 25
    Caption = 'Asignar Valor Por Defecto'
    TabOrder = 2
    OnClick = Button3Click
  end
  object Button4: TButton
    Left = 0
    Top = 129
    Width = 150
    Height = 25
    Caption = 'Poner Dato'
    TabOrder = 3
    OnClick = Button4Click
  end
  object Button5: TButton
    Left = 0
    Top = 202
    Width = 150
    Height = 25
    Caption = 'Mostrar Matriz'
    TabOrder = 4
    OnClick = Button5Click
  end
  object Button6: TButton
    Left = 0
    Top = 242
    Width = 150
    Height = 25
    Caption = 'Salir'
    TabOrder = 5
    OnClick = Button6Click
  end
  object Edit1: TEdit
    Left = 168
    Top = 50
    Width = 32
    Height = 23
    TabOrder = 6
    TextHint = 'Filas...'
  end
  object Edit2: TEdit
    Left = 216
    Top = 50
    Width = 32
    Height = 23
    TabOrder = 7
    TextHint = 'Cols...'
  end
  object Edit3: TEdit
    Left = 168
    Top = 90
    Width = 32
    Height = 23
    TabOrder = 8
    TextHint = 'valor..'
  end
  object Edit4: TEdit
    Left = 168
    Top = 130
    Width = 32
    Height = 23
    TabOrder = 9
    TextHint = 'fila..'
  end
  object Edit5: TEdit
    Left = 216
    Top = 130
    Width = 32
    Height = 23
    TabOrder = 10
    TextHint = 'col...'
  end
  object Edit6: TEdit
    Left = 264
    Top = 130
    Width = 32
    Height = 23
    TabOrder = 11
    TextHint = 'valor..'
  end
  object Edit7: TEdit
    Left = 168
    Top = 203
    Width = 32
    Height = 23
    TabOrder = 12
    TextHint = 'iniF..'
  end
  object Edit8: TEdit
    Left = 216
    Top = 203
    Width = 32
    Height = 23
    TabOrder = 13
    TextHint = 'iniC..'
  end
  object Edit9: TEdit
    Left = 264
    Top = 203
    Width = 32
    Height = 23
    TabOrder = 14
    TextHint = 'finF..'
  end
  object Edit10: TEdit
    Left = 312
    Top = 203
    Width = 32
    Height = 23
    TabOrder = 15
    TextHint = 'finC..'
  end
  object Button7: TButton
    Left = 0
    Top = 164
    Width = 150
    Height = 25
    Caption = 'MOSTRAR ATR'
    TabOrder = 16
    OnClick = Button7Click
  end
end

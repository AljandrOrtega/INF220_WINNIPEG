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
    Caption = 'Crear Memoria'
    TabOrder = 0
    OnClick = Button1Click
  end
  object Button2: TButton
    Left = 0
    Top = 48
    Width = 150
    Height = 25
    Caption = 'Pedir Espacio'
    TabOrder = 1
    OnClick = Button2Click
  end
  object Button3: TButton
    Left = 0
    Top = 88
    Width = 150
    Height = 25
    Caption = 'Liberar Espacio'
    TabOrder = 2
    OnClick = Button3Click
  end
  object Button4: TButton
    Left = 0
    Top = 127
    Width = 150
    Height = 25
    Caption = 'Crear Matriz'
    TabOrder = 3
    OnClick = Button4Click
  end
  object Button5: TButton
    Left = 0
    Top = 168
    Width = 150
    Height = 25
    Caption = 'Dimensionar Matriz'
    TabOrder = 4
    OnClick = Button5Click
  end
  object Button6: TButton
    Left = 0
    Top = 208
    Width = 150
    Height = 25
    Caption = 'Asignar Valor Por Defecto'
    TabOrder = 5
    OnClick = Button6Click
  end
  object Button7: TButton
    Left = 0
    Top = 248
    Width = 150
    Height = 25
    Caption = 'Poner Dato'
    TabOrder = 6
    OnClick = Button7Click
  end
  object Button8: TButton
    Left = 0
    Top = 289
    Width = 150
    Height = 25
    Caption = 'Mostrar Matriz'
    TabOrder = 7
    OnClick = Button8Click
  end
  object Button15: TButton
    Left = 0
    Top = 369
    Width = 150
    Height = 25
    Caption = 'Salir'
    TabOrder = 8
    OnClick = Button15Click
  end
  object Edit1: TEdit
    Left = 168
    Top = 49
    Width = 70
    Height = 23
    TabOrder = 9
    TextHint = 'ej,em,plo'
  end
  object Edit2: TEdit
    Left = 168
    Top = 89
    Width = 32
    Height = 23
    TabOrder = 10
    TextHint = 'dir...'
  end
  object Edit3: TEdit
    Left = 168
    Top = 169
    Width = 32
    Height = 23
    TabOrder = 11
    TextHint = 'Filas...'
  end
  object Edit4: TEdit
    Left = 216
    Top = 169
    Width = 32
    Height = 23
    TabOrder = 12
    TextHint = 'Cols...'
  end
  object Edit5: TEdit
    Left = 168
    Top = 209
    Width = 32
    Height = 23
    TabOrder = 13
    TextHint = 'valor..'
  end
  object Edit6: TEdit
    Left = 168
    Top = 249
    Width = 32
    Height = 23
    TabOrder = 14
    TextHint = 'fila..'
  end
  object Edit7: TEdit
    Left = 216
    Top = 249
    Width = 32
    Height = 23
    TabOrder = 15
    TextHint = 'col...'
  end
  object Edit8: TEdit
    Left = 264
    Top = 249
    Width = 32
    Height = 23
    TabOrder = 16
    TextHint = 'valor..'
  end
  object Button9: TButton
    Left = 0
    Top = 328
    Width = 150
    Height = 25
    Caption = 'Mostrar Memoria'
    TabOrder = 17
    OnClick = Button9Click
  end
  object Edit9: TEdit
    Left = 168
    Top = 290
    Width = 32
    Height = 23
    TabOrder = 18
    TextHint = 'iniF..'
  end
  object Edit10: TEdit
    Left = 216
    Top = 290
    Width = 32
    Height = 23
    TabOrder = 19
    TextHint = 'iniC..'
  end
  object Edit11: TEdit
    Left = 264
    Top = 290
    Width = 32
    Height = 23
    TabOrder = 20
    TextHint = 'finF..'
  end
  object Edit12: TEdit
    Left = 312
    Top = 290
    Width = 32
    Height = 23
    TabOrder = 21
    TextHint = 'finC..'
  end
  object Edit13: TEdit
    Left = 168
    Top = 329
    Width = 32
    Height = 23
    TabOrder = 22
    Text = '0'
    TextHint = 'pri'
  end
  object Edit14: TEdit
    Left = 216
    Top = 329
    Width = 32
    Height = 23
    TabOrder = 23
    Text = '30'
    TextHint = 'ult'
  end
end

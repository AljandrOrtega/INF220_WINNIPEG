object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Form1'
  ClientHeight = 543
  ClientWidth = 675
  Color = clBtnFace
  CustomTitleBar.CaptionAlignment = taCenter
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  WindowState = wsMaximized
  PixelsPerInch = 96
  TextHeight = 15
  object Button1: TButton
    Left = 4
    Top = 8
    Width = 120
    Height = 25
    Caption = 'Crear Memoria'
    TabOrder = 0
    OnClick = Button1Click
  end
  object Button2: TButton
    Left = 4
    Top = 47
    Width = 120
    Height = 25
    Caption = 'Pedir Espacio'
    TabOrder = 1
    OnClick = Button2Click
  end
  object Button3: TButton
    Left = 4
    Top = 86
    Width = 120
    Height = 25
    Caption = 'Crear Pila'
    TabOrder = 2
    OnClick = Button3Click
  end
  object Button4: TButton
    Left = 4
    Top = 125
    Width = 120
    Height = 25
    Caption = 'Poner Pila'
    TabOrder = 3
    OnClick = Button4Click
  end
  object Button6: TButton
    Left = 4
    Top = 204
    Width = 120
    Height = 25
    Caption = 'Mostrar Memoria'
    TabOrder = 4
    OnClick = Button6Click
  end
  object Button7: TButton
    Left = 4
    Top = 243
    Width = 120
    Height = 25
    Caption = 'Mostrar Pila'
    TabOrder = 5
    OnClick = Button7Click
  end
  object Button8: TButton
    Left = 4
    Top = 281
    Width = 120
    Height = 25
    Caption = 'Mostrar Atributos'
    TabOrder = 6
    OnClick = Button8Click
  end
  object Edit1: TEdit
    Left = 140
    Top = 48
    Width = 64
    Height = 23
    TabOrder = 7
    TextHint = 'ej,em,plo'
  end
  object Edit2: TEdit
    Left = 140
    Top = 126
    Width = 32
    Height = 23
    TabOrder = 8
    TextHint = 'elem...'
  end
  object Button5: TButton
    Left = 4
    Top = 164
    Width = 120
    Height = 25
    Caption = 'Sacar Pila'
    TabOrder = 9
    OnClick = Button5Click
  end
  object Edit3: TEdit
    Left = 140
    Top = 165
    Width = 32
    Height = 23
    TabOrder = 10
    TextHint = 'elem..'
  end
  object Button9: TButton
    Left = 4
    Top = 320
    Width = 120
    Height = 25
    Caption = 'Cambiar Extremos'
    TabOrder = 11
    OnClick = Button9Click
  end
  object Button10: TButton
    Left = 4
    Top = 360
    Width = 120
    Height = 25
    Caption = 'SWAP'
    TabOrder = 12
    OnClick = Button10Click
  end
  object Edit4: TEdit
    Left = 140
    Top = 361
    Width = 32
    Height = 23
    TabOrder = 13
    TextHint = 'lug1'
  end
  object Edit5: TEdit
    Left = 188
    Top = 361
    Width = 32
    Height = 23
    TabOrder = 14
    TextHint = 'lug2'
  end
  object Button11: TButton
    Left = 4
    Top = 393
    Width = 120
    Height = 25
    Caption = 'Infija A PostFija'
    TabOrder = 15
    OnClick = Button11Click
  end
  object Button12: TButton
    Left = 4
    Top = 424
    Width = 120
    Height = 25
    Caption = 'Evaluar PostFija'
    TabOrder = 16
    OnClick = Button12Click
  end
  object Edit6: TEdit
    Left = 140
    Top = 394
    Width = 80
    Height = 23
    TabOrder = 17
  end
  object Edit7: TEdit
    Left = 140
    Top = 423
    Width = 80
    Height = 23
    TabOrder = 18
  end
  object Button13: TButton
    Left = 4
    Top = 455
    Width = 120
    Height = 25
    Caption = 'Evaluar Expresion'
    TabOrder = 19
    OnClick = Button13Click
  end
  object Edit8: TEdit
    Left = 140
    Top = 456
    Width = 80
    Height = 23
    TabOrder = 20
  end
end

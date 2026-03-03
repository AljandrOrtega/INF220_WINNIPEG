object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Form1'
  ClientHeight = 502
  ClientWidth = 624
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
    Left = 0
    Top = 8
    Width = 120
    Height = 25
    Caption = 'Crear Pila'
    TabOrder = 0
    OnClick = Button1Click
  end
  object Button2: TButton
    Left = 0
    Top = 47
    Width = 120
    Height = 25
    Caption = 'Poner Pila'
    TabOrder = 1
    OnClick = Button2Click
  end
  object Button4: TButton
    Left = 0
    Top = 126
    Width = 120
    Height = 25
    Caption = 'Mostrar Pila'
    TabOrder = 2
    OnClick = Button4Click
  end
  object Button5: TButton
    Left = 0
    Top = 164
    Width = 120
    Height = 25
    Caption = 'Mostrar Atributos'
    TabOrder = 3
    OnClick = Button5Click
  end
  object Edit1: TEdit
    Left = 136
    Top = 48
    Width = 32
    Height = 23
    TabOrder = 4
    TextHint = 'elem...'
  end
  object Button3: TButton
    Left = 0
    Top = 88
    Width = 120
    Height = 25
    Caption = 'Sacar Pila'
    TabOrder = 5
    OnClick = Button3Click
  end
  object Edit2: TEdit
    Left = 136
    Top = 89
    Width = 32
    Height = 23
    TabOrder = 6
    TextHint = 'elem..'
  end
  object Button6: TButton
    Left = 0
    Top = 216
    Width = 120
    Height = 25
    Caption = 'Cambiar Extremos'
    TabOrder = 7
    OnClick = Button6Click
  end
  object Button7: TButton
    Left = 0
    Top = 247
    Width = 120
    Height = 25
    Caption = 'SWAP'
    TabOrder = 8
    OnClick = Button7Click
  end
  object Edit3: TEdit
    Left = 136
    Top = 248
    Width = 32
    Height = 23
    TabOrder = 9
    TextHint = 'lug1'
  end
  object Edit4: TEdit
    Left = 177
    Top = 248
    Width = 32
    Height = 23
    TabOrder = 10
    TextHint = 'lug2'
  end
  object Button8: TButton
    Left = 0
    Top = 278
    Width = 120
    Height = 25
    Caption = 'Infija A PostFija'
    TabOrder = 11
    OnClick = Button8Click
  end
  object Button9: TButton
    Left = 0
    Top = 309
    Width = 120
    Height = 25
    Caption = 'Evaluar PostFija'
    TabOrder = 12
    OnClick = Button9Click
  end
  object Edit5: TEdit
    Left = 136
    Top = 279
    Width = 80
    Height = 23
    TabOrder = 13
  end
  object Edit6: TEdit
    Left = 136
    Top = 310
    Width = 80
    Height = 23
    TabOrder = 14
  end
  object Button10: TButton
    Left = 0
    Top = 342
    Width = 120
    Height = 25
    Caption = 'Evaluar Expresion'
    TabOrder = 15
    OnClick = Button10Click
  end
  object Edit7: TEdit
    Left = 136
    Top = 343
    Width = 80
    Height = 23
    TabOrder = 16
  end
end

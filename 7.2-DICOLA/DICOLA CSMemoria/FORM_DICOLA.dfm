object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Form1'
  ClientHeight = 392
  ClientWidth = 624
  Color = clBtnFace
  CustomTitleBar.CaptionAlignment = taCenter
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  WindowState = wsMaximized
  TextHeight = 15
  object Button1: TButton
    Left = 0
    Top = 8
    Width = 120
    Height = 25
    Caption = 'Crear Memoria'
    TabOrder = 0
    OnClick = Button1Click
  end
  object Button2: TButton
    Left = 0
    Top = 47
    Width = 120
    Height = 25
    Caption = 'Pedir Espacio'
    TabOrder = 1
    OnClick = Button2Click
  end
  object Button3: TButton
    Left = 0
    Top = 126
    Width = 120
    Height = 25
    Caption = 'Crear Dicola'
    TabOrder = 2
    OnClick = Button3Click
  end
  object Button4: TButton
    Left = 0
    Top = 165
    Width = 120
    Height = 25
    Caption = 'Poner'
    TabOrder = 3
    OnClick = Button4Click
  end
  object Button5: TButton
    Left = 0
    Top = 322
    Width = 120
    Height = 25
    Caption = 'Mostrar Memoria'
    TabOrder = 4
    OnClick = Button5Click
  end
  object Button6: TButton
    Left = 0
    Top = 361
    Width = 120
    Height = 25
    Caption = 'Mostrar Dicola'
    TabOrder = 5
    OnClick = Button6Click
  end
  object Button7: TButton
    Left = 0
    Top = 242
    Width = 120
    Height = 25
    Caption = 'Poner Frente'
    TabOrder = 6
    OnClick = Button7Click
  end
  object Edit1: TEdit
    Left = 136
    Top = 48
    Width = 64
    Height = 23
    TabOrder = 7
    TextHint = 'ej,em,plo'
  end
  object Edit2: TEdit
    Left = 136
    Top = 166
    Width = 32
    Height = 23
    TabOrder = 8
    TextHint = 'elem...'
  end
  object Button8: TButton
    Left = 0
    Top = 204
    Width = 120
    Height = 25
    Caption = 'Sacar'
    TabOrder = 9
    OnClick = Button8Click
  end
  object Edit3: TEdit
    Left = 136
    Top = 205
    Width = 32
    Height = 23
    TabOrder = 10
    TextHint = 'elem..'
  end
  object Button9: TButton
    Left = 0
    Top = 88
    Width = 120
    Height = 25
    Caption = 'Liberar Espacio'
    TabOrder = 11
    OnClick = Button9Click
  end
  object Edit4: TEdit
    Left = 136
    Top = 89
    Width = 32
    Height = 23
    TabOrder = 12
    TextHint = 'dir..'
  end
  object Button10: TButton
    Left = 0
    Top = 280
    Width = 120
    Height = 25
    Caption = 'Sacar Final'
    TabOrder = 13
    OnClick = Button10Click
  end
  object Edit5: TEdit
    Left = 136
    Top = 243
    Width = 32
    Height = 23
    TabOrder = 14
    TextHint = 'elem..'
  end
  object Edit6: TEdit
    Left = 136
    Top = 281
    Width = 32
    Height = 23
    TabOrder = 15
    TextHint = 'elem..'
  end
end

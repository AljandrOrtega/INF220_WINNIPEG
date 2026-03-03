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
  PixelsPerInch = 96
  TextHeight = 15
  object Button1: TButton
    Left = 0
    Top = 8
    Width = 120
    Height = 25
    Caption = 'Crear Cola'
    TabOrder = 0
    OnClick = Button1Click
  end
  object Button2: TButton
    Left = 0
    Top = 47
    Width = 120
    Height = 25
    Caption = 'Poner Cola'
    TabOrder = 1
    OnClick = Button2Click
  end
  object Button4: TButton
    Left = 0
    Top = 125
    Width = 120
    Height = 25
    Caption = 'Mostrar Cola'
    TabOrder = 2
    OnClick = Button4Click
  end
  object Button5: TButton
    Left = 0
    Top = 164
    Width = 120
    Height = 25
    Caption = 'Mostrar ATR'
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
    Caption = 'Sacar'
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
end

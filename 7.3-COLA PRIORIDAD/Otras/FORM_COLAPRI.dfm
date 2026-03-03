object Form1: TForm1
  Left = 0
  Top = 0
  Caption = 'Form1'
  ClientHeight = 441
  ClientWidth = 624
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  PixelsPerInch = 96
  TextHeight = 15
  object Button1: TButton
    Left = 8
    Top = 8
    Width = 130
    Height = 25
    Caption = 'Crear Cola Prioridad'
    TabOrder = 0
    OnClick = Button1Click
  end
  object Button2: TButton
    Left = 8
    Top = 48
    Width = 130
    Height = 25
    Caption = 'Asignar Frecuencia'
    TabOrder = 1
    OnClick = Button2Click
  end
  object Button3: TButton
    Left = 8
    Top = 88
    Width = 130
    Height = 25
    Caption = 'Poner'
    TabOrder = 2
    OnClick = Button3Click
  end
  object Button4: TButton
    Left = 8
    Top = 128
    Width = 130
    Height = 25
    Caption = 'Sacar'
    TabOrder = 3
    OnClick = Button4Click
  end
  object Edit1: TEdit
    Left = 152
    Top = 49
    Width = 32
    Height = 23
    TabOrder = 4
    TextHint = 'frec...'
  end
  object Edit2: TEdit
    Left = 200
    Top = 49
    Width = 32
    Height = 23
    TabOrder = 5
    Text = '1'
    TextHint = 'prio...'
  end
  object Edit3: TEdit
    Left = 152
    Top = 89
    Width = 32
    Height = 23
    TabOrder = 6
    TextHint = 'elem...'
  end
  object Edit4: TEdit
    Left = 200
    Top = 89
    Width = 32
    Height = 23
    TabOrder = 7
    Text = '1'
    TextHint = 'prio...'
  end
  object Edit5: TEdit
    Left = 152
    Top = 129
    Width = 32
    Height = 23
    TabOrder = 8
    TextHint = 'elem...'
  end
  object Button5: TButton
    Left = 8
    Top = 168
    Width = 130
    Height = 25
    Caption = 'Mostrar Cola Prioridad'
    TabOrder = 9
    OnClick = Button5Click
  end
end

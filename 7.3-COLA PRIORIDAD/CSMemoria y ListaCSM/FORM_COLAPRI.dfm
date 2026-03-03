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
    Caption = 'Crear Memoria'
    TabOrder = 0
    OnClick = Button1Click
  end
  object Button2: TButton
    Left = 8
    Top = 48
    Width = 130
    Height = 25
    Caption = 'Pedir Espacio'
    TabOrder = 1
    OnClick = Button2Click
  end
  object Button3: TButton
    Left = 8
    Top = 88
    Width = 130
    Height = 25
    Caption = 'Liberar Espacio'
    TabOrder = 2
    OnClick = Button3Click
  end
  object Button4: TButton
    Left = 8
    Top = 128
    Width = 130
    Height = 25
    Caption = 'Crear Cola Prioridad'
    TabOrder = 3
    OnClick = Button4Click
  end
  object Button5: TButton
    Left = 8
    Top = 168
    Width = 130
    Height = 25
    Caption = 'Asignar Frecuencia'
    TabOrder = 4
    OnClick = Button5Click
  end
  object Button6: TButton
    Left = 8
    Top = 208
    Width = 130
    Height = 25
    Caption = 'Poner'
    TabOrder = 5
    OnClick = Button6Click
  end
  object Button7: TButton
    Left = 8
    Top = 248
    Width = 130
    Height = 25
    Caption = 'Sacar'
    TabOrder = 6
    OnClick = Button7Click
  end
  object Button8: TButton
    Left = 8
    Top = 288
    Width = 130
    Height = 25
    Caption = 'Mostrar Memoria'
    TabOrder = 7
    OnClick = Button8Click
  end
  object Edit1: TEdit
    Left = 152
    Top = 49
    Width = 64
    Height = 23
    TabOrder = 8
    TextHint = 'x,y,z...'
  end
  object Edit2: TEdit
    Left = 152
    Top = 90
    Width = 32
    Height = 23
    TabOrder = 9
    TextHint = 'dir...'
  end
  object Edit3: TEdit
    Left = 152
    Top = 169
    Width = 32
    Height = 23
    TabOrder = 10
    TextHint = 'frec...'
  end
  object Edit4: TEdit
    Left = 200
    Top = 169
    Width = 32
    Height = 23
    TabOrder = 11
    Text = '1'
    TextHint = 'prio...'
  end
  object Edit5: TEdit
    Left = 152
    Top = 209
    Width = 32
    Height = 23
    TabOrder = 12
    TextHint = 'elem...'
  end
  object Edit6: TEdit
    Left = 200
    Top = 209
    Width = 32
    Height = 23
    TabOrder = 13
    Text = '1'
    TextHint = 'prio...'
  end
  object Edit7: TEdit
    Left = 152
    Top = 249
    Width = 32
    Height = 23
    TabOrder = 14
    TextHint = 'elem...'
  end
  object Button9: TButton
    Left = 8
    Top = 328
    Width = 130
    Height = 25
    Caption = 'Mostrar Cola Prioridad'
    TabOrder = 15
    OnClick = Button9Click
  end
end

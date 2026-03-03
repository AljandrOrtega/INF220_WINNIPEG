//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "FORM_DICOLA.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TCanvas *TC;
TColor clClear;

CSMemoria M;
Dicola* DQ;
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
	: TForm(Owner)
{
	WindowState = wsMaximized;
	TC = Form1->Canvas;
	clClear = Form1->Color;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
	M.crear();
	Button1->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
	string cadena = string(AnsiString(Edit1->Text).c_str());

	M.new_espacio(cadena);

	Edit1->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button3Click(TObject *Sender)
{
	DQ = new Dicola;
	Button3->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
	ElemDQ e = StrToFloat(Edit2->Text);

	DQ->poner(e);

	Edit2->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
	M.mostrar(0, 20);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button6Click(TObject *Sender)
{
	DQ->mostrar();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button7Click(TObject *Sender)
{
	ElemDQ e = StrToFloat(Edit5->Text);

	DQ->poner_frente(e);

	Edit5->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button8Click(TObject *Sender)
{
	ElemDQ e;
	DQ->sacar(e);
	Edit3->Text = FloatToStr(e);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button9Click(TObject *Sender)
{
	int dir = StrToInt(Edit4->Text);
	M.delete_espacio(dir);
	Edit4->Text = "";
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button10Click(TObject *Sender)
{
    ElemDQ e;
	DQ->sacar_final(e);
	Edit6->Text = FloatToStr(e);
}
//---------------------------------------------------------------------------


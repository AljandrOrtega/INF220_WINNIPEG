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

DicolaABLS* DQ;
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
	DQ = new DicolaABLS;
	Button1->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
	ElemDQ elem = StrToFloat(Edit1->Text);
	DQ->poner(elem);
	Edit1->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button3Click(TObject *Sender)
{
	DQ->mostrar();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
	ElemDQ e;
	DQ->sacar_final(e);
	Edit4->Text = FloatToStr(e);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
	ElemDQ e;
	DQ->sacar(e);
	Edit2->Text = FloatToStr(e);
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button6Click(TObject *Sender)
{
	ElemDQ elem = StrToFloat(Edit3->Text);
	DQ->poner_frente(elem);
	Edit3->Text = "";
}
//---------------------------------------------------------------------------

void __fastcall TForm1::Button7Click(TObject *Sender)
{
    DQ->mostrarATR();
}
//---------------------------------------------------------------------------


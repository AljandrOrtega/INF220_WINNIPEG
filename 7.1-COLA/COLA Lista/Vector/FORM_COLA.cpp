//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "FORM_COLA.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TCanvas *TC;
TColor clClear;

Cola* Q;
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
	Q = new Cola();
	Button1->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
	ElemQ elem = StrToFloat(Edit1->Text);

	Q->poner(elem);

	Edit1->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button3Click(TObject *Sender)
{
	ElemQ e;
	Q->sacar(e);
	Edit2->Text = FloatToStr(e);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
	Q->mostrar();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
	Q->mostrarATR();
}
//---------------------------------------------------------------------------


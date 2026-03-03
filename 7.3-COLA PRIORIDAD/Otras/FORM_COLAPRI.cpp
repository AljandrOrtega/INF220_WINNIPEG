//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "FORM_COLAPRI.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TCanvas *TC;
TColor clClear;

ColaPri *QP;
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
	: TForm(Owner)
{
	TC = Form1->Canvas;
    clClear = Form1->Color;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
	QP = new ColaPri();

    Button1->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
	int frecuencia = StrToInt(Edit1->Text);
	int prioridad = StrToInt(Edit2->Text) - 1;

	QP->Asignar_Frecuencia_Prioridad(frecuencia, prioridad);

	Edit1->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button3Click(TObject *Sender)
{
	int elemento = StrToInt(Edit3->Text);
	int prioridad = StrToInt(Edit4->Text) - 1;

	QP->poner(elemento, prioridad);

	Edit3->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
	int elemento;

	QP->sacar(elemento);

    Edit5->Text = IntToStr(elemento);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
    QP->mostrar(300, 10);
}
//---------------------------------------------------------------------------

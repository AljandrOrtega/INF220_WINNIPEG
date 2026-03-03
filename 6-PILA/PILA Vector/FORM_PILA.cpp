//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "FORM_PILA.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TCanvas *TC;
TColor clClear;

Pila* S;
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------
__fastcall TForm1::TForm1(TComponent* Owner)
	: TForm(Owner)
{
	WindowState = wsMaximized;
	TC = Form1->Canvas;
	clClear = Form1->Color;

	Button6->Visible = false;

	Button7->Visible = false;
	Edit3->Visible = false;
	Edit4->Visible = false;

	Button8->Visible = false;
	Edit5->Visible = false;

	Button9->Visible = false;
	Edit6->Visible = false;

	Button10->Visible = false;
	Edit7->Visible = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button1Click(TObject *Sender)
{
	S = new Pila();
	Button1->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
	ElemP elem = StrToFloat(Edit1->Text);

	S->meter(elem);

	Edit1->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button3Click(TObject *Sender)
{
	ElemP e;
	S->sacar(e);
	Edit2->Text = FloatToStr(e);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
	S->mostrar();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
	S->mostrarATR();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button6Click(TObject *Sender)
{
    CambiarExtremos(*S);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button7Click(TObject *Sender)
{
	int Lug1 = StrToInt(Edit3->Text);
	int Lug2 = StrToInt(Edit4->Text);

	SWAP2(*S, Lug1, Lug2);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button8Click(TObject *Sender)
{
	AnsiString infija = Edit5->Text;
	Edit6->Text = InfijaToPostFija(*S, infija);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button9Click(TObject *Sender)
{
	ShowMessage(EvaluarPostfija(*S, Edit6->Text));
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button10Click(TObject *Sender)
{
	AnsiString expresion = Edit7->Text;
	if (ParentesisOk(*S, expresion)) {
		S->mostrar();
		S->mostrarATR();
		ShowMessage("Parentesis Bien");
		expresion = InfijaToPostFija(*S, expresion);
		S->mostrar();
		S->mostrarATR();
		ShowMessage(expresion);
		expresion = FloatToStr(EvaluarPostfija(*S, expresion));
		S->mostrar();
		S->mostrarATR();
		ShowMessage(expresion);
	} else
		ShowMessage("Parentesis Mal");
}
//---------------------------------------------------------------------------


//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "FORM_MATRIZ_DISPERSA_CSR.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
TCanvas *TC;
TColor clClear;

MatrizDispersa* MD;
int valor_repetido;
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
	MD = new MatrizDispersa();
	Button1->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button2Click(TObject *Sender)
{
	int Rows = StrToInt(Edit1->Text);
	int Cols = StrToInt(Edit2->Text);

	MD->dimensionar( Rows , Cols );

	Edit1->Text = "";
	Edit2->Text = "";

	Edit7->Text = 1;
	Edit8->Text = 1;
	Edit9->Text = Rows;
	Edit10->Text = Cols;
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button3Click(TObject *Sender)
{
	valor_repetido = StrToInt(Edit3->Text);

	MD->definir_valor_repetido(valor_repetido);

	Edit5->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button4Click(TObject *Sender)
{
	int Row = StrToInt(Edit4->Text);
	int Col = StrToInt(Edit5->Text);
	int x = StrToInt(Edit6->Text);

	MD->poner( Row , Col , x);

	Edit4->Text = "";
	Edit5->Text = "";
	Edit6->Text = "";
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button5Click(TObject *Sender)
{
	int iniFila = StrToInt(Edit7->Text);
	int iniCol = StrToInt(Edit8->Text);
	int ultFila = StrToInt(Edit9->Text);
	int ultCol = StrToInt(Edit10->Text);
	MD->mostrar(iniFila, iniCol, ultFila, ultCol, 350, 20);
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button6Click(TObject *Sender)
{
	Close();
}
//---------------------------------------------------------------------------
void __fastcall TForm1::Button7Click(TObject *Sender)
{
    Repaint();
    MD->mostrarATR(350, 300);
}
//---------------------------------------------------------------------------


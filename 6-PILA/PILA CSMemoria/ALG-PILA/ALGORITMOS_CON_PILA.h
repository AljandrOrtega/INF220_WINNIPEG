//---------------------------------------------------------------------------

#ifndef ALGORITMOS_CON_PILAH
#define ALGORITMOS_CON_PILAH
//---------------------------------------------------------------------------
#include "PILA_CSMEMORIA.h"

//ALGORITMOS CON PILA
bool ParentesisOk(Pila &P, AnsiString Expresion);
int PrioridadInfija(char c);
int Prioridadpila(char c);
float Evalua(float Op1, char Operador, float Op2);

AnsiString InfijaToPostFija(Pila &P, AnsiString infija);
float EvaluarPostfija(Pila &P, AnsiString ExpPostfija);

// intercambia el primer y ultimo elemento de la Pila
void SWAP(Pila &K);
void CambiarExtremos(Pila &P); // igual que SWAP(Pila &K)

void SWAP2(Pila &K, int lug1, int lug2);

void ordenaCima(Pila &P1, Pila &P2, Pila &P3);

#endif

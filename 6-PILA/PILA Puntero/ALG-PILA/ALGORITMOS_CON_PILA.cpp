//---------------------------------------------------------------------------

#pragma hdrstop

#include "ALGORITMOS_CON_PILA.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)

bool ParentesisOk(Pila &P, AnsiString Expresion)
{
	ElemP aux;
    for (int i = 1; i <= Expresion.Length(); i++) { 
		if (Expresion[i] == '(') 
            P.meter(float(Expresion[i])); 
        if (Expresion[i] == ')') 
            P.sacar(aux);
    }
    return P.vacia();
}

int PrioridadInfija(char c)
{
	int prioridadInfija;
	if (c == '^')
		prioridadInfija = 4;
	else if (c == '*' || c == '/')
		prioridadInfija = 2;
	else if (c == '+' || c == '-')
		prioridadInfija = 1;
	else if (c == '(')
		prioridadInfija = 5;
	else
		// Puedes manejar el caso de un caracter no valido aqui
		prioridadInfija = 0; // O algun otro valor para indicar error

	return prioridadInfija;
}

int Prioridadpila(char c)
{
	int prioridadpila;
	if (c == '^')
		prioridadpila = 3;
	else if (c == '*' || c == '/')
		prioridadpila = 2;
	else if (c == '+' || c == '-')
		prioridadpila = 1;
	else if (c == '(')
		prioridadpila = 0;
	else
		// Puedes manejar el caso de un caracter no valido aqui
		prioridadpila = -1; // O algun otro valor para indicar error

	return prioridadpila;
}

float Evalua(float Op1, char Operador, float Op2)
{
	if (Operador == '^')
		return pow(Op1, Op2); // Calcula Op1^Op2

	if (Operador == '*')
		return Op1 * Op2;

	if (Operador == '/')
		return Op1 / Op2;

	if (Operador == '+')
		return Op1 + Op2;

	if (Operador == '-')
		return Op1 - Op2;

	return 0; // Valor por defecto en caso de operador no valido
}

AnsiString InfijaToPostFija(Pila &P, AnsiString infija)
{
    AnsiString postfija = "";
    AnsiString numeroActual = "";
    ElemP aux;

    for (int i = 1; i <= infija.Length(); ++i)
    {
        char c    = infija[i];
        char prev = (i > 1) ? infija[i - 1] : '\0';
        char next = (i < infija.Length()) ? infija[i + 1] : '\0';

        // Ignorar espacios (para mayor tolerancia)
        if (c == ' ')
            continue;

        // Detectar número (incluye decimales).
        // Tratar '-' como parte de número sólo si el siguiente carácter es dígito o punto.
        bool minus_part_of_number = (c == '-' && ((next >= '0' && next <= '9') || next == '.'));
        if ((c >= '0' && c <= '9') || c == '.' || minus_part_of_number)
        {
            numeroActual += c;
            continue;
        }

        // Si hay número acumulado, enviarlo a la salida
        if (numeroActual.Length() > 0)
        {
            postfija += numeroActual + " ";
            numeroActual = "";
        }

        // Detectar caso de "-(" → equivalente a (-1)*(...)
        if (c == '-' && next == '(' &&
            (i == 1 || prev == '(' || prev == '+' || prev == '-' || prev == '*' || prev == '/' || prev == '^'))
        {
            // Insertamos -1 en la salida y forzamos multiplicación por (-1)
            postfija += "-1 ";
            // Meter '*' en la pila de operadores (se usa char almacenado en ElemP como antes)
            P.meter('*');
            continue;
        }

        // Si es operador o paréntesis izquierdo
        if (c == '^' || c == '*' || c == '/' || c == '+' || c == '-' || c == '(')
        {
            bool salir = false;
            while (!salir)
            {
                if (P.vacia() || PrioridadInfija(c) > Prioridadpila((char)P.cima()))
                {
                    P.meter(c);
                    salir = true;
                }
                else
                {
                    P.sacar(aux);
                    postfija += char(aux);
                    postfija += " ";
                }
            }
        }
        else if (c == ')')
        {
            do
            {
                P.sacar(aux);
                if ((char)aux != '(')
                {
                    postfija += char(aux);
                    postfija += " ";
                }
            } while ((char)aux != '(');
        }
        else
        {
            // Caracter inesperado: podrías lanzar excepción o ignorar
            throw Exception("Caracter invalido en expresion: " + AnsiString(c));
        }
    }

    // Último número pendiente
    if (numeroActual.Length() > 0)
    {
        postfija += numeroActual + " ";
    }

    // Vaciar pila de operadores
    while (!P.vacia())
    {
        P.sacar(aux);
        postfija += char(aux);
        postfija += " ";
    }

    return postfija.Trim();
}

float EvaluarPostfija(Pila &P, AnsiString ExpPostfija)
{
    // Asegurarse de que haya un espacio final para facilitar el tokenizado
    ExpPostfija = ExpPostfija.Trim() + " ";

    AnsiString token = "";

    for (int i = 1; i <= ExpPostfija.Length(); ++i)
    {
        char c = ExpPostfija[i];

        if (c != ' ')
        {
            token += c;
        }
        else
        {
            if (token.Length() == 0)
                continue;

            // Ver si el token es operador o número
            if (token == "^" || token == "*" || token == "/" || token == "+" || token == "-")
            {
                // Es un operador binario: sacar 2 operandos
                if (P.vacia()) throw Exception("ERROR: Faltan operandos (pila vacía)");
                float Op2; P.sacar(Op2);
                if (P.vacia()) throw Exception("ERROR: Faltan operandos (solo uno)");
                float Op1; P.sacar(Op1);

                float Z = Evalua(Op1, token[1], Op2);
                P.meter(Z);
            }
            else
            {
                // Es un número (positivo o negativo)
                try {
                    float valor = StrToFloat(token);
                    P.meter(valor);
                } catch (...) {
                    throw Exception("ERROR: Token no válido en expresión postfija: " + token);
                }
            }

            token = ""; // Reiniciar token
        }
    }

    return P.cima();
}


void SWAP(Pila &K)
{
	Pila aux;
	ElemP e, f;
	K.sacar(f);
	while (!K.vacia()) {
		K.sacar(e);
		aux.meter(e);
	}
	K.meter(f);
	if (!aux.vacia()) {
		aux.sacar(f);
		while (!aux.vacia()) {
			aux.sacar(e);
			K.meter(e);
		}
		K.meter(f);
	}
}

void CambiarExtremos(Pila &P)
{
	Pila aux;
	ElemP e, f;
	P.sacar(f);
	while (!P.vacia()) {
		P.sacar(e);
		aux.meter(e);
	}
	P.meter(f);
	if (!aux.vacia()) {
		aux.sacar(f);
		while (!aux.vacia()) {
			aux.sacar(e);
			P.meter(e);
		}
		P.meter(f);
	}
}

void SWAP2(Pila &K, int lug1, int lug2)
{
	Pila aux;
	ElemP e, f;
	int i = 1;
	if (lug1 > lug2) {
		e = lug1;
		lug1 = lug2;
		lug2 = e;
	}
	while (i < lug1) {
		K.sacar(e);
		aux.meter(e);
		i++;
	}
	K.sacar(f);
	while (i < lug2) {
		K.sacar(e);
		aux.meter(e);
		i++;
	}
	K.meter(f);
	aux.sacar(f);
	i--;
	while (i != 0) {
		if (i == lug1)
			K.meter(f);
		else {
			aux.sacar(e);
			K.meter(e);
		}
		i--;
	}
}

void ordenaCima(Pila &P1, Pila &P2, Pila &P3)
{
	ElemP e, f;

	while (P2.cima() < P1.cima() || P3.cima() < P1.cima()) {
		P1.sacar(f);
		P2.sacar(e);
		P1.meter(e);
		P3.sacar(e);
		P2.meter(e);
		P3.meter(f);
	}

	if (P3.cima() < P2.cima()) {
		P2.sacar(f);
		P3.sacar(e);
		P2.meter(e);
        P3.meter(f);
	}
}

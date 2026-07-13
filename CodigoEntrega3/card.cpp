/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Implementacion de la clase Card. Contiene los metodos que retornan
    el valor de una carta y convierten el valor de un as de 11 a 1.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#include "card.h"

Card::Card(int nominalValue, bool aceTurnedToOne)
{
    this->nominalValue = nominalValue;
    this->aceTurnedToOne = aceTurnedToOne;
}

int Card::getValue()
{
    if (nominalValue == 11 && aceTurnedToOne)
    {
        return 1;
    }

    return nominalValue;
}

void Card::turnAceToOne()
{
    if (nominalValue == 11)
    {
        aceTurnedToOne = true;
    }
}

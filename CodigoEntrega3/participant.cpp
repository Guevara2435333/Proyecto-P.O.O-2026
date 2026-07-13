/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Implementacion de la clase Participant. Permite recibir cartas, limpiar
    la mano, calcular el valor total y consultar las cartas actuales.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#include "participant.h"

Participant::Participant()
{
}

void Participant::receiveCard(Card card)
{
    hand.push_back(card);
}

void Participant::clearHand()
{
    hand.clear();
}

int Participant::getHandValue()
{
    int total = 0;
    int aceCount = 0;

    for (size_t i = 0; i < hand.size(); i++)
    {
        total += hand[i].getValue();

        if (hand[i].getValue() == 11)
        {
            aceCount++;
        }
    }

    while (total > 21 && aceCount > 0)
    {
        total -= 10;
        aceCount--;
    }

    return total;
}

int Participant::getCardCount()
{
    return hand.size();
}

vector<Card> Participant::getCards()
{
    return hand;
}

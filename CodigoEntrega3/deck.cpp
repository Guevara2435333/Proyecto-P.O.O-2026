/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Implementacion de la clase Deck. Construye una baraja de 52 cartas,
    la mezcla, reparte cartas y controla cuantas quedan disponibles.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#include "deck.h"
#include <algorithm>
#include <random>

Deck::Deck()
{
    currentCardIndex = 0;
    generateDeck();
    shuffle();
}

void Deck::generateDeck()
{
    cards.clear();

    // 4 suits. This version stores only values, so each value is repeated.
    for (int i = 0; i < 4; i++)
    {
        for (int value = 2; value <= 10; value++)
        {
            cards.push_back(Card(value, false));
        }

        // J, Q, and K are worth 10.
        cards.push_back(Card(10, false));
        cards.push_back(Card(10, false));
        cards.push_back(Card(10, false));

        // The ace is worth 11 at first.
        cards.push_back(Card(11, false));
    }

    currentCardIndex = 0;
}

void Deck::shuffle()
{
    random_device rd;
    mt19937 generator(rd());

    std::shuffle(cards.begin(), cards.end(), generator);

    currentCardIndex = 0;
}

Card Deck::dealCard()
{
    if (currentCardIndex >= cards.size())
    {
        reset();
    }

    return cards[currentCardIndex++];
}

void Deck::reset()
{
    generateDeck();
    shuffle();
}

int Deck::getCardsRemaining()
{
    return cards.size() - currentCardIndex;
}

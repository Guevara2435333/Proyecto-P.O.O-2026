#include "deck.h"
#include <algorithm>
#include <random>

deck::deck()
{
    currentCardIndex = 0;
    generateDeck();
    shuffle();
}

void deck::generateDeck()
{
    cards.clear();

    // 4 palos (aunque no usamos palo, repetimos 4 veces)
    for (int i = 0; i < 4; i++)
    {
        // Cartas del 2 al 10
        for (int value = 2; value <= 10; value++)
        {
            cards.push_back(card(value, false));
        }

        // J, Q, K (valen 10)
        cards.push_back(card(10, false));
        cards.push_back(card(10, false));
        cards.push_back(card(10, false));

        // As (vale 11 inicialmente)
        cards.push_back(card(11, false));
    }

    currentCardIndex = 0;
}

void deck::shuffle()
{
    std::random_device rd;
    std::mt19937 g(rd());

    std::shuffle(cards.begin(), cards.end(), g);

    currentCardIndex = 0;
}

card deck::dealCard()
{
    // Si se acaban las cartas, reinicia el mazo
    if (currentCardIndex >= cards.size())
    {
        reset();
    }

    return cards[currentCardIndex++];
}

void deck::reset()
{
    generateDeck();
    shuffle();
}

int deck::getCardsRemaining()
{
    return cards.size() - currentCardIndex;
}
#include "participant.h"

participant::participant()
{
}

void participant::receiveCard(card card)
{
    hand.push_back(card);
}

void participant::clearHand()
{
    hand.clear();
}

int participant::getHandValue()
{
    int total = 0;
    int aceCount = 0;

    for (int i = 0; i < hand.size(); i++)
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

int participant::getCardCount()
{
    return hand.size();
}

vector<card> participant::getCards()
{
    return hand;
}
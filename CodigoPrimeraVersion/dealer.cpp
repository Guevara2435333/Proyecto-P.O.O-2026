#include "dealer.h"
#include <iostream>

using namespace std;

dealer::dealer()
{
}

void dealer::startNewRound(deck &deck, player &player)
{
    clearHand();
    player.clearHand();

    player.receiveCard(deck.dealCard());
    receiveCard(deck.dealCard());
    player.receiveCard(deck.dealCard());
    receiveCard(deck.dealCard());
}

void dealer::dealCardToPlayer(player &player, deck &deck)
{
    player.receiveCard(deck.dealCard());
}

void dealer::playTurn(deck &deck)
{
    while (getHandValue() < 17)
    {
        receiveCard(deck.dealCard());
    }
}

void dealer::determineWinner(player &player)
{
    int playerValue = player.getHandValue();
    int dealerValue = getHandValue();

    cout << "\nResultado final:" << endl;
    cout << "Valor del jugador: " << playerValue << endl;
    cout << "Valor del dealer: " << dealerValue << endl;

    if (playerValue > 21)
    {
        cout << "El jugador pierde por pasarse de 21." << endl;
    }
    else if (dealerValue > 21)
    {
        cout << "El dealer se pasa de 21. Gana el jugador." << endl;
    }
    else if (playerValue > dealerValue)
    {
        cout << "Gana el jugador." << endl;
    }
    else if (dealerValue > playerValue)
    {
        cout << "Gana el dealer." << endl;
    }
    else
    {
        cout << "Empate." << endl;
    }
}
/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Implementacion de la clase Dealer. Inicia rondas, reparte cartas,
    ejecuta el turno automatico del crupier y determina el resultado final.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#include "dealer.h"
#include <iostream>

using namespace std;

Dealer::Dealer()
{
}

void Dealer::startNewRound(Deck &deck, Player &player)
{
    clearHand();
    player.clearHand();

    player.receiveCard(deck.dealCard());
    receiveCard(deck.dealCard());
    player.receiveCard(deck.dealCard());
    receiveCard(deck.dealCard());
}

void Dealer::dealCardToPlayer(Player &player, Deck &deck)
{
    player.receiveCard(deck.dealCard());
}

void Dealer::playTurn(Deck &deck)
{
    while (getHandValue() < 17)
    {
        receiveCard(deck.dealCard());
    }
}

void Dealer::determineWinner(Player &player)
{
    int playerValue = player.getHandValue();
    int dealerValue = getHandValue();

    cout << "\nFinal result:" << endl;
    cout << "Player value: " << playerValue << endl;
    cout << "Dealer value: " << dealerValue << endl;

    if (playerValue > 21)
    {
        cout << "The player loses by going over 21." << endl;
    }
    else if (dealerValue > 21)
    {
        cout << "The dealer goes over 21. The player wins." << endl;
    }
    else if (playerValue > dealerValue)
    {
        cout << "The player wins." << endl;
    }
    else if (dealerValue > playerValue)
    {
        cout << "The dealer wins." << endl;
    }
    else
    {
        cout << "Tie." << endl;
    }
}

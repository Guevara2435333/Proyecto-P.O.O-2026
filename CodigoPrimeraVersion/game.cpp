#include "game.h"
#include <iostream>

using namespace std;

game::game()
{
}

void game::start()
{
    char option = 's';

    while (option == 's' || option == 'S')
    {
        restart();
        gameDealer.startNewRound(gameDeck, gamePlayer);

        cout << "\n=== INICIO DE LA PARTIDA ===" << endl;
        cout << "Valor inicial del jugador: " << gamePlayer.getHandValue() << endl;
        cout << "Valor inicial del dealer: " << gameDealer.getHandValue() << endl;

        while (gamePlayer.getHandValue() < 21 && gamePlayer.wantsToHit())
        {
            gameDealer.dealCardToPlayer(gamePlayer, gameDeck);
            cout << "Nuevo valor del jugador: " << gamePlayer.getHandValue() << endl;
        }

        if (gamePlayer.getHandValue() <= 21)
        {
            gameDealer.playTurn(gameDeck);
        }

        showResults();

        if (askPlayAgain())
        {
            option = 's';
        }
        else
        {
            option = 'n';
        }
    }
}

void game::restart()
{
    gameDeck.reset();
    gamePlayer.clearHand();
    gameDealer.clearHand();
}

void game::showResults()
{
    gameDealer.determineWinner(gamePlayer);
}

bool game::askPlayAgain()
{
    char option;

    cout << "\nDesea jugar otra vez? (s/n): ";
    cin >> option;

    if (option == 's' || option == 'S')
    {
        return true;
    }

    return false;
}
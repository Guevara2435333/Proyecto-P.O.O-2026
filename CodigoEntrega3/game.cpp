/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Implementacion de la clase Game. Controla el flujo general de la partida,
    reinicia rondas, muestra resultados y pregunta si se desea jugar de nuevo.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#include "game.h"
#include <iostream>

using namespace std;

Game::Game()
{
}

void Game::start()
{
    char option = 'y';

    while (option == 'y' || option == 'Y')
    {
        restart();
        gameDealer.startNewRound(gameDeck, gamePlayer);

        cout << "\n=== START OF THE GAME ===" << endl;
        cout << "Initial player value: " << gamePlayer.getHandValue() << endl;
        cout << "Initial dealer value: " << gameDealer.getHandValue() << endl;

        while (gamePlayer.getHandValue() < 21 && gamePlayer.wantsToHit())
        {
            gameDealer.dealCardToPlayer(gamePlayer, gameDeck);
            cout << "New player value: " << gamePlayer.getHandValue() << endl;
        }

        if (gamePlayer.getHandValue() <= 21)
        {
            gameDealer.playTurn(gameDeck);
        }

        showResults();

        if (askPlayAgain())
        {
            option = 'y';
        }
        else
        {
            option = 'n';
        }
    }
}

void Game::restart()
{
    gameDeck.reset();
    gamePlayer.clearHand();
    gameDealer.clearHand();
}

void Game::showResults()
{
    gameDealer.determineWinner(gamePlayer);
}

bool Game::askPlayAgain()
{
    char option;

    cout << "\nDo you want to play again? (y/n): ";
    cin >> option;

    if (option == 'y' || option == 'Y')
    {
        return true;
    }

    return false;
}

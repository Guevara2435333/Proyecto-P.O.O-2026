/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Definicion de la clase Game. Esta clase coordina los objetos principales
    del programa: deck, player y dealer.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#ifndef GAME_H
#define GAME_H

#include "dealer.h"
#include "deck.h"
#include "player.h"

class Game
{
private:
    Deck gameDeck;
    Player gamePlayer;
    Dealer gameDealer;

public:
    Game();
    void start();
    void restart();
    void showResults();
    bool askPlayAgain();
};

/**
CRC Game
Responsabilidades:
    - Iniciar el juego.
    - Reiniciar el juego.
    - Mostrar los resultados de la partida.
    - Preguntar si el jugador quiere jugar otra vez.
Colaboradores:
    - Deck
    - Player
    - Dealer
*/

#endif

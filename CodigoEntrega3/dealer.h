/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Definicion de la clase Dealer. Representa al crupier del juego y declara
    acciones para repartir cartas, jugar el turno del crupier y decidir el ganador.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#ifndef DEALER_H
#define DEALER_H

#include "deck.h"
#include "participant.h"
#include "player.h"

class Dealer : public Participant {
public:
    Dealer();
    void startNewRound(Deck &deck, Player &player);
    void dealCardToPlayer(Player &player, Deck &deck);
    void playTurn(Deck &deck);
    void determineWinner(Player &player);
};

/**
CRC Dealer
Responsabilidades:
    - Iniciar una nueva ronda.
    - Repartir una carta al jugador.
    - Jugar el turno del crupier automaticamente.
    - Determinar el ganador.
Colaboradores:
    - Participant
    - Deck
    - Player
    - Game
*/

#endif

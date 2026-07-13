/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Definicion de la clase Player. Representa al usuario del juego y declara
    la accion de decidir si desea pedir una carta adicional.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#ifndef PLAYER_H
#define PLAYER_H

#include "participant.h"

class Player : public Participant
{
public:
    Player();
    bool wantsToHit();
};

/**
CRC Player
Responsabilidades:
    - Preguntar si el jugador quiere otra carta.
Colaboradores:
    - Game
    - Participant
    - Dealer
*/

#endif

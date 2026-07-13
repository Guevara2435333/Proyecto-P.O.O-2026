/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Definicion de la clase Participant. Esta clase base representa a alguien
    que tiene cartas en la mano, como el jugador o el crupier.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#ifndef PARTICIPANT_H
#define PARTICIPANT_H

#include "card.h"
#include <vector>

using namespace std;

class Participant {
protected:
    vector<Card> hand;

public:
    Participant();
    void receiveCard(Card card);
    void clearHand();
    int getHandValue();
    int getCardCount();
    vector<Card> getCards();
};

/**
CRC Participant
Responsabilidades:
    - Recibir una carta.
    - Limpiar la mano.
    - Obtener el valor de la mano.
    - Obtener la cantidad de cartas.
    - Obtener las cartas de la mano.
Colaboradores:
    - Player
    - Dealer
*/

#endif

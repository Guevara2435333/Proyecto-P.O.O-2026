/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Definicion de la clase Deck. Esta clase representa la baraja del juego
    y declara las operaciones para generar, mezclar, repartir y reiniciar cartas.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#ifndef DECK_H
#define DECK_H

#include <cstddef>
#include <vector>
#include "card.h"

using namespace std;

class Deck {
private:
    vector<Card> cards;
    size_t currentCardIndex;
    void generateDeck();

public:
    Deck();
    void shuffle();
    Card dealCard();
    void reset();
    int getCardsRemaining();
};

/**
CRC Deck
Responsabilidades:
    - Generar las 52 cartas del juego.
    - Mezclar las cartas.
    - Repartir una carta.
    - Reiniciar el mazo.
    - Obtener la cantidad de cartas restantes.
Colaboradores:
    - Card
    - Game
    - Dealer
*/

#endif

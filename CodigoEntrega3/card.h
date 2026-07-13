/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Definicion de la clase Card. Esta clase representa una carta del juego,
    guarda su valor nominal y maneja el caso especial del as.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#ifndef CARD_H
#define CARD_H

class Card {
private:
    int nominalValue;
    bool aceTurnedToOne;

public:
    Card(int nominalValue, bool aceTurnedToOne);
    int getValue();
    void turnAceToOne();
};

/**
CRC Card
Responsabilidades:
    - Guardar el valor de la carta.
    - Saber si un as puede contarse como 1.
    - Retornar el valor de la carta.
Colaboradores:
    - Deck
    - Participant
*/

#endif

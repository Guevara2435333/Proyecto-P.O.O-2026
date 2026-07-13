/*
    Proyecto: Blackjack
    Curso: Fundamentos de Programacion Orientada a Objetos (FPOO)
    Universidad del Valle

    Descripcion:
    Implementacion de la clase Player. Controla la decision del jugador
    cuando debe escoger entre pedir otra carta o plantarse.

    Autores:
    Samuel David Sepulveda Guevara - 2435333
    Oscar Andres Ramirez Diaz - 2616885

    Fecha: Junio 2026
*/

#include "player.h"
#include <cctype>
#include <iostream>

using namespace std;

Player::Player() : Participant()
{
}

bool Player::wantsToHit()
{
    char option;

    do
    {
        cout << "\nDo you want another card? (y/n): ";
        cin >> option;

        option = tolower(option);

        if (option != 'y' && option != 'n')
        {
            cout << "Invalid option. Try again.\n";
        }

    } while (option != 'y' && option != 'n');

    return option == 'y';
}

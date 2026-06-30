#include "player.h"
#include <iostream>
#include <cctype>

using namespace std;

player::player() : participant()
{
}

bool player::wantsToHit()
{
    char option;

    // Validación para que solo acepte s o n
    do
    {
        cout << "\nDesea otra carta? (s/n): ";
        cin >> option;

        // Convertir a minúscula por seguridad
        option = tolower(option);

        if (option != 's' && option != 'n')
        {
            cout << "Opcion invalida. Intente de nuevo.\n";
        }

    } while (option != 's' && option != 'n');

    return (option == 's');
}
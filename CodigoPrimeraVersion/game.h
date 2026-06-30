#ifndef game_h
#define game_h
#include "deck.h"
#include "player.h"
#include "dealer.h"

class game
{
private:
    deck gameDeck;
    player gamePlayer;
    dealer gameDealer;

public:
    game();
    void start();
    void restart();
    void showResults();
    bool askPlayAgain();
};

#endif
/** crc game
responsabilities:
    - iniciar el juego
    - reiniciar el juego
    - mostrar los resultados de la partida 
    - preguntar si quiere jugar otra vez
colaborators:
    - deck
    - player
    - dealer 
*/
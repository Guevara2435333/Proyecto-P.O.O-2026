#ifndef deck_h
#define deck_h
#include <vector>
#include "card.h"
using namespace std;
class deck {
private:
    vector<card> cards;
    int currentCardIndex;
public:
    deck();
    void shuffle();
    card dealCard();
    void reset();
    int getCardsRemaining();
    void generateDeck();
};
#endif
/** crc deck
responsabilities:
    - mezclar las cartas
    - repartir una carta
    - reiniciar el deck
    - obtener la cantidad de cartas restantes
    - generar el deck
colaborators:
    - card
    - game 
    - dealer
*/
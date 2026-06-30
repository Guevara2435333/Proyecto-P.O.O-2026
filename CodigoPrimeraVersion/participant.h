#ifndef participant_h
#define participant_h
#include "card.h"
#include <vector>
using namespace std;
class participant {
protected:
  vector<card> hand;

public:
  participant();
  void receiveCard(card card);
  void clearHand();
  int getHandValue();
  int getCardCount();
  vector<card> getCards();
};
#endif
/** crc participant
responsabilities:
    - recibir una carta
    - limpiar la mano
    - obtener el valor de la mano
    - obtener la cantidad de cartas
    - obtener la mano 
colaborators:
    - player
    - dealer 
    
*/
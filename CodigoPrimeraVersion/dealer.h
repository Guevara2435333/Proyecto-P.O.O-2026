#ifndef dealer_h
#define dealer_h
#include "participant.h"
#include "deck.h"
#include "player.h"
class dealer : public participant {
public:
    dealer();
    void startNewRound (deck &deck, player &player);
    void dealCardToPlayer(player &player, deck &deck);
    void playTurn(deck &deck);
    void determineWinner(player &player);
    
};
#endif
/** crc dealer
responsabilities:
    - iniciar una nueva ronda
    - repartir una carta al jugador
    - jugar su turno
    - determinar el ganador
colaborators:
    - participant
    - deck
    - player
    - game
*/
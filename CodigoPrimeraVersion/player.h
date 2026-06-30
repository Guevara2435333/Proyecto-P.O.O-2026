#ifndef player_h
#define player_h
#include "participant.h"
class player : public participant
{
public:
    player();
    bool wantsToHit();
};
#endif
/** crc player
responsabilities:
    - preguntar si quiere otra carta
colaborators:
    - game
    - participant
    - dealer
*/
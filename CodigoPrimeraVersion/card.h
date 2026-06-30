#ifndef card_h 
#define card_h
class card{
private:
    int nominalValue;
    bool isTurnedToOne;
public:
    card(int nominalValue, bool isTurnedToOne);
    int getValue();
    void turnAceToOne();
};
#endif
/**
crc card
responsabilities:
    - guardar el valor de la carta 
    - y si se puede transformar en as
    - retornar el valor de la carta
colarborators:
    - deck
    - participant
*/
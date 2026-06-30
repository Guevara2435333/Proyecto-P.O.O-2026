#include "card.h"

card::card(int nominalValue, bool isTurnedToOne)
{
    this->nominalValue = nominalValue;
    this->isTurnedToOne = isTurnedToOne;
}

int card::getValue()
{
    if (nominalValue == 11 && isTurnedToOne)
    {
        return 1;
    }

    return nominalValue;
}

void card::turnAceToOne()
{
    if (nominalValue == 11)
    {
        isTurnedToOne = true;
    }
}
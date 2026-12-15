#include "Deck.h"
#include "Colors.h"
#include "Random.h"

Deck::Deck()
{

}

// shuffle the deck
Card Deck::drawCard()
{
    Random random;
    int random_number;

    random_number = random.generate(1, 3);
    switch (random_number)
    {
    case 1:
        _card.color = MAGENTA;
        break;
    case 2:
        _card.color = GREEN;
        break;
    case 3:
        _card.color = BLUE;
        break;
    }
    random_number = random.generate(1, 100);

    // 25 percent chance the card is a double
    if (random_number <= 25)
    {
        _card.isX2 = true;
    }
    else
    {
        _card.isX2 = false;
    }

    setDescription();

    return _card;
}

void Deck::setDescription()
{
    if (_card.color == MAGENTA)
    {
        if (_card.isX2 == true)
        {
            _card.description = "double magenta";
        }
        else
        {
            _card.description = "magenta";
        }
    }

    if (_card.color == GREEN)
    {
        if (_card.isX2 == true)
        {
            _card.description = "double green";
        }
        else
        {
            _card.description = "green";
        }
    }

    if (_card.color == BLUE)
    {
        if (_card.isX2 == true)
        {
            _card.description = "double blue";
        }
        else
        {
            _card.description = "blue";
        }
    }
}

void Deck::printCard()
{
    cout << _card.color << "   ";
    if (_card.isX2 == true)
    {
        cout << RESET << " " << _card.color << "   ";
    }
    cout << RESET << " (" << _card.description << ")";
}
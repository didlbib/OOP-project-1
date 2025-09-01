
#include "Headery.h"
Organizm::Organizm(int x, int y, Swiat& sw, string name, int sila, int ininic, char symbol)
    :polozenieX(x), polozenieY(y), world(sw), nazwa(name), sila(sila), inicjatywa(ininic), symbol(symbol) {
}
Organizm::Organizm(Organizm& org) :
    polozenieX(org.polozenieX), polozenieY(org.polozenieY), world(org.world), nazwa(org.nazwa), sila(org.sila), inicjatywa(org.inicjatywa), symbol(org.symbol) {

}

Organizm::~Organizm()
{
}



int Organizm::getInicjatywa() const
{
    return inicjatywa;
}

void Organizm::setInicjatywa(int inicjatywa)
{
    this->inicjatywa = inicjatywa;
}

int Organizm::getPolozenieY() const
{
    return polozenieY;
}

void Organizm::setPolozenieY(int polozenieY)
{
    this->polozenieY = polozenieY;
}

int Organizm::getPolozenieX() const
{
    return polozenieX;
}

void Organizm::setPolozenieX(int polozenieX)
{
    this->polozenieX = polozenieX;
}

string Organizm::getNazwa() const
{
    return nazwa;
}

void Organizm::setNazwa(string nazwa)
{
    this->nazwa = nazwa;
}

char Organizm::getSymbol() const
{
    return symbol;
}

void Organizm::setSymbol(char symbol)
{
    this->symbol = symbol;
}


Swiat& Organizm::getWorld() const
{
    return world;
}

void Organizm::setWorld(Swiat& world)
{
    this->world = world;
}


int Organizm::getID() const
{
    return ID;
}

void Organizm::setID(int ID)
{
    this->ID = ID;
}


int Organizm::getSila() const
{
    return sila;
}

void Organizm::setSila(int sila)
{
    this->sila = sila;
}


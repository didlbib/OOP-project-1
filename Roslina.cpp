
#include "Headery.h"
Roslina::Roslina(int x, int y, Swiat& sw, string name, int sila, int ininic, char symbol):
	Organizm(x, y, sw, name, sila, ininic, symbol)
{

}

Roslina::~Roslina()
{
}

void Roslina::akcja()
{
    int x=0, y=0;

   
   // cout << "kolizja mno¿enia " << typeid(*this).name() << "+1" << endl;
    int minX = this->getPolozenieX() - 1;
    int normY = this->getPolozenieY();
    int plusX = this->getPolozenieX() + 1;
    int normX = this->getPolozenieX();
    int minY = this->getPolozenieY() - 1;
    int plusY = this->getPolozenieY() + 1;
    if (minX<0)
    {
        minX = this->world.getXKlatak() - 1;
    }
    else if(minX > this->world.getXKlatak() - 1)
    {
        minX = 0;
    }

    if (normY < 0)
    {
        normY = this->world.getXKlatak() - 1;
    }
    else if (normY > this->world.getXKlatak() - 1)
    {
        normY = 0;
    }
    if (plusX < 0)
    {
        plusX = this->world.getXKlatak() - 1;
    }
    else if (plusX > this->world.getXKlatak() - 1)
    {
        plusX = 0;
    }
    if (normX < 0)
    {
        normX = this->world.getXKlatak() - 1;
    }
    else if (normX > this->world.getXKlatak() - 1)
    {
        normX = 0;
    }
    if (minY < 0)
    {
        minY = this->world.getXKlatak() - 1;
    }
    else if (minY > this->world.getXKlatak() - 1)
    {
        minY = 0;
    }
    if (plusY < 0)
    {
        plusY = this->world.getXKlatak() - 1;
    }
    else if (plusY > this->world.getXKlatak() - 1)
    {
        plusY = 0;
    }



    if (world.isKlatkaFreeRosl(minX, normY, this->getID()))
    {
        x = minX;
        y = normY;
    }
    else if (world.isKlatkaFreeRosl(plusX, normY, this->getID()))
    {
        x = plusX;
        y = normY;
    }
    else if (world.isKlatkaFreeRosl(normX, plusY, this->getID()))
    {
        x = normX;
        y = plusY;
    }
    else if (world.isKlatkaFreeRosl(normX, minY, this->getID()))
    {
        x = normX;
        y = minY;
    }
    else
    {
        return;
    }

    string a = typeid(*this).name();
    if (a=="class Trawa")
    {
      
        new Trawa(x, y, world);
    }
    else if (a == "class Mlecz") {
        new Mlecz(x, y, world);
    }
    else if (a == "class Guarana") {
        new Guarana(x, y, world);
    }
    
}

int Roslina::kolizja(Organizm* inny)
{
	return 0;
}

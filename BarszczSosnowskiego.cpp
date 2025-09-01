#include "Headery.h"

BarszczSosnowskiego::BarszczSosnowskiego(int x, int y, Swiat& sw) :Roslina(x, y, sw, "Barcscz Sosnowskiego", 10, -1, 'B')
{

	std::cout << nazwa << endl;
	sw.dodajOrganizm(this);
}

BarszczSosnowskiego::~BarszczSosnowskiego()
{
	cout << "Destruktor Barcscza Sosnowskiego " << endl;
}
void BarszczSosnowskiego::akcja()
{
    for (size_t i = 0; i < 2; i++)
    {
        int minX = this->getPolozenieX() - 1;
        int normY = this->getPolozenieY();
        int plusX = this->getPolozenieX() + 1;
        int normX = this->getPolozenieX();
        int minY = this->getPolozenieY() - 1;
        int plusY = this->getPolozenieY() + 1;
        if (minX < 0)
        {
            minX = this->world.getXKlatak() - 1;
        }
        else if (minX > this->world.getXKlatak() - 1)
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
   
        if (world.ktoStoiNaKlatkie(minX, normY) >= 0)
        {

            world.usunOrganizmByID(world.ktoStoiNaKlatkie(minX, normY));

        }
        if (world.ktoStoiNaKlatkie(plusX, normY) >= 0)
        {
            world.usunOrganizmByID(world.ktoStoiNaKlatkie(plusX, normY));

        }
        if (world.ktoStoiNaKlatkie(normX, plusY) >= 0)
        {
            world.usunOrganizmByID(world.ktoStoiNaKlatkie(normX, plusY));

        }
        if (world.ktoStoiNaKlatkie(normX, minY) >= 0)
        {
            world.usunOrganizmByID(world.ktoStoiNaKlatkie(normX, minY));
        }
        if (world.ktoStoiNaKlatkie(minX, minY) >= 0)
        {
            world.usunOrganizmByID(world.ktoStoiNaKlatkie(minX, minY));
        }
        if (world.ktoStoiNaKlatkie(minX, plusY) >= 0)
        {
            world.usunOrganizmByID(world.ktoStoiNaKlatkie(minX, plusY));
        }
        if (world.ktoStoiNaKlatkie(plusX, minY) >= 0)
        {
            world.usunOrganizmByID(world.ktoStoiNaKlatkie(plusX, minY));
        }
        if (world.ktoStoiNaKlatkie(plusX, plusY) >= 0)
        {
            world.usunOrganizmByID(world.ktoStoiNaKlatkie(plusX, plusY));
        }
    }
   

	
}

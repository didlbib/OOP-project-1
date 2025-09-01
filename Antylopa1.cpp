#include "Headery.h"

Antylopa1::Antylopa1(int x, int y, Swiat& sw, KierunekRuchu skierowanie)
	: Zwierze(x, y, sw, "Antylopa", 4, 4, 'A', 2, skierowanie)
{
	srand(time(NULL));
	std::cout << this->nazwa << endl;
	sw.dodajOrganizm(this);
}

Antylopa1::Antylopa1(int x, int y, Swiat& sw)
	: Zwierze(x, y, sw, "Antylopa", 4, 4, 'A', 2)
{
	srand(time(NULL));
	std::cout << this->nazwa << endl;
	
	sw.dodajOrganizm(this);
}

Antylopa1::~Antylopa1()
{
	std::cout << "Destructor Antylopa!  " << endl;
}

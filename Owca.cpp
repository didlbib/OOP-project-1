
#include "Headery.h"

Owca::Owca(int x, int y, Swiat& sw, KierunekRuchu skierowanie)
	:Zwierze(x, y, sw, "Owca", 4, 4, 'O', 1, skierowanie)
{
	std::cout << "owca"<<endl;
	sw.dodajOrganizm(this);
}

Owca::Owca(int x, int y, Swiat& sw) 
	:Zwierze(x, y, sw, "Owca", 4, 4, 'O', 1)
{
	std::cout << "owca" << endl;
	std::cout << "skierowanie randomowe" << endl;
	sw.dodajOrganizm(this);
}

//TODO 
Owca::~Owca()
{
	std::cout << "destructor owcy!!!  "  << endl;
}

//
//void Owca::kolizja()
//{
//}

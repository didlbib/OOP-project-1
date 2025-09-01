
#include "Headery.h"
Wilk::Wilk(int x, int y, Swiat& sw, KierunekRuchu skierowanie)
	:Zwierze(x, y, sw, "Wilk", 9, 5, 'W', 1, skierowanie)
{
	std::cout << this->nazwa<< endl;
	sw.dodajOrganizm(this);
}

Wilk::Wilk(int x, int y, Swiat& sw)
	:Zwierze(x, y, sw, "Wilk", 9, 5, 'W', 1)
{
	std::cout << this->nazwa << endl;
	
	sw.dodajOrganizm(this);
}

Wilk::~Wilk()
{
	std::cout << "Destructor wilk!  "<< endl;
	
}
int Wilk::kolizja(Organizm* inny)
{
	//TODO
	string a = typeid(*inny).name();
	if (a == "class Trawa" || a == "class Mlecz" || a == "class BarszczSosnowskiego" || a == "class WilczeJagody")
	{
		cout <<"Wilk nie je "<<typeid(*inny).name()<<" !!!"<<endl;
		return 0;
	}
	else {
		Zwierze::kolizja(inny);
	}
	
}
//
//void Wilk::kolizja()
//{
//}

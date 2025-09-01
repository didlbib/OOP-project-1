#include "Headery.h"

Zow::Zow(int x, int y, Swiat& sw, KierunekRuchu skierowanie)
	: Zwierze(x, y, sw, "¯ów", 2, 1, 'Z', 1, skierowanie)
{
	srand(time(NULL));
	std::cout << this->nazwa << endl;
	
	sw.dodajOrganizm(this);
}

Zow::Zow(int x, int y, Swiat& sw)
	: Zwierze(x, y, sw, "¯ów", 2, 1, 'Z', 1)
{
	srand(time(NULL));
	std::cout << this->nazwa << endl;
	sw.dodajOrganizm(this);
}

void Zow::akcja()
{
	int is_in_ruch = rand() % 4;
	//cout << is_in_ruch << endl;
	if (is_in_ruch==1)
	{
		Zwierze::akcja();
	}
	else
	{
		return;
	}
}

Zow::~Zow()
{
	std::cout << "Destructor Zow!  " << endl;
}

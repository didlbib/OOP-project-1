#include "Headery.h"

Mlecz::Mlecz(int x, int y, Swiat& sw) :Roslina(x, y, sw, "Mlecz", 0, 0, 'M')
{
	std::cout << nazwa <<x<< " " <<y<< endl;
	sw.dodajOrganizm(this);
}

void Mlecz::akcja()
{
	Roslina::akcja();
	Roslina::akcja();
	Roslina::akcja();
}

Mlecz::~Mlecz()
{
	cout << "Destruktor mlecz" << endl;
}

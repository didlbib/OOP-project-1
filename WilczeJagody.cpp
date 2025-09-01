#include "Headery.h"

WilczeJagody::WilczeJagody(int x, int y, Swiat& sw) :Roslina(x, y, sw, "Wilcze Jagody", 99, 0, 'J')
{
	std::cout << nazwa << endl;
	sw.dodajOrganizm(this);
}

WilczeJagody::~WilczeJagody()
{
	cout << "Destruktor Wilczej Jagody" << endl;
}

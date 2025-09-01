
#include "Headery.h"

Trawa::Trawa(int x, int y, Swiat& sw):Roslina(x, y, sw, "trawa", 0, 0, 'T')
{
	std::cout << nazwa << endl;
	sw.dodajOrganizm(this);
}

Trawa::~Trawa()
{
	cout << "Destruktor trawy" << endl;
}

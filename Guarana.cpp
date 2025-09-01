#include "Headery.h"

Guarana::Guarana(int x, int y, Swiat& sw):Roslina(x, y, sw, "Guaran", 0, 0, 'G')

{
	std::cout << nazwa << endl;
	sw.dodajOrganizm(this);
}

Guarana::~Guarana()
{
	cout << "Destruktor guaranu" << endl;
}

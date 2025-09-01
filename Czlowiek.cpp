#include "Headery.h"

Czlowiek::Czlowiek(int x, int y, Swiat& sw)
	: Zwierze(x, y, sw, "Cz³owiek", 5, 5, 'C', 1)
{

	std::cout << nazwa << endl;
	sw.dodajOrganizm(this);
	
}

Czlowiek::~Czlowiek()
{
	cout << "Destrucror cz³owieka" << endl;
}

void Czlowiek::akcja()
{
	RandRuch = false;
	
	cout << "WprowadŸ kierunek ruchu Cz³owieka:" << endl;
	char t;
	cin >> t;
	
	switch (t)
	{
	case 'w':
		skierowanie = polnoc;
		cout << "Cz³owiek idzie na pó³noc" << endl;
		break;
	case 'd':
		skierowanie = wschod;
		cout << "Cz³owiek idzie na wscód" << endl;
		break;
	case 's':
		skierowanie = polodnie;
		cout << "Cz³owiek idzie na po³dzieñ" << endl;
		break;
	case 'a':
		cout << "Cz³owiek idzie na zachod" << endl;
		skierowanie = zachod;
		break;
	case 'q':
		cout << "Specjalna umiejêtnoœæ Cz³owieka." << endl;
		
	}
	Zwierze::akcja();
}

#include"Headery.h"

Lis::Lis(int x, int y, Swiat& sw, KierunekRuchu skierowanie)
	: Zwierze(x, y, sw, "Lis", 3, 7, 'L', 1, skierowanie)
{
	std::cout << this->nazwa << endl;
	std::cout << skierowanie << endl;
	sw.dodajOrganizm(this);
}

Lis::Lis(int x, int y, Swiat& sw)
	: Zwierze(x, y, sw, "Lis", 3, 7, 'L', 1)
{

	std::cout << this->nazwa << endl;
	std::cout << "skierowanie randomowe" << endl;
	sw.dodajOrganizm(this);
}

void Lis::akcja()
{
	bool canGo = false;
	int proba_pojsc = 0;
	if (RandRuch)
	{

		
		if (RandRuch)
		{
			this->skierowanie = static_cast<KierunekRuchu>(rand() % 4);

		}
		do
		{
			
			if (this->skierowanie==0)
			{
				
				if (this->world.isKlatkaFree((this->getPolozenieX())-szybkosc, this->getPolozenieY(), this->getID()))
				{
					canGo = true;
					break;
				}
				else
				{
					if (!RandRuch)break;
					proba_pojsc++;
					skierowanie= wschod;
				}
			}else if (this->skierowanie == 1)
			{
				if (this->world.isKlatkaFree((this->getPolozenieX()) , this->getPolozenieY() + szybkosc, this->getID()))
				{
					canGo = true;
					break;
				}
				else
				{
					if (!RandRuch)break;
					proba_pojsc++;
					skierowanie = polodnie;
				}
			}
			else if (this->skierowanie == 2)
			{
				if (this->world.isKlatkaFree((this->getPolozenieX()) + szybkosc, this->getPolozenieY(), this->getID()))
				{
					canGo = true;
				
					break;
				}
				else
				{
					if (!RandRuch)break;
					proba_pojsc++;
					skierowanie = zachod;
				}
			}
			else if (this->skierowanie == 3 )
			{
				if (this->world.isKlatkaFree((this->getPolozenieX()), this->getPolozenieY()-szybkosc, this->getID()))
				{
					canGo = true;
					
					break;
				}
				else
				{
					break;
				}
			}
		} while (!canGo && proba_pojsc < 3);

	}
	if (canGo)
	{
	switch (this->skierowanie)
	{
	case 0:
		this->polozenieX -= szybkosc;
		if (polozenieX < 0)
		{
			polozenieX = this->world.getXKlatak() - 1;
		}
		break;
	case 1:
		this->polozenieY += szybkosc;
		if (polozenieY > this->world.getYKlatak() - 1)
		{
			polozenieY = 0;
		}
		break;
	case 2:
		this->polozenieX += szybkosc;
		if (polozenieX > this->world.getXKlatak() - 1)
		{
			polozenieX = 0;
		}
		break;
	case 3:
		this->polozenieY -= szybkosc;
		if (polozenieY < 0)
		{
			polozenieY = this->world.getYKlatak() - 1;
		}
		break;
	default:
		break;
	}
	}
}
int Lis::kolizja(Organizm* inny)
{
	//TODO
	string a = typeid(*inny).name();
	if (a == "class Trawa" || a == "class Mlecz" || a == "class BarszczSosnowskiego" || a == "class WilczeJagody")
	{
		cout << "Lis nie je " << typeid(*inny).name() << " !!!" << endl;
		return 0;
	}
	else {
		Zwierze::kolizja(inny);
	}

}
Lis::~Lis()
{
	cout << "destruktor lisy" << endl;
}

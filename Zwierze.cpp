
#include "Headery.h"

Zwierze::Zwierze(int x, int y, Swiat& sw, string name, int sila, int ininic, char symbol, int szybkosc, KierunekRuchu skierowanie) :
	Organizm(x, y, sw, name, sila, ininic, symbol), szybkosc(szybkosc), skierowanie(skierowanie), RandRuch(false)
{
	srand(time(NULL));
}

Zwierze::Zwierze(int x, int y, Swiat& sw, string name, int sila, int ininic, char symbol, int szybkosc):
	Organizm(x, y, sw, name, sila, ininic, symbol), szybkosc(szybkosc),RandRuch(true)
{
	srand(time(NULL));
}



Zwierze::~Zwierze()
{
}

void Zwierze::akcja()
{
	if (RandRuch)
	{
		this->skierowanie = static_cast<KierunekRuchu>(rand() % 4);
		
	}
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

int Zwierze::kolizja(Organizm* inny)
{
	if (typeid(*inny).name()== typeid(*this).name())
	{
		
		return 3;
		
	}
	else if (typeid(*inny).name() != typeid(*this).name())
	{

		
		
		if (inny->getSila()> this->getSila())
		{
			cout << "kolizja zniszczenia " << typeid(*inny).name() << " zniszcza " << typeid(*this).name() << endl;
			string s = (string)typeid(*this).name();
			if ( s== "class Zow")
			{
				if (inny->getSila() > 5)
				{
					cout << "kolizja zniszczenia !!!! " << typeid(*inny).name() << " zniszcza " << typeid(*this).name() << endl;
				}
				else {
					inny->setPolozenieX(inny->getPolozenieX() - 1);
					return 0;
				}

			}
			else if (s=="class Guarana")
			{
				cout << "Guarana uzmocnili: " << typeid(*inny).name() << endl;
				inny->setSila(inny->getSila()+3);
			}
			else if(s=="class WilczeJagody")
			{
				cout << "WilczeJagody zabili: " << typeid(*inny).name() << endl;
				this->world.usunOrganizmByID(inny->getID());
			}
			else if(s=="class BarszczSosnowskiego")
			{
				cout << "BarszczSosnowskiego zabili: " << typeid(*inny).name() << endl;
				this->world.usunOrganizmByID(inny->getID());
			}
			
			this->world.usunOrganizmByID(this->getID());
			return 1;
		}
		else if (inny->getSila() < this->getSila()) {
			cout << "kolizja zniszczenia " << typeid(*this).name() << " zniszcza " << typeid(*inny).name() << endl;
			string s = (string)typeid(*inny).name();
			if (s == "class Zow")
			{
				if (this->getSila() > 5)
				{
					cout << "kolizja zniszczenia !!!! " << typeid(*this).name() << " zniszcza " << typeid(*inny).name() << endl;
				}
				else {
					this->setPolozenieX(this->getPolozenieX() - 1);
					return 0;
				}

			}
			else if (s == "class Guarana")
			{
				cout << "Guarana uzmocnili: " << typeid(*this).name() << endl;
				this->setSila(this->getSila() + 3);
			}
			else if (s == "class WilczeJagody")
			{
				cout << "WilczeJagody zabili: " << typeid(*this).name() << endl;
				this->world.usunOrganizmByID(this->getID());
			}
			else if (s == "class BarszczSosnowskiego")
			{
				cout << "BarszczSosnowskiego zabili: " << typeid(*this).name() << endl;
				this->world.usunOrganizmByID(this->getID());
			}

			this->world.usunOrganizmByID(inny->getID());
			return 2;
		}
		else if (inny->getSila() == this->getSila()) {
			if (this->world.getZwierzeMbyID(this->ID) == this->world.getZwierzeMbyID(inny->getID()))
			{

			}
			else if (this->world.getZwierzeMbyID(this->ID) > this->world.getZwierzeMbyID(inny->getID())) {
				cout << "kolizja zniszczenia " << typeid(*inny).name() << " zniszcza " << typeid(*this).name() << endl;
				this->world.usunOrganizmByID(this->getID());
				return 1;
			}
			else if (this->world.getZwierzeMbyID(this->ID) < this->world.getZwierzeMbyID(inny->getID())) {
				cout << "kolizja zniszczenia " << typeid(*this).name() << " zniszcza " << typeid(*inny).name() << endl;
				this->world.usunOrganizmByID(inny->getID());
				return 2;
			}
		}
		
	}
	
	
}


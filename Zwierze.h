#ifndef ZWIERZE_H
#define ZWIERZE_H

using namespace std;
enum KierunekRuchu {
	polnoc,
	wschod,
	polodnie,
	zachod
};

class Zwierze :public Organizm
{
protected:
	int szybkosc;//klata per turn
	bool RandRuch;
	KierunekRuchu skierowanie;
public:
	Zwierze(int x, int y, Swiat& sw, string name, int sila, int ininic, char symbol, int szybkosc, KierunekRuchu kierunek);
	Zwierze(int x, int y, Swiat& sw, string name, int sila, int ininic, char symbol, int szybkosc);
	virtual ~Zwierze();
	void akcja();
	int kolizja(Organizm* inny) ;

};
#endif 

#ifndef WILK_H
#define WILK_H

class Wilk:public Zwierze
{
public:
	Wilk(int x, int y, Swiat& sw, KierunekRuchu skierowanie);
	Wilk(int x, int y, Swiat& sw);
	~Wilk()override;
	int kolizja(Organizm* inny);
	//void kolizja();
private:

};
#endif 

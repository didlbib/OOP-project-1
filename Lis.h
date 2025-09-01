#ifndef LIS_H
#define LIS_H
class Lis :public Zwierze
{
public:
	Lis(int x, int y, Swiat& sw, KierunekRuchu skierowanie);
	Lis(int x, int y, Swiat& sw);
	void akcja();
	int kolizja(Organizm* inny);
	~Lis();

private:

};

#endif
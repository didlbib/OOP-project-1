#ifndef ROSLINA_H
#define ROSLINA_H
class Trawa;
class Roslina :public Organizm
{
private:


public:
	Roslina(int x, int y, Swiat& sw, string name, int sila, int ininic, char symbol);
	virtual~Roslina();
	void akcja();
	int kolizja(Organizm* inny)override;
};
#endif

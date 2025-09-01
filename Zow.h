#ifndef ZOW_H
#define ZOW_H
class Zow:public Zwierze
{
public:
	Zow(int x, int y, Swiat& sw, KierunekRuchu skierowanie);
	Zow(int x, int y, Swiat& sw);
	void akcja();
	~Zow();

private:

};

#endif
#ifndef CZLOWIEK_H
#define CZLOWIEK_H
class Czlowiek:public Zwierze
{
public:
	Czlowiek(int x, int y, Swiat& sw);
	~Czlowiek();
	void akcja();
private:
	
};


#endif
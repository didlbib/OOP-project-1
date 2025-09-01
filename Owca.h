#ifndef OWCA_H
#define OWCA_H
class Owca :public Zwierze
{
public:
	Owca(int x, int y, Swiat& sw, KierunekRuchu skierowanie);
	Owca(int x, int y, Swiat& sw);
	~Owca()override;

	//void kolizja()override;

private:




};
#endif 
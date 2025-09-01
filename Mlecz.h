#ifndef MLECZ_H
#define MLECZ_H
class Mlecz:public Roslina
{
public:
	Mlecz(int x, int y, Swiat& sw);
	void akcja()override;
	~Mlecz();

private:

};

#endif 
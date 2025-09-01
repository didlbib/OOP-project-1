#ifndef ORGANIZM_H
#define ORGANIZM_H
using namespace std;
class Swiat;

class Organizm
{
protected:
	int sila;
	int inicjatywa;
	int polozenieY;
	int polozenieX;
	string nazwa;
	Swiat& world;
	char symbol;
	int ID;
	//TODO link on swiat
public:
	
	Organizm(int x, int y, Swiat &sw, string name, int sila, int ininic, char symbol);
	Organizm(Organizm &org);
	virtual ~Organizm();
	virtual void akcja() = 0;
	virtual int kolizja(Organizm* inny) = 0;

	int getInicjatywa() const;
	void setInicjatywa(int inicjatywa);

	int getPolozenieY() const;
	void setPolozenieY(int polozenieY);

	int getPolozenieX() const;
	void setPolozenieX(int polozenieX);

	string getNazwa() const;
	void setNazwa(string nazwa);

	char getSymbol() const;
	void setSymbol(char symbol);

    Swiat& getWorld() const;
    void setWorld(Swiat& world);

    int getID() const;
    void setID(int ID);

    int getSila() const;
    void setSila(int sila);

};
#endif
#ifndef SWIAT_H
#define SWIAT_H
using namespace std;
class Organizm;
//class Owca;
class Swiat
{
private:
	int xKlatak;
	int yKlatak;
	int IDcounter;
	char** matrixOut;
	int ilioscZwierzent;
	int temp1;
	vector <Organizm*> arr;
public:
	
	Swiat(int x, int y);
	Swiat(initializer_list<Organizm*> list, int x, int y);
	~Swiat();
	void wykonajTrue();

	void rysujSwiat() const;
	
	void dodajOrganizm(Organizm* add);
	void usunOrganizmByID(int id);
	int getZwierzeMbyID(int ID);
	void inkremIlioscZwierzent();
	void decremIlioscZwierzent();
	bool isKlatkaFree(int x, int y, int id);
	bool isKlatkaFreeRosl(int x, int y, int id);
	int ktoStoiNaKlatkie(int x, int y);
	int partition( int left, int right);
	void quicksort( int left, int right);

	int getXKlatak() const;
	void setXKlatak(int xKlatak);

	int getYKlatak() const;
	void setYKlatak(int yKlatak);

	int getIlioscZwierzent() const;
	void setIlioscZwierzent(int ilioscZwierzent);

};
#endif

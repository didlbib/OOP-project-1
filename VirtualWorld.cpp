
#include "Headery.h"


int main()
{
    int xK, yK;
    setlocale(LC_CTYPE, "Polish");
    cout << "WprowadŸ rozmiar X:" << endl;
    cin >> xK;
    cout << "WprowadŸ rozmiar Y:" << endl;
    cin >> yK;
    Swiat* las =new Swiat(xK,yK);
 
      new Guarana(1, 3, *las);
      
    new Owca(1,0,*las, wschod);
    new Owca(1, 2, *las, zachod);
    new Wilk(xK/2, yK/2-3, *las);
    new Antylopa1(3, 3, *las);
    new Owca(1, 1, *las);
    new Owca(xK/2,yK/2,*las);
    new Owca(xK / 3, yK / 2, *las);
    new Owca(xK / 4 , yK / 2, *las);
    new Owca(0, 2, *las);
    new BarszczSosnowskiego(xK/2-2 , yK / 2 - 2, *las);
    new Czlowiek(1, 5, *las);
    las->rysujSwiat();
    for (size_t i = 0; i < 10; i++)
    {
        las->wykonajTrue();
        las->rysujSwiat();
    }
    

      delete las;
}


#include "Headery.h"
using namespace std;

//TODO
Swiat::Swiat(initializer_list<Organizm*> list, int x, int y) :  arr(list), xKlatak(x), yKlatak(y) {
   
}
Swiat::Swiat(int x, int y) :xKlatak(x), yKlatak(y) {
    matrixOut = new char* [x];
    ilioscZwierzent = 0;
    IDcounter = 0;
    for (size_t i = 0; i < x; i++)
    {
        matrixOut[i] = new char[y];
        for (int j = 0; j < y; j++)
        {
            matrixOut[i][j] = '.';

        }
    }
};
Swiat::~Swiat() {
    for (size_t i = 0; i < ilioscZwierzent; i++)
    {
        
        delete arr[i];
    }
}
int Swiat::partition( int left, int right) {
    int pivotIndex = left + (right - left) / 2;
    Organizm* pivotValue = arr[pivotIndex];
    int i = left, j = right;
    Organizm* temp;
    while (i <= j) {
        while (arr[i]->getInicjatywa() > pivotValue->getInicjatywa()) {
            i++;
        }
        while (arr[j]->getInicjatywa() < pivotValue->getInicjatywa()) {
            j--;
        }
        if (i <= j) {
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }
    return i;
}
void Swiat::quicksort( int left, int right) {
    if (left < right) {
        int pivotIndex = partition( left, right);
        quicksort( left, pivotIndex - 1);
        quicksort( pivotIndex, right);
    }
}
void Swiat::wykonajTrue() {
    int i = 0;
     temp1 = ilioscZwierzent;
    quicksort(0, ilioscZwierzent - 1);
    while (temp1 >i)
    {
   
        
        arr[i]->akcja();
        for (size_t p = 0; p < ilioscZwierzent; p++)
        {
            if (i==p)
            {
                
            }else if (arr[i]->getPolozenieX()==arr[p]->getPolozenieX()&& arr[i]->getPolozenieY() == arr[p]->getPolozenieY())
            {
                
                int rez=arr[p]->kolizja(arr[i]);
               
                if (rez==0)
                {
                   
                }
                else if (rez==1)
                {
                    if (p>0)
                    {
                        p--;
                    }
                    
                }
                else if (rez == 2) {
                    
                    if (i>0)
                    {
                        i--;
                    }
                    temp1--;
                }
                else if(rez == 3)
                {
                    int x,y;
                 
                    string a = typeid(*arr[p]).name();
                    cout << "kolizja mno¿enia " << typeid(*arr[p]).name() << "+1" << endl;
                    //TODO!!!!!!!!!!!!!!!!!!!!!
                    if (this->isKlatkaFree(arr[p]->getPolozenieX() - 1, arr[p]->getPolozenieY() - 1, arr[p]->getID()))
                    {
                        x = arr[p]->getPolozenieX() - 1;
                        y = arr[p]->getPolozenieY() - 1;
                    }
                    else if (this->isKlatkaFree(arr[p]->getPolozenieX() + 1, arr[p]->getPolozenieY() - 1, arr[p]->getID()))
                    {
                        x = arr[p]->getPolozenieX() + 1;
                        y = arr[p]->getPolozenieY() - 1;
                    }
                    else if (this->isKlatkaFree(arr[p]->getPolozenieX() + 1, arr[p]->getPolozenieY() + 1, arr[p]->getID()))
                    {
                        x = arr[p]->getPolozenieX() + 1;
                        y = arr[p]->getPolozenieY() + 1;
                    }
                    else if (this->isKlatkaFree(arr[p]->getPolozenieX() - 1, arr[p]->getPolozenieY() + 1, arr[p]->getID()))
                    {
                        x = arr[p]->getPolozenieX() - 1;
                        y = arr[p]->getPolozenieY() + 1;
                    }
                    else
                    {
                        return;
                    }
                  
                  
                    if (a == "class Owca")
                    {
                        new Owca(x,y,*this);
                    }else  if (a == "class Wilk")
                    {
                        new Wilk(x, y, *this);
                    }else if (a == "class Zow")
                    {
                        new Zow(x, y, *this);
                    }else if (a == "class Antylopa")
                    {
                        new Antylopa1(x, y, *this);
                    }
                    else if (a == "class Lis")
                    {
                        new Lis(x,y, *this);
                    }
                }
                

               
            }
        }
        i++;
    }
}
void Swiat::rysujSwiat() const {
        for (size_t i = 0; i < xKlatak; i++)
        {
            for (int j = 0; j < yKlatak; j++)
            {
                matrixOut[i][j] = '.';

            }
        }
        for (int i = ilioscZwierzent-1; i >=0 ; i--)
        {
            if (arr[i]->getPolozenieX()<0) {
                arr[i]->setPolozenieX(this->xKlatak-1);
            }
            else if (arr[i]->getPolozenieX() > this->xKlatak)
            {
                arr[i]->setPolozenieX(0);
            }
            if (arr[i]->getPolozenieY() < 0)
            {
                arr[i]->setPolozenieY(this->yKlatak-1);
            }
            else if (arr[i]->getPolozenieY() > this->yKlatak) {
                arr[i]->setPolozenieY(0);
            }
            matrixOut[arr[i]->getPolozenieX()][arr[i]->getPolozenieY()] = arr[i]->getSymbol();

        }
        for (size_t i = 0; i < xKlatak; i++)
        {
            for (size_t n = 0; n < yKlatak; n++)
            {
                cout << matrixOut[i][n]<<" ";
            }
        cout << endl;
        }
        cout << endl;
}
void Swiat::dodajOrganizm(Organizm* add) {
    arr.push_back(add);
    
    add->setID(IDcounter);
    IDcounter++;
    ilioscZwierzent++;
}

void Swiat::usunOrganizmByID(int id)
{
    for (size_t i = 0; i < ilioscZwierzent; i++)
    {
        if (arr[i]->getID()==id)
        {
            arr[i]->~Organizm();
            arr.erase(arr.begin() + i);
            break;
        }
    }
    ilioscZwierzent--;
    temp1 = ilioscZwierzent;
}

int Swiat::getZwierzeMbyID(int ID)
{
    for (size_t i = 0; i < ilioscZwierzent; i++)
    {
        if (arr[i]->getID()==ID)
        {
            return i;
        }
    }
}

void Swiat::inkremIlioscZwierzent()
{
    ilioscZwierzent++;
}

void Swiat::decremIlioscZwierzent()
{
    ilioscZwierzent--;
}

bool Swiat::isKlatkaFree(int x, int y,int id)
{
    /*if (x<0)
    {
        x = this->xKlatak -1;
    }
    else if (x>this->xKlatak)
    {
        x = 0;
    }
    if (y < 0)
    {
        y = this->xKlatak-1;
    }
    else if (y > this->xKlatak)
    {
        y = 0;
    }*/
   
    for (size_t i = 0; i < ilioscZwierzent; i++)
    {
        if (arr[i]->getPolozenieX()==x&& arr[i]->getPolozenieY() == y&& arr[i]->getID()!=id)
        {
            //TODO!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
            string a = typeid(*arr[i]).name();
           
            if (a == "class Trawa"||a=="class Mlecz"||a=="class BarszczSosnowskiego"||a=="class WilczeJagody"||a=="class Guarana")
            {
                return true;
            }
           
            return false;
        }
    }
    return true;
}

bool Swiat::isKlatkaFreeRosl(int x, int y, int id)
{
    for (size_t i = 0; i < ilioscZwierzent; i++)
    {
        if (arr[i]->getPolozenieX() == x && arr[i]->getPolozenieY() == y && arr[i]->getID() != id)
        {
            //TODO!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
 
            return false;
        }
    }
    return true;
}

int Swiat::ktoStoiNaKlatkie(int x, int y)
{
    for (size_t i = 0; i < ilioscZwierzent; i++)
    {
        if (arr[i]->getPolozenieX() == x && arr[i]->getPolozenieY() == y)
        {
            return arr[i]->getID();
        }
    }
    return -1;
}



int Swiat::getXKlatak() const
{
    return xKlatak;
}

void Swiat::setXKlatak(int xKlatak)
{
    this->xKlatak = xKlatak;
}

int Swiat::getYKlatak() const
{
    return yKlatak;
}

void Swiat::setYKlatak(int yKlatak)
{
    this->yKlatak = yKlatak;
}


int Swiat::getIlioscZwierzent() const
{
    return ilioscZwierzent;
}

void Swiat::setIlioscZwierzent(int ilioscZwierzent)
{
    this->ilioscZwierzent = ilioscZwierzent;
}


#include<iostream>
using namespace std;

class Point // создание своего ТИПА!!!
{
private: // реализация объекта
    int x; // поле объекта
    int y; // поле объекта
    char s; // поле объекта

public: // интерфейс объекта

    Point() // конструктор без параметров называется конструктором по умолчанию.
    {
        cout << "Constructor by default\n";
        x = 0;
        y = 0;
        s = 'A';
    }

    Point(char z, int a, int b) // конструктор с параметрами
    {
        s = z;
        x = a;
        y = b;
        cout << "Constructer by 3 params\n";
    }



    void Print() // метод класса 
    {
        cout << x << "-> X: " << x << "\tY: " << y << endl;
    }
    void Init(char t, int _x, int _y) // метод класса 
    {
        s = t;
        x = _x;
        y = _y;
    }

    // методы аксессоры
    void SetSymbol(char sym)
    {
        s = sym;
    }
    char GetSymbol()
    {
        return s;
    }
    void SetX(int a)
    {
        if (a >= 0)
        {
            x = a;
        }
    }
    int GetX()
    {
        return x;
    }
   /* void SetY(int a)
    {
        if (a >= 0)
        {
            y = a;
        }
        int GetY();
        {
            return y
        }
    }*/
};
int main() // клент
{
    Point a; // вызов конструктора по умолчанию.
    a.Print();
        a.Init('A ', 10, -20);
        a.Print();

        Point b('B', 10, -20); // вызов конструктора по умолчанию 
        b.Print();

    //cout << sizeof(a) << endl; // 12

    /*a.Init('A', 10, -20);
    a.Print();

    b.Init('B', 5, 16);
    b.Print();
    a.SetSymbol('T');
    a.Print();
    char c = a.GetSymbol();
    cout << c;*/
}



    

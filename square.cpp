#include <iostream>
#include <cmath>
#include <ostream>

using namespace std;

class Square
{
public:
    float side;
    float diagonal()
    {
        return sqrt(2) * side;
    }
    float area()
    {
        return pow(side, 2);
    }
    float perimeter()
    {
        return side * 4;
    }
};

class Cube : public Square
{
public:
    float diagonal()
    {
        return sqrt(3) * side;
    }
    float area()
    {
        return 6 * Square::area();
    }
    float perimeter()
    {
        return 3 * Square::perimeter();
    }
    float volume()
    {
        return pow(side, 3);
    }

};

int main()
{
    int p1, p2;
    cout << "Введите количество квадратов: ";
    cin >> p1;
    cout << "Введите количество кубов: ";
    cin >> p2;

    if (p1 != 0)
    {
        Square squares[p1];
        float sum = 0;
        for (int i = 0; i < p1; i++)
        {
            cout << "Введите сторону квадрата №" << i+1 << ": ";
            cin >> squares[i].side;
            sum += squares[i].area();
        }

        cout << "Средняя площадь квадратов: " << sum / p1 << endl;
    }

    if (p2 != 0)
    {
        Cube cubes[p2];
        float max_area = 0;
        int maa = 0;
        for (int i = 0; i < p2; i++)
        {
            cout << "Введите сторону куба №" << i+1 << ": ";
            cin >> cubes[i].side;
            if (cubes[i].area() > max_area)
            {
                max_area = cubes[i].area();
                maa = 1;
            } else if (cubes[i].area() == max_area) {
                maa += 1;
            }
        }
        cout << "Количество кубов с максимальной площадью: " << maa << endl;
    }
    return 0;
}

#include <iostream>
using namespace std;

class Vecteur2D
{
private:
    double x, y;

public:
    Vecteur2D(double _x, double _y) : x(_x), y(_y) {}

    Vecteur2D operator+(const Vecteur2D &autre)
    {
        return Vecteur2D(x + autre.x, y + autre.y);
    }

    void afficher()
    {
        cout << "(" << x << ", " << y << ")" << endl
             << endl;
    }
};

int main(int argc, char const *argv[])
{
    Vecteur2D v1(9, 6);
    v1.afficher();
    Vecteur2D v2(6, 7);
    v2.afficher();

    Vecteur2D v3 = v1 + v2;

    v3.afficher();
    return 0;
}

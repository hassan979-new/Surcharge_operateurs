#include <iostream>
using namespace std;

class Produit
{
private:
    string nom;
    double prix;
    int quantite;

public:
    Produit(string n, double p, int q) : nom(n), prix(p), quantite(q) {}

    friend ostream &operator<<(ostream &os, const Produit &p);
};

ostream &operator<<(ostream &os, const Produit &p)
{
    os << "Produit: " << p.nom << " : " << endl
       << " -Prix: " << p.prix << endl
       << " -Quantit: " << p.quantite << endl;

    return os;
}

int main(int argc, char const *argv[])
{
    Produit p1("smartphone", 899.99, 14);
    Produit p2("cookies", 2.50, 25);
    Produit p3("jus", 6.00, 30);

    cout << p1 << endl;
    cout << p2 << endl;
    cout << p3 << endl;

    return 0;
}

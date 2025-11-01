#include <iostream>
using namespace std;

class Date
{
private:
    string jour, mois, annee;

public:
    Date(string j, string m, string a) : jour(j), mois(m), annee(a) {};

    bool operator==(const Date &autre) const
    {
        return (jour == autre.jour && mois == autre.mois && annee == autre.annee);
    }

    bool operator!=(const Date &autre)
    {
        return !(*this == autre);
    }

    void afficher()
    {
        cout << jour << "/" << mois << "/" << annee << endl;
    }
};

int main(int argc, char const *argv[])
{
    Date d1("29", "06", "2004");
    Date d2("30", "11", "1987");
    Date d3("11", "09", "2001");
    Date d4("11", "09", "2001");

    d1.afficher();
    d2.afficher();
    d3.afficher();
    d4.afficher();
    cout << endl;

    if (d1 == d2)
        cout << "d1 et d2 sont identiques." << endl;
    else
        cout << "d1 et d2 sont differentes." << endl;

    if (d1 != d3)
        cout << "d1 et d3 sont differentes." << endl;
    else
        cout << "d1 et d3 sont identiques." << endl;
    if (d3 == d4)
        cout << "d3 et d4 sont identiques." << endl;
    else
        cout << "d3 et d4 sont differentes." << endl;
    return 0;
}

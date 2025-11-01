#include <iostream>
using namespace std;

class Tableau
{
private:
    int *data;
    int taille;

public:
    Tableau(int t) : taille(t)
    {
        data = new int[t];
        for (size_t i = 0; i < size_t(taille); i++)
        {
            data[i] = 0;
        }
    }

    int getTaille()
    {
        return taille;
    }

    int &operator[](int index)
    {
        if (index < 0 || index >= taille)
        {
            cout << "index introuvable!" << endl;
            return data[0];
        }

        return data[index];
    }

    ~Tableau()
    {
        delete[] data;
    }
};

int main(int argc, char const *argv[])
{
    Tableau tab(5);

    for (size_t i = 0; i < size_t(tab.getTaille()); i++)
    {
        tab[i] = i * 2 + 1;
    }

    for (size_t i = 0; i < size_t(tab.getTaille()); i++)
    {
        cout << "tab[" << i << "] = " << tab[i] << endl;
    }

    tab[10] = 2345;

    return 0;
}

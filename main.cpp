#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Uczen {
private:
    string imie;
    string nazwisko;
    string klasa;
    int nr;

public:
    // wczytywanie danych ucznia z pliku
    void wczytaj(ifstream &plik)
    {
        plik>>imie>>nazwisko>>klasa>>nr;
    }

    // zapisywanie danych ucznia do pliku
    void zapisz(ofstream &plik)
    {
        plik<<imie<<" "<<nazwisko<<" "<<klasa<<" "<<nr<<endl;
    }

    // wypisywanie danych ucznia
    void wypisz()
    {
        cout<<imie<<" "<<nazwisko<<" "<<klasa<<" "<<nr<<endl;
    }

    // zwracanie nazwy klasy ucznia
    string pobierzKlase()
    {
        return klasa;
    }

    // zwracanie nazwiska ucznia
    string pobierzNazwisko()
    {
        return nazwisko;
    }

    // zwracanie numeru ucznia
    int pobierzNr()
    {
        return nr;
    }
};

class Grupa
{
private:
    string nazwa;
    vector<Uczen> uczniowie;

public:
    // ustawianie nazwy klasy
    Grupa(string n = "")
    {
        nazwa=n;
    }

    // zwracanie nazwy klasy
    string pobierzNazwe()
    {
        return nazwa;
    }

    // dodawanie ucznia do klasy
    void dodaj(Uczen u)
    {
        uczniowie.push_back(u);
    }

    // wypisywanie wszystkich uczniow z klasy
    void wypisz()
    {
        cout<<"\nKlasa: "<<nazwa<<endl;

        for (int i = 0; i < uczniowie.size(); i++)
        {
            uczniowie[i].wypisz();
        }
    }

    // wczytywanie uczniow z pliku
    void wczytaj(ifstream &plik)
    {
        Uczen u;

        while (plik.peek() != EOF)
        {
            u.wczytaj(plik);
            uczniowie.push_back(u);
        }
    }

    // zapisywanie uczniow do pliku
    void zapisz(ofstream &plik)
    {
        for (int i = 0; i < uczniowie.size(); i++)
        {
            uczniowie[i].zapisz(plik);
        }
    }

    // sortowanie uczniow wedlug nazwisk
    void sortuj() {
        sort(uczniowie.begin(), uczniowie.end(),
             [](Uczen a, Uczen b) {
                 return a.pobierzNazwisko() <
                        b.pobierzNazwisko();
             });
    }
};

class Szkola {
private:
    vector<Grupa> klasy;

public:

    // wczytywanie uczniow i przydzielanie ich do klas
    void wczytaj(string nazwaPliku) {
        ifstream plik(nazwaPliku);

        if (!plik)
        {
            cout << "nie mozna otworzyc pliku" << endl;
            return;
        }

        Uczen u;

        while (plik >> ws && !plik.eof())
        {
            u.wczytaj(plik);

            string nazwa = u.pobierzKlase();

            bool znaleziono = false;

            // sprawdzanie czy klasa juz istnieje
            for (int i = 0; i < klasy.size(); i++)
            {
                if (klasy[i].pobierzNazwe() == nazwa)
                {
                    klasy[i].dodaj(u);
                    znaleziono = true;
                    break;
                }
            }

            // tworzenie nowej klasy
            if (!znaleziono)
            {
                Grupa g(nazwa);
                g.dodaj(u);
                klasy.push_back(g);
            }
        }

        plik.close();
    }

    // sortowanie uczniow i klas
    void sortuj() {

        // sortowanie uczniow w kazdej klasie
        for (int i = 0; i < klasy.size(); i++) {
            klasy[i].sortuj();
        }

        // sortowanie klas wedlug numeru
        sort(klasy.begin(), klasy.end(),[](Grupa a, Grupa b)
             {
                 int nrA = stoi(a.pobierzNazwe());
                 int nrB = stoi(b.pobierzNazwe());
                 return nrA < nrB;
             });
    }

    // wypisywanie wszystkich klas i uczniow
    void wypisz() {
        for (int i=0;i<klasy.size(); i++)
        {
            klasy[i].wypisz();
        }
    }

    // zapisywanie posortowanych danych do pliku
    void zapisz(string nazwaPliku) {
        sortuj();
        ofstream plik(nazwaPliku);

        if(!plik)
        {
            cout<<"nie mozna otworzyc pliku"<<endl;
            return;
        }

        for(int i=0; i<klasy.size(); i++)
        {
            klasy[i].zapisz(plik);
            plik<<endl; // przerwa pomiedzy klasami
        }
        plik.close();
}
};

int main() {
    Szkola szkola;

    // wczytywanie uczniow z pliku
    szkola.wczytaj("uczniowie.txt");

    // sortowanie danych
    szkola.sortuj();

    // wypisywanie danych
    szkola.wypisz();

    // zapisywanie posortowanych danych
    szkola.zapisz("wynik.txt");

    return 0;
}

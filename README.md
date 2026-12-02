
# System zarządzania uczniami

## Opis programu
Program napisany w języku C++, służący do wczytywania, grupowania, sortowania, wyświetlania i zapisywania danych uczniów do plików tekstowych.

## Struktura programu

Program składa się z trzech klas:

### 1. Klasa Uczen
Przechowuje dane jednego ucznia:
- imię
- nazwisko
- klasę
- numer w dzienniku

Metody:
- `wczytaj()` - wczytuje dane ucznia z pliku.
- `zapisz()` - zapisuje dane ucznia do pliku.
- `wypisz()` - wyświetla dane ucznia.
- `pobierzKlase()` - zwraca nazwę klasy.
- `pobierzNazwisko()` - zwraca nazwisko ucznia.
- `pobierzNr()` - zwraca numer ucznia.

### 2. Klasa Grupa
Przechowuje uczniów jednej klasy za pomocą dynamicznego wektora `vector<Uczen>`.

Metody:
- `dodaj()` - dodaje ucznia do klasy.
- `wczytaj()` - wczytuje uczniów z pliku.
- `zapisz()` - zapisuje uczniów do pliku.
- `wypisz()` - wyświetla wszystkich uczniów z klasy.
- `sortuj()` - sortuje uczniów alfabetycznie według nazwisk.
- `pobierzNazwe()` - zwraca nazwę klasy.

### 3. Klasa Szkola
Przechowuje wszystkie klasy za pomocą dynamicznego wektora `vector<Grupa>`.

Metody:
- `wczytaj()` - wczytuje uczniów z pliku i przydziela ich do odpowiednich klas.
- `sortuj()` - sortuje klasy według numerów oraz uczniów według nazwisk.
- `wypisz()` - wyświetla wszystkie klasy i uczniów.
- `zapisz()` - zapisuje posortowane dane do pliku, oddzielając poszczególne klasy pustą linią.

## Format pliku wejściowego

Dane uczniów powinny znajdować się w pliku `uczniowie.txt`.

Każdy uczeń powinien być zapisany w osobnej linii według schematu:

`Imie Nazwisko Klasa Numer`

Przykład:

```text
Jan Kowalski 4Blo 12
Anna Nowak 3A 5
Piotr Wisniewski 4Blo 3
Adam Malinowski 3A 10
Ewa Zielinska 2B 7
```

## Sortowanie danych

Program wykonuje dwa rodzaje sortowania:

1. Klasy sortowane są według numeru klasy rosnąco.
2. Uczniowie w każdej klasie sortowani są alfabetycznie według nazwisk.

## Pliki programu

- `uczniowie.txt` - plik z danymi wejściowymi.
- `wynik.txt` - plik z posortowanymi danymi uczniów.

## Działanie programu

Po uruchomieniu programu wykonywane są następujące czynności:

1. Wczytanie danych z pliku `uczniowie.txt`.
2. Przydzielenie uczniów do odpowiednich klas.
3. Posortowanie klas i uczniów.
4. Wyświetlenie wszystkich danych na ekranie.
5. Zapisanie posortowanych danych do pliku `wynik.txt`.

## Technologie

- Język programowania: C++
- Biblioteki: `iostream`, `fstream`, `vector`, `string`, `algorithm`
- Wykorzystanie programowania obiektowego (OOP).
- Dynamiczne wektory `vector`.
- Operacje na plikach tekstowych.

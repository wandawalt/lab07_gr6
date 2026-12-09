#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void zadanie1();
void zadanie2_1();
void zadanie3();
void zadanie4();
float srednia(float* tablica, int rozmiar);
void zadanie5();




int main()
{
	zadanie1();
    zadanie2_1();
	zadanie3();
	zadanie4();
    zadanie5();
}

void zadanie1() {
	int liczba;
	int* wsk;

	wsk = &liczba;

	cout << "Podaj liczbe: ";
	cin >> *wsk;

	cout << "Wczytana liczba: " << liczba << endl;
}
void zadanie2_1() {
    int tablica[10] = { 0 };
    int* wsk = &tablica[0];

    for (int i = 0; i < 10; i++)
    {
        *(wsk + i) = 9;
    }

    for (int i = 0; i < 10; i++)
    {
        cout << *(wsk + i) << " ";
    }
}
void zadanie3() {
    int rozmiar;

    cout << "Podaj rozmiar tablicy: ";
    cin >> rozmiar;

    float* tablica = new float[rozmiar];

    for (int i = 0; i < rozmiar; i++)
    {
        tablica[i] = i;
    }

    float* wsk = &tablica[rozmiar - 1];

    while (1)
    {
        if (*wsk == 0)
        {
            break;
        }

        wsk--;
    }

    cout << "Wskaznik dotarl do poczatku tablicy." << endl;

    delete[] tablica;
}
float srednia(float* tablica, int rozmiar) {
    float suma = 0;

    for (int i = 0; i < rozmiar; i++)
    {
        suma += tablica[i];
    }

    return suma / rozmiar;
}
void zadanie4() {
    int rozmiar;

    cout << "Podaj rozmiar tablicy: ";
    cin >> rozmiar;

    srand(time(NULL));

    float* tablica = new float[rozmiar];

    for (int i = 0; i < rozmiar; i++)
    {
        tablica[i] = rand() % 100;
    }

    cout << "Elementy tablicy: " << endl;

    for (int i = 0; i < rozmiar; i++)
    {
        cout << tablica[i] << " ";
    }

    cout << "\nSrednia arytmetyczna: "
        << srednia(tablica, rozmiar) << endl;

    delete[] tablica;
}
void zadanie5() {
    int rozmiar;

    cout << "Podaj rozmiar tablic: ";
    cin >> rozmiar;

    int* tablica1 = new int[rozmiar];
    int* tablica2 = new int[rozmiar];
    int* suma = new int[rozmiar];
    int* iloczyn = new int[rozmiar];

    cout << "Podaj elementy pierwszej tablicy:" << endl;

    for (int i = 0; i < rozmiar; i++)
    {
        cin >> tablica1[i];
    }

    cout << "Podaj elementy drugiej tablicy:" << endl;

    for (int i = 0; i < rozmiar; i++)
    {
        cin >> tablica2[i];
    }

    for (int i = 0; i < rozmiar; i++)
    {
        suma[i] = tablica1[i] + tablica2[i];
        iloczyn[i] = tablica1[i] * tablica2[i];
    }

    cout << "\nSuma tablic:" << endl;

    for (int i = 0; i < rozmiar; i++)
    {
        cout << suma[i] << " ";
    }

    cout << "\nIloczyn tablic:" << endl;

    for (int i = 0; i < rozmiar; i++)
    {
        cout << iloczyn[i] << " ";
    }

    int min = tablica1[0];
    int max = tablica1[0];

    for (int i = 1; i < rozmiar; i++)
    {
        if (tablica1[i] < min)
        {
            min = tablica1[i];
        }

        if (tablica1[i] > max)
        {
            max = tablica1[i];
        }
    }

    cout << "\n\nRoznica max - min pierwszej tablicy: "
        << max - min << endl;

    delete[] tablica1;
    delete[] tablica2;
    delete[] suma;
    delete[] iloczyn;
}




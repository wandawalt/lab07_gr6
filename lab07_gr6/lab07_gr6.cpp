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
void zadanie6();
void zadanie8();
void zadanie12();


int main()
{
	/*zadanie1();
    zadanie2_1();
	zadanie3();
	zadanie4();
    zadanie5();
    zadanie6();*/
    zadanie8();
    zadanie12();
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

    cout << endl << "Podaj rozmiar tablicy: ";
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

void zadanie6() {
    int n;

    cout << "Podaj wymiar macierzy kwadratowej: ";
    cin >> n;

    int** A = new int* [n];
    int** B = new int* [n];
    int** C = new int* [n];

    for (int i = 0; i < n; i++)
    {
        A[i] = new int[n];
        B[i] = new int[n];
        C[i] = new int[n];
    }

    cout << "\nPodaj elementy pierwszej macierzy:" << endl;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> A[i][j];
        }
    }

    cout << "\nPodaj elementy drugiej macierzy:" << endl;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> B[i][j];
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    cout << "\nSuma macierzy:" << endl;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << C[i][j] << "\t";
        }

        cout << endl;
    }

    for (int i = 0; i < n; i++)
    {
        delete[] A[i];
        delete[] B[i];
        delete[] C[i];
    }

    delete[] A;
    delete[] B;
    delete[] C;
}
void zadanie8() {
    int x, y;

    cout << "Podaj wymiar x tablicy: ";
    cin >> x;
    cout << "Podaj wymiar y tablicy: ";
    cin >> y;

    int** A = new int* [x];
    for (int i = 0; i < x; i++)
    {
        A[i] = new int[y];
    }

    cout << "\nPodaj elementy macierzy:" << endl;

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            cout << "A[" << i << "][" << j << "] = ";
            cin >> A[i][j];
        }
    }

    int** T = new int* [y];

    for (int i = 0; i < y; i++)
    {
        T[i] = new int[x];
    }

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            T[j][i] = A[i][j];
        }
    }

    cout << "\nMacierz A:" << endl;

    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < y; j++)
        {
            cout << A[i][j] << "\t";
        }

        cout << endl;
    }

    cout << "\nMacierz transponowana T:" << endl;

    for (int i = 0; i < y; i++)
    {
        for (int j = 0; j < x; j++)
        {
            cout << T[i][j] << "\t";
        }

        cout << endl;
    }

    for (int i = 0; i < x; i++)
    {
        delete[] A[i];
    }

    delete[] A;

    for (int i = 0; i < y; i++)
    {
        delete[] T[i];
    }

    delete[] T;

}
void zadanie12() {
    int** tablica = new int* [10];

    for (int i = 0; i < 10; i++)
    {
        tablica[i] = new int[i + 1];
    }

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            tablica[i][j] = (i + 1) * (j + 1);
        }
    }

    cout << "TABLICZKA MNOZENIA DO 10" << endl << endl;

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << tablica[i][j] << "\t";
        }

        cout << endl;
    }

    for (int i = 0; i < 10; i++)
    {
        delete[] tablica[i];
    }

    delete[] tablica;
}



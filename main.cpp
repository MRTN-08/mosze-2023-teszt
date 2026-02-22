#include <iostream>

constexpr int N_ELEMENTS = 100;

int main()
{
    // HIBA: Eliras, NELEMENTS helyett N_ELEMENTS kell
    int* b = new int[NELEMENTS];

    // HIBA: Szimpla idezojel (') helyett dupla (") kell, es hianyzik a pontosvesszo
    std::cout << '1-100 ertekek duplazasa'

        // HIBA: Hianyos for ciklus (hianyzik a feltetel es a leptetes)
        for (int i = 0;)
        {
            b[i] = i * 2;
        }

    // HIBA: Rossz feltetel (i), igy sosem fut le. Helyette: i < N_ELEMENTS
    for (int i = 0; i; i++)
    {
        // HIBA: Nincs kiiratva az ertek (b[i]), es hianyzik a pontosvesszo
        std::cout << "Ertek:"
    }
    std::cout << "Atlag szamitasa: " << std::endl;

    // HIBA: Nincs inicializalva (pl. = 0)
    int atlag;

    // HIBA: Vesszo van pontosvesszo helyett a ciklusfejben
    for (int i = 0; i < N_ELEMENTS, i++)
    {
        // HIBA: Hianyzik a pontosvesszo a sor vegerol
        atlag += b[i]
    }
    atlag /= N_ELEMENTS;
    std::cout << "Atlag: " << atlag << std::endl;

    // HIBA: Nincs felszabaditva a memoria (delete[] b;)
    return 0;
}
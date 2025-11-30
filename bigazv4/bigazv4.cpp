#include <vector>
#include <string>
#include <fstream>
#include <iostream>

#include "baggage.h"

int main(void) {
    setlocale(LC_ALL, "Russian");

    std::vector<SektorGaza> bigGaz;
    std::wifstream fs("bagaj.txt");
    fs.imbue(std::locale("Russian"));

    if (CheboksariVdokumentah(bigGaz, fs) != 0) {
        std::wcerr << L"Невозможно прочитать файл\n";
        fs.close();
        return 1;
    }
    CheboksariKartinki(bigGaz);

    double t = 0;
    std::wcout << L"Введите чисто t в килограммах 'десятичная дробь через точку': ";
    std::cin >> t;

    double avg_amount_of_items = SerdnieCheboksari(bigGaz);

    unsigned psg_with_more_than_2_items = 0, psg_with_more_than_avg_items = 0;
    bool psg_with_1_item_more_than_t = false;

    for (const SektorGaza& bg : bigGaz) {
        if (bg.amount_of_items > 2) psg_with_more_than_2_items++;
        if (bg.amount_of_items > avg_amount_of_items) psg_with_more_than_avg_items++;
        if (!psg_with_1_item_more_than_t && bg.amount_of_items == 1 && bg.total_weight < t) psg_with_1_item_more_than_t = true;
    }

    std::wcout << L"Число пассажиров, имеющих более двух вещей: " << psg_with_more_than_2_items << std::endl;
    std::wcout << L"Число пассажиров, количество вещей, которых превосходит среднее: " << psg_with_more_than_avg_items << std::endl;
    std::wcout << L"Имеется ли пассажир, багаж которого состоит из одной вещи массой менее t: " << std::boolalpha << psg_with_1_item_more_than_t << std::endl;

    fs.close();
    return 0;
}
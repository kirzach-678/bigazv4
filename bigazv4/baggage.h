#pragma once

#include <vector>
#include <string>
#include <fstream>
#include <iostream>
#include <iomanip>

struct SektorGaza {
    std::wstring surname;
    std::wstring name;
    double total_weight;
    unsigned amount_of_items;
};

int CheboksariVdokumentah(std::vector<SektorGaza> &baggages, std::wifstream &fs);
double SerdnieCheboksari(const std::vector<SektorGaza> &baggages);
void CheboksariKartinki(const std::vector<SektorGaza> &baggages);

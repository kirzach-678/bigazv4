#include "baggage.h"

int baggage_read_from_fs(std::vector<Baggage> &baggages, std::wifstream &fs) {
    if (fs.is_open()) {
        std::wstring surname, name, amount_of_items_str, total_weight_str;
        while (fs >> surname >> name >> amount_of_items_str >> total_weight_str) {
            baggages.push_back(Baggage{
                .surname = surname,
                .name = name,
                .total_weight = std::stod(total_weight_str),
                .amount_of_items = (unsigned) std::stoul(amount_of_items_str)
            });
        }
        return 0;
    }
    else {
        return 1;
    }
}

double baggage_average_amount_of_items(const std::vector<Baggage> &baggages) {
    unsigned total_amount_of_items = 0;
    for (const Baggage &bg : baggages) total_amount_of_items += bg.amount_of_items;
    return (double) total_amount_of_items / baggages.size();
}

void baggage_print(const std::vector<Baggage> &baggages) {
    const int tab_size = 20;
    std::wcout << std::left;

    std::wcout
    << std::setw(tab_size) << L"Фамилия"
    << std::setw(tab_size) << L"Имя"
    << std::setw(tab_size) << L"Количество вещей"
    << std::setw(tab_size) << L"Общая масса"
    << std::endl;

    for (const Baggage &bg : baggages) {
        std::wcout
        << std::setw(tab_size) << bg.surname
        << std::setw(tab_size) << bg.name
        << std::setw(tab_size) << bg.amount_of_items
        << std::setw(tab_size) << bg.total_weight
        << std::endl;
    }
}

#include <iostream>
using namespace std;

enum Cuisine {
    UKRAINIAN,
    ZAKARPATTIAN,
    HUNGARIAN,
    SLOVAK
};

struct Restaurant {
    char name[30];
    int tables;
    char city[30];
    float ser;
    Cuisine cuisine;

    void showrest() {
        cout << "Інформація про ресторан:\n";
        cout << "Назва: " << name << "\n";
        cout << "Кількість столиків: " << tables << "\n";
        cout << "Місто: " << city << "\n";
        cout << "Середній чек: " << ser << " грн\n";

        cout << "Тип кухні: ";
        switch (cuisine) {
        case UKRAINIAN:    cout << "Українська"; break;
        case ZAKARPATTIAN: cout << "Закарпатська"; break;
        case HUNGARIAN:    cout << "Угорська"; break;
        case SLOVAK:       cout << "Словацька"; break;
        }
        cout << "\n";
    }

    bool serCheck() {
        return ser > 500;
    }
};

int main() {
    setlocale(LC_ALL, "Ukrainian");
    Restaurant r = {    
    "Zakarpatskyi Kredens",
    27,
    "Mukachevo, Ukraine",
    700,
    ZAKARPATTIAN,
    };


    r.showrest();

    if (r.serCheck()) {
        cout << "Висновок: ресторан дорогий.\n";
    }
    else {
        cout << "Висновок: ресторан недорогий.\n";
    }

    return 0;
}

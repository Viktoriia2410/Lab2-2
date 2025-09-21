#include <iostream>
#include <string>

int main() {
    setlocale(LC_ALL, ""); // для правильного виводу українських символів у деяких середовищах
    int n;
    std::cout << "Введіть номер трамвая: ";
    if (!(std::cin >> n)) {
        std::cerr << "Помилка вводу.\n";
        return 1;
    }

    std::string info;
    switch (n) {
    case 1:
        info = "Трамвай №1: Центр — Вокзал";
        break;
    case 2:
        info = "Трамвай №2: Площа Перемоги — Заводська";
        break;
    case 3:
        info = "Трамвай №3: Університет — Станція Південна";
        break;
    case 4:
        info = "Трамвай №4: Сонячний мікрорайон — Парк";
        break;
    case 5:
        info = "Трамвай №5: Мікрорайон Лісовий — Центральний ринок";
        break;
    default:
        info = "Маршрут для цього номера трамвая не знайдено.";
        break;
    }

    std::cout << info << std::endl;
    return 0;
}

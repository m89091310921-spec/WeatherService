#include "JsonService.h"
<<<<<<< HEAD
=======
#include "XmlService.h"
>>>>>>> feature-xml
#include <iostream>
#include <Windows.h>

int main() {
<<<<<<< HEAD
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    try {
        JsonService js;
        Weather w = js.getWeather("weather.json");
        w.display();
=======
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    try {
        std::cout << "=== JSON ===" << std::endl;
        JsonService js;
        Weather w1 = js.getWeather("weather.json");
        w1.display();

        std::cout << "\n=== XML ===" << std::endl;
        XmlService xs;
        Weather w2 = xs.getWeather("weather.xml");
        w2.display();
>>>>>>> feature-xml
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }
    return 0;
}
#include "JsonService.h"
#include "XmlService.h"
#include <iostream>

int main() {
    try {
        std::cout << "=== JSON ===" << std::endl;
        JsonService js;
        Weather w1 = js.getWeather("weather.json");
        w1.display();

        std::cout << "\n=== XML ===" << std::endl;
        XmlService xs;
        Weather w2 = xs.getWeather("weather.xml");
        w2.display();
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }
    return 0;
}
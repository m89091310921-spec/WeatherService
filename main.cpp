#include "JsonService.h"
#include <iostream>

int main() {
    try {
        JsonService js;
        Weather w = js.getWeather("weather.json");
        w.display();
    }
    catch (const std::exception& e) {
        std::cerr << "Ошибка: " << e.what() << std::endl;
    }
    return 0;
}
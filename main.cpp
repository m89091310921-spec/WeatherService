#include "JsonService.h"
#include <iostream>
#include <Windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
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
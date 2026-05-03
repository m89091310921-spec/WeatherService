#include "Weather.h"
#include <iostream>

Weather::Weather(std::string city, double lon, double lat,
    double temperature, std::string weather,
    double windSpeed, int clouds)
    : city(city), lon(lon), lat(lat), temperature(temperature),
    weather(weather), windSpeed(windSpeed), clouds(clouds) {
}

void Weather::display() const {
    std::cout << "Город: " << city << "\n"
        << "Координаты: (" << lat << ", " << lon << ")\n"
        << "Температура: " << temperature << "°C\n"
        << "Погода: " << weather << "\n"
        << "Скорость ветра: " << windSpeed << " м/с\n"
        << "Облачность: " << clouds << "%\n";
}
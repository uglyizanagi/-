#include <iostream>
#include <string>
#include <limits>
#include <locale>

int main() {
    // Устанавливаем локаль для поддержки русского языка
    setlocale(LC_ALL, "");

    std::string name;
    int age;

    // Ввод имени
    std::cout << "Введите имя: ";
    std::getline(std::cin, name);

    if (name.empty()) {
        std::cerr << "Ошибка: имя не может быть пустым!" << std::endl;
        return 1; // Завершаем программу с кодом ошибки
    }

    // Ввод возраста с проверкой
    std::cout << "Введите возраст: ";
    while (!(std::cin >> age) || age <= 0) {
        std::cerr << "Ошибка: возраст должен быть положительным числом. Попробуйте снова: ";
        std::cin.clear(); // сброс состояния ошибки
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // очистка ввода
    }

    // Вывод сообщения
    std::cout << "Привет, " << name << "! Тебе " << age << " лет." << std::endl;

    return 0;
}

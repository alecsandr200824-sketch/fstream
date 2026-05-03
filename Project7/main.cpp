#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <sstream>
#include <windows.h>

void pause()
{
    std::cout << "\nНажмите Enter для продолжения...";
    std::cin.ignore();
    std::cin.get();
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // ЗАДАНИЕ 1
    std::cout << "Задание 1: Запись в файл\n";

    std::ofstream outFile("numbers.txt");
    if (!outFile.is_open())
    {
        std::cerr << "Ошибка открытия файла numbers.txt\n";
        return 1;
    }

    std::vector<int> numbers;

    std::cout << "Введите 5 чисел:\n";
    for (int i = 0; i < 5; i++)
    {
        int num;
        std::cin >> num;
        numbers.push_back(num);
        outFile << num << std::endl;
    }

    outFile.close();

    pause();

    // ЗАДАНИЕ 2
    std::cout << "\nЗадание 2: Чтение из файла\n";

    std::ifstream inFile("numbers.txt");
    if (!inFile.is_open())
    {
        std::cerr << "Ошибка открытия файла numbers.txt\n";
        return 1;
    }

    int value;
    int sum = 0;

    while (inFile >> value)
    {
        std::cout << value << std::endl;
        sum += value;
    }

    inFile.close();

    std::cout << "Сумма: " << sum << std::endl;

    pause();

    // ЗАДАНИЕ 3
    std::cout << "\nЗадание 3: Фильтрация данных\n";

    std::ifstream inFile2("numbers.txt");
    std::ofstream evenFile("even.txt");

    if (!inFile2.is_open())
    {
        std::cerr << "Ошибка открытия numbers.txt\n";
        return 1;
    }

    if (!evenFile.is_open())
    {
        std::cerr << "Ошибка открытия even.txt\n";
        return 1;
    }

    while (inFile2 >> value)
    {
        if (value % 2 == 0)
        {
            evenFile << value << std::endl;
        }
    }

    inFile2.close();
    evenFile.close();

    pause();

    // ЗАДАНИЕ 4
    std::cout << "\nЗадание 4: Работа со строками\n";

    std::ifstream textFile("input.txt");
    std::ofstream resultFile("output.txt");

    if (!textFile.is_open())
    {
        std::cerr << "Ошибка открытия input.txt\n";
        return 1;
    }

    if (!resultFile.is_open())
    {
        std::cerr << "Ошибка открытия output.txt\n";
        return 1;
    }

    std::string line;
    int lineCount = 0;
    int wordCount = 0;

    while (std::getline(textFile, line))
    {
        lineCount++;

        std::stringstream ss(line);
        std::string word;

        while (ss >> word)
        {
            wordCount++;
        }
    }

    textFile.close();

    resultFile << "Количество строк: " << lineCount << std::endl;
    resultFile << "Количество слов: " << wordCount << std::endl;

    resultFile.close();

    pause();

    return 0;
}
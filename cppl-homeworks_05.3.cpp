#include <iostream>
#include <vector>
#include <sstream>
#include <algorithm>

class DivisibleByThreeCounter 
{
public:
    DivisibleByThreeCounter() : sum(0), count(0) {}

    void operator()(int number)
    {
        if (number % 3 == 0)
        {
            sum += number;
            count++;
        }
    }

    int get_sum() const
    {
        return sum;
    }

    int get_count() const
    {
        return count;
    }

private:
    int sum;   // Сумма чисел, делящихся на 3
    int count; // Количество чисел, делящихся на 3
};

int main()
{
    std::string input;
    std::vector<int> numbers;

    // Считываем строку с числами
    std::cout << "[IN]: ";
    std::getline(std::cin, input);

    // Используем строковый поток для разбивки строки на числа
    std::istringstream iss(input);
    int number;

    // Обрабатываем вводимые числа
    while (iss >> number)
    {
        numbers.push_back(number);
    }

    // Проверяем, если вектор пуст
    if (numbers.empty())
    {
        std::cout << "[OUT]: No numbers were entered." << std::endl;
        return 0;
    }

    // Создаем экземпляр функтора
    DivisibleByThreeCounter counter;

    // Используем std::for_each для обработки вектора
    std::for_each(numbers.begin(), numbers.end(), counter);

    // Выводим результаты
    std::cout << "[OUT]: get_sum() = " << counter.get_sum() << std::endl;
    std::cout << "[OUT]: get_count() = " << counter.get_count() << std::endl;

    return 0;
}
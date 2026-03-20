#include <iostream>
  
int main(int argc, char *argv[])
{
    std::string pathToFile;
    std::string pathToFolder;
    short numbers;
    
    //setlocale(LC_ALL, "Russian");

    if (argc == 4) 
    {
        pathToFile = argv[1];
        std::cout << "To file " << pathToFile << "\n"; //сомаются ру символы, а если кодировку указать -- выдает ошибку с переменной
        pathToFolder = argv[2];
        std::cout << "To folder " << pathToFolder << "\n";

        if (std::stoi(argv[3]) < 1 || std::stoi(argv[3]) > 999)
        {
            std::cout << "need 1 to 999\n";
            return 1;
        }
        else
        {
            numbers = std::stoi(argv[3]);
            std::cout << "Numbers " << numbers << "\n";
        }
    }
    else
    {
        std::cout << "3 parameters needed\n";
        return 1;
    }

    return 0;
}
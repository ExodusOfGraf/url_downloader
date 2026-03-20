#include <iostream>
#include <fstream>
#include <string>

void read_file(std::string pathToFile);

int main(int argc, char *argv[])
{
    static std::string pathToFile;
    static std::string pathToFolder;
    static short numbers;
    
    //setlocale(LC_ALL, "Russian");

    if (argc == 4) 
    {
        pathToFile = argv[1];
        std::cout << "To file " << pathToFile << "\n"; //ломаются ру символы, а если кодировку указать -- выдает ошибку с переменной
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
            read_file(pathToFile);
        }
    }
    else
    {
        std::cout << "3 parameters needed\n";
        return 1;
    }

    return 0;
}

void read_file(std::string pathToFile)
{
    //static int urls[]; 
    //std::ifstream fs(pathToFile, std::ios::in);

    std::ifstream file(pathToFile, std::ios::in);
    file.open(pathToFile, std::ios::in);
    if (!file.is_open())
    {
        std::cout << "Error opening \n";
        return;
    }
    else
    {
        std::cout << "File opened \n";
    }

    std::cout << "File closed\n";
    file.close();

}
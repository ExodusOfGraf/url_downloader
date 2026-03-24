#include <iostream>
#include <fstream>
#include <string>
using namespace std;
#include <vector>

void read_file(std::string& pathToFile, std::vector<std::string>& urls);

int main(int argc, char *argv[])
{
    static std::string pathToFile;
    static std::string pathToFolder;
    static short numbers;
    static std::vector<std::string> urls; //вектор для хранения юрл

    
    //setlocale(LC_ALL, "Russian");

    if (argc == 4) 
    {
        pathToFile = argv[1];
        std::cout << "To file " << pathToFile << "\n"; //ломаются ру символы, а если кодировку указать -- выдает ошибку с переменной.

        pathToFolder = argv[2];
        std::cout << "To folder " << pathToFolder << "\n";

        if (std::stoi(argv[3]) < 1 || std::stoi(argv[3]) > 999)
        {
            std::cout << "need 1 to 999\n";
            return 1;
        }
        else
        {
            /*
            std::cout << "------------\n";      отладка
            std::cout << urls.size() << "\n";
            std::cout << "------------\n";
            */
            numbers = std::stoi(argv[3]);
            std::cout << "Numbers " << numbers << "\n";
            read_file(pathToFile, urls);

            /*
            std::cout << "------------\n";      отладка
            std::cout << urls.size() << "\n";
            std::cout << "------------\n";  
            */ 
        }
    }
    else
    {
        std::cout << "3 parameters needed\n";
        return 1;
    }

    return 0;
}

void read_file(std::string& pathToFile, std::vector<std::string>& urls) //чтобы не выделяло память для новых копий, а работало с тем шо есть
{  
    //file.open(pathToFile, std::ios::in); // ТОЛЬКО МЕШАЕТ, выгружает весь файл в оперативу

    //std::vector<std::string> *get_urls = &urls; //
    //std::vector<std::string> urls_ref = *get_urls; // ссылка на вектор

    std::ifstream file(pathToFile, std::ios::in);

    if (!file.is_open())
    {
        std::cout << "Error opening \n";
    }
    else
    {
        std::cout << "File opened \n";
        int count = 0;
        std::string line;
        while (std::getline(file, line))
        {
            if (line.empty())
            {
                continue;
            }
            else
            {
                urls.push_back(line); // строка в конец
                count++;
            }
            
            //std::cout << urls[count - 1] << "\n";
            //std::cout << typeid(line).name() << std::endl;

        }
        std::cout << "Total lines: " << count << "\n";
        std::cout << "Total urls: " << urls.size() << "\n";
        
    }

    std::cout << "File closed\n";
    file.close();  

}
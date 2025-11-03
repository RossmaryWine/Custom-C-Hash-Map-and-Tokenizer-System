// include libraries here (STL not allowed)
#include <iostream>
#include <string>
#include "tokenize.h"
#include <sstream>


int main(){
    Hashmaptypeshi hashmap;
    std::string ask;
    std::string param;
    int size{};
    int ask2{};
    while (true){
        std::cin >> ask;
        if(ask == "create"){
            std::cin >> size;
            hashmap.create(size);
            std::cout << "success\n";
        }else if(ask == "insert"){
            std::cin >> param;
            bool res{hashmap.insert(param)};
            if(res){
                std::cout << "success\n";
            }else{
                std::cout << "failure\n";
            }
        }else if(ask == "tok"){
            std::cin >> param;
            int res{hashmap.tok(param)};
            std::cout << res << "\n";
        }else if(ask == "ret"){
            std::cin >> ask2;
            std::string res{hashmap.ret(ask2)};
            if(res == " "){
                std::cout << "N\\A\n";
            }else{
                std::cout << res << "\n";
            }
        }else if(ask == "exit"){
            break;
        }else if(ask == "tok_all"){
            std::cin.ignore();
            std::getline(std::cin, param);
            std::istringstream iss(param);
            std::string temp{};
            while(iss >> temp){
                int res{hashmap.tok(temp)};
                std::cout << res << " ";
            }
            std::cout << "\n";
        }else if(ask == "ret_all"){
            std::cin.ignore();
            std::getline(std::cin, param);
            std::istringstream iss(param);
            int temp{};
            while(iss >> temp){
                std::string res{hashmap.ret(temp)};
                if(res == " "){
                    std::cout << "N/A ";
                }else{
                    std::cout << res << " ";
                }
            }
            std::cout << "\n";
        }else if(ask == "print"){
            int ind{};
            std::cin >> ind;
            hashmap.print(ind);
        }else if(ask == "load"){
            std::cin >> param;
            hashmap.load(param);
        }else{
            std::cout << "no\n";
        }
    }
    return 0;
}// include libraries here (STL not allowed)
#include <iostream>
#include <string>
#include "tokenize.h"
#include <sstream>


int main(){
    Hashmaptypeshi hashmap;
    std::string ask;
    std::string param;
    int size{};
    int ask2{};
    while (true){
        std::cin >> ask;
        if(ask == "create"){
            std::cin >> size;
            hashmap.create(size);
            std::cout << "success\n";
        }else if(ask == "insert"){
            std::cin >> param;
            bool res{hashmap.insert(param)};
            if(res){
                std::cout << "success\n";
            }else{
                std::cout << "failure\n";
            }
        }else if(ask == "tok"){
            std::cin >> param;
            int res{hashmap.tok(param)};
            std::cout << res << "\n";
        }else if(ask == "ret"){
            std::cin >> ask2;
            std::string res{hashmap.ret(ask2)};
            if(res == " "){
                std::cout << "N\\A\n";
            }else{
                std::cout << res << "\n";
            }
        }else if(ask == "exit"){
            break;
        }else if(ask == "tok_all"){
            std::cin.ignore();
            std::getline(std::cin, param);
            std::istringstream iss(param);
            std::string temp{};
            while(iss >> temp){
                int res{hashmap.tok(temp)};
                std::cout << res << " ";
            }
            std::cout << "\n";
        }else if(ask == "ret_all"){
            std::cin.ignore();
            std::getline(std::cin, param);
            std::istringstream iss(param);
            int temp{};
            while(iss >> temp){
                std::string res{hashmap.ret(temp)};
                if(res == " "){
                    std::cout << "N/A ";
                }else{
                    std::cout << res << " ";
                }
            }
            std::cout << "\n";
        }else if(ask == "print"){
            int ind{};
            std::cin >> ind;
            hashmap.print(ind);
        }else if(ask == "load"){
            std::cin >> param;
            hashmap.load(param);
        }else{
            std::cout << "no\n";
        }
    }
    return 0;
}

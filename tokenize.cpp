#include "tokenize.h"
#include <forward_list>
#include <iostream>
#include <fstream>

Hashmaptypeshi::Hashmaptypeshi(){
        load_fac = 0;
        sizze = 0;
        cur_size = 0;
        v = {};
}

Hashmaptypeshi::~Hashmaptypeshi(){
    for(int i=0; i<v.size(); ++i){
        v[i] = "";
    }
    delete [] T;
    T = nullptr;
}

void Hashmaptypeshi::create(unsigned int num){
    T = new std::forward_list<std::pair<std::string, unsigned int>>[num];
    v.push_back(" ");
    sizze = num;
}

unsigned Hashmaptypeshi::hash(const std::string & str) {
    unsigned ans = 0;
    for (auto it = str.begin(); it != str.end(); ++it)
        ans = ans * 29 + *it;
    return ans % sizze;
}

bool Hashmaptypeshi::insert(std::string word){

    std::pair<std::string, unsigned int> p;
    if(!(sizeof(word))){
        return false;
    }

    for(int i=0; i < word.length(); i++){
        if(!(std::isalpha(word[i]))){
            return false;
        }
    }

    for(auto p : T[hash(word)]){
            if(p.first == word){
                return false;
            }
    }
    
    v.push_back(word); // T = hashmap
    p.first= word;
    p.second = v.size() - 1;
    T[hash(word)].push_front(p);

    cur_size++;
    if(float((cur_size)/sizze)*100 > 80){
        resizeloolinass();
    }
    return true;
}

void Hashmaptypeshi::resizeloolinass(){
    int new_size{sizze*2};
    int old_size{sizze};
    double new_count{};
    std::forward_list<std::pair<std::string, unsigned int>> *newt;
    newt = new std::forward_list<std::pair<std::string, unsigned int>>[new_size];
    sizze = new_size;
    for(int i=0;i<old_size;i++){
        for(auto p : T[i]){
            newt[hash(p.first)].push_front(p);
            new_count++;
        }
    }
    
    cur_size = new_count;

    delete [] T;
    T = newt;
}

void Hashmaptypeshi::load(std::string word){
    std::ifstream myfile;
    myfile.open(word);
      if(myfile.is_open()){
        std::string wordd{};
        while (myfile >> wordd)
        {
        insert(wordd);
        }
        std::cout << "success\n";
      }
      myfile.close();
}

int Hashmaptypeshi::tok(std::string word){
    bool cool{};
    int b{};

    for(auto p : T[hash(word)]){
            if(p.first == word){
                cool = true;
                b = p.second;
            }
    }
    return cool?b:-1;
}

std::string Hashmaptypeshi::ret(int num){
    if(num < v.size() && v[num] != "" ){
        return v[num];
    }else{
        return " ";
    }
}

void Hashmaptypeshi::print(int k){
    int count{};
    for(auto p : T[k]){
           std::cout << p.first << " ";
           count++;
    }
    if(count != 0){
        std::cout << "\n";
    }
}

#include<cstdlib>
#include<stdexcept>
#include<iostream>
#include<cmath>
#include <typeinfo>
#include <type_traits>
using namespace std;

#pragma once


template <typename Type>
class InternalChainHashTable {
private:
    class Cell {
        Type value;
        int next;
        bool free;

        Cell(){
            free = true;
            next = -1;
        }
    }

    Cell* table;

    int size;
    int amount;

    
    int hashFunc(Type x){
        return hash<Type>{}(x);
    }

    int hashCode(Type x){
        return hashFunc(x) % size;
    }

    int nextIndex(int i){
        return (i+1) % size;
    }


public:
    InternalChainHashTable(int size) {
        table = new Type[size]
        
        this->size = size;
        this->amount = 0;
    }
    InternalChainHashTable(int amountOfElements, int loadFactor) 
        : InternalChainHashTable(ceil((float)amountOfElements/(float)loadFactor)) {}
    ~InternalChainHashTable(){
        // do nothing
    }

    bool insert(Type x){
        int index = hashCode(x);

        int cur = index;
        while(!table[cur]->free || table[cur]->next != -1){
            cur = table[cur]->next;
            if(cur == index)
                return false;
        }
        if(table[cur]->free)
            table[cur]->value = x;
        else{
            int i=index;
            while(!table[i]->free || table[i]->next != -1)
                i = nextIndex(i);
            
        }
        


        int i = index;

    }

    bool remove(Type x){

    }

    Cell* search(Type x){

    }
};
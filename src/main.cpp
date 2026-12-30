#include<iostream>
#include "../include/storage/kv_store.hpp"

int main(){
    redislite::KVStore store;

    const auto& view = store;
    std::cout<<"Hello, Kavya! Welcome to RedisLite. Version 0.1.0\n";
    std::cout<<"Keys stored: "<<view.size()<<"\n";

    return 0;
}
#pragma once

#include<cstddef>
#include<optional>
#include<string>
#include<unordered_map>

namespace redislite{  //to prevent naming collisions
    class KVStore{
        private:
            std::unordered_map<std::string, std::string> data;

        public:
            void set(const std::string& key, const std::string& value);
            std::optional<std::string> get(const std::string& key) const;
            bool remove(const std::string& key);
            bool exists(const std::string& key) const;
            std::size_t size() const;
            void clear();
    };
}

//KVStore is a very generic name. 
//If another library or part of the project also defines a class KVStore
//the compiler would throw a redefinition error. 
#include "storage/kv_store.hpp"

namespace redislite{
    std::size_t KVStore::size() const{
        return data.size();
    }
}
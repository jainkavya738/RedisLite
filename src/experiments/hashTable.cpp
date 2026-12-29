#include<iostream>
#include<vector>
#include<string>
#include<utility>

class HashTable{
    private:
        int bucketCount, eleCount;

        using Entry = std::pair<std::string, std::string>;
        using Bucket = std::vector<Entry>;

        std::vector<Bucket> table;

        int hashFunction(const std::string& key) const{
            long long sum = 0; 
            for(unsigned char ch: key) sum += ch;

            return static_cast<int>(sum%bucketCount);
        }

    public:
        HashTable(int size){
            bucketCount = size, eleCount = 0;
            table.resize(size);
        }
        
        void insert(const std::string& key, const std::string& value){
            int idx = hashFunction(key);
            
            for(Entry& entry: table[idx]){
                if(entry.first == key){
                    entry.second= value;
                    return;
                }
            }

            table[idx].push_back({key, value});
            eleCount++;
        }

        std::string get(const std::string& key) const{
            int idx = hashFunction(key);

            for(const Entry& entry: table[idx]){
                if(key == entry.first) return entry.second;
            }

            return "NOT FOUND";
        }
        
        bool remove(const std::string& key){
            int idx = hashFunction(key);

            Bucket& bucket = table[idx];
            for(auto it = bucket.begin(); it != bucket.end(); ++it){
                if(it->first == key){
                    bucket.erase(it);
                    eleCount--;

                    return true;
                }
            }

            return false;
        }

        int size() const{
            return eleCount;
        }

        double loadFactor() const{
            return static_cast<double> (eleCount)/table.size();
        }

        void display() const{
            for(int i = 0; i < bucketCount; i++){
                std::cout<<"Bucket"<<i<<":";
                if(table[i].empty()) std::cout << " Empty";

                for(const Entry& entry : table[i]) std::cout << " (" << entry.first<< ", " << entry.second << ")";

                std::cout<<'\n';
            }
        }
};

int main(){
    HashTable ht(5);
    ht.insert("cat", "Animal");
    ht.insert("act", "Perform");
    ht.insert("dog", "Pet");
    ht.insert("a", "Alphabet");

    ht.display();

    return 0;
}

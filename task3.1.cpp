#include <iostream>
#include <vector>

template<typename Key, typename Value>
struct RegistryPair 
{
    Key key;
    Value value;

    RegistryPair(Key inKey, Value inValue) : key(inKey), value(inValue) {}
};

template<typename Key, typename Value>
class Registry
{
private:
    std::vector< RegistryPair<Key, Value>> elements;   

public:

    void Add(Key inKey, Value inValue)
    {
        RegistryPair<Key, Value>* data = new RegistryPair<Key, Value>(inKey, inValue);

        elements.push_back(*data);
        std::cout << "Element \"" << data->key << " : " << data->value << "\" is added.\n";
        delete data;
    }

    void Print()
    {
        for (auto it = elements.begin(); it != elements.end(); ++it)
        {
            std::cout << "Vector: " << it->key << " : " << it->value << "\n";
        }  
    }
   
    void Find(Key inKey)
    {
        int count = 0;
        for (auto it = elements.begin(); it != elements.end(); ++it)
        {
            if (it->key == inKey)
            {
                std::cout << "Element \"" << it->key << " : " << it->value << "\" is find.\n";
                ++count;
            }
        }
        if (count == 0)
        {
            std::cout << "No items with this key were found!" << std::endl;
        }
    }

    void Remove(Key inKey)
    {        
        for (auto it = elements.begin(); it != elements.end();)
        {
            if (it->key == inKey)
            {
                std::cout << "Element \"" << it->key << " : " << it->value << "\" is removed.\n";
                it = elements.erase(it);                
            }
            else
            {
                ++it;
            }
        }       
    }
};

int main()
{
    std::string command;
    std::string string;
    int integer;
    Registry<std::string, int> var1;
    Registry<std::string, double> var2;   

    std::cout << "Enter \"exit\" to terminate the program!" << std::endl;

    do {
        std::cout << "Enter command: ";
        std::cin >> command;

        if (command == "add")
        {
            std::string input;
            std::cout << "Enter var1 or var2: ";
            std::cin >> input;

            if (input == "var1")
            {
                std::cout << "Enter string: ";
                std::cin >> string;
                std::cout << "Enter int: ";
                std::cin >> integer;
                var1.Add(string, integer);
            }
            else  if (input == "var2")
            {
                std::cout << "Enter string: ";
                std::cin >> string;
                std::cout << "Enter fraction: ";
                std::cin >> integer;
                var2.Add(string, integer);
            }
        }
        else if (command == "remove")
        {
            std::cout << "Enter key: ";
            std::cin >> string;
            var1.Remove(string);
            var2.Remove(string);
        }
        else if (command == "print")
        {
            var1.Print();
            var2.Print();
        }
        else if (command == "find")
        {
            std::cout << "Enter key: ";
            std::cin >> string;

            var1.Find(string);
            var2.Find(string);
        }

    } while (command != "exit");

    return 0;
}
#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <unordered_map>
#include <utility>
#include <optional>


int main() {
    std::unordered_map<int, std::string> pageCache;

    pageCache[101] = "Header";
    pageCache[102] = "Data";

    std::cout << "\nCache lookup: " << pageCache.at(102) << '\n';

     std::optional<int> foundPage = 102;
    std::optional<int> missingPage = std::nullopt;

    if (foundPage.has_value()) {
        std::cout << "\nFound page: " << *foundPage << '\n';
    }

    if (!missingPage.has_value()) {
        std::cout << "Page not found\n";
    }


    return 0;
}
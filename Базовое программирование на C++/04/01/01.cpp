#include <iostream>
#include <fstream>
#include <string>

class Address {
    private:
        std::string city;
        std::string street;
        int house;
        int apartment;

    public:
        Address(const std::string& c, const std::string& s, int h, int a): city(c), street(s), house(h), apartment(a) {}

        std::string get_output_address() const {
            return city + ", " + street + ", " + std::to_string(house) + ", " + std::to_string(apartment);
        }
};

int main() {
    std::ifstream in("in.txt");
    if (!in) {
        std::cerr << "Не удалось открыть файл in.txt" << std::endl;
        return 1;
    }

    int n;
    in >> n;
    in.ignore();

    Address** addr = new Address*[n];

    for (int i = 0; i < n; ++i) {
        std::string city, street;
        int house, apartment;

        std::getline(in, city);
        std::getline(in, street);
        in >> house >> apartment;
        in.ignore();

        addr[i] = new Address(city, street, house, apartment);
    }
    in.close();

    std::ofstream out("out.txt");
    if (!out) {
        std::cerr << "Не удалось открыть файл out.txt" << std::endl;
        return 1;
    }

    out << n << std::endl;
    for (int i = n - 1; i >= 0; --i) {
        out << addr[i]->get_output_address() << std::endl;
        delete addr[i];
    }
    out.close();

    delete[] addr;
    return EXIT_SUCCESS;
}

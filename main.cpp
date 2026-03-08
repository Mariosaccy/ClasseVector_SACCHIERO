#include <iostream>
#include "Vector.h"

int main() {

    //  test costruttori
    std::cout << "=== costruttori ===" << std::endl;
    Vector vuoto;
    Vector conDimensione(5);
    std::cout << "vuoto: " << vuoto << std::endl;
    std::cout << "conDimensione(5): " << conDimensione << std::endl;

    // test push_back
    std::cout << "\n=== push_back ===" << std::endl;
    Vector v;
    v.push_back(30);
    v.push_back(10);
    v.push_back(50);
    v.push_back(20);
    v.push_back(40);
    std::cout << "v dopo push_back: " << v << std::endl;
    std::cout << "size: " << v.getSize() << ", capacity: " << v.getCapacity() << std::endl;

    // test sort e reverse
    std::cout << "\n=== sort e reverse ===" << std::endl;
    v.sort(true);
    std::cout << "v ordinato crescente: " << v << std::endl;
    v.sort(false);
    std::cout << "v ordinato decrescente: " << v << std::endl;
    v.reverse();
    std::cout << "v dopo reverse: " << v << std::endl;

    // test find e contains
    std::cout << "\n=== find e contains ===" << std::endl;
    std::cout << "find(20): indice " << v.find(20) << std::endl;
    std::cout << "find(99): indice " << v.find(99) << std::endl;
    std::cout << "contains(50): " << (v.contains(50) ? "si" : "no") << std::endl;
    std::cout << "contains(99): " << (v.contains(99) ? "si" : "no") << std::endl;

    // test copia
    std::cout << "\n=== costruttore di copia ===" << std::endl;
    Vector copia(v);
    std::cout << "copia: " << copia << std::endl;
    copia.push_back(99);
    std::cout << "copia dopo push_back(99): " << copia << std::endl;
    std::cout << "v originale (non modificato): " << v << std::endl;

    // test assegnazione
    std::cout << "\n=== operatore di assegnazione ===" << std::endl;
    Vector assegnato;
    assegnato = v;
    std::cout << "assegnato: " << assegnato << std::endl;
    assegnato = assegnato; // auto-assegnazione
    std::cout << "dopo auto-assegnazione: " << assegnato << std::endl;

    // test at e operator[]
    std::cout << "\n=== accesso elementi ===" << std::endl;
    std::cout << "v[0]: " << v[0] << std::endl;
    std::cout << "v.at(1): " << v.at(1) << std::endl;
    try {
        std::cout << v.at(100) << std::endl;
    } catch (const std::out_of_range& e) {
        std::cout << "eccezione catturata: " << e.what() << std::endl;
    }

    // test resize e reserve
    std::cout << "\n=== resize e reserve ===" << std::endl;
    v.resize(8);
    std::cout << "v dopo resize(8): " << v << std::endl;
    std::cout << "size: " << v.getSize() << ", capacity: " << v.getCapacity() << std::endl;
    v.reserve(20);
    std::cout << "v dopo reserve(20): " << v << std::endl;
    std::cout << "size: " << v.getSize() << ", capacity: " << v.getCapacity() << std::endl;

    // test pop_back e clear
    std::cout << "\n=== pop_back e clear ===" << std::endl;
    v.pop_back();
    std::cout << "v dopo pop_back: " << v << std::endl;
    v.clear();
    std::cout << "v dopo clear: " << v << std::endl;
    std::cout << "isEmpty: " << (v.isEmpty() ? "si" : "no") << std::endl;

    // test bonus
    std::cout << "\n=== bonus ===" << std::endl;
    Vector b;
    b.push_back(10);
    b.push_back(20);
    b.push_back(30);
    b.insert(1, 99);
    std::cout << "dopo insert(1, 99): " << b << std::endl;
    b.erase(2);
    std::cout << "dopo erase(2): " << b << std::endl;

    Vector b2(b);
    std::cout << "b == b2: " << (b == b2 ? "si" : "no") << std::endl;
    b2.push_back(999);
    std::cout << "b == b2 dopo push_back: " << (b == b2 ? "si" : "no") << std::endl;


    return 0;
}
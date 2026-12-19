#include "Matrix.h"
#include <fstream>
#include <stdexcept>

Matrix Matrix::readFromFile(const std::string& filename) {
    std::ifstream in(filename);
    if (!in)
        throw std::runtime_error("Skedari nuk u hap: " + filename);

    int r, c;
    if (!(in >> r >> c))
        throw std::runtime_error("Formati i skedarit është i gabuar (duhet: rreshtat kolonat).");

    Matrix m(r, c);
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j) {
            double value;
            if (!(in >> value))
                throw std::runtime_error("Mungojnë elemente në skedar.");
            m.set(i, j, value);
        }
    return m;
}
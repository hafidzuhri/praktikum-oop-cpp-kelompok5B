#include "AlatLaboratorium.hpp"
#include <limits>
#include <iomanip>



AlatLaboratorium::AlatLaboratorium(string n, string k, int j)
    : nama(n), kategori(k), jumlah(j < 0 ? 0 : j)
{
}

string AlatLaboratorium::getNama() const
{
    return nama;
}

void AlatLaboratorium::tampilkanInfo() const
{
    std::cout << std::left << std::setw(22) << nama << "| "
              << std::setw(18) << kategori << "| "
              << jumlah << '\n';
}

void AlatLaboratorium::tambahJumlah(int n)
{
    if (n <= 0 || n > std::numeric_limits<int>::max() - jumlah)
    {
        std::cout << "Jumlah penambahan tidak valid.\n";
        return;
    }

    jumlah += n;
}

void AlatLaboratorium::kurangiJumlah(int n)
{
    if (n <= 0 || n > jumlah)
    {
        std::cout << "Jumlah pengurangan tidak valid.\n";
        return;
    }

    jumlah -= n;
}

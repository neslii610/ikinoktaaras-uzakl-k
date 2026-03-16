#include <iostream>
#include <cmath>
using namespace std;

int main() {
    setlocale(LC_ALL, "Turkish");

    // Deðiþkenleri tanýmlayalým.
    double x1, y1, x2, y2, d;
    char virgul;

    // Birinci noktanýn koordinatlarýný (x1,y1) kullanýcýdan al.
    cout << "1. noktanýn koordinatlarýný (x1,y1) girin: ";
    cin >> x1 >> virgul >> y1;

    // Ýkinci noktanýn koordinatlarýný (x2,y2) kullanýcýdan al.
    cout << "2. noktanýn koordinatlarýný (x2,y2) girin: ";
    cin >> x2 >> virgul >> y2;

    // X ve Y eksenlerindeki farklarý hesapla.
    double xFarki = x2 - x1;
    double yFarki = y2 - y1;

    // Farklarýn karelerini pow() ile hesapla ve topla.
    double toplam = pow(xFarki, 2) + pow(yFarki, 2);

    // Çýkan toplamýn karekökünü sqrt() ile alarak mesafeyi (d) bul.
    d = sqrt(toplam);

    // Sonucu ekrana yazdýr.
    cout << "Ýki nokta arasýndaki uzaklýk: " << d << endl;

    return 0;
}

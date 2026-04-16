#include <iostream>
#include <cmath>
using namespace std;
class DonThuc{
private:
    double heSo;
    int soMu;
public:
    //Tao lap don thuc
    DonThuc(double h = 0, int m = 0) {
        heSo = h;
        soMu = m;
    }
    //Nhap va thay doi thong tin
    void nhap(){
        cout << "Nhap he so: ";
        cin >> heSo;
        cout << "Nhap so mu: ";
        cin >> soMu;
    }
    void setHeSo(double h){ heSo = h; }
    void setSoMu(int m){ soMu = m; }
    // Xuat thong tin
    void xuat() const{
        if(heSo == 0){
            cout << "0";
            return;
        }
        if(soMu == 0){
            cout << heSo;
        }else if(soMu == 1){
            cout << heSo << "x";
        }else{
            cout << heSo << "x^" << soMu;
        }
    }
    //Tinh gia tri don thuc voi gia tri x
    double tinhGiaTri(double x) const{
        return heSo * pow(x, soMu);
    }
    //Tinh dao ham
    DonThuc daoHam() const{
        if(soMu == 0) return DonThuc(0, 0);
        return DonThuc(heSo * soMu, soMu - 1);
    }
    //Tinh tong 2 don thuc
    DonThuc cong(DonThuc other) const{
        if(this->soMu != other.soMu){
            cout << "\nHai don thuc khong cung bac!" << endl;
            return DonThuc(0, 0);
        }
        return DonThuc(this->heSo + other.heSo, this->soMu);
    }
    int getSoMu() const{
        return soMu;
    }
};

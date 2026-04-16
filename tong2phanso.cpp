#include <iostream>
#include <cmath>
using namespace std;
class DonThuc{
private:
    double heSo;
    int soMu;
public:
    DonThuc(){
        heSo = 0;
        soMu = 0;
    }
    DonThuc(double a, int b){
        heSo = a;
        soMu = b;
    }
    void nhap(){
        cout << "Nhap he so: "; cin >> heSo;
        cout << "Nhap so mu: "; cin >> soMu;
    }
    void xuat() const{
        if (heSo == 0){
            cout << "0";
            return;
        }
        if (heSo == 1){
            if (soMu == 0) cout << "1";
        }else if(heSo == -1){
            cout << "-";
            if (soMu == 0) cout << "1"; 
        }else{
            cout << heSo;
        }
        if(soMu != 0){
            if(soMu == 1)cout << "x";
            else cout << "x^" << soMu;
        }
    }
    double getHeSo() const{ return heSo; }
    int getSoMu() const{ return soMu; }
};
void tinhVaXuatTong(DonThuc d1, DonThuc d2){
    cout << "\nKết quả tổng P(x) = ";
    if (d1.getSoMu() == d2.getSoMu()){
        double tongHeSo = d1.getHeSo() + d2.getHeSo();
        DonThuc ketQua(tongHeSo, d1.getSoMu());
        ketQua.xuat();
    }else{
        d1.xuat();
        if (d2.getHeSo() > 0){
            cout << " + ";
            d2.xuat();
        } else if (d2.getHeSo() < 0){
            cout << " ";
            d2.xuat();
        }
    }
    cout << endl;
}
int main(){
    DonThuc dt1, dt2;
    dt1.nhap();
    dt2.nhap();
    cout << "\ndt1 = "; dt1.xuat();
    cout << "\ndt2 = "; dt2.xuat();
    tinhVaXuatTong(dt1, dt2);
    return 0;
}
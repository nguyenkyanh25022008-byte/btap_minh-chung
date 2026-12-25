
#include <iostream>
#include <iomanip>
#include <cmath>
#include <sstream>
#include <string>
using namespace std;
const double GIA_BAC_1 = 1984;
const double GIA_BAC_2 = 2050;
const double GIA_BAC_3 = 2380;
const double THUE_GTGT = 0.08;

// Doc tung so cach nhau boi khoang trang hoac dau xuong dong.
bool nhapSoNguyen(int &giaTri)
{
    string chuoi;
    if (!(cin >> chuoi))
        return false;

    // Phai doc het chuoi de loai cac gia tri nhu 100abc hoac 1.5.
    istringstream duLieu(chuoi);
    return (duLieu >> giaTri) && duLieu.eof();
}

void chucNangChinh()
{
    int chiSoDau, chiSoCuoi;
    cout<<"Chi so dau: ";
    if (!nhapSoNguyen(chiSoDau))
    {
        cout<< "Chi so dau khong hop le"<< endl;
    }
    else if(chiSoDau < 0)
    {
        cout<< "Chi so dau khong duoc am" <<endl;
    }
    else
    {
        cout<<"Chi so cuoi: ";
        if (!nhapSoNguyen(chiSoCuoi))
        {
            cout << "Chi so cuoi khong hop le" <<endl;
        }
        else if(chiSoCuoi < 0)
        {
            cout<<"Chi so cuoi khong duoc am" <<endl;
        }
        else if(chiSoCuoi < chiSoDau)
        {
            cout << "Chi so cuoi nho hon chi so dau" <<endl;
        }
        else
        {
            int soKwh = chiSoCuoi - chiSoDau;
            int kwhBac1, kwhBac2, kwhBac3;
            if (soKwh <= 50)
            {
                kwhBac1 = soKwh;
                kwhBac2 = 0;
                kwhBac3 = 0;
            }
            else if (soKwh <= 100)
            {
                kwhBac1 = 50;
                kwhBac2 = soKwh - 50;
                kwhBac3 = 0;
            }
            else
            {
                kwhBac1 = 50;
                kwhBac2 = 50;
                kwhBac3 = soKwh - 100;
            }
            double tienBac1 = kwhBac1 * GIA_BAC_1;
            double tienBac2 = kwhBac2 * GIA_BAC_2;
            double tienBac3 = kwhBac3 * GIA_BAC_3;
            double tienDien = tienBac1 + tienBac2 + tienBac3;
            double thue = tienDien * THUE_GTGT;
            double tongPhaiTra = round(tienDien + thue);
            cout<< setprecision(12);
            cout<< "So dien tieu thu: " << soKwh << " kWh" << endl;
            cout<< "Bac 1: " << kwhBac1 << " kWh x " << GIA_BAC_1 << " = " << tienBac1 << endl;
            cout<< "Bac 2: " << kwhBac2 << " kWh x " << GIA_BAC_2 << " = " << tienBac2 << endl;
            cout<< "Bac 3: " << kwhBac3 << " kWh x " << GIA_BAC_3 << " = " << tienBac3 << endl;
            cout<< "Tien dien: " << tienDien << endl;
            cout<< "Thue GTGT 8%: " << thue << endl;
            cout<< "Tong phai tra: " << tongPhaiTra << " dong" << endl;
        }
    }
}
void hienThiQuyTac()
{
    cout<<"===== BANG GIA DIEN ====="<< endl;
    cout<<"Bac 1: tu 1 den 50 kWh      : " << GIA_BAC_1 << " dong/kWh"<< endl;
    cout<<"Bac 2: tu 51 den 100 kWh    : " << GIA_BAC_2 << " dong/kWh"<< endl;
    cout<<"Bac 3: tu 101 kWh tro len   : " << GIA_BAC_3 << " dong/kWh"<< endl;
    cout<<"Thue GTGT: 8% tien dien" << endl;
    cout<<"Tong phai tra lam tron den dong (tu 0.5 tro len lam tron len)"<< endl;
}
void chucNangMoRong()
{
    int soKwh;
    cout<<"Nhap so kWh: ";
    if (!nhapSoNguyen(soKwh))
    {
        cout<< "So kWh khong hop le"<< endl;
    }
    else if(soKwh < 0)
    {
        cout<<"So kWh khong duoc am"<< endl;
    }
    else if (soKwh == 0)
    {
        cout<<"Chua tieu thu kWh nao"<< endl;
    }
    else if (soKwh <= 50)
    {
        cout<< "Bac 1, don gia "<< GIA_BAC_1 << " dong/kWh"<< endl;
    }
    else if (soKwh <= 100)
    {
        cout<<"Bac 2, don gia "<< GIA_BAC_2 << " dong/kWh" << endl;
    }
    else
    {
        cout<<"Bac 3, don gia " << GIA_BAC_3 << " dong/kWh" << endl;
    }
}

int main()
{
    int luaChon;
    do
    {
        cout<<"========== MENU ==========" << endl;
        cout<<"1. Tinh tien dien" << endl;
        cout<<"2. Xem quy tac tinh/bang gia" << endl;
        cout<<"3. Tra cuu bac gia" << endl;
        cout<<"0. Thoat" << endl;
        cout<<"Nhap lua chon: ";
        if (!nhapSoNguyen(luaChon))
        {
            if (!cin)
                break;
            luaChon = -1;
        }
        switch (luaChon)
        {
        case 1:
            chucNangChinh();
            break;
        case 2:
            hienThiQuyTac();
            break;
        case 3:
            chucNangMoRong();
            break;
        case 0:
            cout<< "Tam biet" << endl;
            break;
        default:
            cout<< "Lua chon khong hop le" << endl;
        }
    } while (luaChon != 0 && !cin.eof());

    return 0;
}

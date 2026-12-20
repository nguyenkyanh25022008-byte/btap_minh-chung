#include <iostream>
using namespace std;
int main(){
  //B1. Khai báo biến
  int soBanh;
  double tiLe,duong,bo,bot;
  //B2. Nhập dữ liệu
  cout<<"Nhap so luong banh muon lam: ";
  cin>>soBanh;
  //B3. Tính tỉ lệ các thành phần
  tiLe = soBanh / 48.0;
  duong = 1.5 * tiLe;
  bo = 1 * tiLe;
  bot = 2.75 * tiLe;
  //B4. In kết quả ra màn hình
  cout<<"Duong: "<<duong<<" coc"<<endl;
  cout<<"Bo: "<<bo<<" coc"<<endl;
  cout<<"Bot: "<<bot<<" coc"<<endl;
  return 0;
}
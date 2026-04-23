#include"cTamGiac.h"
#include"ToaDo.h"
#include<iostream>
#include<cmath>
using namespace std;

int main() {
	cTamGiac tg;
	cout << "Nhap Tam Giac. " << endl;
	tg.Nhap();
	int k = tg.KiemTra();
	switch (k)
	{
	case 1:
		cout << "Khong Phai Tam Giac." << endl;
		break;
	case 2:
		cout << "Tam Giac Deu." << endl;
		break;
	case 3:
		cout << "Tam Giac Can." << endl;
		break;
	case 4:
		cout << "Tam Giac Vuong." << endl;
		break;
	case 5:
		cout << "Tam Giac Thuong." << endl;
		break;
	default:
		break;
	}
	cout << "Chu Vi: "; cout << tg.ChuVi() << endl;
	cout << "Dien Tich: "; cout << tg.DienTich() << endl;
	cout << "Tinh Tien: " << endl;
	float dx, dy;
	cout << "Nhap dx: "; cin >> dx;
	cout << "Nhap dy: "; cin >> dy;
	tg.TinhTien(dx, dy);
	tg.Xuat();
	float goc;
	cout << "Nhap goc: "; cin >> goc;
	tg.Quay(goc);
	tg.Xuat();
	float m;
	cout << "Nhap Hang So: "; cin >> m;
	tg.PhongTo(m);
	tg.Xuat();
	return 0;
}
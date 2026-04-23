#include"ToaDo.h"
#include<iostream>
using namespace std;

class cTamGiac {
private:
	ToaDo A, B, C;
public:
	void Nhap();
	void Xuat();
	void TinhTien(float dx, float dy);
	int KiemTra();
	void Quay(float goc);
	void PhongTo(float k);
	void ThuNho(float k);
	float ChuVi();
	float DienTich();

};
#include"cTamGiac.h"
#include<iostream>
#include<cmath>
using namespace std;

float KhoangCach(ToaDo p1, ToaDo p2) {
	return sqrt(pow(p1.getX() - p2.getX(), 2) + pow(p1.getY() - p2.getY(), 2));
}

void cTamGiac::Nhap() {
	cout << "Nhap Dinh A:\n "; A.Nhap();
	cout << "Nhap Dinh B:\n "; B.Nhap();
	cout << "Nhap Dinh C:\n "; C.Nhap();
}

void cTamGiac::Xuat() {
	cout << "Tam Giac Hop Boi:" << endl;
	A.Xuat(); cout << ", "; B.Xuat(); cout << ","; C.Xuat(); 
}

float cTamGiac::ChuVi() {
	return KhoangCach(A, B) + KhoangCach(A, C) + KhoangCach(B, C);
}


float cTamGiac::DienTich() {
	float a = KhoangCach(A, B);
	float b = KhoangCach(A, C);
	float c = KhoangCach(C, B);
	float p = ChuVi() / 2;
	return sqrt(p * (p - a) * (p - b) * (p - c));

}

int cTamGiac::KiemTra() {
const double M_PI = 3.14159265358979323846;
float a = KhoangCach(A, B); float b = KhoangCach(A, C); float c = KhoangCach(B, C);
if (a + b <= c || a + c <= b || c + b <= a) {
	return 1;
}
else if (a == b && b == c) {
	return 2;
}
else if (a == b && b != c) {
	return 3;
}
else if (abs(a * a + b * b - c * c < 0.01) || abs(a * a + c * c - b * b < 0.01) || abs(b * b + c * c - a * a < 0.01)) {
	return 4;
}
else { return 5; }
}

void cTamGiac::TinhTien(float dx, float dy) {
	A.TinhTien( dx, dy);
	B.TinhTien(dx, dy);
	C.TinhTien(dx, dy);
}

void cTamGiac::Quay(float goc) {
	A.Quay(goc);
	B.Quay(goc);
	C.Quay(goc);
}

void cTamGiac::PhongTo(float k) {
	A.TinhTien(A.getX() * (k - 1), A.getY() * (k - 1));
	B.TinhTien(B.getX() * (k - 1), B.getY() * (k - 1));
	C.TinhTien(C.getX() * (k - 1), C.getY() * (k - 1));

}

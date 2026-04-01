#include "VectorN.h"
#include <sstream>

VectorBase::VectorBase() : N(0), a(nullptr) {}

VectorBase::VectorBase(int n) {
    N = (n > 0) ? n : 0;
    a = (N > 0) ? new double[N] {0} : nullptr;
}

VectorBase::VectorBase(const VectorBase& other) {
    N = other.N;
    a = (N > 0) ? new double[N] : nullptr;
    for (int i = 0; i < N; i++) a[i] = other.a[i];
}

VectorBase::~VectorBase() {
    delete[] a;
}

ostream& operator<<(ostream& out, const VectorBase& v) {
    out << "(";
    for (int i = 0; i < v.N; i++)
        out << v.a[i] << (i == v.N - 1 ? "" : ", ");
    out << ")";
    return out;
}

istream& operator>>(istream& in, VectorBase& v) {
    for (int i = 0; i < v.N; i++) {
        cout << "  [" << i << "] = "; in >> v.a[i];
    }
    return in;
}

VectorPublic& VectorPublic::operator=(const VectorPublic& other) {
    if (this != &other) {
        delete[] a;
        N = other.N;
        a = (N > 0) ? new double[N] : nullptr;
        for (int i = 0; i < N; i++) a[i] = other.a[i];
    }
    return *this;
}

VectorPublic::operator string() const {
    stringstream ss;
    ss << "VectorPublic (N=" << N << ")";
    return ss.str();
}

VectorPublic& VectorPublic::operator++() {
    for (int i = 0; i < N; i++) a[i]++;
    return *this;
}

VectorPublic VectorPublic::operator++(int) {
    VectorPublic temp(*this);
    for (int i = 0; i < N; i++) a[i]++;
    return temp;
}

VectorPublic& VectorPublic::operator--() {
    for (int i = 0; i < N; i++) a[i]--;
    return *this;
}

VectorPublic VectorPublic::operator--(int) {
    VectorPublic temp(*this);
    for (int i = 0; i < N; i++) a[i]--;
    return temp;
}

VectorPublic operator+(const VectorPublic& v1, const VectorPublic& v2) {
    VectorPublic res(v1.N);
    for (int i = 0; i < v1.N; i++) res.a[i] = v1.a[i] + v2.a[i];
    return res;
}

VectorPublic operator-(const VectorPublic& v1, const VectorPublic& v2) {
    VectorPublic res(v1.N);
    for (int i = 0; i < v1.N; i++) res.a[i] = v1.a[i] - v2.a[i];
    return res;
}

double operator*(const VectorPublic& v1, const VectorPublic& v2) {
    double res = 0;
    for (int i = 0; i < v1.N; i++) res += v1.a[i] * v2.a[i];
    return res;
}

ostream& operator << (ostream& out, const VectorPrivate& v) {
    out << "Private" << (const VectorBase&)v; 
    return out;
}

istream& operator >> (istream& in, VectorPrivate& v) {
    in >> (VectorBase&)v;
    return in;
}
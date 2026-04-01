#pragma once
#include <iostream>
#include <string>

using namespace std;

class VectorBase {
protected:
    int N;
    double* a;

public:
    VectorBase();
    VectorBase(int n);
    VectorBase(const VectorBase& other);
    virtual ~VectorBase();

   
    friend ostream& operator << (ostream& out, const VectorBase& v);
    friend istream& operator >> (istream& in, VectorBase& v);
};

class VectorPublic : public VectorBase {
public:
    VectorPublic() : VectorBase() {}
    VectorPublic(int n) : VectorBase(n) {}
    VectorPublic(const VectorPublic& other) : VectorBase(other) {}

    VectorPublic& operator = (const VectorPublic& other);
    VectorPublic& operator ++ ();    
    VectorPublic operator ++ (int);  
    VectorPublic& operator -- ();
    VectorPublic operator -- (int);

   
    operator string() const;

    friend VectorPublic operator + (const VectorPublic& v1, const VectorPublic& v2);
    friend VectorPublic operator - (const VectorPublic& v1, const VectorPublic& v2);
    friend double operator * (const VectorPublic& v1, const VectorPublic& v2); // —кал€рний
};

class VectorPrivate : private VectorBase {
public:
    VectorPrivate() : VectorBase() {}
    VectorPrivate(int n) : VectorBase(n) {}
    VectorPrivate(const VectorPrivate& other) : VectorBase(other) {}

    VectorPrivate& operator = (const VectorPrivate& other);
    VectorPrivate& operator ++ ();
    VectorPrivate operator ++ (int);

    friend ostream& operator << (ostream& out, const VectorPrivate& v);
    friend istream& operator >> (istream& in, VectorPrivate& v);

    friend VectorPrivate operator + (const VectorPrivate& v1, const VectorPrivate& v2);
};

#pragma pack(push, 1)
struct VectorN_Packed {
    int N;
    double* a;
};
#pragma pack(pop)
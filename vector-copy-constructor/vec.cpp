#include <iostream>

using namespace std;

class Vec {
public:
    Vec();
    Vec(int);
    ~Vec();
    Vec(const Vec&);
    double& operator [] (int);

private:
    int array_limit;
    double* pointer_to_data;
};

Vec::Vec()
{
    array_limit = 0;
    pointer_to_data = 0;
}

Vec::Vec(int a)
{
    array_limit = a;

    pointer_to_data = new double[array_limit];

    for (int i = 0; i != array_limit; ++i) {
        pointer_to_data[i] = 0.0;
    }
}

Vec::~Vec()
{
    delete[] pointer_to_data;
    pointer_to_data = 0;
}

Vec::Vec(const Vec& vec_to_copy)
{
    array_limit = vec_to_copy.array_limit;

    pointer_to_data = new double[array_limit];

    for (int i = 0; i != array_limit; ++i) {
        pointer_to_data[i] = vec_to_copy.pointer_to_data[i];
    }
}

double& Vec::operator[](int i)
{
    return pointer_to_data[i];
}

int main()
{
    Vec v1(1);

    v1[0] = 2.0;

    Vec v2(v1);

    v2[0] = 4.0;

    cout << v1[0] << " " << v2[0] << endl;

    return 0;
}

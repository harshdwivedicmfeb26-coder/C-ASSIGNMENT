#include <iostream>
using namespace std;

class Matrix
{
private:
    int rows, cols;
    int **data;

public:

    // Constructor
    Matrix(int r = 2, int c = 2)
    {
        rows = r;
        cols = c;

        data = new int*[rows];
        for(int i = 0; i < rows; i++)
        {
            data[i] = new int[cols];
        }
    }

    // Destructor
    ~Matrix()
    {
        for(int i = 0; i < rows; i++)
        {
            delete[] data[i];
        }
        delete[] data;
    }

    // Operator >> for input
    friend istream& operator>>(istream &in, Matrix &m)
    {
        for(int i = 0; i < m.rows; i++)
        {
            for(int j = 0; j < m.cols; j++)
            {
                in >> m.data[i][j];
            }
        }
        return in;
    }

    // Operator << for display
    friend ostream& operator<<(ostream &out, const Matrix &m)
    {
        for(int i = 0; i < m.rows; i++)
        {
            for(int j = 0; j < m.cols; j++)
            {
                out << m.data[i][j] << " ";
            }
            out << endl;
        }
        return out;
    }

    // Operator + for matrix addition
    Matrix operator+(const Matrix &m)
    {
        Matrix result(rows, cols);

        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
            {
                result.data[i][j] = data[i][j] + m.data[i][j];
            }
        }

        return result;
    }

    // Operator == for comparison
    bool operator==(const Matrix &m)
    {
        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
            {
                if(data[i][j] != m.data[i][j])
                {
                    return false;
                }
            }
        }
        return true;
    }
};

int main()
{
    int r, c;

    cout << "Enter rows and columns: ";
    cin >> r >> c;

    Matrix m1(r, c), m2(r, c);

    cout << "Enter matrix 1 elements:" << endl;
    cin >> m1;

    cout << "Enter matrix 2 elements:" << endl;
    cin >> m2;

    Matrix m3 = m1 + m2;

    cout << endl;
    cout << "Matrix 1:" << endl;
    cout << m1;

    cout << "Matrix 2:" << endl;
    cout << m2;

    cout << "Matrix Addition (m1 + m2):" << endl;
    cout << m3;

    if(m1 == m2)
        cout << "Matrices are equal" << endl;
    else
        cout << "Matrices are not equal" << endl;

    return 0;
}
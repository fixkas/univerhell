#include <iostream>
using namespace std;

class Quadrilateral {
  protected:
    double x[4];
    double y[4];

    void printVertices() const {
      for (int i = 0; i < 4; i++) {
        cout << "Point " << i + 1 << ": ("
          << x[i] << ", " << y[i] << ")" << endl;
      }
    }

  public:
    Quadrilateral(const double a[4], const double b[4]) {
      for (int i = 0; i < 4; i++) {
        x[i] = a[i];
        y[i] = b[i];
      }
    }

    virtual void display() const {
      cout << "\nQuadrilateral:\n";
      printVertices();
    }

    virtual ~Quadrilateral() {}
};

class Trapezoid : public Quadrilateral {
  public:
    Trapezoid(const double a[4], const double b[4])
      : Quadrilateral(a, b) {
      }

    void display() const override {
      cout << "\nTrapezoid:\n";
      printVertices();
    }
};

class Parallelogram : public Trapezoid {
  public:
    Parallelogram(const double a[4], const double b[4])
      : Trapezoid(a, b) {
      }

    void display() const override {
      cout << "\nParallelogram:\n";
      printVertices();
    }
};

class Rectangle : public Parallelogram {
  public:
    Rectangle(const double a[4], const double b[4])
      : Parallelogram(a, b) {
      }

    void display() const override {
      cout << "\nRectangle:\n";
      printVertices();
    }
};

class Square : public Rectangle {
  public:
    Square(const double a[4], const double b[4])
      : Rectangle(a, b) {
      }

    void display() const override {
      cout << "\nSquare:\n";
      printVertices();
    }
};

int main() {

  double qx[4] = {0, 4, 3, 0};
  double qy[4] = {0, 0, 2, 3};

  double tx[4] = {0, 4, 3, 1};
  double ty[4] = {0, 0, 2, 2};

  double px[4] = {0, 4, 5, 1};
  double py[4] = {0, 0, 2, 2};

  double rx[4] = {0, 4, 4, 0};
  double ry[4] = {0, 0, 2, 2};

  double sx[4] = {0, 2, 2, 0};
  double sy[4] = {0, 0, 2, 2};

  Quadrilateral q(qx, qy);
  Trapezoid t(tx, ty);
  Parallelogram p(px, py);
  Rectangle r(rx, ry);
  Square s(sx, sy);

  q.display();
  t.display();
  p.display();
  r.display();
  s.display();

  cout << "\n\npress enter to exit...";

  cin.get();
  return 0;
}

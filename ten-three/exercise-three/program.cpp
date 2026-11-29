#include <iostream>
#include <string>
using namespace std;

const double PI = 3.14159;

class Shape {
  protected:
    string name;

  public:
    Shape(string n) {
      name = n;
    }

    virtual void show() const = 0;

    virtual ~Shape() {}
};

class TwoDime : public Shape {
  public:
    TwoDime(string n) : Shape(n) {
    }
};

class ThreeDime : public Shape {
  public:
    ThreeDime(string n) : Shape(n) {
    }
};

class Circle : public TwoDime {
  private:
    double radius;

  public:
    Circle(double r) : TwoDime("Circle") {
      radius = r;
    }

    void show() const override {
      cout << name << " Area = "
        << PI * radius * radius << endl;
    }
};

class Rectangle2D : public TwoDime {
  private:
    double width, height;

  public:
    Rectangle2D(double w, double h)
      : TwoDime("Rectangle") {
        width = w;
        height = h;
      }

    void show() const override {
      cout << name << " Area = "
        << width * height << endl;
    }
};

class Triangle : public TwoDime {
  private:
    double baseLength, height;

  public:
    Triangle(double b, double h)
      : TwoDime("Triangle") {
        baseLength = b;
        height = h;
      }

    void show() const override {
      cout << name << " Area = "
        << 0.5 * baseLength * height << endl;
    }
};

class Sphere : public ThreeDime {
  private:
    double radius;

  public:
    Sphere(double r) : ThreeDime("Sphere") {
      radius = r;
    }

    void show() const override {
      cout << name << " Volume = "
        << (4.0 / 3.0) * PI * radius * radius * radius
        << endl;
    }
};

class Cube : public ThreeDime {
  private:
    double side;

  public:
    Cube(double s) : ThreeDime("Cube") {
      side = s;
    }

    void show() const override {
      cout << name << " Volume = "
        << side * side * side << endl;
    }
};

class Cylinder : public ThreeDime {
  private:
    double radius, height;

  public:
    Cylinder(double r, double h)
      : ThreeDime("Cylinder") {
        radius = r;
        height = h;
      }

    void show() const override {
      cout << name << " Volume = "
        << PI * radius * radius * height
        << endl;
    }
};

int main() {

  Circle c(3);

  Rectangle2D r(4, 5);

  Triangle t(3, 4);

  Sphere s(2);

  Cube cu(3);

  Cylinder cy(2, 5);

  Shape* shapes[] = {
    &c, &r, &t, &s, &cu, &cy
  };

  for (int i = 0; i < 6; i++) {
    shapes[i]->show();
  }

  cout << "\n\npress enter to exit...";

  cin.get();
  return 0;
}

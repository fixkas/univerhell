#include <iostream>
#include <string>
using namespace std;

class Bicycle {
  private:
    string brand;
    int gears;
    int speed;

  public:
    Bicycle(string b, int g) {
      brand = b;
      gears = g;
      speed = 0;
    }

    void accelerate(int amount) {
      speed += amount;
    }

    void brake(int amount) {
      speed -= amount;
      if (speed < 0)
        speed = 0;
    }

    virtual void show() const {
      cout << "Brand: " << brand << endl;
      cout << "Gears: " << gears << endl;
      cout << "Speed: " << speed << endl;
    }

    virtual ~Bicycle() {}
};

class MountainBike : public Bicycle {
  private:
    int suspension;

  public:
    MountainBike(string b, int g, int s)
      : Bicycle(b, g) {
        suspension = s;
      }

    void show() const override {
      cout << "\nMountain Bike:\n";
      Bicycle::show();
      cout << "Suspension: " << suspension << " mm" << endl;
    }
};

class RoadBike : public Bicycle {
  private:
    string handlebar;

  public:
    RoadBike(string b, int g, string h)
      : Bicycle(b, g) {
        handlebar = h;
      }

    void show() const override {
      cout << "\nRoad Bike:\n";
      Bicycle::show();
      cout << "Handlebar: " << handlebar << endl;
    }
};

class ElectricBike : public Bicycle {
  private:
    int battery;

  public:
    ElectricBike(string b, int g, int bat)
      : Bicycle(b, g) {
        battery = bat;
      }

    void show() const override {
      cout << "\nElectric Bike:\n";
      Bicycle::show();
      cout << "Battery: " << battery << " Wh" << endl;
    }
};

int main() {

  Bicycle bike("Generic", 6);

  MountainBike mountain("Trek", 18, 120);

  RoadBike road("Giant", 16, "Drop");

  ElectricBike electric("Specialized", 8, 500);

  bike.accelerate(10);
  mountain.accelerate(15);
  road.accelerate(20);
  electric.accelerate(25);

  Bicycle* bikes[] = {
    &bike, &mountain, &road, &electric
  };

  for (int i = 0; i < 4; i++) {
    bikes[i]->show();
  }

  cout << "\n\npress enter to exit...";
  cin.get();
  return 0;
}

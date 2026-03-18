// Example of using Car class

#include <cmath>
#include <string>
#include <iostream>

// Car class
class Car {
	std::string name;			
	int width, length, height;
    int mode;	
	double xp, yp, tx, ty;		// current location
	double fuel_level;			// amount of fuel

    static constexpr double x_min = 0.0;
    static constexpr double y_min = 0.0;
    static constexpr double x_max = 100.0;
    static constexpr double y_max = 100.0;

public:
	//--- constructor ---//
	Car(std::string n, int w, int l, int h, double f);

	double x();		// returns X-coordinate of current location
	double y();		// returns Y-coordinate of current location
	double fuel();	// returns the amount of fuel

	void print_spec();	// shows specifications

	bool move(double dx, double dy);
    void print_map() const;
};

Car::Car(std::string n, int w, int l, int h, double f) {
	name = n;  width = w;  length = l;  height = h;  fuel_level = f;
	xp = yp = 0.0;
}

double Car::x() { return xp; }
double Car::y() { return yp; }
double Car::fuel() { return fuel_level; }

void Car::print_spec() {
	std::cout << "Name: " << name   << "\n"; 
	std::cout << "Width: " << width  << "mm\n"; 
	std::cout << "Length: " << length << "mm\n"; 
	std::cout << "Height: " << height << "mm\n"; 
}

bool Car::move(double dx, double dy) {	
	double dist = sqrt(dx * dx + dy * dy);		// moving distance
    double nx = xp + dx;
    double ny = yp + dy;

	if (dist > fuel_level){
        std::cout << "\aError: fuel shortage.\n";
		return false;				// fuel shortage
    }

    else if (nx < x_min || ny < y_min || nx > x_max ||ny > y_max){
        std::cout << "\aError: Out of range.";
        return false;
    }

    else {
		fuel_level -= dist;			// consumes fuels according to a moving distance
		xp += dx;
		yp += dy;
		return true;
	}
}

void Car::print_map() const {
    const int W = 15;
	const int H = 15;

	int ix = static_cast<int>(xp / (100.0/(W - 1)));
	int iy = static_cast<int>(yp / (100.0/(H - 1)));

	if (ix < 1){
		ix = 1;
	}
	if (ix > W - 1){
		ix = W - 1;
	}
	if (iy < 1){
		iy = 1;
	}
	if (iy > H - 1){
		iy = H- 1;
	}

	std::cout << "Map (X = Car position)\n";

	for (int y = H + 1; y >= 0; --y){
		for (int x = 0; x <= W + 1; ++x){
			bool border = (x == 0 || x == W + 1 || y == 0 || y == H + 1);

			if (border){
				std::cout << '*';				
			}
			else if (x == ix && y == iy){
				std::cout << 'X';
			}
			else{
				std::cout << ' ';
			}
		}	
		std::cout << '\n';
	}
}

int main()
{
	std::string name;
	int width, length, height;
    int mode;
	double gas;

	std::cout << "Input information of a car: \n";
	std::cout << "Name? ";  std::cin >> name;
	std::cout << "Width? ";  std::cin >> width;
	std::cout << "Length? ";  std::cin >> length;
	std::cout << "Height? ";  std::cin >> height;
	std::cout << "Amount of Fuel? ";  std::cin >> gas;

	Car myCar(name, width, length, height, gas);

	myCar.print_spec();		// shows specifications

	while (true) {
		std::cout << "Current Location(" << myCar.x() << ", " << myCar.y() << ")\n";
		std::cout << "Amount of fuel: " << myCar.fuel() << '\n';
		myCar.print_map();
		std::cout << "Move? [0...No / 1...Yes]: ";
		int move;
		std::cin >> move;
		if (move == 0) break;

        std::cout << "Select mode [0... move distance/ 1...targrt coordinate]";
        std::cin >> mode;

		double dx, dy, tx, ty;

        if (mode == 0){
            std::cout << "Moving distance of X direction: ";
            std::cin >> dx;
		    std::cout << "Moving distance of Y direction: ";
            std::cin >> dy;
        }

        if (mode == 1){
            std::cout << "Target of coordinate : ";
            std::cin >> tx;
		    std::cout << "Target Y coordinate: ";
            std::cin >> ty;
            dx = tx - myCar.x();
            dy = ty - myCar.y();
        }


		
		if (!myCar.move(dx, dy))
			std::cout << "\aFuel shortage!\n";
	}
}
#include <iostream>
#include <cmath>
using namespace std;

class Point3D {
private:
    double x, y, z;
public:
    Point3D() : x(0), y(0), z(0) {}
    Point3D(double x, double y, double z) : x(x), y(y), z(z) {}
    ~Point3D() {}
    void input() {
        cout << "Enter coordinate x y z: ";
        cin >> x >> y >> z;
    }
    void output() const {
        cout << "(" << x << ", " << y << ", " << z << ")";
    }
    double getX() const { return x; }
    double getY() const { return y; }
    double getZ() const { return z; }
};

class DiskWithThickness {
private:
    Point3D center;
    double radius;
    double height;
public:
    DiskWithThickness() : center(0, 0, 0), radius(0), height(0) {}
    DiskWithThickness(const Point3D& c, double r, double h) : center(c), radius(r), height(h) {}
    ~DiskWithThickness() {}
    void input() {
        cout << "Enter disk center:\n";
        center.input();
        cout << "Enter radius: ";
        cin >> radius;
        cout << "Enter height: ";
        cin >> height;
    }
    void output() const {
        cout << "Disk: center = ";
        center.output();
        cout << ", radius = " << radius << ", height = " << height;
    }
    bool contains(const Point3D& p) const {
        double dx = p.getX() - center.getX();
        double dy = p.getY() - center.getY();
        double dz = p.getZ() - center.getZ();
        if (dx*dx + dy*dy > radius*radius) return false;
        if (fabs(dz) > height/2) return false;
        return true;
    }
    Point3D getCenter(){ return center; }
    double getR() { return radius; }
    double getH() { return height; }
};

bool isPointInDisk(Point3D& p,DiskWithThickness& d) {
    Point3D center = d.getCenter();
    double radius = d.getR();
    double height = d.getH();
    double dx = p.getX() - center.getX();
    double dy = p.getY() - center.getY();
    double dz = p.getZ() - center.getZ();
    if (dx*dx + dy*dy > radius*radius) return false;
    if (fabs(dz) > height/2) return false;
    return true;
}

int main() {
    Point3D point;
    DiskWithThickness disk;

    cout << "Enter the point\n";
    point.input();
    cout << "\nEnter disk\n";
    disk.input();

    cout << "\nThe point ";
    point.output();
    cout << (disk.contains(point) ? " belongs" : " not belongs") << " to the disk." << endl;

    cout << "Check by function: the point ";
    point.output();
    cout << (isPointInDisk(point, disk) ? " belongs" : " not belongs") << " to the disk." << endl;

    return 0;
}

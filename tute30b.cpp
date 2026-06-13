#include <iostream>
#include <cmath>
using namespace std;

class Point{
    int x, y;
    public:
        Point(int a, int b){
            x = a;
            y = b;
        }
        friend double calculateDistance(Point p1, Point p2);

        void displayPoint(){
            cout<<"The point is ("<<x<<", "<<y<<")"<<endl;
        }


};
double calculateDistance(Point p1, Point p2) {
    int dx = p1.x - p2.x;
    int dy = p1.y - p2.y;
    return sqrt(dx * dx + dy * dy);
}
int main() {
     Point p(1, 1);
    p.displayPoint();

    Point q(1, 1);
    q.displayPoint();

    

    double distance = calculateDistance(p, q);
    cout << "The distance between the two points is: " << distance << endl;
    
    return 0;
}
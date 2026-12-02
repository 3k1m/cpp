/*
4. Write a C++ cluster class to represent points in R^2. The class should:
* have std::vector<double> member variables xs and ys, of the same length, to represent the points, e.g., (xs[0], ys[0]) would be one point 
* have double member variables xbar and ybar to denote x and y components of the centroid (means of xs and ys)
* have a constructor that can be passed two doubles (of an x- and y-coordinate) to initialize parameters x and y, ensuring xs stores x, ys stores y, xbar is x, and ybar is y
* have a member function that will update the centroids xbar and ybar based on what's in xs and ys 
* have an add_point member function that can be passed two doubles, representing an x- and a y-coordinate, to initialize parameters x and y, which adds x to xs, y to ys, and updates the centroids
* have a get_centroid function accepting no arguments that returns an std::pair with xbar and ybar
*/

#include<vector>
#include<print>
#include<utility>
#include<numeric>

class cluster{
    std::vector<double> xs, ys;
    double xbar, ybar;
    
    void update_centroid() {
        xbar = std::accumulate(xs.begin(), xs.end(), 0.)/xs.size();
        ybar = std::accumulate(ys.begin(), ys.end(), 0.)/ys.size();
    }
    
public:
    cluster(double x, double y) : xs(1,x), ys(1,y), xbar(x), ybar(y) {}
    
    void add_point(double x, double y) {
        xs.push_back(x);
        ys.push_back(y);
        update_centroid();
    }
    
    std::pair<double, double> get_centroid() const {
        return {xbar, ybar};
    }
};

int main(){
    cluster c{3,4};
    auto [x1, y1] = c.get_centroid(); 

    c.add_point(5,14);  
    auto [x2, y2] = c.get_centroid();  

    std::println("{} {}", x1, y1); // 3 4 
    std::println("{} {}", x2, y2); // 4 9
}

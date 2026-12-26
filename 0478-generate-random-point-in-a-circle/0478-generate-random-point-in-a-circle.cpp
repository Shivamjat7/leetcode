class Solution {
    private:
    double xc,r,yc;

public:
    Solution(double radius, double x_center, double y_center) {
        r= radius;
        xc=x_center;
        yc=y_center;
    }
    
    vector<double> randPoint() {
        double theta = (double)rand()/RAND_MAX*2*M_PI,
        R=sqrt((double)rand()/RAND_MAX)*r,
        x=R*cos(theta),
        y=R*sin(theta);
        return vector<double>{xc+x,yc+y};
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(radius, x_center, y_center);
 * vector<double> param_1 = obj->randPoint();
 */
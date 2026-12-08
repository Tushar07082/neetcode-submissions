class CountSquares {
    unordered_map<int, unordered_map<int, int>> points;
public:
    CountSquares() {
        
    }
    
    void add(vector<int> point) {
        points[point[0]][point[1]]++;
    }
    
    int count(vector<int> point) {
        int ans = 0;
        for(auto p: points[point[0]]){
            int count = 1;
            if(points[point[0]].find(point[1]) != points[point[0]].end()) count = points[point[0]][point[1]];

            vector<int> pointA = {point[0], point[1], count};
            for(auto x : pointA){
                cout<<x<<" ";
            }
            cout<<endl;
            vector<int> pointB = {point[0], p.first, p.second};
            if(p.first==point[1]) continue;

            int side = abs(p.first-point[1]);


            //valid right side points
            vector<int> pointC = {point[0]+side, point[1], 0};
            vector<int> pointD = {point[0]+side, p.first, 0};

            //valid left side points
            vector<int> pointE = {point[0]-side, point[1], 0};
            vector<int> pointF = {point[0]-side, p.first, 0};

            
            //there is a line between pointA and pointB, now the square can exist on left side and right ride

            //let's see if there exist squares on right side
            if(points.find(point[0]+side) != points.end() && points[point[0]+side].find(point[1]) != points[point[0]+side].end() && points[point[0]+side].find(p.first) != points[point[0]+side].end()){
                pointC[2] = points[point[0]+side][point[1]];
                pointD[2] = points[point[0]+side][p.first];

            }

            //let's see if there exist squares on left side
            if(points.find(point[0]-side) != points.end() && points[point[0]-side].find(point[1]) != points[point[0]-side].end() && points[point[0]-side].find(p.first) != points[point[0]-side].end()){
                pointE[2] = points[point[0]-side][point[1]];
                pointF[2] = points[point[0]-side][p.first];
            }

            cout<<endl;
            for(auto x : pointB){
                cout<<x<<" ";
            }
            cout<<endl;
            for(auto x : pointC){
                cout<<x<<" ";
            }
            cout<<endl;
            for(auto x : pointD){
                cout<<x<<" ";
            }
            cout<<endl;
            for(auto x : pointE){
                cout<<x<<" ";
            }
            cout<<endl;
            for(auto x : pointF){
                cout<<x<<" ";
            }
            cout<<endl;
            
            ans += pointA[2]*pointB[2]*pointC[2]*pointD[2];
            ans += pointA[2]*pointB[2]*pointE[2]*pointF[2];
        }
        return ans;
    }
};

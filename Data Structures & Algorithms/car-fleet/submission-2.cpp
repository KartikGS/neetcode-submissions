class Solution {
public:
int carFleet(int target, vector<int>& position, vector<int>& speed) {
	vector<pair<int, double>> time;
	int n = position.size();
	for(int i = 0; i<n; i++){
	double t = (target-position[i])/static_cast<double>(speed[i]);
	time.push_back({position[i], t});
}
sort(time.begin(), time.end());
int res = 1;
double bt = time[n-1].second;
for(int i = n-2; i>=0; i--){
	if(time[i].second>bt){
	res++;
	bt = time[i].second;
}
}
return res;
}
};

//position = [1,4], speed = [3,2]
//10-1 = 9 = 9/3 = 3s
//3s

// position = [4,1,0,7], speed = [2,2,1,1]
//3, 4.5, 10, 3

// position = [6,1,0,7], speed = [2,2,1,1]
//2, 4.5, 10, 3
//10, 4.5, 2, 3

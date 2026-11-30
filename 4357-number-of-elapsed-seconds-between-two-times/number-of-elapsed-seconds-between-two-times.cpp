class Solution {
public:
    int secondsBetweenTimes(string startTime, string endTime) {
        string hours=startTime.substr(0,2);
        string minutes=startTime.substr(3,2);
        string seconds=startTime.substr(6,8);
        string hours1=endTime.substr(0,2);
        string minutes2=endTime.substr(3,2);
        string seconds3=endTime.substr(6,8);
        int h=stoi(hours);
        int m=stoi(minutes);
        int s=stoi(seconds);
        int h1=stoi(hours1);
        int m1=stoi(minutes2);
        int s1=stoi(seconds3);
        int res=((h1*3600)+(m1*60)+s1)-((h*3600)+(m*60)+s);
        return res;
    }
};
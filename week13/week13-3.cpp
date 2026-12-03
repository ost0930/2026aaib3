//week13-3.cpp 學習計畫 Math 第8題
//leecode 50. Pow(x, n)
class Solution {
public:
    double myPow(double x,long long int n) {
      cout << "現在x:"<<x<<"跟n"<<n<<"\n";
     //有小數點
     //次方有負的
      if(n==0) return 1;
      if(n<0) return 1/myPow(x,-n);
      double half =myPow(x,n/2);
      if(n%2==0) return half*half;
      else return half*x*half;
      //數字太大
      //for(int i=0;i<n;i++){
        //ans = ans * x;
      //}
      //return ans;

    }
};

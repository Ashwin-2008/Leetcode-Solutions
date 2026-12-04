class Solution {
    public int sumOfGoodIntegers(int n, int k) {
        int a=Math.max(1,n-k);
        int b=n+k;
        int s=0;
        for(int i=a;i<=b;i++){
            if(Math.abs(n-i)<=k && (i&n)==0){
                s+=i;
            }
        }
        return s;
    }
}
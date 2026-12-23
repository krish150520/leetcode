class dem{

  static   int max(int... a){
        int m=a[0];
        for(int n:a){
            if(n>m){
                m=n;
            }
        }
        return m;
    }
    public static void main(){
        int result=max(19,28,90);
        System.out.println(result);
    }
}
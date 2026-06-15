public class Pattern5 {
    public static void main(String[] args) {
        int n=4;
        //half pyramid with number
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
                if(i==4){
                    System.out.print(9+" ");
                }else{
                    System.out.print(j+" ");
                }
                // System.out.print(j+" ");
            }
            System.out.println();
        }
    }
}

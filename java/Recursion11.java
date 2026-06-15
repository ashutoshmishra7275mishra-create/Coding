public class Recursion11 {
    public static void moveAllx(String str,int idx,int count,String newString){
        if(idx == str.length()){
            System.out.println(newString);  //Move all x to the string
            return;   //TimeComplexity=O(n)
        }
        char currChar = str.charAt(idx);
        if(currChar == 'x'){
            for(int i=0;i<count;i++){
                newString += 'x';
            }
        count++;
        moveAllx(str,idx+1,count,newString);
    }
    else {
        newString += currChar;
        moveAllx(str,idx+1,count,newString);
    }
}
    public static void main(String args[]){
        String str="axbcxxd";
        moveAllx(str,0,0,"");
    }
    
}

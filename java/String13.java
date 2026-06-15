public class String13 {
    public static void subsequences(String str,int idx,String newString){
        if(idx ==str.length()){
            System.out.println(newString);   //print all subsequences in a string
            return;
        }
        char currChar = str.charAt(idx);
        //to be
        subsequences(str,idx+1,newString+currChar);
         //or not to be
        subsequences(str,idx+1,newString);
    }
    public static void main(String args[]){
        String str="abc";
        subsequences(str,0,"");
    }
}

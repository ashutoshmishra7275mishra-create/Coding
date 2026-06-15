import java.util.Scanner;
public class Strings {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        //String name=sc.nextLine();
        //System.out.println("Your name is:"+name);
        String firstName="Ashutosh";
        String lastName="Mishra";
        String fullName=firstName+" @ "+lastName;
        System.out.println(fullName.length());

        for(int i=0;i<fullName.length();i++){
            System.out.println(fullName.charAt(i));
        }
    }
}

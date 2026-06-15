public class Strings4 {
    public static void main(String[] args) {
        StringBuilder sb=new StringBuilder("Ashutosh");
        System.out.println(sb);

        //sb.insert(0,'S');
        sb.insert(2,'h');
        System.out.println(sb);
        sb.delete(2,3);
        System.out.println(sb);
    }
}

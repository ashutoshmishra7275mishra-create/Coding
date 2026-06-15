public class Strings3 {
    public static void main(String[] args) {
        StringBuilder sb=new StringBuilder("Ashutosh");
        System.out.println(sb);

        System.out.println(sb.charAt(0));

        sb.setCharAt(0,'T');
        System.out.println(sb);
    }
}

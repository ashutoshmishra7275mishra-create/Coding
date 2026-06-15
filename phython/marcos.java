import java.util.Scanner;

class Student {
    int id;
    String name;
    Scanner sc = new Scanner(System.in);

    void takeInput() {
        System.out.print("Enter Student Name: ");
        name = sc.nextLine();
        name=sc.next();

        System.out.print("Enter Student ID: ");
        id = sc.nextInt();
    }

    void showData() {
        System.out.println("Student Name: " + name);
        System.out.println("Student ID: " + id);
    }

    public static void main(String[] args) {
        Student s1 = new Student();
        s1.takeInput();
        s1.showData();
    }
}


class Student {
    String name;
    int age;

    // Overloaded methods to print information
    Student(String name,int age){
        this.name=name;
        this.age=age;
    }

    public void printInfo(int age) {
        System.out.println(age);
    }

    public void printInfo(String name, int age) {
        System.out.println(name + " " + age);
    }
}

public class Students {
    public static void main(String[] args) {
        Student s1 = new Student("Ashutosh",21);

        // Calling the method to print both name and age
        s1.printInfo(s1.name, s1.age);
    }
}

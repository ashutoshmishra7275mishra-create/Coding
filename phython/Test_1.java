class Second {
    private int id;
    private String name;

    void setId(int a) {  // Renamed from getId to setId
        id = a;
    }

    int getId() {
        return id;
    }

    void setName(String n) {
        name = n;
    }

    String getName() {
        return name;
    }
}

public class Test_1 {
    public static void main(String[] args) {
        Second s = new Second();

        s.setId(10);
        s.setName("Java");
        System.out.println(s.getId());
        System.out.println(s.getName());
    }
}

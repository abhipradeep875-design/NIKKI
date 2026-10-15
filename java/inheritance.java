class Student {
    void student() {
        System.out.println("Myself pradeep");
    }
}
class Person extends Student {
    void person() {
        System.out.println("Im Btech second year student");
    }
}
class Hobbies extends Person {
    void hobbies() {
        System.out.println("Hobbies:Playing Games , Listing Music");
    }
}
public class inheritance {
    public static void main(String[] args) {
        Hobbies h = new Hobbies();
        h.student();
        h.person();
        h.hobbies();
    } 
}

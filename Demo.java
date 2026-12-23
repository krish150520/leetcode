class student{
    int age;
    
    student(int age){
        this.age=age;
    }

    void display(){
        System.out.println(age);
    }
    void show(){
        this.display();
    }
    void send(){
        this.recieve(this);
    }

    void  recieve(student s){
        System.out.println("age of our munna muwaah"+ this.age);
    }
    
}



class dem {

    public static void main(String[] args) {
       student s= new student(19);
       student s2=new student(20);
       s.show();
       s2.send();



    }
}
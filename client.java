import java.net.*;
import java.io.*;

class client {
    public static void main(String[] args) throws Exception {
        Socket s = new Socket("localhost", 5000);

        PrintWriter out = new PrintWriter(s.getOutputStream(), true);
        out.println("Hello Server!");

        System.out.println("Message sent!");
        s.close();
    }
}
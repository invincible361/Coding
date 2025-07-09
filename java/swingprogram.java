import javax.swing.*;
import java.awt.*;

class Swing {
    void show() {
        JFrame frame = new JFrame();
        frame.setLayout(null); 

        JRadioButton radiobutton=new JRadioButton("Male");
        radiobutton.setBounds(100,190,100,150);

        frame.add(radiobutton);

        JLabel label=new JLabel("username");
        JTextArea username=new JTextArea();
        label.setBounds(50,30,100,100);

        frame.add(label);
        username.setBounds(122, 67, 200, 20); 
        frame.add(username);
        
        JPasswordField password = new JPasswordField();
        JComboBox<String> combo = new JComboBox<>();
        combo.addItem("BCA");
        combo.addItem("MCA");
        JButton register = new JButton("register");
        JButton cancel = new JButton("cancel");

        JScrollPane scrollpane;

        String item[]={"c++","java","python","javaxcript","Rust","php"};
        JList<String> list =new JList<>(item);

        scrollpane=new JScrollPane(list);
        frame.getContentPane().add(scrollpane,BorderLayout.CENTER);
        

        scrollpane.setBounds(50, 300, 400, 200);

        JLabel heading = new JLabel("Welcome to Registration Page");
        heading.setBounds(50, 5, 400, 100);

        JLabel passwordlabel = new JLabel("Password");
        passwordlabel.setBounds(50, 60, 100, 100);
        password.setBounds(120, 90, 200, 30); 

        combo.setBounds(50, 160, 200, 30); 

        register.setBounds(100, 220, 100, 30);
        cancel.setBounds(220, 220, 100, 30); 
        frame.add(heading);
        frame.add(passwordlabel);
        frame.add(password);
        frame.add(combo);
        frame.add(register);
        frame.add(cancel);
        frame.add(scrollpane);

        frame.setSize(1080, 720);
        frame.setVisible(true); 
        frame.setDefaultCloseOperation(3); 
    }
}

public class swingprogram {
    public static void main(String[] args) {
        Swing s = new Swing();
        s.show();
    }
}

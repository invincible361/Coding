import java.awt.*;
import java.awt.event.ActionListener;
import javax.swing.*;

import javax.swing.*;

class swing{
    void create(){
        JFrame j=new JFrame("FRAME");
        JButton button=new JButton("submit");
        JLabel user=new JLabel("Username");
        Checkbox checkbox1=new Checkbox("2 BCA A");
        JTextArea userArea=new JTextArea("enter username");
        JLabel password=new JLabel("password");
        JTextArea passwordtext=new JTextArea("enter password");
        JRadioButton radio = new JRadioButton("2bca button");
        j.add(radio);
        JPanel redpanel=new JPanel();
        redpanel.setBackground(Color.red);
        redpanel.setBounds(120,345,24,46);
        j.add(redpanel);
        
        userArea.setBounds(100, 0, 100, 50);
        user.setBounds(120, 0, 100, 50);
        password.setBounds(0,90,100,100);
        passwordtext.setBounds(100,100,100,50);
        j.add(user);
        j.add(passwordtext);
        j.add(password);
        button.setBounds(0,150,10,10);
        checkbox1.setBounds(100, 200, 200, 100);
        button.setSize(100, 80);
        j.add(button);


        j.add(checkbox1);
        j.add(userArea);
        // j.add(text);
        j.add(user);
        j.setSize(1080, 720);
        j.setVisible(true);
        j.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        j.setLayout(null);
        
    }
    public static void main(String[] args) {
        swing s1=new swing();
        s1.create();
    }
}

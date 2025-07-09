import javax.swing.*;
import java.awt.*;
class calculator2{
    public static void main(String[] args) {
        
    
    JFrame frame=new JFrame();
    frame.setLayout(null);

    JLabel first=new JLabel("enter 1st no.");
    JLabel second=new JLabel("enter 2nd no.");
    JLabel result=new JLabel("RESULT");



    JTextArea input1=new JTextArea();
    JTextArea input2=new JTextArea();
    JTextArea output=new JTextArea();


    JButton sum=new JButton("SUM");
    JButton sub=new JButton("SUBTRACTION");
    JButton mul=new JButton("MULTIPLICATION");
    JButton modulo=new JButton("REMINDER");

    first.setBounds(10,20,100,50);
    input1.setBounds(100,30,100,20);
    second.setBounds(10,60,100,50);
    input2.setBounds(100,70,100,20);
    sum.setBounds(10,100,80,40);
    sub.setBounds(120,100,120,40);
    mul.setBounds(10,150,80,40);
    modulo.setBounds(120,150,120,40);
    output.setBounds(300,30,100,20);
    result.setBounds(300,10,100,20);






    frame.add(first);
    frame.add(input1);
    frame.add(second);
    frame.add(input2);
    frame.add(sum);
    frame.add(output);
    frame.add(result);
    frame.add(mul);frame.add(sub);frame.add(modulo);



    frame.setSize(1080, 720);
    frame.setVisible(true); 
    frame.setDefaultCloseOperation(3); 


    }




}

class employee {
    int empid;
    String name;
    
    String department;
    employee(){
        System.out.println("1st class constructor invoked"); 
    }

    employee(int empid, String name, String department){
        this();
        this.empid = empid;
        this.department = department;
        this.name = name;
        
        
        System.out.println("HELLO " + name + "YOUR EMPLOYEE ID "+empid +" DEPARTMENT YOU ARE IN " + department+" DEPARTMENT" );
    }
}

class supervisor extends employee {
    int teamSize;
    String supervisionArea;
    supervisor(){
        System.out.println("2ND CLASS CONSTRUCTOR INVOKED");
    }

    supervisor(int teamSize, String supervisionArea, int empid, String name,  String department) {
        super(empid, name, department);
        
        this.teamSize = teamSize;
        this.supervisionArea = supervisionArea;
        System.out.println("YOUR TEAM SIZE IS "+teamSize + " & YOUR SUPERVISION AREA IS " + supervisionArea);
    }
}

class labour extends supervisor {
   private int hoursworked, dayofworking;

    labour(int empid, String name, String department, int teamSize, String supervisionArea, int dayofworking, int hoursworked) {
        super(teamSize, supervisionArea, empid, name, department);
        this.hoursworked = hoursworked;
        this.dayofworking = dayofworking;
        System.out.println("YOU ARE WORKING FOR "+hoursworked + " & DAYS OF WORKING " + dayofworking);
    }
    public void calculateSalary() 
    {
        // Assuming a fixed salary per hour of work
        int hourlyRate = 10; // You can set your own hourly rate
        System.out.println("SALARY CREDITED IN YOUR ACCOUNT IS "+hoursworked * dayofworking * hourlyRate);
    }

    


    public static void main(String[] args){
        labour l1 = new labour(12122, "SIRAJ", "MANAGEMENT", 4, "HR", 4, 5);
        l1.calculateSalary();
    }
}

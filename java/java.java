import java.util.Scanner;
import java.time.LocalDate;

class java 
{
    public static void main(String[] args) 
    {
        menuOp men = new menuOp();
        men.menulist();
    }
}

class Event 
{
    int eventid;
    int evname;
    String description;
    String category;
    LocalDate startDate;
    LocalDate endDate;
    String venue;
    String organiser;
    int capacity;
    String targetaudience;
    Scanner sc = new Scanner(System.in);

    public void getdata() 
    {
        System.out.println("Enter Event details:");
        System.out.println("Title of the event: ");
        System.out.println("Choose 1: Anuv Jain Concert ");
        System.out.println("Choose 2: Local Train Concert ");
        System.out.println("Choose 3: Mohit Chauhan Concert");

        
        if (sc.hasNextInt()) 
        {
            evname= sc.nextInt();
            
        } 
        else 
        {
            System.out.println("Invalid input. Please enter an integer.");
            menuOp men = new menuOp();
            men.menulist();
        }

        sc.close();
    }



    public void eventoption() 
    {
        if (evname==1) 
        {
            System.out.println("You have chosen Anuv Jain's concert! ");
            description = "Anuv Jain's concert is a spellbinding musical experience, where his emotive vocals and skillful guitar melodies create an intimate atmosphere.His performance effortlessly blends heartfelt ballads and upbeat tunes, captivating audiences.";
            startDate = LocalDate.of(2024, 1, 8);
            venue = "MG Road";
            Ticket.price = 1200;
            eventid = 10;
            
        } 
        else if (evname==2) 
        {
            System.out.println("You have chosen Local train's concert! ");
            description = "Local Train's concert is a high-energy musical spectacle...";
            startDate = LocalDate.of(2024, 2, 6);
            venue = "ATM Road";
            Ticket.price = 900;
            eventid = 20;
           
        } 
        else if (evname==3) 
        {
            System.out.println("You have chosen Mohit Chauhan's concert! ");
            description = "Mohit Chauhan's concert is a soul-stirring musical journey...";
            startDate = LocalDate.of(2024, 4, 24);
            venue = "Gandhi Ground";
            Ticket.price = 2200;
            eventid = 30;
            
        } 
        else 
        {
            System.out.println("Oops! Invalid input.");
        }
    }

    public void displaydata() 
    {
        System.out.println("Event Details:");
        System.out.println("Event ID: " + eventid);
        
        
        // System.out.println("Category: " + category);
        System.out.println("Description: " + description);
        System.out.println("Start Date: " + startDate);
        System.out.println("Venue: " + venue);
    }
}

class Ticket 
{
    static double price; 
    static int type; 
    static int numberoftickets; 
    static String ticketholder; 
    static int total_cost; 
    static LocalDate purchasedate; 

    public static void getData() 
    {
        Scanner sc = new Scanner(System.in);

        System.out.println("Enter ticket details:");
        System.out.print("Ticket Holder Name: ");
        if (!sc.hasNextInt()) 
        {
            String ticketholder = sc.nextLine();
            Ticket.ticketholder = ticketholder;
        } 
        else 
        {
            System.out.println("Error: Invalid input. Please enter a string, not an integer.");
        } 
        System.out.println("Type: ");
        System.out.println("Enter 1: General Admission");
        System.out.println("Enter 2: VIP");
        type = sc.nextInt();
        
        sc.nextLine();
        total_cost = (int) (price * numberoftickets);

        purchasedate = LocalDate.now();
    }

    void getprice() 
    {
        System.out.println("Ticket price: " + price);
    }

    void displayData() 
    {
        System.out.println("Ticket Details:");

        if (type == 2) 
        {
            price = price + 1200;
        }
        System.out.println("Type of Ticket: " + type);
        System.out.println("Number of tickets Purchased: " + numberoftickets);
        System.out.println("Ticket holder name: " + ticketholder);
        System.out.println("Purchase Date: " + purchasedate);
        System.out.println("Total Cost: " + total_cost);
    }
    int getnumberoftickets(int a)
    {
        
        numberoftickets = a;
        return 0;
    }
}

class Login 
{
    static String name; 
    public static void getLogindetails() 
    {

        String phoneNumber;
        String email;
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter Your Details:");
        System.out.println("Full Name: ");
        if (sc.hasNextInt()) 
        {
            int name = sc.nextInt();
            System.out.println("Error: Invalid input. Please enter a string, not an integer.");

            menuOp men = new menuOp();
            men.menulist();
        } 
        else 
        {
            String name = sc.nextLine();
            Login.name = name;
        }

        System.out.println("Enter your Mobile Number: ");
        phoneNumber = sc.nextLine();
        if (isValidPhoneNumber(phoneNumber)) 
        {
        } 
        else 
        {
            System.out.println("Invalid input. Please enter a valid phone number with up to 10 digits.");
            menuOp men = new menuOp();
            men.menulist();
        }
        sc.close();
    }

    private static boolean isValidPhoneNumber(String phoneNumber) 
    {
        return phoneNumber.matches("\\d{10}");
    }
}

class menuOp 
{
    int choice;

    void menulist() 
    {
        System.out.println("Welcome to Mello, an Event Booking Website");
        System.out.println("Enter 1: Login");
        System.out.println("Enter 2: Concert Booking.");
        System.out.println("Enter 3: Exit");
        Scanner sc = new Scanner(System.in);
        choice = sc.nextInt();
        if (choice == 1) 
        {
            Login.getLogindetails();
            menulist();
        } 
        else if (choice == 2) 
        {
            if (Login.name == null) 
            {
                System.out.println("Go to step 1 and Login!");
                menulist();
            } 
            else 
            {
                Event event = new Event();
                Ticket t = new Ticket();
                event.getdata();
                event.eventoption(); 
                t.getData();
                System.out.print("Number of tickets to be purchased: ");
                int b= sc.nextInt();
                t.getnumberoftickets(b);
                event.displaydata();
                t.displayData();
            }
        } 
        else if (choice == 3) 
        {
            System.out.println("PROGRAM END");
        } 
        else 
        {
            System.out.println("Entered wrong input! Try again.");
        }
    }
}
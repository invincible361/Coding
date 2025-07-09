import java.util.Scanner;

// Road Segment Class
class RoadSegment {
    int roadId;
    float length;
    String surfaceType;
    int speedLimit;
    String trafficFlow;
    String roadConditions;
    int numLanes;
    float latitude;
    float longitude;

    RoadSegment() {
        System.out.println("Welcome to the road segment section");
        System.out.println("Here we will be asking information related to road condition and information");
    }

    void getdata(int a) {
        roadId = a;
    }

    void getdata(String a) {
        surfaceType = a;
    }

    void getdata(int a, float b) {
        roadId = a;
        length = b;
    }

    void getdata() {
        Scanner in = new Scanner(System.in);
        System.out.println("Enter road id (e.g., 12301) ");
        while (!in.hasNextInt()) {
            System.out.println("You entered an invalid datatype. Please enter a valid number.");
            in.nextLine(); // Consume the invalid input
        }
        roadId = in.nextInt();

        System.out.println("Enter road length (e.g., 2.5):");
        while (!in.hasNextFloat()) {
            System.out.println("You entered an invalid datatype. Please enter a valid number.");
            in.nextLine(); // Consume the invalid input
        }
        length = in.nextFloat();
        in.nextLine(); // Consume newline character
       
        
        System.out.println("Enter road type ");
        surfaceType = in.next();
        while (!isValidString(surfaceType)) {
            System.out.println("Invalid input for road type. Please enter a valid string.");
            surfaceType = in.next();
        }

        System.out.println("Enter Speed limit ");
        while (!in.hasNextInt()) {
            System.out.println("You entered invalid datatype");
            in.nextLine(); // Consume the invalid input
        }
        speedLimit = in.nextInt();

        System.out.println("Enter traffic flow ");
        trafficFlow = in.nextLine();
        while (!isValidString(trafficFlow)) {
            System.out.println("You entered invalid datatype. Enter again");
            trafficFlow = in.nextLine();
        }

        System.out.println("Enter road condition ");
        roadConditions = in.nextLine();
        while (!isValidString(roadConditions)) {
            System.out.println("You entered invalid datatype");
            roadConditions = in.nextLine();
        }

        System.out.println("Enter no. of lanes ");
        while (!in.hasNextInt()) {
            System.out.println("You entered invalid datatype");
            in.nextLine(); // Consume the invalid input
        }
        numLanes = in.nextInt();

        System.out.println("Enter latitudes ");
        while (!in.hasNextFloat()) {
            System.out.println("You entered invalid datatype");
            in.nextLine(); // Consume the invalid input
        }
        latitude = in.nextFloat();

        System.out.println("Enter longitudes ");
        while (!in.hasNextFloat()) {
            System.out.println("You entered invalid datatype");
            in.nextLine(); // Consume the invalid input
        }
        longitude = in.nextFloat();
    }
    

    void show() {
        System.out.println("Road ID: " + roadId);
        System.out.println("Length: " + length + " miles");
        System.out.println("Surface Type: " + surfaceType);
        System.out.println("Speed Limit: " + speedLimit + " kmph");
        System.out.println("Traffic Flow: " + trafficFlow);
        System.out.println("Road Conditions: " + roadConditions);
        System.out.println("Number of Lanes: " + numLanes);
        System.out.println("Latitude: " + latitude);
        System.out.println("Longitude: " + longitude);
    }

    public static boolean isValidString(String str) {
        return str.matches("[A-Za-z]+");
    }
    public static boolean hasNextFloat(String str) {
        return str.matches("-?\\d+");
    }
    public static boolean hasNextInt(String str) {
        return str.matches("-?\\d+");
    }
    



}

// Traffic Signal Class
class TrafficSignal extends Vehicle {
    int signalId;
    String location;
    String status;
    int timer;
    String controllerType;
    String operationalHours;
    String powerSource;
    String maintenanceHistory;
    float latitude;
    float longitude;
}

// Vehicle Class
class Vehicle extends RoadSegment {
    int vehicleId;
    String type;
    float speed;
    String currentLocation;
    String destination;
    float fuelLevel;
    boolean engineStatus;
    int occupancy;
    String licensePlateNumber;
    
    
    void getting(){
     Scanner scanner = new Scanner(System.in);

        System.out.println("Enter Vehicle Details:");

        Vehicle vehicle = new Vehicle();

        System.out.print("Vehicle ID: ");
        vehicleId = scanner.nextInt();

        scanner.nextLine();

        System.out.print("Type: ");
        type = scanner.nextLine();

        System.out.print("Speed: ");
        speed = scanner.nextFloat();

        scanner.nextLine(); 

        System.out.print("Current Location: ");
        currentLocation = scanner.nextLine();

        System.out.print("Destination: ");
       destination = scanner.nextLine();

        System.out.print("Fuel Level: ");
        fuelLevel = scanner.nextFloat();

        System.out.print("Engine Status (true/false): ");
        engineStatus = scanner.nextBoolean();

        System.out.print("Occupancy: ");
        occupancy = scanner.nextInt();

        scanner.nextLine(); 

        System.out.print("License Plate Number: ");
        licensePlateNumber = scanner.nextLine();

       
    }
     void displayVehicleDetails() {
        System.out.println("\nVehicle Details:");
        System.out.println("Vehicle ID: " + vehicleId);
        System.out.println("Type: " + type);
        System.out.println("Speed: " +speed);
        System.out.println("Current Location: " + currentLocation);
        System.out.println("Destination: " + destination);
        System.out.println("Fuel Level: " + fuelLevel);
        System.out.println("Engine Status: " + engineStatus);
        System.out.println("Occupancy: " + occupancy);
        System.out.println("License Plate Number: " + licensePlateNumber);
    }
}

// Traffic Camera Class
class TrafficCamera extends Vehicle {
    int cameraId;
    String location;
    String coverageArea;
    String resolution;
    String connectivity;
    String powerSource;
    boolean operationalStatus;
    float latitude;
    float longitude;
}

// Weather Station Class
class WeatherStation extends TrafficCamera {
    int stationId;
    String location;
    float temperature;
    float humidity;
    float windSpeed;
    float precipitation;
    float atmosphericPressure;
    String weatherConditions;
}

// Emergency Service Class
class EmergencyService extends WeatherStation{
    int serviceId;
    String type;
    String location;
    boolean availability;
    int responseTime;
    String contactInformation;
    int personnelCount;
    int vehiclesCount;
    String equipment;
    String operationalHours;
}

// Road Incident Class
class RoadIncident extends EmergencyService{
    int incidentId;
    String type;
    String location;
    String severity;
    String reportedBy;
    String status;
    int responseTime;
    String description;
    
}

// Traffic Management Center Class
class TrafficManagementCenter extends RoadIncident{
    int tmcId;
    String location;
    int staffCount;
    String communicationSystems;
    String monitoringTools;
    String controlSystems;
    String incidentHistory;
    boolean operationalStatus;
    float latitude;
    float longitude;
}

// Route Information Class
class RouteInformation extends TrafficManagementCenter{
    int routeId;
    String startLocation;
    String endLocation;
    float distance;
    String estimatedTimeOfTravel;
    String preferredModeOfTransportation;
    String historicalTrafficData;
    String roadTypes;
    boolean tollInformation;
    String alternativeRoutes;
}

// User Profile Class
class UserProfile extends RouteInformation{
    int userId;
    String name;
    String contactInformation;
    String homeAddress;
    String workAddress;
    String preferredTransportationMode;
    String favoriteRoutes;
    String notificationPreferences;
    String historicalTravelData;
    String paymentInformation;
}

class trafficc {
    public static void main(String[] args) {
        int n;
        Scanner in = new Scanner(System.in);
        System.out.println("enter no of object you want");
        n=in.nextInt();
    RoadSegment[] roadSegments = new RoadSegment[n];
    for (int i = 0; i < roadSegments.length; i++) {
        System.out.println("Enter details for Road Segment " + (i + 1) + ":");
        roadSegments[i] = new RoadSegment();
        roadSegments[i].getdata();
    }
    System.out.println("\nRoad Segment Information:");
    for (RoadSegment segment : roadSegments) {
        segment.show();
    }
}
}
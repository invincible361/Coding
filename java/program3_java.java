import java.util.Scanner;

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

    Vehicle() {
        super();
        System.out.println("Vehicle is created");
    }

    void getting() {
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
        System.out.println("Speed: " + speed);
        System.out.println("Current Location: " + currentLocation);
        System.out.println("Destination: " + destination);
        System.out.println("Fuel Level: " + fuelLevel);
        System.out.println("Engine Status: " + engineStatus);
        System.out.println("Occupancy: " + occupancy);
        System.out.println("License Plate Number: " + licensePlateNumber);
    }
}


class TrafficCamera extends TrafficSignal{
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

class program3_java {
    public static void main(String[] args) {
        int n;
        Scanner in = new Scanner(System.in);
        System.out.println("Enter the number of objects you want:");
        n = in.nextInt();

        Vehicle[] vehicles = new Vehicle[n];

        for (int i = 0; i < n; i++) {//array of object
            System.out.println("Enter details for Vehicle " + (i + 1) + ":");
            vehicles[i] = new Vehicle();
            vehicles[i].getting();
        }

        System.out.println("\nVehicle Information:");
        for (Vehicle v : vehicles) {
            v.displayVehicleDetails();
        }

    }
}

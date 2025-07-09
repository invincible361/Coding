import roadsegment.RoadSegment;
import java.util.*;
import java.lang.*;
class Vehicle{
    int vehicleId;
    String type;
    float speed;
    String currentLocation;
    String destination;
    float fuelLevel;
    boolean engineStatus;
    int occupancy;
    String licensePlateNumber;

    public static boolean isValidString(String str) {
    return str.matches("[A-Za-z]+");    }
    public static boolean isValidPlate(String str) {
        return str.matches("[A-Z]{2}[0-9]{2}[A-Z]{2}[0-9]{4}");    }
    
    
    public static boolean hasNextFloat(String str) {
        return str.matches("-?\\d+(\\.\\d+)?");
    }
    
    public static boolean hasNextInt(String str) {
        return str.matches("-?\\d+");
    }

    public void setData(){
            Scanner scanner = new Scanner(System.in);
            System.out.println("Enter Vehicle Details:");
        
            // Input validation for vehicleId
            System.out.print("Vehicle ID:(e.g. 1231) ");
            while (!scanner.hasNextInt()) {
                System.out.println("Invalid input. Please enter a valid integer for Vehicle ID.");
                scanner.nextLine(); // Clear the invalid input
            }
            vehicleId = scanner.nextInt();
            scanner.nextLine(); // Consume newline
        
            // Input validation for type
            System.out.print("Type:(e.g. SUV BUS SEDAN) ");
            do {
                type = scanner.nextLine();
                if (!isValidString(type)) {
                    System.out.println(" Please enter a valid string.");
                }
            } while (!isValidString(type));
        
            // Input validation for speed
            System.out.print("Speed:(e.g. 30,50) ");
            while (!scanner.hasNextFloat()) {
                System.out.println("Invalid input. Please enter a valid float for Speed.");
                scanner.nextLine(); // Clear the invalid input
            }
            speed = scanner.nextFloat();
            scanner.nextLine(); // Consume newline
        
            // Input validation for currentLocation
            System.out.print("Current Location:(e.g. kormangla , housr road ) ");
            do {
                currentLocation = scanner.nextLine();
                if (!isValidString(currentLocation)) {
                    System.out.println("Invalid input. Please enter a valid String ");
                }
            } while (!isValidString(currentLocation));
        
            // Input validation for destination
            System.out.print("Destination:(e.g. christ university,whitefield)");
            do {
                destination = scanner.nextLine();
                if (!isValidString(destination)) {
                    System.out.println("Invalid input. Please enter a valid String ");
                }
            } while (!isValidString(destination));
        
            // Input validation for fuelLevel
            System.out.print("Fuel Level:(e.g. 1,2,3,4,5 out of 5) ");
            while (!scanner.hasNextFloat()) {
                System.out.println("Invalid input. Please enter a valid float for Fuel Level.");
                scanner.nextLine(); // Clear the invalid input
            }
            fuelLevel = scanner.nextFloat();
            scanner.nextLine(); // Consume newline
        
            // Input validation for engineStatus
            System.out.print("Engine Status (true/false): ");
            while (!scanner.hasNextBoolean()) {
                System.out.println("Invalid input. Please enter 'true' or 'false' for Engine Status.");
                scanner.nextLine(); // Clear the invalid input
            }
            engineStatus = scanner.nextBoolean();
            scanner.nextLine(); // Consume newline
        
            // Input validation for occupancy
            System.out.print("Occupancy:(e.g. 1,2,3,4,5) ");
            while (!scanner.hasNextInt()) {
                System.out.println("Invalid input. Please enter a valid integer for Occupancy.");
                scanner.nextLine(); // Clear the invalid input
            }
            occupancy = scanner.nextInt();
            scanner.nextLine(); // Consume newline
        
            // Input validation for licensePlateNumber
            System.out.print("License Plate Number:(e.g. HR12AK4777) ");
            do {
                licensePlateNumber = scanner.nextLine();
                if (!isValidPlate(licensePlateNumber)) {
                    System.out.println("Invalid input. Please enter a valid String ");
                }
            } while (!isValidPlate(licensePlateNumber));
        
            scanner.close();
        }

     void setData(int vehicleId, String type, float speed, String currentLocation, String destination,
                        float fuelLevel, boolean engineStatus, int occupancy, String licensePlateNumber) {
        try {
            this.vehicleId = vehicleId;
            this.type = type;
            this.speed = speed;
            this.currentLocation = currentLocation;
            this.destination = destination;
            this.fuelLevel = fuelLevel;
            this.engineStatus = engineStatus;
            this.occupancy = occupancy;
            this.licensePlateNumber = licensePlateNumber;
        }catch (InputMismatchException e) {
                System.out.println("Invalid input. Please enter a valid value.");
            } 
            finally {
                System.out.println("exception caught");
            }
    }

    public void show() {
        StringBuilder s = new StringBuilder();
        System.out.println("\nVehicle Details:");
        System.out.println("Vehicle ID: " + vehicleId);
        System.out.println("Type: " + type);
        
        s.append(licensePlateNumber);
        s.insert(s.length(), "\t");                                 
        s.append(type);
        System.out.println(s);
        System.out.println("Speed: " + speed);
        System.out.println("Current Location: " + currentLocation);
        System.out.println("Destination: " + destination);
        System.out.println("Fuel Level: " + fuelLevel);
        System.out.println("Engine Status: " + engineStatus);
        System.out.println("Occupancy: " + occupancy);
        System.out.println("License Plate Number: " + licensePlateNumber);
        System.out.println("\nVehicle Details:");
        System.out.println("Vehicle ID: " + vehicleId);
        System.out.println("Type: " + type);
        System.out.println("Speed: " + speed);
        System.out.println("Current Location: " + currentLocation);
        System.out.println("Destination: " + destination);
        
        System.out.println("Vehicle Unique code " + s);
        s.delete(0, s.length());

    }
    public void calculatespeed() throws ArithmeticException {
        if(speed<0){
            System.out.println("you entered negative speed ");
        }
    
        
        
    }
    
}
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


class program7{
    public static void main(String[] args) {
        int n;
        Scanner in = new Scanner(System.in);
        System.out.println("Enter the number of objects you want:");
        n = in.nextInt();
        Vehicle[] objects = new Vehicle[n];
        RoadSegment[] roadSegments = new RoadSegment[n];
        Thread[] threads = new Thread[n]; // Create an array of threads

        // Create and start a new thread for each object
        for (int i = 0; i < n; i++) {
            final int index = i;
            threads[i] = new Thread(() -> {
                System.out.println("Enter details for Object " + (index + 1) + ":");
                roadSegments[index] = new RoadSegment();
                roadSegments[index].displayOrganizationName();
                roadSegments[index].getdata();
                roadSegments[index].show();
                objects[index] = new Vehicle();
                objects[index].setData();
                objects[index].show();
            });
            threads[i].start(); // Start the thread
        }

        // Wait for all threads to complete
        for (Thread thread : threads) {
            try {
                thread.join(); // Wait for the thread to finish execution
            } catch (InterruptedException e) {
                e.printStackTrace();
            }
        }
    }
}

import java.util.Scanner;

abstract class Vehicle {
    final String string = "welcome to automobile section";
    String make;
    String model;
    int year;
    String fuelType;
    int fuelEfficiency;

    public Vehicle(String make, String model, int year, String fuelType, int fuelEfficiency) {
        this.make = make;
        this.model = model;
        this.year = year;
        this.fuelType = fuelType;
        this.fuelEfficiency = fuelEfficiency;
    }

    abstract void calculateFuelEfficiency();

    abstract void distanceTravelled();
}

class Car extends Vehicle {
    int numberOfSeats;

    public Car(String make, String model, int year, String fuelType, int fuelEfficiency, int numberOfSeats) {
        super(make, model, year, fuelType, fuelEfficiency);
        this.numberOfSeats = numberOfSeats;
        calculateFuelEfficiency();
        distanceTravelled();
    }

    @Override
    void calculateFuelEfficiency() {
        fuelEfficiency = (int) (fuelEfficiency * (1.0 / (1.0 + numberOfSeats / 5.0)));
    }

    @Override
    void distanceTravelled() {
        System.out.println("Distance travelled by the car: " + (calculateFuelEfficiency() * fuelEfficiency));
    }
}

class Motorcycle extends Vehicle {
    int engineDisplacement;

    public Motorcycle(String make, String model, int year, String fuelType, int fuelEfficiency, int engineDisplacement) {
        super(make, model, year, fuelType, fuelEfficiency);
        this.engineDisplacement = engineDisplacement;
        calculateFuelEfficiency();
        distanceTravelled();
    }

    @Override
    void calculateFuelEfficiency() {
        fuelEfficiency = (int) (fuelEfficiency * (1.0 / (1.0 + engineDisplacement / 1000.0)));
    }

    @Override
    void distanceTravelled() {
        System.out.println("Distance travelled by the motorcycle: " + (calculateFuelEfficiency() * fuelEfficiency));
    }
}

public class practice2{
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        
        
        System.out.println("Enter car make:");
        String carMake = scanner.nextLine();
        System.out.println("Enter car model:");
        String carModel = scanner.nextLine();
        System.out.println("Enter car year:");
        int carYear = scanner.nextInt();
        scanner.nextLine(); 
        System.out.println("Enter car fuel type:");
        String carFuelType = scanner.nextLine();
        System.out.println("Enter car fuel efficiency:");
        int carFuelEfficiency = scanner.nextInt();
        System.out.println("Enter car number of seats:");
        int carNumberOfSeats = scanner.nextInt();
        Car car = new Car(carMake, carModel, carYear, carFuelType, carFuelEfficiency, carNumberOfSeats);

        
        System.out.println("Enter motorcycle make:");
        String motorcycleMake = scanner.next();
        System.out.println("Enter motorcycle model:");
        String motorcycleModel = scanner.next();
        System.out.println("Enter motorcycle year:");
        int motorcycleYear = scanner.nextInt();
        scanner.nextLine(); 
        System.out.println("Enter motorcycle fuel type:");
        String motorcycleFuelType = scanner.nextLine();
        System.out.println("Enter motorcycle fuel efficiency:");
        int motorcycleFuelEfficiency = scanner.nextInt();
        System.out.println("Enter motorcycle engine displacement:");
        int motorcycleEngineDisplacement = scanner.nextInt();
        Motorcycle motorcycle = new Motorcycle(motorcycleMake, motorcycleModel, motorcycleYear, motorcycleFuelType, motorcycleFuelEfficiency, motorcycleEngineDisplacement);
    }
}

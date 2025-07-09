import re

class F1RegistrationForm:
    def __init__(self):
        self.full_name = ""
        self.dob = ""
        self.gender = ""
        self.nationality = ""
        self.email = ""
        self.mobile = ""
        self.address = {}
        self.registration_type = ""
        self.license_no = ""
        self.experience = ""
        self.emergency_contact = {}
        self.agreed_terms = False

    def validate_input(self, prompt, pattern, error_message):
        while True:
            value = input(prompt)
            if re.match(pattern, value):
                return value
            else:
                print(f"Invalid input! {error_message}")

    def collect_personal_info(self):
        print("\n--- Personal Information ---")
        self.full_name = input("Full Name: ")
        self.dob = self.validate_input(
            "Date of Birth (DD/MM/YYYY): ",
            r"^\d{2}/\d{2}/\d{4}$",
            "Enter date in DD/MM/YYYY format."
        )
        self.gender = input("Gender (Male/Female/Other): ")
        self.nationality = input("Nationality: ")
        self.email = self.validate_input(
            "Email Address: ",
            r"^[\w\.-]+@[\w\.-]+\.\w{2,4}$",
            "Enter a valid email (e.g., user@example.com)."
        )
        self.mobile = self.validate_input(
            "Mobile Number: ",
            r"^\d{10}$",
            "Enter a 10-digit mobile number."
        )

    def collect_address(self):
        print("\n--- Address Information ---")
        self.address['street'] = input("Street Address: ")
        self.address['city'] = input("City: ")
        self.address['state'] = input("State/Province: ")
        self.address['postal'] = self.validate_input(
            "Postal Code: ",
            r"^\d{5,6}$",
            "Enter a valid 5 or 6-digit postal code."
        )
        self.address['country'] = input("Country: ")

    def select_registration_type(self):
        print("\n--- Registration Type ---")
        print("1. Fan\n2. Amateur Driver\n3. Official Team Member\n4. Media/Press\n5. Volunteer")
        choice = input("Select (1-5): ")

        types = {
            "1": "Fan",
            "2": "Amateur Driver",
            "3": "Official Team Member",
            "4": "Media/Press",
            "5": "Volunteer"
        }

        self.registration_type = types.get(choice, "Unknown")

        if self.registration_type == "Amateur Driver":
            self.license_no = self.validate_input(
                "Driver’s License Number (e.g., DL12345): ",
                r"^[A-Za-z]{2}\d{5,}$",
                "Enter a valid license like DL12345."
            )
            self.experience = self.validate_input(
                "Previous Racing Experience (in years): ",
                r"^\d+$",
                "Enter a number only."
            )

    def collect_emergency_contact(self):
        print("\n--- Emergency Contact ---")
        self.emergency_contact['name'] = input("Contact Name: ")
        self.emergency_contact['relation'] = input("Relation: ")
        self.emergency_contact['number'] = self.validate_input(
            "Contact Number: ",
            r"^\d{10}$",
            "Enter a valid 10-digit contact number."
        )

    def agree_terms(self):
        print("\n--- Terms and Conditions ---")
        print("1. All information is true.\n2. Abide by rules.\n3. Accept physical risk.")
        agree = input("Do you agree to the terms and conditions? (yes/no): ").lower()
        self.agreed_terms = (agree == 'yes')

    def display_summary(self):
        print("\n\n--- REGISTRATION SUMMARY ---")
        print(f"Name: {self.full_name}")
        print(f"DOB: {self.dob}")
        print(f"Gender: {self.gender}")
        print(f"Nationality: {self.nationality}")
        print(f"Email: {self.email}")
        print(f"Mobile: {self.mobile}")
        print(f"Address: {self.address}")
        print(f"Registration Type: {self.registration_type}")
        if self.registration_type == "Amateur Driver":
            print(f"License No: {self.license_no}")
            print(f"Experience: {self.experience} years")
        print(f"Emergency Contact: {self.emergency_contact}")
        print(f"Agreed to Terms: {'Yes' if self.agreed_terms else 'No'}")

    def run_form(self):
        self.collect_personal_info()
        self.collect_address()
        self.select_registration_type()
        self.collect_emergency_contact()
        self.agree_terms()
        self.display_summary()
if __name__ == "__main__":
    print("=== Formula 1 Registration Form ===")
    form = F1RegistrationForm()
    form.run_form()

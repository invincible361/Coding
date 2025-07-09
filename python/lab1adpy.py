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

    def collect_personal_info(self):
        print("\n--- Personal Information ---")
        self.full_name = input("Full Name: ")
        self.dob = input("Date of Birth (DD/MM/YYYY): ")
        self.gender = input("Gender (Male/Female/Other): ")
        self.nationality = input("Nationality: ")
        self.email = input("Email Address: ")
        self.mobile = input("Mobile Number: ")

    def collect_address(self):
        print("\n--- Address Information ---")
        self.address['street'] = input("Street Address: ")
        self.address['city'] = input("City: ")
        self.address['state'] = input("State/Province: ")
        self.address['postal'] = input("Postal Code: ")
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
            self.license_no = input("Driver’s License Number: ")
            self.experience = input("Previous Racing Experience (if any): ")

    def collect_emergency_contact(self):
        print("\n--- Emergency Contact ---")
        self.emergency_contact['name'] = input("Contact Name: ")
        self.emergency_contact['relation'] = input("Relation: ")
        self.emergency_contact['number'] = input("Contact Number: ")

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
            print(f"Experience: {self.experience}")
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
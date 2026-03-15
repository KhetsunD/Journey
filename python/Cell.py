
import sys

# ====================================================================
# HELPER FUNCTIONS (Already complete - DO NOT MODIFY)
# ====================================================================

planets_data = [
    {
        "name": "Tatooine",
        "description": "A desert world with twin sunsets. Hot and harsh, but manageable for most people.",
        "temperature": 45,
        "max_age": 80,
        "min_health": 5,
        "cost": 5000,
    },
    {
        "name": "Miller's Planet",
        "description": "Extreme gravity, massive waves, close to a black hole. Only the strongest survive.",
        "temperature": 10,
        "max_age": 50,
        "min_health": 9,
        "cost": 50000,
    },
    {
        "name": "Gallifrey",
        "description": "Mysterious, protected world. Strangely one of the safest options.",
        "temperature": 20,
        "max_age": 100,
        "min_health": 6,
        "cost": 75000,
    },
    {
        "name": "Arrakis",
        "description": "A fierce desert, home to giant sandworms. Beautiful and dangerous.",
        "temperature": 60,
        "max_age": 60,
        "min_health": 8,
        "cost": 40000,
    },
    {
        "name": "LV-426",
        "description": "Colonial settlement with some structural damage. Not ideal, but an option.",
        "temperature": -15,
        "max_age": 65,
        "min_health": 8,
        "cost": 30000,
    },
    {
        "name": "Pandora",
        "description": "A lush jungle world with bioluminescent forests. Surprisingly hospitable.",
        "temperature": 25,
        "max_age": 70,
        "min_health": 7,
        "cost": 20000,
    },
]

def get_planet_info(planet_name):
    """
    Get all information about a planet by name.
    Example usage:
        get_planet_info("Tatooine")
        output: {"name": "Tatooine", "description": "A desert world with twin sunsets. Hot and harsh, but manageable for most people.", "temperature": 45, "max_age": 80, "min_health": 5, "cost": 5000}
    """
    for planet in planets_data:
        if planet["name"].lower() == planet_name.lower():
            return planet
    return None

def display_all_planets():
    """Display all available planets nicely formatted."""
    print("\n" + "=" * 70)
    print("AVAILABLE EVACUATION DESTINATIONS".center(70))
    print("=" * 70)
    for i, planet in enumerate(planets_data, 1):
        print(f"\n{i}.\t{planet['name']}")
        print(f"\t{planet['description']}")
        print(f"\tTemp: {planet['temperature']}C | Max Age: {planet['max_age']} | Min Health: {planet['min_health']}/10 | Cost: ${planet['cost']:,}")

# ====================================================================
# YOUR FUNCTIONS - IMPLEMENT THESE
# ====================================================================

all_bookings = []

def interview_customer():
    """
    Interview a customer to get their information.
    
    Suggested structure for customer_data:
    customer_data = {"name": ..., "age": ..., "health": ..., "planet": ...}
    """
    while True:
        name=input("What is your name? > ")
        if name!="":
            break
    while True:
        age=(input("How old are you? > "))
        if age.isdigit():
            age=int(age)
            if age>=1 and age<=120:
                break
            else:
                print("input between 1-120")
        else:
            print("intput a integer value")
        
    while True:
        hs=(input("Enter your health score(1-10): "))
        if hs.isdigit():
            hs=int(hs)
            if hs>=1 and hs<=10:
                break
            else:
                print("input between 1-10")
        else:
            print("intput a integer value")
    display_all_planets()
    while True:
        planet=input("Which planet interests you? > ")
        if planet!="":
            break
    x=get_planet_info(planet)
    customer_data = {"name": name, "age": age, "health": hs, "planet": planet}
    return customer_data,x

def check_eligibility(customer_data, planet_info):
    """Check if a customer can survive on a chosen planet."""
    if planet_info is not None:
        if customer_data["age"]>planet_info["max_age"]:
            return [False,"You are too old!"]
        if customer_data["health"]<planet_info["min_health"]:
            return [False,"You are too weak!"]
        return [True,"This planet is perfect for you"]
    else:
        return[False,"You have not chosen a planet"]

def calculate_quote(customer_data, planet_info):
    """Calculate the evacuation cost."""
    cost = planet_info["cost"]
    print("Base evacuation cost: $"+str(cost))
    if customer_data["health"]>=planet_info["min_health"]:
        print("Your health is excellent for this planet (10% Discount): -$"+str(0.1*cost))
        cost*=0.9
    else:
        print("Your health is not good for this planet: no discount")
    if customer_data["age"]>60:
        print("Age adjustment (over 60): +$"+str(0.2*cost))
        cost*=1.2
    else:
        print("Age adjustment (under 60): No premium")
    print("FINAL COST: $"+ str(cost))
    return int(cost)

def book_trip(customer_data, planet_info, final_cost):
    """Create a booking and add it to the all_bookings list."""
    print("BOOKING CONFIRMED!")
    print("=========================================================")
    length = len(all_bookings)+1
    bookingID = "BOOK-"+"%04d" % length
    record = {
            "id": bookingID,
            "name": customer_data["name"],
            "age": customer_data["age"],
            "health": customer_data["health"],
            "planet": customer_data["planet"],
            "cost": int(final_cost)
        }    
    all_bookings.append(record)
    print("Booking ID :"+bookingID)
    print("Customer: " +customer_data["name"]+", Age "+str(customer_data["age"])+" Health "+str(customer_data["health"])+"/10")
    print("Destination: "+ customer_data["planet"])
    print("Departure: Tomorrow 6 AM")
    print("Cost: "+ str(record["cost"]))
    print("=========================================================")
    return bookingID

def generate_daily_report(all_bookings):
    """Analyze and display the day's bookings."""
    risk=0
    count=[0,0,0,0,0,0]
    print("Total bookings: "+str(len(all_bookings)))
    if len(all_bookings) == 0:
        print("Total revenue: $0")
        print("Average revenue: $0")
        print("Average age of customers: N/A")
        print("0 people are at risk")
        print("The most popular planet/s: N/A")
        return
    revenue=0
    total_age=0
    for i in all_bookings:
        revenue+=i["cost"]
        total_age+=i["age"]
        if i["age"]>=70 or i["health"]<=6:
            risk+=1
        match i["planet"]:
            case "Tatooine":
                count[0]+=1
            case "Miller's Planet":
                count[1]+=1
            case "Gallifrey":
                count[2]+=1
            case "Arrakis":
                count[3]+=1
            case "LV-426":
                count[4]+=1
            case "Pandora":
                count[5]+=1
    print("Total revenue: "+ str(revenue))
    print("Average revenue: "+ str(revenue/len(all_bookings)))
    print("Average age of customers: "+ str(total_age/len(all_bookings)))
    print(str(risk)+ " people are at risk")
    
    target_element = max(count)
    max_indices = []

    for index, element in enumerate(count):
        if element == target_element:
            max_indices.append(index)
    print("The most popular planet/s: ")
    for i,j in enumerate(max_indices):
        print(planets_data[j]["name"])

def main():
    """Main program that ties everything together."""
    print("=========================================================")
    print("     GALACTIC GETAWAYS EMERGENCY EVACUATION CENTER")
    print("=========================================================")
    print("Earth is in danger! Evacuation window: 6 months.")
    print("--- CUSTOMER INTERVIEW ---")
    while True:
        customer_data,info=interview_customer()
        while True:
            print("ELIGIBILITY CHECK:")
            check=check_eligibility(customer_data,info)
            print(check[1])
            if check[0]==False:
                chance=input("Would you like to try another planet(yes/no) > ")
                if chance=="yes":
                    display_all_planets()
                    while True:
                        planet2=input("Which planet interests you? > ")
                        info2=get_planet_info(planet2)
                        if info2 is not None:
                            info=info2
                            customer_data["planet"]=planet2
                            break
                        print("That planet is not available. Please pick from the list.")
                elif chance=="no":
                    info=None
                    break
                else:
                    print("please answer yes/no")
            else:
                break
        if info is not None:
            print("--- PRICE QUOTE ---")
            cost=calculate_quote(customer_data,info)
            book=input("Would you like to book this evacuation? (yes/no) > ")
            if book=="yes":
                book_trip(customer_data,info,cost)
        while True:    
            print("What next?")
            print("1. Process next customer")
            print("2. View daily report")
            print("3. Quit")
            next=input("> ")
            if next== "1":
                print("--- NEXT CUSTOMER INTERVIEW ---")
                break
            elif next=="2":
                generate_daily_report(all_bookings)
            elif next=="3":
                print("exiting")
                return
            else:
                print("Invalid choice. Enter 1, 2, or 3.")
            



# ====================================================================
# PROGRAM START
# ====================================================================

if __name__ == "__main__":

    main()
    # display_all_planets()
    # print(get_planet_info("Tatooine"))

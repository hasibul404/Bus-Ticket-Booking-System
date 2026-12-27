# 🚌 Chill Express – Bus Ticket Booking System

**Chill Express** is a simple console-based Bus Ticket Booking System developed using the C programming language. It provides a basic user registration and login system and allows users to explore available bus schedules between Dhaka and Chittagong.

## ✨ Features

- **User Registration:** Create an account using a phone number and password.
- **User Login:** Log in using registered credentials.
- **Route Selection:** Choose between two available routes:
  - Dhaka to Chittagong
  - Chittagong to Dhaka
- **Bus Schedule:** View available bus departure times for each route.
- **Interactive Menu:** Navigate through the system using a simple menu-driven interface.
- **Exit Option:** Exit the application through the menu.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Header Files:** `stdio.h`, `string.h`

### Concepts Implemented

- Functions and function prototypes
- Arrays and strings
- Loops (`for`, `while`)
- Conditional statements (`if-else`, `switch`)
- User-defined functions
- String handling (`strcmp`, `strcpy`, `strlen`)
- Basic user authentication

## 🚌 Available Routes & Schedules

### 1. Dhaka to Chittagong

| Bus | Departure Time |
|---|---|
| Bus 1 | 8:00 AM |
| Bus 2 | 7:00 AM |
| Bus 3 | 11:00 AM |
| Bus 4 | 7:00 PM |
| Bus 5 | 9:00 PM |

### 2. Chittagong to Dhaka

| Bus | Departure Time |
|---|---|
| Bus 1 | 8:00 AM |
| Bus 2 | 10:00 AM |
| Bus 3 | 3:00 PM |
| Bus 4 | 9:00 PM |
| Bus 5 | 11:00 PM |

## 🚀 How to Run the Project

### Prerequisites

Make sure you have a C compiler installed on your computer, such as GCC (MinGW for Windows).

### Step 1: Clone the Repository

```bash
git clone https://github.com/your-username/Bus-Ticket-Booking-System.git
```

### Step 2: Navigate to the Project Directory

```bash
cd Bus-Ticket-Booking-System
```

### Step 3: Compile the Program

```bash
gcc main.c -o chill-express
```

### Step 4: Run the Program

**Windows:**

```bash
chill-express.exe
```

**Linux / macOS:**

```bash
./chill-express
```

## 📂 Project Structure

```text
Bus-Ticket-Booking-System/
│
├── main.c
└── README.md
```

## ⚠️ Current Limitations

- User information is stored temporarily in arrays.
- Registered user data is lost when the program terminates.
- Maximum registration capacity is limited to 10 users.
- Bus schedules are predefined.
- Actual ticket booking is not implemented yet.
- Seat selection and reservation are not available.
- No database or file handling is currently implemented.

## 🔮 Future Improvements

- Implement actual ticket booking functionality.
- Add seat selection and reservation.
- Add ticket cancellation functionality.
- Store user information using file handling.
- Implement bus fare calculation.
- Add booking history.
- Improve input validation and error handling.
- Add a logout option.

## 📄 License

This project is developed for educational purposes.

---

⭐ If you find this project interesting, feel free to explore the repository!

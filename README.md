# COVID-19 Patient Tracking System

A comprehensive patient management system developed during my 2nd semester of BS Computer Science at the University of Agriculture Faisalabad (UAF) for the Fundamentals of Programming course under Dr. Milhan Afzal.

## 📋 Project Overview

This C program implements a robust COVID-19 patient management system designed to track and manage patient records efficiently. The system provides a complete solution for healthcare facilities to maintain patient information with persistent data storage.

**Historical Context**: This project was developed in 2021 during the height of the COVID-19 pandemic, making it a timely and relevant application of programming skills to address real-world healthcare challenges.

## ✨ Features

- **Patient Record Management**
  - Add new patient records with complete information
  - Search patients by ID or name
  - Edit existing patient information
  - Delete or modify patient records

- **Medical History Tracking**
  - Update medicine history for patients
  - Track treatment duration
  - Maintain health reports

- **Reporting System**
  - Generate formatted patient reports
  - Display all patient information in tabular format
  - Professional report layout with proper alignment

- **Data Persistence**
  - Save patient data to CSV file (`patient_data.txt`)
  - Automatic data loading on program startup
  - Manual and automatic data saving options

- **User-Friendly Interface**
  - Menu-driven console interface
  - Clear navigation and options
  - Input validation and error handling

## 🏗️ System Architecture

### Data Structure
```c
struct Patient {
    int id;                    // Unique patient identifier
    char name[50];            // Patient's full name
    char area[50];            // Residential area
    char healthReport[100];   // Medical history and current status
    int days;                 // Treatment/observation days
};
```

### Core Functions
- `addPatient()` - Adds new patient records
- `searchPatient()` - Flexible search by ID or name
- `editPatient()` - Selective field editing
- `addMedicineHistory()` - Updates medical history
- `generateReports()` - Creates formatted reports
- `savePatientsToFile()` - Persistent data storage
- `loadPatientsFromFile()` - Data retrieval on startup

## 🚀 Getting Started

### Prerequisites
- GCC Compiler (or any C compiler)
- Windows/Linux/macOS operating system
- Terminal/Command Prompt access

### Compilation
```bash
gcc -o covid_tracker 2nd-semesterProject.c
```

### Execution
```bash
./covid_tracker
```

## 💻 Usage

1. **Starting the Program**
   - Run the executable
   - Existing data is automatically loaded if available

2. **Adding Patients**
   - Select option 1 from main menu
   - Enter patient details as prompted
   - System assigns unique identifiers

3. **Searching Patients**
   - Select option 2 from main menu
   - Enter either patient ID (numeric) or name (text)
   - System displays complete patient information

4. **Updating Records**
   - Use option 3 for medicine history updates
   - Use option 4 for general patient information editing
   - Select specific fields to modify

5. **Generating Reports**
   - Select option 5 to view all patient records
   - Professional tabular format with proper alignment

6. **Data Management**
   - Option 6 for manual data saving
   - Data automatically saved on program exit

## 📁 File Structure

```
├── 2nd-semesterProject.c    # Main source code
├── README.md               # Project documentation
└── patient_data.txt       # Data storage file (created automatically)
```

## 🔧 Technical Details

### Programming Concepts Used
- **Structures**: Custom data types for patient records
- **Arrays**: Patient record storage and management
- **Pointers**: Dynamic data manipulation
- **File I/O**: Persistent data storage using CSV format
- **String Manipulation**: Name and text processing
- **Control Structures**: Menu-driven interface implementation
- **Functions**: Modular programming approach

### Key Features Implementation
- **Flexible Search**: Uses `sscanf()` to determine numeric vs. text input
- **Formatted Output**: Uses printf field width specifiers for alignment
- **CSV Storage**: Comma-separated values for easy data interchange
- **Memory Management**: Efficient array-based storage system
- **Error Handling**: File operation error checking and user input validation

## 📊 Sample Output

```
================================
      COVID PATIENT TRACKING SYSTEM
================================
1. Add Patient Record
2. Search Patient
3. Add Medicine History
4. Edit Patient Record
5. Generate Reports
6. Save Patient Data to File
7. Exit
================================
Current patients in system: 5
Enter your choice: 5

Patient Reports:
------------------------------------------------------------------
| ID    | Name                 | Area       | Health Report                  | Days  |
------------------------------------------------------------------
| 1001  | John Doe            | Downtown   | Mild symptoms, recovering      | 7     |
| 1002  | Jane Smith          | Uptown     | Severe symptoms, ICU           | 14    |
------------------------------------------------------------------
```

## 🎓 Educational Value

This project demonstrates fundamental programming concepts essential for CS students:

- **Data Structures**: Understanding of structures and arrays
- **File Handling**: Reading from and writing to files
- **Menu Systems**: User interface design principles
- **Modular Programming**: Function-based code organization
- **String Processing**: Text manipulation and validation
- **Memory Management**: Efficient data storage techniques

## 🔮 Future Enhancements

- Database integration (MySQL/SQLite)
- GUI implementation using graphics libraries
- Network connectivity for multi-user access
- Advanced search filters and sorting options
- Data encryption for patient privacy
- Report generation in PDF format
- Patient appointment scheduling
- Medicine inventory management

## 👨‍🎓 Academic Information

- **Course**: Fundamentals of Programming
- **Semester**: 2nd Semester BS Computer Science
- **Institution**: University of Agriculture Faisalabad (UAF)
- **Instructor**: Dr. Milhan Afzal
- **Year**: 2021 (COVID-19 Pandemic Era)
- **Language**: C Programming

## 📝 License

This project is created for educational purposes as part of university coursework. Feel free to use it for learning and reference.

## 🤝 Contributing

While this is an academic project, suggestions and improvements are welcome for educational purposes. Please feel free to:

1. Fork the repository
2. Create a feature branch
3. Make your improvements
4. Submit a pull request

## 📞 Contact

For questions or discussions about this project, please feel free to reach out through GitHub issues or discussions.

---

**Note**: This project was developed as part of academic coursework to demonstrate understanding of fundamental programming concepts in C language. It serves as a practical application of data structures, file handling, and user interface design principles.
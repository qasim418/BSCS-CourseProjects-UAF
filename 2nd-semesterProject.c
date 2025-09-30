/*
 * =======================================================================
 *                    COVID PATIENT TRACKING SYSTEM
 * =======================================================================
 * 
 * Project: COVID-19 Patient Management System
 * Course: Fundamentals of Programming (2nd Semester BS CS)
 * University: University of Agriculture Faisalabad (UAF)
 * Instructor: Dr. Milhan Afzal
 * Year: 2021 (During the height of COVID-19 pandemic)
 * 
 * Description:
 * This program implements a comprehensive patient management system designed
 * for tracking COVID-19 patients. It provides functionality to add, search,
 * edit, and manage patient records with persistent file storage.
 * 
 * Historical Context:
 * Developed in 2021 when COVID-19 was at its peak globally, this project
 * demonstrates practical application of programming skills to address
 * real-world healthcare challenges during a global pandemic.
 * 
 * Features:
 * - Add new patient records
 * - Search patients by ID or name
 * - Update medicine history
 * - Edit patient information
 * - Generate formatted reports
 * - Save/Load data to/from file
 * 
 * Data Structure:
 * Each patient record contains:
 * - Unique ID number
 * - Full name
 * - Residential area
 * - Health/Medicine report
 * - Number of treatment days
 * 
 * File Format: CSV (Comma Separated Values)
 * Storage: patient_data.txt
 * 
 * ========================================================================
 */

#include <stdio.h>   // Standard input/output operations
#include <string.h>  // String manipulation functions

/*
 * Patient Structure Definition
 * 
 * This structure represents a COVID-19 patient record with all
 * necessary information for tracking and management.
 */
struct Patient {
    int id;                    // Unique patient identifier
    char name[50];            // Patient's full name (max 49 characters)
    char area[50];            // Patient's residential area (max 49 characters)
    char healthReport[100];   // Medical history and current health status (max 99 characters)
    int days;                 // Number of days under treatment/observation
};

/*
 * Function: addPatient
 * 
 * Purpose: Adds a new patient record to the system
 * 
 * Parameters:
 *   patients[]    - Array of patient structures to store records
 *   *patientCount - Pointer to current count of patients (updated after addition)
 * 
 * Returns: void
 * 
 * Description:
 * Prompts the user to enter all required patient information including
 * name, ID, area, health report, and treatment days. The function uses
 * scanf with format specifier "%[^\n]" to read strings with spaces.
 * After successful input, increments the patient count.
 */
void addPatient(struct Patient patients[], int *patientCount) {
    printf("Enter patient name: ");
    scanf(" %[^\n]", patients[*patientCount].name);  // Read string with spaces

    printf("Enter patient ID: ");
    scanf("%d", &patients[*patientCount].id);        // Read integer ID

    printf("Enter patient area: ");
    scanf(" %[^\n]", patients[*patientCount].area);  // Read area with spaces

    printf("Enter health report: ");
    scanf(" %[^\n]", patients[*patientCount].healthReport);  // Read health report

    printf("Enter number of days: ");
    scanf("%d", &patients[*patientCount].days);      // Read treatment days

    (*patientCount)++;  // Increment patient counter
    printf("Patient added successfully!\n");
}

/*
 * Function: searchPatient
 * 
 * Purpose: Searches for a patient by ID or name and displays their information
 * 
 * Parameters:
 *   patients[]   - Array of patient structures to search through
 *   patientCount - Current number of patients in the system
 * 
 * Returns: void
 * 
 * Description:
 * This function implements a flexible search mechanism that accepts either
 * a patient ID (numeric) or patient name (string). It uses sscanf() to
 * determine if the input is numeric (ID search) or alphabetic (name search).
 * If found, displays complete patient information; otherwise shows "not found" message.
 */
void searchPatient(struct Patient patients[], int patientCount) {
    int searchId;        // Variable to store parsed ID if input is numeric
    char searchName[50]; // Buffer to store search input

    printf("Enter patient name or ID: ");
    scanf(" %[^\n]", searchName);  // Read search input with spaces

    // Try to parse input as integer (ID search)
    if (sscanf(searchName, "%d", &searchId) == 1) {
        // Input is numeric - search by ID
        for (int i = 0; i < patientCount; i++) {
            if (patients[i].id == searchId) {
                printf("Patient found:\n");
                printf("Name: %s\nID: %d\nArea: %s\nHealth Report: %s\nDays: %d\n",
                       patients[i].name, patients[i].id, patients[i].area,
                       patients[i].healthReport, patients[i].days);
                return;  // Exit function after finding patient
            }
        }
    } else {
        // Input is not numeric - search by name
        for (int i = 0; i < patientCount; i++) {
            if (strcmp(patients[i].name, searchName) == 0) {  // String comparison
                printf("Patient found:\n");
                printf("Name: %s\nID: %d\nArea: %s\nHealth Report: %s\nDays: %d\n",
                       patients[i].name, patients[i].id, patients[i].area,
                       patients[i].healthReport, patients[i].days);
                return;  // Exit function after finding patient
            }
        }
    }

    printf("Patient not found.\n");  // No match found
}

/*
 * Function: addMedicineHistory
 * 
 * Purpose: Updates the medicine history for an existing patient
 * 
 * Parameters:
 *   patients[]   - Array of patient structures
 *   patientCount - Current number of patients in the system
 * 
 * Returns: void
 * 
 * Description:
 * Allows updating the health report/medicine history for a specific patient
 * identified by their ID. Shows the current health report before allowing
 * the user to enter new information. This function overwrites the existing
 * health report rather than appending to it.
 */
void addMedicineHistory(struct Patient patients[], int patientCount) {
    int searchId;  // Patient ID to search for

    printf("Enter patient ID to add medicine history: ");
    scanf("%d", &searchId);

    // Search for patient by ID
    for (int i = 0; i < patientCount; i++) {
        if (patients[i].id == searchId) {
            printf("Enter medicine history for patient %s (ID: %d):\n", patients[i].name, patients[i].id);
            printf("Previous Medicine History: %s\n", patients[i].healthReport);  // Show current history
            scanf(" %[^\n]", patients[i].healthReport);  // Update with new history
            printf("Medicine history added successfully!\n");
            return;  // Exit after successful update
        }
    }

    printf("Patient not found.\n");  // Patient ID not found
}

/*
 * Function: editPatient
 * 
 * Purpose: Allows selective editing of patient information
 * 
 * Parameters:
 *   patients[]   - Array of patient structures
 *   patientCount - Current number of patients in the system
 * 
 * Returns: void
 * 
 * Description:
 * Provides a menu-driven interface to edit specific fields of a patient
 * record identified by ID. User can choose to edit name, area, health report,
 * or treatment days. Uses switch-case structure for field selection.
 */
void editPatient(struct Patient patients[], int patientCount) {
    int editId;  // Patient ID to edit

    printf("Enter patient ID to edit: ");
    scanf("%d", &editId);

    // Search for patient by ID
    for (int i = 0; i < patientCount; i++) {
        if (patients[i].id == editId) {
            printf("Editing patient %s (ID: %d):\n", patients[i].name, patients[i].id);
            
            // Display editing options
            printf("1. Edit Name\n");
            printf("2. Edit Area\n");
            printf("3. Edit Health Report\n");
            printf("4. Edit Days\n");
            printf("Enter your choice: ");

            int choice;  // User's menu selection
            scanf("%d", &choice);

            // Process user's choice using switch-case
            switch (choice) {
                case 1:  // Edit patient name
                    printf("Enter new name: ");
                    scanf(" %[^\n]", patients[i].name);
                    break;
                case 2:  // Edit patient area
                    printf("Enter new area: ");
                    scanf(" %[^\n]", patients[i].area);
                    break;
                case 3:  // Edit health report
                    printf("Enter new health report: ");
                    scanf(" %[^\n]", patients[i].healthReport);
                    break;
                case 4:  // Edit treatment days
                    printf("Enter new number of days: ");
                    scanf("%d", &patients[i].days);
                    break;
                default:  // Invalid menu option
                    printf("Invalid choice.\n");
            }

            printf("Patient information edited successfully!\n");
            return;  // Exit after successful edit
        }
    }

    printf("Patient not found.\n");  // Patient ID not found
}

/*
 * Function: generateReports
 * 
 * Purpose: Displays a formatted table of all patient records
 * 
 * Parameters:
 *   patients[]   - Array of patient structures to display
 *   patientCount - Current number of patients in the system
 * 
 * Returns: void
 * 
 * Description:
 * Creates a professional-looking tabular report of all patients in the system.
 * Uses printf formatting with field width specifiers (%-Ns) to ensure proper
 * column alignment. The table includes borders and headers for better readability.
 */
void generateReports(struct Patient patients[], int patientCount) {
    printf("Patient Reports:\n");
    
    // Print table header with borders
    printf("------------------------------------------------------------------\n");
    printf("| %-5s | %-20s | %-10s | %-30s | %-5s |\n", "ID", "Name", "Area", "Health Report", "Days");
    printf("------------------------------------------------------------------\n");

    // Print each patient's data in formatted rows
    for (int i = 0; i < patientCount; i++) {
        printf("| %-5d | %-20s | %-10s | %-30s | %-5d |\n", 
               patients[i].id,           // Patient ID (5 characters wide)
               patients[i].name,         // Patient name (20 characters wide)
               patients[i].area,         // Patient area (10 characters wide)
               patients[i].healthReport, // Health report (30 characters wide)
               patients[i].days);        // Treatment days (5 characters wide)
    }

    // Print table footer
    printf("------------------------------------------------------------------\n");
}

/*
 * Function: savePatientsToFile
 * 
 * Purpose: Saves all patient records to a CSV file for persistent storage
 * 
 * Parameters:
 *   patients[]   - Array of patient structures to save
 *   patientCount - Number of patients to save
 * 
 * Returns: void
 * 
 * Description:
 * Creates or overwrites "patient_data.txt" with current patient data in CSV format.
 * Each line contains: ID,Name,Area,HealthReport,Days
 * Includes error handling for file operations.
 */
void savePatientsToFile(struct Patient patients[], int patientCount) {
    FILE *file = fopen("patient_data.txt", "w");  // Open file for writing (overwrites existing)
    
    // Check if file opened successfully
    if (file == NULL) {
        printf("Error opening file for writing.\n");
        return;
    }

    // Write each patient record in CSV format
    for (int i = 0; i < patientCount; i++) {
        fprintf(file, "%d,%s,%s,%s,%d\n", 
                patients[i].id,           // Patient ID
                patients[i].name,         // Patient name
                patients[i].area,         // Patient area
                patients[i].healthReport, // Health report
                patients[i].days);        // Treatment days
    }

    fclose(file);  // Close file to ensure data is written
    printf("Patient data saved to file successfully!\n");
}

/*
 * Function: loadPatientsFromFile
 * 
 * Purpose: Loads patient records from CSV file at program startup
 * 
 * Parameters:
 *   patients[]    - Array to store loaded patient structures
 *   *patientCount - Pointer to patient count (updated as records are loaded)
 * 
 * Returns: void
 * 
 * Description:
 * Reads "patient_data.txt" and populates the patient array with existing data.
 * Uses fscanf with CSV format specifiers. Handles case where file doesn't exist.
 * Called automatically when program starts to restore previous session data.
 */
void loadPatientsFromFile(struct Patient patients[], int *patientCount) {
    FILE *file = fopen("patient_data.txt", "r");  // Open file for reading
    
    // Check if file exists and opened successfully
    if (file == NULL) {
        printf("No existing patient data file found.\n");
        return;
    }

    // Read records until end of file
    // Format: %d,%[^,],%[^,],%[^,],%d\n
    //   %d - integer (ID)
    //   %[^,] - string until comma (name, area, health report)
    //   %d - integer (days)
    while (fscanf(file, "%d,%[^,],%[^,],%[^,],%d\n", 
                  &patients[*patientCount].id,           // Read patient ID
                  patients[*patientCount].name,          // Read patient name
                  patients[*patientCount].area,          // Read patient area
                  patients[*patientCount].healthReport,  // Read health report
                  &patients[*patientCount].days) != EOF) {  // Read treatment days
        (*patientCount)++;  // Increment patient counter for each record loaded
    }

    fclose(file);  // Close the file
    printf("Patient data loaded from file.\n");
}

/*
 * Function: main
 * 
 * Purpose: Entry point of the COVID Patient Tracking System
 * 
 * Returns: int (0 for successful execution)
 * 
 * Description:
 * Implements the main program loop with menu-driven interface.
 * - Initializes patient array with capacity for 100 patients
 * - Loads existing data from file at startup
 * - Provides 7 menu options for system operations
 * - Automatically saves data when exiting
 * - Uses do-while loop for continuous operation until user exits
 */
int main() {
    // System initialization
    struct Patient patients[100];  // Array to store up to 100 patient records
    int patientCount = 0;         // Counter for current number of patients
    int choice;                   // Variable to store user's menu choice

    // Load existing patient data from file (if any)
    printf("Starting COVID Patient Tracking System...\n");
    loadPatientsFromFile(patients, &patientCount);

    // Main program loop - continues until user chooses to exit
    do {
        // Display main menu
        printf("\n" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "\n");
        printf("          COVID PATIENT TRACKING SYSTEM\n");
        printf("" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "\n");
        printf("1. Add Patient Record\n");
        printf("2. Search Patient\n");
        printf("3. Add Medicine History\n");
        printf("4. Edit Patient Record\n");
        printf("5. Generate Reports\n");
        printf("6. Save Patient Data to File\n");
        printf("7. Exit\n");
        printf("" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "=" "\n");
        printf("Current patients in system: %d\n", patientCount);
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Process user's menu selection
        switch (choice) {
            case 1:  // Add new patient record
                addPatient(patients, &patientCount);
                break;
            case 2:  // Search for existing patient
                searchPatient(patients, patientCount);
                break;
            case 3:  // Update medicine history
                addMedicineHistory(patients, patientCount);
                break;
            case 4:  // Edit patient information
                editPatient(patients, patientCount);
                break;
            case 5:  // Display all patient reports
                generateReports(patients, patientCount);
                break;
            case 6:  // Manual save to file
                savePatientsToFile(patients, patientCount);
                break;
            case 7:  // Exit program
                printf("Exiting program. Saving patient data...\n");
                savePatientsToFile(patients, patientCount);  // Auto-save on exit
                printf("Thank you for using COVID Patient Tracking System!\n");
                break;
            default:  // Invalid menu option
                printf("Invalid choice. Please enter a valid option (1-7).\n");
        }
    } while (choice != 7);  // Continue loop until user chooses to exit

    return 0;  // Successful program termination
}


/*
 * PERIODIC TABLE PROJECT
 * Contains all 118 elements.
 * Features: display, search, period and group filters.
 * Compile: gcc -std=c11 periodic_table.c -o periodic_table
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define ELEMENT_COUNT 118
#define INPUT_SIZE 100

typedef struct {
    int atomicNumber;
    char symbol[4];
    char name[20];
    char atomicMass[12];
    int group;
    int period;
    char category[24];
} Element;

static const Element periodicTable[ELEMENT_COUNT] = {
    {  1, "H",  "Hydrogen",      "1.008",   1, 1, "Reactive nonmetal"},
    {  2, "He", "Helium",        "4.0026", 18, 1, "Noble gas"},
    {  3, "Li", "Lithium",       "6.94",    1, 2, "Alkali metal"},
    {  4, "Be", "Beryllium",     "9.0122",  2, 2, "Alkaline earth"},
    {  5, "B",  "Boron",         "10.81",  13, 2, "Metalloid"},
    {  6, "C",  "Carbon",        "12.011", 14, 2, "Reactive nonmetal"},
    {  7, "N",  "Nitrogen",      "14.007", 15, 2, "Reactive nonmetal"},
    {  8, "O",  "Oxygen",        "15.999", 16, 2, "Reactive nonmetal"},
    {  9, "F",  "Fluorine",      "18.998", 17, 2, "Halogen"},
    { 10, "Ne", "Neon",          "20.180", 18, 2, "Noble gas"},
    { 11, "Na", "Sodium",        "22.990",  1, 3, "Alkali metal"},
    { 12, "Mg", "Magnesium",     "24.305",  2, 3, "Alkaline earth"},
    { 13, "Al", "Aluminium",     "26.982", 13, 3, "Post-transition"},
    { 14, "Si", "Silicon",       "28.085", 14, 3, "Metalloid"},
    { 15, "P",  "Phosphorus",    "30.974", 15, 3, "Reactive nonmetal"},
    { 16, "S",  "Sulfur",        "32.06",  16, 3, "Reactive nonmetal"},
    { 17, "Cl", "Chlorine",      "35.45",  17, 3, "Halogen"},
    { 18, "Ar", "Argon",         "39.948", 18, 3, "Noble gas"},
    { 19, "K",  "Potassium",     "39.098",  1, 4, "Alkali metal"},
    { 20, "Ca", "Calcium",       "40.078",  2, 4, "Alkaline earth"},
    { 21, "Sc", "Scandium",      "44.956",  3, 4, "Transition metal"},
    { 22, "Ti", "Titanium",      "47.867",  4, 4, "Transition metal"},
    { 23, "V",  "Vanadium",      "50.942",  5, 4, "Transition metal"},
    { 24, "Cr", "Chromium",      "51.996",  6, 4, "Transition metal"},
    { 25, "Mn", "Manganese",     "54.938",  7, 4, "Transition metal"},
    { 26, "Fe", "Iron",          "55.845",  8, 4, "Transition metal"},
    { 27, "Co", "Cobalt",        "58.933",  9, 4, "Transition metal"},
    { 28, "Ni", "Nickel",        "58.693", 10, 4, "Transition metal"},
    { 29, "Cu", "Copper",        "63.546", 11, 4, "Transition metal"},
    { 30, "Zn", "Zinc",          "65.38",  12, 4, "Transition metal"},
    { 31, "Ga", "Gallium",       "69.723", 13, 4, "Post-transition"},
    { 32, "Ge", "Germanium",     "72.630", 14, 4, "Metalloid"},
    { 33, "As", "Arsenic",       "74.922", 15, 4, "Metalloid"},
    { 34, "Se", "Selenium",      "78.971", 16, 4, "Reactive nonmetal"},
    { 35, "Br", "Bromine",       "79.904", 17, 4, "Halogen"},
    { 36, "Kr", "Krypton",       "83.798", 18, 4, "Noble gas"},
    { 37, "Rb", "Rubidium",      "85.468",  1, 5, "Alkali metal"},
    { 38, "Sr", "Strontium",     "87.62",   2, 5, "Alkaline earth"},
    { 39, "Y",  "Yttrium",       "88.906",  3, 5, "Transition metal"},
    { 40, "Zr", "Zirconium",     "91.224",  4, 5, "Transition metal"},
    { 41, "Nb", "Niobium",       "92.906",  5, 5, "Transition metal"},
    { 42, "Mo", "Molybdenum",    "95.95",   6, 5, "Transition metal"},
    { 43, "Tc", "Technetium",    "[98]",    7, 5, "Transition metal"},
    { 44, "Ru", "Ruthenium",     "101.07",  8, 5, "Transition metal"},
    { 45, "Rh", "Rhodium",       "102.91",  9, 5, "Transition metal"},
    { 46, "Pd", "Palladium",     "106.42", 10, 5, "Transition metal"},
    { 47, "Ag", "Silver",        "107.87", 11, 5, "Transition metal"},
    { 48, "Cd", "Cadmium",       "112.41", 12, 5, "Transition metal"},
    { 49, "In", "Indium",        "114.82", 13, 5, "Post-transition"},
    { 50, "Sn", "Tin",           "118.71", 14, 5, "Post-transition"},
    { 51, "Sb", "Antimony",      "121.76", 15, 5, "Metalloid"},
    { 52, "Te", "Tellurium",     "127.60", 16, 5, "Metalloid"},
    { 53, "I",  "Iodine",        "126.90", 17, 5, "Halogen"},
    { 54, "Xe", "Xenon",         "131.29", 18, 5, "Noble gas"},
    { 55, "Cs", "Caesium",       "132.91",  1, 6, "Alkali metal"},
    { 56, "Ba", "Barium",        "137.33",  2, 6, "Alkaline earth"},
    { 57, "La", "Lanthanum",     "138.91",  3, 6, "Lanthanide"},
    { 58, "Ce", "Cerium",        "140.12",  3, 6, "Lanthanide"},
    { 59, "Pr", "Praseodymium",  "140.91",  3, 6, "Lanthanide"},
    { 60, "Nd", "Neodymium",     "144.24",  3, 6, "Lanthanide"},
    { 61, "Pm", "Promethium",    "[145]",   3, 6, "Lanthanide"},
    { 62, "Sm", "Samarium",      "150.36",  3, 6, "Lanthanide"},
    { 63, "Eu", "Europium",      "151.96",  3, 6, "Lanthanide"},
    { 64, "Gd", "Gadolinium",    "157.25",  3, 6, "Lanthanide"},
    { 65, "Tb", "Terbium",       "158.93",  3, 6, "Lanthanide"},
    { 66, "Dy", "Dysprosium",    "162.50",  3, 6, "Lanthanide"},
    { 67, "Ho", "Holmium",       "164.93",  3, 6, "Lanthanide"},
    { 68, "Er", "Erbium",        "167.26",  3, 6, "Lanthanide"},
    { 69, "Tm", "Thulium",       "168.93",  3, 6, "Lanthanide"},
    { 70, "Yb", "Ytterbium",     "173.05",  3, 6, "Lanthanide"},
    { 71, "Lu", "Lutetium",      "174.97",  3, 6, "Lanthanide"},
    { 72, "Hf", "Hafnium",       "178.49",  4, 6, "Transition metal"},
    { 73, "Ta", "Tantalum",      "180.95",  5, 6, "Transition metal"},
    { 74, "W",  "Tungsten",      "183.84",  6, 6, "Transition metal"},
    { 75, "Re", "Rhenium",       "186.21",  7, 6, "Transition metal"},
    { 76, "Os", "Osmium",        "190.23",  8, 6, "Transition metal"},
    { 77, "Ir", "Iridium",       "192.22",  9, 6, "Transition metal"},
    { 78, "Pt", "Platinum",      "195.08", 10, 6, "Transition metal"},
    { 79, "Au", "Gold",          "196.97", 11, 6, "Transition metal"},
    { 80, "Hg", "Mercury",       "200.59", 12, 6, "Transition metal"},
    { 81, "Tl", "Thallium",      "204.38", 13, 6, "Post-transition"},
    { 82, "Pb", "Lead",          "207.2",  14, 6, "Post-transition"},
    { 83, "Bi", "Bismuth",       "208.98", 15, 6, "Post-transition"},
    { 84, "Po", "Polonium",      "[209]",  16, 6, "Post-transition"},
    { 85, "At", "Astatine",      "[210]",  17, 6, "Halogen"},
    { 86, "Rn", "Radon",         "[222]",  18, 6, "Noble gas"},
    { 87, "Fr", "Francium",      "[223]",   1, 7, "Alkali metal"},
    { 88, "Ra", "Radium",        "[226]",   2, 7, "Alkaline earth"},
    { 89, "Ac", "Actinium",      "[227]",   3, 7, "Actinide"},
    { 90, "Th", "Thorium",       "232.04",  3, 7, "Actinide"},
    { 91, "Pa", "Protactinium",  "231.04",  3, 7, "Actinide"},
    { 92, "U",  "Uranium",       "238.03",  3, 7, "Actinide"},
    { 93, "Np", "Neptunium",     "[237]",   3, 7, "Actinide"},
    { 94, "Pu", "Plutonium",     "[244]",   3, 7, "Actinide"},
    { 95, "Am", "Americium",     "[243]",   3, 7, "Actinide"},
    { 96, "Cm", "Curium",        "[247]",   3, 7, "Actinide"},
    { 97, "Bk", "Berkelium",     "[247]",   3, 7, "Actinide"},
    { 98, "Cf", "Californium",   "[251]",   3, 7, "Actinide"},
    { 99, "Es", "Einsteinium",   "[252]",   3, 7, "Actinide"},
    {100, "Fm", "Fermium",       "[257]",   3, 7, "Actinide"},
    {101, "Md", "Mendelevium",   "[258]",   3, 7, "Actinide"},
    {102, "No", "Nobelium",      "[259]",   3, 7, "Actinide"},
    {103, "Lr", "Lawrencium",    "[266]",   3, 7, "Actinide"},
    {104, "Rf", "Rutherfordium", "[267]",   4, 7, "Transition metal"},
    {105, "Db", "Dubnium",       "[268]",   5, 7, "Transition metal"},
    {106, "Sg", "Seaborgium",    "[269]",   6, 7, "Transition metal"},
    {107, "Bh", "Bohrium",       "[270]",   7, 7, "Transition metal"},
    {108, "Hs", "Hassium",       "[277]",   8, 7, "Transition metal"},
    {109, "Mt", "Meitnerium",    "[278]",   9, 7, "Transition metal"},
    {110, "Ds", "Darmstadtium",  "[281]",  10, 7, "Transition metal"},
    {111, "Rg", "Roentgenium",   "[282]",  11, 7, "Transition metal"},
    {112, "Cn", "Copernicium",   "[285]",  12, 7, "Transition metal"},
    {113, "Nh", "Nihonium",      "[286]",  13, 7, "Post-transition"},
    {114, "Fl", "Flerovium",     "[289]",  14, 7, "Post-transition"},
    {115, "Mc", "Moscovium",     "[290]",  15, 7, "Post-transition"},
    {116, "Lv", "Livermorium",   "[293]",  16, 7, "Post-transition"},
    {117, "Ts", "Tennessine",    "[294]",  17, 7, "Halogen"},
    {118, "Og", "Oganesson",     "[294]",  18, 7, "Noble gas"}
};

/* Remove newline from input */
static void remove_newline(char *text) {
    size_t length = strlen(text);

    if (length > 0 && text[length - 1] == '\n') {
        text[length - 1] = '\0';
    } else {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }
    }
}

/* Read and validate an integer */
static int read_integer(const char *prompt, int minimum, int maximum) {
    char input[INPUT_SIZE];
    char *end;
    long value;

    for (;;) {
        printf("%s", prompt);

        if (fgets(input, sizeof input, stdin) == NULL) {
            printf("\nInput ended. Exiting.\n");
            exit(EXIT_SUCCESS);
        }

        remove_newline(input);
        value = strtol(input, &end, 10);

        while (isspace((unsigned char)*end)) {
            end++;
        }

        if (end == input || *end != '\0' ||
            value < minimum || value > maximum) {
            printf("Enter a whole number from %d to %d.\n",
                   minimum, maximum);
            continue;
        }

        return (int)value;
    }
}

/* Read text input */
static void read_text(const char *prompt,
                      char *destination, size_t size) {
    printf("%s", prompt);

    if (fgets(destination, (int)size, stdin) == NULL) {
        printf("\nInput ended. Exiting.\n");
        exit(EXIT_SUCCESS);
    }

    remove_newline(destination);
}

/* Compare strings without case sensitivity */
static int equals_ignore_case(const char *left, const char *right) {
    while (*left != '\0' && *right != '\0') {
        if (tolower((unsigned char)*left) !=
            tolower((unsigned char)*right)) {
            return 0;
        }

        left++;
        right++;
    }

    return *left == '\0' && *right == '\0';
}

/* Check whether one string contains another */
static int contains_ignore_case(const char *text,
                                const char *search) {
    size_t searchLength = strlen(search);
    size_t textLength = strlen(text);
    size_t i;

    if (searchLength == 0) {
        return 1;
    }

    if (searchLength > textLength) {
        return 0;
    }

    for (i = 0; i <= textLength - searchLength; i++) {
        size_t j = 0;

        while (j < searchLength &&
               tolower((unsigned char)text[i + j]) ==
               tolower((unsigned char)search[j])) {
            j++;
        }

        if (j == searchLength) {
            return 1;
        }
    }

    return 0;
}

/* Print table heading */
static void print_heading(void) {
    printf("\n%-5s %-5s %-16s %-10s %-6s %-7s %s\n",
           "No.", "Symbol", "Element", "Mass",
           "Group", "Period", "Category");

    printf("--------------------------------------------------------------------------\n");
}

/* Display one element in table format */
static void print_element(const Element *element) {
    printf("%-5d %-5s %-16s %-10s %-6d %-7d %s\n",
           element->atomicNumber,
           element->symbol,
           element->name,
           element->atomicMass,
           element->group,
           element->period,
           element->category);
}

/* Display complete details of an element */
static void show_element_details(const Element *element) {
    printf("\n========== ELEMENT DETAILS ==========\n");

    printf("Atomic number : %d\n", element->atomicNumber);
    printf("Element name  : %s\n", element->name);
    printf("Symbol        : %s\n", element->symbol);
    printf("Atomic mass   : %s u\n", element->atomicMass);
    printf("Group         : %d\n", element->group);
    printf("Period        : %d\n", element->period);
    printf("Category      : %s\n", element->category);

    printf("======================================\n");
}

/* Display all 118 elements */
static void display_all_elements(void) {
    int i;

    print_heading();

    for (i = 0; i < ELEMENT_COUNT; i++) {
        print_element(&periodicTable[i]);
    }

    printf("\nTotal elements: %d\n", ELEMENT_COUNT);
}

/* Search element using atomic number */
static void search_by_atomic_number(void) {
    int number = read_integer(
        "Enter atomic number (1-118): ", 1, 118);

    show_element_details(&periodicTable[number - 1]);
}

/* Search element using symbol */
static void search_by_symbol(void) {
    char symbol[INPUT_SIZE];
    int i;

    read_text("Enter element symbol (e.g. Fe): ",
              symbol, sizeof symbol);

    for (i = 0; i < ELEMENT_COUNT; i++) {
        if (equals_ignore_case(periodicTable[i].symbol, symbol)) {
            show_element_details(&periodicTable[i]);
            return;
        }
    }

    printf("No element found with symbol '%s'.\n", symbol);
}

/* Search element using name */
static void search_by_name(void) {
    char name[INPUT_SIZE];
    int i;
    int found = 0;

    read_text("Enter element name (or part of its name): ",
              name, sizeof name);

    if (name[0] == '\0') {
        printf("Search text cannot be empty.\n");
        return;
    }

    for (i = 0; i < ELEMENT_COUNT; i++) {
        if (contains_ignore_case(periodicTable[i].name, name)) {
            if (!found) {
                print_heading();
            }

            print_element(&periodicTable[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("No element found matching '%s'.\n", name);
    }
}

/* Display elements belonging to a selected period */
static void display_by_period(void) {
    int period = read_integer("Enter period (1-7): ", 1, 7);
    int i;
    int found = 0;

    printf("\nElements in period %d:\n", period);
    print_heading();

    for (i = 0; i < ELEMENT_COUNT; i++) {
        if (periodicTable[i].period == period) {
            print_element(&periodicTable[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("No elements found.\n");
    }
}

/* Display elements belonging to a selected group */
static void display_by_group(void) {
    int group = read_integer("Enter group (1-18): ", 1, 18);
    int i;
    int found = 0;

    printf("\nElements in group %d:\n", group);
    print_heading();

    for (i = 0; i < ELEMENT_COUNT; i++) {
        if (periodicTable[i].group == group) {
            print_element(&periodicTable[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("No elements found.\n");
    }
}

/* Display main menu */
static void show_menu(void) {
    printf("\n\n========================================\n");
    printf("          PERIODIC TABLE PROJECT\n");
    printf("========================================\n");

    printf("1. Display all 118 elements\n");
    printf("2. Search element by atomic number\n");
    printf("3. Search element by symbol\n");
    printf("4. Search element by name\n");
    printf("5. Display elements by period\n");
    printf("6. Display elements by group\n");
    printf("7. Exit\n");

    printf("----------------------------------------\n");
}

/* Main function */
int main(void) {
    int choice;

    printf("Welcome to the Periodic Table of Elements!\n");

    do {
        show_menu();

        choice = read_integer("Enter your choice (1-7): ", 1, 7);

        switch (choice) {
            case 1:
                display_all_elements();
                break;

            case 2:
                search_by_atomic_number();
                break;

            case 3:
                search_by_symbol();
                break;

            case 4:
                search_by_name();
                break;

            case 5:
                display_by_period();
                break;

            case 6:
                display_by_group();
                break;

            case 7:
                printf("Thank you for using the Periodic Table Project.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 7);

    return 0;
}

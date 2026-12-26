# Movie Management System

## Project Overview

The Movie Management System is a menu-driven application developed using the C programming language. It is designed to help users organize and manage their personal movie collections efficiently.

The system stores essential movie information, including title, genre, runtime, rating, and watched status. It also provides options to update movie details, recommend movies based on user preferences, and calculate the average movie rating.

**Storage Capacity:** The system can store a maximum of 100 movies using an array of structures.

## Features

- **Add Movies:** Add movies by entering their title, genre, runtime, rating, and watched status.
- **Display All Movies:** View the complete list of movies stored in the database.
- **Update Movie Details:** Update the watched status or rating of an existing movie.
- **Genre-Based Recommendations:** Recommend unwatched movies based on the user's preferred genre.
- **Runtime-Based Recommendations:** Recommend unwatched movies within a specified maximum runtime.
- **Calculate Average Rating:** Calculate and display the average rating of all stored movies.
- **Input Validation:** Validate movie runtime, ratings, and watched status to prevent invalid entries.

## Storage Capacity

The project uses an array of structures to store movie records.

- Maximum number of movies: 100
- Each movie record contains five attributes.
- Movie details are stored temporarily during program execution.

## Technologies Used

- Programming Language: C
- Header Files:
  - `stdio.h`
  - `string.h`

## Concepts Implemented

- Structures
- Arrays of Structures
- Loops
- Conditional Statements
- Switch-Case Statements
- String Handling
- Input Validation
- Searching and Updating Records

## Structure Definition

The project uses a structure named `movie` with the following members:

| Member | Data Type | Description |
|---|---|---|
| title | char[45] | Stores the movie title |
| genre | char[20] | Stores the movie genre |
| runtime | int | Stores the runtime in minutes |
| rating | double | Stores the movie rating (0–10) |
| watched | int | Stores watched status (1 = Yes, 0 = No) |

## How to Run the Project

### Step 1: Clone the Repository

```bash
git clone YOUR_REPOSITORY_URL
```

### Step 2: Navigate to the Project Folder

```bash
cd Movie-Management-System
```

### Step 3: Compile the Program

Using GCC:

```bash
gcc movie_management_system.c -o movie_management_system
```

### Step 4: Execute the Program

For Windows:

```bash
movie_management_system.exe
```

For Linux/macOS:

```bash
./movie_management_system
```

## Project Objective

The primary objective of this project is to apply fundamental C programming concepts to develop a practical, menu-driven application. It aims to improve logical thinking, problem-solving abilities, and understanding of structures and arrays through a real-world application.

## Author

**Chaturya**

Developed as a C programming project.

---

Thank you for visiting this repository.

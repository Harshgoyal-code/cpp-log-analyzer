# C++ LogAnalyzer

A command-line log analysis tool built using C++ that reads log files, parses records, and performs search and frequency analysis.

## Features

- Reads and parses log files using File Handling and Stringstream.
- Stores log entries using STL Vector.
- Performs Linear Search by IP address.
- Performs Binary Search on IP-sorted records, including duplicate handling.
- Uses Unordered Maps for frequency analysis.
- Analyzes HTTP status codes, endpoints, and IP addresses.
- Compares Linear Search and Binary Search execution times using Chrono.

## Technologies

- C++
- STL
- Vector
- Unordered Map
- Sorting Algorithms
- Searching Algorithms
- File Handling
- Chrono

## Project Structure

```text
LogAnalyzer/
├── data/
│   └── sample.log
├── include/
│   └── LogEntry.h
├── src/
│   └── main.cpp
├── README.md
└── .gitignore
```

## How to Run

### Prerequisites
- C++ compiler (G++)
- Windows PowerShell or Terminal

### Step 1: Open the Project

Open PowerShell in the LogAnalyzer project directory.

### Step 2: Navigate to the Source Folder

```powershell
cd src
```

### Step 3: Compile the Project

```powershell
g++ main.cpp -o LogAnalyzer.exe
```

### Step 4: Run the Application

```powershell
.\LogAnalyzer.exe
```

### Step 5: Enter an IP Address

When prompted, enter an IP address to compare Linear Search and Binary Search performance.

Example:

```text
Enter IP for benchmarking: 10.0.0.12
```

The application will display:
- Linear Search and Binary Search results.
- Search execution time comparison.
- HTTP status code frequency analysis.
- Endpoint frequency analysis.
- IP address frequency analysis.

## Performance Testing

Tested with 5,000 log records.

Example benchmark:

| Algorithm | Matching Records | Execution Time |
|---|---:|---:|
| Linear Search | 464 | 1,026,611 µs |
| Binary Search | 464 | 9,015 µs |

Note: These are sample measurements from one execution. Actual timings depend on hardware, compiler settings, and execution conditions. Sorting time is not included in the Binary Search measurement.

## Future Improvements

- Multithreaded log processing.
- Live log monitoring.
- Additional log statistics.
- Improved error handling and testing.

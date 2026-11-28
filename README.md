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
├── include/
│   └── LogEntry.h
├── src/
│   └── main.cpp
├── data/
│   └── sample.log
├── README.md
└── .gitignore
```

## How to Run

Compile:

```bash
g++ src/main.cpp -o LogAnalyzer
```

Run:

```bash
./LogAnalyzer
```

On Windows:

```powershell
.\LogAnalyzer.exe
```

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
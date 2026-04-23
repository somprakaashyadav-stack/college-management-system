# College Management System - Frontend

This project is a simple web-based frontend interface for adding new students to a College Management System. It consists of a structured HTML form with embedded CSS styling.

## Overview

The HTML page provides a clean and simple data entry form designed for staff or administrators to add student records. It captures basic student demographics, academic performance (CGPA), and course enrollments, then submits this data to a backend CGI script for processing.

## Features

- **User Interface**: A centered, semi-transparent white box overlaying a background image (`cu.jpg`) for a professional look.
- **Form Fields**: Captures the following data points:
  - First Name (`fname`)
  - Last Name (`lname`)
  - Roll Number (`roll`)
  - CGPA (`cgpa`)
  - Course IDs (`c1` through `c5`)
- **Action**: Uses the HTTP `POST` method to securely submit data to the backend endpoint at `/cgi-bin/student.cgi`.

## Project Structure

For this page to display correctly, you need the following minimal structure:
```text
/
├── index.html   (The HTML file containing the form code)
└── cu.jpg       (The background image referenced in the CSS)
```

## Backend Requirements

This frontend is designed to work with a backend CGI script. To make the form functional, you will need:
1. A web server (such as Apache, Nginx, or similar) configured to execute CGI scripts.
2. A script located at `/cgi-bin/student.cgi` relative to your web server's root.
3. The script must be capable of parsing `POST` request bodies containing the form fields mentioned above.

## How to Test Locally

If you just want to preview the visual appearance of the form:
1. Save the HTML code provided to a file named `index.html`.
2. Place an image named `cu.jpg` in the same folder as the HTML file.
3. Double-click `index.html` to open it in any modern web browser.
*(Note: Clicking "Add Student" will result in a 404 or file not found error unless you are running a web server with the CGI script set up).*

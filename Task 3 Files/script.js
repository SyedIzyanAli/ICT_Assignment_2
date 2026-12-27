// Task 5: Adding Functionality using JavaScript

var form = document.getElementById("regForm");
var message = document.getElementById("message");

// shows text under the form ("error" is red, "success" is green)
function showMessage(text, type) {
    message.textContent = text;
    message.className = type;
}

// email should look like something@something.something
function isValidEmail(email) {
    var pattern = /^[^\s@]+@[^\s@]+\.[^\s@]+$/;
    return pattern.test(email);
}

function getGrade(marks) {
    if (marks >= 80) return "A";
    if (marks >= 70) return "B";
    if (marks >= 60) return "C";
    if (marks >= 50) return "D";
    return "F";
}

function checkForm(event) {
    event.preventDefault();   // stops the page from reloading

    var name = document.getElementById("name").value.trim();
    var roll = document.getElementById("roll").value.trim();
    var email = document.getElementById("email").value.trim();
    var marksText = document.getElementById("marks").value;

    if (name === "") {
        showMessage("Please enter your name.", "error");
        return;
    }
    if (roll === "") {
        showMessage("Please enter your roll number.", "error");
        return;
    }
    if (!isValidEmail(email)) {
        showMessage("Please enter a valid email address.", "error");
        return;
    }

    var marks = Number(marksText);
    if (marksText === "" || marks < 0 || marks > 100) {
        showMessage("Marks must be a number from 0 to 100.", "error");
        return;
    }

    showMessage("Registration successful! " + name + ", your grade is " + getGrade(marks) + ".", "success");
}

// clear the message when Reset is pressed
function clearMessage() {
    showMessage("", "");
}

form.addEventListener("submit", checkForm);
form.addEventListener("reset", clearMessage);

<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <title>Student Portal</title>
</head>
<body>

    <!-- Well-organized Navigation Menu -->
    <nav>
        <a href="https://www.chitkara.edu.in/">Home</a> | 
        <a href="https://www.chitkara.edu.in/">Dashboard</a> | 
        <a href="https://www.chitkara.edu.in/engineering/ece/contact-us/">Feedback</a>
    </nav>

    <hr>

    <!-- Content Sections -->
    <section id="home">
        <h1>welcome to chitkara potral </h1>
        <p>Your one-stop platform for academic resources, announcements, and student services.</p>
    </section>

    <section id="dashboard">
        <h2>Student Registration Form</h2>
        <form>
            <label>Full Name:</label><br>
            <input type="text" name="name" required><br><br>

            <label>Enrollment Number:</label><br>
            <input type="text" name="enrollment" required><br><br>

            <!-- Buttons -->
            <button type="submit">Submit</button>
            <button type="reset">Reset</button>
        </form>
    </section>

    <hr>

    <!-- Feedback Messages Section -->
    <section id="feedback">
        <h2>Feedback Portal</h2>
        <form>
            <label>Leave your comments or report issues:</label><br>
            <textarea name="message" rows="4" cols="30" required></textarea><br><br>

            <button type="submit">Send Feedback</button>
        </form>
        
        <!-- Feedback Message -->
        <p><em>Status: Thank you for your submission. Your feedback is valuable to us!</em></p>
    </section>

</body>
</html>

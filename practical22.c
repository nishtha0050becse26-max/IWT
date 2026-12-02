<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <title>College Student Portal</title>
</head>
<body>
    <header>
        <h1>State College Student Portal</h1>
        <nav aria-label="Main Navigation">
            <ul>
                <li><a href="https://www.chitkara.edu.in/">Home</a></li>
                <li><a href="https://www.chitkara.edu.in/">Courses</a></li>
                <li><a href="https://www.chitkara.edu.in/admissions/">Admissions</a></li>
                <li><a href="https://www.chitkara.edu.in/engineering/ece/contact-us/">Contact</a></li>
            </ul>
        </nav>
    </header>

    <main>
        <section id="home">
            <h2>Welcome to the Student Portal</h2>
            <p>Empowering students with accessible resources, course materials, and campus updates.</p>
            <figure>
                <img src="WhatsApp Image 2026-10-27 at 1.25.54 AM.jpeg" alt="Students walking across the main campus lawn in front of the historic administration building" WIDTH="200" LENGTH="90">
                <figcaption>Main Campus View</figcaption>
            </figure>
        </section>

        <section id="courses">
            <h2>Featured Programs</h2>
            <article>
                <h3>Bachelor of Science in Computer Science</h3>
                <p>Learn programming, data structures, algorithms, and modern web development.</p>
            </article>
            <article>
                <h3>Bachelor of Business Administration</h3>
                <p>Gain insights into management, finance, marketing, and global business strategies.</p>
            </article>
        </section>

        <section id="admissions">
            <h2>Student Inquiry Form</h2>
            <form action="#" method="POST">
                <div>
                    <label for="fullname">Full Name:</label>
                    <input type="text" id="fullname" name="fullname" required aria-required="true">
                </div>
                <div>
                    <label for="email">Email Address:</label>
                    <input type="email" id="email" name="email" required aria-required="true">
                </div>
                <div>
                    <label for="program">Select Program:</label>
                    <select id="program" name="program">
                        <option value="cs">Computer Science</option>
                        <option value="bba">Business Administration</option>
                    </select>
                </div>
                <div>
                    <label for="comments">Comments or Questions:</label>
                    <textarea id="comments" name="comments" rows="4"></textarea>
                </div>
                <div>
                    <button type="submit">Submit Inquiry</button>
                </div>
            </form>
        </section>
    </main>

    <footer id="contact">
        <p>&copy; 2026 State College. All rights reserved.</p>
        <p><a href="#home">Back to top</a></p>
    </footer>
</body>
</html>

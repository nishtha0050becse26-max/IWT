<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <title>Feedback Form</title>
</head>
<body>
  <h1>Feedback Form</h1>

  <form action="#" method="post">
    <label for="name">Name:</label>
    <input type="text" id="name" name="name">
    <br><br>

    <label for="rating">How was your experience?</label>
    <select id="rating" name="rating">
      <option value="excellent">Excellent</option>
      <option value="good">Good</option>
      <option value="average">Average</option>
    </select>
    <br><br>

    <label for="comments">Comments:</label>
    <br>
    <textarea id="comments" name="comments" rows="5" cols="35"></textarea>
    <br><br>

    <button type="submit">Send Feedback</button>
  </form>
</body>
</html>

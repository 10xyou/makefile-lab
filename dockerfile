# Use official Python image
FROM python:3.11-slim

# Set the working directory
WORKDIR /app

# Copy all project files into the container
COPY . /app

# Install Flask and Redis Python library
RUN pip install flask redis

# Expose Flask’s internal port
EXPOSE 5000

# Command to run Flask app
CMD ["python", "app.py"]

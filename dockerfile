# Use an official Python base image
FROM python:3.14

# Set working directory inside the container
WORKDIR /app

# Copy project files into container
COPY hello.py .

# Install dependencies
RUN pip install --no-cache-dir Flask

# Expose port 5000
EXPOSE 5000

# Command to run the app
CMD ["python", "hello.py"]

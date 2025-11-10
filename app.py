from flask import Flask
import redis
import json
import time

app = Flask(__name__)
r = redis.Redis(host='the-redis-server', port=6379, decode_responses=True)

@app.route('/')
def home():
    data = r.get('home')
    if data is not None:
        data = json.loads(data)
        if time.time() - data['time'] <= 600:
            return data['html']
    html = "<h1>Welcome to my Flask App!</h1><p>This is the home page.</p>"
    r.set('home', json.dumps({'html': html, 'time': time.time()}))
    return html

@app.route('/about')
def about():
    data = r.get('about')
    if data is not None:
        data = json.loads(data)
        if time.time() - data['time'] <= 600:
            return data['html']
    html = "<h1>About Page</h1><p>This page tells you about us.</p>"
    r.set('about', json.dumps({'html': html, 'time': time.time()}))
    return html

@app.route('/contact')
def contact():
    data = r.get('contact')
    if data is not None:
        data = json.loads(data)
        if time.time() - data['time'] <= 600:
            return data['html']
    html = "<h1>Contact Us</h1><p>Email: info@example.com</p>"
    r.set('contact', json.dumps({'html': html, 'time': time.time()}))
    return html

if __name__ == '__main__':
    app.run(host='0.0.0.0', port=5000)



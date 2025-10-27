from flask import Flask
import redis
import json
import time


app = Flask(__name__)

@app.route('/')

def say_hello():
	return '<p> Hello world website </p>'

@app.route('/about')

def about():
	return '<p> This is an about page </p>'


if __name__ == '__main__' :
	app.run(host='0.0.0.0', port=5000)

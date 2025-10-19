#/bin/bash

sudo apt update -y && sudo apt upgrade -y

sudo apt install -y nano vim python-is-python3 python3-venv python3-pip

python -m venv ~/flask_app_venv

source ~/flask_app_venv/bin/activate

pip install flask

sudo nano hello.py >> 'EOF'

from flask import Flask

app = Flask(__name__)

@app.route('/')
def say_hello() :
	return '<p> hello world </p>'

@app.route('/about')
def about():
	'<p> This is an about page </p>'

EOF

flask --app hello run --host=0.0.0.0

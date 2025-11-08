from flask import Flask
app=Flask(__name__)

@app.route('/')
def index():
    return "Welcome"

@app.route('/home')
def home():
    return "This is a Home page"

@app.route('/home/Fajr')
def fajr():
    return "This is a personal space for fajr"

if __name__=='__main__':
    app.run(debug=True)
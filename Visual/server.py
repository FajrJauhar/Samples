from flask import Flask, redirect, url_for, render_template, request
import subprocess
app = Flask(__name__)




@app.route('/stats')
def stats():
    s=subprocess.check_call("python sys_analysis.py",shell=True)
    print(s)

if __name__=='__main__':
    app.run(debug=True)
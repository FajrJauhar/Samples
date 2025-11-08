from flask import Flask, render_template
import os

app = Flask(__name__)

def parse_output_to_dict(text_output):
    result = {}
    for line in text_output.splitlines():
        if ":" in line:
            key, value = line.split(":", 1)
            key = key.strip()
            value = value.strip().replace('%', '')
            try:
                numeric_value = float(value)
                result[key] = numeric_value
            except ValueError:
                continue
    return result

@app.route('/')
def index():
    return render_template('index.html')

@app.route('/run-analysis')
def run_analysis():
    # Example: Assume analysis writes to system_output.txt
    os.system("python sys_analysis.py")  # Ensure it writes to system_output.txt

    with open("system_output.txt", "r") as f:
        raw_output = f.read()

    specs = parse_output_to_dict(raw_output)

    return render_template('sys_analysis.html', specs=specs, output=raw_output)




if __name__ == '__main__':
    app.run(debug=True)

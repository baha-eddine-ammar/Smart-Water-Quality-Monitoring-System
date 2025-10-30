from flask import Flask, request, jsonify, render_template
from collections import deque
from datetime import datetime
import threading

app = Flask(__name__)
# keep last 500 samples
storage = deque(maxlen=500)
lock = threading.Lock()

@app.route('/')
def index():
    return render_template('index.html')

@app.route('/ingest', methods=['POST'])
def ingest():
    data = request.get_json(force=True)
    sample = {
        'time': datetime.utcnow().isoformat()+'Z',
        'pH': float(data.get('pH', 0)),
        'turbidity': float(data.get('turbidity', 0)),
        'temp': float(data.get('temp', 0)),
        'do': float(data.get('do', 0))
    }
    with lock:
        storage.append(sample)
    # alert logic (example thresholds)
    alerts = []
    if sample['pH'] < 6.5 or sample['pH'] > 8.5:
        alerts.append('pH out of range')
    if sample['turbidity'] > 5.0:
        alerts.append('High turbidity')
    if sample['temp'] > 35.0:
        alerts.append('High temperature')
    if sample['do'] < 4.0:
        alerts.append('Low dissolved oxygen')

    return jsonify({'status':'ok','alerts':alerts})

@app.route('/data')
def data():
    with lock:
        return jsonify(list(storage))

if __name__ == '__main__':
    app.run(host='0.0.0.0', debug=True)

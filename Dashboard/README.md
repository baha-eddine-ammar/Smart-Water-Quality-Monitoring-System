# Flask Dashboard

Simple Flask app that receives JSON POSTs at `/ingest` and stores recent samples in memory. The dashboard shows live charts (pH, turbidity, temperature, dissolved oxygen).

**Run:**
1. Create a virtualenv: `python -m venv venv && source venv/bin/activate`
2. Install: `pip install -r requirements.txt`
3. Start: `python app.py`
4. Open `http://127.0.0.1:5000/`

**Send data example (curl):**
```
curl -X POST http://127.0.0.1:5000/ingest -H "Content-Type: application/json" -d '{"pH":7.1,"turbidity":3.2,"temp":24.5,"do":6.1}'
```

To forward from ESP8266 using Arduino: send an HTTP POST to `http://<server-ip>:5000/ingest` with the JSON body.

from flask import Flask,  render_template , request
app = Flask (__name__)

SPORTS = ["football" , "basketball" , "handball"]

@app.route("/")
def index():
    return  render_template("index.html" , sport = SPORTS)

@app.route("/register", methods=["POST"])
def register ():
    if not request.form.get ("name")  or not request.form.get ("sport"):
        return render_template ("failuer.html")
    return render_template ("succes.html")
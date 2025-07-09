import tkinter as tk
from tkinter import messagebox

class app:
    def __init__(self, root):
        self.root = root
        self.root.title("Health Monitoring System")
        self.root.geometry("400x450")
        self.pulse = tk.StringVar()
        self.bp = tk.StringVar()
        self.heart = tk.StringVar()
        self.exercise = tk.StringVar()
        tk.Label(root, text=" (bpm):").pack(pady=5)
        tk.Entry(root, textvariable=self.pulse).pack()
        tk.Label(root, text="(systolic):").pack(pady=5)
        tk.Entry(root, textvariable=self.bp).pack()
        tk.Label(root, text="heart rate:").pack(pady=5)
        tk.Entry(root, textvariable=self.heart).pack()
        tk.Label(root, text="exercise(min):").pack(pady=5)
        tk.Entry(root, textvariable=self.exercise).pack()
        tk.Button(root, text="simulate", command=self.simulate).pack(pady=5)
        tk.Button(root, text="check", command=self.analyze).pack(pady=5)
        tk.Button(root, text="reset", command=self.reset).pack(pady=5)
        tk.Button(root, text="exit", command=root.quit).pack(pady=5)
        self.status = tk.Label(root, text="status: -")
        self.status.pack(pady=5)
        self.steps = tk.Label(root, text="steps log: -")
        self.steps.pack(pady=5)

    def simulate(self):
       
            pulse = int(self.pulse.get())
            bp = int(self.bp.get())
            duration = pulse * bp
            self.steps.config(text=f"step Log {duration * 100}")
       
    def analyze(self):
        
        pulse = int(self.pulse.get())
        bp = int(self.bp.get())
        heart = int(self.heart.get())
        exercise = int(self.exercise.get())
        if 60 <= pulse and bp < 120 and 60 <= heart <= 100 and exercise >= 30:
            result = "normal."
        elif exercise < 30:
            result = "lazy."
        elif bp >= 130:
            result = "high BP ."
        else:
            result = "need attention ."

        messagebox.showinfo("result", result)
        self.status.config(text="Status: Analyzed")

        

    def reset(self):
        self.pulse.set("")
        self.bp.set("")
        self.heart.set("")
        self.exercise.set("")
        self.status.config(text="status: -")
        self.steps.config(text="steps log: -")

if __name__ == "__main__":
    root = tk.Tk()
    app =app(root)
    root.mainloop()

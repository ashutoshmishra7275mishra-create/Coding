
import numpy as np
import pandas as pd
import statistics

data = {
    "Hours_Studied": [2, 4, 6, 8, 10],
    "Marks": [40, 50, 65, 80, 90]
}

df = pd.DataFrame(data)
print(df)

print("\nDataset Info:")
print(df.info())

print("\nStatistical Summary:")
print(df.describe())


X = np.array(df["Hours_Studied"])   # Feature
y = np.array(df["Marks"])          # Target

print("Feature Array:", X)
print("Target Array:", y)

X_norm = (X - X.mean()) / X.std()
print("Normalized Features:", X_norm)


mean_marks = statistics.mean(y)
median_marks = statistics.median(y)
std_marks = statistics.stdev(y.tolist())

print("\nMean Marks:", mean_marks)
print("Median Marks:", median_marks)
print("Standard Deviation:", std_marks)


# Simple linear prediction: y = mx + c
m, c = np.polyfit(X, y, 1)

print("\nSlope (m):", m)
print("Intercept (c):", c)

# Predict marks for 7 hours study
hours = 7
predicted_marks = m * hours + c

print(f"Predicted marks for {hours} hours study:", predicted_marks)




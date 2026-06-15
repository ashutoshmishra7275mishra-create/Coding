import numpy as np
import skfuzzy as fuzz
from skfuzzy import control as ctrl
import matplotlib.pyplot as plt

rsi = ctrl.Antecedent(np.arange(0, 101, 1), 'RSI')
momentum = ctrl.Antecedent(np.arange(-20, 21, 1), 'Momentum')
trend_prediction = ctrl.Consequent(np.arange(0, 101, 1), 'Trend Prediction')

rsi['oversold'] = fuzz.trimf(rsi.universe, [0, 0, 30])
rsi['neutral'] = fuzz.trapmf(rsi.universe, [20, 40, 60, 80])
rsi['overbought'] = fuzz.trimf(rsi.universe, [70, 100, 100])

momentum['weak'] = fuzz.trimf(momentum.universe, [-20, -20, -5])
momentum['steady'] = fuzz.trapmf(momentum.universe, [-10, -3, 3, 10])
momentum['strong'] = fuzz.trimf(momentum.universe, [5, 20, 20])

trend_prediction['down'] = fuzz.trimf(trend_prediction.universe, [0, 0, 50])
trend_prediction['stable'] = fuzz.trimf(trend_prediction.universe, [30, 50, 70])
trend_prediction['up'] = fuzz.trimf(trend_prediction.universe, [50, 100, 100])

rules = [
    ctrl.Rule(rsi['neutral'] & momentum['strong'], trend_prediction['up']),
    ctrl.Rule(rsi['oversold'] & momentum['strong'], trend_prediction['up']),
    ctrl.Rule(rsi['neutral'] & momentum['steady'], trend_prediction['stable']),
    ctrl.Rule(rsi['overbought'] & momentum['steady'], trend_prediction['stable']),
    ctrl.Rule(rsi['overbought'] & momentum['weak'], trend_prediction['down']),
    ctrl.Rule(rsi['overbought'] & momentum['strong'], trend_prediction['down']),
    ctrl.Rule(rsi['oversold'] & momentum['weak'], trend_prediction['down']),
    ctrl.Rule(rsi['oversold'] & momentum['steady'], trend_prediction['stable']),
    ctrl.Rule(rsi['neutral'] & momentum['weak'], trend_prediction['stable']),
]

trend_ctrl = ctrl.ControlSystem(rules)
trend_simulator = ctrl.ControlSystemSimulation(trend_ctrl)

example_rsi = 85
example_momentum = -8

print(f"--- Predicting for RSI = {example_rsi} and Momentum = {example_momentum} ---")

trend_simulator.input['RSI'] = example_rsi
trend_simulator.input['Momentum'] = example_momentum

trend_simulator.compute()

predicted_trend = trend_simulator.output['Trend Prediction']
print(f"Predicted Trend (crisp value): {predicted_trend:.2f}")

if predicted_trend < 35:
    linguistic_trend = "Down"
elif predicted_trend < 65:
    linguistic_trend = "Stable"
else:
    linguistic_trend = "Up"
    
print(f"Linguistic Trend: {linguistic_trend}")

trend_prediction.view(sim=trend_simulator)
plt.show()

example_rsi_2 = 55
example_momentum_2 = 12

print("\n--- Predicting for a bullish scenario: RSI = 55 and Momentum = 12 ---")
trend_simulator.input['RSI'] = example_rsi_2
trend_simulator.input['Momentum'] = example_momentum_2
trend_simulator.compute()

predicted_trend_2 = trend_simulator.output['Trend Prediction']
print(f"Predicted Trend (crisp value): {predicted_trend_2:.2f}")

if predicted_trend_2 < 35:
    linguistic_trend_2 = "Down"
elif predicted_trend_2 < 65:
    linguistic_trend_2 = "Stable"
else:
    linguistic_trend_2 = "Up"
    
print(f"Linguistic Trend: {linguistic_trend_2}")

trend_prediction.view(sim=trend_simulator)
plt.show()

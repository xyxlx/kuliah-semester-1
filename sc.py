# =========================================
# IMPORT LIBRARY
# =========================================
import numpy as np
import pandas as pd
import matplotlib.pyplot as plt
from scipy.optimize import fsolve
from sklearn.metrics import mean_squared_error

# =========================================
# LOAD DATA
# =========================================
data = pd.read_csv('ALPEN_Production_Data.csv')

# Ambil kolom produksi
y = data['Production_Units']
x = np.arange(len(y))

# =========================================
# REGRESI POLINOMIAL (NO 1)
# =========================================
degree = 3
coeffs = np.polyfit(x, y, degree)
poly = np.poly1d(coeffs)

print("Model Polynomial:")
print(poly)

# =========================================
# VISUALISASI DATA
# =========================================
plt.figure()
plt.scatter(x, y, label='Data Asli')
plt.plot(x, poly(x), label='Model Polynomial')
plt.legend()
plt.title("Trend Produksi Tas")
plt.xlabel("Waktu (bulan)")
plt.ylabel("Produksi")
plt.show()

# =========================================
# VALIDASI MODEL (NO 2)
# =========================================
y_pred = poly(x)
mse = mean_squared_error(y, y_pred)

print("MSE:", round(mse, 3))

# =========================================
# PREDIKSI MASA DEPAN
# =========================================
future_x = np.arange(len(y) + 24)
future_y = poly(future_x)

plt.figure()
plt.plot(future_x, future_y, label='Prediksi Produksi')
plt.axhline(y=35000, linestyle='--', label='Kapasitas Gudang')
plt.legend()
plt.title("Prediksi Produksi vs Kapasitas")
plt.xlabel("Waktu (bulan)")
plt.ylabel("Produksi")
plt.show()

# =========================================
# ROOT OF EQUATION (NO 3)
# =========================================
def func(x):
    return poly(x) - 35000

root = fsolve(func, len(y))[0]

print("Gudang penuh pada bulan ke:", round(root, 3))

# =========================================
# WAKTU MULAI PEMBANGUNAN
# =========================================
start = root - 18
print("Mulai bangun gudang pada bulan ke:", round(start, 3))
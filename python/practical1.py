import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
import seaborn as sns

df = pd.read_csv("Cleaned_Diwali_Sales_Data.csv", encoding="unicode_escape")

print(df.shape)
print(df.head())
print(df.info())

df.drop(['Status', 'unnamed1'], axis=1, inplace=True)

print(pd.isnull(df).sum())

df.dropna(inplace=True)

df['Amount'] = df['Amount'].astype(int)

print(df.info())

print(df.describe())
print(df.describe(include='all'))
print(df[['Age', 'Orders', 'Amount']].describe())

plt.figure(figsize=(6,4))
ax = sns.countplot(x='Gender', data=df)
for bars in ax.containers:
    ax.bar_label(bars)
plt.tight_layout()
plt.show()

plt.figure(figsize=(6,4))
sales_gen = df.groupby('Gender', as_index=False)['Amount'].sum().sort_values(by='Amount', ascending=False)
sns.barplot(x='Gender', y='Amount', data=sales_gen)
plt.tight_layout()
plt.show()

plt.figure(figsize=(8,5))
ax = sns.countplot(data=df, x='Age Group', hue='Gender')
for bars in ax.containers:
    ax.bar_label(bars)
plt.tight_layout()
plt.show()

plt.figure(figsize=(8,5))
sales_age = df.groupby('Age Group', as_index=False)['Amount'].sum().sort_values(by='Amount', ascending=False)
sns.barplot(x='Age Group', y='Amount', data=sales_age)
plt.tight_layout()
plt.show()

plt.figure(figsize=(15,5))
sales_states = df.groupby('State', as_index=False)['Orders'].sum().sort_values(by='Orders', ascending=False).head(10)
sns.barplot(x='State', y='Orders', data=sales_states)
plt.tight_layout()
plt.show()

plt.figure(figsize=(15,5))
sales_state = df.groupby('State', as_index=False)['Amount'].sum().sort_values(by='Amount', ascending=False).head(10)
sns.barplot(x='State', y='Amount', data=sales_state)
plt.tight_layout()
plt.show()

plt.figure(figsize=(6,4))
ax = sns.countplot(data=df, x='Marital_Status')
for bars in ax.containers:
    ax.bar_label(bars)
plt.tight_layout()
plt.show()

plt.figure(figsize=(30,10))
sales_occ = df.groupby('Occupation', as_index=False)['Amount'].sum().sort_values(by='Amount', ascending=False)
sns.barplot(x='Occupation', y='Amount', data=sales_occ)
plt.tight_layout()
plt.show()

print(df.tail())
# The Social Bridge: A Discrete Mathematics Approach to Connection

**The Social Bridge** is a C++ console application that transforms matchmaking into a precise science using **Set Theory**. By analyzing user interests from a predefined Universal Set, the program calculates the mathematical "bridge" between two individuals using the **Jaccard Similarity Index**.

---

## 🚀 Key Features

* **Universal Interest Set**: Users choose from 20 diverse interests including AI, Robotics, Gaming, and Literature.
* **Data Integrity**: Built-in validation to prevent duplicate entries and invalid index selections.
* **Set Operations**:
* **Intersection ():** Identifies exact shared commonalities.
* **Symmetric Difference ():** Highlights the unique traits that set each user apart.


* **Jaccard Index Calculation**: Provides a scientific similarity coefficient between 0 and 1, converted into a compatibility percentage.
* **Dynamic UI**: A color-coded console interface that changes based on the compatibility strength (Red for low, Yellow for medium, Green for high).

---

## 🛠️ Technical Specifications

* **Language**: C++
* **Key Libraries**:
* `<windows.h>` for console styling and color manipulation.
* `<iomanip>` for structured report formatting.


* **Core Logic**: Implementation of standard set theory formulas for union, intersection, and relative complements.

---

## 📖 How It Works

1. **Selection**: User A and User B select up to 10 interests each from the displayed Universal Set.
2. **Processing**: The system calculates the size of the Intersection () and the Union ().
3. **Analysis**: The **Jaccard Index** is calculated as:


4. **Reporting**: A detailed "Mathematical Connection Report" is generated, showing common interests, unique differences, and a final compatibility rating.

---

## 💻 Installation & Usage

1. Clone the repository:
```bash
git clone https://github.com/username/social-bridge-project.git

```


2. Compile the source code using any C++ compiler (e.g., MinGW/g++):
```bash
g++ dy.cpp -o SocialBridge

```


3. Run the executable:
```bash
SocialBridge.exe

```



---

## 📜 Academic Integrity

This project was developed as a practical application of **Discrete Mathematics** principles. All formulas and set operations are based on standard mathematical definitions found in textbooks such as *Rosen's Discrete Mathematics and Its Applications*.


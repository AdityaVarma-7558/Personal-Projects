# AI, Machine Learning & Embedded Systems Projects

A collection of my personal and academic projects covering Generative AI, Retrieval-Augmented Generation (RAG), NLP, predictive machine learning, and embedded IoT systems.

---

## Projects Overview

| Project | Description | Key Technologies |
| :--- | :--- | :--- |
| **[AI Resume Analyzer](./AI%20Resume%20Analyzer)** | Parses resumes, extracts key skills, matches candidates against job roles, and generates personalized skill-gap roadmaps. | Python, NLP, Pandas |
| **[Claim App Review](./Claim%20App%20Review)** | Automated evaluation pipeline and web interface for reviewing and processing insurance/app claims. | Python, HTML/CSS, AI Agents |
| **[Customer Churn Predictor](./Customer%20Churn%20Predictor)** | Machine learning model built to analyze customer behavior and predict churn probability. | Python, Jupyter Notebook, Scikit-Learn |
| **[Domain RAG Chatbot](./Domain%20RAG%20Chatbot)** | Retrieval-Augmented Generation chatbot that answers domain-specific questions using custom document embeddings and vector search. | Python, LLMs, Vector Store, RAG |
| **[Drowsiness Alert System](./Drowsiness%20Alert%20System)** | Embedded eye-closure monitor that detects prolonged eye closure and wakes a driver using an active buzzer, LED, and OLED warning. | NodeMCU ESP-12E (ESP8266), C++/Arduino, IR Sensor, SSD1306 OLED (SPI) |
| **[Fit AI](./Fit%20AI)** | Full-stack AI fitness assistant featuring a personal trainer, dietician, habit tracker, and pose/form tracking. | React, TypeScript, Python, Gemini API, MediaPipe |
| **[Message Notification Router](./Message%20Notification%20Router)** | Intelligent routing system that classifies and directs incoming messages and notifications using LLM inference. | Python, Groq API |
| **[Shooter's Touch](./Shooters%20Touch)** | Wearable real-time haptic-feedback sleeve for basketball kinematic correction with wireless shot analytics logging. | ESP32-C3, MPU6050 IMU, C++/Arduino, BLE, Python (Bleak) |

---

## Project Details

### 1. [AI Resume Analyzer](./AI%20Resume%20Analyzer)
* Extracts skills and experience from uploaded resumes (`resume_parser.py`, `skill_extractor.py`).
* Compares candidate profiles against target job descriptions (`job_matcher.py`) and builds structured career roadmaps (`roadmap_generator.py`).

### 2. [Claim App Review](./Claim%20App%20Review)
* Runs an automated agent pipeline (`agent.py`, `evaluator.py`) to assess claim datasets and display results through a web interface.

### 3. [Customer Churn Predictor](./Customer%20Churn%20Predictor)
* End-to-end exploratory data analysis, feature engineering, and classification modeling in Jupyter Notebook (`app.ipynb`).

### 4. [Domain RAG Chatbot](./Domain%20RAG%20Chatbot)
* Ingests domain documents (`document_loader.py`), stores embeddings (`vector_store.py`), and retrieves accurate context to answer user queries (`rag_pipeline.py`).

### 5. [Drowsiness Alert System](./Drowsiness%20Alert%20System)
* **Hardware & Firmware:** Built on a NodeMCU ESP-12E (ESP8266) using an IR eye-blink sensor, active buzzer, LED, and 128x64 SPI SSD1306 OLED (`Embedded_Drowsiness_Alert_System.ino`).
* **Detection Logic:** Uses a 5-sample majority vote debounce to filter sensor noise and triggers a `WAKE UP!` visual/audible alarm if eyes remain closed for 2 seconds.

### 6. [Fit AI](./Fit%20AI)
* **Frontend:** Built with React, TypeScript, and Vite (`Fit AI/frontend`).
* **Backend:** Modular Python API (`Fit AI/backend`) integrating Google Gemini and MediaPipe for workout logging, diet planning, and computer-vision exercise tracking.

### 7. [Message Notification Router](./Message%20Notification%20Router)
* Uses fast LLM inference to categorize and route incoming notifications automatically.

### 8. [Shooter's Touch](./Shooters%20Touch)
* **Wearable Firmware:** Runs on an ESP32-C3 SuperMini paired with an MPU6050 6-axis IMU and a MOSFET-driven coin vibration motor (`shooters_touch_sleeve.ino`) to evaluate wrist follow-through within a 220 ms shot window and deliver immediate haptic feedback.
* **Analytics Backend:** Asynchronous Python BLE client (`sleeve_logger.py` using `bleak`) that subscribes to shot notifications (`SHOT:GOOD` / `SHOT:SHORT`) and logs timestamped practice data.

---

## How to Run Locally

1. Clone this repository:
   ```bash
   git clone [https://github.com](https://github.com)
   cd Personal-Projects

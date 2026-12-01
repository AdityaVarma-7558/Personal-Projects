# AI & Machine Learning Projects

A collection of my personal and academic projects covering Generative AI, Retrieval-Augmented Generation (RAG), NLP, and predictive machine learning.

---

## Projects Overview

| Project | Description | Key Technologies |
| :--- | :--- | :--- |
| **[AI Resume Analyzer](./AI%20Resume%20Analyzer)** | Parses resumes, extracts key skills, matches candidates against job roles, and generates personalized skill-gap roadmaps. | Python, NLP, Pandas |
| **[Claim App Review](./Claim%20App%20Review)** | Automated evaluation pipeline and web interface for reviewing and processing insurance/app claims. | Python, HTML/CSS, AI Agents |
| **[Customer Churn Predictor](./Customer%20Churn%20Predictor)** | Machine learning model built to analyze customer behavior and predict churn probability. | Python, Jupyter Notebook, Scikit-Learn |
| **[Domain RAG Chatbot](./Domain%20RAG%20Chatbot)** | Retrieval-Augmented Generation chatbot that answers domain-specific questions using custom document embeddings and vector search. | Python, LLMs, Vector Store, RAG |
| **[Fit AI](./Fit%20AI)** | Full-stack AI fitness assistant featuring a personal trainer, dietician, habit tracker, and pose/form tracking. | React, TypeScript, Python, Gemini API, MediaPipe |
| **[Message Notification Router](./Message%20Notification%20Router)** | Intelligent routing system that classifies and directs incoming messages and notifications using LLM inference. | Python, Groq API |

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

### 5. [Fit AI](./Fit%20AI)
* **Frontend:** Built with React, TypeScript, and Vite (`Fit AI/frontend`).
* **Backend:** Modular Python API (`Fit AI/backend`) integrating Google Gemini and MediaPipe for workout logging, diet planning, and computer-vision exercise tracking.

### 6. [Message Notification Router](./Message%20Notification%20Router)
* Uses fast LLM inference to categorize and route incoming notifications automatically.

---

## How to Run Locally

1. Clone this repository:
   ```bash
   git clone https://github.com
   cd Personal-Projects
   ```
2. Navigate into any project folder (e.g., `cd "Domain RAG Chatbot"`), install its `requirements.txt` (or `npm install` for the Fit AI frontend), and follow that subfolder's individual `README.md`.

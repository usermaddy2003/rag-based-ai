# 🎓 Lecture RAG Assistant

A Retrieval-Augmented Generation (RAG) based AI assistant that allows users to ask questions about lecture/course content and receive answers grounded in the provided lecture transcripts.

The project uses semantic search to retrieve relevant lecture content and a local LLM to generate answers based on that retrieved context.

---

## 🚀 Features

- Ask natural-language questions about lecture content
- Retrieve relevant lecture sections using semantic search
- Generate answers using a local LLM
- Uses ChromaDB as the vector database
- Uses Hugging Face embeddings for semantic search
- Uses Ollama for local LLM inference
- Streamlit web interface
- Reduces hallucinations by grounding answers in retrieved lecture content
- Can identify when information is not available in the lectures

---

## 🏗️ Architecture

The system follows a Retrieval-Augmented Generation pipeline:

```text
Lecture Transcript
       ↓
Text Chunking
       ↓
Embedding Model
       ↓
ChromaDB Vector Database
       ↓
User Question
       ↓
Semantic Similarity Search
       ↓
Relevant Lecture Chunks
       ↓
Local LLM (Ollama)
       ↓
Generated Answer
       ↓
Streamlit Interface





<!---LeetCode Topics Start-->
# LeetCode Topics
## Two Pointers
|  |
| ------- |
| [3884-first-matching-character-from-both-ends](https://github.com/usermaddy2003/rag-based-ai/tree/master/3884-first-matching-character-from-both-ends) |
## String
|  |
| ------- |
| [3884-first-matching-character-from-both-ends](https://github.com/usermaddy2003/rag-based-ai/tree/master/3884-first-matching-character-from-both-ends) |
<!---LeetCode Topics End-->
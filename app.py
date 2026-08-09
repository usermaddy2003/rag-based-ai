import streamlit as st
from langchain_chroma import Chroma
from langchain_huggingface import HuggingFaceEmbeddings
from langchain_ollama import OllamaLLM

# -----------------------------
# Page configuration
# -----------------------------
st.set_page_config(
    page_title="Lecture RAG Assistant",
    page_icon="📚",
    layout="wide"
)

# -----------------------------
# Title
# -----------------------------
st.title("📚 Lecture RAG Assistant")
st.write("Ask questions about your lecture transcripts.")

# -----------------------------
# Load embedding model
# -----------------------------
@st.cache_resource
def load_embeddings():
    return HuggingFaceEmbeddings(
        model_name="sentence-transformers/all-MiniLM-L6-v2"
    )


# -----------------------------
# Load ChromaDB
# -----------------------------
@st.cache_resource
def load_database():
    embeddings = load_embeddings()

    return Chroma(
        persist_directory="chroma_db",
        embedding_function=embeddings
    )


# -----------------------------
# Load Ollama
# -----------------------------
@st.cache_resource
def load_llm():
    return OllamaLLM(
        model="llama3.2"
    )


# -----------------------------
# Initialize
# -----------------------------
with st.spinner("Loading RAG system..."):
    db = load_database()
    llm = load_llm()

st.success("RAG system ready!")

# -----------------------------
# Question input
# -----------------------------
question = st.text_input(
    "Ask a question about the lectures:",
    placeholder="Example: What are the three main technologies used in web development?"
)

# -----------------------------
# Ask button
# -----------------------------
if st.button("Ask", type="primary"):

    if not question.strip():
        st.warning("Please enter a question.")
    else:

        with st.spinner("Searching lectures..."):

            # Retrieve relevant documents
            results = db.similarity_search(
                question,
                k=5
            )

            # Combine retrieved documents
            context = "\n\n".join(
                doc.page_content
                for doc in results
            )

            # Prompt for Llama
            prompt = f"""
You are a helpful assistant answering questions about lecture transcripts.

Answer the user's question ONLY using the provided lecture context.

If the answer is not present in the context, say:
"I couldn't find that information in the lectures."

Do not invent information.
Do not use outside knowledge.

LECTURE CONTEXT:
{context}

QUESTION:
{question}

ANSWER:
"""

            # Generate answer
            answer = llm.invoke(prompt)

        # -----------------------------
        # Display answer
        # -----------------------------
        st.subheader("Answer")

        st.write(answer)

        # -----------------------------
        # Display sources
        # -----------------------------
        with st.expander("View relevant lecture content"):

            for i, doc in enumerate(results, 1):

                st.markdown(f"### Result {i}")

                st.write(doc.page_content)

                st.divider()
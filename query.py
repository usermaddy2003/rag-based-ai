from langchain_chroma import Chroma
from langchain_huggingface import HuggingFaceEmbeddings
from langchain_ollama import OllamaLLM
from langchain_core.prompts import PromptTemplate


# ==========================================
# LOAD EMBEDDING MODEL
# ==========================================

print("Loading embedding model...")

embeddings = HuggingFaceEmbeddings(
    model_name="sentence-transformers/all-MiniLM-L6-v2"
)


# ==========================================
# LOAD CHROMA DATABASE
# ==========================================

print("Loading ChromaDB...")

db = Chroma(
    persist_directory="chroma_db",
    embedding_function=embeddings
)


# ==========================================
# LOAD LLAMA
# ==========================================

print("Loading Llama 3.2...")

llm = OllamaLLM(
    model="llama3.2"
)


# ==========================================
# PROMPT
# ==========================================

prompt = PromptTemplate.from_template("""
You are a RAG assistant for a web development course.

Use ONLY the lecture transcript below to answer the question.

IMPORTANT:
- If the transcript contains the answer, answer directly.
- Do not say the answer is missing if it is clearly present.
- Do not use outside knowledge.
- Do not invent information.
- Keep the answer concise.
- If the answer truly cannot be found, say:
  "I couldn't find that information in the lectures."

LECTURE TRANSCRIPT:
{context}

QUESTION:
{question}

ANSWER:
""")


# ==========================================
# START
# ==========================================

print()
print("===================================")
print("RAG SYSTEM READY!")
print("===================================")
print("Type 'exit' to quit.\n")


while True:

    question = input("Ask a question: ")

    if question.lower().strip() == "exit":
        print("Goodbye!")
        break


    # ======================================
    # RETRIEVE DOCUMENTS
    # ======================================

    results = db.similarity_search(
        question,
        k=10
    )


    # ======================================
    # SHOW WHAT WAS RETRIEVED
    # ======================================

    print("\n--- Retrieved lecture chunks ---\n")

    for i, doc in enumerate(results, 1):
        print(f"[Chunk {i}]")
        print(doc.page_content[:500])
        print()


    # ======================================
    # BUILD CONTEXT
    # ======================================

    context = "\n\n".join(
        doc.page_content
        for doc in results
    )


    # ======================================
    # ASK LLAMA
    # ======================================

    final_prompt = prompt.format(
        context=context,
        question=question
    )

    answer = llm.invoke(final_prompt)


    # ======================================
    # DISPLAY ANSWER
    # ======================================

    print("\n===================================")
    print("ANSWER")
    print("===================================\n")

    print(answer)
    print()
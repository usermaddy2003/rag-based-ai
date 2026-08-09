from langchain_chroma import Chroma
from langchain_huggingface import HuggingFaceEmbeddings

embeddings = HuggingFaceEmbeddings(
    model_name="sentence-transformers/all-MiniLM-L6-v2"
)

db = Chroma(
    persist_directory="chroma_db",
    embedding_function=embeddings
)

question = "What are the three main areas of web development?"

results = db.similarity_search_with_score(
    question,
    k=10
)

print("\n==============================")
print("RETRIEVAL TEST")
print("==============================\n")

for i, (doc, score) in enumerate(results, 1):
    print(f"\n--- RESULT {i} | SCORE: {score} ---")
    print(doc.page_content)

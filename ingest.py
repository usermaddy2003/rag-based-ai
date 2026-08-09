from pathlib import Path

from langchain_community.document_loaders import DirectoryLoader, TextLoader
from langchain_text_splitters import RecursiveCharacterTextSplitter
from langchain_community.vectorstores import Chroma
from langchain_huggingface import HuggingFaceEmbeddings


# Folder containing your 20 cleaned lecture transcripts
DATA_PATH = Path("video/clean_transcripts")

# Folder where ChromaDB will store the vector database
CHROMA_PATH = "chroma_db"


print("Loading lecture transcripts...")

loader = DirectoryLoader(
    str(DATA_PATH),
    glob="*.txt",
    loader_cls=TextLoader,
    loader_kwargs={"encoding": "utf-8"},
)

documents = loader.load()

print(f"Loaded {len(documents)} lecture files.")


print("Splitting transcripts into chunks...")

text_splitter = RecursiveCharacterTextSplitter(
    chunk_size=1000,
    chunk_overlap=200,
)

chunks = text_splitter.split_documents(documents)

print(f"Created {len(chunks)} chunks.")


print("Creating embeddings...")

embeddings = HuggingFaceEmbeddings(
    model_name="sentence-transformers/all-MiniLM-L6-v2"
)


print("Creating ChromaDB...")

vectorstore = Chroma.from_documents(
    documents=chunks,
    embedding=embeddings,
    persist_directory=CHROMA_PATH,
)

print("===================================")
print("RAG knowledge base created!")
print(f"Stored in: {CHROMA_PATH}")
print(f"Total chunks: {len(chunks)}")
print("===================================")
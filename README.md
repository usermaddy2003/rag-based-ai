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
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/usermaddy2003/rag-based-ai/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [3884-first-matching-character-from-both-ends](https://github.com/usermaddy2003/rag-based-ai/tree/master/3884-first-matching-character-from-both-ends) |
| [3983-subsequence-after-one-replacement](https://github.com/usermaddy2003/rag-based-ai/tree/master/3983-subsequence-after-one-replacement) |
## String
|  |
| ------- |
| [1796-second-largest-digit-in-a-string](https://github.com/usermaddy2003/rag-based-ai/tree/master/1796-second-largest-digit-in-a-string) |
| [1844-replace-all-digits-with-characters](https://github.com/usermaddy2003/rag-based-ai/tree/master/1844-replace-all-digits-with-characters) |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/usermaddy2003/rag-based-ai/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [2053-kth-distinct-string-in-an-array](https://github.com/usermaddy2003/rag-based-ai/tree/master/2053-kth-distinct-string-in-an-array) |
| [2060-check-if-an-original-string-exists-given-two-encoded-strings](https://github.com/usermaddy2003/rag-based-ai/tree/master/2060-check-if-an-original-string-exists-given-two-encoded-strings) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/usermaddy2003/rag-based-ai/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [2262-total-appeal-of-a-string](https://github.com/usermaddy2003/rag-based-ai/tree/master/2262-total-appeal-of-a-string) |
| [2301-match-substring-after-replacement](https://github.com/usermaddy2003/rag-based-ai/tree/master/2301-match-substring-after-replacement) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/usermaddy2003/rag-based-ai/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3561-resulting-string-after-adjacent-removals](https://github.com/usermaddy2003/rag-based-ai/tree/master/3561-resulting-string-after-adjacent-removals) |
| [3884-first-matching-character-from-both-ends](https://github.com/usermaddy2003/rag-based-ai/tree/master/3884-first-matching-character-from-both-ends) |
| [3983-subsequence-after-one-replacement](https://github.com/usermaddy2003/rag-based-ai/tree/master/3983-subsequence-after-one-replacement) |
## Stack
|  |
| ------- |
| [2104-sum-of-subarray-ranges](https://github.com/usermaddy2003/rag-based-ai/tree/master/2104-sum-of-subarray-ranges) |
| [3561-resulting-string-after-adjacent-removals](https://github.com/usermaddy2003/rag-based-ai/tree/master/3561-resulting-string-after-adjacent-removals) |
## Simulation
|  |
| ------- |
| [2295-replace-elements-in-an-array](https://github.com/usermaddy2003/rag-based-ai/tree/master/2295-replace-elements-in-an-array) |
| [3561-resulting-string-after-adjacent-removals](https://github.com/usermaddy2003/rag-based-ai/tree/master/3561-resulting-string-after-adjacent-removals) |
| [3842-toggle-light-bulbs](https://github.com/usermaddy2003/rag-based-ai/tree/master/3842-toggle-light-bulbs) |
## Array
|  |
| ------- |
| [1961-check-if-string-is-a-prefix-of-array](https://github.com/usermaddy2003/rag-based-ai/tree/master/1961-check-if-string-is-a-prefix-of-array) |
| [1992-find-all-groups-of-farmland](https://github.com/usermaddy2003/rag-based-ai/tree/master/1992-find-all-groups-of-farmland) |
| [2053-kth-distinct-string-in-an-array](https://github.com/usermaddy2003/rag-based-ai/tree/master/2053-kth-distinct-string-in-an-array) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/usermaddy2003/rag-based-ai/tree/master/2088-count-fertile-pyramids-in-a-land) |
| [2097-valid-arrangement-of-pairs](https://github.com/usermaddy2003/rag-based-ai/tree/master/2097-valid-arrangement-of-pairs) |
| [2104-sum-of-subarray-ranges](https://github.com/usermaddy2003/rag-based-ai/tree/master/2104-sum-of-subarray-ranges) |
| [2256-minimum-average-difference](https://github.com/usermaddy2003/rag-based-ai/tree/master/2256-minimum-average-difference) |
| [2295-replace-elements-in-an-array](https://github.com/usermaddy2003/rag-based-ai/tree/master/2295-replace-elements-in-an-array) |
| [2301-match-substring-after-replacement](https://github.com/usermaddy2003/rag-based-ai/tree/master/2301-match-substring-after-replacement) |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/usermaddy2003/rag-based-ai/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/usermaddy2003/rag-based-ai/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
| [3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element](https://github.com/usermaddy2003/rag-based-ai/tree/master/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element) |
| [3842-toggle-light-bulbs](https://github.com/usermaddy2003/rag-based-ai/tree/master/3842-toggle-light-bulbs) |
| [3872-longest-arithmetic-sequence-after-changing-at-most-one-element](https://github.com/usermaddy2003/rag-based-ai/tree/master/3872-longest-arithmetic-sequence-after-changing-at-most-one-element) |
| [3964-minimum-lights-to-illuminate-a-road](https://github.com/usermaddy2003/rag-based-ai/tree/master/3964-minimum-lights-to-illuminate-a-road) |
## Depth-First Search
|  |
| ------- |
| [0672-bulb-switcher-ii](https://github.com/usermaddy2003/rag-based-ai/tree/master/0672-bulb-switcher-ii) |
| [1992-find-all-groups-of-farmland](https://github.com/usermaddy2003/rag-based-ai/tree/master/1992-find-all-groups-of-farmland) |
| [2097-valid-arrangement-of-pairs](https://github.com/usermaddy2003/rag-based-ai/tree/master/2097-valid-arrangement-of-pairs) |
## Graph Theory
|  |
| ------- |
| [1791-find-center-of-star-graph](https://github.com/usermaddy2003/rag-based-ai/tree/master/1791-find-center-of-star-graph) |
| [2097-valid-arrangement-of-pairs](https://github.com/usermaddy2003/rag-based-ai/tree/master/2097-valid-arrangement-of-pairs) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/usermaddy2003/rag-based-ai/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
## Eulerian Circuit
|  |
| ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/usermaddy2003/rag-based-ai/tree/master/2097-valid-arrangement-of-pairs) |
## Eulerian Path
|  |
| ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/usermaddy2003/rag-based-ai/tree/master/2097-valid-arrangement-of-pairs) |
## Semi-Eulerian Graph
|  |
| ------- |
| [2097-valid-arrangement-of-pairs](https://github.com/usermaddy2003/rag-based-ai/tree/master/2097-valid-arrangement-of-pairs) |
## Dynamic Programming
|  |
| ------- |
| [2060-check-if-an-original-string-exists-given-two-encoded-strings](https://github.com/usermaddy2003/rag-based-ai/tree/master/2060-check-if-an-original-string-exists-given-two-encoded-strings) |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/usermaddy2003/rag-based-ai/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/usermaddy2003/rag-based-ai/tree/master/2088-count-fertile-pyramids-in-a-land) |
| [2262-total-appeal-of-a-string](https://github.com/usermaddy2003/rag-based-ai/tree/master/2262-total-appeal-of-a-string) |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/usermaddy2003/rag-based-ai/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/usermaddy2003/rag-based-ai/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
| [3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element](https://github.com/usermaddy2003/rag-based-ai/tree/master/3738-longest-non-decreasing-subarray-after-replacing-at-most-one-element) |
## Greedy
|  |
| ------- |
| [2086-minimum-number-of-food-buckets-to-feed-the-hamsters](https://github.com/usermaddy2003/rag-based-ai/tree/master/2086-minimum-number-of-food-buckets-to-feed-the-hamsters) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/usermaddy2003/rag-based-ai/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
## Prefix Sum
|  |
| ------- |
| [2256-minimum-average-difference](https://github.com/usermaddy2003/rag-based-ai/tree/master/2256-minimum-average-difference) |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/usermaddy2003/rag-based-ai/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
| [3964-minimum-lights-to-illuminate-a-road](https://github.com/usermaddy2003/rag-based-ai/tree/master/3964-minimum-lights-to-illuminate-a-road) |
## Hash Table
|  |
| ------- |
| [1796-second-largest-digit-in-a-string](https://github.com/usermaddy2003/rag-based-ai/tree/master/1796-second-largest-digit-in-a-string) |
| [2053-kth-distinct-string-in-an-array](https://github.com/usermaddy2003/rag-based-ai/tree/master/2053-kth-distinct-string-in-an-array) |
| [2262-total-appeal-of-a-string](https://github.com/usermaddy2003/rag-based-ai/tree/master/2262-total-appeal-of-a-string) |
| [2295-replace-elements-in-an-array](https://github.com/usermaddy2003/rag-based-ai/tree/master/2295-replace-elements-in-an-array) |
| [2301-match-substring-after-replacement](https://github.com/usermaddy2003/rag-based-ai/tree/master/2301-match-substring-after-replacement) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/usermaddy2003/rag-based-ai/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3842-toggle-light-bulbs](https://github.com/usermaddy2003/rag-based-ai/tree/master/3842-toggle-light-bulbs) |
## String Matching
|  |
| ------- |
| [2301-match-substring-after-replacement](https://github.com/usermaddy2003/rag-based-ai/tree/master/2301-match-substring-after-replacement) |
## Matrix
|  |
| ------- |
| [1992-find-all-groups-of-farmland](https://github.com/usermaddy2003/rag-based-ai/tree/master/1992-find-all-groups-of-farmland) |
| [2088-count-fertile-pyramids-in-a-land](https://github.com/usermaddy2003/rag-based-ai/tree/master/2088-count-fertile-pyramids-in-a-land) |
## Breadth-First Search
|  |
| ------- |
| [0672-bulb-switcher-ii](https://github.com/usermaddy2003/rag-based-ai/tree/master/0672-bulb-switcher-ii) |
| [1992-find-all-groups-of-farmland](https://github.com/usermaddy2003/rag-based-ai/tree/master/1992-find-all-groups-of-farmland) |
## Enumeration
|  |
| ------- |
| [3872-longest-arithmetic-sequence-after-changing-at-most-one-element](https://github.com/usermaddy2003/rag-based-ai/tree/master/3872-longest-arithmetic-sequence-after-changing-at-most-one-element) |
## Li Chao Tree
|  |
| ------- |
| [3500-minimum-cost-to-divide-array-into-subarrays](https://github.com/usermaddy2003/rag-based-ai/tree/master/3500-minimum-cost-to-divide-array-into-subarrays) |
## Monotonic Stack
|  |
| ------- |
| [2104-sum-of-subarray-ranges](https://github.com/usermaddy2003/rag-based-ai/tree/master/2104-sum-of-subarray-ranges) |
## Sorting
|  |
| ------- |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/usermaddy2003/rag-based-ai/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
| [3842-toggle-light-bulbs](https://github.com/usermaddy2003/rag-based-ai/tree/master/3842-toggle-light-bulbs) |
## Counting
|  |
| ------- |
| [2053-kth-distinct-string-in-an-array](https://github.com/usermaddy2003/rag-based-ai/tree/master/2053-kth-distinct-string-in-an-array) |
| [3545-minimum-deletions-for-at-most-k-distinct-characters](https://github.com/usermaddy2003/rag-based-ai/tree/master/3545-minimum-deletions-for-at-most-k-distinct-characters) |
## Math
|  |
| ------- |
| [0319-bulb-switcher](https://github.com/usermaddy2003/rag-based-ai/tree/master/0319-bulb-switcher) |
| [0672-bulb-switcher-ii](https://github.com/usermaddy2003/rag-based-ai/tree/master/0672-bulb-switcher-ii) |
## Brainteaser
|  |
| ------- |
| [0319-bulb-switcher](https://github.com/usermaddy2003/rag-based-ai/tree/master/0319-bulb-switcher) |
## Bit Manipulation
|  |
| ------- |
| [0672-bulb-switcher-ii](https://github.com/usermaddy2003/rag-based-ai/tree/master/0672-bulb-switcher-ii) |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/usermaddy2003/rag-based-ai/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
## Topological Sort
|  |
| ------- |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/usermaddy2003/rag-based-ai/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
## Bitmask
|  |
| ------- |
| [3530-maximum-profit-from-valid-topological-order-in-dag](https://github.com/usermaddy2003/rag-based-ai/tree/master/3530-maximum-profit-from-valid-topological-order-in-dag) |
## Binary Search
|  |
| ------- |
| [0278-first-bad-version](https://github.com/usermaddy2003/rag-based-ai/tree/master/0278-first-bad-version) |
## Interactive
|  |
| ------- |
| [0278-first-bad-version](https://github.com/usermaddy2003/rag-based-ai/tree/master/0278-first-bad-version) |
<!---LeetCode Topics End-->
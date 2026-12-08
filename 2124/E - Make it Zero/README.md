<h2><a href="https://codeforces.com/contest/2124/problem/E" target="_blank" rel="noopener noreferrer">2124E — Make it Zero</a></h2>

| | |
|---|---|
| **Difficulty** | 2100 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2124E](https://codeforces.com/contest/2124/problem/E) |

## Topics
`constructive algorithms` `greedy` `math`

---

## Problem Statement

<div class="header"><div class="title">E. Make it Zero</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given an array $$$a$$$, consisting of $$$n$$$ positive integers. You are allowed to do the following operation: </p><ul> <li> Select an array $$$b$$$ of size $$$n$$$ such that the following properties hold:<ul> <li> $$$0 \leq b_i \leq a_i$$$ for each $$$1 \leq i \leq n$$$ </li><li> There exists an index $$$1\leq i  \lt  n$$$ such that $$$b_1+b_2+\ldots+b_i=b_{i+1}+b_{i+2}+\ldots+b_n$$$. That is, the sum of the prefix of length $$$i$$$ is equal to the sum of the suffix of length $$$n-i$$$. </li></ul> </li><li> Then, subtract $$$b_i$$$ from $$$a_i$$$ for each $$$1 \leq i \leq n$$$. </li></ul><p>Your task is to change all the elements to $$$0$$$. Find the <span class="tex-font-style-bf">minimum</span> number of operations required. </p><p>Then, output a way to perform the operations. If it is impossible to change all the elements of $$$a$$$ to $$$0$$$ no matter how many operations are used, print $$$-1$$$ instead. It can be shown that under the constraints of this problem, the smallest number of operations required is at most $$$17$$$.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows. </p><p>The first line of each test case contains an integer $$$n$$$ ($$$2 \leq n \leq 5\cdot 10^4$$$) — the length of the array $$$a$$$.</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1,a_2,\ldots,a_n$$$ ($$$1 \leq a_i \leq 10^{12}$$$) — denoting the array $$$a$$$.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$5\cdot 10^4$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output $$$-1$$$ if there is no solution. </p><p>Otherwise, first output an integer $$$s$$$ ($$$1 \leq s \leq 17$$$) – the minimum number of operations to change all the elements of $$$a$$$ to $$$0$$$.</p><p>Then, in the next $$$s$$$ lines, output $$$n$$$ integers in each line $$$b_1,b_2,\ldots,b_n (0 \leq b_i \leq a_i)$$$ — denoting the array $$$b$$$ for each operation.</p><p>After performing the operations, all the elements of $$$a$$$ should be changed to $$$0$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id00042137170693617" id="id0010500230108801056" class="input-output-copier">Copy</div></div><pre data-content="3
3
1 2 3
2
2 5
4
5 3 1 5
" id="id00042137170693617"><div class="test-example-line test-example-line-even test-example-line-0">3</div><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-odd test-example-line-1">1 2 3</div><div class="test-example-line test-example-line-even test-example-line-2">2</div><div class="test-example-line test-example-line-even test-example-line-2">2 5</div><div class="test-example-line test-example-line-odd test-example-line-3">4</div><div class="test-example-line test-example-line-odd test-example-line-3">5 3 1 5</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id008869879076106163" id="id009291144923809083" class="input-output-copier">Copy</div></div><pre id="id008869879076106163">1
1 2 3
-1
2
3 1 1 1
2 2 0 4
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, we can simply choose $$$b=a$$$ in our operation. This is valid because $$$b_1+b_2=b_3$$$. </p><p>In the second test case, it can be proven that it is impossible to change all the elements of $$$a$$$ to $$$0$$$.</p></div>
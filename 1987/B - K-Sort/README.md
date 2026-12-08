<h2><a href="https://codeforces.com/contest/1987/problem/B" target="_blank" rel="noopener noreferrer">1987B — K-Sort</a></h2>

| | |
|---|---|
| **Difficulty** | 1000 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1987B](https://codeforces.com/contest/1987/problem/B) |

## Topics
`greedy`

---

## Problem Statement

<div class="header"><div class="title">B. K-Sort</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given an array of integers $$$a$$$ of length $$$n$$$. </p><p>You can apply the following operation any number of times (maybe, zero): </p><ul> <li> First, choose an integer $$$k$$$ such that $$$1 \le k \le n$$$ and pay $$$k + 1$$$ coins. </li><li> Then, choose <span class="tex-font-style-bf">exactly</span> $$$k$$$ indices such that $$$1 \le i_1  \lt  i_2  \lt  \ldots  \lt  i_k \le n$$$. </li><li> Then, for each $$$x$$$ from $$$1$$$ to $$$k$$$, increase $$$a_{i_x}$$$ by $$$1$$$. </li></ul><p>Find the minimum number of coins needed to make $$$a$$$ non-decreasing. That is, $$$a_1 \le a_2 \le \ldots \le a_n$$$.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line of input contains a single integer $$$t$$$ ($$$1 \le t \le 10^4$$$) — the number of test cases. The description of the test cases follows.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$1 \le n \le 10^5$$$) — the length of the array $$$a$$$.</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1, a_2, \ldots, a_n$$$ ($$$1 \le a_i \le 10^9$$$) — the elements of the array $$$a$$$.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output a single integer — the minimum number of coins needed to make $$$a$$$ non-decreasing.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id00900661727005921" id="id00623135962440707" class="input-output-copier">Copy</div></div><pre data-content="5
3
1 7 9
5
2 1 4 7 6
4
1 3 2 4
1
179
9
344 12 37 60 311 613 365 328 675
" id="id00900661727005921"><div class="test-example-line test-example-line-even test-example-line-0">5</div><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-odd test-example-line-1">1 7 9</div><div class="test-example-line test-example-line-even test-example-line-2">5</div><div class="test-example-line test-example-line-even test-example-line-2">2 1 4 7 6</div><div class="test-example-line test-example-line-odd test-example-line-3">4</div><div class="test-example-line test-example-line-odd test-example-line-3">1 3 2 4</div><div class="test-example-line test-example-line-even test-example-line-4">1</div><div class="test-example-line test-example-line-even test-example-line-4">179</div><div class="test-example-line test-example-line-odd test-example-line-5">9</div><div class="test-example-line test-example-line-odd test-example-line-5">344 12 37 60 311 613 365 328 675</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id00014960959340728719" id="id009790672598269272" class="input-output-copier">Copy</div></div><pre id="id00014960959340728719">0
3
2
0
1821
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, $$$a$$$ is already sorted, so you don't have to spend any coins.</p><p>In the second test case, the optimal sequence of operations is: </p><ul> <li> Choose $$$k = 2$$$ and the indices $$$2$$$ and $$$5$$$: $$$[ 2, \color{red}{1}, 4, 7, \color{red}{6} ] \rightarrow [2, 2, 4, 7, 7]$$$. This costs $$$3$$$ coins. </li></ul> It can be proven that it is not possible to make $$$a$$$ non-decreasing by spending less than $$$3$$$ coins.</div>
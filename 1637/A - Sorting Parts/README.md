<h2><a href="https://codeforces.com/contest/1637/problem/A" target="_blank" rel="noopener noreferrer">1637A — Sorting Parts</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1637A](https://codeforces.com/contest/1637/problem/A) |

## Topics
`brute force` `sortings`

---

## Problem Statement

<div class="header"><div class="title">A. Sorting Parts</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You have an array $$$a$$$ of length $$$n$$$. You can <span class="tex-font-style-bf">exactly</span> once select an integer $$$len$$$ between $$$1$$$ and $$$n - 1$$$ inclusively, and then sort in non-decreasing order the prefix of the array of length $$$len$$$ and the suffix of the array of length $$$n - len$$$ independently.</p><p>For example, if the array is $$$a = [3, 1, 4, 5, 2]$$$, and you choose $$$len = 2$$$, then after that the array will be equal to $$$[1, 3, 2, 4, 5]$$$.</p><p>Could it be that after performing this operation, the array will <span class="tex-font-style-bf">not</span> be sorted in non-decreasing order?</p></div><div class="input-specification"><div class="section-title">Input</div><p>There are several test cases in the input data. The first line contains a single integer $$$t$$$ ($$$1 \leq t \leq 100$$$) — the number of test cases. This is followed by the test cases description.</p><p>The first line of each test case contains one integer $$$n$$$ ($$$2 \leq n \leq 10^4$$$) — the length of the array.</p><p>The second line of the test case contains a sequence of integers $$$a_1, a_2, \ldots, a_n$$$ ($$$1 \leq a_i \leq 10^9$$$) — the array elements.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$10^4$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case of input data, output "<span class="tex-font-style-tt">YES</span>" (without quotes), if the array may be <span class="tex-font-style-bf">not</span> sorted in non-decreasing order, output "<span class="tex-font-style-tt">NO</span>" (without quotes) otherwise. You can output each letter in any case (uppercase or lowercase).</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0002251204973037102" id="id004310126364479848" class="input-output-copier">Copy</div></div><pre data-content="3
3
2 2 1
4
3 1 2 1
5
1 2 2 4 4
" id="id0002251204973037102"><div class="test-example-line test-example-line-even test-example-line-0">3</div><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-odd test-example-line-1">2 2 1</div><div class="test-example-line test-example-line-even test-example-line-2">4</div><div class="test-example-line test-example-line-even test-example-line-2">3 1 2 1</div><div class="test-example-line test-example-line-odd test-example-line-3">5</div><div class="test-example-line test-example-line-odd test-example-line-3">1 2 2 4 4</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006548078056193932" id="id004224442921267715" class="input-output-copier">Copy</div></div><pre id="id006548078056193932">YES
YES
NO
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, it's possible to select $$$len = 1$$$, then after operation, the array will not be sorted in non-decreasing order and will be equal to $$$[2, 1, 2]$$$.</p><p>In the second test case, it's possible to select $$$len = 3$$$, then after operation, the array will not be sorted in non-decreasing order and will be equal to $$$[1, 2, 3, 1]$$$.</p><p>In the third test case, the array will be sorted in non-decreasing order for every possible $$$len$$$.</p></div>
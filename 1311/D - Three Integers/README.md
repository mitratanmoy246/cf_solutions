<h2><a href="https://codeforces.com/contest/1311/problem/D" target="_blank" rel="noopener noreferrer">1311D — Three Integers</a></h2>

| | |
|---|---|
| **Difficulty** | 2000 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1311D](https://codeforces.com/contest/1311/problem/D) |

## Topics
`brute force` `math`

---

## Problem Statement

<div class="header"><div class="title">D. Three Integers</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given three integers $$$a \le b \le c$$$.</p><p>In one move, you can add $$$+1$$$ or $$$-1$$$ to <span class="tex-font-style-bf">any</span> of these integers (i.e. increase or decrease any number by one). You can perform such operation any (possibly, zero) number of times, you can even perform this operation several times with one number. <span class="tex-font-style-bf">Note that you cannot make non-positive numbers using such operations</span>.</p><p>You have to perform the minimum number of such operations in order to obtain three integers $$$A \le B \le C$$$ such that $$$B$$$ is divisible by $$$A$$$ and $$$C$$$ is divisible by $$$B$$$.</p><p>You have to answer $$$t$$$ independent test cases. </p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of the input contains one integer $$$t$$$ ($$$1 \le t \le 100$$$) — the number of test cases.</p><p>The next $$$t$$$ lines describe test cases. Each test case is given on a separate line as three space-separated integers $$$a, b$$$ and $$$c$$$ ($$$1 \le a \le b \le c \le 10^4$$$).</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print the answer. In the first line print $$$res$$$ — the minimum number of operations you have to perform to obtain three integers $$$A \le B \le C$$$ such that $$$B$$$ is divisible by $$$A$$$ and $$$C$$$ is divisible by $$$B$$$. On the second line print <span class="tex-font-style-bf">any</span> suitable triple $$$A, B$$$ and $$$C$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0037857457696620744" id="id009546485336900666" class="input-output-copier">Copy</div></div><pre id="id0037857457696620744">8
1 2 3
123 321 456
5 10 15
15 18 21
100 100 101
1 22 29
3 19 38
6 30 46
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id009865563156673828" id="id00714290740776881" class="input-output-copier">Copy</div></div><pre id="id009865563156673828">1
1 1 3
102
114 228 456
4
4 8 16
6
18 18 18
1
100 100 100
7
1 22 22
2
1 19 38
8
6 24 48
</pre></div></div></div>
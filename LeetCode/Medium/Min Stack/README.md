# Min Stack

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | November 26, 2026 |
| **Tags** | Stack, Design |
| **Link** | [View Problem](https://leetcode.com/problems/min-stack/) |
| **Runtime** | 202 ms |
| **Memory** | 152.2 MB |

## Problem Description

<p>Design a stack that supports push, pop, top, and retrieving the minimum element in constant time.</p>

<p>Implement the <code>MinStack</code> class:</p>

<ul>
	<li><code>MinStack()</code> initializes the stack object.</li>
	<li><code>void push(int value)</code> pushes the element <code>value</code> onto the stack.</li>
	<li><code>void pop()</code> removes the element on the top of the stack.</li>
	<li><code>int top()</code> gets the top element of the stack.</li>
	<li><code>int getMin()</code> retrieves the minimum element in the stack.</li>
</ul>

<p>You must implement a solution with <code>O(1)</code> time complexity for each function.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<pre><strong>Input</strong>
["MinStack","push","push","push","getMin","pop","top","getMin"]
[[],[-2],[0],[-3],[],[],[],[]]

<strong>Output</strong>
[null,null,null,null,-3,null,0,-2]

<strong>Explanation</strong>
MinStack minStack = new MinStack();
minStack.push(-2);
minStack.push(0);
minStack.push(-3);
minStack.getMin(); // return -3
minStack.pop();
minStack.top();    // return 0
minStack.getMin(); // return -2
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>-2<sup>31</sup> &lt;= val &lt;= 2<sup>31</sup> - 1</code></li>
	<li>Methods <code>pop</code>, <code>top</code> and <code>getMin</code> operations will always be called on <strong>non-empty</strong> stacks.</li>
	<li>At most <code>3 * 10<sup>4</sup></code> calls will be made to <code>push</code>, <code>pop</code>, <code>top</code>, and <code>getMin</code>.</li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: C++ using two stacks, quite short and easy to understand
**Author**: [@zjchenRice](https://leetcode.com/zjchenRice/)
**Upvotes**: 552 👍
**Link**: [View Original Post](https://leetcode.com/problems/min-stack/solutions/49016/)

---

    class MinStack {
    private:
	    stack<int> s1;
	    stack<int> s2;
    public:
	    void push(int x) {
		    s1.push(x);
		    if (s2.empty() || x <= getMin())  s2.push(x);	    
        }
        void pop() {
		    if (s1.top() == getMin())  s2.pop();
		    s1.pop();
	    }
        int top() {
		    return s1.top();
	    }
        int getMin() {
		    return s2.top();
	    }
    };

</details>

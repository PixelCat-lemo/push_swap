*This project has been created as part of the 42 curriculum by pde-lemo, pde-paiv.*

<h1>Push_swap</h1>

*Sorting data using a limited set of stack operations.*

<ul>
	<li><a href="#Description">Description</a></li>
	<li><a href="#Algorithms">Algorithms</a></li>
	<li><a href="#Instructions">Instructions</a></li>
	<li><a href="#Bonus">Bonues</a></li>
	<li><a href="#Resources">Resources</a></li>
</ul>


<h2 id="Description">Description</h2>

Push_swap is a 42 School project focused on algorithm design, sorting strategies, and optimization.

The goal of the project is to sort a stack of integers using a second auxiliary stack and a restricted set of operations, while minimizing the total number of instructions.

The program receives a list of integers as arguments, validates the input, and generates a sequence of operations that sorts the numbers in ascending order in stack A.

The project uses two stacks:

| | |
| - | - |
| Stack A | Contains the initial list of integers and is the destination stack for the sorted result.
| Stack B | An auxiliary stack used to temporarily store and reorganize elements during sorting.

<br>

Only the following operations are allowed:
| Operation	| Description |
| - | - |
sa / sb | Swap the first two elements of stack A / B.
ss	| Swap the first two elements of both stacks.
pa / pb	| Push the top element from one stack to the other.
ra / rb	| Rotate a stack upwards (first element becomes last).
rr	| Rotate both stacks upwards.
rra / rrb	| Reverse rotate a stack (last element becomes first).
rrr	| Reverse rotate both stacks.

<h3>Sorting algorithms</h3>

This implementation includes four algorithm modes:

| | |
| - | - |
| SIMPLE | A simple min/max extraction algorithm intended for small disorder inputs.
| MEDIUM | A chunk-based sorting algorithm that divides the numbers into smaller groups to optimize their movement between stacks.
| COMPLEX | A quick sort algorithm based on stack size for element pivoting.
| ADAPTIVE | Automatically selects a sorting strategy according to the initial disorder of the stack.

<h3>Disorder calculation</h3>

The project calculates the initial disorder of Stack A to estimate how far the input is from being sorted.

Disorder is calculated by comparing pairs of elements and counting how many are out of ascending order:

<pre><code>disorder = misplaced_pairs / total_pairs</code></pre>

This value can be used by the adaptive algorithm to select an appropriate sorting strategy.

<h3>Interger Indexing</h3>

All intergers are indexed in ascending order based on their value compared to every other member of the stack and the algorithms implemented sort the numbers based on this index.

<h3>Additional features</h3>
Input validation, including integer range checks.<br>
Detection of duplicate values.<br>
Support for multiple arguments and space-separated numbers.<br>
Algorithm selection through command-line options.<br>
Optional benchmarking mode.<br>
Custom stack implementation using linked lists.<br>
Integer indexing to simplify sorting operations.<br>


<h2 id="Algorithms"> Algorithms</h2>

<h3>Simple</h3>
A quadratic time complexity algorithm (O(n²)) ideal for disorder rate under 0.2.

Due to the limitations of the operations avaliable a min/max extraction algorithm was chosen, aiming to extract extrema at the lowest operation cost possible and returning them to the stack sorted.

<h3>Medium</h3>
A subquadratic time complexity algorithm (O(n√n)) ideal for a disorder rate between 0.2 and 0.5 (excluded).

<h3>Complex</h3>
A superlinear time complexity algorithm (O(n log n)) ideal for a disorder rate greater than or equal to 0.5.

Being relatively easy to implement with the operations avaliable and considering its slight improvement in performance compared to other superlinear algorithms such as radix sorting a quick sort algorithm was chosen to recursively split the stack to reach groups of easily sorted two elements, while keeping track of their position and returning them to the stack sorted.

<h2 id="Instructions">Instructions</h2>

Requirements:<br>
GCC or another C compiler.<br>
GNU Make.<br>
A Unix-based environment (Linux or macOS).<br>
<h3>Compilation</h3>
Clone the repository:<br>
bash
<pre><code>git clone < repository-url ></code></pre>
<br>

Compile the project:<br>
bash
<pre><code>make</code></pre>


*This generates the push_swap executable.*

<h3>Execution</h3>

Run the executable by passing integers as arguments:<br>

bash
<pre><code>./push_swap 4 67 3 87 23</code></pre>
<br>
You can also pass multiple integers in a single quoted argument:<br>
bash
<pre><code>./push_swap "4 67 3 87 23"</code></pre>

*The program outputs the sequence of operations required to sort Stack A.*

<h3>Algorithm selection</h3>

You can specify which sorting algorithm to use:<br>
bash
<pre><code>./push_swap --simple 4 67 3 87 23
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive 4 67 3 87 23</code></pre>


*If no algorithm is specified, the program uses its default algorithm selection mechanism based on the input disorder.*

<h3>Benchmark mode</h3>

Benchmark mode allows you to evaluate the sorting algorithm's performance and compare the number of operations generated.<br>
bash
<pre><code>./push_swap --bench 4 67 3 87 23</code></pre>

*Note: Adapt the command-line options above to match the exact flags implemented in your argument parser.*

<h3>Cleaning</h3>

Remove object files:<br>
bash
<pre><code>make clean</code></pre>


Remove object files and the executable:<br>
bash
<pre><code>make fclean</code></pre>


Recompile everything:<br>
bash
<pre><code>make re</code></pre>


<h2 id="Bonus">Bonus</h2>


<h2 id="Resources">Resources</h2>

The following resources were useful for understanding the concepts behind this project and developing its sorting strategies.

Documentation and references<br>
42 School – Project guidelines and subject documentation.<br>
C Programming Language – C language reference.<br>
Linked Lists – Understanding linked-list data structures.<br>
Sorting Algorithms - Algorithm implementation<br>
Big O Notation – Algorithm complexity and performance analysis.<br>
AI usage<br>

AI tools were used as supplementary resources during the development of this project.

Their use was focused on:

Documentation: Helping structure and write this README file.<br>
Concept clarification: Understanding sorting algorithms, particularly Radix Sort and chunk-based sorting.<br>
Code review: Discussing possible improvements in code organization, readability, and implementation.<br>
Debugging assistance: Helping understand potential edge cases and identify possible problems during development.<br>

All implementation decisions, code integration, testing, and final validation were carried out by the group.<br>

#### Contribuitions

##### pde-lemo

The student pde-lemo was responsible for implementing the input parsing system, developing an initial algorithm for testing purposes, and creating the medium chunk-based sorting algorithm. 
Additional contributions included implementing the benchmark printing functionality and modifying ft_printf to support the benchmark option.

Other responsibilities included adapting the linked list functions to the new structure, implementing algorithm selection and disorder calculation, handling input validation and duplicate detection, and creating the Makefile.

##### pde-paiv

The student pde-paiv was responsible for implementing the operations used to manipulate elements between stacks, such as pa, sa, and pb. 
Additionally, the student developed the final simple and complex sorting algorithms, implemented the indexing function to assign values based on ascending order, and created several essential auxiliary functions used throughout the algorithms.

The bonus segment of the project was implemented by the student.

##### Shared Contributions

Both students collaborated on the development of the README and header file, contributing to the project's documentation and overall structure.

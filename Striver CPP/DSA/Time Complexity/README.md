# Time and Space Complexity

## Input size

Identify the quantity N that describes the input, such as the number of elements or characters. A rectangular grid may need both N and M for its dimensions.

## Time complexity

Time complexity describes how the number of basic operations grows with input size, rather than measuring seconds on a particular machine. For example, reading one indexed element is constant work; scanning N elements is linear work.

Asymptotic notation summarizes growth for large inputs. Big O is an upper bound, Omega a lower bound, and Theta a tight bound. Constants and lower-order terms do not change the asymptotic class.

Common growth rates include O(1), O(log N), O(N), O(N log N), O(N^2), and O(2^N). Sequential sections add their costs; nested loops often multiply their iteration counts. Analyze the relevant best, average, or worst case.

## Space complexity

Space complexity describes memory growth with input size. Distinguish input storage from auxiliary space, including temporary structures and recursion stack frames.

Notes based on takeUforward's Time and Space Complexity: Explained with Examples.

# Patterns

Practice files contain questions and examples. Existing basic.cpp is unchanged.

## Pattern 1 - square of stars

Source: takeUforward, Pattern 1 blog.

Think in rows and columns: an outer loop handles rows, and an inner loop handles the stars in each row. Both repeat n times; the inner loop restarts for each row. Move to a new line after each row. This prints n squared stars.

## Pattern 2 - growing triangle

Source: takeUforward, Pattern 2 blog.

The number of stars in a row follows its position when rows are counted from 1. An outer loop controls the rows and an inner loop prints the current row's stars. Each new row has one more star, aligned on the left.

## Pattern 3 - number triangle

Source: takeUforward, Pattern 3 blog.

Every row starts counting at 1 and ends at its row number. The row position determines both the final value and how many values to print. An outer loop handles rows; an inner loop produces the increasing sequence for each row.

## Pattern 4 - repeated row numbers

Source: takeUforward, Pattern 4 blog.

The row number determines both the value and the number of repetitions. The value stays fixed within a row, then increases with the next row. The outer loop handles rows and the inner loop repeats the current number.

## Pattern 5 - inverted star triangle

Source: takeUforward, Pattern 5 blog.

The star count decreases from n to 1. For each row it is n minus the number of rows already completed. Keeping the first star aligned gives a straight left edge and a shrinking right edge.

## Pattern 6 - inverted number triangle

Source: takeUforward, Pattern 6 blog.

Every row starts at 1 and increases by one within the row. Each subsequent row leaves out the largest value from the previous one. The row length is n minus the number of rows already completed.

## Pattern 7 - centered star pyramid

For row i (1-based), use n - i leading spaces and 2i - 1 stars. The star count grows by two while the spaces decrease by one.

## Pattern 8 - inverted star pyramid

For row i (1-based), use i - 1 leading spaces and 2(n - i) + 1 stars. Each row becomes narrower by two stars while remaining centered.

## Pattern 9 - star diamond

Combine the centered pyramid and inverted pyramid, each with n rows. The widest row appears twice where the halves meet.

## Pattern 10 - half diamond

The row lengths increase from 1 to n, then decrease from n - 1 to 1. The middle row is not repeated, giving 2n - 1 rows.

## Pattern 11 - binary triangle

Row i has i entries. Start odd-numbered rows with 1 and even-numbered rows with 0; toggle the digit after each entry.

## Pattern 12 - symmetric numbers

Each row has three parts: 1 to i, a gap of 2(n - i) spaces, and i down to 1. The gap shrinks by two spaces per row.

## Pattern 13 - consecutive numbers

Keep a running number starting at 1. Print i numbers in row i, incrementing the number after each entry and carrying it into the next row.

## Pattern 14 - alphabet triangle

Each row restarts at A and prints the first i letters of the alphabet. The row length grows by one each time.

## Pattern 15 - inverted alphabet triangle

Each row restarts at A. Row i prints n - i + 1 letters, so the row length decreases from n to 1.

## Pattern 16 - repeated-letter triangle

Each row uses the next uppercase letter and repeats it as many times as the row number. For n up to 26, the last row uses the n-th letter.

## Pattern 17 - alphabet pyramid

Row i has n - i leading spaces and 2i - 1 letters. The letters rise from A to the i-th letter, then mirror back to A.

## Pattern 18 - reverse alphabet triangle

Each row ends at the n-th letter. Row i starts at letter n - i + 1, so its length grows from 1 to n. A space follows each letter.

## Pattern 19 - symmetric star pattern

The first half reduces each side from n stars to 1 while the middle gap grows by two spaces per row. The second half mirrors it, including the two identical middle rows.

## Pattern 20 - butterfly

Each side grows from 1 to n stars while the gap decreases by two spaces per row. Mirror the rows below the single, gap-free middle row.

## Pattern 21 - hollow square

Print stars on the first and last rows and columns of the n by n grid; all interior positions are spaces.

## Pattern 22 - nested number square

A (2n - 1) square has concentric layers from n down to 1. A cell's layer is determined by its minimum distance from an edge; print a space after each number.

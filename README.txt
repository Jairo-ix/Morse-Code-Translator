Morse Code Lookup BST - Compilation, Execution, and Testing

1. COMPILATION
Compile all source files using GCC:
    gcc main.c bst.c morse.c -o morse.exe

2. EXECUTION
Ensure MorseTable.txt and Convert.txt are in the same directory as the
executable, then run:
    ./morse.exe

3. TESTING AND VERIFICATION
Inorder Traversal Verification:
  Verified that printInOrder(root) prints all 39 supported characters in
  ascending ASCII order.

Test 1: Uppercase Word
  Input:    SOS
  Expected: ... --- ...
  Actual:   ... --- ...
  Result:   PASS

Test 2: Lowercase Conversion
  Input:    Hello
  Expected: .... . .-.. .-.. ---
  Actual:   .... . .-.. .-.. ---
  Result:   PASS

Test 3: Letters, Numbers, and Word Spacing 
  Input:    CSE 1320
  Expected: -.-. ... .   .---- ...-- ..--- -----
  Actual:   -.-. ... .   .---- ...-- ..--- -----
  Result:   PASS

Test 4: Punctuation
  Input:    HELLO, WORLD.
  Expected: .... . .-.. .-.. --- --..--   .-- --- .-. .-.. -.. .-.-.-
  Actual:   .... . .-.. .-.. --- --..--   .-- --- .-. .-.. -.. .-.-.-
  Result:   PASS

Test 5: Question Mark
  Input:    WHAT?
  Expected: .-- .... .- - ..--..
  Actual:   .-- .... .- - ..--..
  Result:   PASS

Test 6: Multi-line Input
  Input:
    This is a test of the CSE 1320
    Morse code conversion tool.
  Expected:
    - .... .. ...   .. ...   .-   - . ... -   --- ..-.   - .... .   -.-. ... .   .---- ...-- ..--- -----
    -- --- .-. ... .   -.-. --- -.. .   -.-. --- -. ...- . .-. ... .. --- -.   - --- --- .-.. .-.-.-
  Actual:
    - .... .. ...   .. ...   .-   - . ... -   --- ..-.   - .... .   -.-. ... .   .---- ...-- ..--- -----
    -- --- .-. ... .   -.-. --- -.. .   -.-. --- -. ...- . .-. ... .. --- -.   - --- --- .-.. .-.-.-
  Result:   PASS

Test 7: Empty Input File
  Input:    (empty file)
  Expected: No crash or incorrect output
  Actual:   Printed BST inorder traversal, output blank translation, and
            exited cleanly without errors.
  Result:   PASS

Test 8: Missing Input File
  Input:    (Removed Convert.txt)
  Expected: Appropriate error message without crashing
  Actual:   Error: Could not open input file 'Convert.txt'.
  Result:   PASS
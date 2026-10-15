public class BitwiseOperatorsDemo {
    public static void main(String[] args) {
        // Initial values for testing
        int a = 5;  // Binary: 0000 0101
        int b = 3;  // Binary: 0000 0011
        
        System.out.println("Initial Values:");
        System.out.println("a = " + a + " (Binary: " + Integer.toBinaryString(a) + ")");
        System.out.println("b = " + b + " (Binary: " + Integer.toBinaryString(b) + ")\n");
        System.out.println("=== Bitwise Operations ===");

        // 1. Bitwise AND (&)
        // Rule: Copies a bit if it exists in both operands
        int resultAnd = a & b; 
        System.out.println("a & b (Bitwise AND)        = " + resultAnd + " \t(Binary: " + padBinary(resultAnd) + ")");

        // 2. Bitwise OR (|)
        // Rule: Copies a bit if it exists in either operand
        int resultOr = a | b;
        System.out.println("a | b (Bitwise OR)         = " + resultOr + " \t(Binary: " + padBinary(resultOr) + ")");

        // 3. Bitwise XOR (^)
        // Rule: Copies a bit if it is set in one operand but not both
        int resultXor = a ^ b;
        System.out.println("a ^ b (Bitwise XOR)        = " + resultXor + " \t(Binary: " + padBinary(resultXor) + ")");

        // 4. Bitwise Complement (~)
        // Rule: Inverts all the bits (unary operator)
        // Note: Due to 2's complement representation, ~x is equal to (-x - 1)
        int resultComplement = ~a;
        System.out.println("~a    (Bitwise Complement) = " + resultComplement + " \t(Binary: " + Integer.toBinaryString(resultComplement) + ")");

        // 5. Left Shift (<<)
        // Rule: Shifts bits to the left, fills empty spots with 0s (Effectively multiplies by 2^n)
        int resultLeftShift = a << 2; // Shift by 2 positions
        System.out.println("a << 2 (Left Shift by 2)   = " + resultLeftShift + " \t(Binary: " + padBinary(resultLeftShift) + ")");

        // 6. Right Shift (>>)
        // Rule: Shifts bits to the right, preserves the sign bit (Effectively divides by 2^n)
        int resultRightShift = a >> 1; // Shift by 1 position
        System.out.println("a >> 1 (Right Shift by 1)  = " + resultRightShift + " \t(Binary: " + padBinary(resultRightShift) + ")");

        // 7. Unsigned Right Shift (>>>)
        // Rule: Shifts bits to the right, always fills leftmost empty spaces with 0s regardless of sign
        int negativeNum = -8;
        int resultUnsignedShift = negativeNum >>> 2;
        System.out.println("\nUnsigned Right Shift Example (With negative number):");
        System.out.println("-8 in Binary             = " + Integer.toBinaryString(negativeNum));
        System.out.println("-8 >>> 2 (Unsigned Shift)= " + resultUnsignedShift);
    }

    // Helper method to format binary strings for cleaner reading
    private static String padBinary(int num) {
        return String.format("%4s", Integer.toBinaryString(num)).replace(' ', '0');
    }
}

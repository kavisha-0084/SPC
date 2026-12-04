#include <stdio.h>

// ============================================================================
// 1. EXTERN & GLOBAL EXPERIMENTATION
// ============================================================================
// Define a global variable. It exists in static storage.
int global_count = 100; 

// We can use the 'extern' keyword to declare that a variable exists globally.
// This is normally used to refer to variables defined in another file, but 
// it can also be used locally to link to a global defined in the same file.
void testExtern() {
    extern int global_count; // Refers to the global variable defined above
    printf("[extern] Reading global_count: %d\n", global_count);
    
    global_count += 50; // Modify it
    printf("[extern] Modified global_count: %d\n\n", global_count);
}

// ============================================================================
// 2. AUTO vs STATIC vs REGISTER EXPERIMENTATION
// ============================================================================
void runCounterExperiment() {
    // 'auto' is the default local variable storage class. Specifying 'auto' 
    // explicitly is optional and rarely done in modern C.
    auto int autoVar = 0; 
    
    // 'static' local variables retain their value between successive function calls.
    // They are initialized only ONCE when the program starts.
    static int staticVar = 0; 

    // 'register' hints to the compiler to store the variable in a CPU register 
    // instead of RAM stack for faster access (e.g. loop counters).
    register int regVar = 10; 

    autoVar++;
    staticVar++;
    regVar++;

    printf("   autoVar   (Stack, fresh copy) = %d\n", autoVar);
    printf("   staticVar (Data segment, kept) = %d\n", staticVar);
    printf("   regVar    (CPU/Stack, register) = %d\n", regVar);
}

// ============================================================================
// Main Execution
// ============================================================================
int main() {
    printf("=== Experiment 1: Extern Linkage ===\n");
    testExtern();
    printf("Confirming global variable modification: %d\n\n", global_count);

    printf("=== Experiment 2: Repeating Function Calls (Auto vs Static) ===\n");
    printf("--- Call 1 ---\n");
    runCounterExperiment();

    printf("--- Call 2 ---\n");
    runCounterExperiment();

    printf("--- Call 3 ---\n");
    runCounterExperiment();

    // Demonstrating unique restriction of 'register' variables
    register int x = 5;
    // UNCOMMENTING THE LINE BELOW WILL CAUSE A COMPILER ERROR:
    // printf("Address of register variable: %p\n", (void*)&x); 
    // Why? Registers in the CPU do not have RAM memory addresses!
    (void)x; // Silence unused warning safely

    return 0;
}

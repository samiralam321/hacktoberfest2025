// 7 Must Know Bit Manipulation Tricks

// Check if a number is power of 2
//Instead of looping, just do:

int x = 16;
if (x && !(x & (x - 1))) 
    cout << "Power of 2!";

//Why it works: A power of 2 has exactly one 1 in binary. Subtracting 1 flips all bits after it. ANDing it gives 0 ✅.

// Swap two numbers without a temp variable
int a = 5, b = 9;
a ^= b;
b ^= a;
a ^= b;
cout << a << " " << b;

//No extra memory, pure bit magic. Everyone loves this little flex.

//Count set bits fast (Brian Kernighan’s trick)
int n = 29, count = 0;
while (n) {
    n &= (n - 1);
    count++;
}
cout << "Set bits: " << count;

//Every loop removes one 1 from n. Super efficient.

// Get the rightmost set bit
int n = 12; // 1100
int rightmost = n & -n;
cout << rightmost;

//Magic trick: it isolates the lowest 1 bit. Handy in XOR problems.
// Turn off the rightmost set bit
int n = 14; // 1110
n = n & (n - 1);
cout << n; // 1100

//Sometimes you just wanna “kill” the last 1. Super clean.
️
//Check if ith bit is set
int n = 37; // 100101
int i = 3;
if (n & (1 << i)) cout << "Bit is ON";
else cout << "Bit is OFF";

//Simple, readable, and feels like coding wizardry.

// Set ith bit
int n = 37;
int i = 1;
n |= (1 << i);  // turns ith bit ON
cout << n;

//Flip a switch in your number like a boss.

//Bonus trick: Toggle bits
int n = 5; // 0101
int i = 0;
n ^= (1 << i); // flips the ith bit
cout << n;

//Perfect for little game logic or toggling flags.

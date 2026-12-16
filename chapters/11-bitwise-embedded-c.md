# Chapter 11 — Bitwise Operations and Embedded-C Essentials

## 1. Bitwise operators
- AND `&`: bit is 1 when both inputs are 1.
- OR `|`: bit is 1 when either input is 1.
- XOR `^`: bit is 1 when inputs differ.
- NOT `~`: flips bits.
- Shifts `<<` and `>>`: shift bit positions; valid shift counts and signedness matter.

## 2. Common bit tasks
- Set bit k: `x | (1u << k)`
- Clear bit k: `x & ~(1u << k)`
- Toggle bit k: `x ^ (1u << k)`
- Test bit k: `(x >> k) & 1u`

Use an unsigned type of a known width for low-level bit manipulation, and ensure k is less than the type's bit width. Include `<stdint.h>` for fixed-width integer types where available.

## 3. Embedded C concepts
Be ready to explain:
- `volatile`: tells the implementation that accesses are observable and should not be optimised away as ordinary unchanging memory accesses. It is not a general thread-synchronisation primitive.
- Memory-mapped registers: hardware registers accessed through specified addresses/platform interfaces.
- Interrupt service routines: platform-specific functions responding to hardware/software events.
- Endianness: byte order used to represent multi-byte values.
- Fixed-width types: `uint8_t`, `uint16_t`, `uint32_t` when provided by the implementation.

## Interview Q&A
**Q1. What does volatile do?** It affects optimisation of accesses to volatile objects; it does not make operations atomic or guarantee inter-thread synchronisation.

**Q2. What is endianness?** The ordering of bytes in a multi-byte representation.

**Q3. Why use bit masks?** To isolate, set, clear or toggle selected bits in registers/flags.

## Exercises
1. Count set bits in an unsigned integer.
2. Check whether a number is a power of two.
3. Set, clear and toggle a selected bit.
4. Explain why volatile alone is insufficient for thread safety.

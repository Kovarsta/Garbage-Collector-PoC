# Simple Mark-and-Sweep Garbage Collector (Toy Project)

This is a very small, experimental mark-and-sweep garbage collector written in C.  
Its purpose is mainly educational — to explore how tracing, marking, and sweeping work at a low level.

The design is intentionally straightforward.  
There are no fancy wrappers, no automatic smart pointers, and no optimizations.  
A lot of things *could* be cleaned up, generalized, or abstracted with helper layers or safer APIs —  
but for now the focus is clarity and learning rather than polish.

## What This Project Demonstrates

- A reference stack to track allocated objects
- A root stack for marking live objects
- A simple trace-mark phase
- A sweep phase that frees unreachable allocations
- Basic object types (`content_t`, `chest_t`) with headers

## What This Project Is *Not*

- Not production-ready  
- Not optimized for speed  
- Not a general GC engine  
- Not fully type-safe  
- Not designed for real applications  

This is just a small learning tool, and it works well enough for experimenting with how garbage collection actually behaves under the hood.

Feel free to improve it, wrap it, restructure it, or extend it however you like.

If there are issues, please feel free to tell me about it, by creating an issue. Always looking forward to patch what I've done wrong.
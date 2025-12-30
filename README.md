## push_swap

*This project has been created as a part of the 42 curriculum by oelfarsa*

## Description

push_swap is a program that sort numbers given in using two stack structs, to make sort working it needs operations and a algorithm sorting

./push_swap 1 3 2

program will try to sort 3 numbers so first thing will rorate stack

1 3 2 -> 2 1 3

and then program will swap fist top 2 numbers in stack a

2 1 3 -> 1 2 3

stack is sorted now and program prints what operations did to sort this 3 numbers at sa

### Operations

- pa: push node from stack b to stack a
- pb: push node from stack a to stack b
- sa: swap top two nodes in stack a
- sb: swap top two nodes in stack b
- ss: swap top two nodes in both stacks
- ra: rorate stack a
- rb: rotate stack b
- rr: rotate both stacks
- rra: reverse rotate a
- rrb: reverse rotate b
- rrr: reverse rotate both stacks

## Instructions

to compile mandatory program push_swap you must run this command

```Makefile
	make all
```

to compile bonus program checker you must run this command

```Makefile
	make bonus
```

to clean compiled objects and program files you must run this command

```Makefile
	make clean
```

to recompile everything you must run this command

```Makefile
	make re
```

## Resources

This project made using some resources to implement a sorting algorithm called Turk from this reference

https://medium.com/@ayogun/push-swap-c1f5d2d41e97

AI was used to explain this algorithm and how it works to implement it
*This project has been created as a part of the 42 curriculum by oelfarsa.*

## Description

**push_swap** is a program that sort numbers given in using two stack structs, to make sorting works it needs operations and an algorithm sorting

```bash
./push_swap 1 3 2
```

program will try to sort 3 numbers so first thing will reverse rorate stack a using **rra** operation

```bash
1 3 2 -> 2 1 3
```

and then program will swap fist top 2 numbers in stack a using **sa** operation

```bash
2 1 3 -> 1 2 3
```

stack is sorted now and program prints what operations did to sort this 3 numbers at standard output

```bash
rra
sa
```
## Algorithm

This project uses **Turk Algorithm** focuses on calculating the **cheapest** node to move by analyzing rotation costs for both stacks together

## Operations

- pa: push element from top of stack b to top of stack a
- pb: push element from top of stack a to top of stack b
- sa: swap first top two elements in stack a
- sb: swap first top two elements in stack b
- ss: swap first top two elements in both stacks
- ra: shift all elements of stack a up by 1
- rb: shift all elements of stack b up by 1
- rr: shift all elements of both stacks up by 1
- rra: shift all elements of stack a down by 1
- rrb: shift all elements of stack b down by 1
- rrr: shift all elements of both stacks down by 1

## Instructions

to compile mandatory program **push_swap** you must run this command

```bash
make all
```

to compile bonus program **checker** you must run this command

```bash
make bonus
```

to clean compiled objects and program files you must run this command

```bash
make clean
```

to recompile everything you must run this command

```bash
make re
```

## Resources

This project uses resources to implement a sorting algorithm called **Turk Algorithm**

https://medium.com/@ayogun/push-swap-c1f5d2d41e97

AI was used to explain this algorithm and how it works to implement it

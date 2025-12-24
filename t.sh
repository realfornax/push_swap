#!/bin/bash

while true; do
  ARG="$(seq 500 | sort -R | tr '\n' ' ')"
  ./push_swap $ARG | wc -l
  sleep 2
done

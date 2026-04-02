# lightweight docker linter written in C

## Step by step

```
src -> implementation
	main.c -> entry point
	parser.c -> read and parsing dockerfile
	rules.c -> linter rules
	utils.c -> aux functions

include -> headers (.h)
	parser.h -> define what parser offer to application
	rules.h -> 
	utils.h ->

build -> compiled files (.o)

OBS: .h declare, .c implement
``` 

## Running
<b>Manually</b>

```bash

gcc main.c parser.c rules.c -o c-linter

./c-linter Dockerfile
```

<b>Using makefile</b>

```bash

make

./build/clinter Dockerfile

make clean
```
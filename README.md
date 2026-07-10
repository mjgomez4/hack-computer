# HACK Computer
A fully functional 16-bit computer built from the ground up, starting from elementary logic gates and ending with
a working assembler.

## Project Structure
01 - Boolean logic gates (AND, OR, NOT, MUX, etc.)  

02 - Arithmetic chips (ALU, adders)  

03 - Sequential chips (registers, RAM, PC)  

04 - Implementations for the 'Fill' and 'Mult' Machine language programs in the HACK assembly language.

05 - HACK Computer architecture (combines the CPU, PC, I/O, and Memory into one cohesive unit)  

06 - Assembler (translates HACK assembly to binary)  

tools (HardwareSimulator.sh, CPUEmulator.sh, Assembler.sh)  

## Hardware Components (Projects 01-05)

To test different components of the HACK computer locally, you will need to add the 'tools/' directory to your system's PATH variable so that you can run the HardwareSimulator.sh (projects 01-03, 05), CPUEmulator.sh (project 04), and Assembler.sh (project 06) applications as needed.
Next, type 'HardwareSimulator', 'CPUEmulator', and 'Assembler' into your local terminal to launch each respective application separately.  

To verify the HDL implementations in projects 01–03 and project 05 work properly, load the accompanying .hdl and .tst files into the HardwareSimulator.sh application and select the "Run" option. The .cmp files define the expected output and are referenced automatically by the test scripts. The application will confirm if the comparison ended successfully upon completion.  

To verify the 'Mult' program in project 04 works properly, load the respective Mult.asm and Mult.tst files into the CPUEmulator.sh application and select the "Run" option. The .cmp files define the expected output and are referenced automatically by the test scripts. The application will confirm if the comparison ended successfully upon completion.  

To verify the 'Fill' program in project 04 works properly, load the respective Fill.asm file into the CPUEmulator.sh application, select the "Run" option, and hold down any key on your keyboard until the supplied output screen fills completely with black pixels.  




## Assembler (Project 06)

The project 06 assembler is written in C++ and translates HACK assembly
language (.asm) into 16-bit binary machine code.  

The binary code will be output to 'binary.hack' (see 'Build' and 'Usage' below to compile and run the executable). To verify the assembler works properly, load this binary.hack file, along with each supplied .asm file (one at a time), into the Assembler.sh application and select the "Run" option. The application will confirm if each comparison ended successfully upon completion.  


This program is capable of translating any .asm program written in the HACK machine language, but the programs available by default here include: Add, Max, Rect, and Pong, all with the .asm file extension.

### Build

```bash
make assembler
```

### Usage

```bash
./HackAssembler input.asm
```

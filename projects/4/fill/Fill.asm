// This file is part of www.nand2tetris.org
// and the book "The Elements of Computing Systems"
// by Nisan and Schocken, MIT Press.
// File name: projects/4/Fill.asm

// Runs an infinite loop that listens to the keyboard input. 
// When a key is pressed (any key), the program blackens the screen,
// i.e. writes "black" in every pixel. When no key is pressed, 
// the screen should be cleared.


// counter to keep track of word iterations in the clear label (0...8191)
@clear_count
M=0

// counter to keep track of word iterations in the blacken label (0...8191)
@blacken_count
M=0

// 'screen_bound' = variable to keep track of word-based screen bound (constant value)
@8192
D=A
@screen_bound
M=D

// 'current_address' = variable to keep track of current address (starting at SCREEN); will reset in ZERO_BLACK or ZERO_CLEAR when kbd input changes
@SCREEN
D=A
@current_address
M=D


(PROBE)
    @KBD
    D=M   // D = RAM[KBD]
    @CLEAR
    D;JEQ
    
    @BLACKEN
    0;JMP

(ZERO_BLACK)
    @blacken_count
    M=0

    @SCREEN
    D=A
    @current_address
    M=D

    @CLEAR
    0;JMP

(ZERO_CLEAR)
    @clear_count
    M=0

    @SCREEN
    D=A
    @current_address
    M=D

    @BLACKEN
    0;JMP

(CLEAR)
    @clear_count
    D=M
    @screen_bound
    D=D-M
    // if (clear_count == screen_bound, skip iteration and go straight to probe)
    @PROBE
    D;JEQ

    // how do we detect if a kbd input change has occurred (knowing when to set clear_count = 0) and need to start iteration from beginning later on?
    // that's why we have 2 separate count variables: clear_count, blacken_count
    // check retroactively: if both clear_count and blacken_count are nonzero, set the variable in the 
    // other label to 0. e.g. if you're doing stuff in CLEAR label, you know you want the blacken_count to be 0 (implement zero_black and zero_clear labels)
    @blacken_count
    D=M
    @ZERO_BLACK
    D;JGT

    // regular iteration (process 16 bits at a time; a full word)
    //write word 1
    @current_address
    A=M  // converts 'current_address' from a data value to an actual RAM address
    M=0  // change all 16 pixels at that address to 0 (white)

    @current_address // acts as a U-turn (reverts A register back up from the screen level to its original data value level; RAM address -> data value)
    M=M+1 // traverse to the next word (RAM address as a data value)

    @clear_count
    M=M+1 

    

    @PROBE
    0;JMP

(BLACKEN)
    // follows same structure as CLEAR just with mirrored labels (see comments above)
    @blacken_count
    D=M
    @screen_bound
    D=D-M
    
    @PROBE
    D;JEQ

    @clear_count
    D=M
    @ZERO_CLEAR
    D;JGT

    // write word 1
    @current_address
    A=M 
    M=-1  // change all 16 pixels at that address to 1 (black; -1 in 16-bit form is 1111111111111111)
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 2
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 3
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 4
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 5
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 6
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 7
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 8
    @current_address
    A=M 
    M=-1 
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 9
    @current_address
    A=M 
    M=-1  // change all 16 pixels at that address to 1 (black; -1 in 16-bit form is 1111111111111111)
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 10
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 11
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 12
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 13
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 14
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 15
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 16
    @current_address
    A=M 
    M=-1 
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 17
    @current_address
    A=M 
    M=-1  // change all 16 pixels at that address to 1 (black; -1 in 16-bit form is 1111111111111111)
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 18
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 19
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 20
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 21
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 22
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 23
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 24
    @current_address
    A=M 
    M=-1 
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 25
    @current_address
    A=M 
    M=-1  // change all 16 pixels at that address to 1 (black; -1 in 16-bit form is 1111111111111111)
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 26
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 27
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 28
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 29
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 30
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 31
    @current_address
    A=M 
    M=-1
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 

    // write word 32
    @current_address
    A=M 
    M=-1 
    @current_address 
    M=M+1
    @blacken_count
    M=M+1 
    

    @PROBE
    0;JMP

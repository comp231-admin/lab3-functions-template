            .text               
            .global _start       
_start:                  
            ldr sp, =stack
            // main() code here
end:        b   end     // wait here

fib:    
            // fib() implementation here

N:          .word   10

.data
.skip 500
.align 3            // start sp at a multiple of 8
stack:
.end                

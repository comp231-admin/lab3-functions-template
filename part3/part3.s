            .text               
            .global _start       
_start:                  
            ldr sp, =stack
            // other main() code here
end:        b   end     // wait here

findsum:    
            // findsum recursive implementation here

N:          .word   9

.data
.skip 500
.align 3            // start sp at a multiple of 8
stack:
.end                

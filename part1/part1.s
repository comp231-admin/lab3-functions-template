            .text               
            .global _start       
_start:                  
            bl  findsum 
end:        b   end     // wait here


findsum:    

N:          .word   9
            .end                

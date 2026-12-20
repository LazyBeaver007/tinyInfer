# scalars vectors matrices and tensors

Important Terminology:

Rank: Number of axes
Shape: Size along each axis
Size: total number of elements
Data type: Represtantion of each elements
Stride: Distance between consecitive elements along an axis 

:: Total Number of elemts: 
   * For shape(2,3,4)= 2x3x4 = 24 
   if every elemt occupies 4 bytes, total numerical data requires 96 bytes 


:: Computer memory dont understand multi dimention strucutre
    There are two common ways to store matrix:

    1. Row Major: offset(r,c)=r x [no. of rows] + c 
    2. Column Major: offset(r,c)= c x [no. of col] + r


:: Addressing 
    for a value at index 9 
        let our base address is 0x1000 [4096 in decimal]
        and each element requires four bytes 
        
        address = base + offset x sizeof(date type)
        address = 4096 + 9 x 4 = 4132 
        in hexadec: its 0x1024


:: Strides 
    A stride tells us how many elements we need to move in physical storage when increasing 
    an index along a particual axis by one 
    
    so new OFFSET = r x s0 + c x s1 
                    summation [i=0, n-1] index i x stide i 
          

:: Combining all we get TENSORS 
    tensor need 3 things::e
    Data storage, shape and strides 



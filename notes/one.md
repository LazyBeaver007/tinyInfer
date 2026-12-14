# Anatomy of an inference engine

1. what is inference? 
    a neural network is a mathematical function parameterized by weights and biases
    y = f(x;0)
    where:
        0 is learned param 
        x is input 
        f is mathematical operation
        y is the output
    During training, we find suitable values for 0, during inference we use those learned 
    values to compute an output 
    
    INFERENCE(not inference engine):
    Input -> Forward Pass -> Fixed weights -> prediction


2. WHat is inferenc engine?
    Bridges gap between a model's mathematical representation and hardware executing it 

    It have the following component at simplest level: 
    a. model loader  b. Tensor system   c. graph executor  d. Memory manager


3. Starting with a single neuron
    
    assume a neuron with 3 inpt, 3 weights and 1 bias 
    mathematically: \[z=x_1w_1+x_2w_2+x_3w_3+b\]

    then we apply activation function: y = sigma(z)
    
    and so on 

    so for computing one  neuron the computer needs to: 
    1. Read input from Memory
    2. Read weights and etc values 
    3. Multiply corresponding values 
    4. Accumulate the results
    5. Add bias 
    6. Apply the activation 
    7. Store the result in memory 
   

4. Why we need specialized inference engines?
    Because executing a mathamtical operation correctly and executing it effecientyly are two diff things

    effecient mem manageme
    optimized computational kernels 
    execution scheduling
    hardware specific implementations
    quantization 
    operator fusion 

kernels: optimized code that executes the math for that layer on gpu/cpu 


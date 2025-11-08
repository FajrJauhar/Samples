class Stack:
    def __init__(self,capacity):
        self.size=capacity
        self.top=-1
        self.sub=[None] * capacity #this is the maximum no of elements to be allocated in the stack
    
    #Push or insertion of element operation
    def push(self,value):
        if self.top==self.size-1:
            print("The Stack is Full")
        else:
            self.top+=1
            self.sub[self.top]=value
            print("Your value",value,"has been pushed")
    
    #Deletion or pop function
    def pop(self):
        if self.top==-1:
            print("The Stack is empty")
        else:
            value=self.sub[self.top]
            self.sub[self.top]=None
            self.top-=1
            print("Your value is deleted")
            return value
    #Function to find the top element
    def peek(self):
        if self.top==-1:
            print ("the stack is empty")
        else:
            print("The top element is ", self.sub[self.top])
            return self.sub[self.top]
    
    def display(self):
        if self.top==-1:
            print("The stack is empty")
        else:
            print("Stack elements:", self.sub[:self.top+1])
if __name__=="__main__":
    a=int(input("Enter your number of elements for the stack"))
    s=Stack(a)
    
    b=int(input("Enter your elements"))
    s.push(b)
    s.push(20)
    s.push(50)
    
    s.display()
    s.peek()
    s.pop()
    s.display()
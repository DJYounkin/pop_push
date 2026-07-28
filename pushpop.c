void push(int pushed_value){
    if(((head+1)%size)== tail){
        //buffer is full. Wait for buffer to clear to put more data
        return;
    }
    else{
        buffer[head] = pushed_value;
        head = head+1%size;
    }
}

int pop(){
    if((tail == head)){
        //buffer empty, do not pop and give feedback to user
    }
    else{
        poppedvalue = buffer[tail];
        tail = (tail+1)%size;
        return poppedvalue;
        
        
    }
}

void main(){
    
    return;
}
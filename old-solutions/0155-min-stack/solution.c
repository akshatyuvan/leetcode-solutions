


typedef struct {
    int stack[10000];
    int minstack[10000];
    int top;
    int mintop;
} MinStack;


MinStack* minStackCreate() {
    MinStack* obj=(MinStack*)malloc(sizeof(MinStack));
    obj->top=-1;
    obj->mintop=-1;
    return obj;
}

void minStackPush(MinStack* obj, int val) {
    obj->stack[++obj->top]=val;
    if(obj->mintop==-1 || val<=obj->minstack[obj->mintop]){
        obj->minstack[++obj->mintop]=val;
    }
}

void minStackPop(MinStack* obj) {
    if(obj->stack[obj->top]==obj->minstack[obj->mintop]){
        obj->mintop--;
    }
    obj->top--;
}

int minStackTop(MinStack* obj) {
    return obj->stack[obj->top];
}

int minStackGetMin(MinStack* obj) {
    return obj->minstack[obj->mintop];
}

void minStackFree(MinStack* obj) {
    free(obj);
}

/**
 * Your MinStack struct will be instantiated and called as such:
 * MinStack* obj = minStackCreate();
 * minStackPush(obj, val);
 
 * minStackPop(obj);
 
 * int param_3 = minStackTop(obj);
 
 * int param_4 = minStackGetMin(obj);
 
 * minStackFree(obj);
*/

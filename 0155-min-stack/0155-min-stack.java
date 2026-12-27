class MinStack {
    private final Deque<Element> minStack;

    private class Element {
        private final int element;
        private final int minElement;
        
        public Element(int element, int minElement) {
            this.element = element;
            this.minElement = minElement;
        }

        public int getElement() {
            return this.element;
        }

        public int getMinElement() {
            return this.minElement;
        }
    }

    public MinStack() {
        minStack = new ArrayDeque<>();
    }
    
    public void push(int val) {
        if(minStack.isEmpty()) this.minStack.push(new Element(val,val));
        else this.minStack.push(new Element(val,Math.min(this.minStack.peek().getMinElement(),val)));
    }
    
    public void pop() {
        this.minStack.pop();
    }
    
    public int top() {
        return this.minStack.peek().getElement();
    }
    
    public int getMin() {
        return this.minStack.peek().getMinElement();
    }
}
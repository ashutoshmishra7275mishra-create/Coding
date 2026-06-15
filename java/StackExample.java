public class StackExample {

    // Inner class Node to represent each element in the stack
    static class Node {
        int data;
        Node next;

        public Node(int data) {
            this.data = data;
            this.next = null;
        }
    }

    // Stack class implementation
    static class Stack {
        public Node head;

        // Check if the stack is empty
        public boolean isEmpty() {
            return head == null;
        }

        // Push an element onto the stack
        public void push(int data) {
            Node newNode = new Node(data);  // Corrected instantiation

            if (isEmpty()) {
                head = newNode;
            } else {
                newNode.next = head;
                head = newNode;
            }
        }

        // Pop an element from the stack
        public int pop() {
            if (isEmpty()) {
                System.out.println("Stack is empty");
                return -1;
            }
            int top = head.data;
            head = head.next;
            return top;
        }

        // Peek at the top element of the stack
        public int peek() {
            if (isEmpty()) {
                System.out.println("Stack is empty");
                return -1;
            }
            return head.data;
        }
    }

    // Main method
    public static void main(String[] args) {
        Stack s = new Stack();  // Create stack object
        s.push(1);  // Push elements onto the stack
        s.push(2);
        s.push(3);
        s.push(4);

        // Pop elements from the stack and display
        while (!s.isEmpty()) {
            System.out.println(s.peek());  // Print top element
            s.pop();  // Remove top element
        }
    }
}

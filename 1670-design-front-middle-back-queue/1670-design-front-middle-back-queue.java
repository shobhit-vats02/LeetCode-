class FrontMiddleBackQueue {
    private class Node {
        int val;
        Node prev, next;

        Node(int val) {
            this.val = val;
        }
    }

    Node head, tail;

    public FrontMiddleBackQueue() {
        head = null;
        tail = null;
    }

    public void pushFront(int val) {
        Node newNode = new Node(val);
        if (head == null) {
            head = newNode;
            tail = newNode;
        } else {
            head.prev = newNode;
            newNode.next = head;
            head = head.prev;
        }
    }

    public void pushMiddle(int val) {
        if (head == null || head.next == null) {
            pushFront(val);
            return;
        }
        Node slow = head;
        Node fast = head.next;
        while (fast.next != null && fast.next.next != null) {
            slow = slow.next;
            fast = fast.next.next;
        }
        Node newNode = new Node(val);
        newNode.next = slow.next;
        newNode.next.prev = newNode;
        slow.next = newNode;
        newNode.prev = slow;
    }

    public void pushBack(int val) {
        Node newNode = new Node(val);
        if (tail == null) {
            head = newNode;
            tail = newNode;
        } else {
            tail.next = newNode;
            newNode.prev = tail;
            tail = tail.next;
        }
    }

    public int popFront() {
        if (head == null) {
            return -1;
        }
        int temp = head.val;
        if (head.next == null) {
            tail = null;
            head = null;
            return temp;
        }
        head.next.prev = null;
        head = head.next;
        return temp;
    }

    public int popMiddle() {
        if (head == null) {
            return -1;
        }
        if (head.next == null) {
            int temp = head.val;
            head = null;
            tail = null;
            return temp;
        }
        Node slow = head;
        Node fast = head;
        while (fast.next != null && fast.next.next != null) {
            slow = slow.next;
            fast = fast.next.next;
        }
        if (slow == head) {
            return popFront();
        }
        int temp = slow.val;
        slow.prev.next = slow.next;
        slow.next.prev = slow.prev;
        return temp;
    }

    public int popBack() {
        if (tail == null) {
            return -1;
        }
        int temp = tail.val;
        if (tail.prev == null) {
            tail = null;
            head = null;
            return temp;
        }
        tail.prev.next = null;
        tail = tail.prev;
        return temp;
    }
}
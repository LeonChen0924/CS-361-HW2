class Queue:
    def __init__(self):
        self.s1 = []
        self.s2 = []

    def enqueue(self, x):
        self.s1.append(x)
        queue = self.s2[::-1] + self.s1
        print(f"Enqueue: {x}")
        print(f"Queue: {queue}")

    def dequeue(self):
        if not self.s2:
            while self.s1:
                self.s2.append(self.s1.pop())
        self.s2.pop()
        queue = self.s2[::-1] + self.s1
        print(f"Dequeue -> Queue: {queue}")



q = Queue()
q.enqueue(1)
q.enqueue(2)
q.enqueue(3)
q.dequeue()
q.dequeue()
q.enqueue(4)
q.dequeue()
q.dequeue()
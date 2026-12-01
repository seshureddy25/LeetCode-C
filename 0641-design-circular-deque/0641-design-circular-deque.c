typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;
} Node;

typedef struct
{
    Node *front;
    Node *rear;
    int size;
    int capacity;
} MyCircularDeque;


MyCircularDeque* myCircularDequeCreate(int k)
{
    MyCircularDeque *obj = malloc(sizeof(MyCircularDeque));

    obj->front = NULL;
    obj->rear = NULL;
    obj->size = 0;
    obj->capacity = k;

    return obj;
}


bool myCircularDequeInsertFront(MyCircularDeque* obj, int value)
{
    if (obj->size == obj->capacity)
        return false;
    Node *newnode = malloc(sizeof(Node));

    if (newnode == NULL)
        return false;
    newnode->data = value;
    newnode->prev = NULL;
    newnode->next = obj->front;
    if (obj->front == NULL)
    {
        obj->rear = newnode;
    }
    else
    {
        obj->front->prev = newnode;
    }

    obj->front = newnode;
    obj->size++;

    return true;
}


bool myCircularDequeInsertLast(MyCircularDeque* obj, int value)
{
    if (obj->size == obj->capacity)
        return false;

    Node *newnode = malloc(sizeof(Node));

    if (newnode == NULL)
        return false;

    newnode->data = value;
    newnode->next = NULL;
    newnode->prev = obj->rear;

    if (obj->rear == NULL)
    {
        obj->front = newnode;
    }
    else
    {
        obj->rear->next = newnode;
    }

    obj->rear = newnode;
    obj->size++;

    return true;
}


bool myCircularDequeDeleteFront(MyCircularDeque* obj)
{
    if (obj->size == 0)
        return false;

    Node *temp = obj->front;
    obj->front = obj->front->next;
    if (obj->front == NULL)
    {
        obj->rear = NULL;
    }
    else
    {
        obj->front->prev = NULL;
    }

    free(temp);
    obj->size--;

    return true;
}


bool myCircularDequeDeleteLast(MyCircularDeque* obj)
{
    if (obj->size == 0)
        return false;

    Node *temp = obj->rear;

    obj->rear = obj->rear->prev;

    if (obj->rear == NULL)
    {
        obj->front = NULL;
    }
    else
    {
        obj->rear->next = NULL;
    }

    free(temp);
    obj->size--;

    return true;
}


int myCircularDequeGetFront(MyCircularDeque* obj)
{
    if (obj->size == 0)
        return -1;

    return obj->front->data;
}


int myCircularDequeGetRear(MyCircularDeque* obj)
{
    if (obj->size == 0)
        return -1;

    return obj->rear->data;
}


bool myCircularDequeIsEmpty(MyCircularDeque* obj)
{
    return obj->size == 0;
}


bool myCircularDequeIsFull(MyCircularDeque* obj)
{
    return obj->size == obj->capacity;
}


void myCircularDequeFree(MyCircularDeque* obj)
{
    if (obj == NULL)
        return;

    Node *temp = obj->front;

    while (temp != NULL)
    {
        Node *next = temp->next;
        free(temp);
        temp = next;
    }

    free(obj);
}

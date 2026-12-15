Pseudo code algorithm for implementing Breadth First Search:

1. Create an empty queue   Q.
2. Mark all vertices as NOT VISITED
3. Mark the first vertex as VISITED
4. Insert Start into the queue Q.
5. While Q is not empty :
   (a) Remove the front vertex from Q
    Store it as CURRENT.
   (b) Visit and print CURRENT
   (c) From each neighbour of CURRENT :
       I.  Mark neighbour as visited.
       II. Insert Neighbour into Q 

    END FOR
END WHILE
STOP

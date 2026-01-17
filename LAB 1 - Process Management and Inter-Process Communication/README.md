### Execution Instructions are as follows:  

### Program 1: Program to Process Mapping (1_programToProcessMapping.c)
```
$ gcc -o progtoproc programToProcessMapping.c
$ ./progtoproc
The square of 9973 is 99460729
```

### Program 2: Create and execute process (2_forkCheck.c)
```
$ gcc -o forkCheck forkCheck.c
$ ./forkCheck
This line is from pid 13192, value = 1
This line is from pid 13192, value = 2
This line is from pid 13192, value = 3 ...
```

### Program 3: Program to create and handle signal (3_createsig.c)
```
$ gcc -o csig createsig.c
$ ./csig
Going to sleep for a second...
Going to sleep for a second...
^CCaught signal 2, coming out...
```

### Program 4: Creating and using pipes in program (4_cpipe.c)
```
$ gcc -o cpipe cpipe.c
$ ./cpipe
Received string: Hello, world!
```

### Program 5: Sending using POSIX message queue (5_posixmsgserver.c) and receiving using POSIX message queue (5_posixmsgclient.c)
```
$ gcc -o posixmsgserver posixmsgserver.c 
$ gcc -o posixmsgclient posixmsgclient.c 
$ ./posixmsgserver

msgget: Calling msgget(0x4d2, 01666)
msgget: msgget succeeded: msqid = 0
msgget: msgget succeeded: msqid = 0
msgget: msgget succeeded: msqid = 0
Message: "Did you get this?" Sent

$ ./posixmsgclient
Did you get this?
```

### Program 6: program for Semaphore (6_semaphore.c)
```
(use -lpthread for compiling to link against the pthread library, which contains the implementations for the pthread_create, pthread_join, sem_init, sem_destroy, sem_post, and sem_wait functions.)
$ gcc -o semaphore semaphore.c -lpthread
$ ./semaphore
Enter Number Two No
3
5
sum =  8
Enter Number Two No
5
2
sum =  7
Enter Number Two No
^C
```
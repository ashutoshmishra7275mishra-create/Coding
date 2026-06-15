#include <stdio.h>
#include <windows.h> 


DWORD WINAPI myThread(LPVOID arg) {
    int id = *(int*)arg;
    printf("Hello from thread %d\n", id);
    return 0;
}

int main() {
    HANDLE t1, t2; 
    int id1 = 1, id2 = 2;


    t1 = CreateThread(NULL, 0, myThread, &id1, 0, NULL);
    t2 = CreateThread(NULL, 0, myThread, &id2, 0, NULL);

   
    WaitForSingleObject(t1, INFINITE);
    WaitForSingleObject(t2, INFINITE);

 
    CloseHandle(t1);
    CloseHandle(t2);

    printf("Program Finished.\n");
    return 0;
}
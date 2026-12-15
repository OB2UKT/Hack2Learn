#include <windows.h>
#include <iostream>

using namespace std; 

int main (){
// Khoi tao 
HANDLE hProcess = NULL; 
DWORD processID = NULL; 

// Lay thong tin cua process hien tai
processID = GetCurrentProcessId ();
hProcess = GetCurrentProcess();


// Trien khai nang cao: Inject vao Process co ID chi dinh/Ten chi dinh

CloseHandle(hProcess)

cout << ""




}
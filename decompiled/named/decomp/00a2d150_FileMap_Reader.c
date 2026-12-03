// Address:   0x00a2d150
// Name:      FUN_00a2d150
// Size:      188 bytes
// Signature: undefined FUN_00a2d150()
// Callers:   0x00a2d260 (FUN_00a2d260)


LPVOID FUN_00a2d150(SIZE_T param_1)

{
  uint uVar1;
  LPCSTR in_EAX;
  HANDLE hFile;
  DWORD DVar2;
  HANDLE hFileMappingObject;
  LPVOID pvVar3;
  DWORD *in_ECX;
  uint dwFileOffsetLow;
  uint *unaff_EDI;
  _SYSTEM_INFO local_24;
  
  hFile = CreateFileA(in_EAX,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return (LPVOID)0x0;
  }
  if (in_ECX != (DWORD *)0x0) {
    DVar2 = GetFileSize(hFile,(LPDWORD)0x0);
    *in_ECX = DVar2;
  }
  hFileMappingObject = CreateFileMappingA(hFile,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCSTR)0x0);
  CloseHandle(hFile);
  if (hFileMappingObject == (HANDLE)0x0) {
    return (LPVOID)0x0;
  }
  dwFileOffsetLow = 0;
  if (unaff_EDI != (uint *)0x0) {
    dwFileOffsetLow = *unaff_EDI;
    GetSystemInfo(&local_24);
    uVar1 = *unaff_EDI;
    if (uVar1 % local_24.dwAllocationGranularity != 0) {
      dwFileOffsetLow =
           (uVar1 / local_24.dwAllocationGranularity) * local_24.dwAllocationGranularity;
      param_1 = param_1 + (uVar1 - dwFileOffsetLow);
      *unaff_EDI = dwFileOffsetLow;
    }
  }
  pvVar3 = MapViewOfFile(hFileMappingObject,4,0,dwFileOffsetLow,param_1);
  CloseHandle(hFileMappingObject);
  return pvVar3;
}


// Address:   0x0060e9e0
// Name:      FUN_0060e9e0
// Size:      56 bytes
// Signature: undefined FUN_0060e9e0()
// Callers:   0x005f7bd0 (FUN_005f7bd0)


void FUN_0060e9e0(void)

{
  int iVar1;
  WSADATA local_194;
  
  iVar1 = WSAStartup(0x202,&local_194);
  if (iVar1 == 0) {
    FUN_0060e550();
    FUN_0060e5a0();
    FUN_0060e610();
    WSACleanup();
  }
  return;
}


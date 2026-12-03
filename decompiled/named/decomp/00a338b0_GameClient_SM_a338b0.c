// Address:   0x00a338b0
// Name:      FUN_00a338b0
// Size:      42 bytes
// Signature: undefined FUN_00a338b0()
// Callers:   (none / indirect)


void FUN_00a338b0(int param_1)

{
  LPCSTR lpText;
  int in_ECX;
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    lpText = (LPCSTR)(param_1 + 4);
  }
  else {
    lpText = *(LPCSTR *)(param_1 + 4);
  }
  MessageBoxA(*(HWND *)(in_ECX + 0x18),lpText,"Error",0);
  return;
}


// Address:   0x00a47ce8
// Name:      FUN_00a47ce8
// Size:      30 bytes
// Signature: undefined FUN_00a47ce8()
// Callers:   (none / indirect)


bool FUN_00a47ce8(UINT param_1,WPARAM param_2,LPARAM param_3)

{
  BOOL BVar1;
  int in_ECX;
  
  BVar1 = PostMessageA(*(HWND *)(in_ECX + 0x10),param_1,param_2,param_3);
  return BVar1 != 0;
}


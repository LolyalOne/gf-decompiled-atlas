// Address:   0x00b13fe0
// Name:      FUN_00b13fe0
// Size:      129 bytes
// Signature: undefined FUN_00b13fe0()
// Callers:   0x00b034a3


undefined4 FUN_00b13fe0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c304a5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x54,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b153b0(*(undefined1 *)(in_ECX + -0x48),in_ECX + -0x44,in_ECX + -0x28,
                         *(undefined4 *)(in_ECX + -0xc),*(undefined4 *)(in_ECX + -8));
  }
  if (*(int *)(in_ECX + -8) == 0) {
    ExceptionList = local_10;
    return uVar2;
  }
  uVar2 = OpDelete_Wrapper(*(int *)(in_ECX + -8));
  return uVar2;
}


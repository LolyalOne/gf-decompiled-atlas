// Address:   0x00a46c80
// Name:      FUN_00a46c80
// Size:      175 bytes
// Signature: undefined FUN_00a46c80()
// Callers:   0x00a46373


int FUN_00a46c80(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2014b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(200,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a470c0(in_ECX + -0xa8,in_ECX + -0x98,in_ECX + -0x88,in_ECX + -0x78,
                                 in_ECX + -0x68,in_ECX + -0x58,in_ECX + -0x48,in_ECX + -0x38,
                                 in_ECX + -0x28,in_ECX + -0x18,*(undefined2 *)(in_ECX + -8),1);
    if (piVar2 != (int *)0x0) {
      ExceptionList = local_10;
      return *(int *)(*piVar2 + 4) + (int)piVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}


// Address:   0x00a46e80
// Name:      FUN_00a46e80
// Size:      122 bytes
// Signature: undefined FUN_00a46e80()
// Callers:   0x00a45e43


int FUN_00a46e80(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c20171;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00a476d0(in_ECX + -0x20,1);
    if (piVar2 != (int *)0x0) {
      ExceptionList = local_10;
      return *(int *)(*piVar2 + 4) + (int)piVar2;
    }
  }
  ExceptionList = local_10;
  return 0;
}


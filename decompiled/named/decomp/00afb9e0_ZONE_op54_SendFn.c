// Address:   0x00afb9e0
// Name:      FUN_00afb9e0
// Size:      294 bytes
// Signature: undefined FUN_00afb9e0()
// Callers:   (none / indirect)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00afb9e0(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f09b;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  if (*(int *)(DAT_00d7b87c + 4) == 0) {
    return;
  }
  ExceptionList = &local_10;
  FUN_00b3a590(*(undefined4 *)(DAT_00d7b8d0 + 4));
  *(int *)(DAT_00d7b8d0 + 4) = DAT_00d7b8d0;
  _DAT_00d7b8d4 = 0;
  *(int *)DAT_00d7b8d0 = DAT_00d7b8d0;
  *(int *)(DAT_00d7b8d0 + 8) = DAT_00d7b8d0;
  FUN_00a3ca50(uVar1);
  if (DAT_00d7b8c8 != '\0') {
    FUN_00b972c0(in_ECX);
    ExceptionList = local_10;
    return;
  }
  iVar2 = FUN_00401370(0xc60);
  local_8 = 0;
  if (iVar2 == 0) {
    DAT_00d7b8c0 = 0;
  }
  else {
    DAT_00d7b8c0 = FUN_00af9300();
  }
  local_8 = 0xffffffff;
  FUN_00b92230(in_ECX);
  FUN_00af92a0(in_ECX);
  iVar2 = FUN_00401370(0x18);
  if ((iVar2 == 0) || (piVar3 = (int *)FUN_00a4bed0(1), piVar3 == (int *)0x0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*piVar3 + 4) + (int)piVar3;
  }
  FUN_00a333f0(iVar2);
  ExceptionList = local_10;
  return;
}


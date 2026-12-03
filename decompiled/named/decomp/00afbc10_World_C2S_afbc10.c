// Address:   0x00afbc10
// Name:      FUN_00afbc10
// Size:      181 bytes
// Signature: undefined FUN_00afbc10()
// Callers:   (none / indirect)


void FUN_00afbc10(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c2f0cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00d7b87c + 4) != 0) {
    if ((*(short *)(in_ECX + 0x48) == 1) || (*(short *)(in_ECX + 0x48) == 4)) {
      iVar1 = FUN_00401370(0x44,DAT_00d39fcc ^ (int)register0x00000010 - 4U);
      local_8 = 0;
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_0065f7f0(0,&DAT_00c4f132,0,0,0,0,0,1);
      }
      local_8 = 0xffffffff;
      if (piVar2 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(*piVar2 + 4) + (int)piVar2;
      }
      FUN_00a33460(iVar1);
    }
    FUN_00ba6d80(in_ECX);
  }
  ExceptionList = local_10;
  return;
}


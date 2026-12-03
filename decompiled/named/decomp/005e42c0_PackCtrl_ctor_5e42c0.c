// Address:   0x005e42c0
// Name:      FUN_005e42c0
// Size:      144 bytes
// Signature: undefined FUN_005e42c0()
// Callers:   0x005e6790 (FUN_005e6790)


void FUN_005e42c0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf6b8b;
  local_c = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  DAT_00d752a8 = in_ECX;
  iVar2 = FUN_00401370(0x1c8,uVar1);
  local_4 = 0;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005ea590();
  }
  local_4 = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x24) = uVar3;
  iVar2 = FUN_00401370(0x124,uVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_005e4230();
  }
  *(undefined4 *)(in_ECX + 0x114) = uVar3;
  ExceptionList = local_c;
  return;
}


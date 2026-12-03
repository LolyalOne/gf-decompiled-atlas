// Address:   0x00b144f0
// Name:      FUN_00b144f0
// Size:      252 bytes
// Signature: undefined FUN_00b144f0()
// Callers:   0x00b07003


undefined4 FUN_00b144f0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c305eb;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)(in_ECX + -0x60) == '\x01') {
    iVar2 = FUN_00401370(0x84,uVar1);
    local_8 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_00b15640(*(undefined1 *)(in_ECX + -0x60),*(undefined2 *)(in_ECX + -0x5e),
                           *(undefined4 *)(in_ECX + -0x5c),in_ECX + -0x58,in_ECX + -0x3c,
                           in_ECX + -0x20);
      ExceptionList = local_10;
      return uVar3;
    }
  }
  else if (*(char *)(in_ECX + -0x60) == '\x02') {
    iVar2 = FUN_00401370(0x84,uVar1);
    local_8 = 1;
    if (iVar2 != 0) {
      uVar3 = FUN_00b16270(*(undefined1 *)(in_ECX + -0x60),*(undefined2 *)(in_ECX + -0x5e));
      ExceptionList = local_10;
      return uVar3;
    }
  }
  else {
    iVar2 = FUN_00401370(0x84,uVar1);
    local_8 = 2;
    if (iVar2 != 0) {
      uVar3 = FUN_00b16190(*(undefined1 *)(in_ECX + -0x60));
      ExceptionList = local_10;
      return uVar3;
    }
  }
  ExceptionList = local_10;
  return 0;
}


// Address:   0x005e69a0
// Name:      FUN_005e69a0
// Size:      331 bytes
// Signature: undefined FUN_005e69a0()
// Callers:   0x005e6af0 (FUN_005e6af0)


void FUN_005e69a0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int in_ECX;
  undefined1 *puVar4;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00bf7290;
  local_c = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (int)register0x00000010 - 0x34U;
  ExceptionList = &local_c;
  FUN_004fbfe0(*(int *)(in_ECX + 0x114) + 0x104);
  if (param_1 != 0) {
    FUN_004e0ea4(*(undefined4 *)(in_ECX + 0x114),0x124,1,param_1,uVar2);
    cVar1 = FUN_005e6280(1);
    if (cVar1 != '\0') {
      FUN_005e5540();
      FUN_005e5680();
    }
    ExceptionList = local_c;
    return;
  }
  local_1c = 0;
  local_18 = (undefined1 *)0x0;
  local_14 = 0;
  local_10 = 0;
  puVar3 = *(undefined1 **)(in_ECX + 0x50);
  local_4 = 0;
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = &DAT_00c4f132;
  }
  puVar4 = *(undefined1 **)(in_ECX + 0x30);
  if (puVar4 == (undefined1 *)0x0) {
    puVar4 = &DAT_00c4f132;
  }
  FUN_004fc2b0(&local_1c,"%s\\%s.idx",puVar4,puVar3);
  local_2c = 0;
  local_28 = (undefined1 *)0x0;
  local_24 = 0;
  local_20 = 0;
  local_4._0_1_ = 1;
  puVar3 = local_18;
  if (local_18 == (undefined1 *)0x0) {
    puVar3 = &DAT_00c4f132;
  }
  FUN_004fc2b0(&local_2c,"not found %s.idx",puVar3);
  puVar3 = local_28;
  if (local_28 == (undefined1 *)0x0) {
    puVar3 = &DAT_00c4f132;
  }
  FUN_005e5470(puVar3);
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_004fbb70();
  local_4 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_c;
  return;
}


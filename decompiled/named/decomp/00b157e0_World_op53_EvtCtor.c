// Address:   0x00b157e0
// Name:      FUN_00b157e0
// Size:      131 bytes
// Signature: undefined FUN_00b157e0()
// Callers:   0x00b140f0 (FUN_00b140f0), 0x00b1b2a0 (FUN_00b1b2a0)


void FUN_00b157e0(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *in_ECX;
  uint in_stack_00000020;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c279c0;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[4] = param_1;
  *in_ECX = &PTR_FUN_00cc0bac;
  in_ECX[0xb] = 0xf;
  in_ECX[10] = 0;
  local_8 = 1;
  *(undefined1 *)(in_ECX + 6) = 0;
  FUN_004095b0(&param_2,0,0xffffffff);
  if (in_stack_00000020 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  OpDelete_Wrapper(param_3,uVar1);
  return;
}


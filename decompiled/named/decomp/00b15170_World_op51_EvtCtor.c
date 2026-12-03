// Address:   0x00b15170
// Name:      FUN_00b15170
// Size:      342 bytes
// Signature: undefined FUN_00b15170()
// Callers:   0x00b13e50 (FUN_00b13e50), 0x00b19c90 (FUN_00b19c90)


void FUN_00b15170(undefined4 param_1,undefined1 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  undefined2 in_stack_00000024;
  undefined2 in_stack_00000028;
  undefined2 in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined1 in_stack_00000034;
  undefined2 in_stack_00000038;
  undefined1 in_stack_0000003c;
  undefined2 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined1 uStack00000050;
  undefined4 in_stack_00000054;
  uint in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined2 in_stack_00000074;
  undefined2 in_stack_00000078;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = in_stack_0000004c;
  puStack_c = &LAB_00c308ee;
  local_10 = ExceptionList;
  uVar2 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = lapis::CNE_CW_ClientUpdateFamilyMember::vftable;
  in_ECX[4] = param_1;
  in_ECX[0xb] = 0xf;
  in_ECX[10] = 0;
  local_8 = 2;
  *(undefined1 *)(in_ECX + 6) = 0;
  FUN_004095b0(&param_2,0,0xffffffff);
  *(undefined2 *)(in_ECX + 0xc) = in_stack_00000024;
  *(undefined2 *)((int)in_ECX + 0x32) = in_stack_00000028;
  *(undefined2 *)(in_ECX + 0xd) = in_stack_0000002c;
  *(undefined2 *)((int)in_ECX + 0x36) = in_stack_00000030;
  *(undefined1 *)(in_ECX + 0xe) = in_stack_00000034;
  *(undefined2 *)((int)in_ECX + 0x3a) = in_stack_00000038;
  *(undefined1 *)(in_ECX + 0xf) = in_stack_0000003c;
  *(undefined2 *)((int)in_ECX + 0x3e) = in_stack_00000040;
  in_ECX[0x10] = in_stack_00000044;
  in_ECX[0x11] = in_stack_00000048;
  in_ECX[0x18] = 0xf;
  in_ECX[0x17] = 0;
  local_8._0_1_ = 3;
  *(undefined1 *)(in_ECX + 0x13) = 0;
  FUN_004095b0(uVar1,0,0xffffffff);
  in_ECX[0x1f] = 0xf;
  in_ECX[0x1e] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  *(undefined1 *)(in_ECX + 0x1a) = 0;
  FUN_004095b0(&uStack00000050,0,0xffffffff);
  in_ECX[0x20] = in_stack_0000006c;
  in_ECX[0x21] = in_stack_00000070;
  *(undefined2 *)(in_ECX + 0x22) = in_stack_00000074;
  *(undefined2 *)((int)in_ECX + 0x8a) = in_stack_00000078;
  if (0xf < in_stack_00000020) {
    OpDelete_Wrapper(param_3,uVar2);
    return;
  }
  in_stack_00000020 = 0xf;
  in_stack_0000001c = 0;
  param_3 = param_3 & 0xffffff00;
  if (in_stack_00000068 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  OpDelete_Wrapper(in_stack_00000054,uVar2);
  return;
}


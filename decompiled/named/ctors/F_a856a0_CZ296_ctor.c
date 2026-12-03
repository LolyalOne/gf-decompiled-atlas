// 00a856a0 CZ296_ctor size=292

void FUN_00a856a0(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c206c4;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc4e0;
    in_ECX[0x18] = (int)&DAT_00cb66f4;
    in_ECX[0x15] = (int)lapis::INetCommand::vftable;
    in_ECX[0x17] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x18] + 4) + 0x60 + (int)in_ECX) = &PTR_LAB_00cb841c;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x18] + 4) + 0x5c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbc070;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x54;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x5c;
  iVar2 = FUN_00a593e0(uVar1);
  in_ECX[3] = iVar2;
  in_ECX[4] = 0;
  local_8 = 2;
  iVar2 = FUN_00a593e0();
  in_ECX[6] = iVar2;
  in_ECX[7] = 0;
  local_8._0_1_ = 3;
  iVar2 = FUN_00a593e0();
  in_ECX[9] = iVar2;
  in_ECX[10] = 0;
  local_8._0_1_ = 4;
  iVar2 = FUN_00a593e0();
  in_ECX[0xc] = iVar2;
  in_ECX[0xd] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  iVar2 = FUN_00a593e0();
  in_ECX[0xf] = iVar2;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  ExceptionList = local_10;
  return;
}



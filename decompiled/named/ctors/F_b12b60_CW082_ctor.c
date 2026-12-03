// 00b12b60 CW082_ctor size=236

void FUN_00b12b60(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c30268;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc770;
    in_ECX[9] = (int)&DAT_00cb66f4;
    in_ECX[6] = (int)lapis::INetCommand::vftable;
    in_ECX[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[9] + 4) + 0x24 + (int)in_ECX) = &PTR_LAB_00cc06a8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[9] + 4) + 0x20) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cc084c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x18;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x20;
  iVar2 = FUN_00b084a0(uVar1);
  in_ECX[2] = iVar2;
  *(undefined1 *)(iVar2 + 0x35) = 1;
  *(int *)(in_ECX[2] + 4) = in_ECX[2];
  *(int *)in_ECX[2] = in_ECX[2];
  *(int *)(in_ECX[2] + 8) = in_ECX[2];
  in_ECX[3] = 0;
  ExceptionList = local_10;
  return;
}



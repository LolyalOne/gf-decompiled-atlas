// 00a92120 CZ338_ctor size=236

void FUN_00a92120(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c22683;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c90ef0;
    in_ECX[0xc] = (int)&DAT_00cb66f4;
    in_ECX[9] = (int)lapis::INetCommand::vftable;
    in_ECX[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xc] + 4) + 0x30 + (int)in_ECX) = &PTR_LAB_00cb8ce0;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xc] + 4) + 0x2c) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbc5b4;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x24;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x2c;
  iVar2 = FUN_00b28680(uVar1);
  in_ECX[2] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(in_ECX[2] + 4) = in_ECX[2];
  *(int *)in_ECX[2] = in_ECX[2];
  *(int *)(in_ECX[2] + 8) = in_ECX[2];
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  ExceptionList = local_10;
  return;
}



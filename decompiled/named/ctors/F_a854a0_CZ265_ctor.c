// 00a854a0 CZ265_ctor size=188

void FUN_00a854a0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c20637;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    in_ECX[1] = &DAT_00cbca80;
    in_ECX[9] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cb7da4;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  local_8 = 1;
  *in_ECX = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cbc054;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x20;
  uVar2 = FUN_00a593e0(uVar1);
  in_ECX[4] = uVar2;
  in_ECX[5] = 0;
  ExceptionList = local_10;
  return;
}



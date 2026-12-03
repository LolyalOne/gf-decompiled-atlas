// 00a92300 CZ341_ctor size=271

void FUN_00a92300(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c226e3;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc5e4;
    in_ECX[0xb] = (int)&DAT_00cb66f4;
    in_ECX[8] = (int)lapis::INetCommand::vftable;
    in_ECX[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xb] + 4) + 0x2c + (int)in_ECX) = &PTR_LAB_00cb8d70;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xb] + 4) + 0x28) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbc5cc;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x20;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x28;
  iVar2 = FUN_006ced20(uVar1);
  in_ECX[2] = iVar2;
  *(undefined1 *)(iVar2 + 0x11) = 1;
  *(int *)(in_ECX[2] + 4) = in_ECX[2];
  *(int *)in_ECX[2] = in_ECX[2];
  *(int *)(in_ECX[2] + 8) = in_ECX[2];
  in_ECX[3] = 0;
  local_8 = 2;
  iVar2 = FUN_00629e20();
  in_ECX[5] = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(in_ECX[5] + 4) = in_ECX[5];
  *(int *)in_ECX[5] = in_ECX[5];
  *(int *)(in_ECX[5] + 8) = in_ECX[5];
  in_ECX[6] = 0;
  ExceptionList = local_10;
  return;
}



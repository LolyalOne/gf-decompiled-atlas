// 00a99820 CZ476_ctor size=249

void FUN_00a99820(int param_1)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c23408;
  local_10 = ExceptionList;
  uVar1 = DAT_00d39fcc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc7d0;
    in_ECX[0xd] = (int)&DAT_00cb66f4;
    in_ECX[10] = (int)lapis::INetCommand::vftable;
    in_ECX[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xd] + 4) + 0x34 + (int)in_ECX) = &PTR_LAB_00cba850;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xd] + 4) + 0x30) = 0;
    local_8 = 1;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbc7dc;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x28;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x30;
  iVar2 = FUN_006ced20(uVar1);
  in_ECX[7] = iVar2;
  *(undefined1 *)(iVar2 + 0x11) = 1;
  *(int *)(in_ECX[7] + 4) = in_ECX[7];
  *(int *)in_ECX[7] = in_ECX[7];
  *(int *)(in_ECX[7] + 8) = in_ECX[7];
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 1) = 0;
  *(undefined2 *)((int)in_ECX + 6) = 0;
  *(undefined2 *)(in_ECX + 2) = 0;
  *(undefined2 *)((int)in_ECX + 10) = 0;
  in_ECX[5] = 0;
  *(undefined2 *)(in_ECX + 4) = 0;
  ExceptionList = local_10;
  return;
}



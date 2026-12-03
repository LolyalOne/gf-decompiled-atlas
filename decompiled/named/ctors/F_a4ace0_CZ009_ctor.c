// 00a4ace0 CZ009_ctor size=136

void FUN_00a4ace0(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc6c8;
    in_ECX[0xe] = (int)&DAT_00cb66f4;
    in_ECX[0xb] = (int)lapis::INetCommand::vftable;
    in_ECX[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xe] + 4) + 0x38 + (int)in_ECX) = &PTR_LAB_00c8f080;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c91074;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c91070;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x2c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x34;
  in_ECX[9] = 0xf;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 00b012c0 CW024_ctor size=121

void FUN_00b012c0(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbffd0;
    in_ECX[5] = (int)&DAT_00cb66f4;
    in_ECX[2] = (int)lapis::INetCommand::vftable;
    in_ECX[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[5] + 4) + 0x14 + (int)in_ECX) = &PTR_LAB_00cbfd88;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbfda0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -8;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x10;
  return;
}



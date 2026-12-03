// 00b018a0 CW032_ctor size=121

void FUN_00b018a0(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cb821c;
    in_ECX[8] = (int)&DAT_00cb66f4;
    in_ECX[5] = (int)lapis::INetCommand::vftable;
    in_ECX[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[8] + 4) + 0x20 + (int)in_ECX) = &PTR_LAB_00c8fab8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c90d94;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c90d90;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x14;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x1c;
  return;
}



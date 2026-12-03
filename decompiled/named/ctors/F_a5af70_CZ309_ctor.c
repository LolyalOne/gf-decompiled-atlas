// 00a5af70 CZ309_ctor size=121

void FUN_00a5af70(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c90a34;
    in_ECX[7] = (int)&DAT_00cb66f4;
    in_ECX[4] = (int)lapis::INetCommand::vftable;
    in_ECX[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[7] + 4) + 0x1c + (int)in_ECX) = &PTR_LAB_00cb8694;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb86ac;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x10;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x18;
  return;
}



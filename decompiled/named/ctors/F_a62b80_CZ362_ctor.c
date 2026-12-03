// 00a62b80 CZ362_ctor size=121

void FUN_00a62b80(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbaa68;
    in_ECX[0x1b] = (int)&DAT_00cb66f4;
    in_ECX[0x18] = (int)lapis::INetCommand::vftable;
    in_ECX[0x1a] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x1b] + 4) + 0x6c + (int)in_ECX) = &PTR_LAB_00cb9154;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x1b] + 4) + 0x68) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb916c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x60;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x68;
  return;
}



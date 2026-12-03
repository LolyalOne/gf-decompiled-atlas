// 00a51a30 CZ234_ctor size=121

void FUN_00a51a30(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc770;
    in_ECX[9] = (int)&DAT_00cb66f4;
    in_ECX[6] = (int)lapis::INetCommand::vftable;
    in_ECX[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[9] + 4) + 0x24 + (int)in_ECX) = &PTR_LAB_00c8f7e8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c90b84;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c90b80;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x18;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x20;
  return;
}



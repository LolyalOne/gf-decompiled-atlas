// 00a74d70 CZ484_ctor size=121

void FUN_00a74d70(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc770;
    in_ECX[9] = (int)&DAT_00cb66f4;
    in_ECX[6] = (int)lapis::INetCommand::vftable;
    in_ECX[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[9] + 4) + 0x24 + (int)in_ECX) = &PTR_LAB_00cba9c8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cba9e0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x18;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x20;
  return;
}



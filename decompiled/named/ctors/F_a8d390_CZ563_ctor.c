// 00a8d390 CZ563_ctor size=176

void FUN_00a8d390(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc3c0;
    in_ECX[10] = (int)&DAT_00cb66f4;
    in_ECX[7] = (int)lapis::INetCommand::vftable;
    in_ECX[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[10] + 4) + 0x28 + (int)in_ECX) = &PTR_LAB_00cbb8e4;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[10] + 4) + 0x24) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbc3a8;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x1c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x24;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  return;
}



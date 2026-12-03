// 00662580 CZ186_ctor size=171

void FUN_00662580(int param_1,int param_2)

{
  int *in_ECX;
  
  if (param_2 != 0) {
    *in_ECX = (int)&DAT_00cbc3c0;
    in_ECX[10] = (int)&DAT_00cb66f4;
    in_ECX[7] = (int)lapis::INetCommand::vftable;
    in_ECX[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[10] + 4) + 0x28 + (int)in_ECX) = &PTR_LAB_00c8f398;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[10] + 4) + 0x24) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c912fc;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c912f8;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x1c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x24;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[1] = param_1;
  return;
}



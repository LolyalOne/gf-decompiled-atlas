// 00b08990 CW057_ctor size=135

void FUN_00b08990(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc5e4;
    in_ECX[0xb] = (int)&DAT_00cb66f4;
    in_ECX[8] = (int)lapis::INetCommand::vftable;
    in_ECX[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xb] + 4) + 0x2c + (int)in_ECX) = &PTR_LAB_00cc01f0;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xb] + 4) + 0x28) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cc06e0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x20;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x28;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  return;
}



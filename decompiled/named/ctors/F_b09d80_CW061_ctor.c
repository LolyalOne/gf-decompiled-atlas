// 00b09d80 CW061_ctor size=185

void FUN_00b09d80(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc6c8;
    in_ECX[0xe] = (int)&DAT_00cb66f4;
    in_ECX[0xb] = (int)lapis::INetCommand::vftable;
    in_ECX[0xd] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xe] + 4) + 0x38 + (int)in_ECX) = &PTR_LAB_00cc02a0;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xe] + 4) + 0x34) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cc0780;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x2c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x34;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  return;
}



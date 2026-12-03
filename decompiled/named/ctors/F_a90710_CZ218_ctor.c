// 00a90710 CZ218_ctor size=203

void FUN_00a90710(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c91168;
    in_ECX[0x16] = (int)&DAT_00cb66f4;
    in_ECX[0x13] = (int)lapis::INetCommand::vftable;
    in_ECX[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x16] + 4) + 0x58 + (int)in_ECX) = &PTR_LAB_00c8f668;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x16] + 4) + 0x54) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c91334;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c91330;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x4c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x54;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  return;
}



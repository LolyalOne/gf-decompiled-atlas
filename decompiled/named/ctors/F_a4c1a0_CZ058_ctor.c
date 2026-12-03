// 00a4c1a0 CZ058_ctor size=146

void FUN_00a4c1a0(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c91168;
    in_ECX[0x16] = (int)&DAT_00cb66f4;
    in_ECX[0x13] = (int)lapis::INetCommand::vftable;
    in_ECX[0x15] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x16] + 4) + 0x58 + (int)in_ECX) = &PTR_LAB_00c8e780;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x16] + 4) + 0x54) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c90fa8;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c90fa4;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x4c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x54;
  in_ECX[8] = 0xf;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[0xf] = 0xf;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  return;
}



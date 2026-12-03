// 00a90650 CZ201_ctor size=185

void FUN_00a90650(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbae68;
    in_ECX[0x10] = (int)&DAT_00cb66f4;
    in_ECX[0xd] = (int)lapis::INetCommand::vftable;
    in_ECX[0xf] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x10] + 4) + 0x40 + (int)in_ECX) = &PTR_LAB_00c8f4e8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x10] + 4) + 0x3c) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c91318;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c91314;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x34;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x3c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  return;
}



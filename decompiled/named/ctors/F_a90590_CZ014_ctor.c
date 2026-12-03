// 00a90590 CZ014_ctor size=189

void FUN_00a90590(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc8e0;
    in_ECX[0x12] = (int)&DAT_00cb66f4;
    in_ECX[0xf] = (int)lapis::INetCommand::vftable;
    in_ECX[0x11] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x12] + 4) + 0x48 + (int)in_ECX) = &PTR_LAB_00c8f0f8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x12] + 4) + 0x44) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c912e0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c912dc;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x3c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x44;
  in_ECX[8] = 0xf;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  return;
}



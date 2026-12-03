// 00b07910 CW079_ctor size=182

void FUN_00b07910(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cc063c;
    in_ECX[0x3a] = (int)&DAT_00cb66f4;
    in_ECX[0x37] = (int)lapis::INetCommand::vftable;
    in_ECX[0x39] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x3a] + 4) + 0xe8 + (int)in_ECX) = &PTR_LAB_00cc060c;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x3a] + 4) + 0xe4) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cc0624;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xdc;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0xe4;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0xf;
  *(undefined1 *)(in_ECX + 7) = 0;
  in_ECX[0x15] = 0xf;
  in_ECX[0x14] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0x1c] = 0xf;
  in_ECX[0x1b] = 0;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  return;
}



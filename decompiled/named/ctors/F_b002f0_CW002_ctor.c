// 00b002f0 CW002_ctor size=155

void FUN_00b002f0(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cc0568;
    in_ECX[0x1c] = (int)&DAT_00cb66f4;
    in_ECX[0x19] = (int)lapis::INetCommand::vftable;
    in_ECX[0x1b] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x1c] + 4) + 0x70 + (int)in_ECX) = &PTR_LAB_00c8fa10;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x1c] + 4) + 0x6c) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c911b0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c911ac;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -100;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x6c;
  in_ECX[8] = 0;
  in_ECX[9] = 0xf;
  *(undefined1 *)(in_ECX + 4) = 0;
  in_ECX[0x10] = 0xf;
  in_ECX[0xf] = 0;
  *(undefined1 *)(in_ECX + 0xb) = 0;
  in_ECX[0x17] = 0xf;
  in_ECX[0x16] = 0;
  *(undefined1 *)(in_ECX + 0x12) = 0;
  return;
}



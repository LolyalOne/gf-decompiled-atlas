// 00a82b90 CZ586_ctor size=122

void FUN_00a82b90(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    in_ECX[1] = &DAT_00cbae24;
    in_ECX[0x13] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cbbd2c;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00cbbd5c;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cbbd44;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x48;
  in_ECX[9] = 0xf;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  in_ECX[0x10] = 0xf;
  in_ECX[0xf] = 0;
  *(undefined1 *)(in_ECX + 0xb) = 0;
  return;
}



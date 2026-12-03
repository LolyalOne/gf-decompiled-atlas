// 00a51780 CZ228_ctor size=112

void FUN_00a51780(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    in_ECX[1] = &DAT_00c90e98;
    in_ECX[0xd] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c8f758;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00c90f14;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c90efc;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x30;
  in_ECX[0xb] = 0xf;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  return;
}



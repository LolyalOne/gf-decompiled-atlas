// 00a37ee0 CZ215_ctor size=120

void FUN_00a37ee0(undefined2 param_1,int param_2)

{
  undefined4 *in_ECX;
  
  if (param_2 != 0) {
    in_ECX[1] = &DAT_00c90e58;
    in_ECX[0x11] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c8f620;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00c90e54;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c90e3c;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x40;
  *(undefined2 *)(in_ECX + 2) = param_1;
  in_ECX[0xe] = 0xf;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  return;
}



// 00a786c0 CZ509_ctor size=140

void FUN_00a786c0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    in_ECX[4] = &DAT_00cbaed8;
    in_ECX[0xd] = &DAT_00cb66f4;
    in_ECX[10] = lapis::INetCommand::vftable;
    in_ECX[0xc] = &PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xd] + 4) + 0x34 + (int)in_ECX) = &PTR_LAB_00cbae7c;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xd] + 4) + 0x30) = 0;
  }
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  *in_ECX = &PTR_FUN_00cbaeb0;
  *(undefined ***)(*(int *)(in_ECX[4] + 4) + 0x10 + (int)in_ECX) = &PTR_LAB_00cbae98;
  *(undefined ***)(*(int *)(in_ECX[4] + 8) + 0x10 + (int)in_ECX) = &PTR_LAB_00cbae94;
  *(int *)(*(int *)(in_ECX[4] + 4) + 0xc + (int)in_ECX) = *(int *)(in_ECX[4] + 4) + -0x18;
  *(int *)(*(int *)(in_ECX[4] + 8) + 0xc + (int)in_ECX) = *(int *)(in_ECX[4] + 8) + -0x20;
  return;
}



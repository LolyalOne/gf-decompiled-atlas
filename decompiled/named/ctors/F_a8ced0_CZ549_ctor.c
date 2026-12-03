// 00a8ced0 CZ549_ctor size=152

void FUN_00a8ced0(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    in_ECX[1] = &DAT_00cbc388;
    in_ECX[0xb] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cbb630;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00cbc384;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cbc36c;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x28;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  return;
}



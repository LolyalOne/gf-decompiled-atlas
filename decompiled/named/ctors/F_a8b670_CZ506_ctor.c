// 00a8b670 CZ506_ctor size=152

void FUN_00a8b670(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 != 0) {
    in_ECX[1] = &DAT_00cbc328;
    in_ECX[7] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cb7dfc;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00cbc06c;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cbc290;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x18;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  return;
}



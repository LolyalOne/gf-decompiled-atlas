// 00a624c0 CZ358_ctor size=121

void FUN_00a624c0(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbffd0;
    in_ECX[5] = (int)&DAT_00cb66f4;
    in_ECX[2] = (int)lapis::INetCommand::vftable;
    in_ECX[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[5] + 4) + 0x14 + (int)in_ECX) = &PTR_LAB_00cb90a4;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb90bc;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -8;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x10;
  return;
}



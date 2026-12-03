// 006453d0 CZ042_ctor size=145

void FUN_006453d0(undefined1 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *in_ECX;
  
  if (param_5 != 0) {
    *in_ECX = (int)&DAT_00cbc770;
    in_ECX[9] = (int)&DAT_00cb66f4;
    in_ECX[6] = (int)lapis::INetCommand::vftable;
    in_ECX[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[9] + 4) + 0x24 + (int)in_ECX) = &PTR_LAB_00c8e618;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c8fbf0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c8fbec;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x18;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x20;
  *(undefined1 *)(in_ECX + 1) = param_1;
  in_ECX[2] = param_2;
  in_ECX[3] = param_3;
  in_ECX[4] = param_4;
  return;
}



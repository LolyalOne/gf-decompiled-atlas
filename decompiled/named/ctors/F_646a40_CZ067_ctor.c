// 00646a40 CZ067_ctor size=139

void FUN_00646a40(int param_1,int param_2,int param_3,int param_4)

{
  int *in_ECX;
  
  if (param_4 != 0) {
    *in_ECX = (int)&DAT_00cbc3c0;
    in_ECX[10] = (int)&DAT_00cb66f4;
    in_ECX[7] = (int)lapis::INetCommand::vftable;
    in_ECX[9] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[10] + 4) + 0x28 + (int)in_ECX) = &PTR_LAB_00c8e810;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[10] + 4) + 0x24) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c8fdb0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c8fdac;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x1c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x24;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  return;
}



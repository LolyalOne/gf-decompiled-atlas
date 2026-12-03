// 0064af20 CZ144_ctor size=151

void FUN_0064af20(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  int *in_ECX;
  
  if (param_5 != 0) {
    *in_ECX = (int)&DAT_00cb821c;
    in_ECX[8] = (int)&DAT_00cb66f4;
    in_ECX[5] = (int)lapis::INetCommand::vftable;
    in_ECX[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[8] + 4) + 0x20 + (int)in_ECX) = &PTR_LAB_00c8edf8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c9032c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c90328;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x14;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x1c;
  *(undefined2 *)(in_ECX + 1) = param_1;
  *(undefined2 *)((int)in_ECX + 6) = param_2;
  *(undefined2 *)(in_ECX + 2) = param_3;
  in_ECX[3] = param_4;
  return;
}



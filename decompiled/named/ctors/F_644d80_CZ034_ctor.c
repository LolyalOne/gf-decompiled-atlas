// 00644d80 CZ034_ctor size=128

void FUN_00644d80(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined4 *in_ECX;
  
  if (param_4 != 0) {
    in_ECX[1] = &DAT_00cbb278;
    in_ECX[5] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c8e588;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00c8fb60;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c8fb48;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x10;
  *(undefined2 *)(in_ECX + 2) = param_1;
  *(undefined2 *)((int)in_ECX + 10) = param_2;
  *(undefined2 *)(in_ECX + 3) = param_3;
  return;
}



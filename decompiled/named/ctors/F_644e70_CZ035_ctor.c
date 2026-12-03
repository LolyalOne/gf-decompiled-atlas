// 00644e70 CZ035_ctor size=152

void FUN_00644e70(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6,int param_7)

{
  undefined4 *in_ECX;
  
  if (param_7 != 0) {
    in_ECX[1] = &DAT_00c8fb80;
    in_ECX[6] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c8e5a0;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00c8fb7c;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c8fb64;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x14;
  *(undefined2 *)(in_ECX + 2) = param_1;
  *(undefined2 *)((int)in_ECX + 10) = param_2;
  *(undefined2 *)(in_ECX + 3) = param_3;
  *(undefined2 *)((int)in_ECX + 0xe) = param_4;
  *(undefined2 *)(in_ECX + 4) = param_5;
  *(undefined2 *)((int)in_ECX + 0x12) = param_6;
  return;
}



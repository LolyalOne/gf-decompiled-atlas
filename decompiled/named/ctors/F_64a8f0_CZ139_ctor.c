// 0064a8f0 CZ139_ctor size=154

void FUN_0064a8f0(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 param_6,undefined2 param_7,int param_8)

{
  undefined4 *in_ECX;
  
  if (param_8 != 0) {
    in_ECX[1] = &DAT_00cbca80;
    in_ECX[9] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c8ed80;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00c902c0;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c902a8;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x20;
  *(undefined2 *)(in_ECX + 2) = param_1;
  *(undefined2 *)((int)in_ECX + 10) = param_2;
  in_ECX[3] = param_3;
  in_ECX[4] = param_4;
  in_ECX[5] = param_5;
  *(undefined2 *)(in_ECX + 6) = param_6;
  *(undefined2 *)((int)in_ECX + 0x1a) = param_7;
  return;
}



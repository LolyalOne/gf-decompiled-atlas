// 00a79c20 CZ518_ctor size=154

void FUN_00a79c20(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  undefined4 *in_ECX;
  
  if (param_9 != 0) {
    in_ECX[1] = &DAT_00cbc388;
    in_ECX[0xb] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cbb06c;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00cbb09c;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cbb084;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x28;
  in_ECX[2] = param_1;
  *(undefined2 *)(in_ECX + 3) = param_2;
  in_ECX[4] = param_3;
  in_ECX[5] = param_4;
  in_ECX[6] = param_5;
  in_ECX[7] = param_6;
  in_ECX[8] = param_7;
  in_ECX[9] = param_8;
  return;
}



// 00a79740 CZ517_ctor size=234

void FUN_00a79740(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined2 param_11,undefined2 param_12,
                 undefined2 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17,undefined4 param_18,undefined1 param_19,int param_20)

{
  undefined4 *in_ECX;
  
  if (param_20 != 0) {
    in_ECX[1] = &DAT_00cbae24;
    in_ECX[0x13] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cbb030;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00cbb060;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00cbb048;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x48;
  *(undefined2 *)(in_ECX + 2) = param_1;
  *(undefined2 *)((int)in_ECX + 10) = param_2;
  *(undefined2 *)(in_ECX + 3) = param_3;
  *(undefined2 *)((int)in_ECX + 0xe) = param_4;
  *(undefined2 *)(in_ECX + 4) = param_5;
  in_ECX[5] = param_6;
  in_ECX[6] = param_7;
  in_ECX[7] = param_8;
  in_ECX[8] = param_9;
  in_ECX[9] = param_10;
  *(undefined2 *)(in_ECX + 10) = param_11;
  *(undefined2 *)((int)in_ECX + 0x2a) = param_12;
  *(undefined2 *)(in_ECX + 0xb) = param_13;
  in_ECX[0xc] = param_14;
  in_ECX[0xd] = param_15;
  in_ECX[0xe] = param_16;
  in_ECX[0xf] = param_17;
  in_ECX[0x10] = param_18;
  *(undefined1 *)(in_ECX + 0x11) = param_19;
  return;
}



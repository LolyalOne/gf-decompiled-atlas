// 0064aae0 CZ141_ctor size=191

void FUN_0064aae0(undefined2 param_1,int param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
                 undefined2 param_9,int param_10)

{
  int *in_ECX;
  
  if (param_10 != 0) {
    *in_ECX = (int)&DAT_00cbc5e4;
    in_ECX[0xb] = (int)&DAT_00cb66f4;
    in_ECX[8] = (int)lapis::INetCommand::vftable;
    in_ECX[10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xb] + 4) + 0x2c + (int)in_ECX) = &PTR_LAB_00c8edb0;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xb] + 4) + 0x28) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c902e0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c902dc;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x20;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x28;
  *(undefined2 *)(in_ECX + 1) = param_1;
  in_ECX[2] = param_2;
  *(undefined2 *)(in_ECX + 3) = param_3;
  *(undefined2 *)((int)in_ECX + 0xe) = param_4;
  *(undefined2 *)(in_ECX + 4) = param_5;
  *(undefined2 *)((int)in_ECX + 0x12) = param_6;
  *(undefined2 *)(in_ECX + 5) = param_7;
  *(undefined2 *)((int)in_ECX + 0x16) = param_8;
  *(undefined2 *)(in_ECX + 6) = param_9;
  return;
}



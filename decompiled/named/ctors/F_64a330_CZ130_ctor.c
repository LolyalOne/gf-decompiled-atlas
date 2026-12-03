// 0064a330 CZ130_ctor size=175

void FUN_0064a330(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
                 undefined2 param_5,undefined2 param_6,undefined2 param_7,int param_8)

{
  int *in_ECX;
  
  if (param_8 != 0) {
    *in_ECX = (int)&DAT_00cbc770;
    in_ECX[9] = (int)&DAT_00cb66f4;
    in_ECX[6] = (int)lapis::INetCommand::vftable;
    in_ECX[8] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[9] + 4) + 0x24 + (int)in_ECX) = &PTR_LAB_00c8ecf0;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[9] + 4) + 0x20) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c9022c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c90228;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x18;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x20;
  *(undefined2 *)(in_ECX + 1) = param_1;
  *(undefined2 *)((int)in_ECX + 6) = param_2;
  in_ECX[2] = param_3;
  *(undefined2 *)(in_ECX + 3) = param_4;
  *(undefined2 *)((int)in_ECX + 0xe) = param_5;
  *(undefined2 *)(in_ECX + 4) = param_6;
  *(undefined2 *)((int)in_ECX + 0x12) = param_7;
  return;
}



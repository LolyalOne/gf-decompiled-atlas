// 0064fa40 CZ202_ctor size=134

void FUN_0064fa40(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 *in_ECX;
  
  if (param_5 != 0) {
    in_ECX[1] = &DAT_00c8fb80;
    in_ECX[6] = lapis::INetCommand::vftable;
  }
  *in_ECX = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c8f500;
  *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[1] + 4)) = 0;
  *in_ECX = &PTR_FUN_00c90930;
  *(undefined ***)(*(int *)(in_ECX[1] + 4) + 4 + (int)in_ECX) = &PTR_LAB_00c90918;
  *(int *)(*(int *)(in_ECX[1] + 4) + (int)in_ECX) = *(int *)(in_ECX[1] + 4) + -0x14;
  *(undefined2 *)(in_ECX + 2) = param_1;
  *(undefined2 *)((int)in_ECX + 10) = param_2;
  *(undefined2 *)(in_ECX + 3) = param_3;
  in_ECX[4] = param_4;
  return;
}



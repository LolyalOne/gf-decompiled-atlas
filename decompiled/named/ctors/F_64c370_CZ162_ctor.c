// 0064c370 CZ162_ctor size=143

void FUN_0064c370(undefined2 param_1,undefined2 param_2,undefined1 param_3,int param_4)

{
  int *in_ECX;
  
  if (param_4 != 0) {
    *in_ECX = (int)&DAT_00c90a34;
    in_ECX[7] = (int)&DAT_00cb66f4;
    in_ECX[4] = (int)lapis::INetCommand::vftable;
    in_ECX[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[7] + 4) + 0x1c + (int)in_ECX) = &PTR_LAB_00c8efa8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c904dc;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c904d8;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x10;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x18;
  *(undefined2 *)(in_ECX + 1) = param_1;
  *(undefined2 *)((int)in_ECX + 6) = param_2;
  *(undefined1 *)(in_ECX + 2) = param_3;
  return;
}



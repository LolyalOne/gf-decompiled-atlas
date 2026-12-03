// 00a61ab0 CZ354_ctor size=115

void FUN_00a61ab0(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c903a8;
    in_ECX[6] = (int)&DAT_00cb66f4;
    in_ECX[3] = (int)lapis::INetCommand::vftable;
    in_ECX[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[6] + 4) + 0x18 + (int)in_ECX) = &PTR_LAB_00cb8fc4;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb8fdc;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(undefined4 *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = 0;
  *(undefined4 *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = 0;
  return;
}



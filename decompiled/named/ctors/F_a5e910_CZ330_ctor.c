// 00a5e910 CZ330_ctor size=121

void FUN_00a5e910(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cb821c;
    in_ECX[8] = (int)&DAT_00cb66f4;
    in_ECX[5] = (int)lapis::INetCommand::vftable;
    in_ECX[7] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[8] + 4) + 0x20 + (int)in_ECX) = &PTR_LAB_00cb8b20;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[8] + 4) + 0x1c) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb8b38;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x14;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x1c;
  return;
}



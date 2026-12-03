// 00a7ec10 CZ555_ctor size=121

void FUN_00a7ec10(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbb79c;
    in_ECX[0xf] = (int)&DAT_00cb66f4;
    in_ECX[0xc] = (int)lapis::INetCommand::vftable;
    in_ECX[0xe] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xf] + 4) + 0x3c + (int)in_ECX) = &PTR_LAB_00cbb76c;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xf] + 4) + 0x38) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbb784;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x30;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x38;
  return;
}



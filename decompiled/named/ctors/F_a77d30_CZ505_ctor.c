// 00a77d30 CZ505_ctor size=121

void FUN_00a77d30(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c90ef0;
    in_ECX[0xc] = (int)&DAT_00cb66f4;
    in_ECX[9] = (int)lapis::INetCommand::vftable;
    in_ECX[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xc] + 4) + 0x30 + (int)in_ECX) = &PTR_LAB_00cbadb4;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xc] + 4) + 0x2c) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbadcc;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x24;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x2c;
  return;
}



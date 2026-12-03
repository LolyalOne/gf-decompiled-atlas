// 00a58300 CZ291_ctor size=139

void FUN_00a58300(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cb8398;
    in_ECX[0x21] = (int)&DAT_00cb66f4;
    in_ECX[0x1e] = (int)lapis::INetCommand::vftable;
    in_ECX[0x20] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x21] + 4) + 0x84 + (int)in_ECX) = &PTR_LAB_00cb82f8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x21] + 4) + 0x80) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb8310;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x78;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x80;
  return;
}



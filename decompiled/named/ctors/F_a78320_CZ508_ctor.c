// 00a78320 CZ508_ctor size=129

void FUN_00a78320(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbae68;
    in_ECX[0x10] = (int)&DAT_00cb66f4;
    in_ECX[0xd] = (int)lapis::INetCommand::vftable;
    in_ECX[0xf] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x10] + 4) + 0x40 + (int)in_ECX) = &PTR_LAB_00cbae34;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x10] + 4) + 0x3c) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbae50;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x34;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x3c;
  *(byte *)(in_ECX + 3) = *(byte *)(in_ECX + 3) & 0xc0;
  *(byte *)((int)in_ECX + 0xd) = *(byte *)((int)in_ECX + 0xd) & 0x80;
  return;
}



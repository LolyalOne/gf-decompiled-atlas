// 00a73310 CZ473_ctor size=168

void FUN_00a73310(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cb8fb0;
    in_ECX[0x23] = (int)&DAT_00cb66f4;
    in_ECX[0x20] = (int)lapis::INetCommand::vftable;
    in_ECX[0x22] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x23] + 4) + 0x8c + (int)in_ECX) = &PTR_LAB_00cba7b8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x23] + 4) + 0x88) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cba7d0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x80;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x88;
  in_ECX[10] = 0xf;
  in_ECX[9] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  *(byte *)(in_ECX + 0xb) = *(byte *)(in_ECX + 0xb) & 0xc0;
  *(byte *)((int)in_ECX + 0x2d) = *(byte *)((int)in_ECX + 0x2d) & 0x80;
  return;
}



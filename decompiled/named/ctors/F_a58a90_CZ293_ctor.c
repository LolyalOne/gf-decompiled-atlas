// 00a58a90 CZ293_ctor size=157

void FUN_00a58a90(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cb8398;
    in_ECX[0x21] = (int)&DAT_00cb66f4;
    in_ECX[0x1e] = (int)lapis::INetCommand::vftable;
    in_ECX[0x20] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x21] + 4) + 0x84 + (int)in_ECX) = &PTR_LAB_00cb8368;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x21] + 4) + 0x80) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb8380;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x78;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x80;
  in_ECX[0x12] = 0;
  in_ECX[0x1a] = 0xf;
  in_ECX[0x19] = 0;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  return;
}



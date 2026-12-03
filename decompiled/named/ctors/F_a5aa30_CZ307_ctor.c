// 00a5aa30 CZ307_ctor size=136

void FUN_00a5aa30(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc260;
    in_ECX[0x11] = (int)&DAT_00cb66f4;
    in_ECX[0xe] = (int)lapis::INetCommand::vftable;
    in_ECX[0x10] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x11] + 4) + 0x44 + (int)in_ECX) = &PTR_LAB_00cb8624;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x11] + 4) + 0x40) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb863c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x38;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x40;
  in_ECX[0xb] = 0xf;
  in_ECX[10] = 0;
  *(undefined1 *)(in_ECX + 6) = 0;
  return;
}



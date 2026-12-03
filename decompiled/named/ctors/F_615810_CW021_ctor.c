// 00615810 CW021_ctor size=278

void FUN_00615810(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c8d85c;
    in_ECX[0x45] = (int)&DAT_00cb66f4;
    in_ECX[0x42] = (int)lapis::INetCommand::vftable;
    in_ECX[0x44] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x45] + 4) + 0x114 + (int)in_ECX) = &PTR_LAB_00c8d7cc;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x45] + 4) + 0x110) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c8d844;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c8d840;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x108;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x110;
  in_ECX[6] = 0;
  in_ECX[7] = 0xf;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0xe] = 0xf;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  in_ECX[0x15] = 0xf;
  in_ECX[0x14] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0x1c] = 0xf;
  in_ECX[0x1b] = 0;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  in_ECX[0x23] = 0xf;
  in_ECX[0x22] = 0;
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  in_ECX[0x2a] = 0xf;
  in_ECX[0x29] = 0;
  *(undefined1 *)(in_ECX + 0x25) = 0;
  in_ECX[0x31] = 0xf;
  in_ECX[0x30] = 0;
  *(undefined1 *)(in_ECX + 0x2c) = 0;
  in_ECX[0x38] = 0xf;
  in_ECX[0x37] = 0;
  *(undefined1 *)(in_ECX + 0x33) = 0;
  in_ECX[0x3f] = 0xf;
  in_ECX[0x3e] = 0;
  *(undefined1 *)(in_ECX + 0x3a) = 0;
  return;
}



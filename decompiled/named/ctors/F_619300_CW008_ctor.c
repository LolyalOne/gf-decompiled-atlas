// 00619300 CW008_ctor size=296

void FUN_00619300(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c8dc54;
    in_ECX[0x4d] = (int)&DAT_00cb66f4;
    in_ECX[0x4a] = (int)lapis::INetCommand::vftable;
    in_ECX[0x4c] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x4d] + 4) + 0x134 + (int)in_ECX) = &PTR_LAB_00c8db54;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x4d] + 4) + 0x130) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c8dc3c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c8dc38;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x128;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x130;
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
  in_ECX[0x48] = 0xf;
  in_ECX[0x47] = 0;
  *(undefined1 *)(in_ECX + 0x43) = 0;
  return;
}



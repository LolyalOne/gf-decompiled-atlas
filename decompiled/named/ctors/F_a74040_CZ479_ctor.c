// 00a74040 CZ479_ctor size=146

void FUN_00a74040(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbbf98;
    in_ECX[0x14] = (int)&DAT_00cb66f4;
    in_ECX[0x11] = (int)lapis::INetCommand::vftable;
    in_ECX[0x13] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x14] + 4) + 0x50 + (int)in_ECX) = &PTR_LAB_00cba8c8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x14] + 4) + 0x4c) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cba8e0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x44;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x4c;
  in_ECX[8] = 0xf;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[0xf] = 0xf;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  return;
}



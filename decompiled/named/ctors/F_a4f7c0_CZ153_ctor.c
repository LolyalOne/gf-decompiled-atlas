// 00a4f7c0 CZ153_ctor size=146

void FUN_00a4f7c0(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbbf98;
    in_ECX[0x14] = (int)&DAT_00cb66f4;
    in_ECX[0x11] = (int)lapis::INetCommand::vftable;
    in_ECX[0x13] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x14] + 4) + 0x50 + (int)in_ECX) = &PTR_LAB_00c8eed0;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x14] + 4) + 0x4c) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c91040;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c9103c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x44;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x4c;
  in_ECX[7] = 0xf;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0xe] = 0xf;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  return;
}



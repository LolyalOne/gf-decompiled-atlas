// 00a5c450 CZ317_ctor size=149

void FUN_00a5c450(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cb8884;
    in_ECX[0x1f] = (int)&DAT_00cb66f4;
    in_ECX[0x1c] = (int)lapis::INetCommand::vftable;
    in_ECX[0x1e] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x1f] + 4) + 0x7c + (int)in_ECX) = &PTR_LAB_00cb8854;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x1f] + 4) + 0x78) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb886c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x70;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x78;
  in_ECX[7] = 0;
  in_ECX[8] = 0xf;
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x18] = 0xf;
  in_ECX[0x17] = 0;
  *(undefined1 *)(in_ECX + 0x13) = 0;
  return;
}



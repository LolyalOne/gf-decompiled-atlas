// 00b03070 CW047_ctor size=136

void FUN_00b03070(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbc7d0;
    in_ECX[0xd] = (int)&DAT_00cb66f4;
    in_ECX[10] = (int)lapis::INetCommand::vftable;
    in_ECX[0xc] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xd] + 4) + 0x34 + (int)in_ECX) = &PTR_LAB_00cbffe4;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xd] + 4) + 0x30) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbfffc;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x28;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x30;
  in_ECX[8] = 0xf;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  return;
}



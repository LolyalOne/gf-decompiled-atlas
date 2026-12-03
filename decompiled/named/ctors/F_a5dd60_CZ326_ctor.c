// 00a5dd60 CZ326_ctor size=144

void FUN_00a5dd60(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cba684;
    in_ECX[0x1e] = (int)&DAT_00cb66f4;
    in_ECX[0x1b] = (int)lapis::INetCommand::vftable;
    in_ECX[0x1d] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x1e] + 4) + 0x78 + (int)in_ECX) = &PTR_LAB_00cb8a40;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x1e] + 4) + 0x74) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb8a58;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x6c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x74;
  in_ECX[9] = 0xf;
  in_ECX[8] = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  *(byte *)(in_ECX + 10) = *(byte *)(in_ECX + 10) & 0xc0;
  *(byte *)((int)in_ECX + 0x29) = *(byte *)((int)in_ECX + 0x29) & 0x80;
  return;
}



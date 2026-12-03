// 00a83d10 CZ593_ctor size=136

void FUN_00a83d10(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbb79c;
    in_ECX[0xf] = (int)&DAT_00cb66f4;
    in_ECX[0xc] = (int)lapis::INetCommand::vftable;
    in_ECX[0xe] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xf] + 4) + 0x3c + (int)in_ECX) = &PTR_LAB_00cbbeb8;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xf] + 4) + 0x38) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cbbed0;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x30;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x38;
  in_ECX[8] = 0xf;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  return;
}



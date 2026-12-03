// 00a673e0 CZ392_ctor size=182

void FUN_00a673e0(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cb97b4;
    in_ECX[0x38] = (int)&DAT_00cb66f4;
    in_ECX[0x35] = (int)lapis::INetCommand::vftable;
    in_ECX[0x37] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x38] + 4) + 0xe0 + (int)in_ECX) = &PTR_LAB_00cb9784;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x38] + 4) + 0xdc) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb979c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xd4;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0xdc;
  in_ECX[9] = 0;
  in_ECX[10] = 0xf;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[0x13] = 0xf;
  in_ECX[0x12] = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  in_ECX[0x1a] = 0xf;
  in_ECX[0x19] = 0;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  return;
}



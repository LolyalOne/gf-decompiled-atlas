// 00b03760 CW050_ctor size=121

void FUN_00b03760(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c90a34;
    in_ECX[7] = (int)&DAT_00cb66f4;
    in_ECX[4] = (int)lapis::INetCommand::vftable;
    in_ECX[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[7] + 4) + 0x1c + (int)in_ECX) = &PTR_LAB_00cc0074;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cc008c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbfcdc;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x10;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x18;
  return;
}



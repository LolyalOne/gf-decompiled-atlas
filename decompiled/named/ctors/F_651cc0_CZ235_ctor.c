// 00651cc0 CZ235_ctor size=133

void FUN_00651cc0(int param_1,undefined1 param_2,int param_3)

{
  int *in_ECX;
  
  if (param_3 != 0) {
    *in_ECX = (int)&DAT_00c90a34;
    in_ECX[7] = (int)&DAT_00cb66f4;
    in_ECX[4] = (int)lapis::INetCommand::vftable;
    in_ECX[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[7] + 4) + 0x1c + (int)in_ECX) = &PTR_LAB_00c8f800;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c90b9c;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c8d740;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x10;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x18;
  in_ECX[1] = param_1;
  *(undefined1 *)(in_ECX + 2) = param_2;
  return;
}



// 00a4d1b0 CZ085_ctor size=183

void FUN_00a4d1b0(undefined2 param_1,float param_2,int param_3)

{
  int iVar1;
  int *in_ECX;
  
  if (param_3 != 0) {
    *in_ECX = (int)&DAT_00c90a34;
    in_ECX[7] = (int)&DAT_00cb66f4;
    in_ECX[4] = (int)lapis::INetCommand::vftable;
    in_ECX[6] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[7] + 4) + 0x1c + (int)in_ECX) = &PTR_LAB_00cb72f4;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[7] + 4) + 0x18) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb7310;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cb730c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x10;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x18;
  in_ECX[2] = (int)param_2;
  *(undefined2 *)(in_ECX + 1) = param_1;
  iVar1 = FUN_004f6309((double)param_2);
  if ((iVar1 == 0) || (iVar1 = __isnan((double)(float)in_ECX[2]), iVar1 != 0)) {
    in_ECX[2] = 0;
    return;
  }
  return;
}



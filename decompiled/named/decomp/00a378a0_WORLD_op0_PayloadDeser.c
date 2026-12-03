// Address:   0x00a378a0
// Name:      FUN_00a378a0
// Size:      121 bytes
// Signature: undefined FUN_00a378a0()
// Callers:   0x00a35390 (FUN_00a35390), 0x00b001f0 (FUN_00b001f0)


void FUN_00a378a0(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00cbffd0;
    in_ECX[5] = (int)&DAT_00cb66f4;
    in_ECX[2] = (int)lapis::INetCommand::vftable;
    in_ECX[4] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[5] + 4) + 0x14 + (int)in_ECX) = &PTR_LAB_00cb6544;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[5] + 4) + 0x10) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb66c4;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00cbae4c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -8;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x10;
  return;
}


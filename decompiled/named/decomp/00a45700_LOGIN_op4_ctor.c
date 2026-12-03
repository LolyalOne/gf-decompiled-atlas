// Address:   0x00a45700
// Name:      FUN_00a45700
// Size:      121 bytes
// Signature: undefined FUN_00a45700()
// Callers:   0x00a45820 (FUN_00a45820)


void FUN_00a45700(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c903a8;
    in_ECX[6] = (int)&DAT_00cb66f4;
    in_ECX[3] = (int)lapis::INetCommand::vftable;
    in_ECX[5] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[6] + 4) + 0x18 + (int)in_ECX) = &PTR_LAB_00cb6a8c;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[6] + 4) + 0x14) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb6aa4;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_FUN_00c90d2c;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0xc;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x14;
  return;
}


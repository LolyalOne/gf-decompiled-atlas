// Address:   0x00a45070
// Name:      FUN_00a45070
// Size:      136 bytes
// Signature: undefined FUN_00a45070()
// Callers:   0x00a451b0 (FUN_00a451b0)


void FUN_00a45070(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c90ef0;
    in_ECX[0xc] = (int)&DAT_00cb66f4;
    in_ECX[9] = (int)lapis::INetCommand::vftable;
    in_ECX[0xb] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0xc] + 4) + 0x30 + (int)in_ECX) = &PTR_LAB_00cb6a0c;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0xc] + 4) + 0x2c) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00cb6a24;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c90ed4;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x24;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -0x2c;
  in_ECX[7] = 0xf;
  in_ECX[6] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  return;
}


// Address:   0x00a45250
// Name:      FUN_00a45250
// Size:      155 bytes
// Signature: undefined FUN_00a45250()
// Callers:   0x00a452f0 (FUN_00a452f0)


void FUN_00a45250(int param_1)

{
  int *in_ECX;
  
  if (param_1 != 0) {
    *in_ECX = (int)&DAT_00c8dae4;
    in_ECX[0x1a] = (int)&DAT_00cb66f4;
    in_ECX[0x17] = (int)lapis::INetCommand::vftable;
    in_ECX[0x19] = (int)&PTR___purecall_00cb7770;
    *(undefined ***)(*(int *)(in_ECX[0x1a] + 4) + 0x68 + (int)in_ECX) = &PTR_LAB_00c8d9d4;
    *(undefined4 *)((int)in_ECX + *(int *)(in_ECX[0x1a] + 4) + 100) = 0;
  }
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 4)) = &PTR_LAB_00c8dacc;
  *(undefined ***)((int)in_ECX + *(int *)(*in_ECX + 8)) = &PTR_LAB_00c8dac8;
  *(int *)(*(int *)(*in_ECX + 4) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 4) + -0x5c;
  *(int *)(*(int *)(*in_ECX + 8) + -4 + (int)in_ECX) = *(int *)(*in_ECX + 8) + -100;
  in_ECX[6] = 0;
  in_ECX[7] = 0xf;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[0xe] = 0xf;
  in_ECX[0xd] = 0;
  *(undefined1 *)(in_ECX + 9) = 0;
  in_ECX[0x15] = 0xf;
  in_ECX[0x14] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  return;
}


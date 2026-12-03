// Address:   0x00616040
// Name:      FUN_00616040
// Size:      99 bytes
// Signature: undefined FUN_00616040()
// Callers:   0x00615a33


undefined4 * FUN_00616040(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0x42;
  FUN_00615a40();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x114 + (int)puVar1) = &PTR_LAB_00c8d7cc;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x110 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


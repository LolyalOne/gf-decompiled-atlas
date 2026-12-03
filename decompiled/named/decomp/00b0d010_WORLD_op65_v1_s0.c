// Address:   0x00b0d010
// Name:      FUN_00b0d010
// Size:      99 bytes
// Signature: undefined FUN_00b0d010()
// Callers:   0x00b0a4f3


undefined4 * FUN_00b0d010(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0x2b;
  FUN_00b0a520();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0xb8 + (int)puVar1) = &PTR_LAB_00cc0350;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0xb4 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


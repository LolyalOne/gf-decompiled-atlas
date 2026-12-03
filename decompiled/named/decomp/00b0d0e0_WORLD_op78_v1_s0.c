// Address:   0x00b0d0e0
// Name:      FUN_00b0d0e0
// Size:      99 bytes
// Signature: undefined FUN_00b0d0e0()
// Callers:   0x00b0b1b3


undefined4 * FUN_00b0d0e0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0xb8;
  FUN_00b0b1c0();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x2ec + (int)puVar1) = &PTR_LAB_00cc05ec;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x2e8 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


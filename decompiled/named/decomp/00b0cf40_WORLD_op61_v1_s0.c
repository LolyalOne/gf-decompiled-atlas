// Address:   0x00b0cf40
// Name:      FUN_00b0cf40
// Size:      78 bytes
// Signature: undefined FUN_00b0cf40()
// Callers:   0x00b09e53


undefined4 * FUN_00b0cf40(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0xb;
  FUN_00b09ea0();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00cc02a0;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x34 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


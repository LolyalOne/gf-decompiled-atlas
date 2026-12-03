// Address:   0x00b0ce70
// Name:      FUN_00b0ce70
// Size:      78 bytes
// Signature: undefined FUN_00b0ce70()
// Callers:   0x00b096e3


undefined4 * FUN_00b0ce70(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0x1a;
  FUN_00b09700();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x74 + (int)puVar1) = &PTR_LAB_00cc0054;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x70 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


// Address:   0x00b093c0
// Name:      FUN_00b093c0
// Size:      44 bytes
// Signature: undefined FUN_00b093c0()
// Callers:   0x00b09293


undefined4 * FUN_00b093c0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00b09350();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -8);
  return puVar1;
}


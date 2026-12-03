// Address:   0x0065fc90
// Name:      FUN_0065fc90
// Size:      78 bytes
// Signature: undefined FUN_0065fc90()
// Callers:   0x0065fbb3


undefined4 * FUN_0065fc90(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -10;
  FUN_0065fc30();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00c8f980;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x30 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


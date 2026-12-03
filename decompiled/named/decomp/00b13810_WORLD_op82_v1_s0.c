// Address:   0x00b13810
// Name:      FUN_00b13810
// Size:      78 bytes
// Signature: undefined FUN_00b13810()
// Callers:   0x00b12c73


undefined4 * FUN_00b13810(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -6;
  FUN_00b13720();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x24 + (int)puVar1) = &PTR_LAB_00cc06a8;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x20 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


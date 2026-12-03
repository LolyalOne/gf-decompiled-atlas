// Address:   0x00b05ca0
// Name:      FUN_00b05ca0
// Size:      78 bytes
// Signature: undefined FUN_00b05ca0()
// Callers:   0x00b05bc3


undefined4 * FUN_00b05ca0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0xe;
  FUN_00b05c00();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x44 + (int)puVar1) = &PTR_LAB_00cc0390;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x40 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


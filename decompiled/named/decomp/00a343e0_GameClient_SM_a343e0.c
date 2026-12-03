// Address:   0x00a343e0
// Name:      FUN_00a343e0
// Size:      65 bytes
// Signature: undefined FUN_00a343e0()
// Callers:   0x00a34183


undefined4 * FUN_00a343e0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cb6340;
  *(int *)(*(int *)(in_ECX[-2] + 4) + (int)puVar1) = *(int *)(in_ECX[-2] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(puVar1);
  }
  return puVar1;
}


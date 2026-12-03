// Address:   0x00a45ef0
// Name:      FUN_00a45ef0
// Size:      78 bytes
// Signature: undefined FUN_00a45ef0()
// Callers:   0x00a45df3


undefined4 * FUN_00a45ef0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -9;
  FUN_00a45e50();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x30 + (int)puVar1) = &PTR_LAB_00cb6b20;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x2c + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


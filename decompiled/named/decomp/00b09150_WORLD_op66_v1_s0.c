// Address:   0x00b09150
// Name:      FUN_00b09150
// Size:      99 bytes
// Signature: undefined FUN_00b09150()
// Callers:   0x00b08fa3


undefined4 * FUN_00b09150(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0x24;
  FUN_00b09020();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x9c + (int)puVar1) = &PTR_LAB_00cc0370;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x98 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


// Address:   0x00619690
// Name:      FUN_00619690
// Size:      99 bytes
// Signature: undefined FUN_00619690()
// Callers:   0x00619433


undefined4 * FUN_00619690(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0x4a;
  FUN_006194a0();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x134 + (int)puVar1) = &PTR_LAB_00c8db54;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x130 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


// Address:   0x00b03df0
// Name:      FUN_00b03df0
// Size:      99 bytes
// Signature: undefined FUN_00b03df0()
// Callers:   0x00b03cd3


undefined4 * FUN_00b03df0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0x21;
  FUN_00b03ce0();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x90 + (int)puVar1) = &PTR_LAB_00cc00ac;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x8c + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


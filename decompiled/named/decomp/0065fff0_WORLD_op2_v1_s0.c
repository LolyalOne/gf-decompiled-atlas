// Address:   0x0065fff0
// Name:      FUN_0065fff0
// Size:      78 bytes
// Signature: undefined FUN_0065fff0()
// Callers:   0x0065ff43


undefined4 * FUN_0065fff0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0x19;
  FUN_0065ff50();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x70 + (int)puVar1) = &PTR_LAB_00c8fa10;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x6c + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


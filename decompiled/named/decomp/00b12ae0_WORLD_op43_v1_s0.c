// Address:   0x00b12ae0
// Name:      FUN_00b12ae0
// Size:      99 bytes
// Signature: undefined FUN_00b12ae0()
// Callers:   0x00b10c53


undefined4 * FUN_00b12ae0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0x44;
  FUN_00b11c60();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x11c + (int)puVar1) = &PTR_LAB_00cbff10;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x118 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


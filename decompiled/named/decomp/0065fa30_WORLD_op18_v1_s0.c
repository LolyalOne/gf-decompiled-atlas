// Address:   0x0065fa30
// Name:      FUN_0065fa30
// Size:      78 bytes
// Signature: undefined FUN_0065fa30()
// Callers:   0x0065f973


undefined4 * FUN_0065fa30(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0xd;
  FUN_0065f9d0();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x40 + (int)puVar1) = &PTR_LAB_00c8f968;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x3c + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


// Address:   0x006601d0
// Name:      FUN_006601d0
// Size:      78 bytes
// Signature: undefined FUN_006601d0()
// Callers:   0x00660163


undefined4 * FUN_006601d0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -9;
  FUN_00660170();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x30 + (int)puVar1) = &PTR_LAB_00c8fa58;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x2c + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


// Address:   0x00618440
// Name:      FUN_00618440
// Size:      78 bytes
// Signature: undefined FUN_00618440()
// Callers:   0x00618363


undefined4 * FUN_00618440(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0x11;
  FUN_006183c0();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x50 + (int)puVar1) = &PTR_LAB_00c8da1c;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x4c + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


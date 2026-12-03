// Address:   0x006181c0
// Name:      FUN_006181c0
// Size:      78 bytes
// Signature: undefined FUN_006181c0()
// Callers:   0x00618103


undefined4 * FUN_006181c0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0xb;
  FUN_00618160();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x38 + (int)puVar1) = &PTR_LAB_00c8da04;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x34 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


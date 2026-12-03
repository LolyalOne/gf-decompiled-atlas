// Address:   0x00b07e30
// Name:      FUN_00b07e30
// Size:      99 bytes
// Signature: undefined FUN_00b07e30()
// Callers:   0x00b07c73


undefined4 * FUN_00b07e30(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0x37;
  FUN_00b07d00();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0xe8 + (int)puVar1) = &PTR_LAB_00cc060c;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0xe4 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


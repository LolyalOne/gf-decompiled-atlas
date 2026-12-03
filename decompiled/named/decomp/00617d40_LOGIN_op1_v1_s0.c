// Address:   0x00617d40
// Name:      FUN_00617d40
// Size:      78 bytes
// Signature: undefined FUN_00617d40()
// Callers:   0x00617c43


undefined4 * FUN_00617d40(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -0x17;
  FUN_00617ca0();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x68 + (int)puVar1) = &PTR_LAB_00c8d9d4;
  *(int *)(*(int *)(in_ECX[3] + 4) + 100 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


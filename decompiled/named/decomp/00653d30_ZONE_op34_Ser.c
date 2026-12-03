// Address:   0x00653d30
// Name:      FUN_00653d30
// Size:      98 bytes
// Signature: undefined FUN_00653d30()
// Callers:   0x00644e43


undefined4 * FUN_00653d30(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  in_ECX[-5] = &PTR_FUN_00c8fb60;
  puVar1 = in_ECX + -5;
  *(undefined ***)(*(int *)(in_ECX[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8fb48;
  *(int *)(*(int *)(in_ECX[-4] + 4) + (int)puVar1) = *(int *)(in_ECX[-4] + 4) + -0x10;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[-4] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e588;
  *(int *)(*(int *)(in_ECX[-4] + 4) + (int)puVar1) = *(int *)(in_ECX[-4] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


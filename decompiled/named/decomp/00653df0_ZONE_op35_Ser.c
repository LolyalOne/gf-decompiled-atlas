// Address:   0x00653df0
// Name:      FUN_00653df0
// Size:      98 bytes
// Signature: undefined FUN_00653df0()
// Callers:   0x00644f83


undefined4 * FUN_00653df0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  in_ECX[-6] = &PTR_FUN_00c8fb7c;
  puVar1 = in_ECX + -6;
  *(undefined ***)(*(int *)(in_ECX[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8fb64;
  *(int *)(*(int *)(in_ECX[-5] + 4) + (int)puVar1) = *(int *)(in_ECX[-5] + 4) + -0x14;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8e5a0;
  *(int *)(*(int *)(in_ECX[-5] + 4) + (int)puVar1) = *(int *)(in_ECX[-5] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


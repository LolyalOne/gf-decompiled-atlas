// 00a79ad0 Z517_ser size=98

undefined4 * FUN_00a79ad0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  in_ECX[-0x13] = &PTR_FUN_00cbb060;
  puVar1 = in_ECX + -0x13;
  *(undefined ***)(*(int *)(in_ECX[-0x12] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb048;
  *(int *)(*(int *)(in_ECX[-0x12] + 4) + (int)puVar1) = *(int *)(in_ECX[-0x12] + 4) + -0x48;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[-0x12] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb030;
  *(int *)(*(int *)(in_ECX[-0x12] + 4) + (int)puVar1) = *(int *)(in_ECX[-0x12] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}



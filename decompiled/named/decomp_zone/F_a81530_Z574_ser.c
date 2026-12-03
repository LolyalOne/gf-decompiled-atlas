// 00a81530 Z574_ser size=98

undefined4 * FUN_00a81530(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  in_ECX[-6] = &PTR_FUN_00cbc06c;
  puVar1 = in_ECX + -6;
  *(undefined ***)(*(int *)(in_ECX[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbb28;
  *(int *)(*(int *)(in_ECX[-5] + 4) + (int)puVar1) = *(int *)(in_ECX[-5] + 4) + -0x14;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[-5] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbb10;
  *(int *)(*(int *)(in_ECX[-5] + 4) + (int)puVar1) = *(int *)(in_ECX[-5] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}



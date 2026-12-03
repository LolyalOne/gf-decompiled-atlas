// 00a815a0 Z573_exec size=65

undefined4 * FUN_00a815a0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -3;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[-2] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbbb10;
  *(int *)(*(int *)(in_ECX[-2] + 4) + (int)puVar1) = *(int *)(in_ECX[-2] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}



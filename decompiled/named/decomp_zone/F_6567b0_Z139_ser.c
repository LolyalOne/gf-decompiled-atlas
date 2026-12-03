// 006567b0 Z139_ser size=98

undefined4 * FUN_006567b0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  in_ECX[-9] = &PTR_FUN_00c902c0;
  puVar1 = in_ECX + -9;
  *(undefined ***)(*(int *)(in_ECX[-8] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c902a8;
  *(int *)(*(int *)(in_ECX[-8] + 4) + (int)puVar1) = *(int *)(in_ECX[-8] + 4) + -0x20;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[-8] + 4) + 4 + (int)puVar1) = &PTR_LAB_00c8ed80;
  *(int *)(*(int *)(in_ECX[-8] + 4) + (int)puVar1) = *(int *)(in_ECX[-8] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}



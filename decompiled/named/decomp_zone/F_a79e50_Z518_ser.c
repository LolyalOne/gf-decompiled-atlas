// 00a79e50 Z518_ser size=98

undefined4 * FUN_00a79e50(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  in_ECX[-0xb] = &PTR_FUN_00cbb09c;
  puVar1 = in_ECX + -0xb;
  *(undefined ***)(*(int *)(in_ECX[-10] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb084;
  *(int *)(*(int *)(in_ECX[-10] + 4) + (int)puVar1) = *(int *)(in_ECX[-10] + 4) + -0x28;
  *puVar1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[-10] + 4) + 4 + (int)puVar1) = &PTR_LAB_00cbb06c;
  *(int *)(*(int *)(in_ECX[-10] + 4) + (int)puVar1) = *(int *)(in_ECX[-10] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}



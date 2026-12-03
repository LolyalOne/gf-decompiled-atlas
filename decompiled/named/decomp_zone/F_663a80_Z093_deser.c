// 00663a80 Z093_deser size=78

undefined4 * FUN_00663a80(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -5;
  FUN_00663a10();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x20 + (int)puVar1) = &PTR_LAB_00c8f290;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x1c + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}



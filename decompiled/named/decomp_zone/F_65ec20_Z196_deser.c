// 0065ec20 Z196_deser size=78

undefined4 * FUN_0065ec20(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -10;
  FUN_0065ebc0();
  in_ECX[2] = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(in_ECX[3] + 4) + 0x34 + (int)puVar1) = &PTR_LAB_00c8f608;
  *(int *)(*(int *)(in_ECX[3] + 4) + 0x30 + (int)puVar1) = *(int *)(in_ECX[3] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}



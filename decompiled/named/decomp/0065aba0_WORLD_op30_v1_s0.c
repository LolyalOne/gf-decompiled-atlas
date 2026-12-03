// Address:   0x0065aba0
// Name:      FUN_0065aba0
// Size:      65 bytes
// Signature: undefined FUN_0065aba0()
// Callers:   0x00643850 (FUN_00643850)


undefined4 * FUN_0065aba0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + -3;
  *puVar1 = lapis::CNetCommand<lapis::CNC_CW_ServerCharPassword>::vftable;
  *(undefined ***)(*(int *)(in_ECX[-2] + 4) + 4 + (int)puVar1) =
       lapis::CNetCommand<lapis::CNC_CW_ServerCharPassword>::vftable;
  *(int *)(*(int *)(in_ECX[-2] + 4) + (int)puVar1) = *(int *)(in_ECX[-2] + 4) + -8;
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(puVar1);
  return puVar1;
}


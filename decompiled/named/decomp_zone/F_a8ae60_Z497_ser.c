// 00a8ae60 Z497_ser size=44

undefined4 * FUN_00a8ae60(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a8ada0();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x17;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x17);
  return puVar1;
}



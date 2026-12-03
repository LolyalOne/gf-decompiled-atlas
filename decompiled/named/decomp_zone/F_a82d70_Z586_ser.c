// 00a82d70 Z586_ser size=44

undefined4 * FUN_00a82d70(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a82c90();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x13;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x13);
  return puVar1;
}



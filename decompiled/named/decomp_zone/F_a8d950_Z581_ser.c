// 00a8d950 Z581_ser size=44

undefined4 * FUN_00a8d950(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a8d890();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x14;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x14);
  return puVar1;
}



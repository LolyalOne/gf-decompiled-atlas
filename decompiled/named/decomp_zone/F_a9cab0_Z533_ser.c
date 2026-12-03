// 00a9cab0 Z533_ser size=44

undefined4 * FUN_00a9cab0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a9ca40();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -10;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -10);
  return puVar1;
}



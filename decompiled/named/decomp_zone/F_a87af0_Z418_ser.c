// 00a87af0 Z418_ser size=50

undefined4 * FUN_00a87af0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a874f0();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xa0;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0xa0);
  return puVar1;
}



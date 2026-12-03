// 00a8ccd0 Z528_ser size=50

undefined4 * FUN_00a8ccd0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a8cbf0();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x23;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x23);
  return puVar1;
}



// 00aa4500 Z527_ser size=50

undefined4 * FUN_00aa4500(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a9c410();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x4f;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x4f);
  return puVar1;
}



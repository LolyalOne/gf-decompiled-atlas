// 00aa44c0 Z522_ser size=50

undefined4 * FUN_00aa44c0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a9bb30();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x5a;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x5a);
  return puVar1;
}



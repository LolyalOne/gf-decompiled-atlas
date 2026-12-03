// 00aaef50 Z514_ser size=44

undefined4 * FUN_00aaef50(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00aad7c0();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -9;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -9);
  return puVar1;
}



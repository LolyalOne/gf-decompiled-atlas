// 00a8d0e0 Z549_ser size=44

undefined4 * FUN_00a8d0e0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a8d070();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xb;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0xb);
  return puVar1;
}



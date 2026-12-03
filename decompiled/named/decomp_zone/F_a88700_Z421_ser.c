// 00a88700 Z421_ser size=50

undefined4 * FUN_00a88700(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a88140();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x9f;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x9f);
  return puVar1;
}



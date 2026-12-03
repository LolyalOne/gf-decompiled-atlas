// 00a818e0 Z575_ser size=44

undefined4 * FUN_00a818e0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a81820();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xe;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0xe);
  return puVar1;
}



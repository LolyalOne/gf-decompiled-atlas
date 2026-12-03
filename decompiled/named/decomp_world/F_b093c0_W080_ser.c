// 00b093c0 W080_ser size=44

undefined4 * FUN_00b093c0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00b09350();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -8;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -8);
  return puVar1;
}



// 00a64e40 Z376_ser size=44

undefined4 * FUN_00a64e40(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a64d80();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x10;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x10);
  return puVar1;
}



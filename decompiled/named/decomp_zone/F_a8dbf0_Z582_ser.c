// 00a8dbf0 Z582_ser size=44

undefined4 * FUN_00a8dbf0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a8da80();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x12;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x12);
  return puVar1;
}



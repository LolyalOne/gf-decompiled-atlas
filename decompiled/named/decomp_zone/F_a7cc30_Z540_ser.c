// 00a7cc30 Z540_ser size=50

undefined4 * FUN_00a7cc30(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a7cb60();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x21;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x21);
  return puVar1;
}



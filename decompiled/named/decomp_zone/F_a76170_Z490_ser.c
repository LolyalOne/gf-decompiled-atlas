// 00a76170 Z490_ser size=50

undefined4 * FUN_00a76170(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a76060();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x27;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x27);
  return puVar1;
}



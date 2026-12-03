// 00a91280 Z401_ser size=50

undefined4 * FUN_00a91280(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a90ea0();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x8d;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x8d);
  return puVar1;
}



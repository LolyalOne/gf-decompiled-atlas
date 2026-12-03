// 00a91840 Z276_ser size=50

undefined4 * FUN_00a91840(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a91560();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x51;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x51);
  return puVar1;
}



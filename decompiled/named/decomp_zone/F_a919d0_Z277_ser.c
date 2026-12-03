// 00a919d0 Z277_ser size=44

undefined4 * FUN_00a919d0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a91960();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x10;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x10);
  return puVar1;
}



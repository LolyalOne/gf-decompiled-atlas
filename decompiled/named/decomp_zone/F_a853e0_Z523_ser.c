// 00a853e0 Z523_ser size=44

undefined4 * FUN_00a853e0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a7aa30();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x19;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x19);
  return puVar1;
}



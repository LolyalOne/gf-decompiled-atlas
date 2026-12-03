// 00a85900 Z369_ser size=44

undefined4 * FUN_00a85900(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a63df0();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x19;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0x19);
  return puVar1;
}



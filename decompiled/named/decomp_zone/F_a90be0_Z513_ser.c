// 00a90be0 Z513_ser size=44

undefined4 * FUN_00a90be0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a90b70();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -7;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -7);
  return puVar1;
}



// 00a721a0 Z465_ser size=44

undefined4 * FUN_00a721a0(byte param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  FUN_00a720e0();
  *in_ECX = lapis::INetCommand::vftable;
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  puVar1 = (undefined4 *)OpDelete_Wrapper(in_ECX + -0xc);
  return puVar1;
}



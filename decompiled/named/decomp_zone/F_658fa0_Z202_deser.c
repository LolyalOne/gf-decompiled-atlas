// 00658fa0 Z202_deser size=33

int FUN_00658fa0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_0064fc80();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0xc;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0xc);
  return iVar1;
}



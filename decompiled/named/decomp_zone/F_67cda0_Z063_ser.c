// 0067cda0 Z063_ser size=33

int FUN_0067cda0(byte param_1)

{
  int iVar1;
  int in_ECX;
  
  FUN_0067cc10();
  if ((param_1 & 1) == 0) {
    return in_ECX + -0x10;
  }
  iVar1 = OpDelete_Wrapper(in_ECX + -0x10);
  return iVar1;
}



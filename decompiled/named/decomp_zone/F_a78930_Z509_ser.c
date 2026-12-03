// 00a78930 Z509_ser size=30

void FUN_00a78930(byte param_1)

{
  FUN_00a78870();
  if ((param_1 & 1) == 0) {
    return;
  }
  OpDelete_Wrapper();
  return;
}



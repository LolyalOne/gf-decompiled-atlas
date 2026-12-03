// 00a491a4 IterNext size=36

int FUN_00a491a4(void)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    func_0x004dd294();
  }
  if (in_ECX[1] == *(int *)(*in_ECX + 4)) {
    func_0x004dd294();
  }
  return in_ECX[1] + 8;
}



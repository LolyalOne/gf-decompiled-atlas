// 00a704f0 Z453_deser size=332

void FUN_00a704f0(void)

{
  char cVar1;
  int in_ECX;
  
  FUN_00a2522e((char *)(in_ECX + -0x18));
  cVar1 = *(char *)(in_ECX + -0x18);
  if ((((cVar1 == '\x01') || (cVar1 == '\x02')) || (cVar1 == '\b')) || (cVar1 == '\t')) {
    FUN_00a252d6(in_ECX + -0x16);
  }
  else {
    if (cVar1 == '\a') {
      FUN_00a252d6(in_ECX + -0x16);
      FUN_00a252d6(in_ECX + -0x10);
      FUN_00a252d6(in_ECX + -0xe);
      return;
    }
    if ((cVar1 == '\x03') || (cVar1 == '\x04')) {
      FUN_00a252d6(in_ECX + -0x10);
      FUN_00a252d6(in_ECX + -0xe);
      return;
    }
    if (cVar1 == '\x05') {
      FUN_00a2522e(in_ECX + -0xc);
      return;
    }
    if (cVar1 == '\x06') {
      FUN_00a252d6(in_ECX + -10);
      FUN_00a252d6(in_ECX + -8);
      FUN_00a252d6(in_ECX + -6);
      return;
    }
    if (cVar1 == '\0') {
      FUN_00a252d6(in_ECX + -0x14);
      FUN_00a252d6(in_ECX + -0x12);
      FUN_00a252d6(in_ECX + -0x10);
      FUN_00a252d6(in_ECX + -0xe);
      FUN_00a2522e(in_ECX + -0xc);
      FUN_00a252d6(in_ECX + -10);
      FUN_00a252d6(in_ECX + -8);
      FUN_00a252d6(in_ECX + -6);
      return;
    }
  }
  return;
}



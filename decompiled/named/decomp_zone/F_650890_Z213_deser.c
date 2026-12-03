// 00650890 Z213_deser size=208

void FUN_00650890(void)

{
  int iVar1;
  int in_ECX;
  
  FUN_00a2542e((int *)(in_ECX + -0x18));
  iVar1 = *(int *)(in_ECX + -0x18);
  if (iVar1 == 0) {
    FUN_00a252d6(in_ECX + -0x14);
    FUN_00a252d6(in_ECX + -0x12);
    FUN_00a252d6(in_ECX + -0x10);
    return;
  }
  if ((iVar1 == 1) || (iVar1 == 2)) {
    FUN_00a252d6(in_ECX + -0x14);
    FUN_00a252d6(in_ECX + -0x12);
  }
  else {
    if (iVar1 == 3) {
      FUN_00a2532d(in_ECX + -0x14);
      FUN_00a2532d(in_ECX + -0x12);
      FUN_00a2532d(in_ECX + -0x10);
      FUN_00a2532d(in_ECX + -0xe);
      FUN_00a2532d(in_ECX + -0xc);
      return;
    }
    if (iVar1 == 4) {
      FUN_00a2532d(in_ECX + -0x14);
      FUN_00a252d6(in_ECX + -0x12);
      return;
    }
  }
  return;
}



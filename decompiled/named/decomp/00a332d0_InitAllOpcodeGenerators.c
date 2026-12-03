// Address:   0x00a332d0
// Name:      FUN_00a332d0
// Size:      73 bytes
// Signature: undefined FUN_00a332d0()
// Callers:   0x005f1b30 (FUN_005f1b30)


void FUN_00a332d0(void)

{
  char cVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  cVar1 = FUN_00a47800();
  if (cVar1 == '\0') {
    *(undefined4 *)(in_ECX + 0x50) = 2;
    return;
  }
  FUN_00a465b0(&DAT_00d7bd60);
  FUN_00b0b980(&DAT_00d7bd50);
  FUN_00aa4900(&DAT_00d7bd40);
  *(undefined4 *)(in_ECX + 0x50) = 3;
  return;
}


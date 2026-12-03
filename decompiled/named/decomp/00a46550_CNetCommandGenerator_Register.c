// Address:   0x00a46550
// Name:      FUN_00a46550
// Size:      86 bytes
// Signature: undefined FUN_00a46550()
// Callers:   0x00a465b0 (FUN_00a465b0), 0x00aa4900 (FUN_00aa4900), 0x00b0b980 (FUN_00b0b980)


int FUN_00a46550(undefined1 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int in_ECX;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  FUN_00a461a0(&param_1);
  if (*(int *)(in_ECX + 4) == 0) {
    return -1;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2) + -1;
}


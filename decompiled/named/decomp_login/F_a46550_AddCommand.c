// 00a46550 AddCommand size=86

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
  func_0x004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  func_0x00a461a0(&param_1);
  if (*(int *)(in_ECX + 4) == 0) {
    return -1;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 2) + -1;
}



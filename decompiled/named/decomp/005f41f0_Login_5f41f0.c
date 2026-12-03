// Address:   0x005f41f0
// Name:      FUN_005f41f0
// Size:      75 bytes
// Signature: undefined FUN_005f41f0()
// Callers:   0x0097d470 (FUN_0097d470), 0x0097e7a0 (FUN_0097e7a0)


uint FUN_005f41f0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = **(int **)(in_ECX + 0x94);
  if (iVar3 == 0) {
    return (uint)*(int **)(in_ECX + 0x94) & 0xffffff00;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),param_1,(int)pcVar2 - (int)(param_1 + 1));
  return (uint)(iVar3 == 0);
}


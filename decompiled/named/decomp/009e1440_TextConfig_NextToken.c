// Address:   0x009e1440
// Name:      FUN_009e1440
// Size:      76 bytes
// Signature: undefined FUN_009e1440()
// Callers:   0x005f4ee0 (FUN_005f4ee0)


int FUN_009e1440(void)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int in_ECX;
  char *pcVar4;
  
  if (*(int *)(in_ECX + 0x60) != 0) {
    uVar2 = FUN_009e0fd0(0,&DAT_00cb2128);
    *(undefined4 *)(in_ECX + 0x60) = uVar2;
  }
  pcVar4 = *(char **)(in_ECX + 0x60);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  return in_ECX + 0x1c;
}


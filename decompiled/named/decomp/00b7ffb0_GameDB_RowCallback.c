// Address:   0x00b7ffb0
// Name:      FUN_00b7ffb0
// Size:      559 bytes
// Signature: undefined FUN_00b7ffb0()
// Callers:   (none / indirect)


void FUN_00b7ffb0(undefined4 param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  pcVar3 = param_3;
  FUN_00b3c9b0(param_3);
  *param_2 = *pcVar3;
  FUN_00b82530(pcVar3 + 4);
  if (DAT_00d7ce68 != 0) {
    iVar6 = 0;
    do {
      pcVar2 = (&PTR_DAT_00d57428)[iVar6];
      param_3 = pcVar2 + 1;
      pcVar4 = pcVar2;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      iVar5 = FUN_00535f10(0,*(undefined4 *)(pcVar3 + 0x18),pcVar2,(int)pcVar4 - (int)param_3);
    } while ((iVar5 != 0) && (iVar6 = iVar6 + 1, iVar6 < 0x4a));
    if (iVar6 != 0x4a) {
      if (0 < iVar6) {
        iVar6 = iVar6 + -1;
      }
      iVar5 = (int)((ulonglong)((longlong)iVar6 * -0x2aaaaaab) >> 0x20);
      param_3 = (char *)(iVar6 + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * 0xc);
      iVar6 = FUN_00b80d70(pcVar3);
      if ((*(int *)(iVar6 + 4) == 0) ||
         ((char *)((*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4)) / 0x1c) <= param_3)) {
        FUN_004dd294();
      }
      FUN_004095b0(*(int *)(iVar6 + 4) + (int)param_3 * 0x1c,0,0xffffffff);
    }
  }
  FUN_00b75cd0(pcVar3 + 0x20);
  FUN_00b75cd0(pcVar3 + 0x24);
  FUN_00b3cab0(pcVar3 + 0x28);
  FUN_00b3cab0(pcVar3 + 0x2a);
  FUN_00b3cab0(pcVar3 + 0x2c);
  FUN_00b3cab0(pcVar3 + 0x2e);
  FUN_00b3cab0(pcVar3 + 0x30);
  FUN_00b75cd0(pcVar3 + 0x34);
  FUN_00b75cd0(pcVar3 + 0x38);
  FUN_00b75cd0(pcVar3 + 0x3c);
  FUN_00b75cd0(pcVar3 + 0x40);
  FUN_00b75cd0(pcVar3 + 0x44);
  FUN_00b75cd0(pcVar3 + 0x48);
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  FUN_00b75cd0(&param_3);
  if (param_3 != (char *)0x0) {
    FUN_00746660(&param_3);
  }
  return;
}


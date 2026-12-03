// Address:   0x00b81c20
// Name:      FUN_00b81c20
// Size:      464 bytes
// Signature: undefined FUN_00b81c20()
// Callers:   0x00b39140 (FUN_00b39140)


undefined4 FUN_00b81c20(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int in_ECX;
  char *local_20;
  int local_1c;
  undefined4 local_18;
  undefined2 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35faa;
  local_10 = ExceptionList;
  local_18 = 0x93d2c20;
  local_14 = 10;
  ExceptionList = &local_10;
  *(char **)(in_ECX + 0x54) = param_1;
  iVar2 = _strncmp(param_1,"locate",6);
  FUN_00b81ab0(param_1);
  local_8 = 0;
  if (local_1c == 0) {
    FUN_00b81920();
    ExceptionList = local_10;
    return 0;
  }
  if (param_2 != 0) {
    *(int *)(in_ECX + 0x68) = param_2;
    *(undefined4 *)(in_ECX + 0x58) = param_3;
  }
  while( true ) {
    pcVar3 = _strchr(local_20,10);
    if (pcVar3 == (char *)0x0) {
      pcVar4 = (char *)0x0;
      local_20 = (char *)0x0;
    }
    else {
      if (pcVar3[-1] == '\r') {
        pcVar3[-1] = '\0';
      }
      *pcVar3 = '\0';
      pcVar4 = local_20;
      local_20 = pcVar3 + 1;
    }
    *(char **)(in_ECX + 0x5c) = pcVar4;
    if (pcVar4 == (char *)0x0) break;
    if ((iVar2 == 0) || (pcVar3 = _strstr(pcVar4,"//"), pcVar3 == (char *)0x0)) {
      pcVar3 = _strstr(*(char **)(in_ECX + 0x5c),"[");
      if ((pcVar3 == (char *)0x0) ||
         (pcVar3 = _strstr(*(char **)(in_ECX + 0x5c),"]"), pcVar3 == (char *)0x0)) {
        pcVar3 = (char *)FUN_00b81940(*(undefined4 *)(in_ECX + 0x5c),&local_18);
        *(char **)(in_ECX + 0x60) = pcVar3;
        if ((*pcVar3 != '\0') && (*(int *)(in_ECX + 0x68) != 0)) {
          pcVar4 = pcVar3;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
          pcVar4 = (char *)FUN_00b81940(0,&local_18);
          pcVar3 = pcVar4;
          do {
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
          (**(code **)(in_ECX + 0x68))();
        }
      }
      else {
        pcVar3 = *(char **)(in_ECX + 0x5c);
        pcVar4 = pcVar3;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
      }
    }
  }
  FUN_00b81920();
  ExceptionList = local_10;
  return 1;
}


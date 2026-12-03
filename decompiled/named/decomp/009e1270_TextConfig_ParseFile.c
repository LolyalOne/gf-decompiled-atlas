// Address:   0x009e1270
// Name:      FUN_009e1270
// Size:      464 bytes
// Signature: undefined FUN_009e1270()
// Callers:   0x005ebeb0 (FUN_005ebeb0), 0x005ec5c0 (FUN_005ec5c0), 0x005f7bd0 (FUN_005f7bd0), 0x0060a9c0 (FUN_0060a9c0), 0x0060aa20 (FUN_0060aa20), 0x0060f760 (FUN_0060f760), 0x0060fa70 (FUN_0060fa70)


undefined4 FUN_009e1270(char *param_1,int param_2,undefined4 param_3)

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
  puStack_c = &LAB_00c1c2aa;
  local_10 = ExceptionList;
  local_18 = 0x93d2c20;
  local_14 = 10;
  ExceptionList = &local_10;
  *(char **)(in_ECX + 0x54) = param_1;
  iVar2 = _strncmp(param_1,"locate",6);
  FUN_009e1100(param_1);
  local_8 = 0;
  if (local_1c == 0) {
    FUN_009e0f70();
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
        pcVar3 = (char *)FUN_009e0fd0(*(undefined4 *)(in_ECX + 0x5c),&local_18);
        *(char **)(in_ECX + 0x60) = pcVar3;
        if ((*pcVar3 != '\0') && (*(int *)(in_ECX + 0x68) != 0)) {
          pcVar4 = pcVar3;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
          pcVar4 = (char *)FUN_009e0fd0(0,&local_18);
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
  FUN_009e0f70();
  ExceptionList = local_10;
  return 1;
}


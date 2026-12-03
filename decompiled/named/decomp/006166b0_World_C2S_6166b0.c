// Address:   0x006166b0
// Name:      FUN_006166b0
// Size:      351 bytes
// Signature: undefined FUN_006166b0()
// Callers:   (none / indirect)


void FUN_006166b0(char *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf967d;
  local_10 = ExceptionList;
  bVar3 = false;
  bVar2 = false;
  local_14 = 0;
  ExceptionList = &local_10;
  local_18 = FUN_00401370(0x54);
  local_8 = 0;
  if (local_18 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    local_3c = 0;
    local_38 = 0xf;
    local_4c = local_4c & 0xffffff00;
    pcVar4 = param_2;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_2,(int)pcVar4 - (int)(param_2 + 1));
    local_8 = CONCAT31(local_8._1_3_,1);
    local_14 = 1;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_1,(int)pcVar4 - (int)(param_1 + 1));
    bVar3 = true;
    bVar2 = true;
    local_8 = 2;
    local_14 = 3;
    piVar5 = (int *)FUN_00618220(local_34,local_50,param_3,1);
  }
  local_8 = 4;
  if (piVar5 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(*piVar5 + 4) + (int)piVar5;
  }
  FUN_00a33460(iVar6);
  if (bVar2) {
    if (0xf < local_1c) {
      OpDelete_Wrapper(local_30);
      return;
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
  }
  local_8 = 0xffffffff;
  if (bVar3) {
    if (0xf < local_38) {
      OpDelete_Wrapper(local_4c);
      return;
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
  }
  FUN_005f3560(1);
  ExceptionList = local_10;
  return;
}


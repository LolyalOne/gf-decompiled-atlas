// Address:   0x00614c50
// Name:      FUN_00614c50
// Size:      701 bytes
// Signature: undefined FUN_00614c50()
// Callers:   0x00614f40 (FUN_00614f40)


void FUN_00614c50(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  char local_140 [260];
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf93c7;
  local_10 = ExceptionList;
  if (DAT_00d7b87c != 0) {
    ExceptionList = &local_10;
    iVar2 = FUN_0060e3b0();
    local_14 = *(char **)(DAT_00d71340 + 4);
    FUN_00615150(local_140,0x104,&DAT_00c4f13c,(int)local_14 + 0x130);
    pcVar3 = local_140;
    uVar7 = 0;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (pcVar3 != local_140 + 1) {
      do {
        if (local_140[uVar7] == '\\') {
          local_140[uVar7] = '/';
        }
        pcVar3 = local_140;
        uVar7 = uVar7 + 1;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
      } while (uVar7 < (uint)((int)pcVar3 - (int)(local_140 + 1)));
    }
    iVar4 = FUN_00401370(0x118);
    if (iVar4 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_00615810(1);
    }
    FUN_004095b0(iVar2 + 4,0,0xffffffff);
    FUN_004095b0(iVar2 + 0x3c,0,0xffffffff);
    FUN_004095b0(iVar2 + 0x58,0,0xffffffff);
    pcVar6 = (char *)((int)local_14 + 0x30);
    local_14 = (char *)((int)local_14 + 0x31);
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar3 - (int)local_14);
    FUN_004095b0(iVar2 + 0x74,0,0xffffffff);
    *(undefined2 *)(piVar5 + 0x40) = *(undefined2 *)(iVar2 + 0x128);
    FUN_005e7d00();
    local_3c = 0;
    local_38 = (char *)0x0;
    local_34 = 0;
    local_30 = 0;
    local_8 = 0;
    iVar4 = FUN_005e7f40();
    FUN_004fc2b0(&local_3c,"%s-%dbit",&DAT_00d752b8,(-(iVar4 != 0) & 0x20U) + 0x20);
    pcVar3 = local_38;
    if (local_38 == (char *)0x0) {
      pcVar3 = "";
    }
    local_14 = pcVar3 + 1;
    pcVar6 = pcVar3;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar6 - (int)local_14);
    local_18 = FUN_00613f70();
    local_2c = 0;
    local_28 = (char *)0x0;
    local_24 = 0;
    local_20 = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    if (*(uint *)(iVar2 + 0xfc) < 0x10) {
      iVar4 = iVar2 + 0xe8;
    }
    else {
      iVar4 = *(int *)(iVar2 + 0xe8);
    }
    FUN_004fc2b0(&local_2c,"%s-%d",iVar4,local_18);
    pcVar3 = local_28;
    if (local_28 == (char *)0x0) {
      pcVar3 = "";
    }
    local_14 = pcVar3 + 1;
    pcVar6 = pcVar3;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar6 - (int)local_14);
    FUN_005ec360();
    cVar1 = FUN_005ec040(1);
    if (cVar1 != '\0') {
      pcVar3 = local_140;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(local_140,(int)pcVar3 - (int)(local_140 + 1));
      FUN_004095b0(iVar2 + 200,0,0xffffffff);
    }
    *(undefined2 *)(piVar5 + 0x40) = 0;
    FUN_00a33460(*(int *)(*piVar5 + 4) + (int)piVar5);
    *(undefined4 *)(local_1c + 0x40) = local_18;
    local_8 = local_8 & 0xffffff00;
    FUN_004fbb70();
    local_8 = 0xffffffff;
    FUN_004fbb70();
  }
  ExceptionList = local_10;
  return;
}


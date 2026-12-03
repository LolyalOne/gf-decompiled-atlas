// Address:   0x00618e90
// Name:      FUN_00618e90
// Size:      777 bytes
// Signature: undefined FUN_00618e90()
// Callers:   (none / indirect)


void FUN_00618e90(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 local_35c [8];
  char local_33c [256];
  char local_23c [260];
  char local_138 [264];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9850;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_0060e3b0();
  _strcpy_s(local_23c,0x104,"");
  _strcpy_s(local_33c,0x100,"");
  if (*(int *)(DAT_00d71340 + 4) != 0) {
    puVar9 = (undefined4 *)(*(int *)(DAT_00d71340 + 4) + 0x10);
    puVar10 = local_35c;
    for (iVar7 = 0x89; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
  }
  FUN_00615150(local_138,0x104,&DAT_00c4f13c,local_23c);
  pcVar3 = local_138;
  uVar8 = 0;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (pcVar3 != local_138 + 1) {
    do {
      if (local_138[uVar8] == '\\') {
        local_138[uVar8] = '/';
      }
      pcVar3 = local_138;
      uVar8 = uVar8 + 1;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    } while (uVar8 < (uint)((int)pcVar3 - (int)(local_138 + 1)));
  }
  iVar7 = FUN_00401370(0x138);
  if (iVar7 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00619300(1);
  }
  FUN_004095b0(iVar2 + 4,0,0xffffffff);
  FUN_004095b0(iVar2 + 0x3c,0,0xffffffff);
  FUN_004095b0(iVar2 + 0x58,0,0xffffffff);
  pcVar3 = local_33c;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_33c,(int)pcVar3 - (int)(local_33c + 1));
  FUN_004095b0(iVar2 + 0x74,0,0xffffffff);
  *(undefined2 *)(piVar4 + 0x40) = *(undefined2 *)(iVar2 + 0x128);
  FUN_005e7d00();
  local_20 = 0;
  local_1c = (char *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  iVar7 = FUN_005e7f40();
  FUN_004fc2b0(&local_20,"%s-%dbit",&DAT_00d752b8,(-(iVar7 != 0) & 0x20U) + 0x20);
  pcVar3 = local_1c;
  if (local_1c == (char *)0x0) {
    pcVar3 = "";
  }
  pcVar5 = pcVar3;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar3,(int)pcVar5 - (int)(pcVar3 + 1));
  FUN_004095b0(iVar2 + 0xe4,0,0xffffffff);
  uVar8 = 0;
  if (DAT_00d76130 != 0) {
    uVar8 = FUN_00613f70();
  }
  piVar4[0x41] = uVar8;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  pcVar3 = local_138;
  local_8._0_1_ = 1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_138,(int)pcVar3 - (int)(local_138 + 1));
  FUN_004095b0(iVar2 + 200,0,0xffffffff);
  bVar11 = false;
  if ((DAT_00d7135f != '\0') ||
     ((iVar2 = *(int *)(DAT_00d71340 + 4), iVar2 != 0 &&
      ((*(char *)(iVar2 + 2) != '\0' || ((iVar2 != 0 && (*(char *)(iVar2 + 1) != '\0')))))))) {
    bVar11 = true;
  }
  iVar2 = _rand();
  iVar2 = iVar2 % 30000;
  if (bVar11) {
    uVar6 = iVar2 / 10 & 0x80000001;
    bVar11 = uVar6 == 0;
    if ((int)uVar6 < 0) {
      bVar11 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
    }
  }
  else {
    uVar6 = iVar2 / 10 & 0x80000001;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
    }
    bVar11 = uVar6 == 1;
  }
  if (!bVar11) {
    iVar2 = iVar2 + 10;
  }
  piVar4[0x41] = iVar2 << 0x10 | uVar8;
  FUN_00a33460(*(int *)(*piVar4 + 4) + (int)piVar4);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004fbb70();
  local_8 = 0xffffffff;
  FUN_004fbb70();
  ExceptionList = local_10;
  return;
}


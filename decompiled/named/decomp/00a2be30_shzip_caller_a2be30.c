// Address:   0x00a2be30
// Name:      FUN_00a2be30
// Size:      774 bytes
// Signature: undefined FUN_00a2be30()
// Callers:   0x00a2c1d0 (FUN_00a2c1d0)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a2be30(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 local_15c;
  int local_158 [2];
  undefined4 *local_150;
  uint local_14c;
  undefined4 local_148;
  undefined *local_144;
  undefined1 local_140 [4];
  int local_13c;
  int local_134;
  int local_12c;
  int local_124;
  int local_11c;
  undefined4 local_114;
  CHAR local_110 [256];
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00c1f1d1;
  local_c = ExceptionList;
  local_10 = DAT_00d39fcc;
  local_144 = &DAT_00d7a270;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d7a270);
  local_4 = 0;
  local_158[0] = 0;
  local_148 = 0;
  iVar2 = FUN_00a2d140();
  if (iVar2 < 1) {
LAB_00a2be9f:
    GetModuleFileNameA((HMODULE)0x0,local_110,0xff);
    pcVar3 = _strrchr(local_110,0x5c);
    pcVar3[1] = '\0';
    FUN_00a2d060(0x13928535,10,0x7b,0x12c7299d);
    local_4 = CONCAT31(local_4._1_3_,1);
    pcVar4 = (char *)FUN_004c2f90();
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar10 = (char *)((int)&local_114 + 3);
    do {
      pcVar9 = pcVar10 + 1;
      pcVar10 = pcVar10 + 1;
    } while (*pcVar9 != '\0');
    pcVar9 = pcVar4;
    for (uVar8 = (uint)((int)pcVar3 - (int)pcVar4) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar8 = (int)pcVar3 - (int)pcVar4 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_4 = local_4 & 0xffffff00;
    FUN_00a2d410();
    FUN_00a2d210();
    local_4._0_1_ = 2;
    FUN_00a2d260(local_110,0,0);
    if (local_150 == (undefined4 *)0x0) {
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00a2d230();
      local_4 = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d7a270);
      goto LAB_00a2c111;
    }
    puVar5 = (undefined4 *)FUN_004013f0(local_14c);
    puVar11 = puVar5;
    for (uVar8 = local_14c >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar11 = *local_150;
      local_150 = local_150 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar8 = local_14c & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)local_150;
      local_150 = (undefined4 *)((int)local_150 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    FUN_00a2d0e0(puVar5);
    FUN_00a2d0e0(local_14c);
    _DAT_00d7a288 = FUN_00a2d140();
    _DAT_00d7a28c = FUN_00a2d140();
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00a2d230();
  }
  else {
    iVar2 = FUN_00a2d140();
    if (iVar2 == 0) goto LAB_00a2be9f;
  }
  uVar6 = FUN_00a2d140();
  uVar6 = FUN_00a2d140(uVar6);
  FUN_00a2bbb0(local_158,&local_148,uVar6);
  iVar2 = local_158[0];
  local_15c = 0;
  iVar7 = FUN_00a2cca0(local_158[0],&local_15c,local_140);
  if (iVar7 == 0) {
    FUN_00a2d0e0(local_15c);
    if (iVar2 != 0) {
      FUN_00401430(iVar2);
    }
    DAT_00d7a250 = local_13c;
    DAT_00d7a248 = local_134;
    DAT_00d7a258 = local_12c;
    _DAT_00d7a254 = local_124;
    DAT_00d7a25c = local_11c;
    DAT_00d7a24c = local_114;
    if ((((local_134 == 0) || (local_114 == 0)) || (local_13c == 0)) ||
       (((local_124 == 0 || (local_12c == 0)) || (local_11c == 0)))) {
      FUN_00a2bda0();
      local_4 = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d7a270);
    }
    else {
      local_4 = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d7a270);
    }
  }
  else {
    if (iVar2 != 0) {
      FUN_00401430(iVar2);
    }
    FUN_00a2d0e0(0);
    local_4 = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d7a270);
  }
LAB_00a2c111:
  ExceptionList = local_c;
  __security_check_cookie(local_10);
  return;
}


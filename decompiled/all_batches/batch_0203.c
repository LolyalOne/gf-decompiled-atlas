// === GrandFantasia.exe FULL DECOMPILE batch_0203.c (funcs 8081..8120 / 52225) ===

// --- FUN_006034c0 @ 006034c0 (53 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006034c0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if ((iVar1 == 7) && (param_1[5] != 0)) {
    FUN_006680c0(_DAT_00c60448,_DAT_00c60448);
  }
  return;
}



// --- FUN_00603500 @ 00603500 (524 bytes) ---

void __fastcall FUN_00603500(int param_1)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = **(int **)(param_1 + 0xd0);
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xd0);
    if (param_1 == -0xcc) {
      FUN_004dd294();
    }
    if (iVar4 == iVar1) break;
    if (param_1 == -0xcc) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(param_1 + 0xd0)) {
      FUN_004dd294();
    }
    iVar1 = (*(int **)(iVar4 + 0x10))[1];
    if (((1799999999 < iVar1) || (iVar1 < 1600000000)) ||
       (bVar3 = (**(code **)(**(int **)(iVar4 + 0x10) + 4))(), (bVar3 & 7) != 7)) {
      if (iVar4 == *(int *)(param_1 + 0xd0)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar4 + 0x10) + 0xc);
      iVar5 = param_1 + 8;
      (**(code **)(*(int *)(param_1 + 0x28) + 0xc))
                (*(undefined4 *)(DAT_00d71340 + 0x18),*(undefined4 *)(iVar1 + 8),iVar5);
      piVar2 = *(int **)(iVar1 + 0x84);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))(iVar5);
      }
      if (iVar4 == *(int *)(param_1 + 0xd0)) {
        FUN_004dd294();
      }
      piVar2 = *(int **)(*(int *)(iVar4 + 0x10) + 0xcc);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))(iVar5);
      }
    }
    FUN_00b36cd0();
  }
  iVar4 = **(int **)(param_1 + 0xf8);
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xf8);
    if (param_1 == -0xf4) {
      FUN_004dd294();
    }
    if (iVar4 == iVar1) break;
    if (param_1 == -0xf4) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(param_1 + 0xf8)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(*(int *)(iVar4 + 0x10) + 0xc) + 8);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(param_1 + 0x28) + 0xc))
                (*(undefined4 *)(DAT_00d71340 + 0x18),iVar1,param_1 + 8);
    }
    FUN_00b36cd0();
  }
  if ((DAT_00d7618c != 0) && (DAT_00d76194 != (int *)0x0)) {
    (**(code **)(*DAT_00d76194 + 0xc))(param_1 + 8);
  }
  if (DAT_00d76a58 != (int *)0x0) {
    (**(code **)(*DAT_00d76a58 + 0xc))(param_1 + 8);
  }
  iVar4 = FUN_0061ade0();
  if (iVar4 != 0) {
    (**(code **)(*(int *)(param_1 + 0x28) + 0xc))
              (*(undefined4 *)(DAT_00d71340 + 0x18),iVar4,param_1 + 8);
  }
  iVar4 = FUN_00678380();
  if (iVar4 != 0) {
    (**(code **)(*(int *)(param_1 + 0x28) + 0xc))
              (*(undefined4 *)(DAT_00d71340 + 0x18),iVar4,param_1 + 8);
  }
  FUN_00a1d320(param_1 + 8);
  return;
}



// --- FUN_00603720 @ 00603720 (141 bytes) ---

void __thiscall FUN_00603720(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    iVar1 = **(int **)(param_1 + 0xd0);
    while( true ) {
      iVar2 = *(int *)(param_1 + 0xd0);
      if (param_1 == -0xcc) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == -0xcc) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0xd0)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(iVar1 + 0x10) + 0xc) != 0) {
        FUN_006337d0(3);
        FUN_006337d0(4);
        FUN_006337d0(5);
      }
      FUN_00b36cd0();
    }
  }
  return;
}



// --- FUN_006037b0 @ 006037b0 (24 bytes) ---

void FUN_006037b0(int param_1)

{
  FUN_00605320(FUN_006031d0,(float)param_1);
  return;
}



// --- FUN_006037d0 @ 006037d0 (140 bytes) ---

void __fastcall FUN_006037d0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  cVar3 = FUN_006642e0();
  if (cVar3 != '\0') {
    iVar1 = **(int **)(param_1 + 0xd0);
    while( true ) {
      iVar2 = *(int *)(param_1 + 0xd0);
      if (param_1 == -0xcc) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == -0xcc) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0xd0)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(iVar1 + 0x10) + 0xc) != 0) {
        FUN_00632160(0);
      }
      FUN_00b36cd0();
    }
    FUN_00664320();
  }
  return;
}



// --- FUN_00603860 @ 00603860 (231 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00603860(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  FUN_0061ad30();
  FUN_00678470();
  FUN_006053a0();
  FUN_006053a0();
  if (DAT_00d3d7ac != '\0') {
    if (DAT_00d76194 != 0) {
      FUN_006643c0(_DAT_00d71370);
    }
    cVar3 = FUN_006642e0();
    if (cVar3 != '\0') {
      iVar1 = **(int **)(param_1 + 0xd0);
      while( true ) {
        iVar2 = *(int *)(param_1 + 0xd0);
        if (param_1 == -0xcc) {
          FUN_004dd294();
        }
        if (iVar1 == iVar2) break;
        if (param_1 == -0xcc) {
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(param_1 + 0xd0)) {
          FUN_004dd294();
        }
        if ((*(int *)(iVar1 + 0x10) != 0) && (*(int *)(*(int *)(iVar1 + 0x10) + 0xc) != 0)) {
          FUN_00632160(_DAT_00d71370);
        }
        FUN_00b36cd0();
      }
    }
    FUN_00664320();
    if (DAT_00d7b910 != 0) {
      FUN_00a3d870(0x40);
    }
  }
  return;
}



// --- FUN_00603950 @ 00603950 (284 bytes) ---

void FUN_00603950(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8940;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76194 != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)*DAT_00d76194)(1);
    DAT_00d76194 = (int *)0x0;
  }
  piVar2 = (int *)FUN_00603010(param_1);
  DAT_00d7618c = piVar2;
  if (piVar2 == (int *)0x0) {
    DAT_00d765f4 = 0;
    ExceptionList = local_10;
    return;
  }
  if (DAT_00d76194 == (int *)0x0) {
    iVar3 = FUN_00401370(0x40);
    local_8 = 0;
    if (iVar3 == 0) {
      DAT_00d76194 = (int *)0x0;
    }
    else {
      DAT_00d76194 = (int *)FUN_0067e130();
    }
    local_8 = 0xffffffff;
    *(undefined1 *)(DAT_00d76194 + 0xc) = 1;
  }
  FUN_00603120(*(int *)(piVar2[3] + 8) + 0x54);
  uVar4 = (**(code **)(*piVar2 + 4))();
  fVar5 = (float10)FUN_00630920(uVar4);
  iVar3 = *piVar2;
  DAT_00d76194[6] = (int)(float)fVar5;
  cVar1 = (**(code **)(iVar3 + 0x60))();
  if (cVar1 == '\0') {
    FUN_0067e170();
  }
  else {
    FUN_0067e1e0();
  }
  FUN_006784d0(piVar2,cVar1 == '\0');
  (**(code **)(*DAT_00d76194 + 8))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00603a70 @ 00603a70 (32 bytes) ---

int __fastcall FUN_00603a70(int param_1)

{
  int iVar1;
  
  if ((-1 < *(int *)(param_1 + 0xc4)) &&
     (iVar1 = FUN_00603010(*(int *)(param_1 + 0xc4)), iVar1 != 0)) {
    return iVar1;
  }
  return DAT_00d75924;
}



// --- FUN_00603a90 @ 00603a90 (90 bytes) ---

void __thiscall FUN_00603a90(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = DAT_00d75924;
  if ((-1 < *(int *)(param_1 + 0xc4)) &&
     (piVar1 = (int *)FUN_00603010(*(int *)(param_1 + 0xc4)), piVar1 == (int *)0x0)) {
    piVar1 = DAT_00d75924;
  }
  (**(code **)(*piVar1 + 0x14))(param_2,0);
  uVar3 = 0;
  uVar2 = FUN_0062ed40(0);
  FUN_00606f50(uVar2,uVar3);
  return;
}



// --- FUN_00603af0 @ 00603af0 (45 bytes) ---

void __thiscall FUN_00603af0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_006054d0(param_2,1);
  if ((cVar1 != '\0') && (0 < param_2)) {
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -1;
  }
  return;
}



// --- FUN_00603b20 @ 00603b20 (173 bytes) ---

void __thiscall FUN_00603b20(int param_1,char param_2)

{
  int iVar1;
  undefined1 local_18 [12];
  undefined4 local_c;
  int local_8;
  
  FUN_006a2030(*(undefined4 *)(*(int *)(param_1 + 0x120) + 4));
  *(int *)(*(int *)(param_1 + 0x120) + 4) = *(int *)(param_1 + 0x120);
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(int *)(*(int *)(param_1 + 0x120) + 8) = *(int *)(param_1 + 0x120);
  iVar1 = 0;
  if (param_2 != '\0') {
    iVar1 = FUN_00603010(*(undefined4 *)(param_1 + 0xc4));
    FUN_006054d0(*(undefined4 *)(param_1 + 0xc4),0);
  }
  FUN_005f3160();
  *(undefined4 *)(param_1 + 200) = 0;
  if ((param_2 != '\0') && (iVar1 != 0)) {
    local_c = *(undefined4 *)(param_1 + 0xc4);
    local_8 = iVar1;
    FUN_00670620(local_18,&local_c);
  }
  return;
}



// --- FUN_00603bd0 @ 00603bd0 (219 bytes) ---

void __thiscall FUN_00603bd0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_20 [12];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1 + 0xcc;
  FUN_00605560(*(undefined4 *)(param_1 + 0xd4));
  local_c = **(int **)(param_1 + 0xd0);
  local_10 = param_1 + 0xcc;
  while( true ) {
    iVar5 = local_c;
    iVar4 = local_10;
    local_14 = *(int *)(local_8 + 4);
    if ((local_10 == 0) || (local_10 != local_8)) {
      FUN_004dd294();
    }
    if (iVar5 == local_14) break;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar5 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_2 + 4);
    if ((uVar1 == 0) ||
       ((uint)((int)(*(int *)(param_2 + 0xc) - uVar1) >> 2) <=
        (uint)((int)(*(int *)(param_2 + 8) - uVar1) >> 2))) {
      uVar3 = *(uint *)(param_2 + 8);
      if (uVar3 < uVar1) {
        FUN_004dd294();
      }
      FUN_006c7090(local_20,param_2,uVar3,(undefined4 *)(iVar5 + 0x10));
      FUN_00b36cd0();
    }
    else {
      puVar2 = *(undefined4 **)(param_2 + 8);
      *puVar2 = *(undefined4 *)(iVar5 + 0x10);
      *(undefined4 **)(param_2 + 8) = puVar2 + 1;
      FUN_00b36cd0();
    }
  }
  return;
}



// --- FUN_00603cb0 @ 00603cb0 (172 bytes) ---

uint __thiscall FUN_00603cb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 local_24 [12];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8955;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0061ac30();
  FUN_00678650();
  *(undefined4 *)(param_1 + 0xc4) = param_2;
  uVar1 = FUN_00401370(0x36c);
  local_8 = 0;
  local_14 = 0;
  if (uVar1 != 0) {
    uVar1 = FUN_00628fd0();
    local_14 = uVar1;
  }
  local_8 = 0xffffffff;
  if (local_14 == 0) {
    ExceptionList = local_10;
    return uVar1 & 0xffffff00;
  }
  local_18 = param_2;
  FUN_00670620(local_24,&local_18);
  uVar1 = FUN_00627ed0(param_3);
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00603d60 @ 00603d60 (453 bytes) ---

undefined4 * __fastcall FUN_00603d60(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bf89c8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = &PTR_FUN_00c8ba34;
  *param_1 = &PTR_FUN_00c8bd0c;
  param_1[1] = &PTR_LAB_00c8bd08;
  local_8 = 1;
  uStack_7 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x400;
  FUN_0046d480(0x400);
  local_8 = 2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0x400;
  FUN_0046d480(0x400);
  local_8 = 3;
  FUN_009f6cb0(param_1 + 2,param_1 + 6);
  local_8 = 4;
  param_1[0x31] = 0xffffffff;
  param_1[0x32] = 0;
  FUN_00605950("CharaCollection");
  local_8 = 5;
  FUN_00605950("EffectColletion");
  local_8 = 6;
  iVar1 = FUN_00b28680();
  param_1[0x48] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x48] + 4) = param_1[0x48];
  *(undefined4 *)param_1[0x48] = param_1[0x48];
  *(undefined4 *)(param_1[0x48] + 8) = param_1[0x48];
  param_1[0x49] = 0;
  _local_8 = CONCAT31(uStack_7,7);
  FUN_005ec8c0();
  DAT_00d765d0 = &LAB_00604f80;
  DAT_00d765e0 = FUN_00630990;
  DAT_00d765d4 = &LAB_0062ebc0;
  DAT_00d765d8 = &LAB_0062ebd0;
  DAT_00d765dc = &DAT_00623860;
  DAT_00d765e4 = &LAB_00604f70;
  FUN_009ed270(FUN_00603220);
  if (DAT_00d75924 != 0) {
    FUN_004fe8f0(0,"Error Player ReNew","error.log","..\\CharacterMgr.cpp",0xab);
    if (DAT_00d75924 != 0) goto LAB_00603f01;
  }
  iVar1 = FUN_00401370(0x36c);
  local_8 = 8;
  if (iVar1 == 0) {
    DAT_00d75924 = 0;
  }
  else {
    DAT_00d75924 = FUN_00628fd0();
  }
  _local_8 = CONCAT31(uStack_7,7);
LAB_00603f01:
  FUN_00603420();
  FUN_00664460();
  FUN_0062ed20();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00603f30 @ 00603f30 (295 bytes) ---

void __fastcall FUN_00603f30(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8a4c;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00c8bd0c;
  param_1[1] = &PTR_LAB_00c8bd08;
  local_8 = 7;
  local_14 = param_1;
  FUN_00664ab0();
  if (DAT_00d76194 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76194)(1);
    DAT_00d76194 = (undefined4 *)0x0;
  }
  if (DAT_00d76a58 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d76a58)(1);
    DAT_00d76a58 = (undefined4 *)0x0;
  }
  if (DAT_00d75928 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d75928)(1);
    DAT_00d75928 = (undefined4 *)0x0;
  }
  FUN_006a2030(*(undefined4 *)(param_1[0x48] + 4));
  *(undefined4 *)(param_1[0x48] + 4) = param_1[0x48];
  param_1[0x49] = 0;
  *(undefined4 *)param_1[0x48] = param_1[0x48];
  *(undefined4 *)(param_1[0x48] + 8) = param_1[0x48];
  FUN_005f3160();
  param_1[0x32] = 0;
  if (DAT_00d75924 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d75924)(1);
    DAT_00d75924 = (undefined4 *)0x0;
  }
  FUN_00632840();
  FUN_009ee110();
  if (DAT_00d758ec != (undefined4 *)0x0) {
    (**(code **)*DAT_00d758ec)(1);
    DAT_00d758ec = (undefined4 *)0x0;
  }
  FUN_0061ad00();
  FUN_00678340();
  local_8 = CONCAT31(local_8._1_3_,6);
  FUN_006a33a0(local_1c,param_1 + 0x47,*(undefined4 *)param_1[0x48],param_1 + 0x47,
               (undefined4 *)param_1[0x48]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x48]);
}



// --- FUN_006040d0 @ 006040d0 (69 bytes) ---

void FUN_006040d0(void)

{
  int *piVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = DAT_00d75924;
  if ((-1 < *(int *)(DAT_00d7574c + 0xc4)) &&
     (piVar1 = (int *)FUN_00603010(*(int *)(DAT_00d7574c + 0xc4)), piVar1 == (int *)0x0)) {
    piVar1 = DAT_00d75924;
  }
                    /* WARNING: Could not recover jumptable at 0x00604113. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x20))();
  return;
}



// --- FUN_00604120 @ 00604120 (91 bytes) ---

undefined4 FUN_00604120(short param_1)

{
  int iVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  if (-1 < *(int *)(DAT_00d7574c + 0xc4)) {
    FUN_00603010(*(int *)(DAT_00d7574c + 0xc4));
  }
  iVar1 = FUN_00624c70((int)param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x2f0);
}



// --- FUN_00604180 @ 00604180 (69 bytes) ---

void FUN_00604180(short param_1)

{
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  if (-1 < *(int *)(DAT_00d7574c + 0xc4)) {
    FUN_00603010(*(int *)(DAT_00d7574c + 0xc4));
  }
  FUN_00624c70((int)param_1);
  return;
}



// --- FUN_006041d0 @ 006041d0 (51 bytes) ---

undefined4 FUN_006041d0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603010(param_1);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 8);
  }
  return 0;
}



// --- FUN_00604210 @ 00604210 (56 bytes) ---

undefined4 FUN_00604210(void)

{
  int iVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  if (-1 < *(int *)(DAT_00d7574c + 0xc4)) {
    iVar1 = FUN_00603010(*(int *)(DAT_00d7574c + 0xc4));
    if (iVar1 != 0) goto LAB_00604244;
  }
  iVar1 = DAT_00d75924;
LAB_00604244:
  return *(undefined4 *)(iVar1 + 8);
}



// --- FUN_00604250 @ 00604250 (40 bytes) ---

void FUN_00604250(undefined4 param_1)

{
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603010(param_1);
  return;
}



// --- FUN_00604280 @ 00604280 (53 bytes) ---

int FUN_00604280(void)

{
  int iVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  if ((-1 < *(int *)(DAT_00d7574c + 0xc4)) &&
     (iVar1 = FUN_00603010(*(int *)(DAT_00d7574c + 0xc4)), iVar1 != 0)) {
    return iVar1;
  }
  return DAT_00d75924;
}



// --- FUN_006042c0 @ 006042c0 (243 bytes) ---

void __fastcall FUN_006042c0(int param_1)

{
  int iVar1;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8a5e;
  local_10 = ExceptionList;
  DAT_00d715ac = "error.log";
  ExceptionList = &local_10;
  FUN_004fe9a0(&local_11,"[BEGIN FORCE RECYCLE]");
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0xc4) == 0) goto LAB_00604361;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  if (*(int *)(DAT_00d7574c + 0xc4) < 0) {
LAB_0060433f:
    iVar1 = DAT_00d75924;
  }
  else {
    iVar1 = FUN_00603010(*(int *)(DAT_00d7574c + 0xc4));
    if (iVar1 == 0) goto LAB_0060433f;
  }
  if ((*(int *)(iVar1 + 0xc) != 0) &&
     (local_18 = *(int *)(*(int *)(iVar1 + 0xc) + 4), local_18 != 0)) {
    FUN_00ba9d20(&local_18);
  }
LAB_00604361:
  FUN_009eea10(0,local_28);
  FUN_005f33b0();
  FUN_00605180();
  DAT_00d715ac = "error.log";
  FUN_004fe9a0(&local_12,"[END  FORCE RECYCLE]\n");
  if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_24);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006043c0 @ 006043c0 (685 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006043c0(float param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float local_94 [24];
  undefined4 local_34;
  int local_2c;
  int local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  float local_8;
  
  local_8 = param_1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  if (-1 < *(int *)(DAT_00d7574c + 0xc4)) {
    FUN_00603010();
  }
  FUN_006050e0();
  FUN_006a2030();
  *(int *)(*(int *)((int)param_1 + 0x120) + 4) = *(int *)((int)param_1 + 0x120);
  *(undefined4 *)((int)param_1 + 0x124) = 0;
  *(undefined4 *)*(undefined4 *)((int)param_1 + 0x120) = *(undefined4 *)((int)param_1 + 0x120);
  *(int *)(*(int *)((int)param_1 + 0x120) + 8) = *(int *)((int)param_1 + 0x120);
  iVar5 = 5;
  do {
    FUN_00468a10();
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  local_34 = 0x3f;
  piVar2 = (int *)FUN_00602e40();
  iVar5 = *piVar2;
  if (local_c != (int *)0x0) {
    LOCK();
    iVar1 = local_c[1] + -1;
    local_c[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_c + 4))();
    }
  }
  FUN_005784f0(iVar5 + 0xf0,iVar5 + 100);
  local_10 = **(int **)((int)local_8 + 0xd0);
  piVar2 = (int *)((int)local_8 + 0xcc);
  local_14 = (int)piVar2;
  local_c = piVar2;
  do {
    iVar5 = local_14;
    local_24 = *(int *)((int)piVar2 + 4);
    if ((local_14 == 0) || ((int *)local_14 != piVar2)) {
      FUN_004dd294();
    }
    if (local_10 == local_24) {
      return;
    }
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (local_10 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    local_20 = *(int **)(local_10 + 0x10);
    if (((local_20 != (int *)0x0) && (iVar5 = local_20[3], piVar2 = local_c, iVar5 != 0)) &&
       (*(int *)(iVar5 + 8) != 0)) {
      (**(code **)(*local_20 + 4))();
      fVar6 = (float10)FUN_00630920();
      if (param_2 != '\0') {
        fVar6 = (float10)*(float *)(*(int *)(iVar5 + 8) + 0x2c);
      }
      iVar1 = *(int *)(iVar5 + 8);
      uVar4 = 0;
      pfVar3 = local_94 + 1;
      do {
        fVar7 = ((float10)*pfVar3 * (float10)*(float *)(iVar1 + 0x24) +
                (float10)pfVar3[1] * (float10)*(float *)(iVar1 + 0x28) +
                (float10)pfVar3[-1] * (float10)*(float *)(iVar1 + 0x20)) - (float10)pfVar3[2];
        if (fVar7 < -fVar6 != (fVar7 == -fVar6)) break;
        uVar4 = uVar4 + 1;
        pfVar3 = pfVar3 + 4;
      } while (uVar4 < 6);
      piVar2 = local_c;
      if (uVar4 == 6) {
        FUN_006050e0();
        local_8 = *(float *)(iVar5 + 0x14) * _DAT_00c5fb14;
        iVar5 = __isnan((double)local_8);
        piVar2 = local_c;
        if (iVar5 == 0) {
          FUN_00605410(&local_1c,&local_8);
          iVar5 = *(int *)((int)param_1 + 0x120);
          if ((local_1c == 0) || (local_1c != (int)param_1 + 0x11c)) {
            FUN_004dd294();
          }
          if (local_18 != iVar5) {
            local_8 = local_8 + _DAT_00c4688c;
            FUN_00b36cd0();
            iVar5 = local_1c;
            local_2c = *(int *)((int)param_1 + 0x120);
            if ((local_1c == 0) || (local_1c != (int)param_1 + 0x11c)) {
              FUN_004dd294();
            }
            iVar1 = local_18;
            if (local_18 != local_2c) {
              if (iVar5 == 0) {
                FUN_004dd294();
              }
              if (iVar1 == *(int *)(iVar5 + 4)) {
                FUN_004dd294();
              }
              if (*(float *)(iVar1 + 0xc) < local_8 != (*(float *)(iVar1 + 0xc) == local_8)) {
                if (iVar1 == *(int *)(iVar5 + 4)) {
                  FUN_004dd294();
                }
                local_8 = ((*(float *)(iVar1 + 0xc) + local_8) - _DAT_00c4688c) * _DAT_00c468a4;
              }
            }
          }
          piVar2 = (int *)FUN_006058d0();
          *piVar2 = (int)local_20;
          piVar2 = local_c;
        }
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_00604670 @ 00604670 (105 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00604670(int param_1)

{
  if (*(char *)(*(int *)(DAT_00d71340 + 0x10) + 0x500) == '\0') {
    FUN_006042c0();
    if (-1 < *(int *)(param_1 + 0xc4)) {
      FUN_00603010(*(int *)(param_1 + 0xc4));
    }
    FUN_006680c0(_DAT_00c60448,_DAT_00c60448);
    FUN_006052b0(FUN_006034c0,0);
  }
  return;
}



// --- FUN_006046e0 @ 006046e0 (404 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006046e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  cVar4 = FUN_006642e0();
  if (cVar4 != '\0') {
    local_14 = param_1 + 0xcc;
    local_10 = **(int **)(param_1 + 0xd0);
    local_c = local_14;
    while( true ) {
      iVar3 = local_10;
      iVar2 = local_14;
      iVar1 = *(int *)(local_c + 4);
      if ((local_14 == 0) || (local_14 != local_c)) {
        FUN_004dd294();
      }
      if (iVar3 == iVar1) break;
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (iVar3 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      puVar5 = (undefined4 *)FUN_0062ed40();
      local_20 = *puVar5;
      local_8 = _DAT_00c4b1e8;
      local_1c = puVar5[1];
      local_18 = puVar5[2];
      uVar6 = 3;
      if (iVar3 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(*(int *)(iVar3 + 0x10) + 0xc) + 0x84) != 0) {
        if (iVar3 == *(int *)(iVar2 + 4)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(*(int *)(iVar3 + 0x10) + 0xc) + 0x84);
        local_20 = *(undefined4 *)(iVar1 + 0xc);
        local_1c = *(undefined4 *)(iVar1 + 0x10);
        local_18 = *(undefined4 *)(iVar1 + 0x14);
        if (iVar3 == *(int *)(iVar2 + 4)) {
          FUN_004dd294();
        }
        local_8 = *(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x10) + 0xc) + 0x84) + 0x18);
        if (iVar3 == *(int *)(iVar2 + 4)) {
          FUN_004dd294();
        }
        uVar6 = *(undefined2 *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x10) + 0xc) + 0x84) + 0x3a);
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      if (-1 < *(int *)(DAT_00d7574c + 0xc4)) {
        FUN_00603010(*(int *)(DAT_00d7574c + 0xc4));
      }
      cVar4 = FUN_0067eb70();
      if (cVar4 == '\0') {
        if (iVar3 == *(int *)(iVar2 + 4)) {
          FUN_004dd294();
        }
        FUN_00632130();
        if (iVar3 == *(int *)(iVar2 + 4)) {
          FUN_004dd294();
        }
        FUN_00632b80(&local_20,uVar6,0,local_8);
      }
      FUN_00b36cd0();
    }
    FUN_00664320();
  }
  return;
}



// --- FUN_00604880 @ 00604880 (31 bytes) ---

void __fastcall FUN_00604880(int param_1)

{
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  FUN_0061ad00();
  FUN_00678340();
  FUN_006042c0();
  return;
}



// --- FUN_006048a0 @ 006048a0 (476 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00604a41) */
/* WARNING: Removing unreachable block (ram,0x00604a47) */
/* WARNING: Removing unreachable block (ram,0x00604a4e) */
/* WARNING: Removing unreachable block (ram,0x00604a56) */
/* WARNING: Removing unreachable block (ram,0x00604a5e) */
/* WARNING: Removing unreachable block (ram,0x00604a6e) */
/* WARNING: Removing unreachable block (ram,0x00604a1a) */
/* WARNING: Removing unreachable block (ram,0x00604a24) */
/* WARNING: Removing unreachable block (ram,0x00604a65) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006048a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *local_28;
  float local_24;
  int local_20;
  float local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8a70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(param_1 + 0xc4) < 0) ||
     (ExceptionList = &local_10, local_20 = FUN_00603010(*(int *)(param_1 + 0xc4)), local_20 == 0))
  {
    local_20 = DAT_00d75924;
  }
  FUN_006043c0(0);
  if (*(uint *)(param_1 + 0x124) != 0) {
    local_18 = *(uint *)(param_1 + 0x124) & 0xffff;
    local_1c = _DAT_00c8bd4c;
    local_14 = 0;
    local_8 = 0;
    iVar1 = **(int **)(param_1 + 0x120);
    while( true ) {
      iVar2 = *(int *)(param_1 + 0x120);
      if (param_1 == -0x11c) {
        FUN_004dd294();
      }
      if (iVar1 == iVar2) break;
      if (param_1 == -0x11c) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(param_1 + 0x120)) {
        FUN_004dd294();
      }
      local_24 = *(float *)(iVar1 + 0xc);
      if (iVar1 == *(int *)(param_1 + 0x120)) {
        FUN_004dd294();
      }
      piVar3 = *(int **)(iVar1 + 0x10);
      local_28 = piVar3;
      cVar4 = FUN_00625ec0(piVar3);
      if ((((cVar4 != '\0') && ((*(byte *)(piVar3 + 6) & 5) == 0)) &&
          (cVar4 = (**(code **)(*piVar3 + 0x60))(), cVar4 != '\0')) &&
         ((*(byte *)(piVar3[7] + 0x40) & 1) == 0)) {
        if (piVar3[1] == param_2) {
          local_18 = local_14 + 1U & 0xffff;
        }
        if (local_1c < local_24 != (NAN(local_1c) || NAN(local_24))) {
          if (2 < (short)local_14) {
            ExceptionList = local_10;
            return 0;
          }
          if ((NAN(_DAT_00c8bd4c) || NAN(local_1c)) == (_DAT_00c8bd4c == local_1c)) {
            local_1c = _DAT_00c8bd44;
          }
          else {
            local_1c = _DAT_00c8bd48;
          }
        }
        local_14 = local_14 + 1;
        FUN_00ba9d20(&local_28);
      }
      FUN_00b36cd0();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00604a90 @ 00604a90 (1034 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00604a90(int *param_1,int *param_2)

{
  float fVar1;
  int *piVar2;
  undefined1 *puVar3;
  int *piVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  int *piStack_54;
  int *piStack_50;
  undefined1 **ppuStack_4c;
  undefined1 local_3c [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  undefined1 *local_20;
  float local_1c;
  float local_18;
  int local_14;
  int *local_10;
  int local_c;
  char local_5;
  
  ppuStack_4c = (undefined1 **)0x1;
  piStack_50 = (int *)0x604aa3;
  FUN_006043c0();
  if (DAT_00d7574c == 0) {
    ppuStack_4c = (undefined1 **)0x604ab1;
    FUN_005ef300();
  }
  ppuStack_4c = *(undefined1 ***)(DAT_00d7574c + 0xc4);
  if ((int)ppuStack_4c < 0) {
LAB_00604ad0:
    iVar7 = DAT_00d75924;
  }
  else {
    piStack_50 = (int *)0x604acc;
    iVar7 = FUN_00603010();
    if (iVar7 == 0) goto LAB_00604ad0;
  }
  piVar4 = DAT_00d77a44;
  local_24 = *(float *)(*(int *)(iVar7 + 0xc) + 0x14) * _DAT_00c5fb14;
  local_10 = (int *)0x0;
  local_18 = 0.0;
  if (DAT_00d77a44 < DAT_00d77a40) {
    ppuStack_4c = (undefined1 **)0x604b06;
    FUN_004dd294();
  }
  piVar2 = DAT_00d77a40;
  if (DAT_00d77a44 < DAT_00d77a40) {
    ppuStack_4c = (undefined1 **)0x604b21;
    FUN_004dd294();
  }
  ppuStack_4c = (undefined1 **)piVar4;
  piStack_50 = (int *)&DAT_00d77a3c;
  piStack_54 = piVar2;
  FUN_00605470(local_3c,&DAT_00d77a3c);
  if (DAT_00d7574c == 0) {
    ppuStack_4c = (undefined1 **)0x604b46;
    FUN_005ef300();
  }
  ppuStack_4c = *(undefined1 ***)(DAT_00d7574c + 0xc4);
  if (-1 < (int)ppuStack_4c) {
    piStack_50 = (int *)0x604b61;
    iVar7 = FUN_00603010();
    if (iVar7 != 0) goto LAB_00604b6a;
  }
  iVar7 = DAT_00d75924;
LAB_00604b6a:
  fVar1 = *(float *)(*(int *)(iVar7 + 0xc) + 0x2c);
  if (fVar1 == 0.0) {
    local_28 = *(int *)(local_14 + 0x120);
  }
  else {
    ppuStack_4c = (undefined1 **)&local_1c;
    *(undefined1 *)((int)fVar1 + 0x151) = 1;
    piStack_50 = (int *)0x604b8c;
    local_1c = fVar1;
    FUN_00ba9d20();
    local_28 = **(int **)(local_14 + 0x120);
  }
  local_34 = local_14 + 0x11c;
  local_30 = **(int **)(local_14 + 0x120);
  local_5 = '\0';
  local_2c = local_34;
  local_c = local_34;
  while( true ) {
    iVar9 = local_c;
    iVar8 = local_30;
    iVar7 = local_34;
    local_38 = *(int *)(local_c + 4);
    if ((local_34 == 0) || (local_34 != local_c)) {
      ppuStack_4c = (undefined1 **)0x604be5;
      FUN_004dd294();
    }
    piVar4 = local_10;
    if (iVar8 == local_38) break;
    if (iVar7 == 0) {
      ppuStack_4c = (undefined1 **)0x604bf7;
      FUN_004dd294();
    }
    if (iVar8 == *(int *)(iVar7 + 4)) {
      ppuStack_4c = (undefined1 **)0x604c01;
      FUN_004dd294();
    }
    local_1c = *(float *)(iVar8 + 0xc);
    if (iVar8 == *(int *)(iVar7 + 4)) {
      ppuStack_4c = (undefined1 **)0x604c11;
      FUN_004dd294();
    }
    piVar2 = *(int **)(iVar8 + 0x10);
    if ((piVar2[1] < 1800000000) && (1599999999 < piVar2[1])) {
      ppuStack_4c = (undefined1 **)0x604c2e;
      bVar5 = (**(code **)(*piVar2 + 4))();
      if ((bVar5 & 7) != 7) goto LAB_00604c39;
    }
    else {
LAB_00604c39:
      ppuStack_4c = (undefined1 **)0x604c42;
      iVar8 = (**(code **)(*piVar2 + 4))();
      if (iVar8 != 0xf) {
        puVar3 = *(undefined1 **)(piVar2[3] + 0x2c);
        if (puVar3 != (undefined1 *)0x0) {
          ppuStack_4c = &local_20;
          puVar3[0x151] = 1;
          piStack_50 = (int *)0x604c6d;
          local_20 = puVar3;
          FUN_00ba9d20();
          local_5 = puVar3[0x15c];
          local_28 = local_30;
          iVar9 = local_c;
          local_2c = iVar7;
          piVar4 = piVar2;
          if (local_5 != '\0') break;
        }
        piStack_50 = param_2;
        piStack_54 = param_1;
        ppuStack_4c = (undefined1 **)piVar2;
        cVar6 = FUN_00603360();
        if (cVar6 != '\0') {
          if (local_10 != (int *)0x0) {
            if (local_10[3] == 0) goto LAB_00604cdb;
            piStack_54 = *(int **)(local_10[3] + 8);
            ppuStack_4c = (undefined1 **)param_2;
            piStack_50 = param_1;
            local_20 = (undefined1 *)&piStack_54;
            if (piStack_54 != (int *)0x0) {
              LOCK();
              piStack_54[1] = piStack_54[1] + 1;
              UNLOCK();
            }
            cVar6 = FUN_009f5c40();
            iVar9 = local_c;
            piVar4 = local_10;
            if (cVar6 != '\0') break;
          }
          local_18 = local_1c;
          local_10 = piVar2;
        }
      }
    }
LAB_00604cdb:
    ppuStack_4c = (undefined1 **)0x604ce3;
    FUN_00b36cd0();
  }
LAB_00604cf7:
  do {
    local_10 = piVar4;
    iVar7 = *(int *)(iVar9 + 4);
    if ((local_2c == 0) || (local_2c != iVar9)) {
      ppuStack_4c = (undefined1 **)0x604d0a;
      FUN_004dd294();
    }
    piVar4 = local_10;
    if (local_28 == iVar7) {
      if (local_10 != (int *)0x0) {
        iVar7 = local_10[3];
        if (iVar7 == 0) {
          return (int *)0x0;
        }
        if (local_5 == '\0') {
          ppuStack_4c = (undefined1 **)0x604e26;
          ppuStack_4c = (undefined1 **)(**(code **)(*local_10 + 4))();
          piStack_50 = (int *)0x604e2e;
          fVar10 = (float10)FUN_00630920();
          fVar10 = fVar10 * (float10)_DAT_00c5fb14;
          if (((float10)local_18 - fVar10 < (float10)local_24) && ((float10)_DAT_00c5fb14 < fVar10))
          {
            ppuStack_4c = (undefined1 **)param_2;
            piStack_54 = *(int **)(iVar7 + 8);
            piStack_50 = param_1;
            if (piStack_54 != (int *)0x0) {
              LOCK();
              piStack_54[1] = piStack_54[1] + 1;
              UNLOCK();
            }
            cVar6 = FUN_009f5c40();
            if (cVar6 == '\0') {
              return (int *)0x0;
            }
          }
        }
        else if (*(int *)(iVar7 + 0x2c) != 0) {
          *(undefined1 *)(*(int *)(iVar7 + 0x2c) + 0x15d) = 1;
          return local_10;
        }
      }
      return piVar4;
    }
    if (local_2c == 0) {
      ppuStack_4c = (undefined1 **)0x604d1e;
      FUN_004dd294();
    }
    if (local_28 == *(int *)(local_2c + 4)) {
      ppuStack_4c = (undefined1 **)0x604d2e;
      FUN_004dd294();
    }
    piVar4 = *(int **)(local_28 + 0x10);
    if ((1799999999 < piVar4[1]) || (piVar4[1] < 1600000000)) {
LAB_00604d5f:
      puVar3 = *(undefined1 **)(piVar4[3] + 0x2c);
      if (puVar3 != (undefined1 *)0x0) {
        puVar3[0x151] = 1;
        piVar4 = DAT_00d77a44;
        local_20 = puVar3;
        if ((DAT_00d77a40 != (int *)0x0) &&
           ((uint)((int)DAT_00d77a44 - (int)DAT_00d77a40 >> 2) <
            (uint)(DAT_00d77a48 - (int)DAT_00d77a40 >> 2))) {
          *DAT_00d77a44 = (int)puVar3;
          DAT_00d77a44 = DAT_00d77a44 + 1;
          ppuStack_4c = (undefined1 **)0x604dac;
          FUN_00b36cd0();
          iVar9 = local_c;
          piVar4 = local_10;
          goto LAB_00604cf7;
        }
        if (DAT_00d77a44 < DAT_00d77a40) {
          ppuStack_4c = (undefined1 **)0x604dba;
          FUN_004dd294();
        }
        ppuStack_4c = &local_20;
        piStack_50 = piVar4;
        piStack_54 = (int *)&DAT_00d77a3c;
        FUN_006c7090(local_3c);
      }
      ppuStack_4c = (undefined1 **)0x604dd8;
      FUN_00b36cd0();
      iVar9 = local_c;
      piVar4 = local_10;
      goto LAB_00604cf7;
    }
    ppuStack_4c = (undefined1 **)0x604d4e;
    bVar5 = (**(code **)(*piVar4 + 4))();
    if ((bVar5 & 7) != 7) goto LAB_00604d5f;
    ppuStack_4c = (undefined1 **)0x604d5d;
    FUN_00b36cd0();
    iVar9 = local_c;
    piVar4 = local_10;
  } while( true );
}



// --- FUN_00604ea0 @ 00604ea0 (35 bytes) ---

undefined4 FUN_00604ea0(float *param_1,float *param_2)

{
  if (*param_1 < *param_2) {
    return 1;
  }
  return 0;
}



// --- FUN_00604ed0 @ 00604ed0 (29 bytes) ---

void FUN_00604ed0(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x15);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x15);
  }
  return;
}



// --- FUN_00604ef0 @ 00604ef0 (28 bytes) ---

void FUN_00604ef0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// --- FUN_00604f10 @ 00604f10 (7 bytes) ---

void __fastcall FUN_00604f10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c8bc7c;
  return;
}



// --- FUN_00604f20 @ 00604f20 (30 bytes) ---

bool __thiscall FUN_00604f20(int *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 4))();
  return param_2 == (uVar1 & param_2);
}



// --- FUN_00604f40 @ 00604f40 (31 bytes) ---

undefined4 * __thiscall FUN_00604f40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c8bc7c;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00604f90 @ 00604f90 (55 bytes) ---

undefined4 * __thiscall FUN_00604f90(int param_1,float *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar4 + 0x15);
  puVar2 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    if (*param_2 <= (float)puVar4[3]) {
      puVar3 = (undefined4 *)*puVar4;
    }
    else {
      puVar3 = (undefined4 *)puVar4[2];
      puVar4 = puVar2;
    }
    puVar2 = puVar4;
    puVar4 = puVar3;
    cVar1 = *(char *)((int)puVar3 + 0x15);
  }
  return puVar2;
}



// --- FUN_00604fd0 @ 00604fd0 (92 bytes) ---

undefined4 __thiscall FUN_00604fd0(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = *param_2;
  puVar2 = *(undefined4 **)(param_1[2] + (uVar1 % (uint)param_1[1]) * 4);
  puVar3 = (undefined4 *)(param_1[2] + (uVar1 % (uint)param_1[1]) * 4);
  if (puVar2 != (undefined4 *)0x0) {
    if (uVar1 == puVar2[1]) {
LAB_00604ff5:
      *puVar3 = *puVar2;
      (**(code **)(*param_1 + 8))(puVar2);
      param_1[3] = param_1[3] + -1;
      return 1;
    }
    puVar3 = puVar2;
    for (puVar2 = (undefined4 *)*puVar2; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2
        ) {
      if (uVar1 == puVar2[1]) goto LAB_00604ff5;
      puVar3 = puVar2;
    }
  }
  return 0;
}



// --- FUN_00605030 @ 00605030 (176 bytes) ---

int * __thiscall FUN_00605030(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  piVar5 = (int *)*param_2;
  piVar4 = (int *)FUN_00413100(piVar5 + 1);
  piVar1 = (int *)*param_4;
  if (piVar1 != (int *)piVar5[2]) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    piVar4 = (int *)piVar5[2];
    *param_4 = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      piVar4 = piVar4 + 1;
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
    }
  }
  if (*piVar5 != 0) {
    *param_2 = *piVar5;
    return piVar4;
  }
  uVar2 = *(uint *)(param_1 + 4);
  uVar6 = piVar5[1];
  piVar5 = (int *)(uVar6 / uVar2);
  uVar6 = uVar6 % uVar2 + 1;
  if (uVar6 < uVar2) {
    piVar5 = (int *)(*(int *)(param_1 + 8) + uVar6 * 4);
    do {
      if (*piVar5 != 0) {
        *param_2 = *piVar5;
        return piVar5;
      }
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar6 < uVar2);
  }
  *param_2 = 0;
  return piVar5;
}



// --- FUN_006050e0 @ 006050e0 (150 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006050e0(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = *(int *)(param_1 + 0x28);
  fVar3 = _DAT_00c49e5c;
  if (iVar1 != 0) {
    iVar2 = *(int *)(DAT_00d71340 + 0x18);
    fVar3 = *(float *)(iVar1 + 0x88) - *(float *)(iVar2 + 0x88);
    fVar4 = *(float *)(iVar1 + 0x8c) - *(float *)(iVar2 + 0x8c);
    fVar5 = *(float *)(iVar1 + 0x90) - *(float *)(iVar2 + 0x90);
    fVar3 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3);
  }
  *(float *)(param_1 + 0x14) = fVar3;
  if (*(float *)(param_1 + 0x30) < fVar3) {
    iVar1 = *(int *)(DAT_00d71340 + 0x18);
    iVar2 = *(int *)(param_1 + 8);
    fVar3 = *(float *)(iVar2 + 0x88) - *(float *)(iVar1 + 0x88);
    fVar4 = *(float *)(iVar2 + 0x8c) - *(float *)(iVar1 + 0x8c);
    fVar5 = *(float *)(iVar2 + 0x90) - *(float *)(iVar1 + 0x90);
    *(float *)(param_1 + 0x14) = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3);
  }
  return;
}



// --- FUN_00605180 @ 00605180 (298 bytes) ---

int * __fastcall FUN_00605180(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf8a90;
  uVar7 = 0;
  local_18 = 0;
  local_14 = (int *)0x0;
  uVar3 = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1[1] != 0) {
    piVar5 = (int *)param_1[2];
    do {
      if (*piVar5 != 0) {
        local_1c = (int *)((int *)param_1[2])[uVar3];
        piVar5 = local_1c;
        goto joined_r0x006051d9;
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < (uint)param_1[1]);
  }
  local_1c = (int *)0x0;
  piVar5 = local_1c;
joined_r0x006051d9:
  do {
    do {
      while( true ) {
        do {
          do {
            if (local_1c == (int *)0x0) {
              local_8 = (uint)local_8._1_3_ << 8;
              if (local_14 != (int *)0x0) {
                piVar6 = local_14 + 1;
                LOCK();
                iVar1 = *piVar6;
                piVar5 = (int *)*piVar6;
                *piVar6 = iVar1 + -1;
                UNLOCK();
                if (iVar1 + -1 == 0) {
                  piVar5 = (int *)(**(code **)(*local_14 + 4))();
                }
              }
              local_8 = 0xffffffff;
              if (uVar7 != 0) {
                uVar2 = *(undefined2 *)(uVar7 - 2);
                piVar5 = (int *)(uVar7 - 8);
                LOCK();
                iVar1 = *piVar5;
                *piVar5 = *piVar5 + -1;
                UNLOCK();
                if (iVar1 == 2) {
                  FUN_00401000();
                  piVar5 = (int *)FUN_00455030(uVar7,uVar2);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
              ExceptionList = local_10;
              return piVar5;
            }
            FUN_00605030(&local_1c,&local_18,&local_14);
            uVar7 = local_18;
            piVar5 = local_14;
          } while (local_14[1] != 2);
          piVar4 = *(int **)(param_1[2] + (local_18 % (uint)param_1[1]) * 4);
          piVar6 = (int *)(param_1[2] + (local_18 % (uint)param_1[1]) * 4);
          piVar5 = piVar4;
        } while (piVar4 == (int *)0x0);
        if (local_18 != piVar4[1]) break;
LAB_00605234:
        *piVar6 = *piVar4;
        piVar5 = (int *)(**(code **)(*param_1 + 8))(piVar4);
        param_1[3] = param_1[3] + -1;
      }
      piVar5 = (int *)*piVar4;
      piVar6 = piVar4;
    } while (piVar5 == (int *)0x0);
    do {
      piVar4 = piVar5;
      if (local_18 == piVar4[1]) goto LAB_00605234;
      piVar5 = (int *)*piVar4;
      piVar6 = piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
    piVar5 = (int *)0x0;
  } while( true );
}




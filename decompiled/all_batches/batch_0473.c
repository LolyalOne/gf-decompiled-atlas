// === GrandFantasia.exe FULL DECOMPILE batch_0473.c (funcs 18881..18920 / 52225) ===

// --- FUN_00906f50 @ 00906f50 (30 bytes) ---

undefined4 __thiscall FUN_00906f50(undefined4 param_1,byte param_2)

{
  FUN_006837c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00906f80 @ 00906f80 (46 bytes) ---

undefined4 * __thiscall FUN_00906f80(undefined4 *param_1,byte param_2)

{
  *param_1 = CIsleMineralWnd::CReapMineralWnd::vftable;
  DAT_00d7777c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00906fc0 @ 00906fc0 (46 bytes) ---

undefined4 * __thiscall FUN_00906fc0(undefined4 *param_1,byte param_2)

{
  *param_1 = CIslePlantWnd::CReapWnd::vftable;
  DAT_00d77784 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00907000 @ 00907000 (46 bytes) ---

undefined4 * __thiscall FUN_00907000(undefined4 *param_1,byte param_2)

{
  *param_1 = CIsleCattleWnd::CReapWnd::vftable;
  DAT_00d7778c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00907040 @ 00907040 (71 bytes) ---

int __thiscall FUN_00907040(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 0xcc) == 0) ||
     ((uint)((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0xc) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 0xcc) + param_2 * 0xc;
}



// --- FUN_00907090 @ 00907090 (30 bytes) ---

undefined4 __thiscall FUN_00907090(undefined4 param_1,byte param_2)

{
  FUN_008fed00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009070c0 @ 009070c0 (30 bytes) ---

undefined4 __thiscall FUN_009070c0(undefined4 param_1,byte param_2)

{
  FUN_008ff4c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009070f0 @ 009070f0 (30 bytes) ---

undefined4 __thiscall FUN_009070f0(undefined4 param_1,byte param_2)

{
  FUN_008ff910();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00907120 @ 00907120 (30 bytes) ---

undefined4 __thiscall FUN_00907120(undefined4 param_1,byte param_2)

{
  FUN_00900060();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00907150 @ 00907150 (58 bytes) ---

char __thiscall FUN_00907150(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return '\0';
  }
  cVar1 = (**(code **)(*param_1 + 0xb0))();
  if (cVar1 != '\0') {
    FUN_009bfcb0();
  }
  return cVar1;
}



// --- FUN_00907190 @ 00907190 (13 bytes) ---

void __fastcall FUN_00907190(int *param_1)

{
  (**(code **)(*param_1 + 200))();
  return;
}



// --- FUN_009071a0 @ 009071a0 (52 bytes) ---

uint __thiscall
FUN_009071a0(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  
  if (param_3 - 40000 < 0x10) {
    uVar1 = (**(code **)(*param_1 + 0xcc))(param_3 + 0x63c0,param_5 + 0x24);
    return uVar1;
  }
  return param_3 & 0xffffff00;
}



// --- FUN_009071e0 @ 009071e0 (24 bytes) ---

undefined4 __fastcall FUN_009071e0(int param_1)

{
  if ((*(short *)(param_1 + 0x4a) != 8) && (*(short *)(param_1 + 0x4a) != 0)) {
    return 0;
  }
  return 1;
}



// --- FUN_00907200 @ 00907200 (221 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00907200(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_14;
  
  FUN_00605bf0();
  FUN_00621aa0();
  iVar2 = *(int *)(param_1 + 0x4c);
  sVar1 = *(short *)(param_1 + 0x4a);
  FUN_00605bf0();
  FUN_00621aa0();
  iVar5 = FUN_004dcc30();
  iVar5 = iVar5 + *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(*(short *)(param_1 + 0x48) * 0x34 + 0x48 + *(int *)(param_1 + 0x34));
  if (iVar3 < iVar5) {
    iVar5 = iVar3;
  }
  fVar6 = (float10)iVar3 - (float10)iVar5;
  if (iVar2 != 0) {
    fVar6 = fVar6 / extraout_ST0;
  }
  fVar4 = (float10)0;
  fVar7 = fVar4;
  if (((NAN(fVar4) || NAN((float10)*(double *)(&DAT_00ca9288 + sVar1 * 8))) ==
       (fVar4 == (float10)*(double *)(&DAT_00ca9288 + sVar1 * 8))) &&
     (fVar7 = fVar6 / (float10)*(double *)(&DAT_00ca9288 + sVar1 * 8),
     fVar7 < fVar4 != (fVar7 == fVar4))) {
    fVar7 = fVar4;
  }
  local_14 = (undefined4)(longlong)ROUND(fVar7);
  return local_14;
}



// --- FUN_009072e0 @ 009072e0 (193 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_009072e0(int param_1)

{
  double dVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  double local_18;
  double local_10;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((short)*(char *)(iVar2 + 0x26) <= *(short *)(param_1 + 0x48)) {
    return (float10)_PTR_00c9c618;
  }
  local_18 = (double)*(int *)(*(short *)(param_1 + 0x48) * 0x34 + 0x48 + iVar2);
  local_10 = (double)*(int *)(param_1 + 0x28);
  if (0 < *(short *)(param_1 + 0x48)) {
    dVar1 = (double)*(int *)(*(short *)(param_1 + 0x48) * 0x34 + 0x14 + iVar2);
    local_18 = local_18 - dVar1;
    local_10 = local_10 - dVar1;
  }
  FUN_00605bf0();
  iVar2 = FUN_00621aa0();
  iVar2 = iVar2 - *(int *)(param_1 + 0x30);
  fVar3 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + (float10)_DAT_00c45500;
  }
  fVar4 = (((float10)*(int *)(param_1 + 0x4c) + (float10)_DAT_00c9c660) * (float10)_DAT_00c9c658 *
           (float10)*(double *)(&DAT_00ca9288 + *(short *)(param_1 + 0x4a) * 8) * fVar3 +
          (float10)local_10) / ((float10)local_18 * (float10)_DAT_00c9c620);
  fVar3 = (float10)_PTR_00c9c618;
  if (fVar3 < fVar4 == (fVar3 == fVar4)) {
    return fVar4;
  }
  return fVar3;
}



// --- FUN_009073b0 @ 009073b0 (40 bytes) ---

int __fastcall FUN_009073b0(int param_1)

{
  int iVar1;
  
  FUN_00605bf0();
  iVar1 = FUN_00621aa0();
  iVar1 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x50) * (iVar1 - *(int *)(param_1 + 0x30));
  if (iVar1 < *(int *)(param_1 + 0x54)) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}



// --- FUN_009073e0 @ 009073e0 (253 bytes) ---

byte __fastcall FUN_009073e0(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  bVar1 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x2ef2,"..\\IsleFarmWnd.cpp");
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x2ef3,"..\\IsleFarmWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e22,0x2ef4,"..\\IsleFarmWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),21000,0x2ef5,"..\\IsleFarmWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5209,0x2ef6,"..\\IsleFarmWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520a,0x2dc5,"..\\IsleFarmWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520b,0x2ef8,"..\\IsleFarmWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520c,0x2ef9,"..\\IsleFarmWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520d,0x2dc8,"..\\IsleFarmWnd.cpp");
  return bVar9 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8;
}



// --- FUN_009074e0 @ 009074e0 (6 bytes) ---

undefined4 FUN_009074e0(void)

{
  return 0x2ef7;
}



// --- FUN_009074f0 @ 009074f0 (6 bytes) ---

undefined4 FUN_009074f0(void)

{
  return 0xb4;
}



// --- FUN_00907500 @ 00907500 (11 bytes) ---

bool __fastcall FUN_00907500(int param_1)

{
  return *(short *)(param_1 + 0x4a) == 8;
}



// --- FUN_00907510 @ 00907510 (253 bytes) ---

byte __fastcall FUN_00907510(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  bVar1 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x2f97,"..\\IsleFarmWnd.cpp");
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x2f98,"..\\IsleFarmWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e22,0x2f99,"..\\IsleFarmWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),21000,0x2f9a,"..\\IsleFarmWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5209,0x2f9b,"..\\IsleFarmWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520a,0x2f9c,"..\\IsleFarmWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520b,0x2f9d,"..\\IsleFarmWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520c,0x2f9e,"..\\IsleFarmWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520d,0x2f9f,"..\\IsleFarmWnd.cpp");
  return bVar9 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8;
}



// --- FUN_00907610 @ 00907610 (6 bytes) ---

undefined4 FUN_00907610(void)

{
  return 0x2faa;
}



// --- FUN_00907620 @ 00907620 (6 bytes) ---

undefined4 FUN_00907620(void)

{
  return 0xb6;
}



// --- FUN_00907630 @ 00907630 (11 bytes) ---

bool __fastcall FUN_00907630(int param_1)

{
  return *(short *)(param_1 + 0x4a) == 8;
}



// --- FUN_00907640 @ 00907640 (221 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00907640(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_14;
  
  FUN_00605bf0();
  FUN_00621aa0();
  iVar2 = *(int *)(param_1 + 0x4c);
  sVar1 = *(short *)(param_1 + 0x4a);
  FUN_00605bf0();
  FUN_00621aa0();
  iVar5 = FUN_004dcc30();
  iVar5 = iVar5 + *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(*(short *)(param_1 + 0x48) * 0x34 + 0x48 + *(int *)(param_1 + 0x34));
  if (iVar3 < iVar5) {
    iVar5 = iVar3;
  }
  fVar6 = (float10)iVar3 - (float10)iVar5;
  if (iVar2 != 0) {
    fVar6 = fVar6 / extraout_ST0;
  }
  fVar4 = (float10)0;
  fVar7 = fVar4;
  if (((NAN(fVar4) || NAN((float10)*(double *)(&DAT_00ca9308 + sVar1 * 8))) ==
       (fVar4 == (float10)*(double *)(&DAT_00ca9308 + sVar1 * 8))) &&
     (fVar7 = fVar6 / (float10)*(double *)(&DAT_00ca9308 + sVar1 * 8),
     fVar7 < fVar4 != (fVar7 == fVar4))) {
    fVar7 = fVar4;
  }
  local_14 = (undefined4)(longlong)ROUND(fVar7);
  return local_14;
}



// --- FUN_00907720 @ 00907720 (193 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00907720(int param_1)

{
  double dVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  double local_18;
  double local_10;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((short)*(char *)(iVar2 + 0x26) <= *(short *)(param_1 + 0x48)) {
    return (float10)_PTR_00c9c618;
  }
  local_18 = (double)*(int *)(*(short *)(param_1 + 0x48) * 0x34 + 0x48 + iVar2);
  local_10 = (double)*(int *)(param_1 + 0x28);
  if (0 < *(short *)(param_1 + 0x48)) {
    dVar1 = (double)*(int *)(*(short *)(param_1 + 0x48) * 0x34 + 0x14 + iVar2);
    local_18 = local_18 - dVar1;
    local_10 = local_10 - dVar1;
  }
  FUN_00605bf0();
  iVar2 = FUN_00621aa0();
  iVar2 = iVar2 - *(int *)(param_1 + 0x30);
  fVar3 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + (float10)_DAT_00c45500;
  }
  fVar4 = (((float10)*(int *)(param_1 + 0x4c) + (float10)_DAT_00c9c660) * (float10)_DAT_00c9c658 *
           (float10)*(double *)(&DAT_00ca9308 + *(short *)(param_1 + 0x4a) * 8) * fVar3 +
          (float10)local_10) / ((float10)local_18 * (float10)_DAT_00c9c620);
  fVar3 = (float10)_PTR_00c9c618;
  if (fVar3 < fVar4 == (fVar3 == fVar4)) {
    return fVar4;
  }
  return fVar3;
}



// --- FUN_009077f0 @ 009077f0 (52 bytes) ---

int __fastcall FUN_009077f0(int param_1)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x4a) == 7) {
    return *(int *)(param_1 + 0x2c);
  }
  FUN_00605bf0();
  iVar1 = FUN_00621aa0();
  iVar1 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x50) * (iVar1 - *(int *)(param_1 + 0x30));
  if (iVar1 < *(int *)(param_1 + 0x54)) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}



// --- FUN_00907830 @ 00907830 (253 bytes) ---

byte __fastcall FUN_00907830(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  bVar1 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x309e,"..\\IsleFarmWnd.cpp");
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x2dc1,"..\\IsleFarmWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e22,0x2dc2,"..\\IsleFarmWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),21000,0x2dc3,"..\\IsleFarmWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5209,0x2dc4,"..\\IsleFarmWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520a,0x2dc5,"..\\IsleFarmWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520b,0x2dc6,"..\\IsleFarmWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520c,0x2dc7,"..\\IsleFarmWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520d,0x2dc8,"..\\IsleFarmWnd.cpp");
  return bVar9 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8;
}



// --- FUN_00907930 @ 00907930 (6 bytes) ---

undefined4 FUN_00907930(void)

{
  return 0x30a4;
}



// --- FUN_00907940 @ 00907940 (6 bytes) ---

undefined4 FUN_00907940(void)

{
  return 0xc0;
}



// --- FUN_00907950 @ 00907950 (24 bytes) ---

undefined4 __fastcall FUN_00907950(int param_1)

{
  if ((*(short *)(param_1 + 0x4a) != 8) && (*(short *)(param_1 + 0x4a) != 0)) {
    return 0;
  }
  return 1;
}



// --- FUN_00907970 @ 00907970 (221 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00907970(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  int iVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_14;
  
  FUN_00605bf0();
  FUN_00621aa0();
  iVar2 = *(int *)(param_1 + 0x4c);
  sVar1 = *(short *)(param_1 + 0x4a);
  FUN_00605bf0();
  FUN_00621aa0();
  iVar5 = FUN_004dcc30();
  iVar5 = iVar5 + *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(*(short *)(param_1 + 0x48) * 0x34 + 0x48 + *(int *)(param_1 + 0x34));
  if (iVar3 < iVar5) {
    iVar5 = iVar3;
  }
  fVar6 = (float10)iVar3 - (float10)iVar5;
  if (iVar2 != 0) {
    fVar6 = fVar6 / extraout_ST0;
  }
  fVar4 = (float10)0;
  fVar7 = fVar4;
  if (((NAN(fVar4) || NAN((float10)*(double *)(&DAT_00ca9348 + sVar1 * 8))) ==
       (fVar4 == (float10)*(double *)(&DAT_00ca9348 + sVar1 * 8))) &&
     (fVar7 = fVar6 / (float10)*(double *)(&DAT_00ca9348 + sVar1 * 8),
     fVar7 < fVar4 != (fVar7 == fVar4))) {
    fVar7 = fVar4;
  }
  local_14 = (undefined4)(longlong)ROUND(fVar7);
  return local_14;
}



// --- FUN_00907a50 @ 00907a50 (193 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00907a50(int param_1)

{
  double dVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  double local_18;
  double local_10;
  
  iVar2 = *(int *)(param_1 + 0x34);
  if ((short)*(char *)(iVar2 + 0x26) <= *(short *)(param_1 + 0x48)) {
    return (float10)_PTR_00c9c618;
  }
  local_18 = (double)*(int *)(*(short *)(param_1 + 0x48) * 0x34 + 0x48 + iVar2);
  local_10 = (double)*(int *)(param_1 + 0x28);
  if (0 < *(short *)(param_1 + 0x48)) {
    dVar1 = (double)*(int *)(*(short *)(param_1 + 0x48) * 0x34 + 0x14 + iVar2);
    local_18 = local_18 - dVar1;
    local_10 = local_10 - dVar1;
  }
  FUN_00605bf0();
  iVar2 = FUN_00621aa0();
  iVar2 = iVar2 - *(int *)(param_1 + 0x30);
  fVar3 = (float10)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + (float10)_DAT_00c45500;
  }
  fVar4 = (((float10)*(int *)(param_1 + 0x4c) + (float10)_DAT_00c9c660) * (float10)_DAT_00c9c658 *
           (float10)*(double *)(&DAT_00ca9348 + *(short *)(param_1 + 0x4a) * 8) * fVar3 +
          (float10)local_10) / ((float10)local_18 * (float10)_DAT_00c9c620);
  fVar3 = (float10)_PTR_00c9c618;
  if (fVar3 < fVar4 == (fVar3 == fVar4)) {
    return fVar4;
  }
  return fVar3;
}



// --- FUN_00907b20 @ 00907b20 (40 bytes) ---

int __fastcall FUN_00907b20(int param_1)

{
  int iVar1;
  
  FUN_00605bf0();
  iVar1 = FUN_00621aa0();
  iVar1 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x50) * (iVar1 - *(int *)(param_1 + 0x30));
  if (iVar1 < *(int *)(param_1 + 0x54)) {
    iVar1 = *(int *)(param_1 + 0x54);
  }
  return iVar1;
}



// --- FUN_00907b50 @ 00907b50 (30 bytes) ---

bool __fastcall FUN_00907b50(int param_1)

{
  uint uVar1;
  
  FUN_00605bf0();
  uVar1 = FUN_00621aa0();
  return *(int *)(param_1 + 0x5c) + 10U <= uVar1;
}



// --- FUN_00907b70 @ 00907b70 (253 bytes) ---

byte __fastcall FUN_00907b70(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  bVar1 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x308a,"..\\IsleFarmWnd.cpp");
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x308b,"..\\IsleFarmWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e22,0x308c,"..\\IsleFarmWnd.cpp");
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),21000,0x308d,"..\\IsleFarmWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5209,0x308e,"..\\IsleFarmWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520a,0x308f,"..\\IsleFarmWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520b,0x3090,"..\\IsleFarmWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520c,0x3091,"..\\IsleFarmWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520d,0x3092,"..\\IsleFarmWnd.cpp");
  return bVar9 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8;
}



// --- FUN_00907c70 @ 00907c70 (6 bytes) ---

undefined4 FUN_00907c70(void)

{
  return 0x30a2;
}



// --- FUN_00907c80 @ 00907c80 (6 bytes) ---

undefined4 FUN_00907c80(void)

{
  return 0xc1;
}



// --- FUN_00907c90 @ 00907c90 (204 bytes) ---

undefined4 __thiscall FUN_00907c90(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 30000) {
    uVar2 = (**(code **)(*param_1 + 0xb4))();
    local_14 = (**(code **)(*param_1 + 0xac))();
    local_18 = 0xd8;
    local_10 = uVar2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
  }
  else {
    if (iVar1 == 0x7531) {
      local_c = 0x3ea;
      local_8 = 1;
      iVar1 = *DAT_00d76b9c;
      uVar2 = (**(code **)(*param_1 + 0xac))(&local_c);
      (**(code **)(iVar1 + 0x10))(uVar2);
      return 1;
    }
    if (iVar1 - 40000U < 0x10) {
      (**(code **)(*param_1 + 0xb8))(iVar1 + 0x63c0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00907d60 @ 00907d60 (45 bytes) ---

undefined4 __thiscall FUN_00907d60(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 - 40000U < 0x10) {
    (**(code **)(*param_1 + 0xbc))(iVar1 + 0x63c0);
  }
  return 1;
}




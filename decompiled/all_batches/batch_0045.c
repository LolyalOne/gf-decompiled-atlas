// === GrandFantasia.exe FULL DECOMPILE batch_0045.c (funcs 1761..1800 / 52225) ===

// --- FUN_0044fa10 @ 0044fa10 (263 bytes) ---

uint FUN_0044fa10(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  pfVar3 = (float *)param_2[2];
  local_14 = (pfVar3[2] - pfVar1[2]) * (pfVar2[1] - pfVar1[1]) -
             (pfVar3[1] - pfVar1[1]) * (pfVar2[2] - pfVar1[2]);
  local_10 = (*pfVar3 - *pfVar1) * (pfVar2[2] - pfVar1[2]) -
             (pfVar3[2] - pfVar1[2]) * (*pfVar2 - *pfVar1);
  local_c = (pfVar3[1] - pfVar1[1]) * (*pfVar2 - *pfVar1) -
            (*pfVar3 - *pfVar1) * (pfVar2[1] - pfVar1[1]);
  local_8 = local_14 * *pfVar1 + local_c * pfVar1[2] + pfVar1[1] * local_10;
  uVar4 = FUN_0044f6b0(*param_1,param_1[1],param_2,&local_14,local_8,param_3,param_4,param_5,param_6
                      );
  uVar5 = FUN_0044f6b0(*param_1,param_1[2],param_2,&local_14,local_8,param_3,param_4,param_5,param_6
                      );
  uVar6 = FUN_0044f6b0(param_1[1],param_1[2],param_2,&local_14,local_8,param_3,param_4,param_5,
                       param_6);
  return uVar6 | uVar4 | uVar5;
}



// --- FUN_0044fb20 @ 0044fb20 (527 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0044fb20(float param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  iVar4 = *(int *)((int)param_2 + 0x7c);
  iVar5 = *(int *)((int)param_1 + 0x7c);
  local_8 = *(undefined4 *)(iVar5 + 4);
  pfVar7 = (float *)(iVar4 + 0x10);
  iVar6 = (int)param_2 + 0x8c;
  local_c = (int)param_1 + 0x8c;
  param_1 = _DAT_00c49e5c;
  local_34 = *(float *)(iVar5 + 0x10) - *pfVar7;
  local_30 = *(float *)(iVar5 + 0x14) - *(float *)(iVar4 + 0x14);
  local_2c = *(float *)(iVar5 + 0x18) - *(float *)(iVar4 + 0x18);
  local_1c = local_34;
  local_18 = local_30;
  local_14 = local_2c;
  local_10 = FUN_0044fa10(local_c,iVar6,&local_1c,local_8,&param_1,&local_28);
  param_2 = _DAT_00c49e5c;
  local_34 = *pfVar7 - *(float *)(iVar5 + 0x10);
  local_30 = *(float *)(iVar4 + 0x14) - *(float *)(iVar5 + 0x14);
  local_2c = *(float *)(iVar4 + 0x18) - *(float *)(iVar5 + 0x18);
  local_1c = local_34;
  local_18 = local_30;
  local_14 = local_2c;
  iVar6 = FUN_0044fa10(iVar6,local_c,&local_1c,local_8,&param_2,&local_34);
  if (local_10 == 0) {
    if (iVar6 == 0) {
      return 0;
    }
    *param_3 = param_2;
    fVar3 = *(float *)(iVar5 + 0x10);
    fVar2 = *(float *)(iVar5 + 0x14);
    fVar1 = *(float *)(iVar5 + 0x18);
  }
  else {
    if (iVar6 == 0) {
      *param_3 = param_1;
      fVar1 = *(float *)(iVar4 + 0x14);
      fVar2 = *(float *)(iVar4 + 0x18);
      *param_4 = *pfVar7 * param_1 + local_28;
      param_4[1] = fVar1 * param_1 + local_24;
      param_4[2] = fVar2 * param_1 + local_20;
      return 1;
    }
    if (param_1 < param_2 != (param_1 == param_2)) {
      *param_3 = param_1;
      fVar1 = *(float *)(iVar4 + 0x14);
      fVar2 = *(float *)(iVar4 + 0x18);
      *param_4 = local_28 + *pfVar7 * param_1;
      param_4[1] = fVar1 * param_1 + local_24;
      param_4[2] = fVar2 * param_1 + local_20;
      return 1;
    }
    *param_3 = param_2;
    fVar3 = *(float *)(iVar5 + 0x10);
    fVar2 = *(float *)(iVar5 + 0x14);
    fVar1 = *(float *)(iVar5 + 0x18);
  }
  local_24 = param_2 * fVar2 + local_30;
  local_28 = local_34 + fVar3 * param_2;
  *param_4 = local_28;
  param_4[1] = local_24;
  param_4[2] = fVar1 * param_2 + local_2c;
  return 1;
}



// --- FUN_0044fd30 @ 0044fd30 (152 bytes) ---

undefined4 __thiscall
FUN_0044fd30(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined1 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined1 local_30 [12];
  undefined1 local_24 [12];
  undefined1 local_18 [12];
  int local_c;
  int local_8;
  
  local_40 = param_4;
  local_3c = param_5;
  local_c = 0;
  local_8 = 0;
  local_44 = param_3;
  local_38 = param_6;
  iVar1 = FUN_0044fb20(param_1,param_2,local_34,local_30);
  if (iVar1 != 0) {
    *param_7 = 1;
    local_c = param_1 + 0x8c;
    local_8 = param_2 + 0x8c;
    FUN_00454c00(local_30,local_24);
    FUN_00454c00(local_30,local_18);
    uVar2 = FUN_00450f30(&local_44);
    return uVar2;
  }
  return 0;
}



// --- FUN_0044fdd0 @ 0044fdd0 (247 bytes) ---

undefined4 __thiscall
FUN_0044fdd0(int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            int param_7,int param_8)

{
  char cVar1;
  int iVar2;
  
  if (param_7 != param_1[0x22]) {
    FUN_00451840(param_3 + 100);
    param_1[0x22] = param_7;
  }
  if (param_8 != param_2[0x22]) {
    FUN_00451840(param_4 + 100);
    param_2[0x22] = param_8;
  }
  iVar2 = FUN_00451920(param_2 + 1);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = (**(code **)(*param_2 + 4))();
  if (((cVar1 == '\0') && (param_6 != 0)) && ((param_2[0x20] != 0 || (param_2[0x21] != 0)))) {
    cVar1 = (**(code **)(*param_1 + 8))
                      (param_2[0x20],param_3,param_4,param_5,param_6 + -1,param_7,param_8);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 8))
                        (param_2[0x21],param_3,param_4,param_5,param_6 + -1,param_7,param_8);
      if (cVar1 == '\0') {
        return 0;
      }
    }
    return 1;
  }
  return 1;
}



// --- FUN_0044fed0 @ 0044fed0 (376 bytes) ---

uint __thiscall
FUN_0044fed0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6
            ,int param_7,int param_8,int param_9,int param_10,undefined4 param_11)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  if (param_9 != param_1[0x22]) {
    FUN_00451840(param_5 + 100);
    param_1[0x22] = param_9;
  }
  if (param_10 != param_2[0x22]) {
    FUN_00451840(param_6 + 100);
    param_2[0x22] = param_10;
  }
  iVar2 = FUN_00451920(param_2 + 1);
  if (iVar2 == 0) {
    return 0;
  }
  cVar1 = (**(code **)(*param_2 + 4))();
  if (cVar1 == '\0') {
    if ((param_8 == 0) || ((param_2[0x20] == 0 && (param_2[0x21] == 0)))) {
      uVar3 = FUN_00451000(param_2,param_3,param_4,param_5,param_6,param_11);
      return uVar3;
    }
    uVar3 = (**(code **)(*param_1 + 0xc))
                      (param_2[0x20],param_3,param_4,param_5,param_6,param_7,param_8 + -1,param_9,
                       param_10,param_11);
    if ((int)uVar3 < 1) {
      uVar3 = (**(code **)(*param_1 + 0xc))
                        (param_2[0x21],param_3,param_4,param_5,param_6,param_7,param_8 + -1,param_9,
                         param_10,param_11);
      return uVar3 & ((int)uVar3 < 1) - 1;
    }
  }
  else {
    if ((param_7 < 0) && (param_8 < 0)) {
      uVar3 = FUN_0044fd30(param_2,param_3,param_4,param_5,param_6,param_11);
      return uVar3;
    }
    uVar3 = FUN_00451000(param_2,param_3,param_4,param_5,param_6,param_11);
  }
  return uVar3;
}



// --- FUN_00450050 @ 00450050 (96 bytes) ---

void __thiscall FUN_00450050(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != param_2) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *param_1 = (int)param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[1] = 0;
  }
  return;
}



// --- FUN_004500b0 @ 004500b0 (164 bytes) ---

undefined4 * __thiscall FUN_004500b0(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  
  if (*(uint *)(param_1 + 0x10) < (uint)*(ushort *)(param_1 + 10)) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + *(uint *)(param_1 + 0x10) * 4);
    FUN_00450050(param_2);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    return puVar2;
  }
  puVar2 = (undefined4 *)FUN_004d95b0(0x44);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    FUN_00450050(param_2);
  }
  uVar1 = *(ushort *)(param_1 + 10);
  param_2 = puVar2;
  if (*(ushort *)(param_1 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(param_1 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return puVar2;
}



// --- FUN_00450160 @ 00450160 (289 bytes) ---

undefined4 __thiscall
FUN_00450160(int param_1,undefined4 param_2,undefined4 param_3,int param_4,char *param_5,int param_6
            ,int param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  float local_10;
  float local_c;
  float local_8;
  
  iVar4 = param_7;
  iVar6 = param_6;
  if (param_7 != *(int *)(param_1 + 0x88)) {
    FUN_00451840(param_6 + 100);
    *(int *)(param_1 + 0x88) = iVar4;
  }
  iVar4 = param_4;
  param_7 = 0;
  cVar5 = FUN_0044e630(param_2,param_3,*(undefined4 *)(param_1 + 0x8c),
                       *(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x94),
                       *(undefined1 *)(param_4 + 0x14),&local_10,&param_7,&param_4,&param_6);
  *param_5 = cVar5;
  if (cVar5 != '\0') {
    iVar6 = FUN_004500b0(iVar6);
    *(int *)(iVar6 + 0x14) = param_7;
    *(float *)(iVar6 + 8) = local_10;
    *(float *)(iVar6 + 0xc) = local_c;
    *(float *)(iVar6 + 0x10) = local_8;
    if (*(char *)(iVar4 + 0x35) != '\0') {
      pfVar1 = *(float **)(param_1 + 0x8c);
      pfVar2 = *(float **)(param_1 + 0x90);
      pfVar3 = *(float **)(param_1 + 0x94);
      local_10 = (pfVar3[2] - pfVar1[2]) * (pfVar2[1] - pfVar1[1]) -
                 (pfVar2[2] - pfVar1[2]) * (pfVar3[1] - pfVar1[1]);
      local_c = (*pfVar3 - *pfVar1) * (pfVar2[2] - pfVar1[2]) -
                (pfVar3[2] - pfVar1[2]) * (*pfVar2 - *pfVar1);
      local_8 = (pfVar3[1] - pfVar1[1]) * (*pfVar2 - *pfVar1) -
                (*pfVar3 - *pfVar1) * (pfVar2[1] - pfVar1[1]);
      FUN_0040b670();
      *(float *)(iVar6 + 0x28) = local_10;
      *(float *)(iVar6 + 0x2c) = local_c;
      *(float *)(iVar6 + 0x30) = local_8;
    }
  }
  return 0;
}



// --- FUN_00450290 @ 00450290 (47 bytes) ---

void __fastcall FUN_00450290(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4a1e0;
  if ((undefined4 *)param_1[0x20] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x20])(1);
    if ((undefined4 *)param_1[0x21] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x21])(1);
    }
  }
  return;
}



// --- FUN_004502c0 @ 004502c0 (603 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004502c0(int param_1,float *param_2,int param_3,int param_4,int param_5,int param_6,uint param_7
            ,int param_8,int param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint uVar17;
  
  fVar7 = 0.0;
  uVar17 = param_7 & 0xffff;
  param_7 = param_7 & 0xffff;
  fVar10 = fVar7;
  fVar11 = fVar7;
  fVar12 = fVar7;
  fVar8 = fVar7;
  fVar9 = fVar7;
  fVar13 = fVar7;
  fVar14 = fVar7;
  fVar15 = fVar7;
  fVar16 = fVar7;
  while ((int)param_7 <= param_8) {
    iVar6 = *(int *)(param_9 + param_7 * 4);
    pfVar1 = (float *)(param_4 + (uint)*(ushort *)(param_3 + iVar6 * 6) * 0xc);
    pfVar2 = (float *)(param_4 + (uint)*(ushort *)(param_3 + 2 + iVar6 * 6) * 0xc);
    pfVar3 = (float *)(param_4 + (uint)*(ushort *)(param_3 + 2 + (iVar6 * 3 + 1) * 2) * 0xc);
    pfVar4 = (float *)(param_6 + iVar6 * 0xc);
    fVar5 = *(float *)(param_5 + iVar6 * 4);
    fVar7 = fVar5 + fVar7;
    fVar16 = *pfVar4 * fVar5 + fVar16;
    fVar15 = pfVar4[1] * fVar5 + fVar15;
    fVar14 = pfVar4[2] * fVar5 + fVar14;
    fVar13 = (*pfVar4 * *pfVar4 + *pfVar3 * *pfVar3 + *pfVar1 * *pfVar1 + *pfVar2 * *pfVar2) * fVar5
             + fVar13;
    fVar9 = (*pfVar1 * pfVar1[1] + pfVar3[1] * *pfVar3 + *pfVar4 * pfVar4[1] + *pfVar2 * pfVar2[1])
            * fVar5 + fVar9;
    fVar8 = (pfVar2[2] * *pfVar2 + *pfVar4 * pfVar4[2] + *pfVar1 * pfVar1[2] + *pfVar3 * pfVar3[2])
            * fVar5 + fVar8;
    fVar12 = (pfVar1[1] * pfVar1[1] + pfVar2[1] * pfVar2[1] + pfVar3[1] * pfVar3[1] +
             pfVar4[1] * pfVar4[1]) * fVar5 + fVar12;
    fVar11 = (pfVar4[2] * pfVar4[1] +
             pfVar1[1] * pfVar1[2] + pfVar3[1] * pfVar3[2] + pfVar2[2] * pfVar2[1]) * fVar5 + fVar11
    ;
    uVar17 = uVar17 + 1;
    fVar10 = (pfVar1[2] * pfVar1[2] + pfVar2[2] * pfVar2[2] + pfVar3[2] * pfVar3[2] +
             pfVar4[2] * pfVar4[2]) * fVar5 + fVar10;
    param_7 = uVar17 & 0xffff;
  }
  fVar7 = 1.0 / fVar7;
  fVar5 = fVar7 * _DAT_00c46f4c;
  *(float *)(param_1 + 4) = fVar16 * fVar7;
  *(float *)(param_1 + 8) = fVar15 * fVar7;
  *(float *)(param_1 + 0xc) = fVar14 * fVar7;
  *param_2 = fVar5 * fVar13 - *(float *)(param_1 + 4) * *(float *)(param_1 + 4);
  fVar9 = fVar9 * fVar5 - *(float *)(param_1 + 8) * *(float *)(param_1 + 4);
  param_2[1] = fVar9;
  fVar8 = fVar5 * fVar8 - *(float *)(param_1 + 0xc) * *(float *)(param_1 + 4);
  param_2[2] = fVar8;
  param_2[4] = fVar5 * fVar12 - *(float *)(param_1 + 8) * *(float *)(param_1 + 8);
  fVar7 = fVar5 * fVar11 - *(float *)(param_1 + 0xc) * *(float *)(param_1 + 8);
  param_2[5] = fVar7;
  param_2[8] = fVar5 * fVar10 - *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc);
  param_2[3] = fVar9;
  param_2[6] = fVar8;
  param_2[7] = fVar7;
  return;
}



// --- FUN_00450520 @ 00450520 (806 bytes) ---

void __thiscall
FUN_00450520(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7,
            int *param_8)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int local_18;
  int local_10;
  
  iVar4 = (int)param_8;
  piVar3 = param_7;
  iVar5 = (param_3 + param_4) / 2;
  *param_6 = param_3 + -1;
  pfVar7 = (float *)(param_1 + 0x14);
  *param_7 = param_4 + 1;
  local_18 = 0;
  do {
    if ((param_3 <= *param_6) && (*piVar3 <= param_4)) break;
    *param_6 = param_3 + -1;
    *piVar3 = param_4 + 1;
    param_7 = (int *)param_3;
    if (3 < (param_4 - param_3) + 1) {
      local_10 = param_3 + 2;
      param_8 = (int *)(param_5 + local_10 * 4);
      do {
        iVar1 = param_8[-2];
        iVar6 = param_2 + iVar1 * 0xc;
        fVar2 = (*(float *)(iVar6 + 4) - *(float *)(param_1 + 8)) * *pfVar7 +
                (*(float *)(iVar6 + 8) - *(float *)(param_1 + 0xc)) * pfVar7[1] +
                pfVar7[-1] * (*(float *)(param_2 + iVar1 * 0xc) - *(float *)(param_1 + 4));
        if (fVar2 <= 0.0) {
          if ((fVar2 < 0.0 == NAN(fVar2)) && ((int)param_7 <= iVar5)) {
            *param_6 = *param_6 + 1;
            iVar6 = *param_6;
          }
          else {
            *piVar3 = *piVar3 + -1;
            iVar6 = *piVar3;
          }
        }
        else {
          *param_6 = *param_6 + 1;
          iVar6 = *param_6;
        }
        *(int *)(iVar4 + iVar6 * 4) = iVar1;
        iVar1 = param_8[-1];
        iVar6 = param_2 + iVar1 * 0xc;
        fVar2 = (*(float *)(iVar6 + 4) - *(float *)(param_1 + 8)) * *pfVar7 +
                (*(float *)(iVar6 + 8) - *(float *)(param_1 + 0xc)) * pfVar7[1] +
                pfVar7[-1] * (*(float *)(param_2 + iVar1 * 0xc) - *(float *)(param_1 + 4));
        if (fVar2 <= 0.0) {
          if ((fVar2 < 0.0 == NAN(fVar2)) && (local_10 + -1 <= iVar5)) {
            *param_6 = *param_6 + 1;
            iVar6 = *param_6;
          }
          else {
            *piVar3 = *piVar3 + -1;
            iVar6 = *piVar3;
          }
        }
        else {
          *param_6 = *param_6 + 1;
          iVar6 = *param_6;
        }
        *(int *)(iVar4 + iVar6 * 4) = iVar1;
        iVar1 = *param_8;
        iVar6 = param_2 + iVar1 * 0xc;
        fVar2 = (*(float *)(iVar6 + 4) - *(float *)(param_1 + 8)) * *pfVar7 +
                (*(float *)(iVar6 + 8) - *(float *)(param_1 + 0xc)) * pfVar7[1] +
                pfVar7[-1] * (*(float *)(param_2 + iVar1 * 0xc) - *(float *)(param_1 + 4));
        if (fVar2 <= 0.0) {
          if ((fVar2 < 0.0 == NAN(fVar2)) && (local_10 <= iVar5)) {
            *param_6 = *param_6 + 1;
            iVar6 = *param_6;
          }
          else {
            *piVar3 = *piVar3 + -1;
            iVar6 = *piVar3;
          }
        }
        else {
          *param_6 = *param_6 + 1;
          iVar6 = *param_6;
        }
        *(int *)(iVar4 + iVar6 * 4) = iVar1;
        iVar1 = param_8[1];
        iVar6 = param_2 + iVar1 * 0xc;
        fVar2 = (*(float *)(iVar6 + 4) - *(float *)(param_1 + 8)) * *pfVar7 +
                (*(float *)(iVar6 + 8) - *(float *)(param_1 + 0xc)) * pfVar7[1] +
                pfVar7[-1] * (*(float *)(param_2 + iVar1 * 0xc) - *(float *)(param_1 + 4));
        if (fVar2 <= 0.0) {
          if ((fVar2 < 0.0 == NAN(fVar2)) && (local_10 + 1 <= iVar5)) {
            *param_6 = *param_6 + 1;
            iVar6 = *param_6;
          }
          else {
            *piVar3 = *piVar3 + -1;
            iVar6 = *piVar3;
          }
        }
        else {
          *param_6 = *param_6 + 1;
          iVar6 = *param_6;
        }
        param_8 = param_8 + 4;
        local_10 = local_10 + 4;
        *(int *)(iVar4 + iVar6 * 4) = iVar1;
        param_7 = (int *)((int)param_7 + 4);
      } while ((int)param_7 <= param_4 + -3);
    }
    for (; (int)param_7 <= param_4; param_7 = (int *)((int)param_7 + 1)) {
      iVar1 = *(int *)(param_5 + (int)param_7 * 4);
      iVar6 = param_2 + iVar1 * 0xc;
      fVar2 = (*(float *)(iVar6 + 4) - *(float *)(param_1 + 8)) * *pfVar7 +
              (*(float *)(iVar6 + 8) - *(float *)(param_1 + 0xc)) * pfVar7[1] +
              pfVar7[-1] * (*(float *)(param_2 + iVar1 * 0xc) - *(float *)(param_1 + 4));
      if (fVar2 <= 0.0) {
        if ((fVar2 < 0.0 == NAN(fVar2)) && ((int)param_7 <= iVar5)) {
          *param_6 = *param_6 + 1;
          iVar6 = *param_6;
        }
        else {
          *piVar3 = *piVar3 + -1;
          iVar6 = *piVar3;
        }
      }
      else {
        *param_6 = *param_6 + 1;
        iVar6 = *param_6;
      }
      *(int *)(iVar4 + iVar6 * 4) = iVar1;
    }
    local_18 = local_18 + 1;
    pfVar7 = pfVar7 + 3;
  } while (local_18 < 3);
  if ((local_18 == 3) && ((*param_6 < param_3 || (param_4 < *piVar3)))) {
    *param_6 = iVar5;
    *piVar3 = iVar5 + 1;
    if (param_3 <= param_4) {
      puVar8 = (undefined4 *)(iVar4 + param_3 * 4);
      iVar5 = (param_4 - param_3) + 1;
      do {
        *puVar8 = *(undefined4 *)((param_5 - iVar4) + (int)puVar8);
        puVar8 = puVar8 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}



// --- FUN_00450850 @ 00450850 (669 bytes) ---

undefined4 __thiscall
FUN_00450850(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_7 != param_1[0x22]) {
    FUN_00451840(param_3 + 100);
    param_1[0x22] = param_7;
  }
  if (param_8 != param_2[0x22]) {
    FUN_00451840(param_4 + 100);
    param_2[0x22] = param_8;
  }
  iVar3 = FUN_00451920(param_2 + 1);
  if (iVar3 == 0) {
    return 0;
  }
  if ((param_5 != 0) && (param_6 != 0)) {
    cVar2 = (**(code **)(*param_1 + 4))();
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*param_2 + 4))();
      piVar1 = (int *)param_1[0x20];
      if (cVar2 == '\0') {
        if ((piVar1 != (int *)0x0) && (param_1[0x21] != 0)) {
          param_6 = param_6 + -1;
          param_5 = param_5 + -1;
          cVar2 = (**(code **)(*piVar1 + 8))
                            (param_2[0x20],param_3,param_4,param_5,param_6,param_7,param_8);
          if (cVar2 != '\0') {
            return 1;
          }
          cVar2 = (**(code **)(*(int *)param_1[0x20] + 8))
                            (param_2[0x21],param_3,param_4,param_5,param_6,param_7,param_8);
          if (cVar2 != '\0') {
            return 1;
          }
          cVar2 = (**(code **)(*(int *)param_1[0x21] + 8))
                            (param_2[0x20],param_3,param_4,param_5,param_6,param_7,param_8);
          if (cVar2 != '\0') {
            return 1;
          }
          cVar2 = (**(code **)(*(int *)param_1[0x21] + 8))
                            (param_2[0x21],param_3,param_4,param_5,param_6,param_7,param_8);
          if (cVar2 != '\0') {
            return 1;
          }
          return 0;
        }
      }
      else if ((piVar1 != (int *)0x0) && (param_1[0x21] != 0)) {
        cVar2 = (**(code **)(*piVar1 + 8))
                          (param_2,param_3,param_4,param_5 + -1,param_6,param_7,param_8);
        if ((cVar2 == '\0') &&
           (cVar2 = (**(code **)(*(int *)param_1[0x21] + 8))
                              (param_2,param_3,param_4,param_5 + -1,param_6,param_7,param_8),
           cVar2 == '\0')) {
          return 0;
        }
        return 1;
      }
    }
    else {
      cVar2 = (**(code **)(*param_2 + 4))();
      if ((cVar2 == '\0') && (cVar2 = FUN_0044e9a0(), cVar2 != '\0')) {
        cVar2 = (**(code **)(*param_1 + 8))
                          (param_2[0x20],param_3,param_4,param_5,param_6 + -1,param_7,param_8);
        if (cVar2 != '\0') {
          return 1;
        }
        cVar2 = (**(code **)(*param_1 + 8))
                          (param_2[0x21],param_3,param_4,param_5,param_6 + -1,param_7,param_8);
        if (cVar2 == '\0') {
          return 0;
        }
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_00450af0 @ 00450af0 (158 bytes) ---

int __thiscall
FUN_00450af0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6,int param_7)

{
  int iVar1;
  
  if (param_7 != *(int *)(param_1 + 0x88)) {
    FUN_00451840(param_6 + 100);
    *(int *)(param_1 + 0x88) = param_7;
  }
  iVar1 = FUN_00454d40(param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(int **)(param_1 + 0x80) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x10))
                        (param_2,param_3,param_4,param_5,param_6,param_7), 0 < iVar1)) {
    return iVar1;
  }
  if ((*(int **)(param_1 + 0x84) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x10))
                        (param_2,param_3,param_4,param_5,param_6,param_7), 0 < iVar1)) {
    return iVar1;
  }
  return 0;
}



// --- FUN_00450b90 @ 00450b90 (927 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00450b90(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,int param_8,int param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  undefined1 local_84 [52];
  undefined1 local_50 [36];
  undefined1 local_2c [12];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_8;
  
  pfVar1 = (float *)(param_1 + 4);
  pfVar2 = (float *)(param_1 + 0x10);
  local_8 = param_1;
  FUN_004502c0(local_50,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_004633d0(local_2c,pfVar2);
  iVar12 = local_8;
  fVar6 = _DAT_00c468a4;
  local_18 = 0.0;
  uVar16 = param_7 & 0xffff;
  param_7 = param_7 & 0xffff;
  fVar14 = local_18;
  local_14 = local_18;
  local_10 = local_18;
  fVar8 = local_18;
  fVar15 = local_18;
  while ((int)param_7 <= param_8) {
    iVar5 = *(int *)(param_9 + param_7 * 4);
    pfVar3 = (float *)(param_4 + (uint)*(ushort *)(param_3 + iVar5 * 6) * 0xc);
    fVar13 = *pfVar3 - *pfVar1;
    fVar11 = pfVar3[1] - *(float *)(param_1 + 8);
    pfVar4 = (float *)(param_4 + (uint)*(ushort *)(param_3 + 2 + iVar5 * 6) * 0xc);
    fVar9 = pfVar3[2] - *(float *)(param_1 + 0xc);
    pfVar3 = (float *)(param_4 + (uint)*(ushort *)(param_3 + 2 + (iVar5 * 3 + 1) * 2) * 0xc);
    fVar7 = *(float *)(param_1 + 0x18) * fVar9 +
            *(float *)(param_1 + 0x14) * fVar11 + *pfVar2 * fVar13;
    fVar10 = *(float *)(param_1 + 0x1c) * fVar13 +
             *(float *)(param_1 + 0x24) * fVar9 + *(float *)(param_1 + 0x20) * fVar11;
    fVar9 = *(float *)(param_1 + 0x2c) * fVar11 + *(float *)(param_1 + 0x30) * fVar9 +
            *(float *)(param_1 + 0x28) * fVar13;
    fVar13 = fVar7;
    if ((fVar7 < fVar15 == (NAN(fVar7) || NAN(fVar15))) &&
       (fVar13 = fVar15, local_14 < fVar7 != (NAN(local_14) || NAN(fVar7)))) {
      local_14 = fVar7;
    }
    local_1c = fVar10;
    if ((fVar14 <= fVar10) &&
       (local_1c = fVar14, local_10 < fVar10 != (NAN(local_10) || NAN(fVar10)))) {
      local_10 = fVar10;
    }
    fVar15 = fVar9;
    if ((local_18 <= fVar9) && (fVar15 = local_18, fVar8 < fVar9)) {
      fVar8 = fVar9;
    }
    local_18 = fVar15;
    fVar15 = *pfVar4 - *pfVar1;
    fVar10 = pfVar4[1] - *(float *)(param_1 + 8);
    fVar7 = pfVar4[2] - *(float *)(param_1 + 0xc);
    fVar9 = *(float *)(param_1 + 0x14) * fVar10 +
            *(float *)(param_1 + 0x18) * fVar7 + *pfVar2 * fVar15;
    fVar14 = *(float *)(param_1 + 0x1c) * fVar15 +
             *(float *)(param_1 + 0x20) * fVar10 + *(float *)(param_1 + 0x24) * fVar7;
    fVar15 = *(float *)(param_1 + 0x30) * fVar7 + *(float *)(param_1 + 0x2c) * fVar10 +
             *(float *)(param_1 + 0x28) * fVar15;
    fVar7 = fVar9;
    if ((fVar9 < fVar13 == (NAN(fVar9) || NAN(fVar13))) &&
       (fVar7 = fVar13, local_14 < fVar9 != (NAN(local_14) || NAN(fVar9)))) {
      local_14 = fVar9;
    }
    fVar13 = fVar14;
    if ((local_1c <= fVar14) &&
       (fVar13 = local_1c, local_10 < fVar14 != (NAN(local_10) || NAN(fVar14)))) {
      local_10 = fVar14;
    }
    local_1c = fVar13;
    fVar14 = fVar15;
    if ((local_18 <= fVar15) && (fVar14 = local_18, fVar8 < fVar15)) {
      fVar8 = fVar15;
    }
    local_18 = fVar14;
    fVar15 = *pfVar3 - *pfVar1;
    fVar10 = pfVar3[1] - *(float *)(param_1 + 8);
    fVar14 = pfVar3[2] - *(float *)(param_1 + 0xc);
    fVar13 = *(float *)(param_1 + 0x14) * fVar10 +
             *(float *)(param_1 + 0x18) * fVar14 + *pfVar2 * fVar15;
    fVar9 = *(float *)(param_1 + 0x1c) * fVar15 +
            *(float *)(param_1 + 0x20) * fVar10 + *(float *)(param_1 + 0x24) * fVar14;
    fVar14 = *(float *)(param_1 + 0x30) * fVar14 + *(float *)(param_1 + 0x2c) * fVar10 +
             *(float *)(param_1 + 0x28) * fVar15;
    fVar15 = fVar13;
    if ((fVar13 < fVar7 == (NAN(fVar13) || NAN(fVar7))) &&
       (fVar15 = fVar7, local_14 < fVar13 != (NAN(local_14) || NAN(fVar13)))) {
      local_14 = fVar13;
    }
    fVar13 = fVar9;
    if ((local_1c <= fVar9) &&
       (fVar13 = local_1c, local_10 < fVar9 != (NAN(local_10) || NAN(fVar9)))) {
      local_10 = fVar9;
    }
    local_1c = fVar13;
    fVar13 = fVar14;
    if ((local_18 <= fVar14) && (fVar13 = local_18, fVar8 < fVar14)) {
      fVar8 = fVar14;
    }
    local_18 = fVar13;
    uVar16 = uVar16 + 1;
    fVar14 = local_1c;
    param_7 = uVar16 & 0xffff;
  }
  fVar13 = (local_10 - fVar14) * _DAT_00c468a4;
  fVar7 = (fVar8 - local_18) * _DAT_00c468a4;
  *(float *)(local_8 + 0x34) = (local_14 - fVar15) * _DAT_00c468a4;
  *(float *)(local_8 + 0x38) = fVar13;
  *(float *)(local_8 + 0x3c) = fVar7;
  fVar13 = (local_14 + fVar15) * fVar6;
  fVar15 = (local_10 + fVar14) * fVar6;
  fVar6 = fVar6 * (fVar8 + local_18);
  local_20 = *pfVar2 * fVar13;
  local_1c = *(float *)(param_1 + 0x14) * fVar13;
  *pfVar1 = local_20 + *(float *)(param_1 + 0x1c) * fVar15 + *(float *)(param_1 + 0x28) * fVar6 +
            *pfVar1;
  *(float *)(param_1 + 8) =
       *(float *)(param_1 + 0x2c) * fVar6 + *(float *)(param_1 + 0x20) * fVar15 + local_1c +
       *(float *)(param_1 + 8);
  *(float *)(param_1 + 0xc) =
       *(float *)(param_1 + 0x18) * fVar13 + *(float *)(param_1 + 0x24) * fVar15 +
       *(float *)(param_1 + 0x30) * fVar6 + *(float *)(param_1 + 0xc);
  FUN_004697a0();
  FUN_00451840(local_84);
  *(undefined4 *)(iVar12 + 0x7c) = param_2;
  return;
}



// --- FUN_00450f30 @ 00450f30 (202 bytes) ---

undefined4 FUN_00450f30(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar4 = 0;
  local_8 = 0;
  if ((*param_1 != 0) &&
     (((iVar2 = *(int *)(*param_1 + 0xa8), iVar2 != 0 ||
       (iVar2 = *(int *)(param_1[2] + 0xa8), iVar2 != 0)) &&
      (*(code **)(iVar2 + 0x38) != (code *)0x0)))) {
    local_8 = (**(code **)(iVar2 + 0x38))(param_1);
  }
  iVar2 = param_1[1];
  if (((iVar2 != 0) &&
      ((iVar3 = *(int *)(iVar2 + 0xa8), iVar3 != 0 ||
       (iVar3 = *(int *)(param_1[3] + 0xa8), iVar3 != 0)))) &&
     (pcVar1 = *(code **)(iVar3 + 0x38), pcVar1 != (code *)0x0)) {
    iVar4 = *param_1;
    iVar3 = param_1[10];
    *param_1 = iVar2;
    iVar2 = param_1[9];
    param_1[1] = iVar4;
    iVar4 = param_1[8];
    param_1[8] = param_1[0xb];
    param_1[9] = param_1[0xc];
    param_1[0xb] = iVar4;
    param_1[0xc] = iVar2;
    param_1[10] = param_1[0xd];
    param_1[0xd] = iVar3;
    iVar4 = (*pcVar1)(param_1);
  }
  if (local_8 == 0) {
    if (iVar4 == 0) {
      return 0;
    }
  }
  else if (local_8 == 2) {
    return 2;
  }
  if (iVar4 == 2) {
    return 2;
  }
  return 1;
}



// --- FUN_00451000 @ 00451000 (346 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00451000(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined1 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined1 local_3c [12];
  undefined1 local_30 [12];
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_5c = param_3;
  local_50 = param_6;
  iVar1 = *(int *)(param_1 + 0x7c);
  local_24 = 0;
  local_20 = 0;
  local_58 = param_4;
  local_54 = param_5;
  local_10 = *(float *)(iVar1 + 0x10);
  local_c = *(float *)(iVar1 + 0x14);
  local_8 = *(float *)(iVar1 + 0x18);
  iVar1 = *(int *)(param_2 + 0x7c);
  local_1c = *(float *)(iVar1 + 0x10);
  local_18 = *(float *)(iVar1 + 0x14);
  local_14 = *(float *)(iVar1 + 0x18);
  if (((((NAN(DAT_00d6f920) || NAN(local_10)) == (DAT_00d6f920 == local_10)) ||
       ((NAN(DAT_00d6f924) || NAN(local_c)) == (DAT_00d6f924 == local_c))) ||
      ((NAN(DAT_00d6f928) || NAN(local_8)) == (DAT_00d6f928 == local_8))) ||
     ((((NAN(DAT_00d6f920) || NAN(local_1c)) == (DAT_00d6f920 == local_1c) ||
       ((NAN(DAT_00d6f924) || NAN(local_18)) == (DAT_00d6f924 == local_18))) ||
      ((NAN(DAT_00d6f928) || NAN(local_14)) == (DAT_00d6f928 == local_14))))) {
    iVar1 = FUN_00452790(param_2 + 4,&local_4c,&local_48);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    local_4c = 0;
    local_48 = (*(float *)(param_2 + 0x40) + *(float *)(param_1 + 0x40)) * _DAT_00c468a4;
    local_44 = (*(float *)(param_2 + 0x44) + *(float *)(param_1 + 0x44)) * _DAT_00c468a4;
    local_40 = (*(float *)(param_2 + 0x48) + *(float *)(param_1 + 0x48)) * _DAT_00c468a4;
    local_1c = local_48;
    local_18 = local_44;
    local_14 = local_40;
  }
  *param_7 = 1;
  FUN_00454c00(&local_48,local_3c);
  FUN_00454c00(&local_48,local_30);
  uVar2 = FUN_00450f30(&local_5c);
  return uVar2;
}



// --- FUN_00451160 @ 00451160 (735 bytes) ---

int __thiscall
FUN_00451160(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6
            ,int param_7,int param_8,int param_9,int param_10,undefined4 param_11)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (param_9 != param_1[0x22]) {
    FUN_00451840(param_5 + 100);
    param_1[0x22] = param_9;
  }
  if (param_10 != param_2[0x22]) {
    FUN_00451840(param_6 + 100);
    param_2[0x22] = param_10;
  }
  iVar2 = FUN_00451920(param_2 + 1);
  if (iVar2 == 0) {
    return 0;
  }
  if ((param_7 == 0) || (param_8 == 0)) {
    iVar2 = FUN_00451000(param_2,param_3,param_4,param_5,param_6,param_11);
  }
  else {
    cVar1 = (**(code **)(*param_1 + 4))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_2 + 4))();
      if ((cVar1 != '\0') || (cVar1 = FUN_0044e9a0(), cVar1 == '\0')) {
        iVar2 = FUN_00451000(param_2,param_3,param_4,param_5,param_6,param_11);
        if (iVar2 < 1) {
          return 0;
        }
        return iVar2;
      }
      iVar2 = (**(code **)(*param_1 + 0xc))
                        (param_2[0x20],param_3,param_4,param_5,param_6,param_7,param_8 + -1,param_9,
                         param_10,param_11);
      if (0 < iVar2) {
        return iVar2;
      }
      iVar2 = (**(code **)(*param_1 + 0xc))
                        (param_2[0x21],param_3,param_4,param_5,param_6,param_7,param_8 + -1,param_9,
                         param_10,param_11);
      if (iVar2 < 1) {
        return 0;
      }
      return iVar2;
    }
    cVar1 = (**(code **)(*param_2 + 4))();
    if (cVar1 == '\0') {
      if (((int *)param_1[0x20] == (int *)0x0) || (param_1[0x21] == 0)) {
        iVar2 = FUN_00451000(param_2,param_3,param_4,param_5,param_6,param_11);
        return iVar2;
      }
      iVar2 = (**(code **)(*(int *)param_1[0x20] + 0xc))
                        (param_2,param_3,param_4,param_5,param_6,param_7 + -1,param_8,param_9,
                         param_10,param_11);
      if ((iVar2 < 1) &&
         (iVar2 = (**(code **)(*(int *)param_1[0x21] + 0xc))
                            (param_2,param_3,param_4,param_5,param_6,param_7 + -1,param_8,param_9,
                             param_10,param_11), iVar2 < 1)) {
        return 0;
      }
    }
    else {
      if (((int *)param_1[0x20] == (int *)0x0) || (param_1[0x21] == 0)) {
        iVar2 = FUN_00451000(param_2,param_3,param_4,param_5,param_6,param_11);
        return iVar2;
      }
      iVar2 = (**(code **)(*(int *)param_1[0x20] + 0xc))
                        (param_2,param_3,param_4,param_5,param_6,param_7 + -1,param_8,param_9,
                         param_10,param_11);
      if (iVar2 < 1) {
        iVar2 = (**(code **)(*(int *)param_1[0x21] + 0xc))
                          (param_2,param_3,param_4,param_5,param_6,param_7 + -1,param_8,param_9,
                           param_10,param_11);
        if (iVar2 < 1) {
          return 0;
        }
        return iVar2;
      }
    }
  }
  return iVar2;
}



// --- FUN_00451440 @ 00451440 (489 bytes) ---

void __thiscall
FUN_00451440(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,int param_9,
            int param_10,int param_11,int param_12)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = param_10;
  iVar3 = param_8;
  FUN_00450b90(param_2,param_3,param_4,param_6,param_7,param_8,param_9,param_10);
  puVar7 = param_1;
  if (param_12 <= param_9 - iVar3) {
    do {
      FUN_00450520(param_7,iVar3,param_9,iVar6,&param_10,&param_8,param_11);
      if (iVar3 < param_10) {
        puVar1 = (undefined4 *)FUN_004d95b0(0x8c);
        puVar5 = (undefined4 *)0x0;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = &PTR_FUN_00c4a1e0;
          puVar1[0x1f] = 0;
          puVar1[0x20] = 0;
          puVar1[0x21] = 0;
          puVar1[0x22] = 0;
          puVar5 = puVar1;
        }
        puVar7[0x20] = puVar5;
        FUN_00451440(param_2,param_3,param_4,param_5,param_6,param_7,iVar3,param_10,param_11,iVar6,
                     param_12);
      }
      else if (iVar3 == param_10) {
        iVar2 = FUN_004d95b0(0x98);
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0044e9c0(param_2,param_3,param_4,param_5,*(undefined2 *)(param_11 + iVar3 * 4)
                              );
        }
        puVar7[0x20] = uVar4;
      }
      iVar3 = param_8;
      if (param_9 <= param_8) {
        if (param_8 == param_9) {
          iVar3 = FUN_004d95b0(0x98);
          if (iVar3 != 0) {
            uVar4 = FUN_0044e9c0(param_2,param_3,param_4,param_5,
                                 *(undefined2 *)(param_11 + param_9 * 4));
            puVar7[0x21] = uVar4;
            return;
          }
          puVar7[0x21] = 0;
        }
        return;
      }
      param_1 = (undefined4 *)FUN_004d95b0(0x8c);
      iVar2 = param_11;
      if (param_1 == (undefined4 *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      else {
        *param_1 = &PTR_FUN_00c4a1e0;
        param_1[0x1f] = 0;
        param_1[0x20] = 0;
        param_1[0x21] = 0;
        param_1[0x22] = 0;
      }
      puVar7[0x21] = param_1;
      param_11 = iVar6;
      FUN_00450b90(param_2,param_3,param_4,param_6,param_7,iVar3,param_9,iVar2);
      iVar6 = iVar2;
      puVar7 = param_1;
    } while (param_12 <= param_9 - param_8);
  }
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  return;
}



// --- FUN_00451630 @ 00451630 (516 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00451630(undefined4 *param_1,undefined4 param_2,ushort param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  float *pfVar15;
  uint local_8;
  
  uVar14 = (uint)param_3;
  *param_1 = &PTR_FUN_00c4a1e0;
  uVar13 = 0;
  param_1[0x1f] = 0;
  pfVar8 = (float *)FUN_004d9830(uVar14 * 4);
  pfVar9 = (float *)FUN_004d9620(uVar14 * 0xc);
  bVar4 = param_3 != 0;
  pfVar15 = pfVar9;
  _param_3 = pfVar8;
  local_8 = uVar14;
  if (bVar4) {
    do {
      pfVar1 = (float *)(param_5 + (uint)*(ushort *)(param_4 + (uVar13 + 1 & 0xffff) * 2) * 0xc);
      pfVar2 = (float *)(param_5 + (uint)*(ushort *)(param_4 + (uVar13 & 0xffff) * 2) * 0xc);
      pfVar3 = (float *)(param_5 + (uint)*(ushort *)(param_4 + (uVar13 + 2 & 0xffff) * 2) * 0xc);
      uVar13 = uVar13 + 3;
      fVar6 = (pfVar3[2] - pfVar2[2]) * (pfVar1[1] - pfVar2[1]) -
              (pfVar1[2] - pfVar2[2]) * (pfVar3[1] - pfVar2[1]);
      fVar7 = (pfVar1[2] - pfVar2[2]) * (*pfVar3 - *pfVar2) -
              (pfVar3[2] - pfVar2[2]) * (*pfVar1 - *pfVar2);
      fVar5 = (pfVar3[1] - pfVar2[1]) * (*pfVar1 - *pfVar2) -
              (pfVar1[1] - pfVar2[1]) * (*pfVar3 - *pfVar2);
      *_param_3 = SQRT(fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6) * _DAT_00c468a4;
      fVar5 = (pfVar3[1] + pfVar2[1] + pfVar1[1]) * _DAT_00c48c30;
      fVar6 = (pfVar2[2] + pfVar1[2] + pfVar3[2]) * _DAT_00c48c30;
      *pfVar15 = (*pfVar3 + *pfVar2 + *pfVar1) * _DAT_00c48c30;
      pfVar15[1] = fVar5;
      pfVar15[2] = fVar6;
      local_8 = local_8 - 1;
      pfVar15 = pfVar15 + 3;
      _param_3 = _param_3 + 1;
    } while (local_8 != 0);
  }
  iVar10 = FUN_004d9830(uVar14 * 4);
  iVar11 = 0;
  if (uVar14 != 0) {
    do {
      *(int *)(iVar10 + iVar11 * 4) = iVar11;
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)uVar14);
  }
  uVar12 = FUN_004d9830(uVar14 * 4);
  FUN_00451440(param_2,param_4,param_5,param_6,pfVar8,pfVar9,0,uVar14 - 1,iVar10,uVar12,param_7);
  FUN_004d98b0(uVar12);
  FUN_004d98b0(iVar10);
  FUN_004d96c0(pfVar9,0xc);
  FUN_004d98b0(pfVar8);
  param_1[0x22] = 0;
  return param_1;
}



// --- FUN_00451840 @ 00451840 (213 bytes) ---

void __thiscall FUN_00451840(int param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar2 = (float *)FUN_00462940(&local_10,param_1);
  fVar1 = *(float *)(param_2 + 0x30);
  local_10 = *(float *)(param_2 + 0x24) + *pfVar2 * fVar1;
  local_c = pfVar2[1] * fVar1 + *(float *)(param_2 + 0x28);
  local_8 = pfVar2[2] * fVar1 + *(float *)(param_2 + 0x2c);
  *(float *)(param_1 + 0x3c) = local_10;
  *(float *)(param_1 + 0x40) = local_c;
  *(float *)(param_1 + 0x44) = local_8;
  puVar3 = (undefined4 *)FUN_00462940(&local_10,param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x48) = *puVar3;
  *(undefined4 *)(param_1 + 0x4c) = puVar3[1];
  *(undefined4 *)(param_1 + 0x50) = puVar3[2];
  puVar3 = (undefined4 *)FUN_00462940(&local_10,param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x54) = *puVar3;
  *(undefined4 *)(param_1 + 0x58) = puVar3[1];
  *(undefined4 *)(param_1 + 0x5c) = puVar3[2];
  puVar3 = (undefined4 *)FUN_00462940(&local_10,param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x60) = *puVar3;
  *(undefined4 *)(param_1 + 100) = puVar3[1];
  *(undefined4 *)(param_1 + 0x68) = puVar3[2];
  *(float *)(param_1 + 0x6c) = *(float *)(param_1 + 0x30) * *(float *)(param_2 + 0x30);
  *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x34) * *(float *)(param_2 + 0x30);
  *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x38) * *(float *)(param_2 + 0x30);
  return;
}



// --- FUN_00451920 @ 00451920 (3689 bytes) ---

undefined4 __thiscall FUN_00451920(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = *(int *)(param_1 + 0x78);
  iVar2 = *(int *)(param_2 + 0x78);
  local_40 = *(float *)(param_2 + 0x3c) - *(float *)(param_1 + 0x3c);
  local_3c = *(float *)(param_2 + 0x40) - *(float *)(param_1 + 0x40);
  local_38 = *(float *)(param_2 + 0x44) - *(float *)(param_1 + 0x44);
  local_34 = *(float *)(iVar2 + 0x10) - *(float *)(iVar1 + 0x10);
  local_30 = *(float *)(iVar2 + 0x14) - *(float *)(iVar1 + 0x14);
  local_2c = *(float *)(iVar2 + 0x18) - *(float *)(iVar1 + 0x18);
  local_8 = *(float *)(iVar1 + 4);
  fVar6 = *(float *)(param_2 + 0x48) * *(float *)(param_1 + 0x48) +
          *(float *)(param_1 + 0x4c) * *(float *)(param_2 + 0x4c) +
          *(float *)(param_2 + 0x50) * *(float *)(param_1 + 0x50);
  fVar7 = *(float *)(param_2 + 0x54) * *(float *)(param_1 + 0x48) +
          *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x50) +
          *(float *)(param_2 + 0x58) * *(float *)(param_1 + 0x4c);
  fVar8 = *(float *)(param_2 + 0x60) * *(float *)(param_1 + 0x48) +
          *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x50) +
          *(float *)(param_2 + 100) * *(float *)(param_1 + 0x4c);
  local_28 = local_38 * *(float *)(param_1 + 0x50) +
             *(float *)(param_1 + 0x48) * local_40 + *(float *)(param_1 + 0x4c) * local_3c;
  local_c = *(float *)(param_1 + 0x48) * local_34;
  local_1c = (local_2c * *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x4c) * local_30 +
             local_c) * local_8 + local_28;
  fVar9 = ABS(*(float *)(param_1 + 0x6c)) +
          ABS(*(float *)(param_2 + 0x74) * fVar8) +
          ABS(*(float *)(param_2 + 0x70) * fVar7) + ABS(*(float *)(param_2 + 0x6c) * fVar6);
  if ((fVar9 < local_28 == (NAN(fVar9) || NAN(local_28))) ||
     (fVar9 < local_1c == (NAN(fVar9) || NAN(local_1c)))) {
    if ((local_28 < -fVar9) && (local_1c < -fVar9)) {
      return 0;
    }
    fVar9 = *(float *)(param_2 + 0x48) * *(float *)(param_1 + 0x54) +
            *(float *)(param_1 + 0x5c) * *(float *)(param_2 + 0x50) +
            *(float *)(param_1 + 0x58) * *(float *)(param_2 + 0x4c);
    fVar11 = *(float *)(param_2 + 0x54) * *(float *)(param_1 + 0x54) +
             *(float *)(param_2 + 0x58) * *(float *)(param_1 + 0x58) +
             *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x5c);
    fVar12 = *(float *)(param_2 + 0x60) * *(float *)(param_1 + 0x54) +
             *(float *)(param_2 + 100) * *(float *)(param_1 + 0x58) +
             *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x5c);
    local_24 = *(float *)(param_1 + 0x54) * local_40 +
               *(float *)(param_1 + 0x58) * local_3c + *(float *)(param_1 + 0x5c) * local_38;
    local_18 = (local_34 * *(float *)(param_1 + 0x54) +
               *(float *)(param_1 + 0x58) * local_30 + *(float *)(param_1 + 0x5c) * local_2c) *
               local_8 + local_24;
    fVar10 = ABS(*(float *)(param_1 + 0x70)) +
             ABS(*(float *)(param_2 + 0x74) * fVar12) +
             ABS(*(float *)(param_2 + 0x70) * fVar11) + ABS(fVar9 * *(float *)(param_2 + 0x6c));
    if ((fVar10 < local_24 == (NAN(fVar10) || NAN(local_24))) ||
       (fVar10 < local_18 == (NAN(fVar10) || NAN(local_18)))) {
      if ((local_24 < -fVar10) && (local_18 < -fVar10)) {
        return 0;
      }
      fVar10 = *(float *)(param_1 + 0x60) * *(float *)(param_2 + 0x48) +
               *(float *)(param_1 + 0x68) * *(float *)(param_2 + 0x50) +
               *(float *)(param_1 + 100) * *(float *)(param_2 + 0x4c);
      fVar13 = *(float *)(param_2 + 0x54) * *(float *)(param_1 + 0x60) +
               *(float *)(param_2 + 0x58) * *(float *)(param_1 + 100) +
               *(float *)(param_2 + 0x5c) * *(float *)(param_1 + 0x68);
      fVar14 = *(float *)(param_2 + 0x60) * *(float *)(param_1 + 0x60) +
               *(float *)(param_2 + 100) * *(float *)(param_1 + 100) +
               *(float *)(param_2 + 0x68) * *(float *)(param_1 + 0x68);
      local_20 = *(float *)(param_1 + 0x60) * local_40 +
                 *(float *)(param_1 + 100) * local_3c + *(float *)(param_1 + 0x68) * local_38;
      local_14 = (*(float *)(param_1 + 0x60) * local_34 +
                 *(float *)(param_1 + 100) * local_30 + *(float *)(param_1 + 0x68) * local_2c) *
                 local_8 + local_20;
      fVar3 = ABS(*(float *)(param_1 + 0x74)) +
              ABS(*(float *)(param_2 + 0x74) * fVar14) +
              ABS(*(float *)(param_2 + 0x70) * fVar13) + ABS(fVar10 * *(float *)(param_2 + 0x6c));
      if ((fVar3 < local_20 == (NAN(fVar3) || NAN(local_20))) ||
         (fVar3 < local_14 == (NAN(fVar3) || NAN(local_14)))) {
        if ((local_20 < -fVar3) && (local_14 < -fVar3)) {
          return 0;
        }
        fVar5 = ABS(*(float *)(param_2 + 0x6c)) +
                ABS(*(float *)(param_1 + 0x74) * fVar10) +
                ABS(*(float *)(param_1 + 0x70) * fVar9) + ABS(*(float *)(param_1 + 0x6c) * fVar6);
        fVar3 = *(float *)(param_2 + 0x4c) * local_3c +
                *(float *)(param_2 + 0x50) * local_38 + *(float *)(param_2 + 0x48) * local_40;
        local_10 = *(float *)(param_2 + 0x48) * local_34;
        fVar4 = (*(float *)(param_2 + 0x4c) * local_30 + *(float *)(param_2 + 0x50) * local_2c +
                local_10) * local_8 + fVar3;
        if ((fVar5 < fVar3 == (NAN(fVar5) || NAN(fVar3))) ||
           (fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4)))) {
          fVar5 = -fVar5;
          if ((fVar3 < fVar5) && (fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5)))) {
            return 0;
          }
          fVar4 = ABS(*(float *)(param_2 + 0x70)) +
                  ABS(*(float *)(param_1 + 0x74) * fVar13) +
                  ABS(*(float *)(param_1 + 0x70) * fVar11) + ABS(*(float *)(param_1 + 0x6c) * fVar7)
          ;
          fVar5 = local_40 * *(float *)(param_2 + 0x54) +
                  *(float *)(param_2 + 0x58) * local_3c + *(float *)(param_2 + 0x5c) * local_38;
          fVar3 = (local_34 * *(float *)(param_2 + 0x54) +
                  *(float *)(param_2 + 0x58) * local_30 + *(float *)(param_2 + 0x5c) * local_2c) *
                  local_8 + fVar5;
          if ((fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) ||
             (fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3)))) {
            fVar4 = -fVar4;
            if ((fVar5 < fVar4) && (fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4)))) {
              return 0;
            }
            fVar5 = ABS(*(float *)(param_2 + 0x74)) +
                    ABS(*(float *)(param_1 + 0x74) * fVar14) +
                    ABS(*(float *)(param_1 + 0x70) * fVar12) +
                    ABS(*(float *)(param_1 + 0x6c) * fVar8);
            fVar3 = local_40 * *(float *)(param_2 + 0x60) +
                    *(float *)(param_2 + 0x68) * local_38 + *(float *)(param_2 + 100) * local_3c;
            fVar4 = (local_34 * *(float *)(param_2 + 0x60) +
                    *(float *)(param_2 + 0x68) * local_2c + *(float *)(param_2 + 100) * local_30) *
                    local_8 + fVar3;
            if ((fVar5 < fVar3) && (fVar5 < fVar4)) {
              return 0;
            }
            fVar5 = -fVar5;
            if ((fVar3 < fVar5) && (fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5)))) {
              return 0;
            }
            fVar3 = ABS(*(float *)(param_2 + 0x74) * fVar7) +
                    ABS(*(float *)(param_2 + 0x70) * fVar8) +
                    ABS(*(float *)(param_1 + 0x74) * fVar9) +
                    ABS(*(float *)(param_1 + 0x70) * fVar10);
            fVar4 = local_20 * fVar9 - fVar10 * local_24;
            if (fVar4 <= fVar3) {
              fVar3 = -fVar3;
              if ((fVar4 < fVar3) &&
                 (fVar4 = local_14 * fVar9 - fVar10 * local_18,
                 fVar4 < fVar3 != (NAN(fVar4) || NAN(fVar3)))) {
                return 0;
              }
            }
            else if (fVar3 < local_14 * fVar9 - fVar10 * local_18) {
              return 0;
            }
            fVar3 = ABS(*(float *)(param_1 + 0x74) * fVar11) +
                    ABS(*(float *)(param_1 + 0x70) * fVar13) +
                    ABS(*(float *)(param_2 + 0x74) * fVar6) +
                    ABS(*(float *)(param_2 + 0x6c) * fVar8);
            fVar4 = local_20 * fVar11 - fVar13 * local_24;
            if (fVar3 < fVar4 == (NAN(fVar3) || NAN(fVar4))) {
              if ((fVar4 < -fVar3) && (local_14 * fVar11 - fVar13 * local_18 < -fVar3)) {
                return 0;
              }
            }
            else {
              fVar4 = local_14 * fVar11 - fVar13 * local_18;
              if (fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4))) {
                return 0;
              }
            }
            fVar4 = ABS(*(float *)(param_2 + 0x70) * fVar6) +
                    ABS(*(float *)(param_2 + 0x6c) * fVar7) +
                    ABS(*(float *)(param_1 + 0x74) * fVar12) +
                    ABS(*(float *)(param_1 + 0x70) * fVar14);
            fVar3 = local_20 * fVar12 - fVar14 * local_24;
            if (fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
              fVar4 = -fVar4;
              if ((fVar3 < fVar4) &&
                 (fVar3 = local_14 * fVar12 - fVar14 * local_18,
                 fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4)))) {
                return 0;
              }
            }
            else if (fVar4 < local_14 * fVar12 - fVar14 * local_18) {
              return 0;
            }
            fVar4 = ABS(*(float *)(param_1 + 0x74) * fVar6) +
                    ABS(*(float *)(param_1 + 0x6c) * fVar10) +
                    ABS(*(float *)(param_2 + 0x74) * fVar11) +
                    ABS(*(float *)(param_2 + 0x70) * fVar12);
            fVar3 = fVar10 * local_28 - local_20 * fVar6;
            if (fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
              fVar4 = -fVar4;
              if ((fVar3 < fVar4) &&
                 (fVar3 = fVar10 * local_1c - local_14 * fVar6,
                 fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4)))) {
                return 0;
              }
            }
            else if (fVar4 < fVar10 * local_1c - local_14 * fVar6) {
              return 0;
            }
            fVar4 = ABS(*(float *)(param_2 + 0x74) * fVar9) +
                    ABS(fVar12 * *(float *)(param_2 + 0x6c)) +
                    ABS(*(float *)(param_1 + 0x74) * fVar7) +
                    ABS(*(float *)(param_1 + 0x6c) * fVar13);
            fVar3 = fVar13 * local_28 - local_20 * fVar7;
            if (fVar3 <= fVar4) {
              if ((fVar3 < -fVar4) && (fVar13 * local_1c - local_14 * fVar7 < -fVar4)) {
                return 0;
              }
            }
            else {
              fVar3 = fVar13 * local_1c - local_14 * fVar7;
              if (fVar4 < fVar3 != (NAN(fVar4) || NAN(fVar3))) {
                return 0;
              }
            }
            fVar4 = ABS(*(float *)(param_2 + 0x70) * fVar9) +
                    ABS(*(float *)(param_2 + 0x6c) * fVar11) +
                    ABS(*(float *)(param_1 + 0x74) * fVar8) +
                    ABS(*(float *)(param_1 + 0x6c) * fVar14);
            fVar3 = fVar14 * local_28 - local_20 * fVar8;
            if (fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
              fVar4 = -fVar4;
              if ((fVar3 < fVar4) &&
                 (fVar3 = fVar14 * local_1c - local_14 * fVar8,
                 fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4)))) {
                return 0;
              }
            }
            else if (fVar4 < fVar14 * local_1c - local_14 * fVar8) {
              return 0;
            }
            fVar4 = ABS(*(float *)(param_1 + 0x70) * fVar6) +
                    ABS(*(float *)(param_1 + 0x6c) * fVar9) +
                    ABS(*(float *)(param_2 + 0x74) * fVar13) +
                    ABS(*(float *)(param_2 + 0x70) * fVar14);
            fVar3 = local_24 * fVar6 - fVar9 * local_28;
            if (fVar3 <= fVar4) {
              if ((fVar3 < -fVar4) && (local_18 * fVar6 - fVar9 * local_1c < -fVar4)) {
                return 0;
              }
            }
            else {
              fVar3 = local_18 * fVar6 - fVar9 * local_1c;
              if (fVar4 < fVar3 != (NAN(fVar4) || NAN(fVar3))) {
                return 0;
              }
            }
            fVar3 = ABS(*(float *)(param_2 + 0x74) * fVar10) +
                    ABS(*(float *)(param_2 + 0x6c) * fVar14) +
                    ABS(*(float *)(param_1 + 0x70) * fVar7) +
                    ABS(*(float *)(param_1 + 0x6c) * fVar11);
            fVar4 = local_24 * fVar7 - fVar11 * local_28;
            if (fVar4 <= fVar3) {
              fVar3 = -fVar3;
              if ((fVar4 < fVar3) &&
                 (fVar4 = local_18 * fVar7 - fVar11 * local_1c,
                 fVar4 < fVar3 != (NAN(fVar4) || NAN(fVar3)))) {
                return 0;
              }
            }
            else if (fVar3 < local_18 * fVar7 - fVar11 * local_1c) {
              return 0;
            }
            fVar4 = ABS(*(float *)(param_1 + 0x70) * fVar8) +
                    ABS(*(float *)(param_1 + 0x6c) * fVar12) +
                    ABS(*(float *)(param_2 + 0x70) * fVar10) +
                    ABS(*(float *)(param_2 + 0x6c) * fVar13);
            fVar3 = local_24 * fVar8 - fVar12 * local_28;
            if (fVar3 <= fVar4) {
              if ((fVar3 < -fVar4) && (local_18 * fVar8 - fVar12 * local_1c < -fVar4)) {
                return 0;
              }
            }
            else {
              fVar3 = local_18 * fVar8 - fVar12 * local_1c;
              if (fVar4 < fVar3 != (NAN(fVar4) || NAN(fVar3))) {
                return 0;
              }
            }
            FUN_0040b6c0(&local_28,&local_40);
            fVar3 = local_34 * *(float *)(param_1 + 0x54) +
                    *(float *)(param_1 + 0x5c) * local_2c + *(float *)(param_1 + 0x58) * local_30;
            fVar4 = local_34 * *(float *)(param_1 + 0x60) +
                    *(float *)(param_1 + 100) * local_30 + *(float *)(param_1 + 0x68) * local_2c;
            fVar15 = ABS(local_20 * *(float *)(param_1 + 0x50) +
                         local_28 * *(float *)(param_1 + 0x48) +
                         *(float *)(param_1 + 0x4c) * local_24);
            fVar5 = *(float *)(param_1 + 0x74) * ABS(fVar3) +
                    ABS(fVar4) * *(float *)(param_1 + 0x70) +
                    ABS(fVar4 * fVar9 - fVar3 * fVar10) * *(float *)(param_2 + 0x6c) +
                    ABS(fVar4 * fVar11 - fVar3 * fVar13) * *(float *)(param_2 + 0x70) +
                    ABS(fVar4 * fVar12 - fVar3 * fVar14) * *(float *)(param_2 + 0x74);
            if (fVar5 < fVar15 != (NAN(fVar5) || NAN(fVar15))) {
              return 0;
            }
            local_c = local_2c * *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x4c) * local_30
                      + local_c;
            fVar5 = ABS(local_28 * *(float *)(param_1 + 0x54) +
                        *(float *)(param_1 + 0x5c) * local_20 +
                        *(float *)(param_1 + 0x58) * local_24);
            fVar4 = ABS(local_c * fVar10 - fVar4 * fVar6) * *(float *)(param_2 + 0x6c) +
                    ABS(local_c * fVar13 - fVar4 * fVar7) * *(float *)(param_2 + 0x70) +
                    ABS(local_c * fVar14 - fVar4 * fVar8) * *(float *)(param_2 + 0x74) +
                    *(float *)(param_1 + 0x6c) * ABS(fVar4) +
                    *(float *)(param_1 + 0x74) * ABS(local_c);
            if (fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5))) {
              return 0;
            }
            if (ABS(local_c) * *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x6c) * ABS(fVar3)
                + ABS(fVar3 * fVar6 - local_c * fVar9) * *(float *)(param_2 + 0x6c) +
                  ABS(fVar3 * fVar7 - local_c * fVar11) * *(float *)(param_2 + 0x70) +
                  ABS(fVar3 * fVar8 - local_c * fVar12) * *(float *)(param_2 + 0x74) <
                ABS(local_28 * *(float *)(param_1 + 0x60) +
                    *(float *)(param_1 + 0x68) * local_20 + *(float *)(param_1 + 100) * local_24)) {
              return 0;
            }
            fVar15 = local_34 * *(float *)(param_2 + 0x54) +
                     *(float *)(param_2 + 0x5c) * local_2c + *(float *)(param_2 + 0x58) * local_30;
            fVar5 = local_34 * *(float *)(param_2 + 0x60) +
                    *(float *)(param_2 + 100) * local_30 + *(float *)(param_2 + 0x68) * local_2c;
            fVar4 = ABS(*(float *)(param_2 + 0x4c) * local_24 +
                        *(float *)(param_2 + 0x50) * local_20 +
                        local_28 * *(float *)(param_2 + 0x48));
            fVar3 = *(float *)(param_2 + 0x74) * ABS(fVar15) +
                    ABS(fVar5) * *(float *)(param_2 + 0x70) +
                    ABS(fVar5 * fVar11 - fVar15 * fVar12) * *(float *)(param_1 + 0x70) +
                    ABS(fVar5 * fVar13 - fVar15 * fVar14) * *(float *)(param_1 + 0x74) +
                    ABS(fVar5 * fVar7 - fVar15 * fVar8) * *(float *)(param_1 + 0x6c);
            if (fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4))) {
              return 0;
            }
            local_10 = *(float *)(param_2 + 0x50) * local_2c + *(float *)(param_2 + 0x4c) * local_30
                       + local_10;
            if (*(float *)(param_2 + 0x6c) * ABS(fVar5) + ABS(local_10) * *(float *)(param_2 + 0x74)
                + ABS(local_10 * fVar12 - fVar5 * fVar9) * *(float *)(param_1 + 0x70) +
                  ABS(local_10 * fVar14 - fVar5 * fVar10) * *(float *)(param_1 + 0x74) +
                  ABS(local_10 * fVar8 - fVar5 * fVar6) * *(float *)(param_1 + 0x6c) <
                ABS(local_28 * *(float *)(param_2 + 0x54) +
                    *(float *)(param_2 + 0x5c) * local_20 + *(float *)(param_2 + 0x58) * local_24))
            {
              return 0;
            }
            if (*(float *)(param_2 + 0x6c) * ABS(fVar15) +
                ABS(local_10) * *(float *)(param_2 + 0x70) +
                ABS(fVar15 * fVar9 - local_10 * fVar11) * *(float *)(param_1 + 0x70) +
                ABS(fVar15 * fVar10 - local_10 * fVar13) * *(float *)(param_1 + 0x74) +
                ABS(fVar15 * fVar6 - local_10 * fVar7) * *(float *)(param_1 + 0x6c) <
                ABS(local_28 * *(float *)(param_2 + 0x60) +
                    *(float *)(param_2 + 0x68) * local_20 + *(float *)(param_2 + 100) * local_24)) {
              return 0;
            }
            return 1;
          }
        }
        return 0;
      }
    }
  }
  return 0;
}



// --- FUN_00452790 @ 00452790 (9253 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00452790(int param_1,int param_2,float *param_3,undefined4 *param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  float *pfVar19;
  float *pfVar20;
  undefined1 local_468 [12];
  undefined1 local_45c [12];
  undefined1 local_450 [12];
  undefined1 local_444 [12];
  undefined1 local_438 [12];
  undefined1 local_42c [12];
  undefined1 local_420 [12];
  undefined1 local_414 [12];
  undefined1 local_408 [12];
  undefined1 local_3fc [12];
  float local_3f0 [3];
  float local_3e4 [3];
  undefined1 local_3d8 [12];
  float local_3cc [3];
  float local_3c0 [3];
  float local_3b4 [3];
  undefined1 local_3a8 [12];
  float local_39c [3];
  undefined1 local_390 [12];
  float local_384 [3];
  undefined1 local_378 [12];
  undefined1 local_36c [12];
  undefined1 local_360 [12];
  float local_354 [3];
  undefined1 local_348 [12];
  undefined1 local_33c [12];
  float local_330 [3];
  float local_324 [3];
  undefined1 local_318 [12];
  undefined1 local_30c [12];
  float local_300 [3];
  float local_2f4 [3];
  undefined1 local_2e8 [12];
  undefined1 local_2dc [12];
  undefined1 local_2d0 [12];
  float local_2c4 [3];
  undefined1 local_2b8 [12];
  undefined1 local_2ac [12];
  undefined1 local_2a0 [12];
  float local_294 [3];
  undefined1 local_288 [12];
  undefined1 local_27c [12];
  float local_270 [3];
  undefined1 local_264 [12];
  undefined1 local_258 [12];
  undefined1 local_24c [12];
  float local_240 [3];
  undefined1 local_234 [12];
  undefined1 local_228 [12];
  undefined1 local_21c [12];
  undefined1 local_210 [12];
  undefined1 local_204 [12];
  undefined1 local_1f8 [12];
  undefined1 local_1ec [12];
  undefined1 local_1e0 [12];
  undefined1 local_1d4 [12];
  undefined1 local_1c8 [12];
  undefined1 local_1bc [12];
  float local_1b0 [3];
  undefined1 local_1a4 [12];
  undefined1 local_198 [12];
  undefined1 local_18c [12];
  float local_180 [3];
  undefined1 local_174 [12];
  undefined1 local_168 [12];
  undefined1 local_15c [12];
  undefined1 local_150 [12];
  undefined1 local_144 [12];
  undefined1 local_138 [12];
  undefined1 local_12c [12];
  undefined1 local_120 [12];
  undefined1 local_114 [12];
  undefined1 local_108 [12];
  undefined1 local_fc [12];
  float local_f0 [3];
  undefined1 local_e4 [12];
  undefined1 local_d8 [12];
  undefined1 local_cc [12];
  float local_c0 [3];
  undefined1 local_b4 [12];
  undefined1 local_a8 [12];
  undefined1 local_9c [12];
  undefined1 local_90 [12];
  undefined1 local_84 [12];
  float *local_78;
  int local_74;
  float *local_70;
  float *local_6c;
  float *local_68;
  float local_64 [23];
  int local_8;
  
  iVar8 = param_2;
  local_64[0] = *(float *)(param_2 + 0x3c) - *(float *)(param_1 + 0x3c);
  local_74 = param_1 + 0x3c;
  local_8 = param_2 + 0x3c;
  pfVar1 = (float *)(param_1 + 0x48);
  local_70 = (float *)(param_2 + 0x48);
  local_64[1] = *(float *)(param_2 + 0x40) - *(float *)(param_1 + 0x40);
  local_6c = (float *)(param_2 + 0x54);
  iVar15 = *(int *)(param_2 + 0x78);
  local_64[2] = *(float *)(param_2 + 0x44) - *(float *)(param_1 + 0x44);
  iVar3 = *(int *)(param_1 + 0x78);
  local_78 = (float *)(iVar15 + 0x10);
  local_64[0xc] = *local_78 - *(float *)(iVar3 + 0x10);
  local_64[0xd] = *(float *)(iVar15 + 0x14) - *(float *)(iVar3 + 0x14);
  iVar16 = 0;
  local_64[0xe] = *(float *)(iVar15 + 0x18) - *(float *)(iVar3 + 0x18);
  fVar2 = *(float *)(iVar3 + 4);
  iVar15 = 0;
  param_2 = 0;
  local_64[0x16] = 0.0;
  local_64[3] = *local_70 * *pfVar1 +
                *(float *)(iVar8 + 0x4c) * *(float *)(param_1 + 0x4c) +
                *(float *)(iVar8 + 0x50) * *(float *)(param_1 + 0x50);
  local_68 = (float *)(iVar8 + 0x60);
  local_64[4] = *pfVar1 * *local_6c +
                *(float *)(iVar8 + 0x5c) * *(float *)(param_1 + 0x50) +
                *(float *)(iVar8 + 0x58) * *(float *)(param_1 + 0x4c);
  local_64[5] = *pfVar1 * *local_68 +
                *(float *)(iVar8 + 0x68) * *(float *)(param_1 + 0x50) +
                *(float *)(iVar8 + 100) * *(float *)(param_1 + 0x4c);
  fVar7 = local_64[1] * *(float *)(param_1 + 0x4c) +
          local_64[2] * *(float *)(param_1 + 0x50) + *pfVar1 * local_64[0];
  local_64[0x10] =
       (local_64[0xd] * *(float *)(param_1 + 0x4c) +
       local_64[0xe] * *(float *)(param_1 + 0x50) + *pfVar1 * local_64[0xc]) * fVar2 + fVar7;
  fVar4 = ABS(*(float *)(param_1 + 0x6c)) +
          ABS(local_64[5] * *(float *)(iVar8 + 0x74)) +
          ABS(local_64[3] * *(float *)(iVar8 + 0x6c)) + ABS(*(float *)(iVar8 + 0x70) * local_64[4]);
  if (fVar4 < fVar7 == (NAN(fVar4) || NAN(fVar7))) {
    fVar4 = -fVar4;
    if (fVar7 < fVar4) {
      if (local_64[0x10] < fVar4 != (NAN(local_64[0x10]) || NAN(fVar4))) {
        return 0;
      }
      fVar4 = ((fVar4 - fVar7) * fVar2) / (local_64[0x10] - fVar7);
      if (0.0 < fVar4 != NAN(fVar4)) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        iVar16 = 1;
        param_2 = -1;
      }
    }
  }
  else {
    if (fVar4 < local_64[0x10]) {
      return 0;
    }
    fVar4 = ((fVar4 - fVar7) * fVar2) / (local_64[0x10] - fVar7);
    if (0.0 < fVar4 != NAN(fVar4)) {
      iVar16 = 1;
      iVar15 = 1;
      local_64[0x16] = fVar4;
      param_2 = 1;
    }
  }
  local_64[6] = *(float *)(param_1 + 0x54) * *local_70 +
                *(float *)(param_1 + 0x58) * *(float *)(iVar8 + 0x4c) +
                *(float *)(param_1 + 0x5c) * *(float *)(iVar8 + 0x50);
  local_64[7] = *local_6c * *(float *)(param_1 + 0x54) +
                *(float *)(iVar8 + 0x58) * *(float *)(param_1 + 0x58) +
                *(float *)(iVar8 + 0x5c) * *(float *)(param_1 + 0x5c);
  local_64[8] = *local_68 * *(float *)(param_1 + 0x54) +
                *(float *)(iVar8 + 100) * *(float *)(param_1 + 0x58) +
                *(float *)(iVar8 + 0x68) * *(float *)(param_1 + 0x5c);
  local_64[0x14] =
       *(float *)(param_1 + 0x54) * local_64[0] +
       *(float *)(param_1 + 0x58) * local_64[1] + *(float *)(param_1 + 0x5c) * local_64[2];
  local_64[0x11] =
       (*(float *)(param_1 + 0x54) * local_64[0xc] +
       *(float *)(param_1 + 0x58) * local_64[0xd] + *(float *)(param_1 + 0x5c) * local_64[0xe]) *
       fVar2 + local_64[0x14];
  fVar4 = ABS(*(float *)(param_1 + 0x70)) +
          ABS(local_64[8] * *(float *)(iVar8 + 0x74)) +
          ABS(local_64[6] * *(float *)(iVar8 + 0x6c)) + ABS(*(float *)(iVar8 + 0x70) * local_64[7]);
  if (fVar4 < fVar7 == (NAN(fVar4) || NAN(fVar7))) {
    fVar4 = -fVar4;
    if (fVar7 < fVar4) {
      if (local_64[0x10] < fVar4 != (NAN(local_64[0x10]) || NAN(fVar4))) {
        return 0;
      }
      fVar4 = ((fVar4 - fVar7) * fVar2) / (local_64[0x10] - fVar7);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        iVar16 = 2;
        param_2 = -1;
      }
    }
  }
  else {
    if (fVar4 < local_64[0x10]) {
      return 0;
    }
    fVar4 = ((fVar4 - fVar7) * fVar2) / (local_64[0x10] - fVar7);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
      iVar16 = 2;
      param_2 = 1;
    }
  }
  local_64[9] = *local_70 * *(float *)(param_1 + 0x60) +
                *(float *)(param_1 + 100) * *(float *)(iVar8 + 0x4c) +
                *(float *)(param_1 + 0x68) * *(float *)(iVar8 + 0x50);
  local_64[10] = *local_6c * *(float *)(param_1 + 0x60) +
                 *(float *)(iVar8 + 0x58) * *(float *)(param_1 + 100) +
                 *(float *)(iVar8 + 0x5c) * *(float *)(param_1 + 0x68);
  local_64[0xb] =
       *(float *)(param_1 + 0x60) * *local_68 +
       *(float *)(iVar8 + 100) * *(float *)(param_1 + 100) +
       *(float *)(iVar8 + 0x68) * *(float *)(param_1 + 0x68);
  local_64[0x15] =
       local_64[0] * *(float *)(param_1 + 0x60) +
       *(float *)(param_1 + 100) * local_64[1] + *(float *)(param_1 + 0x68) * local_64[2];
  local_64[0x12] =
       (*(float *)(param_1 + 0x60) * local_64[0xc] +
       *(float *)(param_1 + 100) * local_64[0xd] + *(float *)(param_1 + 0x68) * local_64[0xe]) *
       fVar2 + local_64[0x15];
  fVar4 = ABS(*(float *)(param_1 + 0x74)) +
          ABS(local_64[0xb] * *(float *)(iVar8 + 0x74)) +
          ABS(local_64[9] * *(float *)(iVar8 + 0x6c)) + ABS(*(float *)(iVar8 + 0x70) * local_64[10])
  ;
  if (fVar4 < fVar7 == (NAN(fVar4) || NAN(fVar7))) {
    fVar4 = -fVar4;
    if (fVar7 < fVar4) {
      if (local_64[0x10] < fVar4 != (NAN(local_64[0x10]) || NAN(fVar4))) {
        return 0;
      }
      fVar4 = ((fVar4 - fVar7) * fVar2) / (local_64[0x10] - fVar7);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        iVar16 = 3;
        param_2 = -1;
      }
    }
  }
  else {
    if (fVar4 < local_64[0x10]) {
      return 0;
    }
    fVar4 = ((fVar4 - fVar7) * fVar2) / (local_64[0x10] - fVar7);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
      iVar16 = 3;
      param_2 = 1;
    }
  }
  fVar4 = ABS(*(float *)(iVar8 + 0x6c)) +
          ABS(*(float *)(param_1 + 0x74) * local_64[9]) +
          ABS(local_64[6] * *(float *)(param_1 + 0x70)) +
          ABS(*(float *)(param_1 + 0x6c) * local_64[3]);
  fVar5 = *(float *)(iVar8 + 0x50) * local_64[2] +
          *local_70 * local_64[0] + local_64[1] * *(float *)(iVar8 + 0x4c);
  fVar6 = (*(float *)(iVar8 + 0x50) * local_64[0xe] +
          *local_70 * local_64[0xc] + local_64[0xd] * *(float *)(iVar8 + 0x4c)) * fVar2 + fVar5;
  if (fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) {
    fVar4 = -fVar4;
    if (fVar5 < fVar4) {
      if (fVar6 < fVar4) {
        return 0;
      }
      fVar4 = ((fVar4 - fVar5) * fVar2) / (fVar6 - fVar5);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        goto LAB_00452c50;
      }
    }
  }
  else {
    if (fVar4 < fVar6 != (NAN(fVar4) || NAN(fVar6))) {
      return 0;
    }
    fVar4 = ((fVar4 - fVar5) * fVar2) / (fVar6 - fVar5);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
LAB_00452c50:
      iVar16 = 4;
      param_2 = iVar15;
    }
  }
  fVar4 = ABS(*(float *)(iVar8 + 0x70)) +
          ABS(*(float *)(param_1 + 0x74) * local_64[10]) +
          ABS(local_64[7] * *(float *)(param_1 + 0x70)) +
          ABS(*(float *)(param_1 + 0x6c) * local_64[4]);
  fVar6 = *local_6c * local_64[0] +
          *(float *)(iVar8 + 0x58) * local_64[1] + *(float *)(iVar8 + 0x5c) * local_64[2];
  fVar5 = (*local_6c * local_64[0xc] +
          *(float *)(iVar8 + 0x58) * local_64[0xd] + *(float *)(iVar8 + 0x5c) * local_64[0xe]) *
          fVar2 + fVar6;
  if (fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) {
    fVar4 = -fVar4;
    if (fVar6 < fVar4) {
      if (fVar5 < fVar4) {
        return 0;
      }
      fVar4 = ((fVar4 - fVar6) * fVar2) / (fVar5 - fVar6);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        goto LAB_00452cf0;
      }
    }
  }
  else {
    if (fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5))) {
      return 0;
    }
    fVar4 = ((fVar4 - fVar6) * fVar2) / (fVar5 - fVar6);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
LAB_00452cf0:
      iVar16 = 5;
      param_2 = iVar15;
    }
  }
  fVar6 = ABS(*(float *)(iVar8 + 0x74)) +
          ABS(*(float *)(param_1 + 0x74) * local_64[0xb]) +
          ABS(local_64[8] * *(float *)(param_1 + 0x70)) +
          ABS(*(float *)(param_1 + 0x6c) * local_64[5]);
  fVar4 = *(float *)(iVar8 + 100) * local_64[1] + *(float *)(iVar8 + 0x68) * local_64[2] +
          *local_68 * local_64[0];
  fVar5 = (*local_68 * local_64[0xc] +
          *(float *)(iVar8 + 100) * local_64[0xd] + *(float *)(iVar8 + 0x68) * local_64[0xe]) *
          fVar2 + fVar4;
  if (fVar4 <= fVar6) {
    fVar6 = -fVar6;
    if (fVar4 < fVar6) {
      if (fVar5 < fVar6) {
        return 0;
      }
      fVar4 = ((fVar6 - fVar4) * fVar2) / (fVar5 - fVar4);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        goto LAB_00452e3d;
      }
    }
  }
  else {
    if (fVar6 < fVar5) {
      return 0;
    }
    fVar4 = ((fVar6 - fVar4) * fVar2) / (fVar5 - fVar4);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
LAB_00452e3d:
      iVar16 = 6;
      param_2 = iVar15;
    }
  }
  fVar5 = ABS(local_64[4] * *(float *)(iVar8 + 0x74)) + ABS(*(float *)(iVar8 + 0x70) * local_64[5])
          + ABS(*(float *)(param_1 + 0x74) * local_64[6]) +
            ABS(local_64[9] * *(float *)(param_1 + 0x70));
  fVar4 = local_64[0x15] * local_64[6] - local_64[9] * local_64[0x14];
  fVar6 = local_64[0x12] * local_64[6] - local_64[9] * local_64[0x11];
  if (fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
    fVar5 = -fVar5;
    if (fVar4 < fVar5) {
      if (fVar6 < fVar5) {
        return 0;
      }
      fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        goto LAB_00452f4b;
      }
    }
  }
  else {
    if (fVar5 < fVar6 != (NAN(fVar5) || NAN(fVar6))) {
      return 0;
    }
    fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
LAB_00452f4b:
      iVar16 = 7;
      param_2 = iVar15;
    }
  }
  fVar5 = ABS(local_64[3] * *(float *)(iVar8 + 0x74)) + ABS(local_64[5] * *(float *)(iVar8 + 0x6c))
          + ABS(*(float *)(param_1 + 0x74) * local_64[7]) +
            ABS(local_64[10] * *(float *)(param_1 + 0x70));
  fVar4 = local_64[0x15] * local_64[7] - local_64[10] * local_64[0x14];
  fVar6 = local_64[0x12] * local_64[7] - local_64[10] * local_64[0x11];
  if (fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
    fVar5 = -fVar5;
    if (fVar4 < fVar5) {
      if (fVar6 < fVar5) {
        return 0;
      }
      fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        goto LAB_0045303b;
      }
    }
  }
  else {
    if (fVar5 < fVar6 != (NAN(fVar5) || NAN(fVar6))) {
      return 0;
    }
    fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
LAB_0045303b:
      iVar16 = 8;
      param_2 = iVar15;
    }
  }
  fVar5 = ABS(*(float *)(iVar8 + 0x70) * local_64[3]) + ABS(local_64[4] * *(float *)(iVar8 + 0x6c))
          + ABS(*(float *)(param_1 + 0x74) * local_64[8]) +
            ABS(local_64[0xb] * *(float *)(param_1 + 0x70));
  fVar4 = local_64[0x15] * local_64[8] - local_64[0xb] * local_64[0x14];
  fVar6 = local_64[0x12] * local_64[8] - local_64[0xb] * local_64[0x11];
  if (fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
    fVar5 = -fVar5;
    if (fVar4 < fVar5) {
      if (fVar6 < fVar5) {
        return 0;
      }
      fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        goto LAB_0045312f;
      }
    }
  }
  else {
    if (fVar5 < fVar6 != (NAN(fVar5) || NAN(fVar6))) {
      return 0;
    }
    fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
LAB_0045312f:
      iVar16 = 9;
      param_2 = iVar15;
    }
  }
  fVar5 = ABS(local_64[7] * *(float *)(iVar8 + 0x74)) + ABS(*(float *)(iVar8 + 0x70) * local_64[8])
          + ABS(*(float *)(param_1 + 0x74) * local_64[3]) +
            ABS(*(float *)(param_1 + 0x6c) * local_64[9]);
  fVar4 = local_64[9] * fVar7 - local_64[0x15] * local_64[3];
  fVar6 = local_64[9] * local_64[0x10] - local_64[0x12] * local_64[3];
  if (fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
    fVar5 = -fVar5;
    if (fVar4 < fVar5) {
      if (fVar6 < fVar5) {
        return 0;
      }
      fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        goto LAB_0045322a;
      }
    }
  }
  else {
    if (fVar5 < fVar6 != (NAN(fVar5) || NAN(fVar6))) {
      return 0;
    }
    fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
LAB_0045322a:
      iVar16 = 10;
      param_2 = iVar15;
    }
  }
  fVar5 = ABS(local_64[6] * *(float *)(iVar8 + 0x74)) + ABS(local_64[8] * *(float *)(iVar8 + 0x6c))
          + ABS(*(float *)(param_1 + 0x74) * local_64[4]) +
            ABS(*(float *)(param_1 + 0x6c) * local_64[10]);
  fVar4 = local_64[10] * fVar7 - local_64[0x15] * local_64[4];
  fVar6 = local_64[10] * local_64[0x10] - local_64[0x12] * local_64[4];
  if (fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
    fVar5 = -fVar5;
    if (fVar4 < fVar5) {
      if (fVar6 < fVar5) {
        return 0;
      }
      fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        goto LAB_0045331c;
      }
    }
  }
  else {
    if (fVar5 < fVar6 != (NAN(fVar5) || NAN(fVar6))) {
      return 0;
    }
    fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
LAB_0045331c:
      iVar16 = 0xb;
      param_2 = iVar15;
    }
  }
  fVar5 = ABS(*(float *)(iVar8 + 0x70) * local_64[6]) + ABS(local_64[7] * *(float *)(iVar8 + 0x6c))
          + ABS(*(float *)(param_1 + 0x74) * local_64[5]) +
            ABS(*(float *)(param_1 + 0x6c) * local_64[0xb]);
  fVar4 = local_64[0xb] * fVar7 - local_64[0x15] * local_64[5];
  fVar6 = local_64[0xb] * local_64[0x10] - local_64[0x12] * local_64[5];
  if (fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
    fVar5 = -fVar5;
    if (fVar4 < fVar5) {
      if (fVar6 < fVar5) {
        return 0;
      }
      fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        goto LAB_004533ab;
      }
    }
  }
  else {
    if (fVar5 < fVar6 != (NAN(fVar5) || NAN(fVar6))) {
      return 0;
    }
    fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
LAB_004533ab:
      iVar16 = 0xc;
      param_2 = iVar15;
    }
  }
  fVar4 = ABS(local_64[10] * *(float *)(iVar8 + 0x74)) +
          ABS(*(float *)(iVar8 + 0x70) * local_64[0xb]) +
          ABS(local_64[3] * *(float *)(param_1 + 0x70)) +
          ABS(*(float *)(param_1 + 0x6c) * local_64[6]);
  fVar6 = local_64[0x14] * local_64[3] - local_64[6] * fVar7;
  fVar5 = local_64[3] * local_64[0x11] - local_64[6] * local_64[0x10];
  if (fVar4 < fVar6 == (NAN(fVar4) || NAN(fVar6))) {
    fVar4 = -fVar4;
    if (fVar6 < fVar4) {
      if (fVar5 < fVar4) {
        return 0;
      }
      fVar4 = ((fVar4 - fVar6) * fVar2) / (fVar5 - fVar6);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        goto LAB_00453439;
      }
    }
  }
  else {
    if (fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5))) {
      return 0;
    }
    fVar4 = ((fVar4 - fVar6) * fVar2) / (fVar5 - fVar6);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
LAB_00453439:
      iVar16 = 0xd;
      param_2 = iVar15;
    }
  }
  fVar5 = ABS(local_64[9] * *(float *)(iVar8 + 0x74)) +
          ABS(local_64[0xb] * *(float *)(iVar8 + 0x6c)) +
          ABS(local_64[4] * *(float *)(param_1 + 0x70)) +
          ABS(*(float *)(param_1 + 0x6c) * local_64[7]);
  fVar4 = local_64[0x14] * local_64[4] - local_64[7] * fVar7;
  fVar6 = local_64[4] * local_64[0x11] - local_64[7] * local_64[0x10];
  if (fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
    fVar5 = -fVar5;
    if (fVar4 < fVar5) {
      if (fVar6 < fVar5) {
        return 0;
      }
      fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
      if (local_64[0x16] < fVar4) {
        iVar15 = -1;
        local_64[0x16] = fVar4;
        goto LAB_004534c7;
      }
    }
  }
  else {
    if (fVar5 < fVar6 != (NAN(fVar5) || NAN(fVar6))) {
      return 0;
    }
    fVar4 = ((fVar5 - fVar4) * fVar2) / (fVar6 - fVar4);
    if (local_64[0x16] < fVar4) {
      iVar15 = 1;
      local_64[0x16] = fVar4;
LAB_004534c7:
      iVar16 = 0xe;
      param_2 = iVar15;
    }
  }
  local_64[0xf] =
       ABS(*(float *)(iVar8 + 0x70) * local_64[9]) + ABS(local_64[10] * *(float *)(iVar8 + 0x6c)) +
       ABS(local_64[5] * *(float *)(param_1 + 0x70)) + ABS(*(float *)(param_1 + 0x6c) * local_64[8])
  ;
  fVar7 = local_64[0x14] * local_64[5] - local_64[8] * fVar7;
  fVar4 = local_64[0x11] * local_64[5] - local_64[8] * local_64[0x10];
  if (local_64[0xf] < fVar7 == (NAN(local_64[0xf]) || NAN(fVar7))) {
    local_64[0xf] = -local_64[0xf];
    if (fVar7 < local_64[0xf]) {
      if (fVar4 < local_64[0xf]) {
        return 0;
      }
      fVar2 = ((local_64[0xf] - fVar7) * fVar2) / (fVar4 - fVar7);
      if (local_64[0x16] < fVar2) {
        iVar15 = -1;
        local_64[0x16] = fVar2;
        goto LAB_004536a2;
      }
    }
  }
  else {
    if (local_64[0xf] < fVar4 != (NAN(local_64[0xf]) || NAN(fVar4))) {
      return 0;
    }
    fVar2 = ((local_64[0xf] - fVar7) * fVar2) / (fVar4 - fVar7);
    if (local_64[0x16] < fVar2) {
      iVar15 = 1;
      local_64[0x16] = fVar2;
LAB_004536a2:
      iVar16 = 0xf;
      param_2 = iVar15;
    }
  }
  *param_3 = local_64[0x16];
  iVar9 = *(int *)(param_1 + 0x78) + 0x10;
  iVar3 = iVar16 + -1;
  switch(iVar3) {
  case 0:
  case 1:
  case 2:
    fVar2 = 0.0;
    if (0.0 < local_64[iVar3 * 3 + 3] == NAN(local_64[iVar3 * 3 + 3])) {
      if (0.0 <= local_64[iVar3 * 3 + 3]) {
        local_64[0x10] = 0.0;
      }
      else {
        local_64[0x10] = (float)param_2 * *(float *)(iVar8 + 0x6c);
      }
    }
    else {
      local_64[0x10] = (float)-iVar15 * *(float *)(iVar8 + 0x6c);
    }
    if (0.0 < local_64[iVar3 * 3 + 4] == NAN(local_64[iVar3 * 3 + 4])) {
      if (0.0 <= local_64[iVar3 * 3 + 4]) {
        local_64[0x11] = 0.0;
      }
      else {
        local_64[0x11] = (float)param_2 * *(float *)(iVar8 + 0x70);
      }
    }
    else {
      local_64[0x11] = (float)-iVar15 * *(float *)(iVar8 + 0x70);
    }
    if (0.0 < local_64[iVar3 * 3 + 5] == NAN(local_64[iVar3 * 3 + 5])) {
      if (local_64[iVar3 * 3 + 5] < 0.0) goto LAB_004537c3;
    }
    else {
      param_2 = -iVar15;
LAB_004537c3:
      fVar2 = (float)param_2 * *(float *)(iVar8 + 0x74);
    }
    uVar11 = FUN_0040b640(local_64,fVar2,local_68);
    pfVar20 = local_64 + 0xc;
    uVar12 = FUN_0040b640(local_64 + 0x13,local_64[0x11],local_6c,pfVar20,uVar11);
    pfVar19 = local_64 + 0x10;
    uVar13 = FUN_0040b640(local_234,local_64[0x10],local_70,pfVar19,uVar12);
    puVar18 = local_468;
    uVar14 = FUN_0040b640(local_9c,local_64[0x16],local_78,puVar18,uVar13);
    puVar17 = local_42c;
    break;
  case 3:
  case 4:
  case 5:
    fVar2 = 0.0;
    if (0.0 < local_64[iVar16 + -1] == NAN(local_64[iVar16 + -1])) {
      if (0.0 <= local_64[iVar16 + -1]) {
        local_64[0x13] = 0.0;
      }
      else {
        local_8 = -iVar15;
        local_64[0x13] = (float)-iVar15 * *(float *)(param_1 + 0x6c);
      }
    }
    else {
      local_64[0x13] = (float)param_2 * *(float *)(param_1 + 0x6c);
    }
    if (0.0 < local_64[iVar16 + 2] == NAN(local_64[iVar16 + 2])) {
      if (0.0 <= local_64[iVar16 + 2]) {
        local_64[0x14] = 0.0;
      }
      else {
        local_8 = -iVar15;
        local_64[0x14] = (float)-iVar15 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      local_64[0x14] = (float)param_2 * *(float *)(param_1 + 0x70);
    }
    if (0.0 < local_64[iVar16 + 5] == NAN(local_64[iVar16 + 5])) {
      if (local_64[iVar16 + 5] < 0.0) {
        param_2 = -iVar15;
        goto LAB_0045391c;
      }
    }
    else {
LAB_0045391c:
      fVar2 = (float)param_2 * *(float *)(param_1 + 0x74);
    }
    uVar11 = FUN_0040b640(local_b4,fVar2,param_1 + 0x60);
    pfVar20 = local_294;
    uVar12 = FUN_0040b640(local_cc,local_64[0x14],param_1 + 0x54,pfVar20,uVar11);
    pfVar19 = local_384;
    uVar13 = FUN_0040b640(local_e4,local_64[0x13],pfVar1,pfVar19,uVar12);
    puVar18 = local_2ac;
    uVar14 = FUN_0040b640(local_fc,local_64[0x16],iVar9,puVar18,uVar13);
    puVar17 = local_3fc;
    break;
  case 6:
    local_64[0x15] = 0.0;
    if (local_64[9] <= 0.0) {
      local_64[0x14] = local_64[0x15];
      if (local_64[9] < 0.0 != NAN(local_64[9])) {
        local_64[0x14] = (float)param_2 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x14] = (float)local_8 * *(float *)(param_1 + 0x70);
    }
    if (local_64[6] <= 0.0) {
      if (local_64[6] < 0.0 != NAN(local_64[6])) {
        local_8 = -iVar15;
        local_64[0x15] = (float)local_8 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      local_64[0x15] = (float)param_2 * *(float *)(param_1 + 0x74);
    }
    if (local_64[5] <= 0.0) {
      if (local_64[5] < 0.0 == NAN(local_64[5])) {
        local_64[0x11] = 0.0;
      }
      else {
        local_64[0x11] = (float)param_2 * *(float *)(iVar8 + 0x70);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x11] = (float)local_8 * *(float *)(iVar8 + 0x70);
    }
    if (local_64[4] <= 0.0) {
      if (local_64[4] < 0.0 == NAN(local_64[4])) {
        local_64[0x12] = 0.0;
      }
      else {
        local_64[0x12] = (float)-iVar15 * *(float *)(iVar8 + 0x74);
      }
    }
    else {
      local_64[0x12] = (float)param_2 * *(float *)(iVar8 + 0x74);
    }
    local_64[0x13] = 1.0 - local_64[3] * local_64[3];
    if (ABS(local_64[0x13]) <= _DAT_00c46890) {
      local_64[0x13] = 0.0;
    }
    else {
      fVar2 = local_64[0xc] * local_64[0x16] + local_64[0];
      fVar4 = local_64[0xd] * local_64[0x16] + local_64[1];
      fVar7 = local_64[0xe] * local_64[0x16] + local_64[2];
      local_64[0x13] =
           (local_64[0x11] * local_64[4] +
           fVar4 * *(float *)(param_1 + 0x4c) + fVar7 * *(float *)(param_1 + 0x50) + *pfVar1 * fVar2
           + ((local_64[0x14] * local_64[6] + local_64[0x15] * local_64[9]) -
             (*(float *)(iVar8 + 0x50) * fVar7 +
             fVar4 * *(float *)(iVar8 + 0x4c) + *local_70 * fVar2)) * local_64[3] +
           local_64[0x12] * local_64[5]) / local_64[0x13];
    }
    uVar11 = FUN_0040b640(local_114,local_64[0x15],param_1 + 0x60);
    pfVar20 = local_2c4;
    uVar12 = FUN_0040b640(local_12c,local_64[0x14],param_1 + 0x54,pfVar20,uVar11);
    pfVar19 = local_39c;
    uVar13 = FUN_0040b640(local_144,local_64[0x13],pfVar1,pfVar19,uVar12);
    puVar18 = local_2dc;
    uVar14 = FUN_0040b640(local_15c,local_64[0x16],iVar9,puVar18,uVar13);
    puVar17 = local_45c;
    break;
  case 7:
    local_64[0x15] = 0.0;
    if (local_64[10] <= 0.0) {
      local_64[0x14] = local_64[0x15];
      if (local_64[10] < 0.0 != NAN(local_64[10])) {
        local_64[0x14] = (float)param_2 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x14] = (float)local_8 * *(float *)(param_1 + 0x70);
    }
    if (local_64[7] <= 0.0) {
      if (local_64[7] < 0.0 != NAN(local_64[7])) {
        local_8 = -iVar15;
        local_64[0x15] = (float)local_8 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      local_64[0x15] = (float)param_2 * *(float *)(param_1 + 0x74);
    }
    if (local_64[5] <= 0.0) {
      if (local_64[5] < 0.0 == NAN(local_64[5])) {
        local_64[0x10] = 0.0;
      }
      else {
        local_8 = -iVar15;
        local_64[0x10] = (float)local_8 * *(float *)(iVar8 + 0x6c);
      }
    }
    else {
      local_64[0x10] = (float)param_2 * *(float *)(iVar8 + 0x6c);
    }
    if (local_64[3] <= 0.0) {
      if (local_64[3] < 0.0 == NAN(local_64[3])) {
        local_64[0x12] = 0.0;
      }
      else {
        local_64[0x12] = (float)param_2 * *(float *)(iVar8 + 0x74);
      }
    }
    else {
      local_64[0x12] = (float)-iVar15 * *(float *)(iVar8 + 0x74);
    }
    local_64[0x13] = 1.0 - local_64[4] * local_64[4];
    if (ABS(local_64[0x13]) <= _DAT_00c46890) {
      local_64[0x13] = 0.0;
    }
    else {
      fVar7 = local_64[0xc] * local_64[0x16] + local_64[0];
      fVar4 = local_64[0xd] * local_64[0x16] + local_64[1];
      fVar2 = local_64[0xe] * local_64[0x16] + local_64[2];
      local_64[0x13] =
           (local_64[0x10] * local_64[3] +
           fVar4 * *(float *)(param_1 + 0x4c) + fVar2 * *(float *)(param_1 + 0x50) + *pfVar1 * fVar7
           + ((local_64[0x14] * local_64[7] + local_64[0x15] * local_64[10]) -
             (fVar7 * *local_6c +
             *(float *)(iVar8 + 0x58) * fVar4 + *(float *)(iVar8 + 0x5c) * fVar2)) * local_64[4] +
           local_64[0x12] * local_64[5]) / local_64[0x13];
    }
    uVar11 = FUN_0040b640(local_174,local_64[0x15],param_1 + 0x60);
    pfVar20 = local_2f4;
    uVar12 = FUN_0040b640(local_18c,local_64[0x14],param_1 + 0x54,pfVar20,uVar11);
    pfVar19 = local_3b4;
    uVar13 = FUN_0040b640(local_1a4,local_64[0x13],pfVar1,pfVar19,uVar12);
    puVar18 = local_30c;
    uVar14 = FUN_0040b640(local_1bc,local_64[0x16],iVar9,puVar18,uVar13);
    puVar17 = local_414;
    break;
  case 8:
    local_64[0x13] = 0.0;
    if (0.0 < local_64[0xb] == NAN(local_64[0xb])) {
      if (0.0 <= local_64[0xb]) {
        local_64[0x14] = 0.0;
      }
      else {
        local_64[0x14] = (float)param_2 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x14] = (float)local_8 * *(float *)(param_1 + 0x70);
    }
    if (0.0 < local_64[8] == NAN(local_64[8])) {
      if (0.0 <= local_64[8]) {
        local_64[0x15] = 0.0;
      }
      else {
        local_8 = -iVar15;
        local_64[0x15] = (float)local_8 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      local_64[0x15] = (float)param_2 * *(float *)(param_1 + 0x74);
    }
    if (local_64[4] <= 0.0) {
      if (local_64[4] < 0.0 == NAN(local_64[4])) {
        local_64[0x10] = 0.0;
      }
      else {
        local_64[0x10] = (float)param_2 * *(float *)(iVar8 + 0x6c);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x10] = (float)local_8 * *(float *)(iVar8 + 0x6c);
    }
    if (local_64[3] <= 0.0) {
      if (local_64[3] < 0.0 == NAN(local_64[3])) {
        local_64[0x11] = 0.0;
      }
      else {
        local_64[0x11] = (float)-iVar15 * *(float *)(iVar8 + 0x70);
      }
    }
    else {
      local_64[0x11] = (float)param_2 * *(float *)(iVar8 + 0x70);
    }
    fVar2 = 1.0 - local_64[5] * local_64[5];
    if (_DAT_00c46890 < ABS(fVar2)) {
      fVar7 = local_64[0xc] * local_64[0x16] + local_64[0];
      fVar5 = local_64[0xd] * local_64[0x16] + local_64[1];
      fVar4 = local_64[0xe] * local_64[0x16] + local_64[2];
      local_64[0x13] =
           (local_64[0x10] * local_64[3] +
           local_64[0x11] * local_64[4] +
           fVar5 * *(float *)(param_1 + 0x4c) + fVar4 * *(float *)(param_1 + 0x50) + *pfVar1 * fVar7
           + ((local_64[0x15] * local_64[0xb] + local_64[0x14] * local_64[8]) -
             (fVar7 * *local_68 + *(float *)(iVar8 + 100) * fVar5 + *(float *)(iVar8 + 0x68) * fVar4
             )) * local_64[5]) / fVar2;
    }
    uVar11 = FUN_0040b640(local_1d4,local_64[0x15],param_1 + 0x60);
    pfVar20 = local_324;
    uVar12 = FUN_0040b640(local_1ec,local_64[0x14],param_1 + 0x54,pfVar20,uVar11);
    pfVar19 = local_3cc;
    uVar13 = FUN_0040b640(local_204,local_64[0x13],pfVar1,pfVar19,uVar12);
    puVar18 = local_33c;
    uVar14 = FUN_0040b640(local_21c,local_64[0x16],iVar9,puVar18,uVar13);
    puVar17 = local_444;
    break;
  case 9:
    local_64[0x15] = 0.0;
    if (local_64[9] <= 0.0) {
      local_64[0x13] = local_64[0x15];
      if (local_64[9] < 0.0 != NAN(local_64[9])) {
        local_8 = -iVar15;
        local_64[0x13] = (float)local_8 * *(float *)(param_1 + 0x6c);
      }
    }
    else {
      local_64[0x13] = (float)param_2 * *(float *)(param_1 + 0x6c);
    }
    if (local_64[3] <= 0.0) {
      if (local_64[3] < 0.0 != NAN(local_64[3])) {
        local_64[0x15] = (float)param_2 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x15] = (float)local_8 * *(float *)(param_1 + 0x74);
    }
    if (local_64[8] <= 0.0) {
      if (local_64[8] < 0.0 == NAN(local_64[8])) {
        local_64[0x11] = 0.0;
      }
      else {
        local_64[0x11] = (float)param_2 * *(float *)(iVar8 + 0x70);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x11] = (float)local_8 * *(float *)(iVar8 + 0x70);
    }
    if (local_64[7] <= 0.0) {
      if (local_64[7] < 0.0 == NAN(local_64[7])) {
        local_64[0x12] = 0.0;
      }
      else {
        local_64[0x12] = (float)-iVar15 * *(float *)(iVar8 + 0x74);
      }
    }
    else {
      local_64[0x12] = (float)param_2 * *(float *)(iVar8 + 0x74);
    }
    local_64[0x14] = 1.0 - local_64[6] * local_64[6];
    if (ABS(local_64[0x14]) <= _DAT_00c46890) {
      local_64[0x14] = 0.0;
    }
    else {
      fVar4 = local_64[0xc] * local_64[0x16] + local_64[0];
      fVar2 = local_64[0xd] * local_64[0x16] + local_64[1];
      fVar7 = local_64[0xe] * local_64[0x16] + local_64[2];
      local_64[0x14] =
           (local_64[0x11] * local_64[7] +
           ((local_64[0x13] * local_64[3] + local_64[0x15] * local_64[9]) -
           (*(float *)(iVar8 + 0x50) * fVar7 + fVar2 * *(float *)(iVar8 + 0x4c) + *local_70 * fVar4)
           ) * local_64[6] +
           fVar4 * *(float *)(param_1 + 0x54) +
           *(float *)(param_1 + 0x5c) * fVar7 + *(float *)(param_1 + 0x58) * fVar2 +
           local_64[0x12] * local_64[8]) / local_64[0x14];
    }
    uVar11 = FUN_0040b640(local_84,local_64[0x15],param_1 + 0x60);
    pfVar20 = local_354;
    uVar12 = FUN_0040b640(local_24c,local_64[0x14],param_1 + 0x54,pfVar20,uVar11);
    pfVar19 = local_3e4;
    uVar13 = FUN_0040b640(local_264,local_64[0x13],pfVar1,pfVar19,uVar12);
    puVar18 = local_36c;
    uVar14 = FUN_0040b640(local_27c,local_64[0x16],iVar9,puVar18,uVar13);
    puVar17 = local_90;
    break;
  case 10:
    local_64[0x15] = 0.0;
    if (local_64[10] <= 0.0) {
      local_64[0x13] = local_64[0x15];
      if (local_64[10] < 0.0 != NAN(local_64[10])) {
        local_8 = -iVar15;
        local_64[0x13] = (float)local_8 * *(float *)(param_1 + 0x6c);
      }
    }
    else {
      local_64[0x13] = (float)param_2 * *(float *)(param_1 + 0x6c);
    }
    if (local_64[4] <= 0.0) {
      if (local_64[4] < 0.0 != NAN(local_64[4])) {
        local_64[0x15] = (float)param_2 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x15] = (float)local_8 * *(float *)(param_1 + 0x74);
    }
    if (local_64[8] <= 0.0) {
      if (local_64[8] < 0.0 == NAN(local_64[8])) {
        local_64[0x10] = 0.0;
      }
      else {
        local_8 = -iVar15;
        local_64[0x10] = (float)local_8 * *(float *)(iVar8 + 0x6c);
      }
    }
    else {
      local_64[0x10] = (float)param_2 * *(float *)(iVar8 + 0x6c);
    }
    if (local_64[6] <= 0.0) {
      if (local_64[6] < 0.0 == NAN(local_64[6])) {
        local_64[0x12] = 0.0;
      }
      else {
        local_64[0x12] = (float)param_2 * *(float *)(iVar8 + 0x74);
      }
    }
    else {
      local_64[0x12] = (float)-iVar15 * *(float *)(iVar8 + 0x74);
    }
    local_64[0x14] = 1.0 - local_64[7] * local_64[7];
    if (ABS(local_64[0x14]) <= _DAT_00c46890) {
      local_64[0x14] = 0.0;
    }
    else {
      fVar7 = local_64[0xc] * local_64[0x16] + local_64[0];
      fVar2 = local_64[0xd] * local_64[0x16] + local_64[1];
      fVar4 = local_64[0xe] * local_64[0x16] + local_64[2];
      local_64[0x14] =
           (local_64[0x10] * local_64[6] +
           ((local_64[0x13] * local_64[4] + local_64[0x15] * local_64[10]) -
           (fVar7 * *local_6c + *(float *)(iVar8 + 0x58) * fVar2 + *(float *)(iVar8 + 0x5c) * fVar4)
           ) * local_64[7] +
           fVar7 * *(float *)(param_1 + 0x54) +
           *(float *)(param_1 + 0x5c) * fVar4 + *(float *)(param_1 + 0x58) * fVar2 +
           local_64[0x12] * local_64[8]) / local_64[0x14];
    }
    uVar11 = FUN_0040b640(local_a8,local_64[0x15],param_1 + 0x60);
    pfVar20 = local_c0;
    uVar12 = FUN_0040b640(local_d8,local_64[0x14],param_1 + 0x54,pfVar20,uVar11);
    pfVar19 = local_f0;
    uVar13 = FUN_0040b640(local_108,local_64[0x13],pfVar1,pfVar19,uVar12);
    puVar18 = local_120;
    uVar14 = FUN_0040b640(local_138,local_64[0x16],iVar9,puVar18,uVar13);
    puVar17 = local_150;
    break;
  case 0xb:
    local_64[0x14] = 0.0;
    if (0.0 < local_64[0xb] == NAN(local_64[0xb])) {
      if (0.0 <= local_64[0xb]) {
        local_64[0x13] = 0.0;
      }
      else {
        local_8 = -iVar15;
        local_64[0x13] = (float)local_8 * *(float *)(param_1 + 0x6c);
      }
    }
    else {
      local_64[0x13] = (float)param_2 * *(float *)(param_1 + 0x6c);
    }
    if (0.0 < local_64[5] == NAN(local_64[5])) {
      if (0.0 <= local_64[5]) {
        local_64[0x15] = 0.0;
      }
      else {
        local_64[0x15] = (float)param_2 * *(float *)(param_1 + 0x74);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x15] = (float)local_8 * *(float *)(param_1 + 0x74);
    }
    if (local_64[7] <= 0.0) {
      if (local_64[7] < 0.0 == NAN(local_64[7])) {
        local_64[0x10] = 0.0;
      }
      else {
        local_64[0x10] = (float)param_2 * *(float *)(iVar8 + 0x6c);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x10] = (float)local_8 * *(float *)(iVar8 + 0x6c);
    }
    if (local_64[6] <= 0.0) {
      if (local_64[6] < 0.0 == NAN(local_64[6])) {
        local_64[0x11] = 0.0;
      }
      else {
        local_64[0x11] = (float)-iVar15 * *(float *)(iVar8 + 0x70);
      }
    }
    else {
      local_64[0x11] = (float)param_2 * *(float *)(iVar8 + 0x70);
    }
    fVar2 = 1.0 - local_64[8] * local_64[8];
    if (_DAT_00c46890 < ABS(fVar2)) {
      fVar5 = local_64[0xc] * local_64[0x16] + local_64[0];
      fVar7 = local_64[0xd] * local_64[0x16] + local_64[1];
      fVar4 = local_64[0xe] * local_64[0x16] + local_64[2];
      local_64[0x14] =
           (local_64[0x10] * local_64[6] +
           local_64[0x11] * local_64[7] +
           ((local_64[0x15] * local_64[0xb] + local_64[0x13] * local_64[5]) -
           (fVar5 * *local_68 + *(float *)(iVar8 + 100) * fVar7 + *(float *)(iVar8 + 0x68) * fVar4))
           * local_64[8] +
           fVar5 * *(float *)(param_1 + 0x54) +
           *(float *)(param_1 + 0x5c) * fVar4 + *(float *)(param_1 + 0x58) * fVar7) / fVar2;
    }
    uVar11 = FUN_0040b640(local_168,local_64[0x15],param_1 + 0x60);
    pfVar20 = local_180;
    uVar12 = FUN_0040b640(local_198,local_64[0x14],param_1 + 0x54,pfVar20,uVar11);
    pfVar19 = local_1b0;
    uVar13 = FUN_0040b640(local_1c8,local_64[0x13],pfVar1,pfVar19,uVar12);
    puVar18 = local_1e0;
    uVar14 = FUN_0040b640(local_1f8,local_64[0x16],iVar9,puVar18,uVar13);
    puVar17 = local_210;
    break;
  case 0xc:
    fVar2 = 0.0;
    if (local_64[6] <= 0.0) {
      local_64[0x13] = fVar2;
      if (local_64[6] < 0.0 != NAN(local_64[6])) {
        local_64[0x13] = (float)param_2 * *(float *)(param_1 + 0x6c);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x13] = (float)local_8 * *(float *)(param_1 + 0x6c);
    }
    if (local_64[3] <= 0.0) {
      local_64[0x14] = fVar2;
      if (local_64[3] < 0.0 != NAN(local_64[3])) {
        local_8 = -iVar15;
        local_64[0x14] = (float)local_8 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      local_64[0x14] = (float)param_2 * *(float *)(param_1 + 0x70);
    }
    if (local_64[0xb] <= 0.0) {
      if (local_64[0xb] < 0.0 == NAN(local_64[0xb])) {
        local_64[0x11] = 0.0;
      }
      else {
        local_64[0x11] = (float)param_2 * *(float *)(iVar8 + 0x70);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x11] = (float)local_8 * *(float *)(iVar8 + 0x70);
    }
    if (local_64[10] <= 0.0) {
      if (local_64[10] < 0.0 == NAN(local_64[10])) {
        local_64[0x12] = 0.0;
      }
      else {
        local_64[0x12] = (float)-iVar15 * *(float *)(iVar8 + 0x74);
      }
    }
    else {
      local_64[0x12] = (float)param_2 * *(float *)(iVar8 + 0x74);
    }
    fVar7 = 1.0 - local_64[9] * local_64[9];
    if (_DAT_00c46890 < ABS(fVar7)) {
      fVar4 = local_64[0xc] * local_64[0x16] + local_64[0];
      fVar2 = local_64[0xd] * local_64[0x16] + local_64[1];
      fVar5 = local_64[0xe] * local_64[0x16] + local_64[2];
      fVar2 = (local_64[0x11] * local_64[10] +
              ((local_64[0x13] * local_64[3] + local_64[0x14] * local_64[6]) -
              (*local_70 * fVar4 +
              *(float *)(iVar8 + 0x50) * fVar5 + fVar2 * *(float *)(iVar8 + 0x4c))) * local_64[9] +
              fVar4 * *(float *)(param_1 + 0x60) +
              *(float *)(param_1 + 0x68) * fVar5 + *(float *)(param_1 + 100) * fVar2 +
              local_64[0x12] * local_64[0xb]) / fVar7;
    }
    uVar11 = FUN_0040b640(local_228,fVar2,param_1 + 0x60);
    pfVar20 = local_240;
    uVar12 = FUN_0040b640(local_258,local_64[0x14],param_1 + 0x54,pfVar20,uVar11);
    pfVar19 = local_270;
    uVar13 = FUN_0040b640(local_288,local_64[0x13],pfVar1,pfVar19,uVar12);
    puVar18 = local_2a0;
    uVar14 = FUN_0040b640(local_2b8,local_64[0x16],iVar9,puVar18,uVar13);
    puVar17 = local_2d0;
    break;
  case 0xd:
    fVar2 = 0.0;
    if (local_64[7] <= 0.0) {
      local_64[0x13] = fVar2;
      if (local_64[7] < 0.0 != NAN(local_64[7])) {
        local_64[0x13] = (float)param_2 * *(float *)(param_1 + 0x6c);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x13] = (float)local_8 * *(float *)(param_1 + 0x6c);
    }
    if (local_64[4] <= 0.0) {
      local_64[0x14] = fVar2;
      if (local_64[4] < 0.0 != NAN(local_64[4])) {
        local_8 = -iVar15;
        local_64[0x14] = (float)local_8 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      local_64[0x14] = (float)param_2 * *(float *)(param_1 + 0x70);
    }
    if (local_64[0xb] <= 0.0) {
      if (local_64[0xb] < 0.0 == NAN(local_64[0xb])) {
        local_64[0x10] = 0.0;
      }
      else {
        local_8 = -iVar15;
        local_64[0x10] = (float)local_8 * *(float *)(iVar8 + 0x6c);
      }
    }
    else {
      local_64[0x10] = (float)param_2 * *(float *)(iVar8 + 0x6c);
    }
    if (local_64[9] <= 0.0) {
      if (local_64[9] < 0.0 == NAN(local_64[9])) {
        local_64[0x12] = 0.0;
      }
      else {
        local_64[0x12] = (float)param_2 * *(float *)(iVar8 + 0x74);
      }
    }
    else {
      local_64[0x12] = (float)-iVar15 * *(float *)(iVar8 + 0x74);
    }
    fVar7 = 1.0 - local_64[10] * local_64[10];
    if (_DAT_00c46890 < ABS(fVar7)) {
      fVar4 = local_64[0xc] * local_64[0x16] + local_64[0];
      fVar2 = local_64[0xd] * local_64[0x16] + local_64[1];
      fVar5 = local_64[0xe] * local_64[0x16] + local_64[2];
      fVar2 = (local_64[0x10] * local_64[9] +
              ((local_64[0x13] * local_64[4] + local_64[0x14] * local_64[7]) -
              (fVar4 * *local_6c +
              *(float *)(iVar8 + 0x58) * fVar2 + *(float *)(iVar8 + 0x5c) * fVar5)) * local_64[10] +
              fVar4 * *(float *)(param_1 + 0x60) +
              *(float *)(param_1 + 0x68) * fVar5 + *(float *)(param_1 + 100) * fVar2 +
              local_64[0x12] * local_64[0xb]) / fVar7;
    }
    uVar11 = FUN_0040b640(local_2e8,fVar2,param_1 + 0x60);
    pfVar20 = local_300;
    uVar12 = FUN_0040b640(local_318,local_64[0x14],param_1 + 0x54,pfVar20,uVar11);
    pfVar19 = local_330;
    uVar13 = FUN_0040b640(local_348,local_64[0x13],pfVar1,pfVar19,uVar12);
    puVar18 = local_360;
    uVar14 = FUN_0040b640(local_378,local_64[0x16],iVar9,puVar18,uVar13);
    puVar17 = local_390;
    break;
  case 0xe:
    fVar2 = 0.0;
    if (0.0 < local_64[8] == NAN(local_64[8])) {
      if (0.0 <= local_64[8]) {
        local_64[0x13] = 0.0;
      }
      else {
        local_64[0x13] = (float)param_2 * *(float *)(param_1 + 0x6c);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x13] = (float)local_8 * *(float *)(param_1 + 0x6c);
    }
    if (0.0 < local_64[5] == NAN(local_64[5])) {
      if (0.0 <= local_64[5]) {
        local_64[0x14] = 0.0;
      }
      else {
        local_8 = -iVar15;
        local_64[0x14] = (float)local_8 * *(float *)(param_1 + 0x70);
      }
    }
    else {
      local_64[0x14] = (float)param_2 * *(float *)(param_1 + 0x70);
    }
    if (local_64[10] <= 0.0) {
      if (local_64[10] < 0.0 == NAN(local_64[10])) {
        local_64[0x10] = 0.0;
      }
      else {
        local_64[0x10] = (float)param_2 * *(float *)(iVar8 + 0x6c);
      }
    }
    else {
      local_8 = -iVar15;
      local_64[0x10] = (float)local_8 * *(float *)(iVar8 + 0x6c);
    }
    if (local_64[9] <= 0.0) {
      if (local_64[9] < 0.0 == NAN(local_64[9])) {
        local_64[0x11] = 0.0;
      }
      else {
        local_64[0x11] = (float)-iVar15 * *(float *)(iVar8 + 0x70);
      }
    }
    else {
      local_64[0x11] = (float)param_2 * *(float *)(iVar8 + 0x70);
    }
    fVar7 = 1.0 - local_64[0xb] * local_64[0xb];
    if (_DAT_00c46890 < ABS(fVar7)) {
      fVar4 = local_64[0xc] * local_64[0x16] + local_64[0];
      fVar2 = local_64[0xd] * local_64[0x16] + local_64[1];
      fVar5 = local_64[0xe] * local_64[0x16] + local_64[2];
      fVar2 = (local_64[0x10] * local_64[9] +
              local_64[0x11] * local_64[10] +
              ((local_64[0x14] * local_64[8] + local_64[0x13] * local_64[5]) -
              (fVar4 * *local_68 +
              *(float *)(iVar8 + 100) * fVar2 + *(float *)(iVar8 + 0x68) * fVar5)) * local_64[0xb] +
              fVar4 * *(float *)(param_1 + 0x60) +
              *(float *)(param_1 + 0x68) * fVar5 + *(float *)(param_1 + 100) * fVar2) / fVar7;
    }
    uVar11 = FUN_0040b640(local_3a8,fVar2,param_1 + 0x60);
    pfVar20 = local_3c0;
    uVar12 = FUN_0040b640(local_3d8,local_64[0x14],param_1 + 0x54,pfVar20,uVar11);
    pfVar19 = local_3f0;
    uVar13 = FUN_0040b640(local_408,local_64[0x13],pfVar1,pfVar19,uVar12);
    puVar18 = local_420;
    uVar14 = FUN_0040b640(local_438,local_64[0x16],iVar9,puVar18,uVar13);
    puVar17 = local_450;
    break;
  default:
    return 1;
  }
  FUN_0040bd50(puVar17,uVar14);
  FUN_0040bd50(puVar18,uVar13);
  FUN_0040bd50(pfVar19,uVar12);
  puVar10 = (undefined4 *)FUN_0040bd50(pfVar20,uVar11);
  *param_4 = *puVar10;
  param_4[1] = puVar10[1];
  param_4[2] = puVar10[2];
  return 1;
}



// --- FUN_00454c00 @ 00454c00 (310 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00454c00(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0x6c);
  fVar2 = *(float *)(param_1 + 0x70);
  fVar3 = *(float *)(param_1 + 0x74);
  fVar4 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
  if (_DAT_00c46890 < fVar4 != (NAN(_DAT_00c46890) || NAN(fVar4))) {
    fVar4 = 1.0 / fVar4;
    fVar2 = fVar4 * fVar2;
    fVar3 = fVar4 * fVar3;
    if (_DAT_00c476dc < fVar4 * fVar1) {
      if ((!NAN(fVar2) && !NAN(_DAT_00c476dc)) && fVar2 < _DAT_00c476dc != (fVar2 == _DAT_00c476dc))
      {
        *param_3 = *(float *)(param_1 + 0x54);
        param_3[1] = *(float *)(param_1 + 0x58);
        param_3[2] = *(float *)(param_1 + 0x5c);
        return;
      }
      if ((NAN(fVar3) || NAN(_DAT_00c476dc)) || fVar3 < _DAT_00c476dc == (fVar3 == _DAT_00c476dc)) {
        fVar1 = *param_2 - *(float *)(param_1 + 0x3c);
        fVar2 = param_2[1] - *(float *)(param_1 + 0x40);
        fVar3 = param_2[2] - *(float *)(param_1 + 0x44);
        *param_3 = (*(float *)(param_1 + 0x48) * fVar1 +
                   *(float *)(param_1 + 0x4c) * fVar2 + *(float *)(param_1 + 0x50) * fVar3) /
                   (*(float *)(param_1 + 0x6c) * *(float *)(param_1 + 0x6c));
        param_3[1] = (*(float *)(param_1 + 0x54) * fVar1 +
                     *(float *)(param_1 + 0x58) * fVar2 + *(float *)(param_1 + 0x5c) * fVar3) /
                     (*(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70));
        param_3[2] = (*(float *)(param_1 + 0x68) * fVar3 + *(float *)(param_1 + 100) * fVar2 +
                     *(float *)(param_1 + 0x60) * fVar1) /
                     (*(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74));
        FUN_0040b670();
        return;
      }
      *param_3 = *(float *)(param_1 + 0x60);
      param_3[1] = *(float *)(param_1 + 100);
      param_3[2] = *(float *)(param_1 + 0x68);
      return;
    }
  }
  *param_3 = *(float *)(param_1 + 0x48);
  param_3[1] = *(float *)(param_1 + 0x4c);
  param_3[2] = *(float *)(param_1 + 0x50);
  return;
}



// --- FUN_00454d40 @ 00454d40 (282 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00454d40(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  ushort uVar7;
  float local_14 [4];
  
  local_14[3] = _DAT_00c470bc;
  iVar6 = 0;
  pfVar5 = (float *)(param_1 + 0x4c);
  local_14[0] = ABS(*(float *)(param_1 + 0x6c));
  local_14[1] = ABS(*(float *)(param_1 + 0x70));
  local_14[2] = ABS(*(float *)(param_1 + 0x74));
  fVar1 = _DAT_00c49e5c;
  do {
    fVar2 = pfVar5[-1] * (*(float *)(param_1 + 0x3c) - *param_2) +
            *pfVar5 * (*(float *)(param_1 + 0x40) - param_2[1]) +
            pfVar5[1] * (*(float *)(param_1 + 0x44) - param_2[2]);
    fVar3 = *pfVar5 * param_3[1] + pfVar5[-1] * *param_3 + pfVar5[1] * param_3[2];
    if (ABS(fVar3) <= _DAT_00c4a208) {
      uVar7 = (ushort)(ABS(fVar2) < local_14[iVar6]) << 8 |
              (ushort)(ABS(fVar2) == local_14[iVar6]) << 0xe;
    }
    else {
      fVar3 = 1.0 / fVar3;
      fVar4 = (local_14[iVar6] + fVar2) * fVar3;
      fVar3 = (fVar2 - local_14[iVar6]) * fVar3;
      fVar2 = fVar4;
      if (fVar3 < fVar4 != (NAN(fVar3) || NAN(fVar4))) {
        fVar2 = fVar3;
        fVar3 = fVar4;
      }
      if (local_14[3] < fVar2 != (NAN(local_14[3]) || NAN(fVar2))) {
        local_14[3] = fVar2;
      }
      if (fVar3 < fVar1 != (NAN(fVar3) || NAN(fVar1))) {
        fVar1 = fVar3;
      }
      if (fVar1 < local_14[3]) {
        return 0;
      }
      uVar7 = (ushort)(0.0 < fVar1) << 8 | (ushort)(fVar1 == 0.0) << 0xe;
    }
    if (uVar7 == 0) {
      return 0;
    }
    iVar6 = iVar6 + 1;
    pfVar5 = pfVar5 + 3;
  } while (iVar6 < 3);
  return 1;
}



// --- FUN_00454e60 @ 00454e60 (142 bytes) ---

uint FUN_00454e60(char *param_1,uint param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if ((param_2 & 0xfffffffc) != 0) {
    iVar4 = ((param_2 & 0xfffffffc) - 1 >> 2) + 1;
    do {
      uVar3 = (((uVar3 * 0x21 + (int)*param_1) * 0x21 + (int)param_1[1]) * 0x21 + (int)param_1[2]) *
              0x21 + (int)param_1[3];
      param_1 = param_1 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    uVar3 = (int)cVar2 + uVar3 * 0x21;
    cVar2 = *pcVar1;
  }
  return uVar3 % 0x201;
}



// --- FUN_00454ef0 @ 00454ef0 (36 bytes) ---

void __fastcall FUN_00454ef0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = (-1 < (int)uVar1) - 1 & uVar1;
    LOCK();
    uVar1 = *param_1;
    if (uVar2 == uVar1) {
      *param_1 = uVar2 - 1;
      uVar1 = uVar2;
    }
    UNLOCK();
  } while (uVar1 != uVar2);
  return;
}



// --- FUN_00454f20 @ 00454f20 (260 bytes) ---

byte * __thiscall FUN_00454f20(int param_1,byte *param_2,uint param_3,undefined4 *param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint local_8;
  
  param_1 = (int)param_4 * 0x10 + param_1;
  uVar5 = (uint)*(ushort *)(param_1 + 10);
  local_8 = 0;
  if (uVar5 != 0) {
    param_4 = *(undefined4 **)(param_1 + 4);
    do {
      pbVar1 = (byte *)*param_4;
      if (pbVar1 == param_2) {
        return pbVar1;
      }
      if (pbVar1 == (byte *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (uint)*(ushort *)(pbVar1 + -4);
      }
      if (uVar2 == param_3) {
        uVar2 = param_3;
        pbVar4 = param_2;
        pbVar6 = pbVar1;
        if (3 < param_3) {
          do {
            if (*(int *)pbVar6 != *(int *)pbVar4) goto LAB_00454f98;
            uVar2 = uVar2 - 4;
            pbVar4 = pbVar4 + 4;
            pbVar6 = pbVar6 + 4;
          } while (3 < uVar2);
        }
        if (uVar2 == 0) {
LAB_00454ff5:
          iVar3 = 0;
        }
        else {
LAB_00454f98:
          iVar7 = (uint)*pbVar6 - (uint)*pbVar4;
          if (iVar7 == 0) {
            if (uVar2 == 1) goto LAB_00454ff5;
            iVar7 = (uint)pbVar6[1] - (uint)pbVar4[1];
            if (iVar7 == 0) {
              if (uVar2 == 2) goto LAB_00454ff5;
              iVar7 = (uint)pbVar6[2] - (uint)pbVar4[2];
              if (iVar7 == 0) {
                if ((uVar2 == 3) || (iVar7 = (uint)pbVar6[3] - (uint)pbVar4[3], iVar7 == 0))
                goto LAB_00454ff5;
              }
            }
          }
          iVar3 = 1;
          if (iVar7 < 1) {
            iVar3 = -1;
          }
        }
        if (iVar3 == 0) {
          return pbVar1;
        }
      }
      param_4 = param_4 + 1;
      local_8 = local_8 + 1;
    } while (local_8 < uVar5);
  }
  return (byte *)0x0;
}



// --- FUN_00455030 @ 00455030 (116 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00455030(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  param_1 = param_3 * 0x10 + param_1;
  uVar2 = (uint)*(ushort *)(param_1 + 10);
  uVar4 = 0;
  if (uVar2 != 0) {
    piVar3 = *(int **)(param_1 + 4);
    while (*piVar3 != param_2) {
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
      if (uVar2 <= uVar4) {
        return;
      }
    }
    piVar3 = (int *)(param_2 + -8);
    if ((param_2 != 0) && (*piVar3 == 1)) {
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        FUN_004d98b0(piVar3);
        param_3 = 0;
        FUN_00865de0(uVar4,&param_3);
        _DAT_00d6f918 = _DAT_00d6f918 + -1;
      }
    }
  }
  return;
}



// --- FUN_004550f0 @ 004550f0 (81 bytes) ---

int __fastcall FUN_004550f0(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = 0x200;
  puVar1 = (undefined2 *)(param_1 + 8);
  do {
    *(undefined4 *)(puVar1 + -2) = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 1;
    *(undefined ***)(puVar1 + -4) = &PTR_FUN_00c72a14;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(param_1 + 0x2010) = 0;
  puVar1 = (undefined2 *)(param_1 + 0xe);
  iVar2 = 0x201;
  do {
    *puVar1 = 10;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}



// --- FUN_00455150 @ 00455150 (262 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong __fastcall FUN_00455150(undefined4 param_1,uint param_2,char *param_3)

{
  undefined4 *_Dst;
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  uint uVar8;
  ulonglong uVar9;
  
  pcVar2 = param_3;
  if (param_3 == (char *)0x0) {
    return (ulonglong)param_2 << 0x20;
  }
  pcVar7 = param_3;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar8 = (int)pcVar7 - (int)(param_3 + 1);
  iVar3 = FUN_00454e60(param_3,uVar8);
  FUN_00454ef0();
  iVar4 = FUN_00454f20(pcVar2,uVar8,iVar3);
  if (iVar4 != 0) {
    LOCK();
    *(int *)(iVar4 + -8) = *(int *)(iVar4 + -8) + 1;
    iVar3 = DAT_00d5a270;
    UNLOCK();
    LOCK();
    DAT_00d5a270 = DAT_00d5a270 + 1;
    UNLOCK();
    return CONCAT44(iVar3,iVar4);
  }
  LOCK();
  DAT_00d5a270 = DAT_00d5a270 + 1;
  UNLOCK();
  uVar5 = uVar8 + 9;
  if ((uVar5 & 3) != 0) {
    uVar5 = uVar5 + (4 - (uVar5 & 3));
  }
  uVar9 = FUN_004d9830(uVar5);
  puVar6 = (undefined4 *)uVar9;
  if (puVar6 == (undefined4 *)0x0) {
    return uVar9 & 0xffffffff00000000;
  }
  _Dst = puVar6 + 2;
  *puVar6 = 2;
  puVar6[1] = iVar3 << 0x10 | uVar8;
  _memcpy(_Dst,param_3,uVar8 + 1);
  FUN_00401000();
  if (*(short *)(&DAT_00d5826c + iVar3 * 0x10) != 0) {
    _DAT_00d6f91c = _DAT_00d6f91c + 1;
  }
  param_3 = (char *)_Dst;
  FUN_0043d110(&param_3);
  _DAT_00d6f918 = _DAT_00d6f918 + 1;
  LOCK();
  DAT_00d5a270 = 0;
  UNLOCK();
  return CONCAT44(&DAT_00d5a270,_Dst);
}



// --- FUN_00455260 @ 00455260 (10 bytes) ---

void FUN_00455260(void)

{
  FUN_004550f0();
  return;
}



// --- FUN_00455270 @ 00455270 (88 bytes) ---

undefined4 __thiscall FUN_00455270(float *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_004d9830();
  FUN_00413c30(uVar3,pcVar2 + (0x40 - (int)(param_2 + 1)),"%s = (%g,%g,%g)",param_2,(double)*param_1
               ,(double)param_1[1],(double)param_1[2]);
  return uVar3;
}



// --- FUN_004552d0 @ 004552d0 (32 bytes) ---

void __thiscall
FUN_004552d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// --- FUN_004552f0 @ 004552f0 (46 bytes) ---

void __thiscall FUN_004552f0(float *param_1,float *param_2,float *param_3)

{
  *param_2 = *param_3 + *param_1;
  param_2[1] = param_3[1] + param_1[1];
  param_2[2] = param_3[2] + param_1[2];
  param_2[3] = param_3[3] + param_1[3];
  return;
}



// --- FUN_00455320 @ 00455320 (46 bytes) ---

void __thiscall FUN_00455320(float *param_1,float *param_2,float *param_3)

{
  *param_2 = *param_1 - *param_3;
  param_2[1] = param_1[1] - param_3[1];
  param_2[2] = param_1[2] - param_3[2];
  param_2[3] = param_1[3] - param_3[3];
  return;
}



// --- FUN_00455350 @ 00455350 (40 bytes) ---

void __thiscall FUN_00455350(float *param_1,float *param_2)

{
  *param_2 = -*param_1;
  param_2[1] = -param_1[1];
  param_2[2] = -param_1[2];
  param_2[3] = -param_1[3];
  return;
}



// --- FUN_00455380 @ 00455380 (136 bytes) ---

void __thiscall FUN_00455380(float *param_1,float *param_2,float *param_3)

{
  *param_2 = ((*param_3 * *param_1 - param_3[1] * param_1[1]) - param_3[2] * param_1[2]) -
             param_3[3] * param_1[3];
  param_2[1] = (param_3[3] * param_1[2] + *param_3 * param_1[1] + param_3[1] * *param_1) -
               param_3[2] * param_1[3];
  param_2[2] = (param_3[1] * param_1[3] + *param_3 * param_1[2] + param_3[2] * *param_1) -
               param_3[3] * param_1[1];
  param_2[3] = (param_3[2] * param_1[1] + *param_3 * param_1[3] + param_3[3] * *param_1) -
               param_3[1] * param_1[2];
  return;
}



// --- FUN_00455410 @ 00455410 (39 bytes) ---

void FUN_00455410(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = -(float)param_2[1];
  param_1[2] = -(float)param_2[2];
  param_1[3] = -(float)param_2[3];
  return;
}



// --- FUN_00455440 @ 00455440 (97 bytes) ---

undefined4
FUN_00455440(undefined4 param_1,float param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  
  uVar1 = FUN_00455e90(local_14,param_2,param_4,param_5);
  uVar1 = FUN_00455e90(local_24,param_2,param_3,param_6,uVar1);
  param_2 = param_2 * (1.0 - param_2);
  FUN_00455e90(param_1,param_2 + param_2,uVar1);
  return param_1;
}



// --- FUN_004554b0 @ 004554b0 (117 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004554b0(undefined4 *param_1,float *param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  if (*param_2 <= _DAT_00c468a0) {
    fVar1 = (float10)_DAT_00c4a220;
  }
  else if (1.0 <= *param_2) {
    fVar1 = (float10)0;
  }
  else {
    fVar1 = (float10)FUN_004de9f0();
  }
  fVar2 = (float10)fsin(fVar1);
  if (ABS(fVar2) < (float10)_DAT_00c4a21c == (NAN(ABS(fVar2)) || NAN((float10)_DAT_00c4a21c))) {
    fVar1 = fVar1 / fVar2;
  }
  else {
    fVar1 = (float10)1;
  }
  *param_1 = 0;
  param_1[1] = (float)((float10)param_2[1] * fVar1);
  param_1[2] = (float)((float10)param_2[2] * fVar1);
  param_1[3] = (float)(fVar1 * (float10)param_2[3]);
  return;
}




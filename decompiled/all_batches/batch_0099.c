// === GrandFantasia.exe FULL DECOMPILE batch_0099.c (funcs 3921..3960 / 52225) ===

// --- FUN_004d0a80 @ 004d0a80 (633 bytes) ---

void __thiscall FUN_004d0a80(int param_1,float param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 local_10c [52];
  undefined4 local_d8 [13];
  undefined4 local_a4 [13];
  undefined1 local_70 [36];
  float local_4c;
  float local_48;
  float local_44;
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
  uint local_8;
  
  if (((NAN(*(float *)(param_1 + 0x1c)) == (*(float *)(param_1 + 0x1c) == 0.0)) &&
      (*(short *)(param_3 + 0x34) != 0)) && (*(int *)(param_1 + 0x18) != 0)) {
    if ((*(char *)(param_1 + 0x30) == '\0') &&
       (NAN(*(float *)(param_1 + 0x20)) != (*(float *)(param_1 + 0x20) == 0.0))) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        FUN_004d0830(param_2,param_3);
        return;
      }
      FUN_004d08b0(param_2,param_3);
      return;
    }
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x18) + 100);
    puVar8 = local_d8;
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x10) + 100);
    puVar8 = local_a4;
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_004697d0(local_10c);
    FUN_00469860(local_70,local_d8);
    local_38 = local_4c;
    local_34 = local_48;
    local_30 = local_44;
    if (*(char *)(param_1 + 0x30) != '\0') {
      cVar4 = FUN_00418780(&DAT_00d6f920);
      if (cVar4 != '\0') {
        pfVar5 = (float *)FUN_00462940(&local_14,param_1 + 0x34);
        local_20 = *pfVar5;
        local_1c = pfVar5[1];
        local_18 = pfVar5[2];
        FUN_0040b670();
      }
    }
    local_8 = 0;
    if (*(short *)(param_3 + 0x34) != 0) {
      do {
        fVar2 = 1.0;
        pfVar5 = (float *)(*(int *)(param_3 + 0xa8) + (local_8 & 0xffff) * 0x1c);
        local_3c = param_2 - pfVar5[5];
        if (NAN(local_3c) == (local_3c == 0.0)) {
          pfVar1 = (float *)(*(int *)(param_3 + 0x24) + (local_8 & 0xffff) * 0xc);
          local_14 = *pfVar1;
          local_10 = pfVar1[1];
          local_c = pfVar1[2];
          fVar3 = SQRT((local_c - local_30) * (local_c - local_30) +
                       (local_10 - local_34) * (local_10 - local_34) +
                       (local_14 - local_38) * (local_14 - local_38));
          if ((*(char *)(param_1 + 0x24) == '\0') ||
             (fVar3 < *(float *)(param_1 + 0x28) != (fVar3 == *(float *)(param_1 + 0x28)))) {
            if (*(char *)(param_1 + 0x30) != '\0') {
              local_2c = *pfVar5;
              local_28 = pfVar5[1];
              local_24 = pfVar5[2];
              FUN_0040b670();
              fVar2 = local_20 * local_2c + local_24 * local_18 + local_28 * local_1c;
            }
            fVar2 = (fVar2 * local_3c * *(float *)(param_1 + 0x1c)) /
                    (*(float *)(param_1 + 0x20) * fVar3 + 1.0);
            if (fVar2 < 1.0 == NAN(fVar2)) {
              *pfVar5 = DAT_00d6f920;
              pfVar5[1] = DAT_00d6f924;
              pfVar5[2] = DAT_00d6f928;
            }
            else {
              *pfVar5 = *pfVar5 - *pfVar5 * fVar2;
              pfVar5[1] = pfVar5[1] - pfVar5[1] * fVar2;
              pfVar5[2] = pfVar5[2] - pfVar5[2] * fVar2;
            }
          }
        }
        local_8 = local_8 + 1;
      } while ((ushort)local_8 < *(ushort *)(param_3 + 0x34));
    }
    return;
  }
  return;
}



// --- FUN_004d0d00 @ 004d0d00 (83 bytes) ---

void __thiscall FUN_004d0d00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_004d73c0(param_2);
  iVar1 = *(int *)(iVar2 + 0x188);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  *(bool *)(param_1 + 0x30) = param_2._3_1_ != '\0';
  FUN_004559e0(iVar2);
  return;
}



// --- FUN_004d0d60 @ 004d0d60 (79 bytes) ---

void __thiscall FUN_004d0d60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  FUN_004d7480(param_2);
  iVar1 = *(int *)(iVar2 + 0x18c);
  param_2 = CONCAT13(*(undefined1 *)(param_1 + 0x30),(undefined3)param_2);
  local_8 = 1;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  FUN_00455a60(iVar2);
  return;
}



// --- FUN_004d0db0 @ 004d0db0 (60 bytes) ---

undefined1 __thiscall FUN_004d0db0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_004d72f0(param_2);
  if ((cVar1 != '\0') && (*(char *)(param_2 + 0x30) == *(char *)(param_1 + 0x30))) {
    cVar1 = FUN_00418780(param_1 + 0x34);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}



// --- FUN_004d0df0 @ 004d0df0 (204 bytes) ---

void __thiscall FUN_004d0df0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d7540(param_2);
  param_2 = FUN_0045f240(DAT_00d704a4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f280("Use Direction",*(undefined1 *)(param_1 + 0x30));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_00455270("Direction");
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d0ec0 @ 004d0ec0 (46 bytes) ---

undefined4 * __fastcall FUN_004d0ec0(undefined4 *param_1)

{
  FUN_00484860();
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *param_1 = &PTR_FUN_00c55b78;
  return param_1;
}



// --- FUN_004d0ef0 @ 004d0ef0 (46 bytes) ---

void __fastcall FUN_004d0ef0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c55b78;
  FUN_004d96c0(param_1[0x2a],0x1c);
  FUN_004d98b0(param_1[0x2b]);
  FUN_00484570();
  return;
}



// --- FUN_004d0f20 @ 004d0f20 (135 bytes) ---

void __fastcall FUN_004d0f20(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_1 + 0xd);
  uVar2 = *(ushort *)((int)param_1 + 0xb2);
  if (uVar1 < uVar2) {
    uVar3 = (uint)uVar1;
    *(ushort *)(param_1 + 0xd) = (short)param_1[0x2c] + uVar2;
    if (uVar1 < uVar2) {
      do {
        if (*(ushort *)(param_1 + 0xd) <= *(ushort *)((int)param_1 + 0xb2)) break;
        (**(code **)(*param_1 + 0x58))(uVar3);
        uVar3 = uVar3 + 1;
      } while ((ushort)uVar3 < *(ushort *)((int)param_1 + 0xb2));
    }
    if ((ushort)uVar3 < *(ushort *)((int)param_1 + 0xb2)) {
      *(ushort *)(param_1 + 0xd) = (ushort)uVar3;
    }
  }
  else {
    *(ushort *)(param_1 + 0xd) = (short)param_1[0x2c] + uVar1;
  }
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(short *)((int)param_1 + 0xb2) = (short)param_1[0xd];
  return;
}



// --- FUN_004d1000 @ 004d1000 (210 bytes) ---

uint __thiscall FUN_004d1000(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  
  uVar3 = FUN_00484f10(param_2);
  if ((char)uVar3 != '\0') {
    uVar3 = *(uint *)(param_1 + 0xac);
    if (uVar3 != 0) {
      if (*(int *)(param_2 + 0xac) == 0) goto LAB_004d1014;
      if (uVar3 != 0) goto LAB_004d103c;
    }
    if (*(int *)(param_2 + 0xac) == 0) {
LAB_004d103c:
      uVar4 = 0;
      if (*(short *)(param_1 + 0x34) != 0) {
        do {
          uVar5 = (uint)uVar4;
          uVar3 = FUN_004d9530(*(int *)(param_2 + 0xa8) + uVar5 * 0x1c);
          if ((char)uVar3 == '\0') goto LAB_004d10d2;
          uVar3 = *(uint *)(param_1 + 0xac);
          if (uVar3 != 0) {
            fVar1 = *(float *)(*(int *)(param_2 + 0xac) + uVar5 * 4);
            fVar2 = *(float *)(uVar3 + uVar5 * 4);
            uVar3 = CONCAT22((short)(uVar3 >> 0x10),
                             (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                             | (ushort)(fVar1 == fVar2) << 0xe);
            if ((NAN(fVar1) || NAN(fVar2)) == (fVar1 == fVar2)) goto LAB_004d10d2;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(ushort *)(param_1 + 0x34));
      }
      uVar3 = CONCAT22((short)(uVar3 >> 0x10),*(short *)(param_1 + 0xb0));
      if ((*(short *)(param_1 + 0xb0) == *(short *)(param_2 + 0xb0)) &&
         (*(short *)(param_1 + 0xb2) == *(short *)(param_2 + 0xb2))) {
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
LAB_004d10d2:
      return uVar3 & 0xffffff00;
    }
  }
LAB_004d1014:
  return uVar3 & 0xffffff00;
}



// --- FUN_004d10f0 @ 004d10f0 (75 bytes) ---

undefined4 * __thiscall FUN_004d10f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c55b78;
  FUN_004d96c0(param_1[0x2a],0x1c);
  FUN_004d98b0(param_1[0x2b]);
  FUN_00484570();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xb4);
  }
  return param_1;
}



// --- FUN_004d1140 @ 004d1140 (104 bytes) ---

void __thiscall FUN_004d1140(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = *(short *)(param_1 + 0x34) - 1;
  FUN_004846c0(param_2);
  if ((ushort)param_2 != uVar1) {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0xa8) + (uint)uVar1 * 0x1c);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0xa8) + (param_2 & 0xffff) * 0x1c);
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xac) + (param_2 & 0xffff) * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0xac) + (uint)uVar1 * 4);
    }
  }
  return;
}



// --- FUN_004d11b0 @ 004d11b0 (859 bytes) ---

void __thiscall FUN_004d11b0(int param_1,int param_2,void *param_3)

{
  ushort uVar1;
  void *pvVar2;
  rsize_t rVar3;
  undefined4 *puVar4;
  int iVar5;
  void *_Dst;
  uint uVar6;
  
  FUN_0045a100(param_2,param_3);
  pvVar2 = (void *)FUN_004d9620((uint)*(ushort *)(param_1 + 0xc) * 0xc);
  rVar3 = (uint)*(ushort *)(param_1 + 0xc) * 0xc;
  _memcpy_s(pvVar2,rVar3,*(void **)(param_1 + 0x24),rVar3);
  param_3 = (void *)0x0;
  if (*(int *)(param_1 + 0x28) != 0) {
    param_3 = (void *)FUN_004d9620((uint)*(ushort *)(param_1 + 0xc) * 0xc);
    _memcpy_s(param_3,rVar3,*(void **)(param_1 + 0x28),rVar3);
  }
  _Dst = (void *)0x0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar1 = *(ushort *)(param_1 + 0xc);
    _Dst = (void *)FUN_004d9620((uint)uVar1 * 0x10);
    if (_Dst == (void *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      iVar5 = uVar1 - 1;
      if (-1 < iVar5) {
        puVar4 = (undefined4 *)((int)_Dst + 8);
        do {
          puVar4[-2] = 0;
          iVar5 = iVar5 + -1;
          puVar4[-1] = 0;
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4 = puVar4 + 4;
        } while (-1 < iVar5);
      }
    }
    rVar3 = (uint)*(ushort *)(param_1 + 0xc) << 4;
    _memcpy_s(_Dst,rVar3,*(void **)(param_1 + 0x2c),rVar3);
  }
  FUN_004b9520(*(undefined2 *)(param_1 + 0xc),pvVar2,param_3,_Dst,0,0,0);
  pvVar2 = (void *)0x0;
  if (*(int *)(param_1 + 0x9c) != 0) {
    pvVar2 = (void *)FUN_004d9620((uint)*(ushort *)(param_1 + 0xc) * 0x10);
    rVar3 = (uint)*(ushort *)(param_1 + 0xc) << 4;
    _memcpy_s(pvVar2,rVar3,*(void **)(param_1 + 0x9c),rVar3);
  }
  FUN_00484630(pvVar2);
  pvVar2 = (void *)FUN_004d9830((uint)*(ushort *)(param_1 + 0xc) * 4);
  rVar3 = (uint)*(ushort *)(param_1 + 0xc) * 4;
  _memcpy_s(pvVar2,rVar3,*(void **)(param_1 + 0x98),rVar3);
  FUN_00484600(pvVar2);
  pvVar2 = (void *)FUN_004d9830((uint)*(ushort *)(param_1 + 0xc) * 4);
  _memcpy_s(pvVar2,rVar3,*(void **)(param_1 + 0x94),rVar3);
  FUN_004845d0(pvVar2);
  *(undefined2 *)(param_2 + 0x34) = *(undefined2 *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0xa0) != 0) {
    pvVar2 = (void *)FUN_004d9830((uint)*(ushort *)(param_1 + 0xc) * 4);
    _memcpy_s(pvVar2,rVar3,*(void **)(param_1 + 0xa0),rVar3);
    FUN_00484660(pvVar2);
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    pvVar2 = (void *)FUN_004d9620((uint)*(ushort *)(param_1 + 0xc) * 0xc);
    rVar3 = (uint)*(ushort *)(param_1 + 0xc) * 0xc;
    _memcpy_s(pvVar2,rVar3,*(void **)(param_1 + 0xa4),rVar3);
    FUN_00484690(pvVar2);
  }
  pvVar2 = (void *)0x0;
  if (*(int *)(param_1 + 0xa8) != 0) {
    uVar6 = (uint)*(ushort *)(param_1 + 0xc);
    pvVar2 = (void *)FUN_004d9620(uVar6 * 0x1c);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
        FUN_004d9340();
      }
    }
    rVar3 = (uint)*(ushort *)(param_1 + 0xc) * 0x1c;
    _memcpy_s(pvVar2,rVar3,*(void **)(param_1 + 0xa8),rVar3);
  }
  FUN_004d96c0(*(undefined4 *)(param_2 + 0xa8),0x1c);
  *(void **)(param_2 + 0xa8) = pvVar2;
  pvVar2 = (void *)0x0;
  if (*(int *)(param_1 + 0xac) != 0) {
    pvVar2 = (void *)FUN_004d9830((uint)*(ushort *)(param_1 + 0xc) * 4);
    rVar3 = (uint)*(ushort *)(param_1 + 0xc) * 4;
    _memcpy_s(pvVar2,rVar3,*(void **)(param_1 + 0xac),rVar3);
  }
  FUN_004d98b0(*(undefined4 *)(param_2 + 0xac));
  *(void **)(param_2 + 0xac) = pvVar2;
  *(undefined2 *)(param_2 + 0xb0) = *(undefined2 *)(param_1 + 0xb0);
  *(undefined2 *)(param_2 + 0xb2) = *(undefined2 *)(param_1 + 0xb2);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return;
}



// --- FUN_004d1560 @ 004d1560 (93 bytes) ---

undefined4 * FUN_004d1560(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xb4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00484860();
    *puVar1 = &PTR_FUN_00c55b78;
    puVar1[0x2a] = 0;
    puVar1[0x2b] = 0;
    *(undefined2 *)(puVar1 + 0x2c) = 0;
    *(undefined2 *)((int)puVar1 + 0xb2) = 0;
  }
  FUN_004d11b0(puVar1,param_1);
  return puVar1;
}



// --- FUN_004d15c0 @ 004d15c0 (398 bytes) ---

void __thiscall FUN_004d15c0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  void *_Dst;
  int iVar4;
  ushort uVar5;
  int local_8;
  
  iVar4 = param_2;
  local_8 = param_1;
  FUN_00484910(param_2);
  param_2 = (uint)*(ushort *)(param_1 + 0xc);
  local_8 = FUN_004d9620(param_2 * 0x1c);
  iVar1 = local_8;
  if (local_8 == 0) {
    iVar1 = 0;
  }
  else {
    while (param_2 = param_2 - 1, local_8 = iVar1, -1 < (int)param_2) {
      FUN_004d9340();
      iVar1 = local_8;
    }
  }
  uVar5 = 0;
  *(int *)(param_1 + 0xa8) = iVar1;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      FUN_004d9380(iVar4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(ushort *)(param_1 + 0xc));
  }
  if (*(uint *)(iVar4 + 0x14) < 0x14000002) {
    if (*(int *)(param_1 + 0xa0) != 0) {
      _Dst = (void *)FUN_004d9830((uint)*(ushort *)(param_1 + 0xc) * 4);
      *(void **)(param_1 + 0xac) = _Dst;
      _memset(_Dst,0,(uint)*(ushort *)(param_1 + 0xc) * 4);
    }
  }
  else {
    iVar1 = *(int *)(iVar4 + 0x188);
    local_8 = 1;
    iVar2 = (**(code **)(iVar1 + 8))(iVar1,(int)&param_2 + 3,1,&local_8,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    if (param_2._3_1_ != '\0') {
      uVar3 = FUN_004d9830((uint)*(ushort *)(param_1 + 0xc) * 4);
      *(undefined4 *)(param_1 + 0xac) = uVar3;
      iVar1 = *(int *)(iVar4 + 0x188);
      local_8 = 4;
      iVar2 = (**(code **)(iVar1 + 8))(iVar1,uVar3,(uint)*(ushort *)(param_1 + 0xc) * 4,&local_8,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
    }
  }
  iVar1 = *(int *)(iVar4 + 0x188);
  param_2 = 2;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xb0,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar4 + 0x188);
  param_2 = 2;
  iVar4 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0xb2,2,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
  return;
}



// --- FUN_004d1750 @ 004d1750 (257 bytes) ---

void __thiscall FUN_004d1750(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  int local_8;
  
  iVar1 = param_2;
  local_8 = param_1;
  FUN_00484ca0(param_2);
  if (*(short *)(param_1 + 0xc) != 0) {
    uVar4 = 0;
    do {
      FUN_004d9460(iVar1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0xc));
  }
  iVar3 = *(int *)(iVar1 + 0x18c);
  local_8 = 1;
  param_2._3_1_ = *(int *)(param_1 + 0xac) != 0;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,(int)&param_2 + 3,1,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  if (param_2._3_1_ != '\0') {
    iVar3 = *(int *)(iVar1 + 0x18c);
    local_8 = 4;
    iVar2 = (**(code **)(iVar3 + 0xc))
                      (iVar3,*(undefined4 *)(param_1 + 0xac),(uint)*(ushort *)(param_1 + 0xc) * 4,
                       &local_8,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  }
  iVar3 = *(int *)(iVar1 + 0x18c);
  local_8 = 2;
  iVar2 = (**(code **)(iVar3 + 0xc))(iVar3,param_1 + 0xb0,2,&local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar1 = *(int *)(iVar1 + 0x18c);
  local_8 = 2;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0xb2,2,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d1860 @ 004d1860 (345 bytes) ---

void __thiscall FUN_004d1860(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_00485130(param_2);
  param_2 = FUN_0045f240(DAT_00d704ac);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pkParticleInfo",*(undefined4 *)(param_1 + 0xa8));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_pfRotationSpeeds",*(undefined4 *)(param_1 + 0xac));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("NumAddedParticles",*(undefined2 *)(param_1 + 0xb0));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("AddedParticlesBase",*(undefined2 *)(param_1 + 0xb2));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d19c0 @ 004d19c0 (62 bytes) ---

ushort __thiscall FUN_004d19c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  
  uVar3 = FUN_004d7ea0(param_2);
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(param_2 + 0x54);
    fVar2 = *(float *)(param_1 + 0x54);
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
      fVar1 = *(float *)(param_2 + 0x58);
      fVar2 = *(float *)(param_1 + 0x58);
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if ((NAN(fVar1) || NAN(fVar2)) != (fVar1 == fVar2)) {
        return CONCAT11((char)(uVar3 >> 8),1);
      }
    }
  }
  return uVar3 & 0xff00;
}



// --- FUN_004d1a10 @ 004d1a10 (240 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004d1a10(int param_1,int param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_8 = _rand();
  local_10 = (float)local_8 * _DAT_00c4b1a4 * *(float *)(param_1 + 0x54);
  local_8 = _rand();
  FUN_004f9910((float)local_8 * _DAT_00c54628,&local_14,&local_c);
  *param_3 = local_c * local_10;
  param_3[1] = local_10 * local_14;
  iVar2 = _rand();
  param_3[2] = ((float)iVar2 * _DAT_00c4b1a4 - _DAT_00c468a4) * *(float *)(param_1 + 0x58);
  fVar1 = *(float *)(param_2 + 0x30);
  pfVar3 = (float *)FUN_00462940(&local_20,param_3);
  local_20 = *(float *)(param_2 + 0x24) + *pfVar3 * fVar1;
  local_1c = *(float *)(param_2 + 0x28) + pfVar3[1] * fVar1;
  local_18 = pfVar3[2] * fVar1 + *(float *)(param_2 + 0x2c);
  *param_3 = local_20;
  param_3[1] = local_1c;
  param_3[2] = local_18;
  puVar4 = (undefined4 *)FUN_00462940(&local_20,param_4);
  *param_4 = *puVar4;
  param_4[1] = puVar4[1];
  param_4[2] = puVar4[2];
  return;
}



// --- FUN_004d1b00 @ 004d1b00 (80 bytes) ---

undefined4 * __thiscall FUN_004d1b00(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x5c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d7e00();
    puVar1[0x15] = 0;
    *puVar1 = &PTR_FUN_00c55c30;
    puVar1[0x16] = 0;
  }
  FUN_004d7e20(puVar1,param_2);
  puVar1[0x15] = *(undefined4 *)(param_1 + 0x54);
  puVar1[0x16] = *(undefined4 *)(param_1 + 0x58);
  return puVar1;
}



// --- FUN_004d1b80 @ 004d1b80 (35 bytes) ---

undefined4 __thiscall FUN_004d1b80(undefined4 param_1,byte param_2)

{
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x5c);
  }
  return param_1;
}



// --- FUN_004d1bb0 @ 004d1bb0 (95 bytes) ---

void __thiscall FUN_004d1bb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004d7e30(param_2);
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x54,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x188);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 8))(iVar1,param_1 + 0x58,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d1c10 @ 004d1c10 (95 bytes) ---

void __thiscall FUN_004d1c10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2;
  FUN_004d7e70(param_2);
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x54,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  iVar1 = *(int *)(iVar3 + 0x18c);
  param_2 = 4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x58,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_004d1c70 @ 004d1c70 (213 bytes) ---

void __thiscall FUN_004d1c70(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d8040(param_2);
  param_2 = FUN_0045f240(DAT_00d704b4);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Radius",*(undefined4 *)(param_1 + 0x54));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f470("Height",*(undefined4 *)(param_1 + 0x58));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_004d1d50 @ 004d1d50 (217 bytes) ---

void __thiscall FUN_004d1d50(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  puVar5 = *(undefined4 **)(param_3 + 0x2c);
  if (puVar5 != (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 0x18);
    local_10 = *(undefined4 *)(iVar2 + 8);
    local_14 = *(undefined4 *)(iVar2 + 0x10);
    local_18 = *(undefined4 *)(iVar2 + 0xc);
    local_c = CONCAT31(local_c._1_3_,*(undefined1 *)(iVar2 + 0x14));
    if (*(ushort *)(param_3 + 0x34) != 0) {
      pfVar6 = (float *)(*(int *)(param_3 + 0xa8) + 0x10);
      uVar4 = (uint)*(ushort *)(param_3 + 0x34);
      local_8 = param_1;
      do {
        fVar3 = pfVar6[-1] / *pfVar6;
        fVar1 = *(float *)(local_8 + 0x1c);
        if (fVar1 < fVar3 == (NAN(fVar1) || NAN(fVar3))) {
          fVar3 = fVar1;
        }
        if (*(float *)(local_8 + 0x20) <= fVar3) {
          fVar3 = *(float *)(local_8 + 0x20);
        }
        param_3 = 0;
        FUN_0040d640(&local_28,fVar3,local_18,local_14,local_10,&param_3,local_c);
        *puVar5 = local_28;
        puVar5[1] = local_24;
        puVar5[2] = local_20;
        puVar5[3] = local_1c;
        puVar5 = puVar5 + 4;
        pfVar6 = pfVar6 + 7;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  return;
}



// --- FUN_004d1e30 @ 004d1e30 (49 bytes) ---

undefined1 __thiscall FUN_004d1e30(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_004d6e80(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x18))(param_2);
  }
  return 1;
}



// --- FUN_004d1e70 @ 004d1e70 (35 bytes) ---

void __thiscall FUN_004d1e70(int param_1,int *param_2)

{
  FUN_004d70e0(param_2);
  (**(code **)(*param_2 + 0x30))(*(undefined4 *)(param_1 + 0x18));
  return;
}



// --- FUN_004d1ea0 @ 004d1ea0 (51 bytes) ---

bool __thiscall FUN_004d1ea0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_004d6eb0(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(*(undefined4 *)(param_2 + 0x18));
  return cVar1 != '\0';
}



// --- FUN_004d1ee0 @ 004d1ee0 (113 bytes) ---

void __thiscall FUN_004d1ee0(int param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != param_2) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar5 = piVar2[1] + -1;
      piVar2[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x18) = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  iVar5 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar5 != 0) {
    iVar3 = *(int *)(iVar5 + 8);
    bVar1 = *(byte *)(iVar5 + 0x14);
    puVar4 = *(undefined4 **)(iVar5 + 0xc);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x1c) = *puVar4;
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)((iVar3 + -1) * (uint)bVar1 + (int)puVar4);
    }
  }
  return;
}



// --- FUN_004d1fb0 @ 004d1fb0 (37 bytes) ---

void FUN_004d1fb0(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_004d6e60(param_1);
  uVar1 = FUN_00456430();
  FUN_004d1ee0(uVar1);
  return;
}



// --- FUN_004d1fe0 @ 004d1fe0 (63 bytes) ---

int __thiscall FUN_004d1fe0(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x24);
  }
  return param_1;
}



// --- FUN_004d2020 @ 004d2020 (86 bytes) ---

undefined4 * __thiscall FUN_004d2020(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x24);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004d6f00();
    *puVar1 = &PTR_FUN_00c55c98;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
  }
  FUN_004d6f80(puVar1,param_2);
  FUN_004d1ee0(*(undefined4 *)(param_1 + 0x18));
  return puVar1;
}



// --- FUN_004d2080 @ 004d2080 (94 bytes) ---

void __thiscall FUN_004d2080(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_004d7170(param_2);
  param_2 = FUN_0045f240(DAT_00d704bc);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x24))(iVar2);
  return;
}



// --- FUN_004d20e0 @ 004d20e0 (25 bytes) ---

void FUN_004d20e0(undefined4 param_1)

{
  FUN_004d7040(param_1);
  FUN_00457120();
  return;
}



// --- FUN_004d2100 @ 004d2100 (163 bytes) ---

void __thiscall FUN_004d2100(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = param_3;
  if ((*(int **)(param_1 + 0x18) != (int *)0x0) && (*(short *)(param_3 + 0x34) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x50))();
  }
  uVar5 = 0;
  if (*(short *)(iVar2 + 0x34) != 0) {
    do {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x104);
      param_3 = param_2;
      if ((*(int **)(param_1 + 0x18) != (int *)0x0) &&
         (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x48))
                                    (uVar1,&param_3,iVar2,uVar5), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x4c))(param_2,iVar2,uVar5);
        uVar1 = param_3;
      }
      param_3 = uVar1;
      uVar4 = uVar5 & 0xffff;
      uVar5 = uVar5 + 1;
      *(int *)(*(int *)(iVar2 + 0xa8) + 0x14 + uVar4 * 0x1c) = param_3;
    } while ((ushort)uVar5 < *(ushort *)(iVar2 + 0x34));
  }
  return;
}



// --- FUN_004d21b0 @ 004d21b0 (94 bytes) ---

int * __thiscall FUN_004d21b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004d6f80(param_2,param_3);
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xc))(param_3);
    piVar2 = *(int **)(param_2 + 0x18);
    piVar3 = piVar4;
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        piVar3 = piVar2 + 1;
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = iVar1 + -1;
        UNLOCK();
        if (iVar1 + -1 == 0) {
          piVar3 = (int *)(**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(param_2 + 0x18) = piVar4;
      if (piVar4 != (int *)0x0) {
        piVar4 = piVar4 + 1;
        LOCK();
        piVar3 = (int *)*piVar4;
        *piVar4 = *piVar4 + 1;
        UNLOCK();
      }
    }
  }
  return piVar3;
}



// --- FUN_004d2210 @ 004d2210 (37 bytes) ---

void __thiscall FUN_004d2210(int param_1,undefined4 param_2)

{
  FUN_004d6fc0(param_2);
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x2c))(param_2);
  }
  return;
}



// --- FUN_004d2240 @ 004d2240 (80 bytes) ---

int * __thiscall FUN_004d2240(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  FUN_004d6e60(param_2);
  piVar3 = (int *)FUN_00456430();
  piVar2 = *(int **)(param_1 + 0x18);
  piVar4 = piVar3;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      piVar4 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x18) = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 1;
      LOCK();
      piVar4 = (int *)*piVar3;
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  return piVar4;
}



// --- FUN_004d2290 @ 004d2290 (82 bytes) ---

undefined4 __thiscall FUN_004d2290(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_004d6eb0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    if (*(int *)(param_2 + 0x18) == 0) {
      return 0;
    }
    if (piVar1 != (int *)0x0) goto LAB_004d22c7;
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    return 0;
  }
  if (piVar1 == (int *)0x0) {
    return 1;
  }
LAB_004d22c7:
  if ((*(int *)(param_2 + 0x18) != 0) &&
     (cVar2 = (**(code **)(*piVar1 + 0x20))(*(int *)(param_2 + 0x18)), cVar2 == '\0')) {
    return 0;
  }
  return 1;
}



// --- FUN_004d2300 @ 004d2300 (85 bytes) ---

undefined4 * FUN_004d2300(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004d6f00();
    *puVar1 = &PTR_FUN_00c55cf8;
    puVar1[6] = 0;
    FUN_004d21b0(puVar1,param_1);
    return puVar1;
  }
  FUN_004d21b0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_004d2390 @ 004d2390 (63 bytes) ---

int __thiscall FUN_004d2390(int param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_004d6f30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x1c);
  }
  return param_1;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0071.c (funcs 2801..2840 / 52225) ===

// --- FUN_0047bc60 @ 0047bc60 (389 bytes) ---

void __thiscall FUN_0047bc60(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_2c;
  undefined1 local_28 [2];
  undefined1 local_26 [2];
  undefined1 local_24 [2];
  undefined1 local_22 [2];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = (int)param_2;
  FUN_0045a1c0(param_2);
  iVar3 = *(int *)(iVar1 + 0x188);
  param_2 = (int *)&DAT_00000004;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,&local_c,4,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  local_8 = 0;
  if (local_c != 0) {
    param_2 = (int *)(param_1 + 8);
    do {
      iVar3 = *(int *)(iVar1 + 0x188);
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 2;
      iVar2 = (**(code **)(iVar3 + 8))(iVar3,&local_2c,2,&local_10,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      iVar3 = *(int *)(iVar1 + 0x188);
      local_10 = 2;
      iVar2 = (**(code **)(iVar3 + 8))(iVar3,(int)&local_2c + 2,2,&local_10,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      iVar3 = *(int *)(iVar1 + 0x188);
      local_10 = 2;
      iVar2 = (**(code **)(iVar3 + 8))(iVar3,local_28,2,&local_10,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      iVar3 = *(int *)(iVar1 + 0x188);
      local_10 = 2;
      iVar2 = (**(code **)(iVar3 + 8))(iVar3,local_26,2,&local_10,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      iVar3 = *(int *)(iVar1 + 0x188);
      local_10 = 2;
      iVar2 = (**(code **)(iVar3 + 8))(iVar3,local_24,2,&local_10,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      iVar3 = *(int *)(iVar1 + 0x188);
      local_10 = 2;
      iVar2 = (**(code **)(iVar3 + 8))(iVar3,local_22,2,&local_10,1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
      FUN_00455ae0(iVar1);
      iVar3 = param_2[1];
      if (param_2[2] == iVar3) {
        if (iVar3 == 0) {
          iVar3 = 1;
        }
        else {
          iVar3 = iVar3 * 2;
        }
        FUN_0047b510(iVar3);
      }
      puVar4 = &local_2c;
      puVar5 = (undefined4 *)(*param_2 + param_2[2] * 0x1c);
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      param_2[2] = param_2[2] + 1;
      local_8 = local_8 + 1;
    } while (local_8 < local_c);
  }
  FUN_00457120();
  return;
}



// --- FUN_0047bdf0 @ 0047bdf0 (83 bytes) ---

undefined4 * FUN_0047bdf0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00459f40();
    *puVar1 = &PTR_FUN_00c4cd98;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *(undefined2 *)(puVar1 + 6) = 0;
    puVar1[7] = 0;
  }
  FUN_0047bae0(puVar1,param_1);
  return puVar1;
}



// --- FUN_0047be50 @ 0047be50 (87 bytes) ---

undefined4 * __fastcall FUN_0047be50(undefined4 *param_1)

{
  FUN_0046ea90();
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((int)param_1 + 0xc2) = 0;
  *param_1 = &PTR_FUN_00c4cde8;
  return param_1;
}



// --- FUN_0047beb0 @ 0047beb0 (33 bytes) ---

void __fastcall FUN_0047beb0(int param_1)

{
  *(undefined1 *)(param_1 + 0xc2) = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    FUN_00465b70(*(short *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x24));
  }
  return;
}



// --- FUN_0047bf00 @ 0047bf00 (9 bytes) ---

void FUN_0047bf00(void)

{
  FUN_0046e2c0();
  return;
}



// --- FUN_0047bf10 @ 0047bf10 (9 bytes) ---

void FUN_0047bf10(void)

{
  FUN_0046e2d0();
  return;
}



// --- FUN_0047bf20 @ 0047bf20 (505 bytes) ---

uint __thiscall FUN_0047bf20(int param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  uVar3 = FUN_0046ebb0(param_2);
  if ((char)uVar3 == '\0') goto LAB_0047c10f;
  uVar1 = *(ushort *)(param_1 + 0xb4);
  uVar3 = (uint)uVar1;
  if (((((uVar1 != *(ushort *)(param_2 + 0xb4)) ||
        (*(short *)(param_1 + 0xb6) != *(short *)(param_2 + 0xb6))) ||
       (*(short *)(param_1 + 0xb8) != *(short *)(param_2 + 0xb8))) ||
      ((*(short *)(param_1 + 0xba) != *(short *)(param_2 + 0xba) ||
       (*(short *)(param_1 + 0xbc) != *(short *)(param_2 + 0xbc))))) ||
     ((*(short *)(param_1 + 0xbe) != *(short *)(param_2 + 0xbe) ||
      (*(short *)(param_1 + 0xc0) != *(short *)(param_2 + 0xc0))))) goto LAB_0047c10f;
  pbVar4 = *(byte **)(param_2 + 0xac);
  pbVar5 = *(byte **)(param_1 + 0xac);
  for (uVar3 = (uint)uVar1 * 8; 3 < uVar3; uVar3 = uVar3 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_0047bffb;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar3 == 0) {
LAB_0047c05e:
    uVar3 = 0;
  }
  else {
LAB_0047bffb:
    iVar6 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar6 == 0) {
      if (uVar3 == 1) goto LAB_0047c05e;
      iVar6 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar6 == 0) {
        if (uVar3 == 2) goto LAB_0047c05e;
        iVar6 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar6 == 0) {
          if ((uVar3 == 3) || (iVar6 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar6 == 0))
          goto LAB_0047c05e;
        }
      }
    }
    uVar3 = 1;
    if (iVar6 < 1) {
      uVar3 = 0xffffffff;
    }
  }
  if (uVar3 != 0) {
LAB_0047c10f:
    return uVar3 & 0xffffff00;
  }
  pbVar4 = *(byte **)(param_2 + 0xb0);
  pbVar5 = *(byte **)(param_1 + 0xb0);
  for (uVar3 = (uint)uVar1 * 2; 3 < uVar3; uVar3 = uVar3 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_0047c098;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar3 == 0) {
LAB_0047c100:
    bVar2 = false;
  }
  else {
LAB_0047c098:
    iVar6 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar6 == 0) {
      if (uVar3 == 1) goto LAB_0047c100;
      iVar6 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar6 == 0) {
        if (uVar3 == 2) goto LAB_0047c100;
        iVar6 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar6 == 0) {
          if ((uVar3 == 3) || (iVar6 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar6 == 0))
          goto LAB_0047c100;
        }
      }
    }
    bVar2 = true;
    if (iVar6 < 1) {
      return 0xffffff00;
    }
  }
  return (uint)!bVar2;
}



// --- FUN_0047c130 @ 0047c130 (73 bytes) ---

undefined4 * __thiscall FUN_0047c130(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4cde8;
  FUN_004d98b0(param_1[0x2b]);
  FUN_004d98b0(param_1[0x2c]);
  FUN_0046ecc0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xc4);
  }
  return param_1;
}



// --- FUN_0047c180 @ 0047c180 (1418 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_0047c180(int *param_1,ushort param_2,ushort param_3,void *param_4)

{
  ushort *puVar1;
  rsize_t rVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  ushort *puVar15;
  ushort *_Dst;
  short local_14;
  short local_10;
  uint local_c;
  
  if ((param_2 < 3) || ((param_3 != 0 && (param_4 == (void *)0x0)))) {
    return 0xffffffff;
  }
  if (param_3 == 0) {
    param_3 = param_2 - 2;
  }
  uVar6 = *(ushort *)(param_1 + 0x2e);
  local_c = (uint)uVar6;
  *(ushort *)(param_1 + 0x2e) = uVar6 + 1;
  if (*(ushort *)(param_1 + 0x2d) < (ushort)(uVar6 + 1)) {
    uVar12 = *(short *)((int)param_1 + 0xb6) + *(ushort *)(param_1 + 0x2d);
    uVar7 = (uint)uVar12;
    pvVar8 = (void *)FUN_004d9830(uVar7 * 8);
    _memcpy_s(pvVar8,(uint)*(ushort *)(param_1 + 0x2d) * 8,(void *)param_1[0x2b],
              (uint)*(ushort *)(param_1 + 0x2d) * 8);
    FUN_004d98b0(param_1[0x2b]);
    param_1[0x2b] = (int)pvVar8;
    pvVar8 = (void *)FUN_004d9830(uVar7 * 2);
    _memcpy_s(pvVar8,uVar7 * 2,(void *)param_1[0x2c],(uint)*(ushort *)(param_1 + 0x2d) * 2);
    _memset((void *)((int)pvVar8 + (uint)*(ushort *)(param_1 + 0x2d) * 2),0xff,
            (uVar7 - *(ushort *)(param_1 + 0x2d)) * 2);
    FUN_004d98b0(param_1[0x2c]);
    param_1[0x2c] = (int)pvVar8;
    *(ushort *)(param_1 + 0x2d) = uVar12;
  }
  puVar1 = (ushort *)(param_1[0x2b] + local_c * 8);
  *puVar1 = param_2;
  uVar12 = *(ushort *)(param_1 + 3);
  puVar1[2] = param_3;
  puVar1[1] = uVar12;
  uVar12 = 0;
  puVar1[3] = (short)param_1[0x25] * 3;
  if ((short)param_1[0x2e] != 0) {
    do {
      if (*(short *)(param_1[0x2c] + (uint)uVar12 * 2) == -1) {
        local_c = (uint)uVar12;
        *(ushort *)(param_1[0x2c] + (uint)uVar12 * 2) = uVar6;
        break;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(ushort *)(param_1 + 0x2e));
  }
  (**(code **)(*param_1 + 0x54))(*puVar1 + (short)param_1[3]);
  iVar9 = (uint)*(ushort *)(param_1 + 3) - (uint)*(ushort *)((int)param_1 + 0xba);
  if (0 < iVar9) {
    local_10 = (short)(int)ROUND((float)iVar9 / (float)*(ushort *)(param_1 + 0x2f) + _DAT_00c468a4);
    uVar6 = (local_10 + 1) * *(ushort *)(param_1 + 0x2f) + *(ushort *)((int)param_1 + 0xba);
    uVar7 = (uint)uVar6;
    pvVar8 = (void *)FUN_004d9620(uVar7 * 0xc);
    rVar2 = (uint)*(ushort *)((int)param_1 + 0xba) * 0xc;
    _memcpy_s(pvVar8,uVar7 * 0xc,(void *)param_1[9],rVar2);
    FUN_004d96c0(param_1[9],0xc);
    param_1[9] = (int)pvVar8;
    if (param_1[10] != 0) {
      pvVar8 = (void *)FUN_004d9620(uVar7 * 0xc);
      _memcpy_s(pvVar8,uVar7 * 0xc,(void *)param_1[10],rVar2);
      FUN_004d96c0(param_1[10],0xc);
      uVar12 = *(ushort *)((int)param_1 + 0xba);
      param_1[10] = (int)pvVar8;
      if (uVar12 < uVar6) {
        iVar9 = (uint)uVar12 * 0xc;
        uVar13 = uVar7 - uVar12 & 0xffff;
        do {
          fVar5 = DAT_00d3835c;
          pfVar10 = (float *)(param_1[10] + iVar9);
          iVar9 = iVar9 + 0xc;
          uVar13 = uVar13 - 1;
          fVar4 = -DAT_00d38358;
          *pfVar10 = -DAT_00d38354;
          pfVar10[1] = fVar4;
          pfVar10[2] = -fVar5;
        } while (uVar13 != 0);
      }
    }
    if (param_1[0xb] != 0) {
      pvVar8 = (void *)FUN_004d9620(uVar7 * 0x10);
      if (pvVar8 == (void *)0x0) {
        pvVar8 = (void *)0x0;
      }
      else {
        iVar9 = uVar7 - 1;
        if (-1 < iVar9) {
          puVar11 = (undefined4 *)((int)pvVar8 + 8);
          do {
            puVar11[-2] = 0;
            iVar9 = iVar9 + -1;
            puVar11[-1] = 0;
            *puVar11 = 0;
            puVar11[1] = 0;
            puVar11 = puVar11 + 4;
          } while (-1 < iVar9);
        }
      }
      _memcpy_s(pvVar8,uVar7 << 4,(void *)param_1[0xb],(uint)*(ushort *)((int)param_1 + 0xba) << 4);
      FUN_004d96c0(param_1[0xb],0x10);
      param_1[0xb] = (int)pvVar8;
    }
    _param_2 = *(byte *)((int)param_1 + 0x36) & 0x3f;
    if ((short)_param_2 != 0) {
      iVar9 = FUN_004d9620(_param_2 * uVar7 * 8);
      rVar2 = (uint)*(ushort *)((int)param_1 + 0xba) * 8;
      if ((short)_param_2 != 0) {
        iVar14 = 0;
        do {
          iVar3 = (uint)*(ushort *)(param_1 + 3) * iVar14 * 8;
          _memcpy_s((void *)(iVar3 + iVar9),rVar2,(void *)(param_1[0xc] + iVar3),rVar2);
          iVar14 = iVar14 + 1;
          _param_2 = _param_2 - 1;
        } while (_param_2 != 0);
      }
      FUN_004d96c0(param_1[0xc],8);
      param_1[0xc] = iVar9;
    }
    *(ushort *)((int)param_1 + 0xba) = uVar6;
  }
  (**(code **)(*param_1 + 100))((short)param_1[0x25] + param_3);
  iVar9 = (uint)param_3 * 3;
  param_1[0x26] = param_1[0x26] + iVar9;
  iVar14 = (uint)*(ushort *)(param_1 + 0x25) * 3 - (uint)*(ushort *)((int)param_1 + 0xbe);
  if (0 < iVar14) {
    local_14 = (short)(int)ROUND((float)iVar14 / (float)*(ushort *)(param_1 + 0x30) + _DAT_00c468a4)
    ;
    uVar6 = (local_14 + 1) * *(ushort *)(param_1 + 0x30) + *(ushort *)((int)param_1 + 0xbe);
    rVar2 = (uint)uVar6 * 2;
    pvVar8 = (void *)FUN_004d9830(rVar2);
    _memcpy_s(pvVar8,rVar2,(void *)param_1[0x27],(uint)*(ushort *)((int)param_1 + 0xbe) * 2);
    FUN_004d98b0(param_1[0x27]);
    param_1[0x27] = (int)pvVar8;
    *(ushort *)((int)param_1 + 0xbe) = uVar6;
  }
  _Dst = (ushort *)(param_1[0x27] + (uint)puVar1[3] * 2);
  if (param_4 == (void *)0x0) {
    uVar6 = 0;
    if (param_3 != 0) {
      do {
        *_Dst = puVar1[1];
        _Dst[1] = puVar1[1] + uVar6 + 1;
        _Dst[2] = puVar1[1] + uVar6 + 2;
        uVar6 = uVar6 + 1;
        _Dst = _Dst + 3;
      } while (uVar6 < param_3);
    }
  }
  else {
    rVar2 = (uint)param_3 * 6;
    _memcpy_s(_Dst,rVar2,param_4,rVar2);
    if (iVar9 != 0) {
      puVar15 = _Dst;
      do {
        iVar9 = iVar9 + -1;
        *puVar15 = *(short *)(((int)param_4 - (int)_Dst) + (int)puVar15) + puVar1[1];
        puVar15 = puVar15 + 1;
      } while (iVar9 != 0);
      *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) | 1;
      return local_c;
    }
  }
  *(ushort *)(param_1 + 0xe) = *(ushort *)(param_1 + 0xe) | 1;
  return local_c;
}



// --- FUN_0047c720 @ 0047c720 (60 bytes) ---

undefined2 __thiscall FUN_0047c720(int param_1,int param_2)

{
  ushort uVar1;
  
  if (((-1 < param_2) && (param_2 < (int)(uint)*(ushort *)(param_1 + 0xb4))) &&
     (uVar1 = *(ushort *)(*(int *)(param_1 + 0xb0) + param_2 * 2), uVar1 != 0xffff)) {
    return *(undefined2 *)(*(int *)(param_1 + 0xac) + (uint)uVar1 * 8);
  }
  return 0;
}



// --- FUN_0047c760 @ 0047c760 (257 bytes) ---

uint __thiscall
FUN_0047c760(int param_1,uint param_2,float param_3,float param_4,float param_5,float param_6)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  if ((-1 < (int)param_2) && ((int)param_2 < (int)(uint)*(ushort *)(param_1 + 0xb4))) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 0xb0) + param_2 * 2);
    param_2 = (uint)uVar1;
    if ((uVar1 != 0xffff) &&
       (param_2 = *(int *)(param_1 + 0xac) + (uint)uVar1 * 8,
       *(short *)(*(int *)(param_1 + 0xac) + (uint)uVar1 * 8) == 4)) {
      uVar3 = (uint)*(ushort *)(param_2 + 2);
      iVar2 = uVar3 * 0xc;
      *(float *)(iVar2 + *(int *)(param_1 + 0x24)) = param_3;
      *(float *)(*(int *)(param_1 + 0x24) + 4 + iVar2) = param_4;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 8 + iVar2) = 0;
      iVar2 = (uVar3 + 1) * 0xc;
      *(float *)(iVar2 + *(int *)(param_1 + 0x24)) = param_3;
      *(float *)(*(int *)(param_1 + 0x24) + 4 + iVar2) = param_6 + param_4;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 8 + iVar2) = 0;
      iVar2 = (uVar3 + 2) * 0xc;
      *(float *)(iVar2 + *(int *)(param_1 + 0x24)) = param_5 + param_3;
      *(float *)(*(int *)(param_1 + 0x24) + 4 + iVar2) = param_6 + param_4;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 8 + iVar2) = 0;
      iVar2 = (uVar3 + 3) * 0xc;
      *(float *)(iVar2 + *(int *)(param_1 + 0x24)) = param_5 + param_3;
      *(float *)(*(int *)(param_1 + 0x24) + 4 + iVar2) = param_4;
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 8 + iVar2) = 0;
      *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) | 1;
      *(undefined1 *)(param_1 + 0xc2) = 1;
      return 1;
    }
  }
  return param_2 & 0xffffff00;
}



// --- FUN_0047c870 @ 0047c870 (141 bytes) ---

uint __thiscall
FUN_0047c870(int param_1,uint param_2,float *param_3,float *param_4,float *param_5,float *param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if ((-1 < (int)param_2) && ((int)param_2 < (int)(uint)*(ushort *)(param_1 + 0xb4))) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 0xb0) + param_2 * 2);
    param_2 = (uint)uVar1;
    if ((uVar1 != 0xffff) &&
       (param_2 = *(int *)(param_1 + 0xac) + (uint)uVar1 * 8,
       *(short *)(*(int *)(param_1 + 0xac) + (uint)uVar1 * 8) == 4)) {
      iVar2 = (uint)*(ushort *)(param_2 + 2) * 0xc;
      iVar3 = ((uint)*(ushort *)(param_2 + 2) * 3 + 6) * 4;
      *param_3 = *(float *)(iVar2 + *(int *)(param_1 + 0x24));
      *param_4 = *(float *)(*(int *)(param_1 + 0x24) + 4 + iVar2);
      *param_5 = *(float *)(*(int *)(param_1 + 0x24) + iVar3) - *param_3;
      *param_6 = *(float *)(*(int *)(param_1 + 0x24) + 4 + iVar3) - *param_4;
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  return param_2 & 0xffffff00;
}



// --- FUN_0047c900 @ 0047c900 (165 bytes) ---

uint __thiscall FUN_0047c900(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 *in_EAX;
  ushort uVar5;
  
  iVar4 = *(int *)(param_1 + 0x2c);
  if (((iVar4 != 0) && (in_EAX = param_2, -1 < (int)param_2)) &&
     ((int)param_2 < (int)(uint)*(ushort *)(param_1 + 0xb4))) {
    uVar2 = *(ushort *)(*(int *)(param_1 + 0xb0) + (int)param_2 * 2);
    in_EAX = (undefined4 *)(uint)uVar2;
    if (uVar2 != 0xffff) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0xac) + (uint)uVar2 * 8);
      uVar2 = *puVar1;
      in_EAX = (undefined4 *)(uint)uVar2;
      if (uVar2 != 0) {
        uVar3 = puVar1[1];
        uVar5 = 0;
        if (uVar2 != 0) {
          do {
            in_EAX = (undefined4 *)((uint)uVar5 * 0x10 + (uint)uVar3 * 0x10 + iVar4);
            *in_EAX = *param_3;
            in_EAX[1] = param_3[1];
            in_EAX[2] = param_3[2];
            uVar5 = uVar5 + 1;
            in_EAX[3] = param_3[3];
          } while (uVar5 < *puVar1);
        }
        *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) | 4;
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}



// --- FUN_0047c9b0 @ 0047c9b0 (211 bytes) ---

uint __thiscall
FUN_0047c9b0(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  ushort uVar1;
  uint in_EAX;
  undefined4 *puVar2;
  
  if (((*(int *)(param_1 + 0x2c) != 0) && (in_EAX = param_2, -1 < (int)param_2)) &&
     ((int)param_2 < (int)(uint)*(ushort *)(param_1 + 0xb4))) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 0xb0) + param_2 * 2);
    in_EAX = (uint)uVar1;
    if ((uVar1 != 0xffff) &&
       (in_EAX = *(int *)(param_1 + 0xac) + (uint)uVar1 * 8,
       *(short *)(*(int *)(param_1 + 0xac) + (uint)uVar1 * 8) == 4)) {
      puVar2 = (undefined4 *)((uint)*(ushort *)(in_EAX + 2) * 0x10 + *(int *)(param_1 + 0x2c));
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2[2] = param_3[2];
      puVar2[3] = param_3[3];
      puVar2[4] = *param_4;
      puVar2[5] = param_4[1];
      puVar2[6] = param_4[2];
      puVar2[7] = param_4[3];
      puVar2[8] = *param_5;
      puVar2[9] = param_5[1];
      puVar2[10] = param_5[2];
      puVar2[0xb] = param_5[3];
      puVar2[0xc] = *param_6;
      puVar2[0xd] = param_6[1];
      puVar2[0xe] = param_6[2];
      puVar2[0xf] = param_6[3];
      *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) | 4;
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0047ca90 @ 0047ca90 (159 bytes) ---

uint __thiscall
FUN_0047ca90(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint in_EAX;
  int iVar4;
  uint uVar5;
  
  if (((*(int *)(param_1 + 0x30) != 0) && (in_EAX = param_2, -1 < (int)param_2)) &&
     ((int)param_2 < (int)(uint)*(ushort *)(param_1 + 0xb4))) {
    uVar2 = *(ushort *)(*(int *)(param_1 + 0xb0) + param_2 * 2);
    in_EAX = (uint)uVar2;
    if (uVar2 != 0xffff) {
      iVar3 = *(int *)(param_1 + 0xac);
      in_EAX = (uint)uVar2;
      iVar1 = in_EAX * 8;
      if ((*(short *)(iVar3 + in_EAX * 8) == 4) &&
         (in_EAX = param_3, (ushort)param_3 < (*(byte *)(param_1 + 0x36) & 0x3f))) {
        iVar4 = FUN_004b8e80(param_3);
        uVar5 = (uint)*(ushort *)(iVar3 + iVar1 + 2);
        *(undefined4 *)(iVar4 + uVar5 * 8) = param_4;
        iVar4 = iVar4 + uVar5 * 8;
        *(undefined4 *)(iVar4 + 4) = param_5;
        *(undefined4 *)(iVar4 + 8) = param_4;
        *(undefined4 *)(iVar4 + 0xc) = param_7;
        *(undefined4 *)(iVar4 + 0x10) = param_6;
        *(undefined4 *)(iVar4 + 0x18) = param_6;
        *(undefined4 *)(iVar4 + 0x14) = param_7;
        *(undefined4 *)(iVar4 + 0x1c) = param_5;
        *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) | 8;
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_0047cb30 @ 0047cb30 (79 bytes) ---

int __thiscall FUN_0047cb30(int param_1,int param_2)

{
  ushort uVar1;
  
  if ((((-1 < param_2) && (param_2 < (int)(uint)*(ushort *)(param_1 + 0xb4))) &&
      (uVar1 = *(ushort *)(*(int *)(param_1 + 0xb0) + param_2 * 2), uVar1 != 0xffff)) &&
     (*(short *)(*(int *)(param_1 + 0xac) + (uint)uVar1 * 8) != 0)) {
    return *(int *)(param_1 + 0x24) +
           (uint)*(ushort *)(*(int *)(param_1 + 0xac) + (uint)uVar1 * 8 + 2) * 0xc;
  }
  return 0;
}



// --- FUN_0047cb80 @ 0047cb80 (85 bytes) ---

int __thiscall FUN_0047cb80(int param_1,int param_2)

{
  ushort uVar1;
  
  if ((((*(int *)(param_1 + 0x2c) != 0) && (-1 < param_2)) &&
      (param_2 < (int)(uint)*(ushort *)(param_1 + 0xb4))) &&
     ((uVar1 = *(ushort *)(*(int *)(param_1 + 0xb0) + param_2 * 2), uVar1 != 0xffff &&
      (*(short *)(*(int *)(param_1 + 0xac) + (uint)uVar1 * 8) != 0)))) {
    return (uint)*(ushort *)(*(int *)(param_1 + 0xac) + (uint)uVar1 * 8 + 2) * 0x10 +
           *(int *)(param_1 + 0x2c);
  }
  return 0;
}



// --- FUN_0047cbe0 @ 0047cbe0 (103 bytes) ---

int __thiscall FUN_0047cbe0(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  if ((((*(int *)(param_1 + 0x30) != 0) && (-1 < param_2)) &&
      (param_2 < (int)(uint)*(ushort *)(param_1 + 0xb4))) &&
     (((uVar1 = *(ushort *)(*(int *)(param_1 + 0xb0) + param_2 * 2), uVar1 != 0xffff &&
       (iVar2 = *(int *)(param_1 + 0xac), *(short *)(iVar2 + (uint)uVar1 * 8) != 0)) &&
      ((ushort)param_3 < (*(byte *)(param_1 + 0x36) & 0x3f))))) {
    iVar3 = FUN_004b8e80(param_3);
    return iVar3 + (uint)*(ushort *)(iVar2 + (uint)uVar1 * 8 + 2) * 8;
  }
  return 0;
}



// --- FUN_0047cc50 @ 0047cc50 (610 bytes) ---

undefined4 * __thiscall
FUN_0047cc50(undefined4 *param_1,char param_2,char param_3,ushort param_4,uint param_5,int param_6,
            uint param_7,int param_8,int param_9,int param_10)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  undefined4 uVar6;
  void *_Dst;
  int iVar7;
  short sVar8;
  undefined4 *puVar9;
  int iVar10;
  
  FUN_0046ea90();
  *param_1 = &PTR_FUN_00c4cde8;
  if ((int)param_5 < 1) {
    param_5 = 1;
  }
  *(short *)(param_1 + 0x2d) = (short)param_5;
  if (param_6 < 1) {
    param_6 = 1;
  }
  *(short *)((int)param_1 + 0xb6) = (short)param_6;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  uVar6 = FUN_004d9830((param_5 & 0xffff) * 8);
  param_1[0x2b] = uVar6;
  _Dst = (void *)FUN_004d9830((uint)*(ushort *)(param_1 + 0x2d) * 2);
  param_1[0x2c] = _Dst;
  _memset(_Dst,0xff,(uint)*(ushort *)(param_1 + 0x2d) * 2);
  if ((int)param_7 < 1) {
    param_7 = 1;
  }
  *(short *)((int)param_1 + 0xba) = (short)param_7;
  if (param_8 < 1) {
    param_8 = 1;
  }
  *(short *)(param_1 + 0x2f) = (short)param_8;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  uVar6 = FUN_004d9620((param_7 & 0xffff) * 0xc);
  param_1[9] = uVar6;
  if (param_2 == '\0') {
    param_1[10] = 0;
  }
  else {
    uVar6 = FUN_004d9620((uint)*(ushort *)((int)param_1 + 0xba) * 0xc);
    uVar5 = 0;
    param_1[10] = uVar6;
    if (*(short *)((int)param_1 + 0xba) != 0) {
      do {
        fVar4 = DAT_00d3835c;
        pfVar1 = (float *)(param_1[10] + (uint)uVar5 * 0xc);
        fVar3 = -DAT_00d38358;
        uVar5 = uVar5 + 1;
        *pfVar1 = -DAT_00d38354;
        pfVar1[1] = fVar3;
        pfVar1[2] = -fVar4;
      } while (uVar5 < *(ushort *)((int)param_1 + 0xba));
    }
  }
  if (param_3 != '\0') {
    uVar5 = *(ushort *)((int)param_1 + 0xba);
    iVar7 = FUN_004d9620((uint)uVar5 * 0x10);
    if (iVar7 != 0) {
      iVar10 = uVar5 - 1;
      if (-1 < iVar10) {
        puVar9 = (undefined4 *)(iVar7 + 8);
        do {
          puVar9[-2] = 0;
          iVar10 = iVar10 + -1;
          puVar9[-1] = 0;
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9 = puVar9 + 4;
        } while (-1 < iVar10);
      }
      goto LAB_0047ce01;
    }
  }
  iVar7 = 0;
LAB_0047ce01:
  param_1[0xb] = iVar7;
  if (param_4 == 0) {
    param_1[0xc] = 0;
  }
  else {
    lVar2 = (ulonglong)((uint)*(ushort *)((int)param_1 + 0xba) * (uint)param_4) * 8;
    uVar6 = FUN_004d9620(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
    param_1[0xc] = uVar6;
    *(ushort *)((int)param_1 + 0x36) =
         *(ushort *)((int)param_1 + 0x36) ^
         (byte)(*(byte *)((int)param_1 + 0x36) ^ (byte)param_4) & 0x3f;
  }
  uVar5 = (short)param_9 * 3;
  if (param_9 < 1) {
    uVar5 = 3;
  }
  *(ushort *)((int)param_1 + 0xbe) = uVar5;
  sVar8 = (short)param_10 * 3;
  if (param_10 < 1) {
    sVar8 = 3;
  }
  *(short *)(param_1 + 0x30) = sVar8;
  *(undefined2 *)(param_1 + 0x25) = 0;
  *(undefined2 *)((int)param_1 + 0x96) = 0;
  param_1[0x26] = 0;
  uVar6 = FUN_004d9830((uint)uVar5 * 2);
  param_1[0x27] = uVar6;
  *(undefined1 *)((int)param_1 + 0xc2) = 0;
  return param_1;
}



// --- FUN_0047cec0 @ 0047cec0 (434 bytes) ---

void __thiscall FUN_0047cec0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = param_2;
  FUN_0046ed90(param_2);
  iVar2 = *(int *)(iVar5 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xb4,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  uVar4 = FUN_004d9830((uint)*(ushort *)(param_1 + 0xb4) * 8);
  *(undefined4 *)(param_1 + 0xac) = uVar4;
  uVar4 = FUN_004d9830((uint)*(ushort *)(param_1 + 0xb4) * 2);
  *(undefined4 *)(param_1 + 0xb0) = uVar4;
  uVar1 = *(ushort *)(param_1 + 0xb4);
  iVar2 = *(int *)(iVar5 + 0x188);
  param_2 = 8;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,*(undefined4 *)(param_1 + 0xac),(uint)uVar1 * 8,&param_2,1)
  ;
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar5 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,*(undefined4 *)(param_1 + 0xb0),(uint)uVar1 * 2,&param_2,1)
  ;
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar5 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xb6,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar5 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xb8,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar5 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xba,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar5 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xbc,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar5 + 0x188);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xbe,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar5 + 0x188);
  param_2 = 2;
  iVar5 = (**(code **)(iVar2 + 8))(iVar2,param_1 + 0xc0,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar5;
  return;
}



// --- FUN_0047d080 @ 0047d080 (388 bytes) ---

void __thiscall FUN_0047d080(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2;
  FUN_0046f030(param_2);
  iVar2 = *(int *)(iVar4 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0xb4,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  uVar1 = *(ushort *)(param_1 + 0xb4);
  iVar2 = *(int *)(iVar4 + 0x18c);
  param_2 = 8;
  iVar3 = (**(code **)(iVar2 + 0xc))
                    (iVar2,*(undefined4 *)(param_1 + 0xac),(uint)uVar1 * 8,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 0xc))
                    (iVar2,*(undefined4 *)(param_1 + 0xb0),(uint)uVar1 * 2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0xb6,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0xb8,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0xba,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0xbc,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x18c);
  param_2 = 2;
  iVar3 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0xbe,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar3;
  iVar2 = *(int *)(iVar4 + 0x18c);
  param_2 = 2;
  iVar4 = (**(code **)(iVar2 + 0xc))(iVar2,param_1 + 0xc0,2,&param_2,1);
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + iVar4;
  return;
}



// --- FUN_0047d210 @ 0047d210 (675 bytes) ---

void __thiscall FUN_0047d210(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0046f1b0(param_2);
  param_2 = FUN_0045f240(DAT_00d6ff50);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_akPolygon",*(undefined4 *)(param_1 + 0xac));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f4c0("m_ausPIndexer",*(undefined4 *)(param_1 + 0xb0));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usMaxPQuantity",*(undefined2 *)(param_1 + 0xb4));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usPGrowBy",*(undefined2 *)(param_1 + 0xb6));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usPQuantity",*(undefined2 *)(param_1 + 0xb8));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usMaxVQuantity",*(undefined2 *)(param_1 + 0xba));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usVGrowBy",*(undefined2 *)(param_1 + 0xbc));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usMaxIQuantity",*(undefined2 *)(param_1 + 0xbe));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f380("m_usIGrowBy",*(undefined2 *)(param_1 + 0xc0));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_0047d4c0 @ 0047d4c0 (14 bytes) ---

void __fastcall FUN_0047d4c0(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0047d4cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x88))();
  return;
}



// --- FUN_0047d500 @ 0047d500 (9 bytes) ---

void FUN_0047d500(void)

{
  FUN_004693a0();
  return;
}



// --- FUN_0047d510 @ 0047d510 (9 bytes) ---

void FUN_0047d510(void)

{
  FUN_00469600();
  return;
}



// --- FUN_0047d530 @ 0047d530 (28 bytes) ---

undefined4 * __thiscall FUN_0047d530(undefined4 *param_1,undefined4 param_2)

{
  FUN_00469570(param_2);
  *param_1 = &PTR_FUN_00c4cee0;
  return param_1;
}



// --- FUN_0047d550 @ 0047d550 (44 bytes) ---

undefined4 * __thiscall FUN_0047d550(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4cee0;
  FUN_00468100();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0xf0);
  }
  return param_1;
}



// --- FUN_0047d580 @ 0047d580 (81 bytes) ---

undefined4 * FUN_0047d580(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004d95b0(0xf0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00469590();
    *puVar1 = &PTR_FUN_00c4cee0;
    FUN_004695b0(puVar1,param_1);
    return puVar1;
  }
  FUN_004695b0(0,param_1);
  return (undefined4 *)0x0;
}



// --- FUN_0047d5e0 @ 0047d5e0 (79 bytes) ---

void FUN_0047d5e0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_1;
  FUN_00469750(param_1);
  param_1 = FUN_0045f240(DAT_00d6ff58);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_1);
  return;
}



// --- FUN_0047d630 @ 0047d630 (29 bytes) ---

int __thiscall FUN_0047d630(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if (param_2 < *(int *)(param_1 + 0x28)) {
    iVar1 = param_2;
  }
  return iVar1;
}



// --- FUN_0047d650 @ 0047d650 (9 bytes) ---

void FUN_0047d650(void)

{
  FUN_00425980();
  return;
}



// --- FUN_0047d660 @ 0047d660 (26 bytes) ---

void FUN_0047d660(float param_1,float param_2)

{
  if (param_2 < param_1) {
    return;
  }
  return;
}



// --- FUN_0047d690 @ 0047d690 (86 bytes) ---

undefined4 * __fastcall FUN_0047d690(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_004baf10();
  *param_1 = &PTR_FUN_00c4cf80;
  param_1[2] = DAT_00d6f920;
  param_1[3] = DAT_00d6f924;
  uVar1 = DAT_00d6f928;
  param_1[5] = 0;
  param_1[4] = uVar1;
  param_1[6] = DAT_00d6f920;
  param_1[7] = DAT_00d6f924;
  uVar1 = DAT_00d6f928;
  param_1[9] = 0;
  param_1[8] = uVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return param_1;
}



// --- FUN_0047d6f0 @ 0047d6f0 (55 bytes) ---

undefined4 * __thiscall FUN_0047d6f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4cf80;
  FUN_004d98b0(param_1[0xb]);
  FUN_004baf30();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x30);
  }
  return param_1;
}



// --- FUN_0047d730 @ 0047d730 (126 bytes) ---

void __thiscall FUN_0047d730(int param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  
  if (param_2 != *(int *)(param_1 + 0x28)) {
    if (param_2 == 0) {
      FUN_004d98b0(*(undefined4 *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      return;
    }
    _Dst = (void *)FUN_004d9830(param_2 * 4);
    if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
      iVar1 = *(int *)(param_1 + 0x28);
      if (param_2 <= *(int *)(param_1 + 0x28)) {
        iVar1 = param_2;
      }
      _memcpy_s(_Dst,param_2 * 4,*(void **)(param_1 + 0x2c),iVar1 * 4);
    }
    FUN_004d98b0(*(undefined4 *)(param_1 + 0x2c));
    *(void **)(param_1 + 0x2c) = _Dst;
    *(int *)(param_1 + 0x28) = param_2;
  }
  return;
}



// --- FUN_0047d7b0 @ 0047d7b0 (205 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_0047d7b0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  
  fVar1 = *(float *)(param_1 + 0x18) - *(float *)(param_2 + 0x88);
  fVar2 = *(float *)(param_1 + 0x1c) - *(float *)(param_2 + 0x8c);
  fVar3 = *(float *)(param_1 + 0x20) - *(float *)(param_2 + 0x90);
  fVar1 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  if ((fVar1 < *(float *)(param_1 + 0x24) == (NAN(fVar1) || NAN(*(float *)(param_1 + 0x24)))) &&
     (_DAT_00c46890 < fVar1)) {
    if (*(char *)(param_2 + 0x108) == '\0') {
      fVar1 = *(float *)(param_1 + 0x24) / fVar1;
    }
    else {
      fVar1 = *(float *)(param_1 + 0x24);
    }
    fVar3 = _DAT_00c46894 / (*(float *)(param_2 + 0xf4) - *(float *)(param_2 + 0xf0));
    fVar2 = _DAT_00c46894 / (*(float *)(param_2 + 0xf8) - *(float *)(param_2 + 0xfc));
    if (fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
      fVar2 = fVar3;
    }
    uVar5 = 0;
    if (*(uint *)(param_1 + 0x28) != 0) {
      pfVar4 = *(float **)(param_1 + 0x2c);
      do {
        if (*pfVar4 <= fVar2 * *(float *)(param_2 + 0x124) * fVar1) {
          return uVar5;
        }
        uVar5 = uVar5 + 1;
        pfVar4 = pfVar4 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0x28));
    }
    return uVar5;
  }
  return 0;
}



// --- FUN_0047d8a0 @ 0047d8a0 (120 bytes) ---

undefined4 __thiscall FUN_0047d8a0(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  
  cVar3 = FUN_00465b20(param_2 + 8);
  if ((cVar3 != '\0') && (cVar3 = FUN_00465b20(param_2 + 0x18), cVar3 != '\0')) {
    uVar2 = *(uint *)(param_1 + 0x28);
    if (uVar2 != *(uint *)(param_2 + 0x28)) {
      return 0;
    }
    uVar5 = 0;
    if (uVar2 != 0) {
      pfVar4 = *(float **)(param_1 + 0x2c);
      iVar6 = *(int *)(param_2 + 0x2c) - (int)pfVar4;
      do {
        fVar1 = *(float *)(iVar6 + (int)pfVar4);
        if ((NAN(*pfVar4) || NAN(fVar1)) == (*pfVar4 == fVar1)) {
          return 0;
        }
        uVar5 = uVar5 + 1;
        pfVar4 = pfVar4 + 1;
      } while (uVar5 < uVar2);
    }
    return 1;
  }
  return 0;
}



// --- FUN_0047d980 @ 0047d980 (119 bytes) ---

void __thiscall FUN_0047d980(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  undefined1 local_38 [52];
  
  FUN_004804c0();
  *(undefined4 *)(param_1 + 0x24) = 0;
  uVar3 = 0;
  if (*(short *)(param_2 + 0xba) != 0) {
    bVar4 = false;
    bVar5 = *(short *)(param_2 + 0xba) == 0;
    do {
      if ((!bVar4 && !bVar5) && (iVar1 = *(int *)(*(int *)(param_2 + 0xb4) + uVar3 * 4), iVar1 != 0)
         ) {
        FUN_00465fb0(iVar1 + 0x20);
      }
      uVar2 = (uint)*(ushort *)(param_2 + 0xba);
      uVar3 = uVar3 + 1;
      bVar4 = uVar2 < uVar3;
      bVar5 = uVar2 == uVar3;
    } while (!bVar5 && (int)uVar3 <= (int)uVar2);
  }
  FUN_004697d0(local_38);
  FUN_004660c0(param_1 + 0x18,local_38);
  return;
}



// --- FUN_0047da70 @ 0047da70 (155 bytes) ---

void __thiscall FUN_0047da70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_c;
  uint local_8;
  
  FUN_00575640(param_2);
  FUN_00468ab0(param_2);
  FUN_00468ab0(param_2);
  iVar1 = *(int *)(param_2 + 0x188);
  local_c = 4;
  iVar2 = (**(code **)(iVar1 + 8))(iVar1,&local_8,4,&local_c,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  FUN_0047d730(local_8);
  uVar3 = 0;
  if (local_8 != 0) {
    do {
      iVar1 = *(int *)(param_2 + 0x188);
      local_c = 4;
      iVar2 = (**(code **)(iVar1 + 8))(iVar1,*(int *)(param_1 + 0x2c) + uVar3 * 4,4,&local_c,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_8);
  }
  return;
}



// --- FUN_0047db10 @ 0047db10 (142 bytes) ---

void __thiscall FUN_0047db10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_8;
  
  local_8 = param_1;
  FUN_00425970(param_2);
  FUN_00468af0(param_2);
  FUN_00468af0(param_2);
  iVar1 = *(int *)(param_2 + 0x18c);
  local_8 = 4;
  iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x28,4,&local_8,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    do {
      iVar1 = *(int *)(param_2 + 0x18c);
      local_8 = 4;
      iVar2 = (**(code **)(iVar1 + 0xc))(iVar1,*(int *)(param_1 + 0x2c) + uVar3 * 4,4,&local_8,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar2;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x28));
  }
  return;
}




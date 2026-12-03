// === GrandFantasia.exe FULL DECOMPILE batch_0553.c (funcs 22081..22120 / 52225) ===

// --- FUN_00a06b50 @ 00a06b50 (304 bytes) ---

void __thiscall FUN_00a06b50(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1dd0b;
  local_10 = ExceptionList;
  piVar2 = (int *)**(int **)(param_1 + 8);
  uVar6 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  ExceptionList = &local_10;
  if (piVar2 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  *(undefined4 *)(param_2 + 0x148) = 0;
  FUN_00676d30(piVar2,0);
  if (*(int *)(param_2 + 0x148) != 0) {
    do {
      piVar3 = *(int **)(*(int *)(*(int *)(param_2 + 0x144) + uVar6 * 4) + 0xb8);
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
      uVar1 = *(ushort *)(piVar3 + 3);
      if (uVar1 < 0x119) {
        if (uVar1 < 0x6f) {
          if (0x46 < uVar1) {
            local_14 = local_14 + 0x50;
          }
        }
        else {
          local_18 = local_18 + 0xa0;
        }
      }
      else {
        local_1c = local_1c + 0x200;
      }
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_2 + 0x148));
  }
  DAT_00d715b0 = "GameTemp.log";
  uVar5 = FUN_004fea80("%6d %6d %6d %6d",local_1c,local_18,local_14,local_14 + local_18 + local_1c);
  FUN_004fe9f0(uVar5);
  local_8 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a06c80 @ 00a06c80 (65 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a06c80(int param_1,int param_2)

{
  int iVar1;
  
  if (((*(int **)(param_1 + 8) != (int *)0x0) && (param_2 == 0)) &&
     (iVar1 = **(int **)(param_1 + 8), iVar1 != 0)) {
    if (*(float *)(param_1 + 0x60) <= _DAT_00cb4518) {
      FUN_00676d30(iVar1,1);
      return;
    }
    FUN_00676d30(iVar1,0);
  }
  return;
}



// --- FUN_00a06cd0 @ 00a06cd0 (44 bytes) ---

void __thiscall FUN_00a06cd0(int param_1,uint param_2)

{
  int iVar1;
  
  if (((param_2 < *(uint *)(param_1 + 0x9c)) && (param_2 < 2)) &&
     (iVar1 = *(int *)(*(int *)(param_1 + 8) + param_2 * 4), iVar1 != 0)) {
    FUN_00676d30(iVar1,0);
  }
  return;
}



// --- FUN_00a06d00 @ 00a06d00 (152 bytes) ---

void FUN_00a06d00(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar2 = FUN_0046e190(param_2,1);
  if (param_2 == 0) {
    FUN_004fe8f0(0,"_pszShaderName","error.log","..\\Terrain.cpp",0x503);
  }
  uVar4 = 0;
  if (*(short *)(param_1 + 0xba) != 0) {
    if (*(short *)(param_1 + 0xba) == 0) goto LAB_00a06d83;
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00d6fad4) {
            FUN_00465550(uVar2,0xffffffff);
            break;
          }
        }
      }
LAB_00a06d83:
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 0xba));
  }
  return;
}



// --- FUN_00a06da0 @ 00a06da0 (280 bytes) ---

uint * __thiscall FUN_00a06da0(int param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1dd36;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 8) == 0) {
    ExceptionList = &local_10;
    OutputDebugStringA("CTerrain::GetBaseTerrainNode - m_sppkTerrainNode equals null\n");
    *param_2 = 0;
    ExceptionList = local_10;
    return param_2;
  }
  if (*(uint *)(param_1 + 0x9c) <= param_3) {
    *param_2 = 0;
    return param_2;
  }
  piVar1 = *(int **)(param_3 * 100 + 0x30 + *(int *)(param_1 + 4));
  ExceptionList = &local_10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  local_8 = 1;
  if (piVar1 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6f9ac) {
        bVar3 = 1;
        goto LAB_00a06e48;
      }
    }
    bVar3 = 0;
LAB_00a06e48:
    uVar4 = -(uint)bVar3 & (uint)piVar1;
  }
  *param_2 = uVar4;
  if (uVar4 != 0) {
    LOCK();
    *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
    UNLOCK();
  }
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00a06ec0 @ 00a06ec0 (131 bytes) ---

void __thiscall FUN_00a06ec0(int param_1,int *param_2)

{
  ushort *puVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 != (int *)0x0) {
    if ((*(int *)(param_1 + 0xcc) != 0) &&
       (piVar2 = *(int **)(param_1 + 0xcc), piVar2 != (int *)0x0)) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
      *(undefined4 *)(param_1 + 0xcc) = 0;
    }
    piVar2 = *(int **)(param_1 + 0xcc);
    if (piVar2 != param_2) {
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar3 = piVar2[1] + -1;
        piVar2[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      *(int **)(param_1 + 0xcc) = param_2;
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
    puVar1 = (ushort *)(*(int *)(param_1 + 0xcc) + 0x1c);
    *puVar1 = *puVar1 & 0xfff9;
  }
  return;
}



// --- FUN_00a06f50 @ 00a06f50 (133 bytes) ---

void __thiscall FUN_00a06f50(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != (int *)0x0) {
    if (*(int *)(param_1 + 0xdc) != 0) {
      piVar1 = *(int **)(param_1 + 0xdc);
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *(undefined4 *)(param_1 + 0xdc) = 0;
      }
      *(undefined1 *)(param_1 + 0xf1) = 1;
    }
    piVar1 = *(int **)(param_1 + 0xdc);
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
      *(int **)(param_1 + 0xdc) = param_2;
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
    *(undefined1 *)(param_1 + 0xf1) = 1;
  }
  return;
}



// --- FUN_00a06fe0 @ 00a06fe0 (589 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall
FUN_00a06fe0(int param_1,uint param_2,int *param_3,float *param_4,float param_5,float param_6,
            float *param_7,float param_8)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  int local_38;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1dd48;
  local_10 = ExceptionList;
  uVar11 = 0;
  local_8 = 0;
  piVar7 = (int *)ExceptionList;
  if (((param_2 < *(uint *)(param_1 + 0x9c)) && (local_24 = *(int *)(param_1 + 4), local_24 != 0))
     && (piVar7 = (int *)CONCAT22((short)((uint)ExceptionList >> 0x10),
                                  (ushort)(param_5 < 0.0) << 8 | (ushort)NAN(param_5) << 10 |
                                  (ushort)(param_5 == 0.0) << 0xe),
        param_5 < 0.0 == (param_5 == 0.0))) {
    local_20 = *(float *)(param_2 * 100 + 0x48 + local_24);
    fVar4 = 1.0 / local_20;
    local_24 = param_2 * 100 + local_24;
    ExceptionList = &local_10;
    FUN_004de2c0((double)(fVar4 * param_5));
    iVar5 = FUN_004dcc30();
    iVar5 = iVar5 + 1;
    local_38 = (int)(longlong)ROUND(*param_4 * fVar4);
    uVar2 = local_38 + 1 + iVar5;
    uVar8 = local_38 - iVar5;
    local_38 = (int)(longlong)ROUND(fVar4 * param_4[1]);
    uVar6 = local_38 - iVar5;
    local_14 = local_38 + 1 + iVar5;
    iVar5 = param_3[0x2e];
    local_18 = *(int *)(iVar5 + 0x24);
    iVar3 = *(int *)(iVar5 + 0x30);
    local_1c = (uint)*(ushort *)(iVar5 + 0xc);
    if (uVar6 <= local_14) {
      do {
        if (uVar8 <= uVar2) {
          uVar9 = uVar8;
          pfVar10 = (float *)(local_18 + 8 + uVar11 * 0xc);
          do {
            if ((local_1c & 0xffff) <= uVar11) break;
            local_28 = (float)(int)uVar9;
            if ((int)uVar9 < 0) {
              local_28 = local_28 + _DAT_00c48174;
            }
            local_28 = local_28 * local_20;
            local_2c = (float)(int)uVar6;
            if ((int)uVar6 < 0) {
              local_2c = local_2c + _DAT_00c48174;
            }
            local_2c = local_2c * local_20;
            FUN_00a0e640(uVar9,uVar6,&local_30);
            pfVar10[-2] = local_28;
            pfVar10[-1] = local_2c;
            uVar9 = uVar9 + 1;
            uVar11 = uVar11 + 1;
            *pfVar10 = local_30 + param_6;
            *(float *)(iVar3 + -8 + uVar11 * 8) = (local_28 - *param_7) * (1.0 / param_8);
            *(float *)(iVar3 + -4 + uVar11 * 8) = (local_2c - param_7[1]) * (1.0 / param_8);
            pfVar10 = pfVar10 + 3;
          } while (uVar9 <= uVar2);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 <= local_14);
    }
    *(ushort *)(param_3[0x2e] + 0x38) = *(ushort *)(param_3[0x2e] + 0x38) | 9;
    *(ushort *)(param_3 + 0x2b) = *(ushort *)(param_3 + 0x2b) | 6;
    FUN_0045b590();
    local_8 = 0xffffffff;
    piVar7 = param_3 + 1;
    LOCK();
    iVar5 = *piVar7;
    *piVar7 = iVar5 + -1;
    UNLOCK();
    if (iVar5 + -1 == 0) {
      piVar7 = (int *)(**(code **)(*param_3 + 4))();
    }
  }
  else {
    local_8 = 0xffffffff;
    if (param_3 != (int *)0x0) {
      piVar1 = param_3 + 1;
      LOCK();
      iVar5 = *piVar1;
      piVar7 = (int *)*piVar1;
      ExceptionList = &local_10;
      *piVar1 = iVar5 + -1;
      UNLOCK();
      if (iVar5 + -1 == 0) {
        piVar7 = (int *)(**(code **)(*param_3 + 4))();
        ExceptionList = local_10;
        return piVar7;
      }
    }
  }
  ExceptionList = local_10;
  return piVar7;
}



// --- FUN_00a07230 @ 00a07230 (1263 bytes) ---

void __fastcall FUN_00a07230(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1de09;
  local_10 = ExceptionList;
  if (1 < *(uint *)(param_1 + 0x9c)) {
    piVar5 = *(int **)(*(int *)(param_1 + 8) + 4);
    ExceptionList = &local_10;
    if (piVar5 != (int *)0x0) {
      LOCK();
      ExceptionList = &local_10;
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
    local_8 = 0;
    local_28 = piVar5;
    local_14 = param_1;
    local_24 = (int *)FUN_004d95b0(0xe0);
    local_8._0_1_ = 1;
    if (local_24 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0045e360(0);
    }
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 2;
    local_24 = (int *)FUN_00455150("Layer0");
    local_8._0_1_ = 3;
    FUN_004b8140(&local_24);
    local_8._0_1_ = 2;
    local_20 = local_24;
    if (local_24 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_24 + -2);
      piVar6 = local_24 + -2;
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_20,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    piVar6 = (int *)0x0;
    (**(code **)(*piVar5 + 0x88))(piVar4,1);
    piVar5 = (int *)FUN_004d95b0(0x24);
    local_8._0_1_ = 4;
    local_24 = piVar5;
    if (piVar5 == (int *)0x0) {
      local_20 = (int *)0x0;
    }
    else {
      FUN_0045ab60();
      *piVar5 = (int)NiAlphaProperty::vftable;
      *(undefined1 *)(piVar5 + 8) = 0;
      piVar5[7] = 0x10000ec;
      local_20 = piVar5;
    }
    if (local_20 != (int *)0x0) {
      LOCK();
      local_20[1] = local_20[1] + 1;
      UNLOCK();
    }
    local_20[7] = local_20[7] | 1;
    local_20[7] = local_20[7] & 0xfffffdff;
    local_8._0_1_ = 5;
    local_1c = (int *)FUN_004d95b0(0x20);
    local_8._0_1_ = 6;
    local_24 = local_1c;
    if (local_1c == (int *)0x0) {
      local_1c = (int *)0x0;
    }
    else {
      FUN_0045ab60();
      *local_1c = (int)NiVertexColorProperty::vftable;
      *(undefined2 *)(local_1c + 7) = 8;
    }
    if (local_1c != (int *)0x0) {
      LOCK();
      local_1c[1] = local_1c[1] + 1;
      UNLOCK();
    }
    *(ushort *)(local_1c + 7) = *(ushort *)(local_1c + 7) & 0xffef | 0x20;
    *(ushort *)(local_1c + 7) = *(ushort *)(local_1c + 7) | 8;
    local_8._0_1_ = 7;
    local_18 = (int *)FUN_004d95b0(0x20);
    local_8._0_1_ = 8;
    local_24 = local_18;
    if (local_18 == (int *)0x0) {
      local_18 = (int *)0x0;
    }
    else {
      FUN_0045ab60();
      *local_18 = (int)NiZBufferProperty::vftable;
      *(undefined2 *)(local_18 + 7) = 0xf;
    }
    if (local_18 != (int *)0x0) {
      LOCK();
      local_18[1] = local_18[1] + 1;
      UNLOCK();
    }
    *(ushort *)(local_18 + 7) = *(ushort *)(local_18 + 7) | 1;
    *(ushort *)(local_18 + 7) = *(ushort *)(local_18 + 7) & 0xfffd;
    local_8._0_1_ = 9;
    local_24 = (int *)FUN_004d95b0(0x38);
    local_8._0_1_ = 10;
    if (local_24 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_004608b0();
    }
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 0xb;
    FUN_00506500(2);
    FUN_0047b620(3);
    FUN_0047b5a0(**(undefined4 **)(local_14 + 0xa4));
    FUN_00a0b2a0(0);
    local_24 = (int *)FUN_004d95b0(0x10);
    local_8._0_1_ = 0xc;
    if (local_24 != (int *)0x0) {
      piVar6 = (int *)FUN_0045f780();
    }
    *(ushort *)(piVar6 + 1) = *(ushort *)(piVar6 + 1) & 0xf2ff | 0x3200;
    local_24 = (int *)**(int **)(local_14 + 0xa4);
    piVar3 = (int *)piVar6[2];
    local_8 = CONCAT31(local_8._1_3_,0xb);
    if (piVar3 != local_24) {
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar1 = piVar3[1] + -1;
        piVar3[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      piVar6[2] = (int)local_24;
      if (local_24 != (int *)0x0) {
        LOCK();
        local_24[1] = local_24[1] + 1;
        UNLOCK();
      }
    }
    *(ushort *)(piVar6 + 1) = *(ushort *)(piVar6 + 1) & 0xff01 | 1;
    piVar3 = *(int **)(piVar5[9] + 4);
    local_24 = piVar6;
    if (piVar6 != piVar3) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)(1);
      }
      FUN_00865de0(1,&local_24);
    }
    FUN_0045f6d0(piVar6);
    local_24 = (int *)FUN_004d95b0(0xd4);
    local_8._0_1_ = 0xd;
    if (local_24 == (int *)0x0) {
      local_24 = (int *)0x0;
    }
    else {
      local_24 = (int *)FUN_005065d0();
    }
    piVar6 = local_24;
    if (local_24 != (int *)0x0) {
      LOCK();
      local_24[1] = local_24[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 0xe;
    FUN_0045c070(piVar5);
    FUN_0045c070(local_20);
    FUN_0045c070(local_18);
    FUN_0045c070(local_1c);
    FUN_0045c070(piVar6);
    FUN_0045b9f0();
    FUN_00a06470(&local_2c,1,0,0,*(undefined4 *)(local_14 + 0x5c),0);
    piVar6 = local_28;
    local_8._0_1_ = 0xf;
    FUN_0045b550(0,1);
    (**(code **)(*piVar6 + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    *(undefined1 *)(local_14 + 0xf1) = 1;
    local_8._0_1_ = 0xe;
    if (local_2c != (int *)0x0) {
      LOCK();
      iVar1 = local_2c[1] + -1;
      local_2c[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_2c + 4))();
      }
    }
    local_8._0_1_ = 0xb;
    if (local_24 != (int *)0x0) {
      LOCK();
      iVar1 = local_24[1] + -1;
      local_24[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*local_24 + 4))();
      }
    }
    local_8._0_1_ = 9;
    LOCK();
    iVar1 = piVar5[1] + -1;
    piVar5[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
    local_8._0_1_ = 7;
    LOCK();
    iVar1 = local_18[1] + -1;
    local_18[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_18 + 4))();
    }
    local_8._0_1_ = 5;
    LOCK();
    iVar1 = local_1c[1] + -1;
    local_1c[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_1c + 4))();
    }
    local_8._0_1_ = 2;
    LOCK();
    iVar1 = local_20[1] + -1;
    local_20[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_20 + 4))();
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    local_8 = 0xffffffff;
    LOCK();
    iVar1 = piVar6[1] + -1;
    piVar6[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a07720 @ 00a07720 (174 bytes) ---

void FUN_00a07720(undefined4 param_1,int *param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1de1b;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  if (param_2 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  FUN_00a06fe0(param_1);
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar1 = param_2[1] + -1;
    param_2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a077d0 @ 00a077d0 (1815 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a077d0(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1dec0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(char *)(param_1 + 0xf3) = (char)param_2;
  if ((char)param_2 == '\0') {
    if (*(int *)(param_1 + 0xe0) != 0) {
      local_18 = (int *)0x0;
      if (*(int *)(param_1 + 0x9c) != 0) {
        do {
          iVar2 = (int)local_18 * 4;
          if (*(int *)(*(int *)(param_1 + 0xe0) + iVar2) != 0) {
            FUN_0045c1a0(&local_1c,10);
            local_8 = 0xb;
            FUN_0045c1a0(&local_20,3);
            local_8._0_1_ = 0xc;
            FUN_0045c1a0(&local_24,9);
            local_8._0_1_ = 0xd;
            FUN_0045c1a0(&param_2,0xb);
            local_8 = CONCAT31(local_8._1_3_,0xe);
            if (local_1c != (int *)0x0) {
              LOCK();
              iVar5 = local_1c[1] + -1;
              local_1c[1] = iVar5;
              UNLOCK();
              if (iVar5 == 0) {
                (**(code **)(*local_1c + 4))();
              }
              local_1c = (int *)0x0;
            }
            if (local_20 != (int *)0x0) {
              LOCK();
              iVar5 = local_20[1] + -1;
              local_20[1] = iVar5;
              UNLOCK();
              if (iVar5 == 0) {
                (**(code **)(*local_20 + 4))();
              }
              local_20 = (int *)0x0;
            }
            if (local_24 != (int *)0x0) {
              LOCK();
              iVar5 = local_24[1] + -1;
              local_24[1] = iVar5;
              UNLOCK();
              if (iVar5 == 0) {
                (**(code **)(*local_24 + 4))();
              }
              local_24 = (int *)0x0;
            }
            if (param_2 != (uint *)0x0) {
              LOCK();
              iVar5 = ((int *)param_2)[1] + -1;
              ((int *)param_2)[1] = iVar5;
              UNLOCK();
              if (iVar5 == 0) {
                (**(code **)(*param_2 + 4))();
              }
              param_2 = (uint *)0x0;
            }
            FUN_0045b550(0,1);
            iVar5 = *(int *)(param_1 + 0xe0);
            piVar8 = *(int **)(iVar5 + iVar2);
            if (piVar8 != (int *)0x0) {
              LOCK();
              iVar4 = piVar8[1] + -1;
              piVar8[1] = iVar4;
              UNLOCK();
              if (iVar4 == 0) {
                (**(code **)(*piVar8 + 4))();
              }
              *(undefined4 *)(iVar5 + iVar2) = 0;
            }
            local_8._0_1_ = 0xd;
            if (param_2 != (uint *)0x0) {
              LOCK();
              iVar2 = ((int *)param_2)[1] + -1;
              ((int *)param_2)[1] = iVar2;
              UNLOCK();
              if (iVar2 == 0) {
                (**(code **)(*param_2 + 4))();
              }
            }
            local_8._0_1_ = 0xc;
            if (local_24 != (int *)0x0) {
              LOCK();
              iVar2 = local_24[1] + -1;
              local_24[1] = iVar2;
              UNLOCK();
              if (iVar2 == 0) {
                (**(code **)(*local_24 + 4))();
              }
            }
            local_8 = CONCAT31(local_8._1_3_,0xb);
            if (local_20 != (int *)0x0) {
              LOCK();
              iVar2 = local_20[1] + -1;
              local_20[1] = iVar2;
              UNLOCK();
              if (iVar2 == 0) {
                (**(code **)(*local_20 + 4))();
              }
            }
            local_8 = 0xffffffff;
            if (local_1c != (int *)0x0) {
              LOCK();
              iVar2 = local_1c[1] + -1;
              local_1c[1] = iVar2;
              UNLOCK();
              if (iVar2 == 0) {
                (**(code **)(*local_1c + 4))();
              }
            }
          }
          local_18 = (int *)((int)local_18 + 1);
        } while (local_18 < *(uint *)(param_1 + 0x9c));
      }
      pvVar3 = *(void **)(param_1 + 0xe0);
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
        FUN_004d96c0((int)pvVar3 + -4,4);
      }
      *(undefined4 *)(param_1 + 0xe0) = 0;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x9c);
    uVar10 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
    param_2 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar10) | uVar10 + 4);
    puVar11 = (uint *)0x0;
    local_8 = 0;
    if (param_2 != (uint *)0x0) {
      puVar11 = param_2 + 1;
      *param_2 = uVar1;
      _eh_vector_constructor_iterator_(puVar11,4,uVar1,FUN_00a0b290,FUN_005380d0);
    }
    local_8 = 0xffffffff;
    *(uint **)(param_1 + 0xe0) = puVar11;
    uVar6 = _DAT_00c4a120;
    local_24 = (int *)0x0;
    if (*(int *)(param_1 + 0x9c) != 0) {
      do {
        piVar8 = local_24;
        if ((*(int *)(param_1 + 0x50) == 0) ||
           (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2 == 0)) {
          FUN_004dd294();
        }
        uVar7 = **(undefined4 **)(param_1 + 0x50);
        if (piVar8 == (int *)0x1) {
          uVar7 = *(undefined4 *)(param_1 + 0x5c);
        }
        param_2 = (uint *)FUN_00a06470(&local_28,piVar8,0,0,uVar7,0);
        iVar2 = *(int *)(param_1 + 0xe0);
        iVar5 = (int)piVar8 * 4;
        piVar8 = *(int **)(iVar2 + iVar5);
        local_8 = 1;
        if (piVar8 != (int *)*param_2) {
          if (piVar8 != (int *)0x0) {
            LOCK();
            iVar4 = piVar8[1] + -1;
            piVar8[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar8 + 4))();
            }
          }
          iVar4 = *param_2;
          *(int *)(iVar2 + iVar5) = iVar4;
          if (iVar4 != 0) {
            LOCK();
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            UNLOCK();
          }
        }
        local_8 = 0xffffffff;
        if (local_28 != (int *)0x0) {
          LOCK();
          iVar2 = local_28[1] + -1;
          local_28[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*local_28 + 4))();
          }
        }
        piVar8 = (int *)FUN_004d95b0(0x20);
        local_8 = 2;
        param_2 = (uint *)piVar8;
        if (piVar8 == (int *)0x0) {
          local_20 = (int *)0x0;
        }
        else {
          FUN_0045ab60();
          *piVar8 = (int)&PTR__scalar_deleting_destructor__00c4c338;
          *(undefined2 *)(piVar8 + 7) = 0;
          local_20 = piVar8;
        }
        if (local_20 != (int *)0x0) {
          LOCK();
          local_20[1] = local_20[1] + 1;
          UNLOCK();
        }
        *(ushort *)(local_20 + 7) = *(ushort *)(local_20 + 7) | 1;
        local_8 = 3;
        param_2 = (uint *)FUN_004d95b0(0x60);
        local_8._0_1_ = 4;
        if (param_2 == (uint *)0x0) {
          local_1c = (int *)0x0;
        }
        else {
          local_1c = (int *)FUN_00463650();
        }
        if (local_1c != (int *)0x0) {
          LOCK();
          local_1c[1] = local_1c[1] + 1;
          UNLOCK();
        }
        local_1c[0x16] = local_1c[0x16] + 1;
        local_1c[0x11] = 0;
        local_1c[0x12] = 0x3f800000;
        local_8._0_1_ = 5;
        local_1c[0x13] = 0;
        piVar8 = (int *)FUN_004d95b0(0x20);
        local_8._0_1_ = 6;
        param_2 = (uint *)piVar8;
        if (piVar8 == (int *)0x0) {
          local_18 = (int *)0x0;
        }
        else {
          FUN_0045ab60();
          *piVar8 = (int)NiVertexColorProperty::vftable;
          *(undefined2 *)(piVar8 + 7) = 8;
          local_18 = piVar8;
        }
        if (local_18 != (int *)0x0) {
          LOCK();
          local_18[1] = local_18[1] + 1;
          UNLOCK();
        }
        *(ushort *)(local_18 + 7) = *(ushort *)(local_18 + 7) & 0xffc7;
        local_8._0_1_ = 7;
        piVar8 = (int *)FUN_004d95b0(0x20);
        local_8._0_1_ = 8;
        if (piVar8 == (int *)0x0) {
          local_14 = (int *)0x0;
        }
        else {
          param_2 = (uint *)piVar8;
          FUN_0045ab60();
          *piVar8 = (int)NiZBufferProperty::vftable;
          *(undefined2 *)(piVar8 + 7) = 0xf;
          local_14 = piVar8;
        }
        if (local_14 != (int *)0x0) {
          LOCK();
          local_14[1] = local_14[1] + 1;
          UNLOCK();
        }
        *(ushort *)(local_14 + 7) = *(ushort *)(local_14 + 7) | 1;
        *(ushort *)(local_14 + 7) = *(ushort *)(local_14 + 7) & 0xfffd;
        local_8._0_1_ = 9;
        param_2 = (uint *)0x0;
        if (*(short *)(*(int *)(iVar5 + *(int *)(param_1 + 0xe0)) + 0xba) != 0) {
          do {
            iVar2 = *(int *)(iVar5 + *(int *)(param_1 + 0xe0));
            if (param_2 < (uint)*(ushort *)(iVar2 + 0xba)) {
              piVar8 = *(int **)(*(int *)(iVar2 + 0xb4) + (int)param_2 * 4);
            }
            else {
              piVar8 = (int *)0x0;
            }
            if (piVar8 != (int *)0x0) {
              LOCK();
              piVar8[1] = piVar8[1] + 1;
              UNLOCK();
            }
            local_8._0_1_ = 10;
            if (piVar8 == (int *)0x0) {
              local_8._0_1_ = 9;
            }
            else {
              for (puVar9 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar9 != (undefined4 *)0x0;
                  puVar9 = (undefined4 *)puVar9[1]) {
                if (puVar9 == &DAT_00d6fad4) {
                  *(ushort *)(piVar8 + 0x2b) = *(ushort *)(piVar8 + 0x2b) & 0xfffe;
                  break;
                }
              }
              local_8._0_1_ = 9;
              LOCK();
              iVar2 = piVar8[1] + -1;
              piVar8[1] = iVar2;
              UNLOCK();
              if (iVar2 == 0) {
                (**(code **)(*piVar8 + 4))();
              }
            }
            param_2 = (uint *)((int)param_2 + 1);
          } while (param_2 < (uint)*(ushort *)(*(int *)(iVar5 + *(int *)(param_1 + 0xe0)) + 0xba));
        }
        if (*(int *)(iVar5 + *(int *)(param_1 + 0xe0)) == 0) {
          OutputDebugStringA("CTerrain: DetachShaderFromAll Error.\n");
        }
        iVar2 = *(int *)(iVar5 + *(int *)(param_1 + 0xe0));
        puVar11 = *(uint **)(iVar2 + 0x9c);
        while (puVar11 != (uint *)0x0) {
          param_2 = (uint *)*puVar11;
          (**(code **)(*(int *)(iVar2 + 0x98) + 8))(puVar11);
          puVar11 = param_2;
        }
        *(undefined4 *)(iVar2 + 0xa4) = 0;
        *(undefined4 *)(iVar2 + 0x9c) = 0;
        *(undefined4 *)(iVar2 + 0xa0) = 0;
        param_2 = puVar11;
        FUN_0045c070(local_20);
        FUN_0045c070(local_1c);
        FUN_0045c070(local_18);
        piVar8 = local_14;
        FUN_0045c070(local_14);
        iVar2 = *(int *)(iVar5 + *(int *)(param_1 + 0xe0));
        *(undefined4 *)(iVar2 + 0x54) = 0;
        *(undefined4 *)(iVar2 + 0x58) = 0;
        *(undefined4 *)(iVar2 + 0x5c) = uVar6;
        FUN_0045b9f0();
        FUN_0045b550(0,1);
        local_8._0_1_ = 7;
        LOCK();
        iVar2 = piVar8[1] + -1;
        piVar8[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*local_14 + 4))();
        }
        local_8._0_1_ = 5;
        LOCK();
        iVar2 = local_18[1] + -1;
        local_18[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*local_18 + 4))();
        }
        local_8 = CONCAT31(local_8._1_3_,3);
        LOCK();
        iVar2 = local_1c[1] + -1;
        local_1c[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*local_1c + 4))();
        }
        local_8 = 0xffffffff;
        LOCK();
        iVar2 = local_20[1] + -1;
        local_20[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*local_20 + 4))();
        }
        local_24 = (int *)((int)local_24 + 1);
        if (*(int **)(param_1 + 0x9c) <= local_24) {
          ExceptionList = local_10;
          return;
        }
      } while( true );
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a07ef0 @ 00a07ef0 (202 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00a07ef0(int param_1,int param_2,int param_3,float param_4)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0xc4),".\\map\\model\\S001",0x10);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0xc4),".\\map\\model\\S204",0x10), iVar1 == 0
     )) {
    if ((param_2 == 0xaa) &&
       ((param_4 < _DAT_00cb4574 != (NAN(param_4) || NAN(_DAT_00cb4574)) &&
        (_DAT_00c9171c < param_4 != (NAN(_DAT_00c9171c) || NAN(param_4)))))) {
      return (float10)_DAT_00c8ba54;
    }
  }
  else {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0xc4),".\\map\\model\\S022",0x10);
    if (((iVar1 == 0) && (((param_2 == 0x331 || (param_2 == 0x330)) && (param_3 == 5)))) &&
       (NAN(param_4) != (param_4 == 0.0))) {
      return (float10)_DAT_00c49f78;
    }
  }
  return (float10)param_4;
}



// --- FUN_00a07fc0 @ 00a07fc0 (1089 bytes) ---

void __fastcall FUN_00a07fc0(int param_1)

{
  int *piVar1;
  rsize_t _DstSize;
  int *piVar2;
  void *pvVar3;
  void *_Dst;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar6 = 0;
    if (*(int *)(param_1 + 0x9c) != 0) {
      do {
        piVar1 = (int *)(*(int *)(param_1 + 8) + uVar6 * 4);
        if ((*(int *)(*(int *)(param_1 + 8) + uVar6 * 4) != 0) &&
           (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) {
          LOCK();
          iVar7 = piVar2[1] + -1;
          piVar2[1] = iVar7;
          UNLOCK();
          if (iVar7 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
          *piVar1 = 0;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x9c));
    }
    pvVar3 = *(void **)(param_1 + 8);
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
      FUN_004d96c0((int)pvVar3 + -4,4);
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  pvVar3 = *(void **)(param_1 + 4);
  if (pvVar3 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar3,100,*(int *)((int)pvVar3 + -4),FUN_00a114b0);
    FUN_00401430((int)pvVar3 + -4);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    iVar7 = 0;
    if (*(short *)(param_1 + 0xac) != 0) {
      do {
        piVar1 = (int *)(*(int *)(param_1 + 0xa8) + iVar7 * 4);
        if ((*(int *)(*(int *)(param_1 + 0xa8) + iVar7 * 4) != 0) &&
           (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) {
          LOCK();
          iVar4 = piVar2[1] + -1;
          piVar2[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
          *piVar1 = 0;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0xac));
    }
    pvVar3 = *(void **)(param_1 + 0xa8);
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
      FUN_004d96c0((int)pvVar3 + -4,4);
    }
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    uVar6 = 0;
    while( true ) {
      iVar7 = *(int *)(*(int *)(param_1 + 0xa0) + 0x14);
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(*(int *)(param_1 + 0xa0) + 0x18) - iVar7 >> 2;
      }
      if ((uint)(iVar7 * 2) <= uVar6) break;
      piVar1 = (int *)(*(int *)(param_1 + 0xa4) + uVar6 * 4);
      if ((*(int *)(*(int *)(param_1 + 0xa4) + uVar6 * 4) != 0) &&
         (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0)) {
        LOCK();
        iVar7 = piVar2[1] + -1;
        piVar2[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
        *piVar1 = 0;
      }
      uVar6 = uVar6 + 1;
    }
    pvVar3 = *(void **)(param_1 + 0xa4);
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
      FUN_004d96c0((int)pvVar3 + -4,4);
    }
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  uVar6 = 0;
  while( true ) {
    iVar7 = *(int *)(param_1 + 0x50);
    if (iVar7 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0x54) - iVar7 >> 2;
    }
    uVar8 = uVar6 & 0xffff;
    if (uVar5 <= uVar8) break;
    if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x54) - iVar7 >> 2) <= uVar8)) {
      FUN_004dd294();
    }
    iVar7 = *(int *)(param_1 + 0x50);
    if (*(int *)(iVar7 + uVar8 * 4) != 0) {
      if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x54) - iVar7 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      FUN_00401430(*(undefined4 *)(*(int *)(param_1 + 0x50) + uVar8 * 4));
      if ((*(int *)(param_1 + 0x50) == 0) ||
         ((uint)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x50) + uVar8 * 4) = 0;
    }
    uVar6 = uVar6 + 1;
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    uVar6 = 0;
    while( true ) {
      iVar7 = *(int *)(param_1 + 0x10);
      if (iVar7 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(param_1 + 0x14) - iVar7 >> 2;
      }
      uVar8 = uVar6 & 0xffff;
      if (uVar5 <= uVar8) break;
      if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x14) - iVar7 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      pvVar3 = *(void **)(*(int *)(param_1 + 0x10) + uVar8 * 4);
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
        FUN_004d96c0((int)pvVar3 + -4,4);
      }
      uVar6 = uVar6 + 1;
    }
    uVar6 = 0;
    while( true ) {
      iVar7 = *(int *)(param_1 + 0x20);
      if (iVar7 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(param_1 + 0x24) - iVar7 >> 2;
      }
      uVar8 = uVar6 & 0xffff;
      if (uVar5 <= uVar8) break;
      if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x24) - iVar7 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      pvVar3 = *(void **)(*(int *)(param_1 + 0x20) + uVar8 * 4);
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
        FUN_004d96c0((int)pvVar3 + -4,4);
      }
      uVar6 = uVar6 + 1;
    }
    uVar6 = 0;
    while( true ) {
      iVar7 = *(int *)(param_1 + 0x30);
      if (iVar7 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(param_1 + 0x34) - iVar7 >> 2;
      }
      uVar8 = uVar6 & 0xffff;
      if (uVar5 <= uVar8) break;
      if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar7 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      pvVar3 = *(void **)(*(int *)(param_1 + 0x30) + uVar8 * 4);
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
        FUN_004d96c0((int)pvVar3 + -4,4);
      }
      uVar6 = uVar6 + 1;
    }
    uVar6 = 0;
    while( true ) {
      iVar7 = *(int *)(param_1 + 0x40);
      if (iVar7 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(param_1 + 0x44) - iVar7 >> 2;
      }
      uVar8 = uVar6 & 0xffff;
      if (uVar5 <= uVar8) break;
      if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x44) - iVar7 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      pvVar3 = *(void **)(*(int *)(param_1 + 0x40) + uVar8 * 4);
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
        FUN_004d96c0((int)pvVar3 + -4,4);
      }
      uVar6 = uVar6 + 1;
    }
    pvVar3 = *(void **)(param_1 + 0x54);
    if (pvVar3 < *(void **)(param_1 + 0x50)) {
      FUN_004dd294();
    }
    _Dst = *(void **)(param_1 + 0x50);
    if (*(void **)(param_1 + 0x54) < _Dst) {
      FUN_004dd294();
    }
    if (_Dst != pvVar3) {
      iVar7 = *(int *)(param_1 + 0x54) - (int)pvVar3 >> 2;
      _DstSize = iVar7 * 4;
      if (0 < iVar7) {
        _memmove_s(_Dst,_DstSize,pvVar3,_DstSize);
      }
      *(void **)(param_1 + 0x54) = (void *)((int)_Dst + _DstSize);
    }
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 0x5c));
}



// --- FUN_00a08410 @ 00a08410 (691 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * __thiscall FUN_00a08410(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  void *_Dst;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  float10 fVar20;
  undefined2 local_34;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1deda;
  local_10 = ExceptionList;
  piVar2 = (int *)param_2[0xc];
  ExceptionList = &local_10;
  if (piVar2 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    piVar2[1] = piVar2[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  _Dst = (void *)FUN_004013f0((uint)*(ushort *)((int)piVar2 + 0xba) * 2);
  _memset(_Dst,0,(uint)*(ushort *)((int)piVar2 + 0xba) * 2);
  iVar1 = param_3 * 2 + 1;
  (**(code **)(**(int **)(*(int *)(param_1 + 0xa4) + iVar1 * 4) + 0x50))();
  iVar3 = *(int *)(*(int *)(param_1 + 0xa4) + iVar1 * 4);
  if (*(int *)(iVar3 + 0x44) == 0) {
    uVar10 = FUN_004fea80("ERROR!! CreatePatchPixelSums: Texture [%s] Load Failed",
                          *(undefined4 *)(iVar3 + 0x38),"error.log","..\\Terrain.cpp",0x2fd);
    FUN_004fe8f0(0,uVar10);
  }
  else {
    piVar11 = (int *)FUN_00470dc0();
    puVar12 = (undefined4 *)
              (**(code **)(*piVar11 + 0x14))
                        (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa4) + iVar1 * 4) + 0x44),
                         &DAT_00d38600,0,0);
    uVar13 = *(uint *)puVar12[0x15] / (param_2[5] - 1);
    uVar14 = *(uint *)puVar12[0x16] / (param_2[6] - 1);
    uVar19 = 0;
    if (*(short *)((int)piVar2 + 0xba) != 0) {
      if (*(short *)((int)piVar2 + 0xba) != 0) goto LAB_00a0855b;
      local_18 = (int *)0x0;
      while( true ) {
        if (local_18 != (int *)0x0) {
          LOCK();
          local_18[1] = local_18[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 1;
        lVar15 = _atol((char *)local_18[2]);
        puVar16 = (uint *)FUN_00a0ffd0(lVar15);
        uVar4 = *param_2;
        uVar18 = *puVar16 % uVar4;
        fVar5 = (float)(int)uVar18;
        uVar17 = *puVar16 / uVar4;
        if ((int)uVar18 < 0) {
          fVar5 = fVar5 + _DAT_00c48174;
        }
        fVar6 = (float)(int)uVar4;
        if ((int)uVar4 < 0) {
          fVar6 = fVar6 + _DAT_00c48174;
        }
        fVar7 = (float)(int)uVar17;
        if ((int)uVar17 < 0) {
          fVar7 = fVar7 + _DAT_00c48174;
        }
        fVar8 = (float)(int)param_2[1];
        if ((int)param_2[1] < 0) {
          fVar8 = fVar8 + _DAT_00c48174;
        }
        uVar9 = FUN_00a05c00(param_2,puVar12,fVar5 / fVar6,fVar7 / fVar8,uVar13,uVar14);
        fVar20 = (float10)FUN_00a07ef0(uVar19,param_3,(float)uVar9);
        local_8 = (uint)local_8._1_3_ << 8;
        local_34 = (undefined2)
                   (int)ROUND(fVar20 * (float10)(1.0 / ((float)(int)uVar14 * (float)(int)uVar13)) *
                              (float10)_DAT_00c5fb14);
        *(undefined2 *)((int)_Dst + uVar19 * 2) = local_34;
        LOCK();
        iVar1 = local_18[1] + -1;
        local_18[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_18 + 4))();
        }
        uVar19 = uVar19 + 1;
        if (*(ushort *)((int)piVar2 + 0xba) <= uVar19) break;
LAB_00a0855b:
        local_18 = *(int **)(piVar2[0x2d] + uVar19 * 4);
      }
    }
    (**(code **)*puVar12)(1);
  }
  local_8 = 0xffffffff;
  LOCK();
  iVar1 = piVar2[1] + -1;
  piVar2[1] = iVar1;
  UNLOCK();
  if (iVar1 == 0) {
    (**(code **)(*piVar2 + 4))();
  }
  ExceptionList = local_10;
  return _Dst;
}



// --- FUN_00a086d0 @ 00a086d0 (462 bytes) ---

void __thiscall FUN_00a086d0(int param_1,char *param_2)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  undefined4 ***pppuVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_6c;
  int local_68;
  code *local_60;
  undefined4 **local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1defc;
  local_10 = ExceptionList;
  local_18 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x30) + 0xba);
  iVar5 = *(int *)(*(int *)(param_1 + 0xa0) + 0x14);
  if (iVar5 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = *(int *)(*(int *)(param_1 + 0xa0) + 0x18) - iVar5 >> 2;
  }
  local_2c = 0;
  local_3c[0] = (undefined4 **)((uint)local_3c[0] & 0xffffff00);
  local_28 = 0xf;
  pcVar3 = param_2;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
  uVar6 = 0;
  local_8 = 0;
  FUN_00404210("/PixelSums",10);
  pppuVar4 = (undefined4 ***)local_3c[0];
  if (local_28 < 0x10) {
    pppuVar4 = local_3c;
  }
  FUN_004db210(pppuVar4,1,0x8000);
  local_8._0_1_ = 1;
  cVar2 = (**(code **)(local_6c + 4))();
  if (cVar2 == '\0') {
    MessageBoxA((HWND)0x0,&DAT_00cb45ec,"Error Exporting PixelSum File",0x10);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004db3a0();
  }
  else {
    FUN_00bb5370();
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00bb4c30(&local_18);
    FUN_00bb4c30(&local_14);
    if (local_14 != 0) {
      do {
        if ((*(int *)(param_1 + 0x50) == 0) ||
           ((uint)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        FUN_00bb51d0(*(undefined4 *)(*(int *)(param_1 + 0x50) + uVar6 * 4),local_18 * 2);
        uVar6 = uVar6 + 1;
      } while (uVar6 < local_14);
    }
    iVar5 = FUN_00bb3e50();
    uVar6 = *(uint *)(iVar5 + 4);
    if (uVar6 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(iVar5 + 8) - uVar6;
    }
    uVar1 = *(uint *)(iVar5 + 8);
    if (uVar1 < uVar6) {
      FUN_004dd294();
      uVar1 = *(uint *)(iVar5 + 8);
    }
    if (uVar1 <= uVar6) {
      FUN_004dd294();
    }
    param_2 = &DAT_00000001;
    iVar5 = (*local_60)(&local_6c,uVar6,iVar7,&param_2,1);
    local_68 = local_68 + iVar5;
    local_8._0_1_ = 1;
    FUN_00bb4aa0();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004db3a0();
  }
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a088b0 @ 00a088b0 (1648 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a088b0(int *param_1,int *param_2,float *param_3)

{
  undefined2 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  DWORD DVar8;
  ushort uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  DWORD DVar13;
  DWORD DVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  undefined1 local_80 [12];
  undefined1 local_74 [8];
  int *local_6c;
  int *local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  int *local_24;
  float local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1df36;
  local_10 = ExceptionList;
  piVar12 = *(int **)(param_1[2] + (int)param_2 * 4);
  ExceptionList = &local_10;
  if (piVar12 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    piVar12[1] = piVar12[1] + 1;
    UNLOCK();
  }
  local_2c = (int)param_2 * 100 + param_1[1];
  piVar17 = (int *)((int)param_2 * 0x20 + param_1[0x28]);
  local_48 = (float)*piVar17 * (float)piVar17[2];
  local_8 = 0;
  local_44 = (float)piVar17[1] * (float)piVar17[2];
  local_34 = (float)*(byte *)(local_2c + 0x10) - _DAT_00c4688c;
  local_34 = local_34 + local_34;
  fVar3 = _DAT_00c46f4c;
  if (*param_1 == 1) {
    fVar3 = _DAT_00cb4644;
  }
  if ((_DAT_00c9171c <= (float)param_1[0x18] * fVar3) &&
     (_DAT_00c49f78 < (float)param_1[0x18] * fVar3)) {
    fVar3 = _DAT_00c8d77c;
  }
  local_5c = (float)param_1[0x18] * _DAT_00c468a4;
  if (_DAT_00c913dc < local_5c != (NAN(_DAT_00c913dc) || NAN(local_5c))) {
    local_5c = _DAT_00c913dc;
  }
  local_58 = (float)param_1[0x18] * _DAT_00cab904;
  if (_DAT_00ca09d8 < local_58 != (NAN(_DAT_00ca09d8) || NAN(local_58))) {
    local_58 = _DAT_00ca09d8;
  }
  local_54 = (float)param_1[0x18];
  param_2 = (int *)0x0;
  local_20 = param_3[1] - local_54;
  local_40 = local_54 + param_3[1];
  local_3c = *param_3 - local_54;
  local_38 = *param_3 + local_54;
  local_60 = fVar3 * (float)param_1[0x18] * fVar3 * (float)param_1[0x18];
  local_5c = local_5c * local_5c;
  local_58 = local_58 * local_58;
  local_54 = local_54 * local_54;
  local_24 = piVar12;
  local_14 = param_1;
  do {
    if ((param_1[4] == 0) || ((uint)(param_1[5] - param_1[4] >> 2) <= param_2)) {
      fVar3 = local_34;
      fVar6 = local_38;
      fVar4 = local_3c;
      if (local_20 <= local_40) {
        do {
          fVar5 = fVar4;
          if (((0.0 <= local_20) &&
              (fVar2 = local_44 - *(float *)(local_14[1] + 0x48),
              fVar2 < local_20 == (fVar2 == local_20))) &&
             (local_28 = fVar4, fVar4 < fVar6 != (fVar4 == fVar6))) {
            do {
              iVar15 = local_2c;
              local_28 = fVar4;
              if ((0.0 <= fVar4) &&
                 (fVar3 = local_48 - *(float *)(local_14[1] + 0x48),
                 fVar3 < fVar4 == (fVar3 == fVar4))) {
                FUN_00a0dd30(fVar4,local_20,&local_50,&local_4c);
                local_18 = *(int *)(iVar15 + 0x14) * local_4c + local_50;
                if (local_18 < *(uint *)(iVar15 + 0x1c)) {
                  iVar15 = local_14[0x24];
                  piVar17 = local_14 + 0x23;
                  piVar12 = (int *)FUN_0092c040(local_74,&local_18);
                  if (((int *)*piVar12 == (int *)0x0) || ((int *)*piVar12 != piVar17)) {
                    FUN_004dd294();
                  }
                  if (piVar12[1] == iVar15) {
                    FUN_00846060(local_80,&local_18);
                    iVar15 = FUN_00a0ffd0(local_18);
                    fVar3 = (local_28 - *param_3) * (local_28 - *param_3) +
                            (local_20 - param_3[1]) * (local_20 - param_3[1]);
                    if (local_54 < fVar3 == (NAN(local_54) || NAN(fVar3))) {
                      uVar9 = 3;
                      if (((fVar3 <= local_58) && (uVar9 = 2, fVar3 <= local_5c)) &&
                         (uVar9 = 1, fVar3 < local_60 != (fVar3 == local_60))) {
                        uVar9 = 0;
                      }
                      if ((1 < uVar9) && (*(char *)(iVar15 + 0x2c) == '\x01')) {
                        uVar9 = 1;
                      }
                      param_2 = (int *)0x0;
                      if (uVar9 == 0) {
                        param_2 = local_14 + 3;
                      }
                      else if (uVar9 == 1) {
                        param_2 = local_14 + 7;
                      }
                      else if (uVar9 == 2) {
                        param_2 = local_14 + 0xb;
                      }
                      else if (uVar9 == 3) {
                        param_2 = local_14 + 0xf;
                      }
                      local_1c = 0;
                      while ((local_14[4] != 0 &&
                             (local_1c < (uint)(local_14[5] - local_14[4] >> 2)))) {
                        if ((param_2[1] == 0) || ((uint)(param_2[2] - param_2[1] >> 2) <= local_1c))
                        {
                          FUN_004dd294();
                        }
                        piVar12 = *(int **)(*(int *)(param_2[1] + local_1c * 4) + local_18 * 4);
                        if (piVar12 != (int *)0x0) {
                          LOCK();
                          piVar12[1] = piVar12[1] + 1;
                          UNLOCK();
                        }
                        local_8._0_1_ = 4;
                        local_68 = piVar12;
                        if (piVar12 == (int *)0x0) {
                          local_1c = local_1c + 1;
                          local_8 = (uint)local_8._1_3_ << 8;
                        }
                        else {
                          uVar10 = FUN_004fea80("Layer%d",local_1c);
                          local_30 = (float)FUN_00455150(uVar10);
                          local_8 = CONCAT31(local_8._1_3_,5);
                          piVar17 = (int *)(**(code **)(*local_24 + 0x5c))(&local_30);
                          if (piVar17 != (int *)0x0) {
                            for (puVar11 = (undefined4 *)(**(code **)(*piVar17 + 8))();
                                puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)puVar11[1]) {
                              if (puVar11 == &DAT_00d6f9ac) {
                                bVar7 = 1;
                                goto LAB_00a08dc4;
                              }
                            }
                            bVar7 = 0;
LAB_00a08dc4:
                            piVar17 = (int *)(-(uint)bVar7 & (uint)piVar17);
                          }
                          if (piVar17 != (int *)0x0) {
                            LOCK();
                            piVar17[1] = piVar17[1] + 1;
                            UNLOCK();
                          }
                          local_8._0_1_ = 7;
                          local_64 = local_30;
                          local_6c = piVar17;
                          if (local_30 != 0.0) {
                            uVar1 = *(undefined2 *)((int)local_30 + -2);
                            piVar16 = (int *)((int)local_30 + -8);
                            LOCK();
                            iVar15 = *piVar16;
                            *piVar16 = *piVar16 + -1;
                            UNLOCK();
                            if (iVar15 == 2) {
                              DVar13 = GetCurrentThreadId();
                              do {
                                DVar14 = 0;
                                LOCK();
                                DVar8 = DVar13;
                                if (DAT_00d5a270 != 0) {
                                  DVar14 = DAT_00d5a270;
                                  DVar8 = DAT_00d5a270;
                                }
                                DAT_00d5a270 = DVar8;
                                UNLOCK();
                              } while (DVar14 != 0);
                              FUN_00455030(local_64,uVar1);
                              LOCK();
                              DAT_00d5a270 = 0;
                              UNLOCK();
                              piVar12 = local_68;
                            }
                          }
                          (**(code **)(*piVar17 + 0x88))(piVar12,1);
                          local_8._0_1_ = 4;
                          LOCK();
                          iVar15 = piVar17[1] + -1;
                          piVar17[1] = iVar15;
                          UNLOCK();
                          if (iVar15 == 0) {
                            (**(code **)(*piVar17 + 4))();
                          }
                          local_8 = (uint)local_8._1_3_ << 8;
                          LOCK();
                          iVar15 = piVar12[1] + -1;
                          piVar12[1] = iVar15;
                          UNLOCK();
                          if (iVar15 == 0) {
                            (**(code **)(*piVar12 + 4))();
                          }
                          local_1c = local_1c + 1;
                        }
                      }
                    }
                  }
                }
              }
              fVar4 = local_28 + local_34;
              fVar3 = local_34;
              fVar5 = local_3c;
              fVar6 = local_38;
              local_28 = fVar4;
            } while (fVar4 <= local_38);
          }
          local_20 = local_20 + fVar3;
          fVar4 = fVar5;
        } while (local_20 <= local_40);
      }
      piVar12 = local_24;
      FUN_0045b9f0();
      FUN_0045b550(0,0);
      local_8 = 0xffffffff;
      if (piVar12 != (int *)0x0) {
        LOCK();
        iVar15 = piVar12[1] + -1;
        piVar12[1] = iVar15;
        UNLOCK();
        if (iVar15 == 0) {
          (**(code **)(*piVar12 + 4))();
        }
      }
      ExceptionList = local_10;
      return;
    }
    uVar10 = FUN_004fea80("Layer%d",param_2);
    local_28 = (float)FUN_00455150(uVar10);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar17 = (int *)(**(code **)(*piVar12 + 0x5c))(&local_28);
    if (piVar17 != (int *)0x0) {
      for (puVar11 = (undefined4 *)(**(code **)(*piVar17 + 8))(); puVar11 != (undefined4 *)0x0;
          puVar11 = (undefined4 *)puVar11[1]) {
        if (puVar11 == &DAT_00d6f9ac) {
          bVar7 = 1;
          goto LAB_00a08a64;
        }
      }
      bVar7 = 0;
LAB_00a08a64:
      piVar17 = (int *)(-(uint)bVar7 & (uint)piVar17);
    }
    if (piVar17 != (int *)0x0) {
      LOCK();
      piVar17[1] = piVar17[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 3;
    local_30 = local_28;
    local_68 = piVar17;
    if (local_28 != 0.0) {
      uVar1 = *(undefined2 *)((int)local_28 + -2);
      piVar12 = (int *)((int)local_28 + -8);
      LOCK();
      iVar15 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      piVar12 = local_24;
      if (iVar15 == 2) {
        DVar13 = GetCurrentThreadId();
        do {
          DVar14 = 0;
          LOCK();
          DVar8 = DVar13;
          if (DAT_00d5a270 != 0) {
            DVar14 = DAT_00d5a270;
            DVar8 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar8;
          UNLOCK();
        } while (DVar14 != 0);
        FUN_00455030(local_30,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        param_1 = local_14;
        piVar12 = local_24;
      }
    }
    FUN_005f9470();
    local_8 = (uint)local_8._1_3_ << 8;
    if (piVar17 != (int *)0x0) {
      LOCK();
      iVar15 = piVar17[1] + -1;
      piVar17[1] = iVar15;
      UNLOCK();
      if (iVar15 == 0) {
        (**(code **)(*piVar17 + 4))();
      }
    }
    param_2 = (int *)((int)param_2 + 1);
  } while( true );
}



// --- FUN_00a08f30 @ 00a08f30 (479 bytes) ---

void __fastcall FUN_00a08f30(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1dffd;
  pvStack_10 = ExceptionList;
  local_8 = 0xe;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_00a077d0(0);
  FUN_00a07fc0();
  piVar1 = *(int **)(param_1 + 0xd8);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xd0);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xd4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xdc);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xcc);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  piVar1 = *(int **)(param_1 + 0xdc);
  local_8._0_1_ = 0xd;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0xd8);
  local_8._0_1_ = 0xc;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0xd4);
  local_8._0_1_ = 0xb;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0xd0);
  local_8._0_1_ = 10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0xcc);
  local_8._0_1_ = 9;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (0xf < *(uint *)(param_1 + 200)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xb4));
  }
  *(undefined4 *)(param_1 + 200) = 0xf;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  local_8 = CONCAT31(local_8._1_3_,7);
  FUN_0092c360(local_1c,param_1 + 0x8c,**(undefined4 **)(param_1 + 0x90),param_1 + 0x8c,
               *(undefined4 **)(param_1 + 0x90));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x90));
}



// --- FUN_00a09240 @ 00a09240 (1432 bytes) ---

uint * __thiscall FUN_00a09240(int param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  DWORD DVar7;
  void **ppvVar8;
  short sVar9;
  uint *puVar10;
  undefined4 uVar11;
  int *piVar12;
  DWORD DVar13;
  DWORD DVar14;
  int *piVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined1 local_40 [4];
  int *local_3c;
  int *local_38;
  uint *local_34;
  int *local_30;
  int *local_2c;
  uint *local_28;
  int local_24;
  uint *local_20;
  int *local_1c;
  uint *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1e046;
  local_10 = ExceptionList;
  uVar18 = 0;
  local_8 = 0;
  local_14 = 0;
  if (param_4 == 0) {
    local_14 = param_1 + 0xc;
  }
  else if (param_4 == 1) {
    local_14 = param_1 + 0x1c;
  }
  else if (param_4 == 2) {
    local_14 = param_1 + 0x2c;
  }
  else if (param_4 == 3) {
    local_14 = param_1 + 0x3c;
  }
  puVar10 = *(uint **)(param_1 + 4);
  ExceptionList = &local_10;
  ppvVar8 = &local_10;
  local_24 = param_1;
  local_20 = puVar10;
  if (param_3 != 0) {
    do {
      ExceptionList = ppvVar8;
      iVar2 = local_24;
      local_1c = (int *)CONCAT31(local_1c._1_3_,1);
      if (uVar18 == 0) {
        local_1c = (int *)((uint)local_1c._1_3_ << 8);
      }
      if ((*(int *)(local_24 + 0x50) == 0) ||
         ((uint)(*(int *)(local_24 + 0x54) - *(int *)(local_24 + 0x50) >> 2) <= uVar18)) {
        FUN_004dd294();
      }
      FUN_00a06470(&local_18,0,uVar18,param_4,*(undefined4 *)(*(int *)(iVar2 + 0x50) + uVar18 * 4),
                   local_1c);
      uVar4 = local_20[7];
      local_8._0_1_ = 1;
      uVar17 = -(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 4);
      local_34 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar17) | uVar17 + 4);
      local_8._0_1_ = 2;
      if (local_34 == (uint *)0x0) {
        puVar10 = (uint *)0x0;
      }
      else {
        puVar10 = local_34 + 1;
        *local_34 = uVar4;
        _eh_vector_constructor_iterator_(puVar10,4,uVar4,FUN_00a0b290,FUN_005380d0);
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      local_28 = puVar10;
      _memset(puVar10,0,local_20[7] * 4);
      iVar2 = local_14;
      uVar4 = *(uint *)(local_14 + 4);
      if ((uVar4 == 0) ||
         ((uint)((int)(*(int *)(local_14 + 0xc) - uVar4) >> 2) <=
          (uint)((int)(*(int *)(local_14 + 8) - uVar4) >> 2))) {
        uVar17 = *(uint *)(local_14 + 8);
        if (uVar17 < uVar4) {
          FUN_004dd294();
        }
        FUN_00a0b610(local_40,iVar2,uVar17,&local_28);
      }
      else {
        puVar16 = *(undefined4 **)(local_14 + 8);
        *puVar16 = puVar10;
        *(undefined4 **)(local_14 + 8) = puVar16 + 1;
      }
      FUN_0045b550(0,1);
      (**(code **)(*local_18 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      local_8 = local_8 & 0xffffff00;
      puVar10 = local_18;
      if (local_18 != (uint *)0x0) {
        puVar10 = local_18 + 1;
        LOCK();
        uVar4 = *puVar10;
        *puVar10 = uVar4 - 1;
        UNLOCK();
        if (uVar4 - 1 == 0) {
          puVar10 = (uint *)(**(code **)(*local_18 + 4))();
        }
      }
      uVar18 = uVar18 + 1;
      ppvVar8 = (void **)ExceptionList;
    } while (uVar18 < param_3);
  }
  param_4 = 0;
  if (param_3 != 0) {
    do {
      uVar11 = FUN_004fea80("Layer%d",param_4);
      local_20 = (uint *)FUN_00455150(uVar11);
      local_8 = CONCAT31(local_8._1_3_,3);
      piVar12 = (int *)(**(code **)(*param_2 + 0x5c))(&local_20);
      if (piVar12 == (int *)0x0) {
        local_1c = (int *)0x0;
      }
      else {
        for (puVar16 = (undefined4 *)(**(code **)(*piVar12 + 8))(); puVar16 != (undefined4 *)0x0;
            puVar16 = (undefined4 *)puVar16[1]) {
          if (puVar16 == &DAT_00d6f9ac) {
            bVar6 = 1;
            goto LAB_00a09477;
          }
        }
        bVar6 = 0;
LAB_00a09477:
        local_1c = (int *)(-(uint)bVar6 & (uint)piVar12);
      }
      piVar12 = local_1c;
      if (local_1c != (int *)0x0) {
        LOCK();
        local_1c[1] = local_1c[1] + 1;
        UNLOCK();
      }
      local_8._0_1_ = 5;
      local_28 = local_20;
      local_38 = local_1c;
      if (local_20 != (uint *)0x0) {
        uVar3 = *(undefined2 *)((int)local_20 + -2);
        puVar10 = local_20 + -2;
        LOCK();
        uVar18 = *puVar10;
        *puVar10 = *puVar10 - 1;
        UNLOCK();
        if (uVar18 == 2) {
          DVar13 = GetCurrentThreadId();
          do {
            DVar14 = 0;
            LOCK();
            DVar7 = DVar13;
            if (DAT_00d5a270 != 0) {
              DVar14 = DAT_00d5a270;
              DVar7 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar7;
            UNLOCK();
          } while (DVar14 != 0);
          FUN_00455030(local_28,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (piVar12 == (int *)0x0) {
        uVar11 = FUN_004fea80("ERROR!! CreateTerrainTextureLayer Failed. The Terrain Layer%d Not Found"
                              ,param_4,"error.log","..\\Terrain.cpp",0x1ce);
        puVar10 = (uint *)FUN_004fe8f0(0,uVar11);
        local_8 = (uint)local_8._1_3_ << 8;
      }
      else {
        local_34 = (uint *)(uint)*(ushort *)((int)piVar12 + 0xba);
        local_18 = (uint *)0x0;
        if (local_34 != (uint *)0x0) {
          do {
            if ((local_18 < (uint *)(uint)*(ushort *)((int)piVar12 + 0xba)) &&
               (piVar12 = *(int **)(piVar12[0x2d] + (int)local_18 * 4), piVar12 != (int *)0x0)) {
              for (puVar16 = (undefined4 *)(**(code **)(*piVar12 + 8))();
                  puVar16 != (undefined4 *)0x0; puVar16 = (undefined4 *)puVar16[1]) {
                if (puVar16 == &DAT_00d6fad4) {
                  bVar6 = 1;
                  goto LAB_00a09580;
                }
              }
              bVar6 = 0;
LAB_00a09580:
              piVar12 = (int *)(-(uint)bVar6 & (uint)piVar12);
            }
            else {
              piVar12 = (int *)0x0;
            }
            if (piVar12 != (int *)0x0) {
              LOCK();
              piVar12[1] = piVar12[1] + 1;
              UNLOCK();
            }
            local_8._0_1_ = 6;
            local_3c = piVar12;
            if (piVar12 == (int *)0x0) {
              local_8._0_1_ = 5;
            }
            else {
              local_24 = FUN_00455150("PatchIndex");
              local_8._0_1_ = 7;
              local_2c = (int *)FUN_0045a750(&local_24);
              iVar2 = local_24;
              local_8 = CONCAT31(local_8._1_3_,6);
              if (local_24 != 0) {
                local_28 = (uint *)(uint)*(ushort *)(local_24 + -2);
                piVar15 = (int *)(local_24 + -8);
                LOCK();
                iVar1 = *piVar15;
                *piVar15 = *piVar15 + -1;
                UNLOCK();
                if (iVar1 == 2) {
                  DVar13 = GetCurrentThreadId();
                  do {
                    DVar14 = 0;
                    LOCK();
                    DVar7 = DVar13;
                    if (DAT_00d5a270 != 0) {
                      DVar14 = DAT_00d5a270;
                      DVar7 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = DVar7;
                    UNLOCK();
                  } while (DVar14 != 0);
                  FUN_00455030(iVar2,local_28);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
              piVar15 = local_2c;
              if (local_2c == (int *)0x0) {
LAB_00a09658:
                uVar11 = FUN_004fea80("ERROR!! CreateTerrainTextureLayer Failed. The NiIntergerExtraData[%d] Not Found"
                                      ,local_18,"error.log","..\\Terrain.cpp",0x1da);
                FUN_004fe8f0(0,uVar11);
              }
              else {
                puVar16 = (undefined4 *)(**(code **)(*local_2c + 8))();
                iVar2 = local_14;
                for (; puVar16 != (undefined4 *)0x0; puVar16 = (undefined4 *)puVar16[1]) {
                  if (puVar16 == &DAT_00d6ffe0) {
                    bVar6 = 1;
                    goto LAB_00a09650;
                  }
                }
                bVar6 = 0;
LAB_00a09650:
                if ((-(uint)bVar6 & (uint)piVar15) == 0) goto LAB_00a09658;
                iVar1 = *(int *)((-(uint)bVar6 & (uint)piVar15) + 0xc);
                if ((*(int *)(local_14 + 4) == 0) ||
                   ((uint)(*(int *)(local_14 + 8) - *(int *)(local_14 + 4) >> 2) <= param_4)) {
                  FUN_004dd294();
                }
                iVar2 = *(int *)(*(int *)(iVar2 + 4) + param_4 * 4);
                piVar15 = *(int **)(iVar2 + iVar1 * 4);
                if (piVar15 != piVar12) {
                  if (piVar15 != (int *)0x0) {
                    LOCK();
                    iVar5 = piVar15[1] + -1;
                    piVar15[1] = iVar5;
                    UNLOCK();
                    if (iVar5 == 0) {
                      (**(code **)(*piVar15 + 4))();
                    }
                  }
                  *(int **)(iVar2 + iVar1 * 4) = piVar12;
                  LOCK();
                  piVar12[1] = piVar12[1] + 1;
                  UNLOCK();
                }
                (**(code **)(*local_1c + 0x90))(&local_30,local_18);
                if (local_30 != (int *)0x0) {
                  LOCK();
                  iVar2 = local_30[1] + -1;
                  local_30[1] = iVar2;
                  UNLOCK();
                  if (iVar2 == 0) {
                    (**(code **)(*local_30 + 4))();
                  }
                }
              }
              local_8._0_1_ = 5;
              LOCK();
              iVar2 = piVar12[1] + -1;
              piVar12[1] = iVar2;
              UNLOCK();
              if (iVar2 == 0) {
                (**(code **)(*piVar12 + 4))();
              }
            }
            local_18 = (uint *)((int)local_18 + 1);
            piVar12 = local_1c;
          } while (local_18 < local_34);
        }
        FUN_00621130();
        if (*(short *)((int)piVar12 + 0xba) != 0) {
          do {
            if (*(int *)(piVar12[0x2d] + -4 + (uint)*(ushort *)((int)piVar12 + 0xba) * 4) != 0)
            break;
            sVar9 = *(ushort *)((int)piVar12 + 0xba) - 1;
            *(short *)((int)piVar12 + 0xba) = sVar9;
          } while (sVar9 != 0);
        }
        local_8 = (uint)local_8._1_3_ << 8;
        piVar15 = piVar12 + 1;
        LOCK();
        iVar2 = *piVar15;
        puVar10 = (uint *)*piVar15;
        *piVar15 = iVar2 + -1;
        UNLOCK();
        if (iVar2 + -1 == 0) {
          puVar10 = (uint *)(**(code **)(*piVar12 + 4))();
        }
      }
      param_4 = param_4 + 1;
    } while (param_4 < param_3);
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    piVar12 = param_2 + 1;
    LOCK();
    iVar2 = *piVar12;
    puVar10 = (uint *)*piVar12;
    *piVar12 = iVar2 + -1;
    UNLOCK();
    if (iVar2 + -1 == 0) {
      puVar10 = (uint *)(**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return puVar10;
}



// --- FUN_00a097e0 @ 00a097e0 (720 bytes) ---

void __thiscall FUN_00a097e0(int param_1,float param_2)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = DAT_00d75940;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e060;
  local_10 = ExceptionList;
  puVar7 = (undefined4 *)(DAT_00d75940 + 0x14);
  ExceptionList = &local_10;
  if (NAN(param_2) != (param_2 == 0.0)) {
    ExceptionList = &local_10;
    *(undefined4 *)(param_1 + 0xe4) = 0xffffffff;
  }
  FUN_00a0ddb0(*puVar7,*(undefined4 *)(iVar4 + 0x18),&param_2);
  if (param_2 != *(float *)(param_1 + 0xe4)) {
    iVar4 = FUN_00a0ffd0(param_2);
    FUN_00a088b0(0,iVar4 + 0x30);
    iVar4 = *(int *)(*(int *)(param_1 + 0xa0) + 0x14);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)(param_1 + 0xa0) + 0x18) - iVar4 >> 2;
    }
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + iVar4;
    if ((*(int *)(param_1 + 0x10) == 0) ||
       ((uint)(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2) <=
        *(uint *)(param_1 + 0xe8))) {
      *(float *)(param_1 + 0xe4) = param_2;
      *(undefined4 *)(param_1 + 0xe8) = 0;
      FUN_00b521a0(*(undefined4 *)(*(int *)(param_1 + 0x6c) + 4));
      *(int *)(*(int *)(param_1 + 0x6c) + 4) = *(int *)(param_1 + 0x6c);
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
      *(int *)(*(int *)(param_1 + 0x6c) + 8) = *(int *)(param_1 + 0x6c);
      FUN_00b521a0(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
      *(int *)(*(int *)(param_1 + 0x78) + 4) = *(int *)(param_1 + 0x78);
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x78);
      *(int *)(*(int *)(param_1 + 0x78) + 8) = *(int *)(param_1 + 0x78);
      FUN_00b521a0(*(undefined4 *)(*(int *)(param_1 + 0x84) + 4));
      *(int *)(*(int *)(param_1 + 0x84) + 4) = *(int *)(param_1 + 0x84);
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x84);
      *(int *)(*(int *)(param_1 + 0x84) + 8) = *(int *)(param_1 + 0x84);
    }
    FUN_00b521a0(*(undefined4 *)(*(int *)(param_1 + 0x90) + 4));
    *(int *)(*(int *)(param_1 + 0x90) + 4) = *(int *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x90);
    *(int *)(*(int *)(param_1 + 0x90) + 8) = *(int *)(param_1 + 0x90);
    *(undefined1 *)(param_1 + 0xf1) = 1;
  }
  if (1 < *(uint *)(param_1 + 0x9c)) {
    local_14 = FUN_00455150("Layer0");
    local_8 = 0;
    piVar5 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 8) + 4) + 0x5c))(&local_14);
    iVar4 = local_14;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar6 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar4,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar4 = FUN_0045b650(8);
    uVar3 = *(ushort *)(param_1 + 0xae);
    FUN_0047b5a0(*(undefined4 *)
                  (*(int *)(param_1 + 0xa8) +
                  (int)((ulonglong)(uVar3 >> 1) %
                       (ulonglong)(longlong)(int)(uint)*(ushort *)(param_1 + 0xac)) * 4));
    if (*(int *)(*(int *)(iVar4 + 0x24) + 4) != 0) {
      FUN_00425ea0(*(undefined4 *)(*(int *)(param_1 + 0xa8) + (uint)(uVar3 >> 3) * 4));
    }
    *(short *)(param_1 + 0xae) = *(short *)(param_1 + 0xae) + 1;
    if ((uint)*(ushort *)(param_1 + 0xac) * 8 <= (uint)*(ushort *)(param_1 + 0xae)) {
      *(undefined2 *)(param_1 + 0xae) = 0;
    }
    FUN_0045b9f0();
    local_8 = 0xffffffff;
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar4 = piVar5[1] + -1;
      piVar5[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
  }
  FUN_00a05cf0(puVar7);
  *(undefined1 *)(param_1 + 0xf2) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a09ab0 @ 00a09ab0 (473 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00a09ab0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c1e0c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  local_8 = 4;
  uStack_7 = 0;
  param_1[0x17] = 0;
  iVar1 = FUN_006ced20();
  param_1[0x1b] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x1b] + 4) = param_1[0x1b];
  *(undefined4 *)param_1[0x1b] = param_1[0x1b];
  *(undefined4 *)(param_1[0x1b] + 8) = param_1[0x1b];
  param_1[0x1c] = 0;
  local_8 = 5;
  iVar1 = FUN_006ced20();
  param_1[0x1e] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x1e] + 4) = param_1[0x1e];
  *(undefined4 *)param_1[0x1e] = param_1[0x1e];
  *(undefined4 *)(param_1[0x1e] + 8) = param_1[0x1e];
  param_1[0x1f] = 0;
  local_8 = 6;
  iVar1 = FUN_006ced20();
  param_1[0x21] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x21] + 4) = param_1[0x21];
  *(undefined4 *)param_1[0x21] = param_1[0x21];
  *(undefined4 *)(param_1[0x21] + 8) = param_1[0x21];
  param_1[0x22] = 0;
  _local_8 = CONCAT31(uStack_7,7);
  iVar1 = FUN_006ced20();
  param_1[0x24] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  _DAT_00d76128 = _DAT_00c8d774;
  *(undefined4 *)(param_1[0x24] + 4) = param_1[0x24];
  *(undefined4 *)param_1[0x24] = param_1[0x24];
  *(undefined4 *)(param_1[0x24] + 8) = param_1[0x24];
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  *(undefined2 *)((int)param_1 + 0xae) = 0;
  *(undefined1 *)(param_1 + 0x26) = 2;
  param_1[0x31] = 0;
  param_1[0x32] = 0xf;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)((int)param_1 + 0xf1) = 0;
  *(undefined1 *)((int)param_1 + 0xf3) = 0;
  *(undefined1 *)((int)param_1 + 0xf5) = 0;
  param_1[0x39] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0xf2) = 1;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  *(undefined1 *)((int)param_1 + 0xf6) = 1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00a09c90 @ 00a09c90 (2052 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00a09c90(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  float fVar4;
  DWORD DVar5;
  ushort uVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 ****ppppuVar11;
  int iVar12;
  undefined4 uVar13;
  DWORD DVar14;
  DWORD DVar15;
  uint uVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint *puVar19;
  uint uVar20;
  char local_224 [260];
  char local_120;
  undefined1 local_11f [127];
  undefined **local_a0;
  int local_9c;
  code *local_98;
  undefined4 ***local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  int local_50;
  int local_4c;
  undefined4 local_48;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  uint *local_20;
  undefined1 local_19;
  uint *local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e141;
  local_10 = ExceptionList;
  uVar20 = *(uint *)(param_1 + 0x9c);
  if ((uVar20 == 0) || (*(int *)(param_1 + 0xa0) == 0)) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"GenerateTerrain - data not initialized.","error.log","..\\Terrain.cpp",0x74);
    ExceptionList = local_10;
    return 0;
  }
  uVar16 = -(uint)((int)((ulonglong)uVar20 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar20 * 4);
  ExceptionList = &local_10;
  local_14 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar16) | uVar16 + 4);
  puVar19 = (uint *)0x0;
  local_8 = 0;
  if (local_14 != (uint *)0x0) {
    puVar19 = local_14 + 1;
    *local_14 = uVar20;
    _eh_vector_constructor_iterator_(puVar19,4,uVar20,FUN_00a0b290,FUN_005380d0);
  }
  *(uint **)(param_1 + 8) = puVar19;
  uVar20 = 0;
  local_8 = 0xffffffff;
  if (*(int *)(param_1 + 0x9c) != 0) {
    do {
      fVar4 = 1.0;
      puVar17 = (undefined4 *)(uVar20 * 0x20 + *(int *)(param_1 + 0xa0));
      if ((uVar20 == 1) && (1.0 < (float)puVar17[2] != NAN((float)puVar17[2]))) {
        fVar4 = _DAT_00c4ae10 / (float)puVar17[2];
      }
      *(undefined4 *)(uVar20 * 100 + *(int *)(param_1 + 4) + 0x50) = puVar17[3];
      FUN_00a0ea90(puVar17[2],puVar17[2],*puVar17,puVar17[1],fVar4,0,0);
      if (uVar20 == 0) {
        FUN_00a11110();
      }
      else if (uVar20 == 1) {
        FUN_00a11340();
      }
      local_14 = (uint *)FUN_004d95b0(0xe0);
      local_8 = 1;
      if (local_14 == (uint *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_0045e360(0);
      }
      local_8 = 0xffffffff;
      FUN_0045b550(0,1);
      (**(code **)(*piVar7 + 0x4c))();
      FUN_0045b9f0();
      local_18 = (uint *)(*(int *)(param_1 + 8) + uVar20 * 4);
      piVar9 = (int *)*local_18;
      if (piVar9 != piVar7) {
        if (piVar9 != (int *)0x0) {
          LOCK();
          iVar12 = piVar9[1] + -1;
          piVar9[1] = iVar12;
          UNLOCK();
          if (iVar12 == 0) {
            (**(code **)(*piVar9 + 4))();
          }
        }
        *local_18 = (uint)piVar7;
        LOCK();
        piVar7[1] = piVar7[1] + 1;
        UNLOCK();
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < *(uint *)(param_1 + 0x9c));
  }
  pcVar8 = (char *)FUN_00470d20();
  _strcpy_s(local_224,0x104,pcVar8);
  iVar12 = *(int *)(*(int *)(param_1 + 0xa0) + 0x14);
  if (iVar12 == 0) {
    local_18 = (uint *)0x0;
  }
  else {
    local_18 = (uint *)(*(int *)(*(int *)(param_1 + 0xa0) + 0x18) - iVar12 >> 2);
  }
  uVar20 = (int)local_18 * 2;
  uVar16 = -(uint)((int)((ulonglong)uVar20 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar20 * 4);
  local_14 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar16) | uVar16 + 4);
  local_8 = 2;
  if (local_14 == (uint *)0x0) {
    puVar19 = (uint *)0x0;
  }
  else {
    puVar19 = local_14 + 1;
    *local_14 = uVar20;
    _eh_vector_constructor_iterator_(puVar19,4,uVar20,FUN_00a0b290,FUN_005380d0);
  }
  local_8 = 0xffffffff;
  *(uint **)(param_1 + 0xa4) = puVar19;
  local_20 = (uint *)0x0;
  if (local_18 != (uint *)0x0) {
    local_24 = 0;
    do {
      FUN_00470fc0("map\\texture");
      iVar12 = *(int *)(param_1 + 0xa0);
      if ((*(int *)(iVar12 + 0x14) == 0) ||
         ((uint *)(*(int *)(iVar12 + 0x18) - *(int *)(iVar12 + 0x14) >> 2) <= local_20)) {
        FUN_004dd294();
      }
      local_14 = *(uint **)(*(int *)(iVar12 + 0x14) + (int)local_20 * 4);
      piVar18 = (int *)(*(int *)(param_1 + 0xa4) + local_24);
      local_24 = local_24 + 4;
      piVar9 = (int *)FUN_0046a960(local_14,&DAT_00d384b8,0,0);
      piVar7 = (int *)*piVar18;
      if (piVar7 != piVar9) {
        if (piVar7 != (int *)0x0) {
          LOCK();
          iVar12 = piVar7[1] + -1;
          piVar7[1] = iVar12;
          UNLOCK();
          if (iVar12 == 0) {
            (**(code **)(*piVar7 + 4))();
          }
        }
        *piVar18 = (int)piVar9;
        if (piVar9 != (int *)0x0) {
          LOCK();
          piVar9[1] = piVar9[1] + 1;
          UNLOCK();
        }
      }
      if (*(uint *)(param_1 + 200) < 0x10) {
        iVar12 = param_1 + 0xb4;
      }
      else {
        iVar12 = *(int *)(param_1 + 0xb4);
      }
      FUN_00470fc0(iVar12);
      piVar18 = (int *)(*(int *)(param_1 + 0xa4) + local_24);
      local_24 = local_24 + 4;
      piVar9 = (int *)FUN_0046a960(local_14 + 1,&DAT_00d384b8,0,0);
      piVar7 = (int *)*piVar18;
      if (piVar7 != piVar9) {
        if (piVar7 != (int *)0x0) {
          LOCK();
          iVar12 = piVar7[1] + -1;
          piVar7[1] = iVar12;
          UNLOCK();
          if (iVar12 == 0) {
            (**(code **)(*piVar7 + 4))();
          }
        }
        *piVar18 = (int)piVar9;
        if (piVar9 != (int *)0x0) {
          LOCK();
          piVar9[1] = piVar9[1] + 1;
          UNLOCK();
        }
      }
      local_20 = (uint *)((int)local_20 + 1);
    } while (local_20 < local_18);
  }
  if (1 < *(uint *)(param_1 + 0x9c)) {
    iVar12 = *(int *)(param_1 + 0xa0);
    iVar3 = *(int *)(iVar12 + 0x34);
    if ((iVar3 != 0) && (*(int *)(iVar12 + 0x38) - iVar3 >> 2 != 0)) {
      if ((iVar3 == 0) || (*(int *)(iVar12 + 0x38) - iVar3 >> 2 == 0)) {
        FUN_004dd294();
      }
      puVar17 = (undefined4 *)**(undefined4 **)(iVar12 + 0x34);
      local_120 = '\0';
      _memset(local_11f,0,0x7f);
      FUN_009dd700(&local_120,0x7f,&DAT_00c4f13c,*puVar17);
      pcVar8 = _strstr(&local_120,".ifl");
      if (pcVar8 != (char *)0x0) {
        local_58 = 0xf;
        local_5c = 0;
        local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
        FUN_004096a0(&DAT_00c56a3c,2);
        local_8 = 3;
        FUN_00404210("map\\texture\\",0xc);
        pcVar8 = (char *)*puVar17;
        pcVar10 = pcVar8;
        do {
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(pcVar8,(int)pcVar10 - (int)(pcVar8 + 1));
        ppppuVar11 = (undefined4 ****)local_6c[0];
        if (local_58 < 0x10) {
          ppppuVar11 = local_6c;
        }
        FUN_004fe0f0(ppppuVar11,0,0x8000);
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_8 = CONCAT31(local_8._1_3_,5);
        local_19 = 0;
        iVar12 = FUN_004fddf0();
        FUN_00a0b6a0(iVar12 + 1,&local_19);
        if ((local_40 == 0) || (local_3c == local_40)) {
          FUN_004dd294();
        }
        iVar12 = local_40;
        uVar13 = FUN_004fddf0();
        local_14 = (uint *)&DAT_00000001;
        iVar12 = (*local_98)(&local_a0,iVar12,uVar13,&local_14,1);
        local_9c = local_9c + iVar12;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_8._0_1_ = 6;
        if ((local_40 == 0) || (local_3c == local_40)) {
          FUN_004dd294();
        }
        FUN_004ff6b0(local_40,10,local_54);
        if (local_50 == 0) {
          uVar6 = 0;
        }
        else {
          iVar12 = local_4c - local_50;
          uVar6 = ((short)(iVar12 / 0x1c) + (short)(iVar12 >> 0x1f)) -
                  (short)((longlong)iVar12 * 0x92492493 >> 0x3f);
        }
        *(ushort *)(param_1 + 0xac) = uVar6;
        *(undefined2 *)(param_1 + 0xae) = 0;
        if (1 < uVar6) {
          local_30 = 0;
          local_2c = 0;
          local_28 = 0;
          local_8._0_1_ = 7;
          FUN_004ff6b0(&local_120,0x2d,local_34);
          uVar20 = (uint)*(ushort *)(param_1 + 0xac);
          local_14 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar20 * 4) | uVar20 * 4 + 4);
          local_8._0_1_ = 8;
          if (local_14 == (uint *)0x0) {
            puVar19 = (uint *)0x0;
          }
          else {
            puVar19 = local_14 + 1;
            *local_14 = uVar20;
            _eh_vector_constructor_iterator_(puVar19,4,uVar20,FUN_00a0b290,FUN_005380d0);
          }
          local_8._0_1_ = 7;
          *(uint **)(param_1 + 0xa8) = puVar19;
          FUN_00470fc0("map\\texture");
          puVar19 = (uint *)0x0;
          if (*(short *)(param_1 + 0xac) != 0) {
            do {
              if ((local_30 == 0) ||
                 (iVar12 = local_2c - local_30 >> 0x1f,
                 (local_2c - local_30) / 0x1c + iVar12 == iVar12)) {
                FUN_004dd294();
              }
              if (*(uint *)(local_30 + 0x18) < 0x10) {
                iVar12 = local_30 + 4;
              }
              else {
                iVar12 = *(int *)(local_30 + 4);
              }
              local_20 = (uint *)((int)puVar19 + 1);
              uVar13 = FUN_004fea80("%s-%02d.dds",iVar12,local_20);
              local_18 = (uint *)FUN_00455150(uVar13);
              local_8 = CONCAT31(local_8._1_3_,9);
              piVar9 = (int *)FUN_0046a960(&local_18,&DAT_00d384b8,0,0);
              iVar12 = *(int *)(param_1 + 0xa8);
              piVar7 = *(int **)(iVar12 + (int)puVar19 * 4);
              if (piVar7 != piVar9) {
                if (piVar7 != (int *)0x0) {
                  LOCK();
                  iVar3 = piVar7[1] + -1;
                  piVar7[1] = iVar3;
                  UNLOCK();
                  if (iVar3 == 0) {
                    (**(code **)(*piVar7 + 4))();
                  }
                }
                *(int **)(iVar12 + (int)puVar19 * 4) = piVar9;
                if (piVar9 != (int *)0x0) {
                  LOCK();
                  piVar9[1] = piVar9[1] + 1;
                  UNLOCK();
                }
              }
              local_8._0_1_ = 7;
              local_14 = local_18;
              if (local_18 != (uint *)0x0) {
                uVar2 = *(undefined2 *)((int)local_18 + -2);
                puVar19 = local_18 + -2;
                LOCK();
                uVar20 = *puVar19;
                *puVar19 = *puVar19 - 1;
                UNLOCK();
                if (uVar20 == 2) {
                  DVar14 = GetCurrentThreadId();
                  do {
                    DVar15 = 0;
                    LOCK();
                    DVar5 = DVar14;
                    if (DAT_00d5a270 != 0) {
                      DVar15 = DAT_00d5a270;
                      DVar5 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = DVar5;
                    UNLOCK();
                  } while (DVar15 != 0);
                  FUN_00455030(local_14,uVar2);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
              puVar19 = local_20;
            } while (local_20 < (uint *)(uint)*(ushort *)(param_1 + 0xac));
          }
          if (local_30 != 0) {
            FUN_004fd590(local_30,local_2c,local_34,local_14);
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_30);
          }
          local_30 = 0;
          local_2c = 0;
          local_28 = 0;
        }
        if (local_50 != 0) {
          FUN_004fd590(local_50,local_4c,local_54,local_14);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50);
        }
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_40);
        }
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_8 = CONCAT31(local_8._1_3_,3);
        local_a0 = &PTR_FUN_00c5fa6c;
        FUN_004db3a0();
        local_8 = 0xffffffff;
        if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_6c[0]);
        }
        local_58 = 0xf;
        local_5c = 0;
        local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
      }
    }
  }
  FUN_00470fc0(local_224);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00a0a4b0 @ 00a0a4b0 (766 bytes) ---

void __thiscall FUN_00a0a4b0(int param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  undefined1 local_58 [4];
  undefined4 *local_54;
  undefined4 local_50;
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [4];
  undefined4 *local_38;
  undefined4 *local_30;
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e153;
  local_10 = ExceptionList;
  iVar10 = param_2 * 100 + *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0xa0) + 0x10 + param_2 * 0x20;
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar3 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = *(int *)(iVar1 + 8) - iVar3 >> 2;
  }
  param_2 = 0;
  ExceptionList = &local_10;
  if (local_14 != 0) {
    ExceptionList = &local_10;
    do {
      local_18 = FUN_00a08410(iVar10,param_2);
      uVar9 = *(uint *)(param_1 + 0x50);
      if ((uVar9 == 0) ||
         ((uint)((int)(*(int *)(param_1 + 0x58) - uVar9) >> 2) <=
          (uint)((int)(*(int *)(param_1 + 0x54) - uVar9) >> 2))) {
        local_1c = *(uint *)(param_1 + 0x54);
        if (local_1c < uVar9) {
          FUN_004dd294();
        }
        FUN_00a0b610(local_3c,param_1 + 0x4c,local_1c,&local_18);
      }
      else {
        piVar7 = *(int **)(param_1 + 0x54);
        *piVar7 = local_18;
        *(int **)(param_1 + 0x54) = piVar7 + 1;
      }
      param_2 = param_2 + 1;
    } while (param_2 < local_14);
  }
  local_1c = (uint)*(ushort *)(*(int *)(iVar10 + 0x30) + 0xba);
  local_18 = 0;
  if (local_1c == 0) {
    ExceptionList = local_10;
    return;
  }
  local_54 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_54 + 0x15) = 1;
  local_54[1] = local_54;
  *local_54 = local_54;
  uVar9 = 0;
  local_54[2] = local_54;
  local_50 = 0;
  local_8 = 0;
  if (local_14 != 0) {
    do {
      if ((*(int *)(param_1 + 0x50) == 0) ||
         ((uint)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      param_2 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x50) + uVar9 * 4) + local_18 * 2);
      local_30 = local_54;
      piVar7 = (int *)FUN_00a0b320(local_44,&param_2);
      if (((undefined1 *)*piVar7 == (undefined1 *)0x0) || ((undefined1 *)*piVar7 != local_58)) {
        FUN_004dd294();
      }
      if ((undefined4 *)piVar7[1] != local_30) {
        param_2 = param_2 + 0xffff;
      }
      if ((short)param_2 != 0) {
        puVar8 = (uint *)FUN_009e6530(&param_2);
        *puVar8 = uVar9;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < local_14);
  }
  puVar4 = local_54;
  param_2 = 1000;
  while( true ) {
    local_38 = (undefined4 *)*local_54;
    if (local_58 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar4 == local_38) break;
    local_24 = local_58;
    local_20 = puVar4;
    FUN_00a98aa0();
    if (local_24 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    puVar6 = local_20;
    if (local_20 == *(undefined4 **)(local_24 + 4)) {
      FUN_004dd294();
    }
    uVar9 = puVar6[4];
    local_28 = puVar4;
    local_2c = local_58;
    FUN_00a98aa0();
    puVar5 = local_2c;
    if (local_2c == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (local_28 == *(undefined4 **)(puVar5 + 4)) {
      FUN_004dd294();
    }
    uVar2 = *(ushort *)(local_28 + 3);
    iVar1 = *(int *)(param_1 + 0x50);
    if (uVar2 < 0x14) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x54) - iVar1 >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      *(ushort *)(*(int *)(*(int *)(param_1 + 0x50) + uVar9 * 4) + local_18 * 2) = uVar2 * 2;
      FUN_00a98aa0();
    }
    else {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x54) - iVar1 >> 2) <= uVar9)) {
        FUN_004dd294();
      }
      *(short *)(*(int *)(*(int *)(param_1 + 0x50) + uVar9 * 4) + local_18 * 2) = (short)param_2;
      param_2 = param_2 + 0xff9c;
      FUN_00a98aa0();
    }
  }
  local_8 = 0xffffffff;
  FUN_00b2a000(local_4c,local_58,*local_54,local_58,local_54);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_54);
}



// --- FUN_00a0a7d0 @ 00a0a7d0 (852 bytes) ---

void __fastcall FUN_00a0a7d0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 ****ppppuVar6;
  bool bVar7;
  int local_88;
  int local_84;
  code *local_80;
  undefined4 ***local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e180;
  local_10 = ExceptionList;
  local_44 = 0xf;
  local_48 = 0;
  local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004095b0(param_1 + 0xb0,0,0xffffffff);
  local_8 = 0;
  FUN_00404210("/nif/PixelSums",0xe);
  ppppuVar6 = (undefined4 ****)local_58[0];
  if (local_44 < 0x10) {
    ppppuVar6 = local_58;
  }
  FUN_004db210(ppppuVar6,0,0x8000);
  local_8._0_1_ = 1;
  cVar1 = (**(code **)(local_88 + 4))();
  if (cVar1 == '\0') {
    ppppuVar6 = (undefined4 ****)local_58[0];
    if (local_44 < 0x10) {
      ppppuVar6 = local_58;
    }
    uVar2 = FUN_004fea80("Error Reading PixelSums File [%s]. Path Error",ppppuVar6,"error.log",
                         "..\\Terrain.cpp",0x2ca);
    FUN_004fe8f0(0,uVar2);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004db3a0();
    bVar7 = local_44 < 0x10;
  }
  else {
    iVar3 = FUN_004db300();
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_8 = CONCAT31(local_8._1_3_,2);
    local_11 = 0;
    FUN_00a0b6a0(iVar3,&local_11);
    if ((local_2c == 0) || (local_28 == local_2c)) {
      FUN_004dd294();
    }
    local_20 = 1;
    iVar4 = (*local_80)(&local_88,local_2c,iVar3,&local_20,1);
    local_84 = local_84 + iVar4;
    if (iVar4 == iVar3) {
      FUN_00bb4060(local_30);
      local_8._0_1_ = 3;
      FUN_00bb4610(&local_18);
      FUN_00bb4610(&local_1c);
      if (local_18 == *(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0x30) + 0xba)) {
        iVar3 = *(int *)(*(int *)(param_1 + 0xa0) + 0x14);
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(int *)(*(int *)(param_1 + 0xa0) + 0x18) - iVar3 >> 2;
        }
        if (local_1c != uVar5) {
          ppppuVar6 = (undefined4 ****)local_58[0];
          if (local_44 < 0x10) {
            ppppuVar6 = local_58;
          }
          uVar2 = FUN_004fea80("Error Reading PixelSums File [%s]. Texture Size Error",ppppuVar6,
                               "error.log","..\\Terrain.cpp",0x2e2);
          FUN_004fe8f0(0,uVar2);
          local_8._0_1_ = 2;
          FUN_00bb4080();
          FUN_006b4ab0();
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_004db3a0();
          FUN_006703d0();
          ExceptionList = local_10;
          return;
        }
        uVar5 = 0;
        if (local_1c != 0) {
          do {
            uVar2 = FUN_004013f0(-(uint)((int)((ulonglong)local_18 * 2 >> 0x20) != 0) |
                                 (uint)((ulonglong)local_18 * 2));
            local_20 = uVar2;
            FUN_0084c690(&local_20);
            FUN_00bb49b0(uVar2,local_18 * 2);
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_1c);
        }
        local_8._0_1_ = 2;
        FUN_00bb4080();
        if (local_2c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_2c);
        }
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_004db3a0();
        bVar7 = local_44 < 0x10;
        goto LAB_00a0ab0e;
      }
      ppppuVar6 = (undefined4 ****)local_58[0];
      if (local_44 < 0x10) {
        ppppuVar6 = local_58;
      }
      uVar2 = FUN_004fea80("Error Reading PixelSums File [%s]. Pixel Size Error",ppppuVar6,
                           "error.log","..\\Terrain.cpp",0x2de);
      FUN_004fe8f0(0,uVar2);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00bb4080();
    }
    else {
      ppppuVar6 = (undefined4 ****)local_58[0];
      if (local_44 < 0x10) {
        ppppuVar6 = local_58;
      }
      uVar2 = FUN_004fea80("Error Reading PixelSums File [%s]. File Size Reading Error",ppppuVar6,
                           "error.log","..\\Terrain.cpp",0x2d3);
      FUN_004fe8f0(0,uVar2);
    }
    if (local_2c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_8 = local_8 & 0xffffff00;
    FUN_004db3a0();
    bVar7 = local_44 < 0x10;
  }
LAB_00a0ab0e:
  if (bVar7) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_58[0]);
}



// --- FUN_00a0ab30 @ 00a0ab30 (1786 bytes) ---

void __fastcall FUN_00a0ab30(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  int *piVar5;
  int *piVar6;
  DWORD DVar7;
  DWORD DVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piStack_c0;
  int *piStack_bc;
  int **ppiStack_b8;
  int *piStack_b4;
  int **ppiStack_b0;
  undefined1 local_a0 [64];
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  uint local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e277;
  local_10 = ExceptionList;
  local_2c = param_1;
  if (*(char *)(param_1 + 0xf6) == '\0') {
    ppiStack_b0 = (int **)0x0;
    piStack_b4 = (int *)0xa0ab6d;
    ExceptionList = &local_10;
    FUN_00a0a4b0();
  }
  else {
    ppiStack_b0 = (int **)0xa0ab64;
    ExceptionList = &local_10;
    FUN_00a0a7d0();
  }
  iVar10 = *(int *)(*(int *)(param_1 + 0xa0) + 0x14);
  if (iVar10 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = *(int *)(*(int *)(param_1 + 0xa0) + 0x18) - iVar10 >> 2;
  }
  piVar5 = (int *)**(int **)(param_1 + 8);
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  ppiStack_b0 = (int **)0xe0;
  local_8 = 0;
  piStack_b4 = (int *)0xa0abb4;
  local_28 = piVar5;
  local_34 = (int *)FUN_004d95b0();
  local_8._0_1_ = 1;
  if (local_34 == (int *)0x0) {
    local_34 = (int *)0x0;
  }
  else {
    ppiStack_b0 = (int **)0x0;
    piStack_b4 = (int *)0xa0abca;
    local_34 = (int *)FUN_0045e360();
  }
  piVar9 = local_34;
  if (local_34 != (int *)0x0) {
    LOCK();
    local_34[1] = local_34[1] + 1;
    UNLOCK();
  }
  ppiStack_b0 = (int **)0xcb456c;
  local_8._0_1_ = 2;
  piStack_b4 = (int *)0xa0abf5;
  local_50 = local_34;
  local_1c = (int *)FUN_00455150();
  ppiStack_b0 = &local_1c;
  local_8._0_1_ = 3;
  piStack_b4 = (int *)0xa0ac0a;
  FUN_004b8140();
  piVar6 = local_1c;
  local_8._0_1_ = 2;
  if (local_1c != (int *)0x0) {
    uVar1 = *(ushort *)((int)local_1c + -2);
    piVar5 = local_1c + -2;
    LOCK();
    iVar10 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    piVar5 = local_28;
    if (iVar10 == 2) {
      ppiStack_b0 = (int **)0xa0ac35;
      FUN_00401000();
      piStack_b4 = piVar6;
      ppiStack_b8 = (int **)0xa0ac41;
      ppiStack_b0 = (int **)(uint)uVar1;
      FUN_00455030();
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
      piVar5 = local_28;
    }
  }
  ppiStack_b0 = (int **)0x1;
  ppiStack_b8 = (int **)0xa0ac5c;
  piStack_b4 = piVar9;
  (**(code **)(*piVar5 + 0x88))();
  ppiStack_b8 = (int **)0x24;
  piStack_bc = (int *)0xa0ac63;
  piVar5 = (int *)FUN_004d95b0();
  local_8._0_1_ = 4;
  local_18 = piVar5;
  if (piVar5 == (int *)0x0) {
    local_1c = (int *)0x0;
  }
  else {
    ppiStack_b8 = (int **)0xa0ac7a;
    FUN_0045ab60();
    *piVar5 = (int)NiAlphaProperty::vftable;
    *(undefined1 *)(piVar5 + 8) = 0;
    piVar5[7] = 0x10000ec;
    local_1c = piVar5;
  }
  if (local_1c != (int *)0x0) {
    LOCK();
    local_1c[1] = local_1c[1] + 1;
    UNLOCK();
  }
  local_1c[7] = local_1c[7] | 1;
  local_1c[7] = local_1c[7] | 0x200;
  *(undefined1 *)(local_1c + 8) = 0;
  ppiStack_b8 = (int **)0x20;
  local_8._0_1_ = 5;
  local_1c[7] = local_1c[7] & 0xfffff3ffU | 0x1000;
  piStack_bc = (int *)0xa0acd7;
  local_5c = local_1c;
  local_40 = (int *)FUN_004d95b0();
  local_8._0_1_ = 6;
  local_18 = local_40;
  if (local_40 == (int *)0x0) {
    local_40 = (int *)0x0;
  }
  else {
    ppiStack_b8 = (int **)0xa0acee;
    FUN_0045ab60();
    *local_40 = (int)NiZBufferProperty::vftable;
    *(undefined2 *)(local_40 + 7) = 0xf;
  }
  if (local_40 != (int *)0x0) {
    LOCK();
    local_40[1] = local_40[1] + 1;
    UNLOCK();
  }
  *(ushort *)(local_40 + 7) = *(ushort *)(local_40 + 7) | 1;
  *(ushort *)(local_40 + 7) = *(ushort *)(local_40 + 7) | 2;
  ppiStack_b8 = (int **)0x20;
  local_8._0_1_ = 7;
  piStack_bc = (int *)0xa0ad2a;
  local_48 = local_40;
  local_3c = (int *)FUN_004d95b0();
  local_8._0_1_ = 8;
  local_18 = local_3c;
  if (local_3c == (int *)0x0) {
    local_3c = (int *)0x0;
  }
  else {
    ppiStack_b8 = (int **)0xa0ad41;
    FUN_0045ab60();
    *local_3c = (int)NiZBufferProperty::vftable;
    *(undefined2 *)(local_3c + 7) = 0xf;
  }
  if (local_3c != (int *)0x0) {
    LOCK();
    local_3c[1] = local_3c[1] + 1;
    UNLOCK();
  }
  *(ushort *)(local_3c + 7) = *(ushort *)(local_3c + 7) | 1;
  *(ushort *)(local_3c + 7) = *(ushort *)(local_3c + 7) & 0xfffd;
  ppiStack_b8 = (int **)0x20;
  local_8._0_1_ = 9;
  piStack_bc = (int *)0xa0ad7e;
  local_60 = local_3c;
  piVar5 = (int *)FUN_004d95b0();
  local_8._0_1_ = 10;
  local_18 = piVar5;
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    ppiStack_b8 = (int **)0xa0ad95;
    FUN_0045ab60();
    *piVar5 = (int)NiVertexColorProperty::vftable;
    *(undefined2 *)(piVar5 + 7) = 8;
  }
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  *(ushort *)(piVar5 + 7) = *(ushort *)(piVar5 + 7) & 0xffef | 0x20;
  *(ushort *)(piVar5 + 7) = *(ushort *)(piVar5 + 7) | 8;
  ppiStack_b8 = (int **)0x38;
  local_8._0_1_ = 0xb;
  piStack_bc = (int *)0xa0add6;
  local_58 = piVar5;
  local_38 = piVar5;
  local_18 = (int *)FUN_004d95b0();
  local_8._0_1_ = 0xc;
  if (local_18 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    ppiStack_b8 = (int **)0xa0adeb;
    local_18 = (int *)FUN_004608b0();
  }
  piVar9 = local_18;
  if (local_18 != (int *)0x0) {
    LOCK();
    local_18[1] = local_18[1] + 1;
    UNLOCK();
  }
  ppiStack_b8 = (int **)0x2;
  local_8 = CONCAT31(local_8._1_3_,0xd);
  piStack_bc = (int *)0xa0ae17;
  local_4c = local_18;
  FUN_00506500();
  ppiStack_b8 = (int **)0x3;
  piStack_bc = (int *)0xa0ae20;
  FUN_0047b620();
  ppiStack_b8 = (int **)**(undefined4 **)(local_2c + 0xa4);
  piStack_bc = (int *)0xa0ae33;
  FUN_0047b5a0();
  ppiStack_b8 = (int **)0x0;
  piStack_bc = (int *)0xa0ae3c;
  FUN_00a0b2a0();
  piStack_bc = (int *)0xa0ae44;
  ppiStack_b8 = (int **)piVar9;
  FUN_0045c070();
  piStack_bc = (int *)0xa0ae4c;
  ppiStack_b8 = (int **)piVar5;
  FUN_0045c070();
  ppiStack_b8 = (int **)local_40;
  piStack_bc = (int *)0xa0ae57;
  FUN_0045c070();
  ppiStack_b8 = (int **)0xa0ae5e;
  FUN_0045b9f0();
  local_20 = 1;
  if (1 < local_30) {
    do {
      ppiStack_b8 = (int **)0xe0;
      piStack_bc = (int *)0xa0ae7a;
      local_14 = (int *)FUN_004d95b0();
      local_8._0_1_ = 0xe;
      if (local_14 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        ppiStack_b8 = (int **)0x0;
        piStack_bc = (int *)0xa0ae91;
        piVar5 = (int *)FUN_0045e360();
      }
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
      ppiStack_b8 = (int **)local_20;
      piStack_bc = (int *)0xcb4498;
      piStack_c0 = (int *)0x40;
      local_8._0_1_ = 0xf;
      local_54 = piVar5;
      FUN_00413c30(local_a0);
      local_24 = (int *)FUN_00455150(local_a0);
      ppiStack_b8 = &local_24;
      local_8._0_1_ = 0x10;
      piStack_bc = (int *)0xa0aee6;
      FUN_004b8140();
      piVar9 = local_24;
      local_8._0_1_ = 0xf;
      if (local_24 != (int *)0x0) {
        local_14 = (int *)(uint)*(ushort *)((int)local_24 + -2);
        piVar6 = local_24 + -2;
        LOCK();
        iVar10 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar10 == 2) {
          ppiStack_b8 = (int **)0xa0af10;
          DVar7 = GetCurrentThreadId();
          do {
            DVar8 = 0;
            LOCK();
            DVar4 = DVar7;
            if (DAT_00d5a270 != 0) {
              DVar8 = DAT_00d5a270;
              DVar4 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar4;
            UNLOCK();
          } while (DVar8 != 0);
          ppiStack_b8 = (int **)local_14;
          piStack_bc = piVar9;
          piStack_c0 = (int *)0xa0af32;
          FUN_00455030();
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      ppiStack_b8 = (int **)0x1;
      piStack_c0 = (int *)0xa0af48;
      piStack_bc = piVar5;
      (**(code **)(*local_28 + 0x88))();
      ppiStack_b8 = (int **)0x38;
      piStack_bc = (int *)0xa0af4f;
      local_14 = (int *)FUN_004d95b0();
      local_8._0_1_ = 0x11;
      if (local_14 == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        ppiStack_b8 = (int **)0xa0af64;
        piVar9 = (int *)FUN_004608b0();
      }
      if (piVar9 != (int *)0x0) {
        LOCK();
        piVar9[1] = piVar9[1] + 1;
        UNLOCK();
      }
      ppiStack_b8 = (int **)0x2;
      local_8._0_1_ = 0x12;
      piStack_bc = (int *)0xa0af8a;
      local_44 = piVar9;
      FUN_00506500();
      ppiStack_b8 = (int **)0x3;
      piStack_bc = (int *)0xa0af93;
      FUN_0047b620();
      ppiStack_b8 = *(int ***)(*(int *)(local_2c + 0xa4) + 4 + local_20 * 8);
      piStack_bc = (int *)0xa0afab;
      FUN_0047b5a0();
      ppiStack_b8 = (int **)0x1;
      piStack_bc = (int *)0xa0afb4;
      FUN_00a0b2a0();
      ppiStack_b8 = (int **)0x10;
      piStack_bc = (int *)0xa0afbb;
      local_14 = (int *)FUN_004d95b0();
      local_8._0_1_ = 0x13;
      if (local_14 == (int *)0x0) {
        iVar10 = 0;
      }
      else {
        ppiStack_b8 = (int **)0xa0afd0;
        iVar10 = FUN_0045f780();
      }
      *(ushort *)(iVar10 + 4) = *(ushort *)(iVar10 + 4) & 0xf2ff | 0x3200;
      local_14 = *(int **)(*(int *)(local_2c + 0xa4) + local_20 * 8);
      piVar6 = *(int **)(iVar10 + 8);
      local_8._0_1_ = 0x12;
      if (piVar6 != local_14) {
        if (piVar6 != (int *)0x0) {
          LOCK();
          iVar2 = piVar6[1] + -1;
          piVar6[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            ppiStack_b8 = (int **)0xa0b01c;
            (**(code **)(*piVar6 + 4))();
          }
        }
        *(int **)(iVar10 + 8) = local_14;
        if (local_14 != (int *)0x0) {
          LOCK();
          local_14[1] = local_14[1] + 1;
          UNLOCK();
        }
      }
      piStack_bc = (int *)0x0;
      *(undefined1 *)(iVar10 + 4) = 0;
      piStack_c0 = (int *)0xa0b040;
      ppiStack_b8 = (int **)iVar10;
      FUN_0045faa0();
      piStack_bc = (int *)0xa0b048;
      ppiStack_b8 = (int **)piVar9;
      FUN_0045c070();
      ppiStack_b8 = (int **)local_38;
      piStack_bc = (int *)0xa0b053;
      FUN_0045c070();
      ppiStack_b8 = (int **)local_3c;
      piStack_bc = (int *)0xa0b05e;
      FUN_0045c070();
      ppiStack_b8 = (int **)local_1c;
      piStack_bc = (int *)0xa0b069;
      FUN_0045c070();
      ppiStack_b8 = (int **)0xa0b070;
      FUN_0045b9f0();
      local_8._0_1_ = 0xf;
      if (piVar9 != (int *)0x0) {
        LOCK();
        iVar10 = piVar9[1] + -1;
        piVar9[1] = iVar10;
        UNLOCK();
        if (iVar10 == 0) {
          ppiStack_b8 = (int **)0xa0b08d;
          (**(code **)(*piVar9 + 4))();
        }
      }
      local_8 = CONCAT31(local_8._1_3_,0xd);
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar10 = piVar5[1] + -1;
        piVar5[1] = iVar10;
        UNLOCK();
        if (iVar10 == 0) {
          ppiStack_b8 = (int **)0xa0b0aa;
          (**(code **)(*piVar5 + 4))();
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < local_30);
  }
  piVar5 = local_28;
  uVar3 = local_30;
  uVar11 = 0;
  do {
    piStack_bc = (int *)uVar3;
    local_44 = (int *)&piStack_c0;
    piStack_c0 = piVar5;
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
    ppiStack_b8 = (int **)uVar11;
    FUN_00a09240();
    uVar11 = uVar11 + 1;
  } while (uVar11 < 4);
  ppiStack_b8 = (int **)0xcb4810;
  piStack_bc = (int *)0xa0b0f4;
  local_14 = (int *)FUN_00455150();
  ppiStack_b8 = &local_14;
  local_8._0_1_ = 0x14;
  piStack_bc = (int *)0xa0b109;
  FUN_004b8140();
  local_8._0_1_ = 0xd;
  local_24 = local_14;
  if (local_14 != (int *)0x0) {
    uVar1 = *(ushort *)((int)local_14 + -2);
    piVar9 = local_14 + -2;
    LOCK();
    iVar10 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar10 == 2) {
      ppiStack_b8 = (int **)0xa0b131;
      DVar7 = GetCurrentThreadId();
      do {
        DVar8 = 0;
        LOCK();
        DVar4 = DVar7;
        if (DAT_00d5a270 != 0) {
          DVar8 = DAT_00d5a270;
          DVar4 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar4;
        UNLOCK();
      } while (DVar8 != 0);
      piStack_bc = local_24;
      piStack_c0 = (int *)0xa0b153;
      ppiStack_b8 = (int **)(uint)uVar1;
      FUN_00455030();
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8._0_1_ = 0xb;
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar10 = local_18[1] + -1;
    local_18[1] = iVar10;
    UNLOCK();
    if (iVar10 == 0) {
      ppiStack_b8 = (int **)0xa0b177;
      (**(code **)(*local_18 + 4))();
    }
  }
  local_8._0_1_ = 9;
  LOCK();
  iVar10 = local_38[1] + -1;
  local_38[1] = iVar10;
  UNLOCK();
  if (iVar10 == 0) {
    ppiStack_b8 = (int **)0xa0b191;
    (**(code **)(*local_38 + 4))();
  }
  local_8._0_1_ = 7;
  LOCK();
  iVar10 = local_3c[1] + -1;
  local_3c[1] = iVar10;
  UNLOCK();
  if (iVar10 == 0) {
    ppiStack_b8 = (int **)0xa0b1ab;
    (**(code **)(*local_3c + 4))();
  }
  local_8._0_1_ = 5;
  LOCK();
  iVar10 = local_40[1] + -1;
  local_40[1] = iVar10;
  UNLOCK();
  if (iVar10 == 0) {
    ppiStack_b8 = (int **)0xa0b1c5;
    (**(code **)(*local_40 + 4))();
  }
  local_8._0_1_ = 2;
  LOCK();
  iVar10 = local_1c[1] + -1;
  local_1c[1] = iVar10;
  UNLOCK();
  if (iVar10 == 0) {
    ppiStack_b8 = (int **)0xa0b1df;
    (**(code **)(*local_1c + 4))();
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_34 != (int *)0x0) {
    LOCK();
    iVar10 = local_34[1] + -1;
    local_34[1] = iVar10;
    UNLOCK();
    if (iVar10 == 0) {
      ppiStack_b8 = (int **)0xa0b1fd;
      (**(code **)(*local_34 + 4))();
    }
  }
  local_8 = 0xffffffff;
  LOCK();
  iVar10 = piVar5[1] + -1;
  piVar5[1] = iVar10;
  UNLOCK();
  if (iVar10 == 0) {
    ppiStack_b8 = (int **)0xa0b219;
    (**(code **)(*piVar5 + 4))();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00a0b230 @ 00a0b230 (81 bytes) ---

void __fastcall FUN_00a0b230(int param_1)

{
  int iVar1;
  
  FUN_00a0ab30();
  FUN_00a07230();
  iVar1 = *(int *)(param_1 + 0xa0);
  if (((iVar1 != 0) && (*(int *)(param_1 + 0x9c) != 0)) && (*(int *)(iVar1 + 0x14) != 0)) {
    *(int *)(param_1 + 0xec) = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 2;
    *(undefined1 *)(param_1 + 0xf2) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined1 *)(param_1 + 0xf2) = 1;
  return;
}



// --- FUN_00a0b290 @ 00a0b290 (7 bytes) ---

void __fastcall FUN_00a0b290(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



// --- FUN_00a0b2a0 @ 00a0b2a0 (123 bytes) ---

void __thiscall FUN_00a0b2a0(int param_1,ushort param_2)

{
  int iVar1;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff68f;
  local_10 = ExceptionList;
  iVar1 = **(int **)(param_1 + 0x24);
  if (iVar1 == 0) {
    ExceptionList = &local_10;
    local_14 = param_1;
    local_14 = FUN_004d95b0(0x10);
    local_8 = iVar1;
    if (local_14 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0045f780();
    }
    local_14 = iVar1;
    FUN_00865de0(0,&local_14);
  }
  *(ushort *)(iVar1 + 4) = *(ushort *)(iVar1 + 4) & 0xff00 | param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a0b320 @ 00a0b320 (110 bytes) ---

void __thiscall FUN_00a0b320(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(ushort *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(ushort *)(local_8 + 3))) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00a0b390 @ 00a0b390 (440 bytes) ---

void __thiscall
FUN_00a0b390(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_5 = (undefined4 *)*param_5;
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0xc) - iVar5 >> 2;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_4) {
      FUN_00538270();
      iVar5 = extraout_ECX;
    }
    if (iVar5 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
    }
    if (uVar4 < iVar1 + param_4) {
      if (0x3fffffff - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      if (iVar5 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar5 >> 2;
      }
      if (uVar4 < iVar1 + param_4) {
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - iVar5 >> 2;
        }
        uVar4 = iVar5 + param_4;
      }
      iVar1 = FUN_005364a0(uVar4,0);
      uVar2 = FUN_00984f40(*(undefined4 *)(param_1 + 4),param_3,iVar1);
      uVar2 = FUN_00865f60(uVar2,param_4,&param_5);
      FUN_00984f40(param_3,*(undefined4 *)(param_1 + 8),uVar2);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar4 * 4;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar3) * 4;
      *(int *)(param_1 + 4) = iVar1;
      return;
    }
    iVar1 = *(int *)(param_1 + 8);
    iVar5 = param_4 * 4;
    if ((uint)(iVar1 - param_3 >> 2) < param_4) {
      FUN_00984f40(param_3,iVar1,iVar5 + param_3);
      FUN_00865f60(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 2),&param_5);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + iVar5;
      FUN_007d3ac0(param_3,*(int *)(param_1 + 8) + param_4 * -4,&param_5);
      return;
    }
    iVar3 = iVar1 + param_4 * -4;
    uVar2 = FUN_00984f40(iVar3,iVar1,iVar1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_00845610(param_3,iVar3,iVar1);
    FUN_007d3ac0(param_3,iVar5 + param_3,&param_5);
  }
  return;
}



// --- FUN_00a0b550 @ 00a0b550 (178 bytes) ---

void __thiscall FUN_00a0b550(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < *(ushort *)(puVar4 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00a0b5aa;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(ushort *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00a0b5aa:
  piVar3 = (int *)FUN_0084c260(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00a0b610 @ 00a0b610 (137 bytes) ---

void __thiscall FUN_00a0b610(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 2 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 2;
  }
  FUN_00a0b390(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 4;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00a0b6a0 @ 00a0b6a0 (119 bytes) ---

void __thiscall FUN_00a0b6a0(int param_1,undefined4 param_2,undefined1 *param_3)

{
  void *_Src;
  void *_Dst;
  uint uVar1;
  rsize_t _DstSize;
  
  _Src = *(void **)(param_1 + 8);
  param_3 = (undefined1 *)CONCAT13(*param_3,param_3._0_3_);
  if (_Src < *(void **)(param_1 + 4)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 4);
  if (*(void **)(param_1 + 8) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    _DstSize = *(int *)(param_1 + 8) - (int)_Src;
    if (0 < (int)_DstSize) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(rsize_t *)(param_1 + 8) = _DstSize + (int)_Dst;
  }
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  FUN_005fafb0(param_1,uVar1,param_2,(int)&param_3 + 3);
  return;
}



// --- FUN_00a0b720 @ 00a0b720 (96 bytes) ---

void __fastcall FUN_00a0b720(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 local_8;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0x5e) != 0) {
    local_8 = 0;
    do {
      FUN_00865de0(uVar2,&local_8);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x5e));
  }
  uVar1 = 0;
  if (*(short *)(param_1 + 0x5e) != 0) {
    do {
      uVar2 = (uint)uVar1;
      uVar1 = uVar1 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x58) + uVar2 * 4) = 0;
    } while (uVar1 < *(ushort *)(param_1 + 0x5e));
  }
  *(undefined2 *)(param_1 + 0x60) = 0;
  *(undefined2 *)(param_1 + 0x5e) = 0;
  return;
}



// --- FUN_00a0b780 @ 00a0b780 (163 bytes) ---

void FUN_00a0b780(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    if ((char)param_2 == '\0') {
      *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) & 0xfffe;
    }
    else {
      *(ushort *)(param_1 + 0xac) = *(ushort *)(param_1 + 0xac) | 1;
    }
    uVar3 = 0;
    if (*(short *)(param_1 + 0xba) != 0) {
      do {
        if ((uVar3 < *(ushort *)(param_1 + 0xba)) &&
           (piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + uVar3 * 4), piVar1 != (int *)0x0)) {
          if ((char)param_2 == '\0') {
            *(ushort *)(piVar1 + 0x2b) = *(ushort *)(piVar1 + 0x2b) & 0xfffe;
          }
          else {
            *(ushort *)(piVar1 + 0x2b) = *(ushort *)(piVar1 + 0x2b) | 1;
          }
          for (puVar2 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar2 != (undefined4 *)0x0;
              puVar2 = (undefined4 *)puVar2[1]) {
            if (puVar2 == &DAT_00d6f9ac) {
              FUN_00a0b780(piVar1,param_2);
              break;
            }
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(param_1 + 0xba));
    }
  }
  return;
}



// --- FUN_00a0b830 @ 00a0b830 (254 bytes) ---

void FUN_00a0b830(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  
  if (param_1 != (int *)0x0) {
    iVar2 = param_1[3];
    if (iVar2 != 0) {
      do {
        *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) & 0xfff9 | (short)param_2 * 2;
        iVar2 = *(int *)(iVar2 + 0x30);
      } while (iVar2 != 0);
    }
    for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f9ac) {
        uVar5 = 0;
        if (*(short *)((int)param_1 + 0xba) != 0) {
          if (*(short *)((int)param_1 + 0xba) != 0) goto LAB_00a0b8bc;
          uVar4 = 0;
          while( true ) {
            FUN_00a0b830(uVar4,param_2);
            uVar5 = uVar5 + 1;
            if (*(ushort *)((int)param_1 + 0xba) <= uVar5) break;
LAB_00a0b8bc:
            uVar4 = *(undefined4 *)(param_1[0x2d] + uVar5 * 4);
          }
        }
        piVar6 = (int *)param_1[0x31];
        if (piVar6 == (int *)0x0) {
          return;
        }
        do {
          piVar1 = piVar6 + 2;
          piVar6 = (int *)*piVar6;
          if (*piVar1 != 0) {
            FUN_00a0b830(*piVar1,param_2);
          }
        } while (piVar6 != (int *)0x0);
        return;
      }
    }
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))();
    if (puVar3 != (undefined4 *)0x0) {
      while (puVar3 != &DAT_00d6f9a4) {
        puVar3 = (undefined4 *)puVar3[1];
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
      }
      puVar3 = (undefined4 *)param_1[0x27];
      while (puVar3 != (undefined4 *)0x0) {
        piVar6 = puVar3 + 2;
        puVar3 = (undefined4 *)*puVar3;
        if (*piVar6 != 0) {
          FUN_00a0b830(*piVar6,param_2);
        }
      }
    }
  }
  return;
}



// --- FUN_00a0b930 @ 00a0b930 (320 bytes) ---

void FUN_00a0b930(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6f9ac) {
        uVar5 = 0;
        if (*(short *)((int)param_1 + 0xba) == 0) {
          return;
        }
        if (*(short *)((int)param_1 + 0xba) != 0) goto LAB_00a0b99a;
        uVar3 = 0;
        while( true ) {
          FUN_00a0b930(uVar3);
          uVar5 = uVar5 + 1;
          if (*(ushort *)((int)param_1 + 0xba) <= uVar5) break;
LAB_00a0b99a:
          uVar3 = *(undefined4 *)(param_1[0x2d] + uVar5 * 4);
        }
        return;
      }
    }
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
    if (puVar2 != (undefined4 *)0x0) {
      while (puVar2 != &DAT_00d6faa0) {
        puVar2 = (undefined4 *)puVar2[1];
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
      }
      iVar4 = FUN_0045b650(9);
      if (iVar4 != 0) {
        *(ushort *)(iVar4 + 0x1c) = *(ushort *)(iVar4 + 0x1c) & 0xffef | 0x28;
      }
      iVar4 = FUN_0045b650(3);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x20) = DAT_00d38388;
        *(undefined4 *)(iVar4 + 0x24) = DAT_00d3838c;
        uVar3 = DAT_00d38390;
        *(int *)(iVar4 + 0x58) = *(int *)(iVar4 + 0x58) + 1;
        iVar1 = *(int *)(iVar4 + 0x58);
        *(undefined4 *)(iVar4 + 0x28) = uVar3;
        *(undefined4 *)(iVar4 + 0x2c) = DAT_00d38388;
        *(undefined4 *)(iVar4 + 0x30) = DAT_00d3838c;
        *(undefined4 *)(iVar4 + 0x34) = DAT_00d38390;
        *(int *)(iVar4 + 0x58) = iVar1 + 1;
        *(undefined4 *)(iVar4 + 0x44) = DAT_00d6f92c;
        *(undefined4 *)(iVar4 + 0x48) = DAT_00d6f930;
        uVar3 = DAT_00d6f934;
        *(int *)(iVar4 + 0x58) = iVar1 + 2;
        *(undefined4 *)(iVar4 + 0x4c) = uVar3;
        *(undefined4 *)(iVar4 + 0x38) = DAT_00d38388;
        *(undefined4 *)(iVar4 + 0x3c) = DAT_00d3838c;
        *(undefined4 *)(iVar4 + 0x40) = DAT_00d38390;
        *(int *)(iVar4 + 0x58) = iVar1 + 3;
        return;
      }
    }
  }
  return;
}



// --- FUN_00a0ba80 @ 00a0ba80 (321 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a0ba80(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  void **ppvVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1e2d8;
  local_10 = ExceptionList;
  uVar7 = 0;
  ppvVar4 = &local_10;
  if (*(short *)(param_1 + 0x5e) == 0) {
    return;
  }
LAB_00a0bab0:
  ExceptionList = ppvVar4;
  piVar1 = *(int **)(*(int *)(param_1 + 0x58) + uVar7 * 4);
  if (piVar1 != (int *)0x0) {
    LOCK();
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  piVar6 = (int *)piVar1[0x40];
  local_8 = 0;
  if (piVar6 != (int *)0x0) {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6ff74) {
        puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))();
        goto joined_r0x00a0bb0d;
      }
    }
  }
  goto LAB_00a0bb79;
joined_r0x00a0bb0d:
  if (puVar5 == (undefined4 *)0x0) goto LAB_00a0bb22;
  if (puVar5 == &DAT_00d6ff74) {
    bVar3 = 1;
    goto LAB_00a0bb24;
  }
  puVar5 = (undefined4 *)puVar5[1];
  goto joined_r0x00a0bb0d;
LAB_00a0bb22:
  bVar3 = 0;
LAB_00a0bb24:
  piVar6 = (int *)(-(uint)bVar3 & (uint)piVar6);
  if (piVar6[8] == 0) {
    FUN_0047e0a0(1);
  }
  *(undefined4 *)piVar6[9] = param_2;
  *(undefined4 *)(piVar6[9] + 4) = _DAT_00c5518c;
  if ((uint)piVar6[8] < 2) {
    FUN_0047e0a0(2);
  }
  *(undefined4 *)(piVar6[9] + 0x10) = 0;
  *(undefined4 *)(piVar6[9] + 0x14) = param_2;
  (**(code **)(*piVar6 + 0x4c))(piVar1);
LAB_00a0bb79:
  local_8 = 0xffffffff;
  LOCK();
  iVar2 = piVar1[1] + -1;
  piVar1[1] = iVar2;
  UNLOCK();
  if (iVar2 == 0) {
    (**(code **)(*piVar1 + 4))();
  }
  uVar7 = uVar7 + 1;
  ppvVar4 = (void **)ExceptionList;
  if (*(ushort *)(param_1 + 0x5e) <= uVar7) {
    ExceptionList = local_10;
    return;
  }
  goto LAB_00a0bab0;
}



// --- FUN_00a0bbd0 @ 00a0bbd0 (371 bytes) ---

int * __fastcall FUN_00a0bbd0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  int *piVar5;
  undefined4 *puVar6;
  LPCSTR lpOutputString;
  int *piVar7;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e2fa;
  local_10 = ExceptionList;
  piVar5 = (int *)ExceptionList;
  if ((*(int **)(param_1 + 4) != (int *)0x0) &&
     (ExceptionList = &local_10, piVar5 = (int *)(**(code **)(**(int **)(param_1 + 4) + 8))(),
     piVar5 != (int *)0x0)) {
    while (piVar5 != &DAT_00d6fa50) {
      piVar5 = (int *)piVar5[1];
      if (piVar5 == (int *)0x0) {
        ExceptionList = local_10;
        return piVar5;
      }
    }
    piVar7 = *(int **)(param_1 + 4);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6fa50) {
          bVar4 = 1;
          goto LAB_00a0bc54;
        }
      }
      bVar4 = 0;
LAB_00a0bc54:
      piVar7 = (int *)(-(uint)bVar4 & (uint)piVar7);
    }
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    piVar5 = (int *)FUN_004648d0();
    if (local_14 != (int *)0x0) {
      piVar3 = (int *)local_14[4];
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
      local_8._0_1_ = 2;
      lpOutputString =
           (LPCSTR)FUN_004fea80("\n Depth [%f], Color [%f, %f, %f]",(double)(float)piVar3[8],
                                (double)(float)piVar3[9],(double)(float)piVar3[10],
                                (double)(float)piVar3[0xb]);
      OutputDebugStringA(lpOutputString);
      local_8._0_1_ = 1;
      piVar1 = piVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      piVar5 = (int *)*piVar1;
      *piVar1 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_14 != (int *)0x0) {
      LOCK();
      iVar2 = local_14[1] + -1;
      local_14[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        piVar5 = (int *)(**(code **)(*local_14 + 4))();
      }
    }
    local_8 = 0xffffffff;
    if (piVar7 != (int *)0x0) {
      piVar5 = piVar7 + 1;
      LOCK();
      iVar2 = *piVar5;
      *piVar5 = iVar2 + -1;
      UNLOCK();
      if (iVar2 + -1 == 0) {
        piVar5 = (int *)(**(code **)(*piVar7 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return piVar5;
}



// --- FUN_00a0bd50 @ 00a0bd50 (260 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00a0bd50(int *param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  piVar7 = param_2;
  if (param_2[2] == param_1[2]) {
    if (((int *)param_2[7] != (int *)0x0) &&
       ((**(code **)(*(int *)param_2[7] + 0x8c))(&param_2,param_2), param_2 != (int *)0x0)) {
      LOCK();
      iVar3 = param_2[1] + -1;
      param_2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*param_2 + 4))();
        return;
      }
    }
  }
  else {
    uVar6 = _DAT_00c470bc;
    for (piVar1 = (int *)param_2[3]; _DAT_00c470bc = uVar6, piVar1 != (int *)0x0;
        piVar1 = (int *)piVar1[0xc]) {
      pcVar2 = *(code **)(*piVar1 + 0x48);
      *(ushort *)(piVar1 + 2) = *(ushort *)(piVar1 + 2) & 0xfff9;
      (*pcVar2)(uVar6);
      uVar6 = _DAT_00c470bc;
    }
    for (puVar9 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6fa50) {
        bVar4 = 1;
        goto LAB_00a0be00;
      }
    }
    bVar4 = 0;
LAB_00a0be00:
    uVar10 = -(uint)bVar4 & (uint)piVar7;
    if ((uVar10 != 0) && (iVar3 = *(int *)(uVar10 + 0xbc), iVar3 != 0)) {
      if (*(int *)(iVar3 + 0x10) == *param_1) {
        iVar8 = *(int *)(uVar10 + 0x1c);
        do {
          iVar5 = iVar8;
          if (iVar5 == 0) break;
          iVar8 = *(int *)(iVar5 + 0x1c);
        } while (*(int *)(iVar3 + 0x10) != *(int *)(iVar5 + 0x1c));
        *(int *)(iVar3 + 0x10) = iVar5;
      }
      if ((char)param_1[1] != '\0') {
        FUN_00a16de0(piVar7,1,1,0x38,0);
      }
    }
  }
  return;
}



// --- FUN_00a0be60 @ 00a0be60 (355 bytes) ---

void __fastcall FUN_00a0be60(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1e31c;
  local_10 = ExceptionList;
  if (*(char *)(param_1 + 100) != '\0') {
    ExceptionList = &local_10;
    Sleep(1);
    iVar3 = FUN_00456cc0();
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 100) = 0;
      piVar2 = (int *)**(int **)(param_1 + 0x1c4);
      if (piVar2 != (int *)0x0) {
        LOCK();
        piVar2[1] = piVar2[1] + 1;
        UNLOCK();
      }
      local_8 = 0;
      FUN_00a0b830();
      FUN_00455150();
      local_8._0_1_ = 1;
      iVar3 = (**(code **)(*piVar2 + 0x5c))();
      local_8._0_1_ = 0;
      FUN_00401710();
      FUN_00455150();
      local_8._0_1_ = 2;
      iVar4 = (**(code **)(*piVar2 + 0x5c))();
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00401710();
      if ((iVar3 == 0) && (iVar4 == 0)) {
        FUN_00a0b780(piVar2);
      }
      FUN_0045b9f0();
      FUN_0045bbf0();
      FUN_0045b550(0);
      piVar1 = piVar2 + 1;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      if (*(uint *)(param_1 + 0x3c) < 0x10) {
        param_1 = param_1 + 0x28;
      }
      else {
        param_1 = *(int *)(param_1 + 0x28);
      }
      FUN_00a0c7c0(param_1);
      local_8 = 0xffffffff;
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}




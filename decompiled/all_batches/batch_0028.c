// === GrandFantasia.exe FULL DECOMPILE batch_0028.c (funcs 1081..1120 / 52225) ===

// --- FUN_00426d00 @ 00426d00 (56 bytes) ---

undefined4 __thiscall FUN_00426d00(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     ((param_1[3] == param_2[3] && (param_1[4] == param_2[4])))) {
    return 1;
  }
  return 0;
}



// --- FUN_00426d40 @ 00426d40 (231 bytes) ---

undefined1 __thiscall FUN_00426d40(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint local_c;
  int local_8;
  
  piVar2 = param_2;
  cVar3 = FUN_00459f10(param_2);
  if (cVar3 != '\0') {
    local_c = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      local_8 = 0;
      param_2 = (int *)0x0;
      do {
        piVar4 = (int *)(*(int *)(param_1 + 0x18) + (int)param_2);
        piVar1 = (int *)*piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x18))(piVar2);
        }
        piVar1 = (int *)piVar4[1];
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x18))(piVar2);
        }
        iVar5 = *(int *)(param_1 + 0x1c) + local_8;
        (**(code **)(*piVar2 + 0x20))(iVar5);
        (**(code **)(*piVar2 + 0x20))(iVar5 + 4);
        (**(code **)(*piVar2 + 0x20))(iVar5 + 8);
        (**(code **)(*piVar2 + 0x20))(iVar5 + 0xc);
        (**(code **)(*piVar2 + 0x20))(iVar5 + 0x10);
        param_2 = (int *)((int)param_2 + 0x10);
        local_8 = local_8 + 0x14;
        local_c = local_c + 1;
      } while (local_c < *(uint *)(param_1 + 0x10));
    }
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x18))(piVar2);
    }
    (**(code **)(*piVar2 + 0x20))(param_1 + 8);
    (**(code **)(*piVar2 + 0x20))(param_1 + 0x74);
    return 1;
  }
  return 0;
}



// --- FUN_00426e30 @ 00426e30 (281 bytes) ---

void __thiscall FUN_00426e30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint local_c;
  int local_8;
  
  FUN_00a77a20(param_2);
  if (*(uint *)(param_2 + 0x14) < 0xa010068) {
    piVar3 = (int *)FUN_00456430();
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0x24) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    local_c = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      local_8 = 0;
      do {
        piVar4 = (int *)FUN_00456430();
        piVar1 = (int *)(*(int *)(param_1 + 0x18) + 4 + local_8);
        piVar3 = (int *)*piVar1;
        if (piVar3 != piVar4) {
          if (piVar3 != (int *)0x0) {
            LOCK();
            iVar2 = piVar3[1] + -1;
            piVar3[1] = iVar2;
            UNLOCK();
            if (iVar2 == 0) {
              (**(code **)(*piVar3 + 4))();
            }
          }
          *piVar1 = (int)piVar4;
          if (piVar4 != (int *)0x0) {
            LOCK();
            piVar4[1] = piVar4[1] + 1;
            UNLOCK();
          }
        }
        local_8 = local_8 + 0x10;
        local_c = local_c + 1;
      } while (local_c < *(uint *)(param_1 + 0x10));
      return;
    }
  }
  else {
    piVar3 = (int *)FUN_00456430();
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(param_1 + 0x24) = piVar3;
      if (piVar3 != (int *)0x0) {
        LOCK();
        piVar3[1] = piVar3[1] + 1;
        UNLOCK();
      }
    }
    uVar5 = FUN_00456430();
    *(undefined4 *)(param_1 + 0x44) = uVar5;
  }
  return;
}



// --- FUN_00426f50 @ 00426f50 (344 bytes) ---

bool __thiscall FUN_00426f50(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint local_8;
  
  iVar2 = param_2;
  cVar3 = FUN_00459f80(param_2);
  if ((((cVar3 == '\0') || (*(int *)(param_1 + 8) != *(int *)(param_2 + 8))) ||
      (*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10))) ||
     (*(int *)(param_1 + 0x14) != *(int *)(param_2 + 0x14))) {
    return false;
  }
  iVar4 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    param_2 = 0;
    do {
      cVar3 = FUN_00426c90(*(int *)(iVar2 + 0x18) + iVar4);
      if (cVar3 == '\0') {
        return false;
      }
      cVar3 = FUN_00426d00(*(int *)(iVar2 + 0x1c) + param_2);
      if (cVar3 == '\0') {
        return false;
      }
      param_2 = param_2 + 0x14;
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0x10;
    } while (local_8 < *(uint *)(param_1 + 0x10));
  }
  if ((NAN(*(float *)(iVar2 + 0x20)) || NAN(*(float *)(param_1 + 0x20))) ==
      (*(float *)(iVar2 + 0x20) == *(float *)(param_1 + 0x20))) {
    return false;
  }
  piVar1 = *(int **)(param_1 + 0x24);
  if (piVar1 == (int *)0x0) {
LAB_00427002:
    if (*(int *)(iVar2 + 0x24) != 0) {
      return false;
    }
    if (piVar1 != (int *)0x0) goto LAB_00427010;
  }
  else {
    if (*(int *)(iVar2 + 0x24) == 0) {
      return false;
    }
    if (piVar1 == (int *)0x0) goto LAB_00427002;
LAB_00427010:
    if ((*(int *)(iVar2 + 0x24) != 0) &&
       (cVar3 = (**(code **)(*piVar1 + 0x20))(*(int *)(iVar2 + 0x24)), cVar3 == '\0')) {
      return false;
    }
  }
  if (*(int *)(param_1 + 0x28) != *(int *)(iVar2 + 0x28)) {
    return false;
  }
  if ((NAN(*(float *)(iVar2 + 0x2c)) || NAN(*(float *)(param_1 + 0x2c))) ==
      (*(float *)(iVar2 + 0x2c) == *(float *)(param_1 + 0x2c))) {
    return false;
  }
  if ((NAN(*(float *)(iVar2 + 0x30)) || NAN(*(float *)(param_1 + 0x30))) ==
      (*(float *)(iVar2 + 0x30) == *(float *)(param_1 + 0x30))) {
    return false;
  }
  if ((NAN(*(float *)(iVar2 + 0x34)) || NAN(*(float *)(param_1 + 0x34))) ==
      (*(float *)(iVar2 + 0x34) == *(float *)(param_1 + 0x34))) {
    return false;
  }
  iVar4 = *(int *)(param_1 + 0x44);
  if (iVar4 == 0) {
LAB_00427063:
    if (*(int *)(iVar2 + 0x44) != 0) {
      return false;
    }
    if (iVar4 == 0) goto LAB_00427083;
  }
  else {
    if (*(int *)(iVar2 + 0x44) == 0) {
      return false;
    }
    if (iVar4 == 0) goto LAB_00427063;
  }
  if ((*(int *)(iVar2 + 0x44) != 0) &&
     (cVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x20))(*(int *)(iVar2 + 0x44)),
     cVar3 == '\0')) {
    return false;
  }
LAB_00427083:
  if (*(int *)(param_1 + 0x74) != *(int *)(iVar2 + 0x74)) {
    return false;
  }
  return *(int *)(param_1 + 0x7c) == *(int *)(iVar2 + 0x7c);
}



// --- FUN_004270b0 @ 004270b0 (102 bytes) ---

void __fastcall FUN_004270b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *param_1 = 0;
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
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = DAT_00c49a04;
    return;
  }
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = DAT_00c49a04;
  return;
}



// --- FUN_00427120 @ 00427120 (298 bytes) ---

void __fastcall FUN_00427120(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = param_1[3];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = param_1[2];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = param_1[1];
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = *param_1;
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00427250 @ 00427250 (113 bytes) ---

uint * FUN_00427250(uint *param_1,int param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  undefined *puVar4;
  
  if (*(uint *)(param_2 + 0x164) <= param_3) {
    *param_1 = 0;
    return param_1;
  }
  piVar1 = *(int **)(*(int *)(param_2 + 0x15c) + param_3 * 4);
  if (piVar1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    for (puVar4 = (undefined *)(**(code **)(*piVar1 + 8))(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d6f76c) {
        bVar2 = 1;
        goto LAB_004272a0;
      }
    }
    bVar2 = 0;
LAB_004272a0:
    uVar3 = -(uint)bVar2 & (uint)piVar1;
  }
  *param_1 = uVar3;
  if (uVar3 != 0) {
    LOCK();
    *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 1;
    UNLOCK();
  }
  return param_1;
}



// --- FUN_004272d0 @ 004272d0 (121 bytes) ---

int * __thiscall FUN_004272d0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + param_3 * 0x10);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  FUN_004270b0();
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  FUN_00413170(0);
  return param_2;
}



// --- FUN_00427350 @ 00427350 (209 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_00427350(int param_1,int *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  bool bVar8;
  float10 fVar9;
  float local_c;
  
  local_c = *(float *)(param_1 + 0x30);
  fVar9 = (float10)FUN_00426970(*(float *)(param_1 + 0x5c) + param_3,0);
  bVar8 = *(int *)(param_1 + 0x28) == 0;
  fVar1 = (float)fVar9;
  iVar3 = *(int *)(param_1 + 0x24);
  bVar5 = false;
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar3 + 0xc);
    iVar3 = *(int *)(iVar3 + 0x10);
    uVar7 = 0;
    if (uVar4 != 0) {
      do {
        cVar6 = (**(code **)(*param_2 + 8))(iVar3 + 4 + uVar7 * 8);
        if (cVar6 != '\0') {
          fVar2 = *(float *)(iVar3 + uVar7 * 8);
          fVar9 = (float10)fVar2;
          bVar5 = true;
          if ((float10)fVar1 < fVar9 != ((float10)fVar1 == fVar9)) goto LAB_0042740f;
          if (bVar8) {
            bVar8 = false;
            local_c = fVar2;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
      if (bVar5) {
        if (*(int *)(param_1 + 0x28) == 0) {
          return ((((float10)*(float *)(param_1 + 0x34) - (float10)*(float *)(param_1 + 0x30)) +
                  (float10)local_c) - (float10)fVar1) / (float10)*(float *)(param_1 + 0x2c) +
                 (float10)param_3;
        }
        fVar9 = (float10)local_c;
LAB_0042740f:
        return (fVar9 - (float10)fVar1) / (float10)*(float *)(param_1 + 0x2c) + (float10)param_3;
      }
    }
  }
  return (float10)_DAT_00c470bc;
}



// --- FUN_00427430 @ 00427430 (111 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00427430(int *param_1)

{
  float10 fVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*param_1 == 0) {
    return (float10)_DAT_00c470bc;
  }
  local_10 = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  local_c = 0;
  local_8 = 0;
  local_14 = &PTR_FUN_00c46efc;
  FUN_00413100(param_1);
  fVar1 = (float10)FUN_00426670(&local_14);
  FUN_00413530();
  return (float10)(float)fVar1;
}



// --- FUN_004274a0 @ 004274a0 (427 bytes) ---

undefined4 __thiscall FUN_004274a0(int param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  DWORD DVar5;
  ushort uVar6;
  int *piVar7;
  int iVar8;
  DWORD DVar9;
  DWORD DVar10;
  int iVar11;
  int iVar12;
  uint local_18;
  int local_c;
  int local_8;
  
  piVar7 = (int *)FUN_0045ad70(&DAT_00d6f6e8);
  if (piVar7 != (int *)0x0) {
    LOCK();
    piVar7[1] = piVar7[1] + 1;
    UNLOCK();
    iVar8 = FUN_00455150("NiTransformController");
    local_18 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      local_c = 0;
      local_8 = 0;
      do {
        iVar11 = *(int *)(param_1 + 0x1c) + local_8;
        if (*(int *)(iVar11 + 8) == iVar8) {
          iVar12 = *(int *)(param_1 + 0x18) + local_c;
          piVar3 = *(int **)(iVar12 + 4);
          if (piVar3 != (int *)0x0) {
            LOCK();
            iVar4 = piVar3[1] + -1;
            piVar3[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar3 + 4))();
            }
            *(undefined4 *)(iVar12 + 4) = 0;
          }
          *(undefined4 *)(iVar12 + 8) = 0;
          iVar11 = (**(code **)(*param_3 + 0x48))(iVar11);
          if (((iVar11 != 0) &&
              ((*(int *)(param_1 + 0x78) != iVar11 ||
               (*(char *)(*(int *)(param_1 + 0x44) + 0x58) == '\0')))) &&
             ((uVar6 = FUN_004265e0(iVar11), uVar6 != DAT_00c495d8 ||
              (uVar6 = FUN_00426620(iVar11), uVar6 != DAT_00c495d8)))) {
            FUN_0045c950(piVar7);
            iVar11 = piVar7[0xd] + (uint)uVar6 * 0x30;
            *(int *)(iVar12 + 8) = iVar11;
            pbVar1 = (byte *)(iVar11 + 0xc);
            *pbVar1 = *pbVar1 | 1;
          }
        }
        local_8 = local_8 + 0x14;
        local_c = local_c + 0x10;
        local_18 = local_18 + 1;
      } while (local_18 < *(uint *)(param_1 + 0x10));
    }
    if (*(char *)(param_1 + 0xc) != '\x7f') {
      FUN_00426880(*(char *)(param_1 + 0xc));
    }
    if (iVar8 != 0) {
      piVar3 = (int *)(iVar8 + -8);
      uVar2 = *(undefined2 *)(iVar8 + -2);
      LOCK();
      iVar11 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar11 == 2) {
        DVar9 = GetCurrentThreadId();
        do {
          DVar10 = 0;
          LOCK();
          DVar5 = DVar9;
          if (DAT_00d5a270 != 0) {
            DVar10 = DAT_00d5a270;
            DVar5 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar5;
          UNLOCK();
        } while (DVar10 != 0);
        FUN_00455030(iVar8,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    LOCK();
    iVar8 = piVar7[1] + -1;
    piVar7[1] = iVar8;
    UNLOCK();
    if (iVar8 == 0) {
      (**(code **)(*piVar7 + 4))();
    }
    return 1;
  }
  return 0;
}



// --- FUN_00427660 @ 00427660 (210 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00427660(int param_1,undefined4 param_2,char param_3,undefined4 param_4,float param_5,
            int param_6,char param_7)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if (param_6 != 0) {
    iVar2 = *(int *)(param_6 + 0x6c);
    if (iVar2 != 0) {
      if (iVar2 == param_1) {
        return 0;
      }
      cVar4 = FUN_00426590(iVar2);
      if (cVar4 == '\0') {
        return 0;
      }
    }
    cVar4 = FUN_00426a60(param_6);
    if (cVar4 == '\0') {
      return 0;
    }
    *(int *)(param_1 + 0x6c) = param_6;
  }
  FUN_00426880(param_2);
  *(undefined4 *)(param_1 + 0x20) = param_4;
  uVar3 = _DAT_00c470bc;
  if (param_5 <= 0.0) {
    *(undefined4 *)(param_1 + 0x48) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x60) = _DAT_00c470bc;
    *(float *)(param_1 + 100) = param_5;
    *(uint *)(param_1 + 0x48) = (-(uint)(param_7 != '\0') & 3) + 2;
  }
  if (param_3 != '\0') {
    *(undefined4 *)(param_1 + 0x5c) = uVar3;
  }
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  uVar1 = *(ushort *)(param_1 + 0x56);
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x50) + uVar5 * 4) + 4))
                (param_1,*(undefined4 *)(param_1 + 0x48));
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  return 1;
}



// --- FUN_00427740 @ 00427740 (162 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00427740(int param_1,float param_2,char param_3)

{
  ushort uVar1;
  float fVar2;
  uint uVar3;
  
  fVar2 = _DAT_00c470bc;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    if (param_2 <= 0.0) {
      if ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x38))) ==
          (_DAT_00c470bc == *(float *)(param_1 + 0x38))) {
        *(float *)(param_1 + 0x5c) =
             (*(float *)(param_1 + 0x3c) / *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x38))
             + *(float *)(param_1 + 0x5c);
      }
      *(float *)(param_1 + 0x68) = fVar2;
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      FUN_00426900();
    }
    else {
      *(float *)(param_1 + 0x60) = _DAT_00c470bc;
      *(float *)(param_1 + 100) = param_2;
      *(uint *)(param_1 + 0x48) = (param_3 != '\0') + 3;
    }
    uVar1 = *(ushort *)(param_1 + 0x56);
    if (uVar1 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x50) + uVar3 * 4) + 4))
                  (param_1,*(undefined4 *)(param_1 + 0x48));
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_004277f0 @ 004277f0 (216 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_004277f0(int param_1,int param_2,float param_3,float param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  
  FUN_00427740(0,1);
  if (param_3 <= 0.0) {
    param_3 = _DAT_00c476dc;
  }
  uVar3 = 0;
  *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x40) / *(float *)(param_1 + 0x2c);
  *(float *)(param_2 + 0x68) = param_4 / *(float *)(param_2 + 0x2c);
  if (*(int *)(param_1 + 0x48) == 0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    FUN_00426880(param_5);
    uVar1 = *(ushort *)(param_1 + 0x56);
    *(undefined4 *)(param_1 + 0x20) = param_6;
    *(undefined4 *)(param_1 + 0x38) = _DAT_00c470bc;
    *(undefined4 *)(param_1 + 0x48) = 1;
    if (uVar1 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x50) + uVar3 * 4) + 4))
                  (param_1,*(undefined4 *)(param_1 + 0x48));
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
    cVar2 = FUN_00427660(param_5,0,param_7,param_3,param_8,1);
    if (cVar2 != '\0') {
      FUN_00427740(param_3,1);
      return 1;
    }
  }
  return 0;
}



// --- FUN_004278d0 @ 004278d0 (220 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_004278d0(int param_1,int param_2,float param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  
  FUN_00427740(0,1);
  cVar3 = FUN_00427660(param_4,0,param_5,param_3,param_2,1);
  if ((cVar3 != '\0') && (*(int *)(param_2 + 0x48) == 0)) {
    *(undefined4 *)(param_2 + 0x6c) = 0;
    FUN_00426880(param_4);
    *(undefined4 *)(param_2 + 0x20) = param_6;
    uVar2 = _DAT_00c470bc;
    if (param_3 <= 0.0) {
      *(undefined4 *)(param_2 + 0x48) = 1;
    }
    else {
      *(undefined4 *)(param_2 + 0x60) = _DAT_00c470bc;
      *(undefined4 *)(param_2 + 0x48) = 5;
      *(float *)(param_2 + 100) = param_3;
    }
    uVar1 = *(ushort *)(param_2 + 0x56);
    *(undefined4 *)(param_2 + 0x5c) = uVar2;
    uVar4 = 0;
    *(undefined4 *)(param_2 + 0x38) = uVar2;
    if (uVar1 != 0) {
      do {
        (**(code **)(**(int **)(*(int *)(param_2 + 0x50) + uVar4 * 4) + 4))
                  (param_2,*(undefined4 *)(param_2 + 0x48));
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
    *(undefined4 *)(param_1 + 0x48) = 6;
    return 1;
  }
  return 0;
}



// --- FUN_004279b0 @ 004279b0 (620 bytes) ---

float10 __thiscall FUN_004279b0(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float *local_1c;
  float *local_18;
  float *local_14;
  float *local_c;
  
  fVar16 = (float10)FUN_00426970(param_3,0);
  fVar1 = (float)fVar16;
  iVar7 = *(int *)(*(int *)(param_2 + 0x24) + 0xc);
  pfVar12 = *(float **)(*(int *)(param_2 + 0x24) + 0x10);
  local_1c = (float *)0x0;
  pfVar11 = (float *)0x0;
  local_14 = (float *)0x0;
  local_c = (float *)0x0;
  pfVar9 = local_14;
  for (; local_14 = pfVar9, iVar7 != 0; iVar7 = iVar7 + -1) {
    if ((char *)pfVar12[1] != (char *)0x0) {
      iVar5 = _strncmp((char *)pfVar12[1],"morph:",6);
      if (iVar5 == 0) {
        if (pfVar11 == (float *)0x0) {
          pfVar11 = pfVar12;
        }
        fVar16 = (float10)fVar1;
        local_1c = pfVar12;
        local_14 = pfVar12;
        if ((fVar16 <= (float10)*pfVar12) && (local_14 = pfVar9, local_c == (float *)0x0)) {
          local_c = pfVar12;
        }
      }
      else {
        fVar16 = (float10)fVar1;
      }
    }
    pfVar12 = pfVar12 + 2;
    pfVar9 = local_14;
  }
  fVar18 = (float10)1;
  bVar4 = false;
  if (local_c == (float *)0x0) {
    if ((pfVar9 != (float *)0x0) && (pfVar11 != (float *)0x0)) {
      bVar4 = true;
      fVar18 = (fVar16 - (float10)*pfVar9) /
               ((((float10)*(float *)(param_2 + 0x34) - (float10)*(float *)(param_2 + 0x30)) +
                (float10)*pfVar11) - (float10)*pfVar9);
      local_c = pfVar11;
      goto LAB_00427aaa;
    }
  }
  else if (pfVar9 != (float *)0x0) {
    fVar18 = (fVar16 - (float10)*pfVar9) / ((float10)*local_c - (float10)*pfVar9);
    goto LAB_00427aaa;
  }
  if ((local_1c != (float *)0x0) && (local_c != (float *)0x0)) {
    fVar18 = ((float10)*(float *)(param_2 + 0x30) - (float10)*(float *)(param_2 + 0x34)) +
             (float10)*local_1c;
    fVar18 = (fVar16 - fVar18) / ((float10)*local_c - fVar18);
    local_14 = local_1c;
  }
LAB_00427aaa:
  bVar14 = local_14 == (float *)0x0;
  uVar3 = *(uint *)(*(int *)(param_1 + 0x24) + 0xc);
  pfVar12 = *(float **)(*(int *)(param_1 + 0x24) + 0x10);
  bVar15 = local_c == (float *)0x0;
  uVar10 = 0;
  local_1c = (float *)0x0;
  local_18 = (float *)0x0;
  pfVar11 = (float *)0x0;
  pfVar9 = (float *)0x0;
  if (uVar3 != 0) {
    do {
      if (bVar14) {
        pfVar11 = local_18;
        pfVar9 = local_1c;
        if (bVar15) break;
LAB_00427b2d:
        pbVar8 = (byte *)local_c[1];
        pbVar6 = (byte *)pfVar12[1];
        do {
          bVar2 = *pbVar6;
          bVar13 = bVar2 < *pbVar8;
          if (bVar2 != *pbVar8) {
LAB_00427b56:
            iVar7 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_00427b5b;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar13 = bVar2 < pbVar8[1];
          if (bVar2 != pbVar8[1]) goto LAB_00427b56;
          pbVar6 = pbVar6 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00427b5b:
        if (iVar7 == 0) {
          bVar15 = true;
          local_18 = pfVar12;
        }
      }
      else {
        pbVar8 = (byte *)local_14[1];
        pbVar6 = (byte *)pfVar12[1];
        do {
          bVar2 = *pbVar6;
          bVar13 = bVar2 < *pbVar8;
          if (bVar2 != *pbVar8) {
LAB_00427b17:
            iVar7 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_00427b1c;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar6[1];
          bVar13 = bVar2 < pbVar8[1];
          if (bVar2 != pbVar8[1]) goto LAB_00427b17;
          pbVar6 = pbVar6 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar2 != 0);
        iVar7 = 0;
LAB_00427b1c:
        if (iVar7 == 0) {
          bVar14 = true;
          local_1c = pfVar12;
        }
        if (!bVar15) goto LAB_00427b2d;
      }
      uVar10 = uVar10 + 1;
      pfVar12 = pfVar12 + 2;
      pfVar11 = local_18;
      pfVar9 = local_1c;
    } while (uVar10 < uVar3);
  }
  fVar16 = (float10)0;
  fVar17 = fVar16;
  if (pfVar9 == pfVar11) {
    if (pfVar11 != (float *)0x0) {
      fVar17 = (float10)*pfVar9;
    }
    if (pfVar9 != (float *)0x0) {
      fVar16 = (float10)*pfVar11;
    }
    if (bVar4) {
      fVar16 = ((float10)*(float *)(param_1 + 0x34) - (float10)*(float *)(param_1 + 0x30)) + fVar16;
    }
    else {
      fVar17 = fVar17 - ((float10)*(float *)(param_1 + 0x34) - (float10)*(float *)(param_1 + 0x30));
    }
  }
  else {
    if (pfVar11 != (float *)0x0) {
      fVar16 = (float10)*pfVar11;
    }
    if (pfVar9 != (float *)0x0) {
      fVar17 = (float10)*pfVar9;
    }
    if (fVar16 < fVar17 != (NAN(fVar16) || NAN(fVar17))) {
      fVar16 = ((float10)*(float *)(param_1 + 0x34) - (float10)*(float *)(param_1 + 0x30)) + fVar16;
    }
  }
  fVar17 = fVar17 + (fVar16 - fVar17) * fVar18;
  if (fVar17 < (float10)*(float *)(param_1 + 0x30) !=
      (NAN(fVar17) || NAN((float10)*(float *)(param_1 + 0x30)))) {
    return ((float10)*(float *)(param_1 + 0x34) - (float10)*(float *)(param_1 + 0x30)) + fVar17;
  }
  if ((float10)*(float *)(param_1 + 0x34) < fVar17) {
    fVar17 = fVar17 - ((float10)*(float *)(param_1 + 0x34) - (float10)*(float *)(param_1 + 0x30));
  }
  return fVar17;
}



// --- FUN_00427c20 @ 00427c20 (261 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00427c20(int param_1,float param_2,float param_3,undefined4 param_4)

{
  float *pfVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint local_8;
  
  uVar5 = _DAT_00c470bc;
  iVar6 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0x18) + 8 + iVar6);
      iVar7 = *(int *)(param_1 + 0x18) + iVar6;
      if ((iVar4 != 0) && (bVar3 = *(byte *)(iVar7 + 0xc), bVar3 != DAT_00c49a04)) {
        if (((*(char *)(iVar4 + 0xe) != '\x01') || (bVar3 != *(byte *)(iVar4 + 0xf))) &&
           (pfVar1 = (float *)(*(int *)(iVar4 + 0x14) + 4 + (uint)bVar3 * 0x18), fVar2 = *pfVar1,
           (NAN(param_2) || NAN(fVar2)) == (param_2 == fVar2))) {
          *pfVar1 = param_2;
          *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 4;
          *(undefined4 *)(iVar4 + 0x24) = uVar5;
          *(undefined4 *)(iVar4 + 0x28) = uVar5;
          *(undefined4 *)(iVar4 + 0x2c) = uVar5;
        }
        iVar4 = *(int *)(iVar7 + 8);
        if (((*(char *)(iVar4 + 0xe) != '\x01') ||
            (*(byte *)(iVar7 + 0xc) != *(byte *)(iVar4 + 0xf))) &&
           (pfVar1 = (float *)(*(int *)(iVar4 + 0x14) + 0x10 + (uint)*(byte *)(iVar7 + 0xc) * 0x18),
           fVar2 = *pfVar1, (NAN(param_3) || NAN(fVar2)) == (param_3 == fVar2))) {
          *pfVar1 = param_3;
          *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 4;
          *(undefined4 *)(iVar4 + 0x24) = uVar5;
          *(undefined4 *)(iVar4 + 0x28) = uVar5;
          *(undefined4 *)(iVar4 + 0x2c) = uVar5;
        }
        iVar4 = *(int *)(iVar7 + 8);
        if ((*(char *)(iVar4 + 0xe) == '\x01') && (*(byte *)(iVar7 + 0xc) == *(byte *)(iVar4 + 0xf))
           ) {
          *(undefined4 *)(iVar4 + 0x20) = param_4;
        }
        else {
          *(undefined4 *)(*(int *)(iVar4 + 0x14) + 0x14 + (uint)*(byte *)(iVar7 + 0xc) * 0x18) =
               param_4;
        }
      }
      local_8 = local_8 + 1;
      iVar6 = iVar6 + 0x10;
    } while (local_8 < *(uint *)(param_1 + 0x10));
  }
  return;
}



// --- FUN_00427d30 @ 00427d30 (690 bytes) ---

void __thiscall FUN_00427d30(uint param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint local_10;
  
  FUN_0045a0e0(param_2);
  iVar6 = 0;
  for (puVar5 = *(undefined4 **)(*(int *)(*param_2 + 8) + (param_1 % *(uint *)(*param_2 + 4)) * 4);
      puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
    if (param_1 == puVar5[1]) {
      iVar6 = puVar5[2];
      break;
    }
  }
  local_10 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar7 = 0;
    do {
      puVar4 = (uint *)(*(int *)(param_1 + 0x18) + iVar7);
      if (*puVar4 != 0) {
        if (*(int *)(param_1 + 0x44) == 0) {
          (**(code **)(*(int *)*puVar4 + 0x2c))(param_2);
          piVar8 = *(int **)(iVar7 + 4 + *(int *)(param_1 + 0x18));
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 0x2c))(param_2);
          }
        }
        else {
          if (*(int *)(param_1 + 0x48) == 0) {
            (**(code **)(*(int *)*puVar4 + 0x2c))(param_2);
          }
          else {
            for (puVar5 = *(undefined4 **)
                           (*(int *)(*param_2 + 8) + (*puVar4 % *(uint *)(*param_2 + 4)) * 4);
                puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
              if (*puVar4 == puVar5[1]) {
                FUN_0045c950(puVar5[2]);
                goto LAB_00427e04;
              }
            }
            FUN_0047b4c0(puVar4);
          }
LAB_00427e04:
          uVar2 = *(uint *)(iVar7 + 4 + *(int *)(param_1 + 0x18));
          piVar8 = (int *)(iVar7 + 4 + *(int *)(param_1 + 0x18));
          for (puVar5 = *(undefined4 **)
                         (*(int *)(*param_2 + 8) + (uVar2 % *(uint *)(*param_2 + 4)) * 4);
              puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
            if (uVar2 == puVar5[1]) {
              piVar8 = (int *)puVar5[2];
              piVar1 = *(int **)(iVar7 + 4 + *(int *)(iVar6 + 0x18));
              puVar5 = (undefined4 *)(iVar7 + 4 + *(int *)(iVar6 + 0x18));
              if (piVar1 == piVar8) goto LAB_00427e71;
              if (piVar1 != (int *)0x0) {
                LOCK();
                iVar3 = piVar1[1] + -1;
                piVar1[1] = iVar3;
                UNLOCK();
                if (iVar3 == 0) {
                  (**(code **)(*piVar1 + 4))();
                }
              }
              goto LAB_00427e5f;
            }
          }
          piVar1 = *(int **)(iVar7 + 4 + *(int *)(iVar6 + 0x18));
          puVar5 = (undefined4 *)(iVar7 + 4 + *(int *)(iVar6 + 0x18));
          if (piVar1 != (int *)*piVar8) {
            if (piVar1 != (int *)0x0) {
              LOCK();
              iVar3 = piVar1[1] + -1;
              piVar1[1] = iVar3;
              UNLOCK();
              if (iVar3 == 0) {
                (**(code **)(*piVar1 + 4))();
              }
            }
            piVar8 = (int *)*piVar8;
LAB_00427e5f:
            *puVar5 = piVar8;
            if (piVar8 != (int *)0x0) {
              LOCK();
              piVar8[1] = piVar8[1] + 1;
              UNLOCK();
            }
          }
LAB_00427e71:
          uVar2 = *(uint *)(iVar7 + 8 + *(int *)(param_1 + 0x18));
          for (puVar5 = *(undefined4 **)
                         (*(int *)(*param_2 + 8) + (uVar2 % *(uint *)(*param_2 + 4)) * 4);
              puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
            if (uVar2 == puVar5[1]) {
              *(undefined4 *)(iVar7 + 8 + *(int *)(iVar6 + 0x18)) = puVar5[2];
              goto LAB_00427eb0;
            }
          }
          *(uint *)(iVar7 + 8 + *(int *)(iVar6 + 0x18)) = uVar2;
        }
      }
LAB_00427eb0:
      local_10 = local_10 + 1;
      iVar7 = iVar7 + 0x10;
    } while (local_10 < *(uint *)(param_1 + 0x10));
  }
  uVar2 = *(uint *)(param_1 + 0x44);
  for (puVar5 = *(undefined4 **)(*(int *)(*param_2 + 8) + (uVar2 % *(uint *)(*param_2 + 4)) * 4);
      puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
    if (uVar2 == puVar5[1]) {
      *(undefined4 *)(iVar6 + 0x44) = puVar5[2];
      goto LAB_00427ef5;
    }
  }
  *(uint *)(iVar6 + 0x44) = uVar2;
LAB_00427ef5:
  uVar2 = *(uint *)(param_1 + 0x6c);
  puVar5 = *(undefined4 **)(*(int *)(*param_2 + 8) + (uVar2 % *(uint *)(*param_2 + 4)) * 4);
  do {
    if (puVar5 == (undefined4 *)0x0) {
      *(uint *)(iVar6 + 0x6c) = uVar2;
LAB_00427f25:
      uVar2 = *(uint *)(param_1 + 0x78);
      puVar5 = *(undefined4 **)(*(int *)(*param_2 + 8) + (uVar2 % *(uint *)(*param_2 + 4)) * 4);
      while( true ) {
        if (puVar5 == (undefined4 *)0x0) {
          *(uint *)(iVar6 + 0x78) = uVar2;
          return;
        }
        if (uVar2 == puVar5[1]) break;
        puVar5 = (undefined4 *)*puVar5;
      }
      *(undefined4 *)(iVar6 + 0x78) = puVar5[2];
      return;
    }
    if (uVar2 == puVar5[1]) {
      *(undefined4 *)(iVar6 + 0x6c) = puVar5[2];
      goto LAB_00427f25;
    }
    puVar5 = (undefined4 *)*puVar5;
  } while( true );
}



// --- FUN_00427ff0 @ 00427ff0 (188 bytes) ---

int * __thiscall FUN_00427ff0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *local_8;
  
  iVar2 = param_2;
  local_8 = param_1;
  piVar4 = (int *)FUN_00457190();
  piVar6 = (int *)*param_1;
  if (piVar6 != piVar4) {
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar3 = piVar6[1] + -1;
      piVar6[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    *param_1 = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = (int *)FUN_00457190();
  piVar4 = (int *)param_1[1];
  piVar6 = piVar5;
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      piVar1 = piVar4 + 1;
      LOCK();
      iVar3 = *piVar1;
      piVar6 = (int *)*piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        piVar6 = (int *)(**(code **)(*piVar4 + 4))();
      }
    }
    param_1[1] = (int)piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  if (*(uint *)(iVar2 + 0x14) < 0xa01006f) {
    FUN_00457190();
    iVar2 = *(int *)(iVar2 + 0x188);
    local_8 = (int *)0x2;
    piVar6 = (int *)(**(code **)(iVar2 + 8))(iVar2,&param_2,2,&local_8,1);
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + (int)piVar6;
  }
  return piVar6;
}



// --- FUN_004280b0 @ 004280b0 (394 bytes) ---

void __thiscall FUN_004280b0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  if (*(uint *)(param_2 + 0x14) < 0xa010071) {
    FUN_004579a0(param_1);
    FUN_004579a0(param_1 + 1);
    FUN_004579a0(param_1 + 2);
    FUN_004579a0(param_1 + 3);
    FUN_004579a0(param_1 + 4);
    return;
  }
  if (*(uint *)(param_2 + 0x14) < 0x14010001) {
    uVar2 = FUN_00457190();
    *param_3 = uVar2;
    iVar4 = *(int *)(iVar1 + 0x188);
    param_2 = 0;
    local_8 = 0;
    local_c = 0;
    local_10 = 0;
    local_14 = 0;
    param_3 = (undefined4 *)0x4;
    iVar3 = (**(code **)(iVar4 + 8))(iVar4,&param_2,4,&param_3,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
    iVar4 = *(int *)(iVar1 + 0x188);
    param_3 = (undefined4 *)0x4;
    iVar3 = (**(code **)(iVar4 + 8))(iVar4,&local_8,4,&param_3,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
    iVar4 = *(int *)(iVar1 + 0x188);
    param_3 = (undefined4 *)0x4;
    iVar3 = (**(code **)(iVar4 + 8))(iVar4,&local_c,4,&param_3,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
    iVar4 = *(int *)(iVar1 + 0x188);
    param_3 = (undefined4 *)0x4;
    iVar3 = (**(code **)(iVar4 + 8))(iVar4,&local_10,4,&param_3,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar3;
    iVar1 = *(int *)(iVar1 + 0x188);
    param_3 = (undefined4 *)0x4;
    iVar4 = (**(code **)(iVar1 + 8))(iVar1,&local_14,4,&param_3,1);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar4;
    *param_1 = param_2;
    param_1[1] = local_8;
    param_1[2] = local_c;
    param_1[3] = local_10;
    param_1[4] = local_14;
    return;
  }
  FUN_00457930(param_1);
  FUN_00457930(param_1 + 1);
  FUN_00457930(param_1 + 2);
  FUN_00457930(param_1 + 3);
  FUN_00457930(param_1 + 4);
  return;
}



// --- FUN_00428240 @ 00428240 (327 bytes) ---

void __thiscall FUN_00428240(int *param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  iVar3 = *param_1;
  iVar4 = param_1[2];
  iVar5 = param_1[1];
  iVar6 = param_1[3];
  iVar7 = param_1[4];
  local_8 = 0;
  _memcpy_s(param_1,4,&local_8,4);
  _memcpy_s(param_1 + 1,4,&local_8,4);
  _memcpy_s(param_1 + 2,4,&local_8,4);
  _memcpy_s(param_1 + 3,4,&local_8,4);
  _memcpy_s(param_1 + 4,4,&local_8,4);
  if (iVar3 != -1) {
    FUN_00413170(*(int *)(param_2 + 8) + iVar3);
  }
  if (iVar5 != -1) {
    FUN_00413170(*(int *)(param_2 + 8) + iVar5);
  }
  if (iVar4 != -1) {
    FUN_00413170(*(int *)(param_2 + 8) + iVar4);
  }
  if (iVar6 != -1) {
    FUN_00413170(*(int *)(param_2 + 8) + iVar6);
  }
  if (iVar7 != -1) {
    FUN_00413170(*(int *)(param_2 + 8) + iVar7);
  }
  iVar3 = local_8;
  if (local_8 != 0) {
    uVar2 = *(undefined2 *)(local_8 + -2);
    piVar1 = (int *)(local_8 + -8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00428390 @ 00428390 (488 bytes) ---

void __thiscall FUN_00428390(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint local_c;
  int local_8;
  
  piVar1 = param_2;
  FUN_00a77a20(param_2);
  FUN_004569c0(param_1 + 8);
  iVar4 = piVar1[99];
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,param_1 + 0x10,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  iVar4 = piVar1[99];
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,param_1 + 0x14,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  local_c = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    local_8 = 0;
    param_2 = (int *)0x0;
    do {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x18) + (int)param_2);
      (**(code **)(*piVar1 + 0x30))(*puVar3);
      (**(code **)(*piVar1 + 0x30))(puVar3[1]);
      iVar4 = *(int *)(param_1 + 0x1c) + local_8;
      FUN_004569c0(iVar4);
      FUN_004569c0(iVar4 + 4);
      FUN_004569c0(iVar4 + 8);
      FUN_004569c0(iVar4 + 0xc);
      FUN_004569c0(iVar4 + 0x10);
      param_2 = (int *)((int)param_2 + 0x10);
      local_8 = local_8 + 0x14;
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0x10));
  }
  iVar4 = piVar1[99];
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,param_1 + 0x20,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_1 + 0x24));
  iVar4 = piVar1[99];
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,param_1 + 0x28,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  iVar4 = piVar1[99];
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,param_1 + 0x2c,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  iVar4 = piVar1[99];
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,param_1 + 0x30,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  iVar4 = piVar1[99];
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,param_1 + 0x34,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  (**(code **)(*piVar1 + 0x30))(*(undefined4 *)(param_1 + 0x44));
  FUN_004569c0(param_1 + 0x74);
  iVar4 = piVar1[99];
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar4 + 0xc))(iVar4,param_1 + 0x7c,4,&param_2,1);
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  return;
}



// --- FUN_00428580 @ 00428580 (1319 bytes) ---

uint * __thiscall FUN_00428580(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  DWORD DVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  DWORD DVar9;
  DWORD DVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int local_14;
  uint local_10;
  uint *local_c;
  int local_8;
  
  iVar4 = param_2;
  FUN_0045a1c0(param_2);
  if (*(uint *)(iVar4 + 0x14) < 0xa010068) {
    FUN_004579a0(param_1 + 8);
    FUN_004579a0(param_1 + 0x74);
    FUN_00457120();
    iVar4 = *(int *)(iVar4 + 0x188);
    param_2 = 4;
    iVar6 = (**(code **)(iVar4 + 8))(iVar4,param_1 + 0x10,4,&param_2,1);
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar6;
    uVar14 = *(uint *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = 0xc;
    uVar13 = -(uint)((int)((ulonglong)uVar14 * 0x10 >> 0x20) != 0) |
             (uint)((ulonglong)uVar14 * 0x10);
    puVar7 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar13) | uVar13 + 4);
    if (puVar7 == (uint *)0x0) {
      puVar7 = (uint *)0x0;
    }
    else {
      *puVar7 = uVar14;
      puVar7 = puVar7 + 1;
      puVar8 = puVar7;
      while (uVar14 = uVar14 - 1, -1 < (int)uVar14) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *(undefined1 *)(puVar8 + 3) = DAT_00c49a04;
        puVar8 = puVar8 + 4;
      }
    }
    uVar14 = *(uint *)(param_1 + 0x10);
    *(uint **)(param_1 + 0x18) = puVar7;
    uVar13 = -(uint)((int)((ulonglong)uVar14 * 0x14 >> 0x20) != 0) |
             (uint)((ulonglong)uVar14 * 0x14);
    puVar7 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar13) | uVar13 + 4);
    if (puVar7 == (uint *)0x0) {
      puVar7 = (uint *)0x0;
    }
    else {
      *puVar7 = uVar14;
      puVar7 = puVar7 + 1;
      puVar8 = puVar7;
      while (uVar14 = uVar14 - 1, -1 < (int)uVar14) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8 = puVar8 + 5;
      }
    }
    *(uint **)(param_1 + 0x1c) = puVar7;
    local_c = (uint *)0x0;
    if (*(int *)(param_1 + 0x10) != 0) {
      local_8 = 0;
      do {
        param_2 = 0;
        FUN_004579a0(&param_2);
        FUN_00413100(&param_2);
        FUN_00457120();
        local_14 = param_2;
        if (param_2 != 0) {
          piVar1 = (int *)(param_2 + -8);
          local_10 = (uint)*(ushort *)(param_2 + -2);
          LOCK();
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 == 2) {
            DVar9 = GetCurrentThreadId();
            do {
              DVar10 = 0;
              LOCK();
              DVar5 = DVar9;
              if (DAT_00d5a270 != 0) {
                DVar10 = DAT_00d5a270;
                DVar5 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar5;
              UNLOCK();
            } while (DVar10 != 0);
            FUN_00455030(local_14,local_10);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        local_8 = local_8 + 0x14;
        local_c = (uint *)((int)local_c + 1);
      } while (local_c < *(uint **)(param_1 + 0x10));
      return local_c;
    }
  }
  else {
    if (*(uint *)(iVar4 + 0x14) < 0x14010001) {
      FUN_004579a0(param_1 + 8);
    }
    else {
      FUN_00457930(param_1 + 8);
    }
    iVar6 = *(int *)(iVar4 + 0x188);
    param_2 = 4;
    iVar11 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x10,4,&param_2,1);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar11;
    iVar6 = *(int *)(iVar4 + 0x188);
    param_2 = 4;
    iVar11 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x14,4,&param_2,1);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar11;
    uVar14 = *(uint *)(param_1 + 0x10);
    uVar13 = -(uint)((int)((ulonglong)uVar14 * 0x10 >> 0x20) != 0) |
             (uint)((ulonglong)uVar14 * 0x10);
    puVar7 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar13) | uVar13 + 4);
    if (puVar7 == (uint *)0x0) {
      puVar7 = (uint *)0x0;
    }
    else {
      *puVar7 = uVar14;
      puVar7 = puVar7 + 1;
      puVar8 = puVar7;
      while (uVar14 = uVar14 - 1, -1 < (int)uVar14) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        *(undefined1 *)(puVar8 + 3) = DAT_00c49a04;
        puVar8 = puVar8 + 4;
      }
    }
    uVar14 = *(uint *)(param_1 + 0x10);
    *(uint **)(param_1 + 0x18) = puVar7;
    uVar13 = -(uint)((int)((ulonglong)uVar14 * 0x14 >> 0x20) != 0) |
             (uint)((ulonglong)uVar14 * 0x14);
    puVar7 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar13) | uVar13 + 4);
    if (puVar7 == (uint *)0x0) {
      puVar7 = (uint *)0x0;
    }
    else {
      *puVar7 = uVar14;
      puVar7 = puVar7 + 1;
      puVar8 = puVar7;
      while (uVar14 = uVar14 - 1, -1 < (int)uVar14) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8 = puVar8 + 5;
      }
    }
    uVar14 = 0;
    *(uint **)(param_1 + 0x1c) = puVar7;
    if (*(int *)(param_1 + 0x10) != 0) {
      local_8 = 0;
      param_2 = 0;
      do {
        FUN_00427ff0(iVar4);
        FUN_004280b0(iVar4,&local_14);
        param_2 = param_2 + 0x10;
        local_8 = local_8 + 0x14;
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(param_1 + 0x10));
    }
    iVar6 = *(int *)(iVar4 + 0x188);
    param_2 = 4;
    iVar11 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x20,4,&param_2,1);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar11;
    FUN_00457120();
    iVar6 = *(int *)(iVar4 + 0x188);
    param_2 = 4;
    iVar11 = (**(code **)(iVar6 + 8))(iVar6,&local_14,4,&param_2,1);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar11;
    *(int *)(param_1 + 0x28) = local_14;
    iVar6 = *(int *)(iVar4 + 0x188);
    param_2 = 4;
    iVar11 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x2c,4,&param_2,1);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar11;
    if (*(uint *)(iVar4 + 0x14) < 0xa030001) {
      iVar6 = *(int *)(iVar4 + 0x188);
      param_2 = 4;
      iVar11 = (**(code **)(iVar6 + 8))(iVar6,&local_14,4,&param_2,1);
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar11;
    }
    iVar6 = *(int *)(iVar4 + 0x188);
    param_2 = 4;
    iVar11 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x30,4,&param_2,1);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar11;
    iVar6 = *(int *)(iVar4 + 0x188);
    param_2 = 4;
    iVar11 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x34,4,&param_2,1);
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar11;
    if (*(uint *)(iVar4 + 0x14) < 0xa01006b) {
      iVar6 = *(int *)(iVar4 + 0x188);
      local_14 = 1;
      iVar11 = (**(code **)(iVar6 + 8))(iVar6,(int)&param_2 + 3,1,&local_14,1);
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar11;
    }
    FUN_00457120();
    if (*(uint *)(iVar4 + 0x14) < 0x14010001) {
      FUN_004579a0(param_1 + 0x74);
    }
    else {
      FUN_00457930(param_1 + 0x74);
    }
    if (0x14030007 < *(uint *)(iVar4 + 0x14)) {
      iVar6 = *(int *)(iVar4 + 0x188);
      param_2 = 4;
      iVar11 = (**(code **)(iVar6 + 8))(iVar6,param_1 + 0x7c,4,&param_2,1);
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar11;
    }
    puVar7 = *(uint **)(iVar4 + 0x14);
    if ((puVar7 < (uint *)0xa010071) || ((uint *)0x14010000 < puVar7)) {
      piVar1 = *(int **)(param_1 + 0x70);
      if (piVar1 != (int *)0x0) {
        piVar3 = piVar1 + 1;
        LOCK();
        iVar4 = *piVar3;
        puVar7 = (uint *)*piVar3;
        *piVar3 = iVar4 + -1;
        UNLOCK();
        if (iVar4 + -1 == 0) {
          puVar7 = (uint *)(**(code **)(*piVar1 + 4))();
        }
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
    }
    else {
      puVar12 = (uint *)FUN_00457190();
      puVar8 = *(uint **)(param_1 + 0x70);
      puVar7 = puVar12;
      if (puVar8 != puVar12) {
        if (puVar8 != (uint *)0x0) {
          puVar2 = puVar8 + 1;
          LOCK();
          uVar14 = *puVar2;
          puVar7 = (uint *)*puVar2;
          *puVar2 = uVar14 - 1;
          UNLOCK();
          if (uVar14 - 1 == 0) {
            puVar7 = (uint *)(**(code **)(*puVar8 + 4))();
          }
        }
        *(uint **)(param_1 + 0x70) = puVar12;
        if (puVar12 != (uint *)0x0) {
          LOCK();
          puVar12[1] = puVar12[1] + 1;
          UNLOCK();
          return puVar7;
        }
      }
    }
  }
  return puVar7;
}



// --- FUN_00428ab0 @ 00428ab0 (72 bytes) ---

undefined4 __thiscall FUN_00428ab0(undefined4 param_1,int param_2)

{
  FUN_00413100(param_2);
  FUN_00413100(param_2 + 4);
  FUN_00413100(param_2 + 8);
  FUN_00413100(param_2 + 0xc);
  FUN_00413100(param_2 + 0x10);
  return param_1;
}



// --- FUN_00428b00 @ 00428b00 (400 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00428b00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c48240;
  param_1[2] = 0;
  param_1[8] = 0x3f800000;
  param_1[5] = param_4;
  *(undefined1 *)(param_1 + 3) = 0x7f;
  param_1[4] = param_3;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = _DAT_00c48234;
  param_1[10] = 0;
  uVar2 = _DAT_00c470bc;
  param_1[0x11] = 0;
  param_1[0xd] = uVar2;
  param_1[0x12] = 0;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar2;
  param_1[0x10] = uVar2;
  param_1[0x13] = &PTR_FUN_00c7301c;
  param_1[0x14] = 0;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x56) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 1;
  FUN_0045f970(0);
  uVar2 = _DAT_00c470bc;
  param_1[0x13] = &PTR_FUN_00c72a14;
  param_1[0x17] = uVar2;
  param_1[0x18] = uVar2;
  param_1[0x1b] = 0;
  param_1[0x19] = uVar2;
  param_1[0x1a] = uVar2;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_00413100(param_2);
  uVar1 = param_1[4];
  if (uVar1 != 0) {
    uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x10);
    puVar3 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar3 == (uint *)0x0) {
      puVar6 = (uint *)0x0;
    }
    else {
      puVar6 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar6;
      while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *(undefined1 *)(puVar3 + 3) = DAT_00c49a04;
        puVar3 = puVar3 + 4;
      }
    }
    uVar1 = param_1[4];
    param_1[6] = puVar6;
    uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x14);
    puVar3 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar3 == (uint *)0x0) {
      puVar6 = (uint *)0x0;
    }
    else {
      iVar5 = uVar1 - 1;
      puVar6 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar6;
      if (-1 < iVar5) {
        do {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          iVar5 = iVar5 + -1;
          puVar3 = puVar3 + 5;
        } while (-1 < iVar5);
        param_1[7] = puVar6;
        return param_1;
      }
    }
    param_1[7] = puVar6;
  }
  return param_1;
}



// --- FUN_00428ca0 @ 00428ca0 (167 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00428ca0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c48240;
  param_1[2] = 0;
  param_1[8] = 0x3f800000;
  *(undefined1 *)(param_1 + 3) = 0x7f;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = _DAT_00c48234;
  param_1[10] = 0;
  uVar1 = _DAT_00c470bc;
  param_1[0x11] = 0;
  param_1[0xd] = uVar1;
  param_1[0x12] = 0;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar1;
  param_1[0x10] = uVar1;
  param_1[0x13] = &PTR_FUN_00c7301c;
  param_1[0x14] = 0;
  *(undefined2 *)(param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x56) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 1;
  FUN_0045f970(0);
  uVar1 = _DAT_00c470bc;
  param_1[0x13] = &PTR_FUN_00c72a14;
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar1;
  param_1[0x1b] = 0;
  param_1[0x19] = uVar1;
  param_1[0x1a] = uVar1;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  return param_1;
}



// --- FUN_00428d50 @ 00428d50 (288 bytes) ---

void __fastcall FUN_00428d50(undefined4 *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00c48240;
  if (param_1[6] != 0) {
    FUN_00464f60(3);
  }
  iVar3 = param_1[7];
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + -4);
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      FUN_00427120();
    }
    FUN_004d96c0(iVar3 + -4,0x14);
  }
  iVar3 = param_1[0x1d];
  if (iVar3 != 0) {
    uVar2 = *(undefined2 *)(iVar3 + -2);
    piVar1 = (int *)(iVar3 + -8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar1 = (int *)param_1[0x1c];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  param_1[0x13] = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[0x14]);
  piVar1 = (int *)param_1[9];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  iVar3 = param_1[2];
  if (iVar3 != 0) {
    uVar2 = *(undefined2 *)(iVar3 + -2);
    piVar1 = (int *)(iVar3 + -8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_00456260();
  return;
}



// --- FUN_00428e80 @ 00428e80 (99 bytes) ---

float10 FUN_00428e80(undefined4 param_1,undefined4 param_2)

{
  float10 fVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  local_c = 0;
  local_8 = 0;
  local_14 = &PTR_FUN_00c46efc;
  FUN_00413100(param_1);
  fVar1 = (float10)FUN_00427350(&local_14,param_2);
  FUN_00413530();
  return (float10)(float)fVar1;
}



// --- FUN_00428ef0 @ 00428ef0 (490 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00428ef0(int param_1,float param_2,char param_3)

{
  int iVar1;
  float fVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  
  fVar2 = _DAT_00c470bc;
  if (*(int *)(param_1 + 0x48) == 0) {
    return;
  }
  if ((NAN(_DAT_00c470bc) || NAN(*(float *)(param_1 + 0x5c))) !=
      (_DAT_00c470bc == *(float *)(param_1 + 0x5c))) {
    *(float *)(param_1 + 0x5c) = -param_2;
  }
  if ((NAN(fVar2) || NAN(*(float *)(param_1 + 0x60))) != (fVar2 == *(float *)(param_1 + 0x60))) {
    *(float *)(param_1 + 0x60) = param_2;
    *(float *)(param_1 + 100) = *(float *)(param_1 + 100) + param_2;
  }
  local_8 = 1.0;
  local_c = 1.0;
  switch(*(int *)(param_1 + 0x48)) {
  case 2:
    if (param_2 < *(float *)(param_1 + 100) != (NAN(param_2) || NAN(*(float *)(param_1 + 100)))) {
      local_8 = param_2 - *(float *)(param_1 + 0x60);
      goto LAB_00428f5b;
    }
    break;
  case 3:
    if (param_2 < *(float *)(param_1 + 100) == (NAN(param_2) || NAN(*(float *)(param_1 + 100)))) {
      FUN_00427740(0,0);
      return;
    }
    local_8 = *(float *)(param_1 + 100) - param_2;
LAB_00428f5b:
    local_8 = local_8 / (*(float *)(param_1 + 100) - *(float *)(param_1 + 0x60));
    goto switchD_00428f45_default;
  case 4:
    goto switchD_00428f45_caseD_4;
  case 5:
    if (param_2 < *(float *)(param_1 + 100) != (NAN(param_2) || NAN(*(float *)(param_1 + 100)))) {
      local_c = (param_2 - *(float *)(param_1 + 0x60)) /
                (*(float *)(param_1 + 100) - *(float *)(param_1 + 0x60));
      goto switchD_00428f45_default;
    }
    if ((NAN(fVar2) || NAN(*(float *)(param_1 + 0x68))) == (fVar2 == *(float *)(param_1 + 0x68))) {
      *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x68) - param_2;
      *(float *)(param_1 + 0x68) = fVar2;
    }
    break;
  case 6:
    fVar3 = (float10)FUN_004279b0(param_1,param_2 + *(float *)(param_1 + 0x5c));
    *(float *)(*(int *)(param_1 + 0x6c) + 0x5c) =
         (float)(fVar3 / (float10)*(float *)(*(int *)(param_1 + 0x6c) + 0x2c) - (float10)param_2);
    *(undefined4 *)(param_1 + 0x48) = 4;
    fVar2 = _DAT_00c470bc;
    goto switchD_00428f45_caseD_4;
  default:
    goto switchD_00428f45_default;
  }
  *(undefined4 *)(param_1 + 0x48) = 1;
switchD_00428f45_default:
  if (param_3 == '\0') {
    return;
  }
  if ((NAN(fVar2) || NAN(*(float *)(param_1 + 0x68))) == (fVar2 == *(float *)(param_1 + 0x68))) {
    fVar3 = (float10)*(float *)(param_1 + 0x68);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x6c);
    if (iVar1 == 0) {
      fVar3 = (float10)param_2 + (float10)*(float *)(param_1 + 0x5c);
    }
    else {
      fVar3 = (float10)*(float *)(iVar1 + 0x5c) + (float10)param_2;
      if ((NAN(fVar3) || NAN((float10)*(float *)(iVar1 + 0x38))) ==
          (fVar3 == (float10)*(float *)(iVar1 + 0x38))) {
        FUN_00428ef0(param_2,0);
      }
      fVar3 = (float10)FUN_004279b0(*(int *)(param_1 + 0x6c),
                                    param_2 + *(float *)(*(int *)(param_1 + 0x6c) + 0x5c));
      fVar3 = fVar3 / (float10)*(float *)(param_1 + 0x2c);
    }
  }
  fVar3 = (float10)FUN_00426970((float)fVar3,1);
  FUN_00427c20(*(float *)(param_1 + 0x20) * local_c,local_8,(float)fVar3);
  return;
switchD_00428f45_caseD_4:
  if (param_2 < *(float *)(param_1 + 100) == (NAN(param_2) || NAN(*(float *)(param_1 + 100)))) {
    FUN_00427740(0,1);
    return;
  }
  local_c = (*(float *)(param_1 + 100) - param_2) /
            (*(float *)(param_1 + 100) - *(float *)(param_1 + 0x60));
  goto switchD_00428f45_default;
}



// --- FUN_004290f0 @ 004290f0 (694 bytes) ---

undefined1 __thiscall FUN_004290f0(int param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  short sVar2;
  undefined2 uVar3;
  DWORD DVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  DWORD DVar12;
  DWORD DVar13;
  short sVar14;
  uint uVar15;
  uint local_18;
  uint local_c;
  undefined1 local_5;
  
  local_5 = 0;
  iVar6 = FUN_00455150("NiTransformController");
  sVar14 = 8;
  piVar7 = (int *)FUN_0045ad70(&DAT_00d6f6e8);
  if (piVar7 == (int *)0x0) {
    piVar8 = (int *)FUN_004d95b0(0x40);
    if (piVar8 != (int *)0x0) {
      sVar2 = *(short *)(param_1 + 0x10);
      FUN_00437430();
      *piVar8 = (int)&PTR_FUN_00c47760;
      piVar8[0xd] = 0;
      piVar8[0xe] = 0;
      *(undefined2 *)(piVar8 + 0xf) = 0;
      FUN_0041f370(sVar2 + 8);
      LOCK();
      piVar8[1] = piVar8[1] + 1;
      UNLOCK();
      piVar7 = piVar8;
    }
    (**(code **)(*piVar7 + 0x54))(param_2);
    *(ushort *)(piVar7 + 2) = *(ushort *)(piVar7 + 2) | 0x20;
    local_5 = 1;
    if (param_2 == *(int *)(*(int *)(param_1 + 0x44) + 0x2c)) {
      FUN_0045ac90(piVar7);
      FUN_00417400(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x30));
      FUN_00417400(piVar7);
    }
  }
  else {
    LOCK();
    piVar7[1] = piVar7[1] + 1;
    UNLOCK();
  }
  local_c = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    do {
      iVar9 = *(int *)(param_1 + 0x1c) + local_c * 0x14;
      if (((*(int *)(iVar9 + 8) == iVar6) &&
          (iVar9 = (**(code **)(*param_3 + 0x48))(iVar9), iVar9 != 0)) &&
         ((*(int *)(param_1 + 0x78) != iVar9 || (*(char *)(*(int *)(param_1 + 0x44) + 0x58) == '\0')
          ))) {
        uVar5 = 0;
        if ((short)piVar7[0xf] != 0) {
          do {
            if (*(int *)(piVar7[0xe] + (uint)uVar5 * 4) == iVar9) {
              if (uVar5 != DAT_00c495d8) {
                *(int *)(piVar7[0xe] + (uint)uVar5 * 4) = iVar9;
                *(ushort *)(iVar9 + 0xac) = *(ushort *)(iVar9 + 0xac) | 0x80;
                goto LAB_004292cd;
              }
              break;
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(ushort *)(piVar7 + 0xf));
        }
        uVar5 = FUN_00426620(iVar9);
        if (uVar5 == DAT_00c495d8) {
          FUN_0041f370(*(short *)(param_1 + 0x10) + sVar14);
          iVar9 = *(int *)(param_1 + 0x44);
          sVar14 = sVar14 + 8;
          uVar15 = 0;
          if (*(short *)(iVar9 + 0x3e) != 0) {
            do {
              iVar11 = *(int *)(*(int *)(iVar9 + 0x38) + uVar15 * 4);
              if ((((iVar11 != 0) && (iVar11 != param_1)) && (*(int *)(iVar11 + 0x44) == iVar9)) &&
                 (*(int *)(*(int *)(iVar11 + 0x44) + 0x2c) == param_2)) {
                FUN_004274a0(param_2,param_3);
              }
              iVar9 = *(int *)(param_1 + 0x44);
              uVar15 = uVar15 + 1;
            } while (uVar15 < *(ushort *)(iVar9 + 0x3e));
          }
          local_c = 0xffffffff;
        }
        else {
LAB_004292cd:
          local_18 = (uint)uVar5;
          uVar10 = FUN_0045ad70(&DAT_00d6f728);
          FUN_0045ac90(uVar10);
          iVar9 = local_c * 0x10 + *(int *)(param_1 + 0x18);
          piVar8 = *(int **)(iVar9 + 4);
          if (piVar8 != piVar7) {
            if (piVar8 != (int *)0x0) {
              LOCK();
              iVar11 = piVar8[1] + -1;
              piVar8[1] = iVar11;
              UNLOCK();
              if (iVar11 == 0) {
                (**(code **)(*piVar8 + 4))();
              }
            }
            *(int **)(iVar9 + 4) = piVar7;
            LOCK();
            piVar7[1] = piVar7[1] + 1;
            UNLOCK();
          }
          iVar11 = piVar7[0xd] + local_18 * 0x30;
          *(int *)(iVar9 + 8) = iVar11;
          pbVar1 = (byte *)(iVar11 + 0xc);
          *pbVar1 = *pbVar1 | 1;
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)(param_1 + 0x10));
  }
  LOCK();
  iVar9 = piVar7[1] + -1;
  piVar7[1] = iVar9;
  UNLOCK();
  if (iVar9 == 0) {
    (**(code **)(*piVar7 + 4))();
  }
  if (iVar6 != 0) {
    uVar3 = *(undefined2 *)(iVar6 + -2);
    piVar7 = (int *)(iVar6 + -8);
    LOCK();
    iVar9 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      DVar12 = GetCurrentThreadId();
      do {
        DVar13 = 0;
        LOCK();
        DVar4 = DVar12;
        if (DAT_00d5a270 != 0) {
          DVar13 = DAT_00d5a270;
          DVar4 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar4;
        UNLOCK();
      } while (DVar13 != 0);
      FUN_00455030(iVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return local_5;
}



// --- FUN_004293b0 @ 004293b0 (192 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004293b0(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined2 uVar4;
  int iVar5;
  float10 fVar6;
  
  fVar6 = (float10)0;
  fVar3 = (float)fVar6;
  if (param_3 != 0.0) {
    iVar5 = FUN_00455150(param_3);
    param_3 = (float)iVar5;
    fVar6 = (float10)FUN_00427430(&param_3);
    param_3 = (float)fVar6;
    if (iVar5 != 0) {
      uVar4 = *(undefined2 *)(iVar5 + -2);
      piVar1 = (int *)(iVar5 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar5,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        fVar6 = (float10)param_3;
      }
    }
    if ((NAN((float10)_DAT_00c470bc) || NAN(fVar6)) != ((float10)_DAT_00c470bc == fVar6)) {
      fVar6 = (float10)fVar3;
    }
  }
  FUN_004277f0(param_1,param_2,(float)fVar6,param_4,param_5,param_6,param_7);
  return;
}



// --- FUN_00429470 @ 00429470 (499 bytes) ---

uint __fastcall FUN_00429470(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint local_14;
  uint *local_10;
  uint *local_8;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return 0;
  }
  uVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14);
  uVar2 = -(uint)((int)((ulonglong)uVar4 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 0x10);
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    local_10 = (uint *)0x0;
  }
  else {
    local_10 = puVar1 + 1;
    *puVar1 = uVar4;
    puVar1 = local_10;
    uVar2 = uVar4;
    while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *(undefined1 *)(puVar1 + 3) = DAT_00c49a04;
      puVar1 = puVar1 + 4;
    }
  }
  uVar2 = -(uint)((int)((ulonglong)uVar4 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 0x14);
  puVar1 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar2) | uVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    local_8 = (uint *)0x0;
    puVar1 = (uint *)0x0;
  }
  else {
    local_8 = puVar1 + 1;
    *puVar1 = uVar4;
    puVar1 = local_8;
    uVar2 = uVar4;
    while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1 = puVar1 + 5;
    }
  }
  if (local_10 != (uint *)0x0) {
    if (local_8 != (uint *)0x0) {
      local_14 = 0;
      if (uVar4 != 0) {
        iVar3 = 0;
        iVar5 = 0;
        do {
          if (local_14 < *(uint *)(param_1 + 0x10)) {
            FUN_00426c00(*(int *)(param_1 + 0x18) + iVar5);
            FUN_00428ab0(*(int *)(param_1 + 0x1c) + iVar3);
          }
          local_14 = local_14 + 1;
          iVar5 = iVar5 + 0x10;
          iVar3 = iVar3 + 0x14;
        } while (local_14 < uVar4);
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_00464f60(3);
      }
      iVar3 = *(int *)(param_1 + 0x1c);
      if (iVar3 != 0) {
        iVar5 = *(int *)(iVar3 + -4);
        while (iVar5 = iVar5 + -1, -1 < iVar5) {
          FUN_00427120();
        }
        FUN_004d96c0(iVar3 + -4,0x14);
      }
      *(uint *)(param_1 + 0x10) = uVar4;
      *(uint **)(param_1 + 0x1c) = local_8;
      *(uint **)(param_1 + 0x18) = local_10;
      return CONCAT31((int3)((uint)local_10 >> 8),1);
    }
    puVar1 = (uint *)FUN_00464f60(3);
  }
  if (local_8 != (uint *)0x0) {
    uVar2 = local_8[-1];
    while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
      FUN_00427120();
    }
    puVar1 = (uint *)FUN_004d96c0(local_8 + -1,0x14);
  }
  return (uint)puVar1 & 0xffffff00;
}



// --- FUN_00429670 @ 00429670 (542 bytes) ---

void __fastcall FUN_00429670(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint *local_c;
  uint *local_8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  local_1c = 0;
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x10);
  local_8 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
  if (local_8 == (uint *)0x0) {
    local_8 = (uint *)0x0;
  }
  else {
    *local_8 = uVar1;
    local_8 = local_8 + 1;
    puVar3 = local_8;
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *(undefined1 *)(puVar3 + 3) = DAT_00c49a04;
      puVar3 = puVar3 + 4;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x14);
  puVar3 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
  if (puVar3 == (uint *)0x0) {
    local_c = (uint *)0x0;
  }
  else {
    local_c = puVar3 + 1;
    *puVar3 = uVar1;
    puVar3 = local_c;
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3 = puVar3 + 5;
    }
  }
  if (local_8 != (uint *)0x0) {
    if (local_c != (uint *)0x0) {
      local_20 = 0;
      if (*(int *)(param_1 + 0x10) != 0) {
        local_18 = 0;
        local_14 = 0;
        do {
          if (*(int *)(local_14 + *(int *)(param_1 + 0x18)) != 0) {
            FUN_00426c00(local_14 + *(int *)(param_1 + 0x18));
            iVar5 = *(int *)(param_1 + 0x1c) + local_18;
            FUN_00413100(iVar5);
            FUN_00413100(iVar5 + 4);
            FUN_00413100(iVar5 + 8);
            FUN_00413100(iVar5 + 0xc);
            FUN_00413100(iVar5 + 0x10);
            local_1c = local_1c + 1;
          }
          local_14 = local_14 + 0x10;
          local_18 = local_18 + 0x14;
          local_20 = local_20 + 1;
        } while (local_20 < *(uint *)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_00464f60(3);
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 != 0) {
        iVar2 = *(int *)(iVar5 + -4);
        while (iVar2 = iVar2 + -1, -1 < iVar2) {
          FUN_00427120();
        }
        FUN_004d96c0(iVar5 + -4,0x14);
      }
      *(uint **)(param_1 + 0x18) = local_8;
      *(int *)(param_1 + 0x10) = local_1c;
      *(uint **)(param_1 + 0x1c) = local_c;
      return;
    }
    FUN_00464f60(3);
  }
  if (local_c != (uint *)0x0) {
    uVar1 = local_c[-1];
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      FUN_00427120();
    }
    FUN_004d96c0(local_c + -1,0x14);
  }
  return;
}



// --- FUN_004298a0 @ 004298a0 (777 bytes) ---

void __thiscall FUN_004298a0(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint local_14;
  int local_c;
  
  iVar4 = param_2;
  FUN_0045a100(param_2,param_3);
  FUN_00413100(param_1 + 8);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar8 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x10);
  puVar5 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar8) | uVar8 + 4);
  if (puVar5 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
  }
  else {
    *puVar5 = uVar1;
    puVar5 = puVar5 + 1;
    puVar6 = puVar5;
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *(undefined1 *)(puVar6 + 3) = DAT_00c49a04;
      puVar6 = puVar6 + 4;
    }
  }
  *(uint **)(param_2 + 0x18) = puVar5;
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar8 = -(uint)((int)((ulonglong)uVar1 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x14);
  puVar5 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar8) | uVar8 + 4);
  if (puVar5 == (uint *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = puVar5 + 1;
    *puVar5 = uVar1;
    puVar5 = puVar6;
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5 = puVar5 + 5;
    }
  }
  *(uint **)(param_2 + 0x1c) = puVar6;
  if ((*(int *)(param_2 + 0x18) == 0) || (puVar6 == (uint *)0x0)) {
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  local_14 = 0;
  if (*(int *)(param_2 + 0x10) != 0) {
    local_c = 0;
    param_2 = 0;
    do {
      if (*(int *)(param_2 + *(int *)(param_1 + 0x18)) != 0) {
        if (*(int *)(param_1 + 0x44) == 0) {
          piVar7 = (int *)FUN_0045a090(param_3);
          iVar9 = *(int *)(iVar4 + 0x18);
          piVar2 = *(int **)(iVar9 + param_2);
          if (piVar2 != piVar7) {
            if (piVar2 != (int *)0x0) {
              LOCK();
              iVar3 = piVar2[1] + -1;
              piVar2[1] = iVar3;
              UNLOCK();
              if (iVar3 == 0) {
                (**(code **)(*piVar2 + 4))();
              }
            }
            *(int **)(iVar9 + param_2) = piVar7;
            if (piVar7 != (int *)0x0) {
              LOCK();
              piVar7[1] = piVar7[1] + 1;
              UNLOCK();
            }
          }
          if (*(int *)(param_2 + 4 + *(int *)(param_1 + 0x18)) != 0) {
            piVar7 = (int *)(**(code **)(**(int **)(param_2 + 4 + *(int *)(param_1 + 0x18)) + 0xc))
                                      (param_3);
            iVar9 = *(int *)(iVar4 + 0x18);
            piVar2 = *(int **)(param_2 + 4 + iVar9);
            if (piVar2 != piVar7) {
              if (piVar2 != (int *)0x0) {
                LOCK();
                iVar3 = piVar2[1] + -1;
                piVar2[1] = iVar3;
                UNLOCK();
                if (iVar3 == 0) {
                  (**(code **)(*piVar2 + 4))();
                }
              }
              *(int **)(param_2 + 4 + iVar9) = piVar7;
              if (piVar7 != (int *)0x0) {
                LOCK();
                piVar7[1] = piVar7[1] + 1;
                UNLOCK();
              }
            }
          }
        }
        else {
          piVar7 = (int *)FUN_0045a090(param_3);
          iVar9 = *(int *)(iVar4 + 0x18);
          piVar2 = *(int **)(iVar9 + param_2);
          if (piVar2 != piVar7) {
            if (piVar2 != (int *)0x0) {
              LOCK();
              iVar3 = piVar2[1] + -1;
              piVar2[1] = iVar3;
              UNLOCK();
              if (iVar3 == 0) {
                (**(code **)(*piVar2 + 4))();
              }
            }
            *(int **)(iVar9 + param_2) = piVar7;
            if (piVar7 != (int *)0x0) {
              LOCK();
              piVar7[1] = piVar7[1] + 1;
              UNLOCK();
            }
          }
          *(undefined1 *)(param_2 + 0xc + *(int *)(iVar4 + 0x18)) =
               *(undefined1 *)(param_2 + 0xc + *(int *)(param_1 + 0x18));
        }
      }
      iVar9 = *(int *)(param_1 + 0x1c) + local_c;
      FUN_00413100(iVar9);
      FUN_00413100(iVar9 + 4);
      FUN_00413100(iVar9 + 8);
      FUN_00413100(iVar9 + 0xc);
      FUN_00413100(iVar9 + 0x10);
      param_2 = param_2 + 0x10;
      local_c = local_c + 0x14;
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)(iVar4 + 0x10));
  }
  *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  piVar2 = *(int **)(iVar4 + 0x24);
  if (piVar2 != *(int **)(param_1 + 0x24)) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar9 = piVar2[1] + -1;
      piVar2[1] = iVar9;
      UNLOCK();
      if (iVar9 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar9 = *(int *)(param_1 + 0x24);
    *(int *)(iVar4 + 0x24) = iVar9;
    if (iVar9 != 0) {
      LOCK();
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      UNLOCK();
    }
  }
  *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  FUN_00413100(param_1 + 0x74);
  *(undefined4 *)(iVar4 + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  return;
}



// --- FUN_00429bd0 @ 00429bd0 (38 bytes) ---

undefined4 __thiscall FUN_00429bd0(undefined4 param_1,byte param_2)

{
  FUN_00428d50();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x80);
  }
  return param_1;
}



// --- FUN_00429c00 @ 00429c00 (205 bytes) ---

uint __thiscall FUN_00429c00(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar5 = 0;
  if (uVar1 != 0) {
    piVar4 = *(int **)(param_1 + 0x18);
    do {
      if (*piVar4 == 0) break;
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 4;
    } while (uVar5 < uVar1);
  }
  if (uVar5 == uVar1) {
    cVar3 = FUN_00429470();
    if (cVar3 == '\0') {
      return 0xffffffff;
    }
  }
  piVar6 = (int *)(uVar5 * 0x10 + *(int *)(param_1 + 0x18));
  piVar4 = (int *)*piVar6;
  if (piVar4 != param_2) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar2 = piVar4[1] + -1;
      piVar4[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    *piVar6 = (int)param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
  }
  FUN_00413100(param_3);
  FUN_00413100(param_3 + 4);
  FUN_00413100(param_3 + 8);
  FUN_00413100(param_3 + 0xc);
  FUN_00413100(param_3 + 0x10);
  return uVar5;
}



// --- FUN_00429cd0 @ 00429cd0 (866 bytes) ---

undefined4 __thiscall FUN_00429cd0(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  int *local_2c;
  int *local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  undefined1 local_6;
  char local_5;
  
  piVar14 = *(int **)(*(int *)(param_1 + 0x44) + 0x68);
  local_28 = piVar14;
  local_c = param_1;
  if (*(int *)(param_1 + 0x74) != 0) {
    uVar5 = (**(code **)(*piVar14 + 0x48))((int *)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x78) = uVar5;
  }
  cVar3 = FUN_004290f0(param_2,piVar14);
  local_5 = '\0';
  local_1c = 0;
  param_2._3_1_ = cVar3;
  if (*(int *)(param_1 + 0x10) != 0) {
    local_14 = 0;
    local_20 = 0;
    do {
      piVar10 = *(int **)(local_14 + *(int *)(param_1 + 0x18));
      if (piVar10 != (int *)0x0) {
        iVar13 = *(int *)(param_1 + 0x1c) + local_20;
        local_18 = iVar13;
        cVar3 = (**(code **)(*piVar10 + 0x88))(piVar14);
        if ((cVar3 != '\0') && (*(int *)(local_14 + 8 + *(int *)(param_1 + 0x18)) == 0)) {
          local_10 = (int *)(**(code **)(*piVar14 + 0x48))(iVar13);
          if (local_10 != (int *)0x0) {
            piVar14 = local_10;
            if (*(int *)(iVar13 + 4) != 0) {
              puVar9 = (undefined4 *)local_10[0x27];
              do {
                piVar14 = local_10;
                if (puVar9 == (undefined4 *)0x0) break;
                piVar14 = (int *)puVar9[2];
                pbVar12 = *(byte **)(iVar13 + 4);
                puVar9 = (undefined4 *)*puVar9;
                puVar6 = (undefined4 *)(**(code **)(*piVar14 + 8))();
                pbVar7 = (byte *)*puVar6;
                do {
                  bVar1 = *pbVar7;
                  bVar15 = bVar1 < *pbVar12;
                  if (bVar1 != *pbVar12) {
LAB_00429dc0:
                    iVar8 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                    goto LAB_00429dc5;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar7[1];
                  bVar15 = bVar1 < pbVar12[1];
                  if (bVar1 != pbVar12[1]) goto LAB_00429dc0;
                  pbVar7 = pbVar7 + 2;
                  pbVar12 = pbVar12 + 2;
                } while (bVar1 != 0);
                iVar8 = 0;
LAB_00429dc5:
                param_1 = local_c;
                iVar13 = local_18;
              } while (iVar8 != 0);
            }
            local_10 = piVar14;
            if (local_10 != (int *)0x0) {
              for (piVar14 = (int *)local_10[3]; piVar14 != (int *)0x0;
                  piVar14 = (int *)piVar14[0xc]) {
                pbVar12 = *(byte **)(iVar13 + 8);
                puVar9 = (undefined4 *)(**(code **)(*piVar14 + 8))();
                pbVar7 = (byte *)*puVar9;
                do {
                  bVar1 = *pbVar7;
                  bVar15 = bVar1 < *pbVar12;
                  if (bVar1 != *pbVar12) {
LAB_00429e50:
                    iVar8 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                    goto LAB_00429e55;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar7[1];
                  bVar15 = bVar1 < pbVar12[1];
                  if (bVar1 != pbVar12[1]) goto LAB_00429e50;
                  pbVar7 = pbVar7 + 2;
                  pbVar12 = pbVar12 + 2;
                } while (bVar1 != 0);
                iVar8 = 0;
LAB_00429e55:
                if (iVar8 == 0) {
                  pbVar12 = (byte *)(**(code **)(*piVar14 + 0x88))();
                  if (pbVar12 == (byte *)0x0) {
                    iVar8 = *(int *)(iVar13 + 0xc);
                  }
                  else {
                    pbVar7 = *(byte **)(iVar13 + 0xc);
                    if (pbVar7 == (byte *)0x0) goto LAB_00429ea2;
                    do {
                      bVar1 = *pbVar12;
                      bVar15 = bVar1 < *pbVar7;
                      if (bVar1 != *pbVar7) {
LAB_00429e95:
                        iVar8 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                        goto LAB_00429e9c;
                      }
                      if (bVar1 == 0) break;
                      bVar1 = pbVar12[1];
                      bVar15 = bVar1 < pbVar7[1];
                      if (bVar1 != pbVar7[1]) goto LAB_00429e95;
                      pbVar12 = pbVar12 + 2;
                      pbVar7 = pbVar7 + 2;
                    } while (bVar1 != 0);
                    iVar8 = 0;
                  }
LAB_00429e9c:
                  if (iVar8 == 0) goto LAB_00429efe;
                }
LAB_00429ea2:
              }
              piVar14 = *(int **)(local_14 + 4 + *(int *)(local_c + 0x18));
              param_1 = local_c;
              if (piVar14 != (int *)0x0) {
                (**(code **)(*piVar14 + 0x54))(local_10);
                iVar13 = local_c;
                param_2._3_1_ = '\x01';
                if (local_10 == *(int **)(*(int *)(local_c + 0x44) + 0x2c)) {
                  FUN_0045ac90(piVar14);
                  FUN_00417400(*(undefined4 *)(*(int *)(iVar13 + 0x44) + 0x30));
                  FUN_00417400(piVar14);
                }
LAB_00429efe:
                sVar4 = (**(code **)(*piVar14 + 0x78))(*(undefined4 *)(local_18 + 0x10));
                param_1 = local_c;
                if (sVar4 != DAT_00c495d8) {
                  piVar10 = (int *)(**(code **)(*piVar14 + 0x7c))(sVar4);
                  if (piVar10 == (int *)0x0) {
                    uVar11 = 0;
                  }
                  else {
                    for (puVar9 = (undefined4 *)(**(code **)(*piVar10 + 8))();
                        puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)puVar9[1]) {
                      if (puVar9 == &DAT_00d6f89c) {
                        bVar1 = 1;
                        goto LAB_00429f55;
                      }
                    }
                    bVar1 = 0;
LAB_00429f55:
                    uVar11 = -(uint)bVar1 & (uint)piVar10;
                  }
                  uVar2 = local_24;
                  local_24 = local_24 & 0xffffff00;
                  if ((*(int **)(local_c + 0x78) == local_10) &&
                     (*(char *)(*(int *)(local_c + 0x44) + 0x58) != '\0')) {
                    local_24 = CONCAT31(SUB43(uVar2,1),1);
                  }
                  if (uVar11 == 0) {
                    uVar11 = (**(code **)(*piVar14 + 0x94))(sVar4,1,local_24,0,2);
                    (**(code **)(*piVar14 + 0x80))(uVar11,sVar4);
                    param_1 = local_c;
                    if (uVar11 == 0) goto LAB_00429fdc;
                  }
                  iVar13 = local_14;
                  *(ushort *)(piVar14 + 2) = *(ushort *)(piVar14 + 2) | 0x20;
                  FUN_0045c950(piVar14);
                  *(uint *)(iVar13 + 8 + *(int *)(local_c + 0x18)) = uVar11;
                  param_1 = local_c;
                }
              }
              goto LAB_00429fdc;
            }
          }
          FUN_004272d0(&local_2c,local_1c);
          if (local_2c != (int *)0x0) {
            LOCK();
            iVar13 = local_2c[1] + -1;
            local_2c[1] = iVar13;
            UNLOCK();
            if (iVar13 == 0) {
              (**(code **)(*local_2c + 4))();
            }
          }
          local_5 = '\x01';
        }
      }
LAB_00429fdc:
      local_20 = local_20 + 0x14;
      local_14 = local_14 + 0x10;
      local_1c = local_1c + 1;
      piVar14 = local_28;
    } while (local_1c < *(uint *)(param_1 + 0x10));
  }
  if (param_2._3_1_ == '\x01') {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + 0x2c) + 0x60))(&local_6,1,(int)&param_2 + 3);
  }
  if (local_5 != '\0') {
    FUN_00429670();
  }
  FUN_004266f0();
  return 1;
}



// --- FUN_0042a040 @ 0042a040 (1177 bytes) ---

undefined4 FUN_0042a040(char *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  DWORD DVar4;
  short sVar5;
  ushort uVar6;
  char *pcVar7;
  int iVar8;
  DWORD DVar9;
  DWORD DVar10;
  DWORD DVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  char *pcVar16;
  bool bVar17;
  char local_330 [260];
  char local_22c [260];
  char local_128 [260];
  int local_24;
  int local_20 [6];
  DWORD local_8;
  
  _strcpy_s(local_22c,0x104,param_1);
  local_128[0] = '\0';
  local_330[0] = '\0';
  pcVar7 = _strchr(local_22c,10);
  if (pcVar7 != (char *)0x0) {
    _strcpy_s(local_128,0x104,pcVar7 + 1);
    *pcVar7 = '\0';
    pcVar7 = _strchr(local_128,10);
    if (pcVar7 != (char *)0x0) {
      _strcpy_s(local_330,0x104,pcVar7 + 1);
      *pcVar7 = '\0';
    }
  }
  param_1 = (char *)0x0;
  sVar5 = (**(code **)(*param_2 + 0x70))();
  if (sVar5 == 0) {
    return 1;
  }
  do {
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    iVar8 = FUN_00455150(local_22c);
    if (iVar8 != 0) {
      piVar1 = (int *)(iVar8 + -8);
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      local_20[0] = iVar8;
      local_20[5] = (uint)*(ushort *)(iVar8 + -2);
      LOCK();
      iVar15 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar15 == 2) {
        DVar9 = GetCurrentThreadId();
        do {
          DVar10 = 0;
          LOCK();
          DVar11 = DVar9;
          if (DAT_00d5a270 != 0) {
            DVar10 = DAT_00d5a270;
            DVar11 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar11;
          UNLOCK();
        } while (DVar10 != 0);
        FUN_00455030(iVar8,local_20[5]);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar8 = 5;
    bVar17 = true;
    pcVar7 = local_128;
    pcVar16 = "PROP";
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      bVar17 = *pcVar7 == *pcVar16;
      pcVar7 = pcVar7 + 1;
      pcVar16 = pcVar16 + 1;
    } while (bVar17);
    iVar8 = 0;
    if (bVar17) {
      DVar9 = FUN_00455150(local_330);
      local_20[5] = DVar9;
      FUN_00413100(local_20 + 5);
      iVar8 = local_20[2];
      if (DVar9 != 0) {
        uVar3 = *(undefined2 *)(DVar9 - 2);
        piVar1 = (int *)(DVar9 - 8);
        LOCK();
        iVar15 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar15 == 2) {
          DVar10 = GetCurrentThreadId();
          do {
            DVar11 = 0;
            LOCK();
            DVar4 = DVar10;
            if (DAT_00d5a270 != 0) {
              DVar11 = DAT_00d5a270;
              DVar4 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar4;
            UNLOCK();
          } while (DVar11 != 0);
          FUN_00455030(DVar9,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
          iVar8 = local_20[2];
        }
      }
    }
    puVar12 = (undefined4 *)(**(code **)(*param_2 + 8))();
    iVar13 = FUN_00455150(*puVar12);
    iVar15 = local_20[2];
    if (iVar8 != iVar13) {
      if (iVar13 != 0) {
        LOCK();
        *(int *)(iVar13 + -8) = *(int *)(iVar13 + -8) + 1;
        UNLOCK();
      }
      iVar15 = iVar13;
      if (iVar8 != 0) {
        local_8 = (DWORD)*(ushort *)(iVar8 + -2);
        piVar1 = (int *)(iVar8 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          local_20[5] = GetCurrentThreadId();
          do {
            DVar9 = 0;
            LOCK();
            DVar10 = local_20[5];
            if (DAT_00d5a270 != 0) {
              DVar9 = DAT_00d5a270;
              DVar10 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar10;
            UNLOCK();
          } while (DVar9 != 0);
          FUN_00455030(iVar8,local_8);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
    }
    local_20[2] = iVar15;
    if (iVar13 != 0) {
      local_8 = (DWORD)*(ushort *)(iVar13 + -2);
      piVar1 = (int *)(iVar13 + -8);
      LOCK();
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        DVar9 = GetCurrentThreadId();
        do {
          DVar10 = 0;
          LOCK();
          DVar11 = DVar9;
          if (DAT_00d5a270 != 0) {
            DVar10 = DAT_00d5a270;
            DVar11 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar11;
          UNLOCK();
        } while (DVar10 != 0);
        FUN_00455030(iVar13,local_8);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    uVar14 = (**(code **)(*param_2 + 0x88))();
    iVar13 = FUN_00455150(uVar14);
    iVar8 = local_20[3];
    iVar15 = local_20[3];
    if (local_20[3] != iVar13) {
      if (iVar13 != 0) {
        LOCK();
        *(int *)(iVar13 + -8) = *(int *)(iVar13 + -8) + 1;
        UNLOCK();
      }
      iVar15 = iVar13;
      if (local_20[3] != 0) {
        local_20[5] = (int)*(ushort *)(local_20[3] + -2);
        piVar1 = (int *)(local_20[3] + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          local_8 = GetCurrentThreadId();
          do {
            DVar9 = 0;
            LOCK();
            DVar10 = local_8;
            if (DAT_00d5a270 != 0) {
              DVar9 = DAT_00d5a270;
              DVar10 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar10;
            UNLOCK();
          } while (DVar9 != 0);
          FUN_00455030(iVar8,local_20[5]);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
    }
    local_20[3] = iVar15;
    if (iVar13 != 0) {
      local_8 = (DWORD)*(ushort *)(iVar13 + -2);
      piVar1 = (int *)(iVar13 + -8);
      LOCK();
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        DVar9 = GetCurrentThreadId();
        do {
          DVar10 = 0;
          LOCK();
          DVar11 = DVar9;
          if (DAT_00d5a270 != 0) {
            DVar10 = DAT_00d5a270;
            DVar11 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar11;
          UNLOCK();
        } while (DVar10 != 0);
        FUN_00455030(iVar13,local_8);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    uVar14 = (**(code **)(*param_2 + 0x74))(param_1);
    iVar13 = FUN_00455150(uVar14);
    iVar8 = local_20[4];
    iVar15 = local_20[4];
    if (local_20[4] != iVar13) {
      if (iVar13 != 0) {
        LOCK();
        *(int *)(iVar13 + -8) = *(int *)(iVar13 + -8) + 1;
        UNLOCK();
      }
      iVar15 = iVar13;
      if (local_20[4] != 0) {
        local_8 = (DWORD)*(ushort *)(local_20[4] + -2);
        piVar1 = (int *)(local_20[4] + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          DVar9 = GetCurrentThreadId();
          do {
            DVar10 = 0;
            LOCK();
            DVar11 = DVar9;
            if (DAT_00d5a270 != 0) {
              DVar10 = DAT_00d5a270;
              DVar11 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar11;
            UNLOCK();
          } while (DVar10 != 0);
          FUN_00455030(iVar8,local_8);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
    }
    local_20[4] = iVar15;
    if (iVar13 != 0) {
      uVar3 = *(undefined2 *)(iVar13 + -2);
      piVar1 = (int *)(iVar13 + -8);
      LOCK();
      iVar8 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        DVar9 = GetCurrentThreadId();
        do {
          DVar10 = 0;
          LOCK();
          DVar11 = DVar9;
          if (DAT_00d5a270 != 0) {
            DVar10 = DAT_00d5a270;
            DVar11 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar11;
          UNLOCK();
        } while (DVar10 != 0);
        FUN_00455030(iVar13,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    uVar14 = (**(code **)(*param_2 + 0x7c))(param_1);
    iVar8 = local_24;
    iVar15 = FUN_00429c00(uVar14,local_20);
    if (iVar15 == -1) {
      FUN_00427120();
      return 0;
    }
    iVar8 = *(int *)(iVar8 + 0x18);
    piVar1 = *(int **)(iVar15 * 0x10 + 4 + iVar8);
    if (piVar1 != param_2) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar13 = piVar1[1] + -1;
        piVar1[1] = iVar13;
        UNLOCK();
        if (iVar13 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *(int **)(iVar15 * 0x10 + 4 + iVar8) = param_2;
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
    FUN_00427120();
    param_1 = (char *)((int)param_1 + 1);
    uVar6 = (**(code **)(*param_2 + 0x70))();
    if (uVar6 <= (ushort)param_1) {
      return 1;
    }
  } while( true );
}



// --- FUN_0042a4f0 @ 0042a4f0 (75 bytes) ---

undefined4 FUN_0042a4f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x80);
  if (iVar1 != 0) {
    uVar2 = FUN_00428ca0();
    FUN_004298a0(uVar2,param_1);
    return uVar2;
  }
  FUN_004298a0(0,param_1);
  return 0;
}



// --- FUN_0042a540 @ 0042a540 (109 bytes) ---

uint __thiscall FUN_0042a540(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_EAX;
  uint uVar2;
  
  if ((param_2 != 0) && (param_3 != (int *)0x0)) {
    for (in_EAX = (undefined4 *)(**(code **)(*param_3 + 8))(); in_EAX != (undefined4 *)0x0;
        in_EAX = (undefined4 *)in_EAX[1]) {
      if (in_EAX == &DAT_00d6f84c) {
        *(ushort *)(param_3 + 2) =
             *(short *)(param_1 + 0x28) * 2 | *(ushort *)(param_3 + 2) & 0xfff9;
        iVar1 = *(int *)(param_1 + 0x2c);
        *(ushort *)(param_3 + 2) = *(ushort *)(param_3 + 2) & 0xffef;
        param_3[3] = iVar1;
        uVar2 = FUN_0042a040(param_2,param_3);
        return uVar2;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}




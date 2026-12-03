// === GrandFantasia.exe FULL DECOMPILE batch_0080.c (funcs 3161..3200 / 52225) ===

// --- FUN_0048f510 @ 0048f510 (135 bytes) ---

int __thiscall FUN_0048f510(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int iVar7;
  
  piVar4 = param_2;
  puVar5 = (undefined4 *)(**(code **)(*param_2 + 100))();
  if (puVar5 != (undefined4 *)0x0) {
    for (puVar6 = (undefined *)(**(code **)*puVar5)(); puVar6 != (undefined *)0x0;
        puVar6 = *(undefined **)(puVar6 + 4)) {
      if (puVar6 == &DAT_00d70320) {
        bVar3 = 1;
        goto LAB_0048f546;
      }
    }
    bVar3 = 0;
LAB_0048f546:
    puVar5 = (undefined4 *)(-(uint)bVar3 & (uint)puVar5);
  }
  (**(code **)(*param_1 + 0x3c))(puVar5 + 1);
  piVar1 = piVar4 + 1;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  param_2 = piVar4;
  FUN_004c1a00(&param_2);
  LOCK();
  iVar2 = *piVar1;
  iVar7 = *piVar1;
  *piVar1 = iVar2 + -1;
  UNLOCK();
  if (iVar2 + -1 == 0) {
    iVar7 = (**(code **)(*piVar4 + 4))();
  }
  return iVar7;
}



// --- FUN_0048f5a0 @ 0048f5a0 (91 bytes) ---

void __thiscall FUN_0048f5a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x3c))(param_2);
  iVar1 = iVar1 + 0x28;
  iVar2 = param_1[iVar1 * 3 + 1];
  if (param_1[iVar1 * 3 + 2] == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_0048f2f0(iVar2);
  }
  param_1[iVar1 * 3 + 2] = param_1[iVar1 * 3 + 2] + 1;
  FUN_004bb6e0(param_2);
  return;
}



// --- FUN_0048f600 @ 0048f600 (1121 bytes) ---

int * __thiscall FUN_0048f600(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  char cVar2;
  int *piVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int *local_2c;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  code *local_14;
  uint local_10;
  uint *local_c;
  char local_6;
  char local_5;
  
  piVar3 = (int *)FUN_0048e660(param_2);
  if (piVar3 != (int *)0x0) {
    return piVar3;
  }
  cVar2 = FUN_0048deb0(param_2);
  if (cVar2 != '\0') {
    return (int *)0x0;
  }
  uVar8 = param_1[0xeb];
  local_10 = 0;
  uVar7 = -(uint)((int)((ulonglong)uVar8 * 0x70 >> 0x20) != 0) | (uint)((ulonglong)uVar8 * 0x70);
  puVar4 = (uint *)FUN_004d9620(-(uint)(0xfffffffb < uVar7) | uVar7 + 4);
  if (puVar4 == (uint *)0x0) {
    local_c = (uint *)0x0;
  }
  else {
    *puVar4 = uVar8;
    FUN_00401060(puVar4 + 1,0x70,uVar8,FUN_0048f370);
    local_c = puVar4 + 1;
  }
  uVar1 = *(ushort *)((int)param_1 + 0x3a6);
  local_2c = (int *)0x0;
  local_1c = 0;
  local_14 = (code *)0x0;
  local_24 = 0;
  local_5 = '\x01';
  local_6 = '\0';
LAB_0048f6c0:
  puVar4 = local_c;
  if (local_5 != '\0') {
    local_14 = (code *)0x0;
    while ((local_1c < uVar1 && (local_14 == (code *)0x0))) {
      iVar6 = local_1c * 4;
      local_1c = local_1c + 1;
      local_14 = *(code **)(param_1[0xe8] + iVar6);
    }
    uVar8 = 0;
    local_5 = '\0';
    local_24 = 0;
    if (param_1[0xeb] != 0) {
      puVar5 = (undefined1 *)((int)local_c + 0x55);
      do {
        puVar5[-1] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        *(undefined4 *)(puVar5 + 0x13) = 6;
        *(undefined4 *)(puVar5 + 0x17) = 7;
        uVar8 = uVar8 + 1;
        puVar5 = puVar5 + 0x70;
      } while (uVar8 < (uint)param_1[0xeb]);
    }
    iVar6 = (**(code **)(*param_1 + 0x60))(param_2,local_c,param_1[0xeb],&local_10);
    if (iVar6 != 0) {
      FUN_0048f5a0(param_2);
      if (puVar4 == (uint *)0x0) {
        return (int *)0x0;
      }
      uVar8 = puVar4[-1];
      local_c = puVar4 + -1;
      while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
        FUN_0048e700();
      }
      goto LAB_0048f9d3;
    }
  }
  if ((local_6 != '\0') && (piVar3 = local_2c, local_14 == (code *)0x0)) {
LAB_0048f841:
    local_2c = piVar3;
    if (puVar4 != (uint *)0x0) {
      uVar8 = puVar4[-1];
      local_c = puVar4 + -1;
      while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
        FUN_0048e700();
      }
      FUN_004d96c0(local_c,0x70);
    }
    if (local_2c != (int *)0x0) {
      cVar2 = (**(code **)(*local_2c + 0xc))();
      if (cVar2 == '\0') {
        (**(code **)(*local_2c + 0x10))();
      }
      FUN_0048f510(local_2c);
      return local_2c;
    }
    FUN_0048f5a0(param_2);
    return (int *)0x0;
  }
  if (local_10 == 0) {
    FUN_0048f5a0(param_2);
    if (puVar4 == (uint *)0x0) {
      return (int *)0x0;
    }
    uVar8 = puVar4[-1];
    local_c = puVar4 + -1;
    while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
      FUN_0048e700();
    }
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0x6c))();
    if (piVar3 == (int *)0x0) {
      FUN_0048f5a0(param_2);
      if (puVar4 == (uint *)0x0) {
        return (int *)0x0;
      }
      uVar8 = puVar4[-1];
      local_c = puVar4 + -1;
      while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
        FUN_0048e700();
      }
    }
    else {
      cVar2 = (**(code **)(*param_1 + 0x70))(piVar3,param_2,puVar4,local_10);
      if (cVar2 != '\0') {
        (**(code **)(*piVar3 + 0x54))((char)puVar4[0x15]);
        local_18 = 0;
        local_20 = 0;
        if (local_10 != 0) {
          puVar9 = puVar4 + 0x1b;
          do {
            cVar2 = (**(code **)(*piVar3 + 0x4c))(&local_18);
            if (cVar2 != '\0') {
              if ((*(char *)((int)puVar9 + -0x17) != '\0') &&
                 (cVar2 = (**(code **)(*piVar3 + 0x50))
                                    (local_18,*(undefined1 *)((int)puVar9 + -0x16),(char)puVar9[-2],
                                     puVar9[-1],*(undefined1 *)((int)puVar9 + -7),*puVar9),
                 cVar2 == '\0')) {
                (**(code **)*piVar3)(1);
                FUN_0048f5a0(param_2);
                uVar8 = local_c[-1];
                puVar4 = local_c + -1;
                while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
                  FUN_0048e700();
                }
                FUN_004d96c0(puVar4,0x70);
                return (int *)0x0;
              }
              iVar6 = (**(code **)(*param_1 + 0x50))
                                (puVar9 + -0x1b,puVar9 + -0x14,puVar9 + -0xd,puVar9 + -5,piVar3,
                                 local_18);
              if (iVar6 != 0) goto LAB_0048f89f;
            }
            local_20 = local_20 + 1;
            puVar9 = puVar9 + 0x1c;
            puVar4 = local_c;
            if (local_10 <= local_20) break;
          } while( true );
        }
        goto LAB_0048f841;
      }
      (**(code **)*piVar3)(1);
      FUN_0048f5a0(param_2);
      if (puVar4 == (uint *)0x0) {
        return (int *)0x0;
      }
      uVar8 = puVar4[-1];
      local_c = puVar4 + -1;
      while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
        FUN_0048e700();
      }
    }
  }
LAB_0048f9d3:
  FUN_004d96c0(local_c,0x70);
  return (int *)0x0;
LAB_0048f89f:
  local_6 = '\x01';
  (**(code **)*piVar3)(1);
  if ((local_14 != (code *)0x0) &&
     (cVar2 = (*local_14)(param_2,iVar6,local_18,local_c,param_1[0xeb],&local_10,&local_24),
     cVar2 == '\0')) {
    local_5 = '\x01';
  }
  goto LAB_0048f6c0;
}



// --- FUN_0048fa70 @ 0048fa70 (274 bytes) ---

undefined4 * __thiscall
FUN_0048fa70(undefined4 *param_1,int *param_2,undefined4 param_3,int *param_4,undefined2 param_5,
            undefined2 param_6,char param_7)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0046d960(param_3);
  *param_1 = &PTR_FUN_00c4f168;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar1 = param_1 + 9;
  iVar2 = 0x24;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar1 = param_1 + 0x78;
  iVar2 = 0x24;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0xe7] = &PTR_FUN_00c7301c;
  param_1[0xe8] = 0;
  *(undefined2 *)(param_1 + 0xe9) = 0;
  *(undefined2 *)((int)param_1 + 0x3a6) = 0;
  *(undefined2 *)(param_1 + 0xea) = 0;
  *(undefined2 *)((int)param_1 + 0x3aa) = 1;
  FUN_0045f970(0);
  param_1[0xe7] = &PTR_FUN_00c7301c;
  param_1[0xeb] = 10;
  *(undefined2 *)(param_1 + 0xec) = param_4._0_2_;
  *(undefined2 *)((int)param_1 + 0x3b2) = param_5;
  *(undefined2 *)(param_1 + 0xed) = param_6;
  if (param_2 != (int *)0x0) {
    param_4 = param_2;
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
    FUN_004c1a00(&param_4);
    LOCK();
    iVar2 = param_2[1] + -1;
    param_2[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  if ((param_7 != '\0') && (DAT_00d6fcd8 != (int *)0x0)) {
    (**(code **)(*DAT_00d6fcd8 + 300))(param_1);
  }
  return param_1;
}



// --- FUN_0048fba0 @ 0048fba0 (169 bytes) ---

void __fastcall FUN_0048fba0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  puVar3 = (undefined4 *)(param_1 + 0x39c);
  *puVar3 = &PTR_FUN_00c7301c;
  FUN_004d98b0(*(undefined4 *)(param_1 + 0x3a0));
  iVar4 = 0x24;
  do {
    piVar1 = puVar3 + -3;
    puVar3 = puVar3 + -3;
    if (*piVar1 != 0) {
      FUN_0048ecc0(3);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  puVar3 = (undefined4 *)(param_1 + 0x1e0);
  iVar4 = 0x24;
  do {
    puVar3 = puVar3 + -3;
    FUN_0048e0f0();
    FUN_004c0ed0(*puVar3);
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar4 = param_1 + 0x24;
  iVar5 = 2;
  do {
    piVar1 = *(int **)(iVar4 + -4);
    iVar4 = iVar4 + -4;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  FUN_0048e0f0();
  FUN_004c0ed0(*(undefined4 *)(param_1 + 0xc));
  FUN_0046d7b0();
  return;
}



// --- FUN_0048fc50 @ 0048fc50 (38 bytes) ---

undefined4 __thiscall FUN_0048fc50(undefined4 param_1,byte param_2)

{
  FUN_0048fba0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3b8);
  }
  return param_1;
}



// --- FUN_0048fc80 @ 0048fc80 (791 bytes) ---

/* WARNING: Type propagation algorithm not settling */

int __thiscall
FUN_0048fc80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6,undefined4 param_7)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int **ppiVar7;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38 [7];
  int *local_1c [2];
  int local_14 [3];
  uint *local_8;
  
  cVar3 = (**(code **)(*param_6 + 0x44))();
  if (cVar3 == '\0') {
    return 0x10;
  }
  local_1c[0] = (int *)0x0;
  local_1c[1] = (int *)0x0;
  local_14[0] = 0;
  local_40 = 0;
  local_3c = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x54))(param_2,&local_40);
  if (local_1c[0] != piVar4) {
    if (local_1c[0] != (int *)0x0) {
      LOCK();
      iVar5 = local_1c[0][1] + -1;
      local_1c[0][1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*local_1c[0] + 4))();
      }
    }
    local_1c[0] = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x58))(param_3,local_38 + 1);
  if (local_1c[1] != piVar4) {
    if (local_1c[1] != (int *)0x0) {
      LOCK();
      iVar5 = local_1c[1][1] + -1;
      local_1c[1][1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*local_1c[1] + 4))();
      }
    }
    local_1c[1] = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x5c))(param_4,local_38 + 4);
  if ((int *)local_14[0] != piVar4) {
    if ((int *)local_14[0] != (int *)0x0) {
      LOCK();
      iVar5 = *(int *)(local_14[0] + 4) + -1;
      *(int *)(local_14[0] + 4) = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*(int *)local_14[0] + 4))();
      }
    }
    local_14[0] = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  iVar5 = (**(code **)(*param_1 + 100))(local_1c[0],local_1c[1],local_14[0]);
  if (iVar5 != 0) {
    FUN_0040adc0(&local_40,0xc,3,FUN_0048f4b0);
    FUN_0040adc0(local_1c,4,3,FUN_005380d0);
    return iVar5;
  }
  local_14[1] = 0;
  local_8 = local_38;
  do {
    piVar4 = local_1c[local_14[1]];
    if (piVar4 != (int *)0x0) {
      local_14[2] = piVar4[2];
      cVar3 = (**(code **)(*param_6 + 0x58))(param_7,piVar4,local_14 + 2);
      if (cVar3 == '\0') {
        FUN_0040adc0(&local_40,0xc,3,FUN_0048f4b0);
        FUN_0040adc0(local_1c,4,3,FUN_005380d0);
        return 0x10;
      }
      iVar5 = (**(code **)(*param_6 + 0x5c))(param_7,local_14[2],0);
      if (iVar5 == 0) {
        FUN_0040adc0(&local_40,0xc,3,FUN_0048f4b0);
        FUN_0040adc0(local_1c,4,3,FUN_005380d0);
        return 0x20;
      }
      uVar6 = 0;
      if (*local_8 != 0) {
        do {
          iVar1 = *(int *)(local_8[-2] + uVar6 * 4);
          if ((iVar1 != 0) &&
             (cVar3 = (**(code **)(*param_1 + 0x68))
                                (param_6,iVar5,iVar1,param_2,param_3,param_4,param_5,param_7,
                                 local_14[2]), cVar3 == '\0')) {
            FUN_0040adc0(&local_40,0xc,3,FUN_0048f4b0);
            FUN_0040adc0(local_1c,4,3,FUN_005380d0);
            return 0x20;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *local_8);
      }
    }
    local_8 = local_8 + 3;
    local_14[1] = local_14[1] + 1;
    if (2 < (uint)local_14[1]) {
      ppiVar7 = local_1c;
      iVar5 = 2;
      do {
        ppiVar7 = ppiVar7 + -3;
        FUN_0048e0f0();
        FUN_004c0ed0(*ppiVar7);
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      piVar4 = local_14 + 1;
      iVar5 = 2;
      do {
        piVar2 = (int *)piVar4[0xffffffff];
        piVar4 = piVar4 + 0xffffffff;
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar1 = piVar2[1] + -1;
          piVar2[1] = iVar1;
          UNLOCK();
          if (iVar1 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      return 0;
    }
  } while( true );
}



// --- FUN_0048ffb0 @ 0048ffb0 (378 bytes) ---

undefined4 FUN_0048ffb0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  switch(param_1) {
  case 0:
    *param_2 = 0x5c;
    *param_3 = 0;
    return 1;
  case 1:
    *param_2 = 0x25;
    *param_3 = 0;
    return 1;
  case 2:
    *param_2 = 0x58;
    *param_3 = 0;
    return 1;
  case 3:
    *param_2 = 0x29;
    *param_3 = 0;
    return 1;
  case 4:
    *param_2 = 0x2d;
    *param_3 = 0;
    return 1;
  case 5:
    *param_2 = 0x39;
    *param_3 = 0;
    return 1;
  case 6:
    *param_2 = 0x31;
    *param_3 = 0;
    return 1;
  case 7:
    *param_2 = 0x35;
    *param_3 = 0;
    return 1;
  case 8:
    *param_2 = 0x41;
    *param_3 = 0;
    return 1;
  case 9:
    *param_2 = 0x41;
    *param_3 = 1;
    return 1;
  case 10:
    *param_2 = 0x41;
    *param_3 = 2;
    return 1;
  case 0xb:
    *param_2 = 0x41;
    *param_3 = 3;
    return 1;
  case 0xc:
    *param_2 = 0x41;
    *param_3 = 4;
    return 1;
  case 0xd:
    *param_2 = 0x3d;
    *param_3 = 0;
    return 1;
  case 0xe:
    *param_2 = 0x3d;
    *param_3 = 1;
    return 1;
  case 0xf:
    *param_2 = 0x3d;
    *param_3 = 2;
    return 1;
  default:
    return 0;
  }
}



// --- FUN_00490170 @ 00490170 (16 bytes) ---

void __thiscall FUN_00490170(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x3bc) = param_2;
  return;
}



// --- FUN_00490180 @ 00490180 (28 bytes) ---

uint FUN_00490180(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 == 0) {
    uVar1 = 4;
  }
  if (param_3 == 0) {
    uVar1 = uVar1 | 1;
  }
  return uVar1;
}



// --- FUN_004901b0 @ 004901b0 (130 bytes) ---

undefined1 __thiscall
FUN_004901b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int *param_5,
            char param_6)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int local_8;
  
  uVar3 = 0;
  local_8 = 0;
  if (param_6 != '\0') {
    uVar3 = 4;
  }
  cVar1 = (**(code **)(*param_1 + 0x13c))(param_2,1,0,0,uVar3,param_3,*param_4,0,param_4,&local_8);
  if (cVar1 == '\0') {
    return 0;
  }
  if (*param_5 != 0) {
    uVar2 = (**(code **)(*param_1 + 0x120))(param_2,*param_5,local_8,param_5);
    return uVar2;
  }
  *param_5 = local_8;
  return 1;
}



// --- FUN_00490240 @ 00490240 (56 bytes) ---

void __thiscall FUN_00490240(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(*param_1 + 0x13c))(param_2,3,0,1,1,param_3,*param_4,0,param_4,&local_8);
  return;
}



// --- FUN_00490280 @ 00490280 (56 bytes) ---

void __thiscall FUN_00490280(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(*param_1 + 0x13c))(param_2,6,0,0,1,param_3,*param_4,0,param_4,&local_8);
  return;
}



// --- FUN_004902c0 @ 004902c0 (56 bytes) ---

void __thiscall FUN_004902c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(*param_1 + 0x13c))(param_2,7,0,1,1,param_3,*param_4,0,param_4,&local_8);
  return;
}



// --- FUN_00490310 @ 00490310 (61 bytes) ---

void __thiscall
FUN_00490310(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  undefined4 local_8;
  
  local_8 = 0;
  (**(code **)(*param_1 + 0x13c))(param_2,param_4 + 0xd,0,2,0,param_3,*param_5,0,param_5,&local_8);
  return;
}



// --- FUN_00490350 @ 00490350 (322 bytes) ---

undefined1 __thiscall
FUN_00490350(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,uint param_10,
            uint param_11,uint param_12,int *param_13)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int local_8;
  
  uVar3 = 0;
  local_8 = 0;
  cVar2 = (**(code **)(*param_1 + 0xbc))(param_2,param_5,param_6,param_7,8,param_8,0,&local_8);
  if (cVar2 == '\0') {
    return 0;
  }
  if (local_8 != 0) {
    *(int *)(param_3 + *param_13 * 4) = local_8;
    *param_13 = *param_13 + 1;
  }
  uVar4 = 1;
  if (param_9 != 0) {
    do {
      uVar1 = param_10 & uVar4;
      uVar4 = uVar4 * 2;
      cVar2 = (**(code **)(*param_1 + 0xbc))
                        (param_2,param_5,param_6,param_7,10,(uVar1 != 0) + '\x01',uVar3,&local_8);
      if (cVar2 == '\0') {
        return 0;
      }
      if (local_8 != 0) {
        *(int *)(param_3 + *param_13 * 4) = local_8;
        *param_13 = *param_13 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_9);
  }
  uVar4 = 0;
  uVar3 = 1;
  if (param_11 != 0) {
    do {
      uVar1 = param_12 & uVar3;
      uVar3 = uVar3 * 2;
      cVar2 = (**(code **)(*param_1 + 0xbc))
                        (param_2,param_5,param_6,param_7,9,(uVar1 != 0) + '\x01',uVar4,&local_8);
      if (cVar2 == '\0') {
        return 0;
      }
      if (local_8 != 0) {
        *(int *)(param_3 + *param_13 * 4) = local_8;
        *param_13 = *param_13 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_11);
  }
  return 1;
}



// --- FUN_004904a0 @ 004904a0 (305 bytes) ---

undefined4 __thiscall
FUN_004904a0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
            uint param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15)

{
  char cVar1;
  int iVar2;
  uint local_8;
  
  iVar2 = 0;
  local_8 = 0;
  if (param_4 != 0) {
    do {
      cVar1 = (**(code **)(*param_1 + 0x10c))
                        (param_2,iVar2,1,local_8,param_9,param_10,param_11,param_12,param_13,
                         param_14,param_15,param_3,0);
      if (cVar1 == '\0') {
        return 0;
      }
      local_8 = local_8 + 1;
      iVar2 = iVar2 + 1;
    } while (local_8 < param_4);
  }
  local_8 = 0;
  if (param_5 != 0) {
    do {
      cVar1 = (**(code **)(*param_1 + 0x10c))
                        (param_2,iVar2,0,local_8,param_9,param_10,param_11,param_12,param_13,
                         param_14,param_15,param_3,0);
      if (cVar1 == '\0') {
        return 0;
      }
      local_8 = local_8 + 1;
      iVar2 = iVar2 + 1;
    } while (local_8 < param_5);
  }
  local_8 = 0;
  if (param_6 != 0) {
    do {
      cVar1 = (**(code **)(*param_1 + 0x10c))
                        (param_2,iVar2,2,local_8,param_9,param_10,param_11,param_12,param_13,
                         param_14,param_15,param_3,0);
      if (cVar1 == '\0') {
        return 0;
      }
      local_8 = local_8 + 1;
      iVar2 = iVar2 + 1;
    } while (local_8 < param_6);
  }
  return 1;
}



// --- FUN_004905f0 @ 004905f0 (222 bytes) ---

int FUN_004905f0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  switch(param_1) {
  case 0xf:
    if (0x200000 < (*(uint *)(param_2 + 4) & 0x700000)) {
      iVar1 = 0;
    }
  case 0xe:
    if (0x100000 < (*(uint *)(param_2 + 4) & 0x700000)) {
      iVar1 = iVar1 + 1;
    }
  case 0xd:
    if ((*(uint *)(param_2 + 4) & 0x700000) != 0) {
      iVar1 = iVar1 + 1;
    }
  case 0xc:
    iVar1 = iVar1 + (*(uint *)(param_2 + 4) >> 0x13 & 1);
  case 0xb:
    iVar1 = iVar1 + (*(uint *)(param_2 + 4) >> 0x12 & 1);
  case 10:
    iVar1 = iVar1 + (*(uint *)(param_2 + 4) >> 0x11 & 1);
  case 9:
    iVar1 = iVar1 + (*(byte *)(param_2 + 6) & 1);
  case 8:
    iVar1 = iVar1 + (*(uint *)(param_2 + 4) >> 0xf & 1);
  case 7:
    iVar1 = iVar1 + (*(uint *)(param_2 + 4) >> 0xe & 1);
  case 6:
    iVar1 = iVar1 + (*(uint *)(param_2 + 4) >> 0xd & 1);
  case 5:
    iVar1 = iVar1 + (*(uint *)(param_2 + 4) >> 0xc & 1);
  case 4:
    iVar1 = iVar1 + (*(uint *)(param_2 + 4) >> 0xb & 1);
  case 3:
    iVar1 = iVar1 + (*(uint *)(param_2 + 4) >> 10 & 1);
  case 2:
    iVar1 = iVar1 + (*(uint *)(param_2 + 4) >> 9 & 1);
  case 1:
    iVar1 = iVar1 + (*(uint *)(param_2 + 4) >> 8 & 1);
  case 0:
    return iVar1 + (*(uint *)(param_2 + 4) >> 7 & 1);
  default:
    return -1;
  }
}



// --- FUN_00490710 @ 00490710 (1130 bytes) ---

undefined4 FUN_00490710(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  
  switch(param_1) {
  case 0:
    uVar1 = FUN_0045f5a0(7);
    FUN_00413100(uVar1);
    *param_3 = 0;
    return 1;
  case 1:
    uVar1 = FUN_0045f5a0(0);
    FUN_00413100(uVar1);
    *param_3 = 0;
    return 1;
  case 2:
    uVar1 = FUN_0045f5a0(6);
    FUN_00413100(uVar1);
    *param_3 = 0;
    return 1;
  case 3:
    uVar1 = FUN_0045f5a0(1);
    FUN_00413100(uVar1);
    *param_3 = 0;
    return 1;
  case 4:
    uVar1 = FUN_0045f5a0(2);
    FUN_00413100(uVar1);
    *param_3 = 0;
    return 1;
  case 5:
    uVar1 = FUN_0045f5a0(5);
    FUN_00413100(uVar1);
    *param_3 = 0;
    return 1;
  case 6:
    uVar1 = FUN_0045f5a0(3);
    FUN_00413100(uVar1);
    *param_3 = 0;
    return 1;
  case 7:
    uVar1 = FUN_0045f5a0(4);
    FUN_00413100(uVar1);
    *param_3 = 0;
    return 1;
  case 8:
    puVar2 = (undefined *)FUN_0045f5a0(10);
    break;
  case 9:
    uVar1 = FUN_0045f5a0(10);
    FUN_00413100(uVar1);
    *param_3 = 1;
    return 1;
  case 10:
    uVar1 = FUN_0045f5a0(10);
    FUN_00413100(uVar1);
    *param_3 = 2;
    return 1;
  case 0xb:
    uVar1 = FUN_0045f5a0(10);
    FUN_00413100(uVar1);
    *param_3 = 3;
    return 1;
  case 0xc:
    uVar1 = FUN_0045f5a0(10);
    FUN_00413100(uVar1);
    *param_3 = 4;
    return 1;
  case 0xd:
    uVar1 = FUN_0045f5a0(9);
    FUN_00413100(uVar1);
    *param_3 = 0;
    return 1;
  case 0xe:
    uVar1 = FUN_0045f5a0(9);
    FUN_00413100(uVar1);
    *param_3 = 1;
    return 1;
  case 0xf:
    puVar2 = (undefined *)FUN_0045f5a0(9);
    goto LAB_00490731;
  default:
    return 0;
  case 0x17:
    puVar2 = &DAT_00d6fba4;
    break;
  case 0x18:
    FUN_00413100(&DAT_00d6fba4);
    *param_3 = 1;
    return 1;
  case 0x19:
    puVar2 = &DAT_00d6fba4;
LAB_00490731:
    FUN_00413100(puVar2);
    *param_3 = 2;
    return 1;
  case 0x1a:
    FUN_00413100(&DAT_00d6fba4);
    *param_3 = 3;
    return 1;
  case 0x1b:
    FUN_00413100(&DAT_00d6fba4);
    *param_3 = 4;
    return 1;
  case 0x1c:
    FUN_00413100(&DAT_00d6fba4);
    *param_3 = 5;
    return 1;
  case 0x1d:
    FUN_00413100(&DAT_00d6fba4);
    *param_3 = 6;
    return 1;
  case 0x1e:
    FUN_00413100(&DAT_00d6fba4);
    *param_3 = 7;
    return 1;
  case 0x1f:
    FUN_00413100(&DAT_00d6fba8);
    *param_3 = 0;
    return 1;
  case 0x20:
    FUN_00413100(&DAT_00d6fba8);
    *param_3 = 1;
    return 1;
  case 0x21:
    FUN_00413100(&DAT_00d6fba8);
    *param_3 = 2;
    return 1;
  case 0x22:
    FUN_00413100(&DAT_00d6fba8);
    *param_3 = 3;
    return 1;
  case 0x23:
    FUN_00413100(&DAT_00d6fba8);
    *param_3 = 4;
    return 1;
  case 0x24:
    FUN_00413100(&DAT_00d6fba8);
    *param_3 = 5;
    return 1;
  case 0x25:
    FUN_00413100(&DAT_00d6fba8);
    *param_3 = 6;
    return 1;
  case 0x26:
    FUN_00413100(&DAT_00d6fba8);
    *param_3 = 7;
    return 1;
  case 0x27:
    FUN_00413100(&DAT_00d6fbac);
    *param_3 = 0;
    return 1;
  case 0x28:
    FUN_00413100(&DAT_00d6fbac);
    *param_3 = 1;
    return 1;
  case 0x29:
    FUN_00413100(&DAT_00d6fbac);
    *param_3 = 2;
    return 1;
  case 0x2a:
    FUN_00413100(&DAT_00d6fbac);
    *param_3 = 3;
    return 1;
  case 0x2b:
    FUN_00413100(&DAT_00d6fbac);
    *param_3 = 4;
    return 1;
  case 0x2c:
    FUN_00413100(&DAT_00d6fbac);
    *param_3 = 5;
    return 1;
  case 0x2d:
    FUN_00413100(&DAT_00d6fbac);
    *param_3 = 6;
    return 1;
  case 0x2e:
    FUN_00413100(&DAT_00d6fbac);
    *param_3 = 7;
    return 1;
  }
  FUN_00413100(puVar2);
  *param_3 = 0;
  return 1;
}



// --- FUN_00490c40 @ 00490c40 (30 bytes) ---

undefined4 FUN_00490c40(void)

{
  undefined4 uVar1;
  
  if (DAT_00d6fcd8 == (int *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00490c5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*DAT_00d6fcd8 + 0x124))();
  return uVar1;
}



// --- FUN_00490c60 @ 00490c60 (326 bytes) ---

undefined4 FUN_00490c60(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x48))(0xf,1);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  LOCK();
  piVar1[1] = piVar1[1] + 1;
  UNLOCK();
  (**(code **)(*piVar1 + 0x48))(0,0,2,0);
  iVar4 = 1;
  uVar2 = *(uint *)(param_2 + 4) & 3;
  if (uVar2 == 1) {
    (**(code **)(*piVar1 + 0x48))(1,1,2,0);
    (**(code **)(*piVar1 + 0x48))(2,2,5,0);
    iVar4 = 3;
  }
  else if (uVar2 == 2) {
    (**(code **)(*piVar1 + 0x48))(1,1,2,0);
    iVar4 = 2;
  }
  if ((*(byte *)(param_2 + 4) & 0xc) != 0) {
    (**(code **)(*piVar1 + 0x48))(iVar4,3,2,0);
    iVar4 = iVar4 + 1;
  }
  if ((*(byte *)(param_2 + 4) & 0x20) != 0) {
    (**(code **)(*piVar1 + 0x48))(iVar4,4,4,0);
    iVar4 = iVar4 + 1;
  }
  uVar2 = *(uint *)(param_2 + 4);
  uVar3 = 0;
  do {
    if ((uVar2 >> 0xc & 7) <= uVar3) break;
    (**(code **)(*piVar1 + 0x48))(iVar4,uVar3 + 5,1,0);
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 1;
  } while (uVar3 < 8);
  if (((byte)*(undefined4 *)(param_2 + 4) & 0xc) == 8) {
    (**(code **)(*piVar1 + 0x48))(iVar4,0xe,2,0);
    (**(code **)(*piVar1 + 0x48))(iVar4 + 1,0xd,2,0);
  }
  LOCK();
  iVar4 = piVar1[1] + -1;
  piVar1[1] = iVar4;
  UNLOCK();
  if (iVar4 == 0) {
    (**(code **)(*piVar1 + 4))();
  }
  return 1;
}



// --- FUN_00490db0 @ 00490db0 (347 bytes) ---

undefined4 FUN_00490db0(int param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_90 [16];
  uint local_50 [16];
  int local_10;
  uint local_c;
  uint local_8;
  
  _memset(local_50,-1,0x40);
  _memset(local_90,0,0x40);
  local_8 = 0xffffffff;
  uVar7 = 0xffffffff;
  if (param_3 != 0) {
    local_c = param_3;
    piVar3 = param_2;
    do {
      uVar5 = local_8;
      uVar7 = *(uint *)((param_1 - (int)param_2) + (int)piVar3);
      if (*piVar3 == 0) {
        *(uint *)(((int)local_50 - (int)param_2) + (int)piVar3) = uVar7;
        if ((int)uVar5 < (int)uVar7) {
          local_8 = uVar7;
        }
        local_90[uVar7] = 1;
      }
      piVar3 = piVar3 + 1;
      local_c = local_c - 1;
      uVar7 = local_8;
    } while (local_c != 0);
  }
  uVar6 = 0xffffffff;
  uVar5 = 0;
  local_8 = 0xffffffff;
  if (uVar7 != 0xffffffff) {
    for (; uVar5 <= uVar7; uVar5 = uVar5 + 1) {
      if (local_90[uVar5] != 0) {
        uVar6 = uVar6 + 1;
        uVar4 = 0;
        if (param_3 != 0) {
          do {
            if (local_50[uVar4] == uVar5) {
              local_50[uVar4] = uVar6;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < param_3);
        }
      }
    }
    local_8 = uVar6;
  }
  uVar7 = 0;
  if (param_3 != 0) {
    local_c = param_1 - (int)param_2;
    local_10 = (int)param_2 - (int)local_50;
    do {
      iVar1 = local_10 + uVar7 * 4;
      iVar8 = *(int *)((int)local_50 + iVar1);
      uVar2 = *(undefined4 *)((int)local_50 + local_c + iVar1);
      if (iVar8 == 0) {
        uVar5 = local_50[uVar7];
        FUN_004bc4a0(uVar7,uVar5);
        iVar8 = 0;
      }
      else {
        local_8 = local_8 + 1;
        FUN_004bc4a0(uVar7,local_8);
        uVar5 = local_8;
      }
      FUN_004be4b0(uVar5,uVar2,iVar8);
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_3);
  }
  if (local_8 == 0xffffffff) {
    *(uint *)(param_4 + 4) = *(uint *)(param_4 + 4) & 0xf0ffffff;
    return 1;
  }
  *(uint *)(param_4 + 4) = (local_8 + 1) * 0x1000000 | *(uint *)(param_4 + 4) & 0xf0ffffff;
  return 1;
}



// --- FUN_00490f20 @ 00490f20 (411 bytes) ---

uint FUN_00490f20(uint param_1,int param_2)

{
  uint uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = *(uint *)(param_2 + 4) & 0xffffff80;
    return CONCAT31((int3)(uVar1 >> 8),(char)uVar1 == -0x80);
  case 1:
    uVar1 = *(uint *)(param_2 + 4) & 0x100;
    return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x100);
  case 2:
    uVar1 = *(uint *)(param_2 + 4) & 0x200;
    return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x200);
  case 3:
    uVar1 = *(uint *)(param_2 + 4) & 0x400;
    return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x400);
  case 4:
    uVar1 = *(uint *)(param_2 + 4) & 0x800;
    return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x800);
  case 5:
    uVar1 = *(uint *)(param_2 + 4) & 0x1000;
    return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x1000);
  case 6:
    uVar1 = *(uint *)(param_2 + 4) & 0x2000;
    return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x2000);
  case 7:
    uVar1 = *(uint *)(param_2 + 4) & 0x4000;
    return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x4000);
  case 8:
    return (uint)((*(uint *)(param_2 + 4) & 0x8000) == 0x8000);
  case 9:
    return (uint)((*(byte *)(param_2 + 6) & 1) == 1);
  case 10:
    uVar1 = *(uint *)(param_2 + 4) & 0x20000;
    return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x20000);
  case 0xb:
    uVar1 = *(uint *)(param_2 + 4) & 0x40000;
    return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x40000);
  case 0xc:
    return (uint)((*(uint *)(param_2 + 4) & 0x80000) == 0x80000);
  case 0xd:
    return (uint)((*(uint *)(param_2 + 4) & 0x700000) != 0);
  case 0xe:
    return (uint)(0x100000 < (*(uint *)(param_2 + 4) & 0x700000));
  case 0xf:
    return (uint)(0x200000 < (*(uint *)(param_2 + 4) & 0x700000));
  default:
    return param_1 & 0xffffff00;
  }
}



// --- FUN_00491100 @ 00491100 (41 bytes) ---

uint FUN_00491100(undefined4 param_1,byte param_2,int param_3,int param_4)

{
  uint in_EAX;
  
  if (((param_2 & 1) != 0) &&
     (in_EAX = param_3 * 0x70 + 0x38 + param_4, *(char *)(param_3 * 0x70 + 0x49 + param_4) != '\0'))
  {
    *(undefined1 *)(in_EAX + 0x11) = 0;
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00491130 @ 00491130 (2160 bytes) ---

undefined4
FUN_00491130(undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5,uint *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_9c [64];
  undefined1 local_5c [64];
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  byte local_5;
  
  if (((param_2 & 5) != 0) && (local_c = *param_6, local_c != param_5 - 1U)) {
    iVar1 = param_3 * 0x70 + param_4;
    param_2._3_1_ = *(byte *)(iVar1 + 0x4a) & 1;
    local_5 = ~(byte)(*(uint *)(iVar1 + 0x40) >> 0xb) & 1;
    local_18 = (*(uint *)(iVar1 + 0x48) >> 4 & 0xf) + (*(uint *)(iVar1 + 0x44) >> 0x1c) +
               (*(uint *)(iVar1 + 0x48) & 0xf);
    if ((*(uint *)(iVar1 + 0x3c) & 0x7004000) != 0) {
      local_10 = iVar1;
      if (param_3 < local_c) {
        iVar5 = local_c * 0x70 + param_4;
        local_c = local_c - param_3;
        do {
          FUN_0048f3c0(iVar5 + -0x70);
          iVar5 = iVar5 + -0x70;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      param_4 = (param_3 + 1) * 0x70 + param_4;
      local_1c = param_4;
      _memset(local_9c,-1,0x40);
      _memset(local_5c,0,0x40);
      iVar5 = 0;
      uVar2 = *(uint *)(iVar1 + 0x3c) >> 7 & 1;
      if ((uVar2 != 0) && (iVar3 = uVar2 - 1, -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c,local_5c);
        iVar5 = 1;
      }
      uVar2 = *(uint *)(iVar1 + 0x3c) >> 8 & 1;
      if ((uVar2 != 0) && (iVar3 = (uVar2 - 1) + (*(uint *)(iVar1 + 0x3c) >> 7 & 1), -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
      }
      uVar2 = *(uint *)(iVar1 + 0x3c);
      uVar4 = uVar2 >> 9 & 1;
      if ((uVar4 != 0) && (iVar3 = (uVar4 - 1) + (uVar2 >> 8 & 1) + (uVar2 >> 7 & 1), -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
      }
      uVar2 = *(uint *)(iVar1 + 0x3c);
      uVar4 = uVar2 >> 10 & 1;
      if ((uVar4 != 0) &&
         (iVar3 = (uVar4 - 1) + (uVar2 >> 9 & 1) + (uVar2 >> 8 & 1) + (uVar2 >> 7 & 1), -1 < iVar3))
      {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
      }
      uVar2 = *(uint *)(iVar1 + 0x3c);
      uVar4 = uVar2 >> 0xb & 1;
      if ((uVar4 != 0) &&
         (iVar3 = (uVar4 - 1) + (uVar2 >> 10 & 1) + (uVar2 >> 9 & 1) + (uVar2 >> 8 & 1) +
                  (uVar2 >> 7 & 1), -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
      }
      if (param_2._3_1_ != 0) {
        uVar2 = *(uint *)(iVar1 + 0x3c);
        uVar4 = uVar2 >> 0xd & 1;
        if ((uVar4 != 0) &&
           (iVar3 = (uVar4 - 1) + (uVar2 >> 0xc & 1) + (uVar2 >> 0xb & 1) + (uVar2 >> 10 & 1) +
                    (uVar2 >> 9 & 1) + (uVar2 >> 8 & 1) + (uVar2 >> 7 & 1), -1 < iVar3)) {
          FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
          iVar5 = iVar5 + 1;
        }
      }
      uVar2 = *(uint *)(iVar1 + 0x3c);
      uVar4 = uVar2 >> 0xf & 1;
      if ((uVar4 != 0) &&
         (iVar3 = (uVar4 - 1) + (uVar2 >> 0xe & 1) + (uVar2 >> 0xd & 1) + (uVar2 >> 0xc & 1) +
                  (uVar2 >> 0xb & 1) + (uVar2 >> 10 & 1) + (uVar2 >> 9 & 1) + (uVar2 >> 8 & 1) +
                  (uVar2 >> 7 & 1), -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
      }
      uVar2 = *(uint *)(iVar1 + 0x3c);
      uVar4 = uVar2 >> 0x10 & 1;
      if ((uVar4 != 0) &&
         (iVar3 = (uVar4 - 1) + (uVar2 >> 0xf & 1) + (uVar2 >> 0xe & 1) + (uVar2 >> 0xd & 1) +
                  (uVar2 >> 0xc & 1) + (uVar2 >> 0xb & 1) + (uVar2 >> 10 & 1) + (uVar2 >> 9 & 1) +
                  (uVar2 >> 8 & 1) + (uVar2 >> 7 & 1), -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
      }
      uVar2 = *(uint *)(iVar1 + 0x3c);
      uVar4 = uVar2 >> 0x11 & 1;
      if ((uVar4 != 0) &&
         (iVar3 = (uVar4 - 1) + (uVar2 >> 0x10 & 1) + (uVar2 >> 0xf & 1) + (uVar2 >> 0xe & 1) +
                  (uVar2 >> 0xd & 1) + (uVar2 >> 0xc & 1) + (uVar2 >> 0xb & 1) + (uVar2 >> 10 & 1) +
                  (uVar2 >> 9 & 1) + (uVar2 >> 8 & 1) + (uVar2 >> 7 & 1), -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
      }
      uVar2 = *(uint *)(iVar1 + 0x3c);
      uVar4 = uVar2 >> 0x12 & 1;
      if ((uVar4 != 0) &&
         (iVar3 = (uVar4 - 1) + (uVar2 >> 0x11 & 1) + (uVar2 >> 0x10 & 1) + (uVar2 >> 0xf & 1) +
                  (uVar2 >> 0xe & 1) + (uVar2 >> 0xd & 1) + (uVar2 >> 0xc & 1) + (uVar2 >> 0xb & 1)
                  + (uVar2 >> 10 & 1) + (uVar2 >> 9 & 1) + (uVar2 >> 8 & 1) + (uVar2 >> 7 & 1),
         -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
      }
      uVar2 = *(uint *)(iVar1 + 0x3c);
      uVar4 = uVar2 >> 0x13 & 1;
      if ((uVar4 != 0) &&
         (iVar3 = (uVar4 - 1) + (uVar2 >> 0x12 & 1) + (uVar2 >> 0x11 & 1) + (uVar2 >> 0x10 & 1) +
                  (uVar2 >> 0xf & 1) + (uVar2 >> 0xe & 1) + (uVar2 >> 0xd & 1) + (uVar2 >> 0xc & 1)
                  + (uVar2 >> 0xb & 1) + (uVar2 >> 10 & 1) + (uVar2 >> 9 & 1) + (uVar2 >> 8 & 1) +
                  (uVar2 >> 7 & 1), -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
      }
      local_14 = *(uint *)(iVar1 + 0x3c) >> 0x14 & 7;
      local_c = 0;
      if (local_14 != 0) {
        do {
          iVar3 = FUN_004905f0(local_c + 0xd,iVar1 + 0x38);
          if (-1 < iVar3) {
            FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
            iVar5 = iVar5 + 1;
          }
          local_c = local_c + 1;
        } while (local_c < local_14);
      }
      *(uint *)(local_10 + 4) = *(uint *)(local_10 + 4) & 0xffffc7ff;
      if ((param_2._3_1_ == 0) || (local_5 == 0)) {
        *(uint *)(local_10 + 4) = *(uint *)(local_10 + 4) & 0xffffffef;
        *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) & 0xffffffef;
      }
      *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) & 0xf8ffafff;
      if (param_2._3_1_ == 0) {
        *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) & 0xffffdfff;
      }
      FUN_00490db0(local_9c,local_5c,iVar5,local_10,iVar1 + 0x38);
      _memset(local_9c,-1,0x40);
      _memset(local_5c,0,0x40);
      iVar5 = 0;
      uVar2 = *(uint *)(param_4 + 0x3c) >> 7 & 1;
      param_2 = 0;
      if ((uVar2 != 0) && (iVar3 = uVar2 - 1, -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c,local_5c);
        param_2 = 1;
        iVar5 = 1;
      }
      uVar2 = *(uint *)(param_4 + 0x3c) >> 8 & 1;
      if ((uVar2 != 0) && (iVar3 = (uVar2 - 1) + (*(uint *)(param_4 + 0x3c) >> 7 & 1), -1 < iVar3))
      {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
        *(uint *)(param_4 + 0x48) = *(uint *)(param_4 + 0x48) | 0x400000;
        param_2 = iVar5;
      }
      uVar2 = *(uint *)(param_4 + 0x3c);
      uVar4 = uVar2 >> 9 & 1;
      if ((uVar4 != 0) && (iVar3 = (uVar4 - 1) + (uVar2 >> 8 & 1) + (uVar2 >> 7 & 1), -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
        param_2 = iVar5;
      }
      uVar2 = *(uint *)(param_4 + 0x3c);
      uVar4 = uVar2 >> 0xc & 1;
      if ((uVar4 != 0) &&
         (iVar3 = (uVar4 - 1) + (uVar2 >> 0xb & 1) + (uVar2 >> 10 & 1) + (uVar2 >> 9 & 1) +
                  (uVar2 >> 8 & 1) + (uVar2 >> 7 & 1), -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
        param_2 = iVar5;
      }
      uVar2 = *(uint *)(param_4 + 0x3c);
      uVar4 = uVar2 >> 0xd & 1;
      if ((uVar4 != 0) &&
         (iVar3 = (uVar4 - 1) + (uVar2 >> 0xc & 1) + (uVar2 >> 0xb & 1) + (uVar2 >> 10 & 1) +
                  (uVar2 >> 9 & 1) + (uVar2 >> 8 & 1) + (uVar2 >> 7 & 1), -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        iVar5 = iVar5 + 1;
        param_2 = iVar5;
      }
      uVar2 = *(uint *)(param_4 + 0x3c);
      uVar4 = uVar2 >> 0xe & 1;
      if ((uVar4 != 0) &&
         (iVar3 = (uVar4 - 1) + (uVar2 >> 0xd & 1) + (uVar2 >> 0xc & 1) + (uVar2 >> 0xb & 1) +
                  (uVar2 >> 10 & 1) + (uVar2 >> 9 & 1) + (uVar2 >> 8 & 1) + (uVar2 >> 7 & 1),
         -1 < iVar3)) {
        FUN_004c0580(iVar3,local_9c + iVar5 * 4,local_5c + iVar5 * 4);
        param_2 = iVar5 + 1;
      }
      iVar5 = local_1c;
      *(uint *)(local_1c + 4) = *(uint *)(local_1c + 4) & 0xffe73fff;
      if ((local_5 == 0) && (local_18 == 0)) {
        *(uint *)(local_10 + 4) = *(uint *)(local_10 + 4) & 0xfffffffb;
        *(uint *)(iVar1 + 0x3c) = *(uint *)(iVar1 + 0x3c) & 0xfffffffd;
      }
      *(uint *)(param_4 + 0x3c) = *(uint *)(param_4 + 0x3c) & 0xe78ff3ff;
      *(uint *)(param_4 + 0x40) = *(uint *)(param_4 + 0x40) & 0xffffffe7;
      *(uint *)(param_4 + 0x44) = *(uint *)(param_4 + 0x44) & 0xfffffff;
      *(uint *)(param_4 + 0x48) = *(uint *)(param_4 + 0x48) & 0xff5fff00;
      *(uint *)(local_1c + 4) = *(uint *)(local_1c + 4) & 0xfffffffb;
      *(uint *)(param_4 + 0x3c) = *(uint *)(param_4 + 0x3c) & 0xfffffffd;
      FUN_00490db0(local_9c,local_5c,param_2,local_1c,param_4 + 0x38);
      *(undefined4 *)(iVar5 + 0x68) = 0;
      *(undefined4 *)(iVar5 + 0x6c) = 0;
      *(undefined1 *)(iVar5 + 0x55) = 1;
      *(undefined1 *)(iVar5 + 0x56) = 1;
      *(undefined1 *)(iVar5 + 100) = 1;
      *(undefined1 *)(iVar5 + 0x65) = 0;
      *param_6 = *param_6 + 1;
      return 1;
    }
    return 0;
  }
  return 0;
}



// --- FUN_004919a0 @ 004919a0 (90 bytes) ---

uint FUN_004919a0(undefined4 param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int *param_7)

{
  uint uVar1;
  
  if (*param_7 != 0) {
    uVar1 = FUN_00491130(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return uVar1;
  }
  *param_7 = 1;
  if (((param_2 & 1) != 0) &&
     (param_7 = (int *)(param_3 * 0x70 + 0x38 + param_4),
     *(char *)(param_3 * 0x70 + 0x49 + param_4) != '\0')) {
    *(undefined1 *)((int)param_7 + 0x11) = 0;
    return CONCAT31((int3)((uint)param_7 >> 8),1);
  }
  return (uint)param_7 & 0xffffff00;
}



// --- FUN_00491a00 @ 00491a00 (1558 bytes) ---

undefined4 FUN_00491a00(undefined4 param_1,byte param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bStack0000000b;
  undefined1 local_94 [64];
  undefined1 local_54 [64];
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  if ((param_2 & 5) == 0) {
    return 0;
  }
  param_4 = param_3 * 0x70 + param_4;
  uVar1 = *(uint *)(param_4 + 0x3c);
  local_8 = uVar1 >> 7 & 1;
  if (local_8 != 0) {
    bStack0000000b = ~(byte)(*(uint *)(param_4 + 0x40) >> 0xb) & 1;
    local_c = (*(uint *)(param_4 + 0x48) >> 4 & 0xf) + (*(uint *)(param_4 + 0x44) >> 0x1c) +
              (*(uint *)(param_4 + 0x48) & 0xf);
    local_14 = param_4;
    _memset(local_94,-1,0x40);
    _memset(local_54,0,0x40);
    iVar4 = 0;
    uVar1 = uVar1 >> 8 & 1;
    if ((uVar1 != 0) && (iVar2 = (uVar1 - 1) + local_8, -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94,local_54);
      iVar4 = 1;
    }
    uVar1 = *(uint *)(param_4 + 0x3c);
    local_10 = uVar1 >> 9 & 1;
    if ((local_10 != 0) &&
       (iVar2 = (local_10 - 1) + (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1), -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    }
    uVar1 = *(uint *)(param_4 + 0x3c);
    uVar3 = uVar1 >> 10 & 1;
    if ((uVar3 != 0) &&
       (iVar2 = (uVar3 - 1) + (uVar1 >> 9 & 1) + (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1), -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    }
    uVar1 = *(uint *)(param_4 + 0x3c);
    uVar3 = uVar1 >> 0xb & 1;
    if ((uVar3 != 0) &&
       (iVar2 = (uVar3 - 1) + (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1) + (uVar1 >> 8 & 1) +
                (uVar1 >> 7 & 1), -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    }
    uVar1 = *(uint *)(param_4 + 0x3c);
    uVar3 = uVar1 >> 0xc & 1;
    if ((uVar3 != 0) &&
       (iVar2 = (uVar3 - 1) + (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1) +
                (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1), -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    }
    uVar1 = *(uint *)(param_4 + 0x3c);
    uVar3 = uVar1 >> 0xd & 1;
    if ((uVar3 != 0) &&
       (iVar2 = (uVar3 - 1) + (uVar1 >> 0xc & 1) + (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) +
                (uVar1 >> 9 & 1) + (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1), -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    }
    uVar1 = *(uint *)(param_4 + 0x3c);
    uVar3 = uVar1 >> 0xe & 1;
    if ((uVar3 != 0) &&
       (iVar2 = (uVar3 - 1) + (uVar1 >> 0xd & 1) + (uVar1 >> 0xc & 1) + (uVar1 >> 0xb & 1) +
                (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1) + (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1),
       -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    }
    uVar1 = *(uint *)(param_4 + 0x3c);
    uVar3 = uVar1 >> 0xf & 1;
    if ((uVar3 != 0) &&
       (iVar2 = (uVar3 - 1) + (uVar1 >> 0xe & 1) + (uVar1 >> 0xd & 1) + (uVar1 >> 0xc & 1) +
                (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1) + (uVar1 >> 8 & 1) +
                (uVar1 >> 7 & 1), -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    }
    uVar1 = *(uint *)(param_4 + 0x3c);
    uVar3 = uVar1 >> 0x10 & 1;
    if ((uVar3 != 0) &&
       (iVar2 = (uVar3 - 1) + (uVar1 >> 0xf & 1) + (uVar1 >> 0xe & 1) + (uVar1 >> 0xd & 1) +
                (uVar1 >> 0xc & 1) + (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1) +
                (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1), -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    }
    uVar1 = *(uint *)(param_4 + 0x3c);
    uVar3 = uVar1 >> 0x11 & 1;
    if ((uVar3 != 0) &&
       (iVar2 = (uVar3 - 1) + (uVar1 >> 0x10 & 1) + (uVar1 >> 0xf & 1) + (uVar1 >> 0xe & 1) +
                (uVar1 >> 0xd & 1) + (uVar1 >> 0xc & 1) + (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) +
                (uVar1 >> 9 & 1) + (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1), -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    }
    uVar1 = *(uint *)(param_4 + 0x3c);
    uVar3 = uVar1 >> 0x12 & 1;
    if ((uVar3 != 0) &&
       (iVar2 = (uVar3 - 1) + (uVar1 >> 0x11 & 1) + (uVar1 >> 0x10 & 1) + (uVar1 >> 0xf & 1) +
                (uVar1 >> 0xe & 1) + (uVar1 >> 0xd & 1) + (uVar1 >> 0xc & 1) + (uVar1 >> 0xb & 1) +
                (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1) + (uVar1 >> 8 & 1) + (uVar1 >> 7 & 1),
       -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    }
    uVar1 = *(uint *)(param_4 + 0x3c);
    uVar3 = uVar1 >> 0x13 & 1;
    if ((uVar3 != 0) &&
       (iVar2 = (uVar3 - 1) + (uVar1 >> 0x12 & 1) + (uVar1 >> 0x11 & 1) + (uVar1 >> 0x10 & 1) +
                (uVar1 >> 0xf & 1) + (uVar1 >> 0xe & 1) + (uVar1 >> 0xd & 1) + (uVar1 >> 0xc & 1) +
                (uVar1 >> 0xb & 1) + (uVar1 >> 10 & 1) + (uVar1 >> 9 & 1) + (uVar1 >> 8 & 1) +
                (uVar1 >> 7 & 1), -1 < iVar2)) {
      FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    }
    local_8 = *(uint *)(param_4 + 0x3c) >> 0x14 & 7;
    uVar1 = 0;
    if (local_8 != 0) {
      do {
        iVar2 = FUN_004905f0(uVar1 + 0xd,param_4 + 0x38);
        if (-1 < iVar2) {
          FUN_004c0580(iVar2,local_94 + iVar4 * 4,local_54 + iVar4 * 4);
          iVar4 = iVar4 + 1;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < local_8);
    }
    *(uint *)(param_4 + 0x3c) = *(uint *)(param_4 + 0x3c) & 0xffffff7f;
    *(uint *)(local_14 + 4) = *(uint *)(local_14 + 4) & 0xffffffdf;
    if (((bStack0000000b == 0) || (local_c == 0)) && (local_10 == 0)) {
      *(uint *)(local_14 + 4) = *(uint *)(local_14 + 4) & 0xfffffff7;
      *(uint *)(param_4 + 0x3c) = *(uint *)(param_4 + 0x3c) & 0xfffffffb;
      *(uint *)(param_4 + 0x3c) = *(uint *)(param_4 + 0x3c) & 0xfffffff7;
    }
    FUN_00490db0(local_94,local_54,iVar4,local_14,param_4 + 0x38);
    return 1;
  }
  return 0;
}



// --- FUN_00492020 @ 00492020 (134 bytes) ---

void __fastcall FUN_00492020(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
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
  }
  param_1 = (int *)*param_1;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar2 = param_1[1] + -1;
    param_1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x004920a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_004920b0 @ 004920b0 (4380 bytes) ---

int __thiscall FUN_004920b0(int *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_204 [260];
  undefined4 local_100 [12];
  undefined4 local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  undefined4 local_8c;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  uint local_58;
  int local_54;
  byte local_4d;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int *local_40;
  char local_39;
  int local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  uint local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  uVar2 = param_2;
  local_8 = 0;
  FUN_004bb720(local_204,0x104);
  if ((int *)param_1[7] == (int *)0x0) {
    return 0;
  }
  param_2 = param_2 & 0xffffff;
  iVar4 = (**(code **)(*(int *)param_1[7] + 0xc))(local_204,param_3,(int)&param_2 + 3);
  if (iVar4 != 0) {
    return iVar4;
  }
  if (param_2._3_1_ != '\0') {
    return 0;
  }
  local_30 = (int *)0x0;
  local_2c = 0;
  local_28 = 0;
  local_24 = (int *)0x0;
  local_20 = 0;
  iVar4 = FUN_004d95b0(0x34);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004c1a80(param_1[7]);
  }
  FUN_0045c950(uVar5);
  local_18 = local_30;
  FUN_004be460(&local_1c);
  uVar5 = FUN_004c2f90();
  FUN_004c0920(uVar5);
  FUN_004c3490();
  local_18 = (int *)FUN_004d95b0(0x34);
  if (local_18 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    local_34 = FUN_00455150("Uniform");
    local_c = FUN_00455150("Uniforms");
    local_8 = 3;
    uVar5 = FUN_004c2de0(&local_c,&local_34);
  }
  FUN_0045c950(uVar5);
  if ((local_8 & 2) != 0) {
    local_8 = local_8 & 0xfffffffd;
    FUN_00401710();
  }
  if ((local_8 & 1) != 0) {
    local_8 = local_8 & 0xfffffffe;
    FUN_00401710();
  }
  FUN_004c1c40(local_28);
  local_18 = (int *)FUN_004d95b0(0x34);
  if (local_18 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    local_c = FUN_00455150("Static");
    local_8 = local_8 | 4;
    local_34 = FUN_00455150("Statics");
    local_8 = local_8 | 8;
    uVar5 = FUN_004c2de0(&local_34,&local_c);
  }
  FUN_0045c950(uVar5);
  if ((local_8 & 8) != 0) {
    local_8 = local_8 & 0xfffffff7;
    FUN_00401710();
  }
  if ((local_8 & 4) != 0) {
    local_8 = local_8 & 0xfffffffb;
    FUN_00401710();
  }
  FUN_004c1c40(local_2c);
  local_18 = (int *)FUN_004d95b0(0x34);
  if (local_18 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    local_c = FUN_00455150("Vertex");
    local_8 = local_8 | 0x10;
    local_34 = FUN_00455150("VertexOut");
    local_8 = local_8 | 0x20;
    uVar5 = FUN_004c2de0(&local_34,&local_c);
  }
  FUN_0045c950(uVar5);
  if ((local_8 & 0x20) != 0) {
    local_8 = local_8 & 0xffffffdf;
    FUN_00401710();
  }
  if ((local_8 & 0x10) != 0) {
    local_8 = local_8 & 0xffffffef;
    FUN_00401710();
  }
  local_4c = FUN_00455150("PosProjected");
  local_44 = FUN_00455150("World");
  local_c = FUN_00455150("Position");
  local_34 = FUN_00455150("float4");
  FUN_004bc000(&local_34,&local_c,&local_44,&local_4c,1,0,0,0);
  FUN_00401710();
  FUN_00401710();
  FUN_00401710();
  FUN_00401710();
  FUN_004c1c40(local_24);
  local_18 = (int *)FUN_004d95b0(0x34);
  if (local_18 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    local_44 = FUN_00455150("Pixel");
    local_8 = local_8 | 0x40;
    local_4c = FUN_00455150("PixelOut");
    local_8 = local_8 | 0x80;
    uVar5 = FUN_004c2d80(&local_4c,&local_44);
  }
  FUN_0045c950(uVar5);
  if ((local_8 & 0x80) != 0) {
    local_8 = local_8 & 0xffffff7f;
    FUN_00401710();
  }
  if ((local_8 & 0x40) != 0) {
    FUN_00401710();
  }
  local_bc = FUN_00455150("Color0");
  local_34 = FUN_00455150(&DAT_00c4f132);
  local_44 = FUN_00455150("Color");
  local_4c = FUN_00455150("float4");
  local_d0 = FUN_004bbf20(&local_4c,&local_44,&local_34,&local_bc,1,0,0,0);
  FUN_00401710();
  FUN_00401710();
  FUN_00401710();
  FUN_00401710();
  FUN_004c1c40(local_20);
  local_a0 = 0;
  local_64 = 0;
  local_a4 = 0;
  local_8c = 0;
  local_6c = 0;
  local_94 = 0;
  if ((*(byte *)(uVar2 + 4) & 2) != 0) {
    local_14 = FUN_00455150("WorldPos");
    local_10 = FUN_00455150(&DAT_00c4f132);
    local_8 = FUN_00455150("TexCoord");
    local_c = FUN_00455150("float4");
    local_a0 = FUN_004bc000(&local_c,&local_8,&local_10,&local_14,1,0,0,0);
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
  }
  if ((*(uint *)(uVar2 + 4) & 0xc) != 0) {
    local_8 = FUN_00455150("WorldNormal");
    local_c = FUN_00455150(&DAT_00c4f132);
    local_10 = FUN_00455150("TexCoord");
    local_14 = FUN_00455150("float3");
    local_64 = FUN_004bc000(&local_14,&local_10,&local_c,&local_8,1,0,0,0);
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    cVar3 = (**(code **)(*param_1 + 0x118))(&local_30,&local_64);
    if (cVar3 == '\0') goto LAB_00492f6c;
  }
  if ((*(byte *)(uVar2 + 4) & 8) != 0) {
    local_8 = FUN_00455150("WorldBinormal");
    local_c = FUN_00455150(&DAT_00c4f132);
    local_10 = FUN_00455150("TexCoord");
    local_14 = FUN_00455150("float3");
    local_a4 = FUN_004bc000(&local_14,&local_10,&local_c,&local_8,1,0,0,0);
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    local_8 = FUN_00455150("WorldTangent");
    local_c = FUN_00455150(&DAT_00c4f132);
    local_10 = FUN_00455150("TexCoord");
    local_14 = FUN_00455150("float3");
    local_8c = FUN_004bc000(&local_14,&local_10,&local_c,&local_8,1,0,0,0);
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    cVar3 = (**(code **)(*param_1 + 0x118))(&local_30,&local_a4);
    if ((cVar3 == '\0') ||
       (cVar3 = (**(code **)(*param_1 + 0x118))(&local_30,&local_8c), cVar3 == '\0'))
    goto LAB_00492f6c;
  }
  if ((*(byte *)(uVar2 + 4) & 0x10) != 0) {
    FUN_004128c0("WorldView");
    FUN_004128c0(&DAT_00c4f132);
    FUN_004128c0("TexCoord");
    FUN_004128c0("float3");
    local_6c = FUN_004bc000(&local_14,&local_10,&local_c,&local_8,1,0,0,0);
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    cVar3 = (**(code **)(*param_1 + 0x118))(&local_30,&local_6c);
    if (cVar3 == '\0') goto LAB_00492f6c;
  }
  if ((*(byte *)(uVar2 + 4) & 0x80) != 0) {
    FUN_004128c0("TangentSpaceView");
    FUN_004128c0(&DAT_00c4f132);
    FUN_004128c0("TexCoord");
    FUN_004128c0("float3");
    local_94 = FUN_004bc000(&local_14,&local_10,&local_c,&local_8,1,0,0,0);
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    cVar3 = (**(code **)(*param_1 + 0x118))(&local_30,&local_94);
    if (cVar3 == '\0') goto LAB_00492f6c;
  }
  uVar1 = *(uint *)(uVar2 + 0x10);
  local_c0 = *(uint *)(uVar2 + 0xc) >> 0x1c;
  local_cc = uVar1 >> 4 & 0xf;
  local_c4 = uVar1 & 0xf;
  local_b4 = local_cc + local_c4 + local_c0;
  local_8 = CONCAT31(local_8._1_3_,(char)(uVar1 >> 0x10)) & 0xffffff01;
  local_1c = *(uint *)(uVar2 + 0x10) >> 0x13 & 3;
  local_18 = (int *)(*(uint *)(uVar2 + 0x10) >> 0x11 & 3);
  local_39 = (*(uint *)(uVar2 + 8) & 0x800) == 0x800;
  local_48 = 0;
  local_70 = 0;
  local_60 = 0;
  local_54 = 0;
  local_5c = 0;
  local_68 = 0;
  local_a8 = 0;
  local_9c = 0;
  local_ac = 0;
  local_88 = 0;
  local_98 = 0;
  local_7c = 0;
  local_90 = 0;
  local_b8 = 0;
  if ((*(byte *)(uVar2 + 4) & 1) != 0) {
    if ((bool)local_39) {
      FUN_004128c0("DiffuseAccum");
      FUN_004128c0(&DAT_00c4f132);
      FUN_004128c0("TexCoord");
      FUN_004128c0("float4");
      local_54 = FUN_004bc000(&local_14,&local_10,&local_c,&local_38,1,0,0,0);
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      cVar3 = (**(code **)(*param_1 + 0x140))(&local_30,local_54,&local_54,&local_60);
      if (cVar3 == '\0') goto LAB_00492f6c;
      if (local_b4 != 0) {
        FUN_004128c0("AmbientAccum");
        FUN_004128c0(&DAT_00c4f132);
        FUN_004128c0("TexCoord");
        FUN_004128c0("float4");
        local_68 = FUN_004bc000(&local_38,&local_14,&local_10,&local_c,1,0,0,0);
        FUN_00401710();
        FUN_00401710();
        FUN_00401710();
        FUN_00401710();
      }
      if ((char)local_8 != '\0') {
        FUN_004128c0("SpecularAccum");
        FUN_004128c0(&DAT_00c4f132);
        FUN_004128c0("TexCoord");
        FUN_004128c0("float3");
        local_5c = FUN_004bc000(&local_38,&local_14,&local_10,&local_c,1,0,0,0);
        FUN_00401710();
        FUN_00401710();
        FUN_00401710();
        FUN_00401710();
      }
    }
    else {
      local_4d = (byte)(*(uint *)(uVar2 + 0x10) >> 0x17) & 1;
      if ((*(uint *)(uVar2 + 0x10) >> 0x15 & 1) != 0) {
        local_68 = (**(code **)(*param_1 + 0x7c))(local_28,0x57,1,1,0);
      }
      cVar3 = (**(code **)(*param_1 + 0xac))
                        (&local_30,local_8,local_18,local_1c,&local_a8,&local_9c,&local_ac,&local_98
                         ,&local_7c,&local_60);
      if (cVar3 == '\0') goto LAB_00492f6c;
      if (local_4d == 0) {
        local_7c = 0;
      }
    }
  }
  piVar7 = (int *)0x0;
  iVar4 = FUN_004bc690();
  if (iVar4 != 0) {
    do {
      local_10 = FUN_00455150(&DAT_00c4f132);
      local_14 = FUN_00455150("TexCoord");
      local_38 = FUN_00455150("float2");
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 1;
      local_18 = local_24;
      uVar5 = (**(code **)(*param_1 + 0x74))(&local_84,piVar7,1,0,0,0);
      uVar5 = FUN_004bc000(&local_38,&local_14,&local_10,uVar5,uVar8,uVar9,uVar10,uVar11);
      local_100[(int)piVar7] = uVar5;
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      piVar7 = (int *)((int)piVar7 + 1);
      piVar6 = (int *)FUN_004bc690();
    } while (piVar7 < piVar6);
  }
  uVar1 = *(uint *)(uVar2 + 4);
  local_c = (uVar1 >> 0x1b & 3) + (*(uint *)(uVar2 + 8) >> 3 & 3);
  local_18 = piVar7;
  iVar4 = local_84;
  local_84 = local_c;
  if (((uVar1 & 0x7000000) != 0) && ((uVar1 & 0x200) == 0)) {
    local_c = local_c + 1;
    local_84 = local_c;
  }
  for (; local_84 != 0; local_84 = local_84 + -1) {
    local_10 = FUN_00455150(&DAT_00c4f132);
    local_14 = FUN_00455150("TexCoord");
    local_38 = FUN_00455150("float4");
    uVar11 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 1;
    local_40 = local_24;
    uVar5 = (**(code **)(*param_1 + 0x74))(&local_c8,piVar7,1,0,0,0);
    uVar5 = FUN_004bc000(&local_38,&local_14,&local_10,uVar5,uVar8,uVar9,uVar10,uVar11);
    local_100[(int)piVar7] = uVar5;
    local_58 = local_c8;
    if (local_c8 != 0) {
      piVar6 = (int *)(local_c8 - 8);
      local_40 = (int *)(uint)*(ushort *)(local_c8 - 2);
      LOCK();
      iVar4 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(local_58,local_40);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_40 = (int *)local_38;
    if (local_38 != 0) {
      local_58 = (uint)*(ushort *)(local_38 + -2);
      piVar6 = (int *)(local_38 + -8);
      LOCK();
      iVar4 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(local_40,local_58);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_40 = (int *)local_14;
    if (local_14 != 0) {
      local_58 = (uint)*(ushort *)(local_14 + -2);
      piVar6 = (int *)(local_14 + -8);
      LOCK();
      iVar4 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(local_40,local_58);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_40 = (int *)local_10;
    if (local_10 != 0) {
      local_58 = (uint)*(ushort *)(local_10 + -2);
      piVar6 = (int *)(local_10 + -8);
      LOCK();
      iVar4 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(local_40,local_58);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    piVar7 = (int *)((int)piVar7 + 1);
    iVar4 = local_84 + -1;
  }
  local_b0 = 0;
  local_84 = iVar4;
  cVar3 = (**(code **)(*param_1 + 0xc0))
                    (&local_30,uVar2,&local_a0,&local_64,&local_a4,&local_8c,&local_6c,&local_94,
                     &local_a8,&local_9c,&local_ac,&local_88,&local_98,&local_7c,&local_60,&local_90
                     ,&local_b8,&local_b0,local_100,local_18,local_c);
  if (cVar3 == '\0') goto LAB_00492f6c;
  if (((local_39 != '\0') && (local_b8 != 0)) && (local_5c != 0)) {
    (**(code **)(*param_1 + 0x120))(&local_30,local_5c,local_b8,&local_5c);
  }
  cVar3 = (**(code **)(*param_1 + 0x104))
                    (&local_30,local_8,local_c0,local_cc,local_c4,*(undefined1 *)(uVar2 + 0x11),
                     *(byte *)(uVar2 + 0x13) & 0xf,local_a0,local_64,local_6c,local_ac,&local_68,
                     &local_54,&local_5c);
  if (cVar3 == '\0') goto LAB_00492f6c;
  local_78 = 0;
  local_74 = 0;
  if ((*(byte *)(uVar2 + 4) & 1) == 0) {
    local_78 = 0;
LAB_00492e94:
    iVar4 = local_90;
    if (local_90 == 0) goto LAB_00492f6c;
  }
  else {
    if ((local_39 == '\0') || (local_b4 != 0)) {
      if (local_1c == 0) {
        local_54 = 0;
        local_68 = 0;
      }
      cVar3 = (**(code **)(*param_1 + 0xc4))
                        (&local_30,local_7c,local_a8,local_98,local_9c,local_5c,local_54,local_68,
                         &local_78,&local_74);
      if (cVar3 == '\0') goto LAB_00492f6c;
    }
    else {
      local_78 = local_54;
      local_74 = local_5c;
    }
    if (local_78 == 0) goto LAB_00492e94;
    iVar4 = local_78;
    if ((local_90 != 0) &&
       ((cVar3 = (**(code **)(*param_1 + 0x120))(&local_30,local_78,local_90,&local_48),
        cVar3 == '\0' ||
        ((iVar4 = local_48, *(char *)((int)param_1 + 0x3be) != '\0' &&
         (cVar3 = (**(code **)(*param_1 + 0x130))(&local_30,local_48,&local_48), iVar4 = local_48,
         cVar3 == '\0')))))) goto LAB_00492f6c;
  }
  local_48 = iVar4;
  local_70 = local_74;
  if ((((local_88 == 0) || (local_74 == 0)) ||
      (cVar3 = (**(code **)(*param_1 + 0x120))(&local_30,local_74,local_88,&local_70), cVar3 != '\0'
      )) && (cVar3 = (**(code **)(*param_1 + 200))
                               (&local_30,uVar2,&local_64,local_6c,&local_60,&local_48,&local_70,
                                local_88,&local_b0,local_100,local_18,local_c), cVar3 != '\0')) {
    local_80 = 0;
    FUN_004128c0("CompositeFinalRGBColor");
    uVar5 = (**(code **)(*param_1 + 0x8c))(&local_18);
    FUN_00401710();
    FUN_004c1c40(uVar5);
    if (local_48 != 0) {
      FUN_004128c0("DiffuseColor");
      FUN_004c1e40(local_48,&local_1c,uVar5);
      FUN_00401710();
    }
    if (local_70 != 0) {
      FUN_004128c0("SpecularColor");
      FUN_004c1e40(local_70,&local_1c,uVar5);
      FUN_00401710();
    }
    FUN_004128c0("OutputColor");
    local_80 = FUN_004bbc50(&local_1c);
    FUN_00401710();
    cVar3 = (**(code **)(*param_1 + 0x110))(&local_30,uVar2,local_80,&local_80);
    if (cVar3 != '\0') {
      FUN_004128c0("CompositeFinalRGBAColor");
      uVar5 = (**(code **)(*param_1 + 0x8c))(&local_18);
      FUN_00401710();
      FUN_004c1c40(uVar5);
      FUN_004128c0("FinalColor");
      FUN_004c1e40(local_80,&local_1c,uVar5);
      FUN_00401710();
      if (local_60 != 0) {
        (**(code **)(*param_1 + 0x114))(&local_30,uVar2,local_60);
        FUN_004128c0("FinalOpacity");
        FUN_004c1e40(local_60,&local_1c,uVar5);
        FUN_00401710();
      }
      FUN_004128c0("OutputColor");
      FUN_004c1ed0(&local_1c,uVar5,local_d0);
      FUN_00401710();
      iVar4 = (**(code **)(*local_30 + 8))(local_204,1,param_3);
      if (iVar4 == 0) {
        FUN_0048df20(1,uVar2);
      }
      FUN_00492020();
      return iVar4;
    }
  }
LAB_00492f6c:
  FUN_0048df20(1,uVar2);
  FUN_00492020();
  return 0;
}



// --- FUN_004931d0 @ 004931d0 (1699 bytes) ---

undefined4 __thiscall
FUN_004931d0(int *param_1,undefined4 param_2,int param_3,int param_4,char param_5,undefined4 param_6
            ,undefined4 *param_7,undefined4 param_8,undefined4 *param_9,undefined4 *param_10)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 *puVar5;
  bool bVar6;
  bool bVar7;
  uint local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar5 = param_7;
  uVar3 = param_2;
  *param_7 = 0;
  *param_9 = 0;
  *param_10 = 0;
  local_c = 0;
  cVar1 = (**(code **)(*param_1 + 0x90))(param_2,*(uint *)(param_4 + 4) & 3,param_7,&local_c);
  if (cVar1 != '\0') {
    local_8 = 0;
    param_2 = 0;
    local_28 = *(uint *)(param_4 + 4) >> 6 & 3;
    cVar1 = (**(code **)(*param_1 + 0x94))(uVar3,local_28,local_c,param_9,&local_8,&param_2);
    if ((cVar1 != '\0') &&
       (cVar1 = (**(code **)(*param_1 + 0x98))(uVar3,param_4,puVar5,param_9), cVar1 != '\0')) {
      local_10 = 0;
      cVar1 = (**(code **)(*param_1 + 0x9c))(uVar3,param_6,*puVar5,&local_10,param_8);
      if ((cVar1 != '\0') && ((local_10 != 0 && (param_3 != 0)))) {
        FUN_004c1d30(local_10,param_3);
        if ((*(byte *)(param_4 + 4) & 4) != 0) {
          FUN_004128c0("WorldPos");
          FUN_004128c0(&DAT_00c4f132);
          FUN_004128c0("TexCoord");
          FUN_004128c0("float4");
          uVar2 = FUN_004bbf20(&param_8,&param_6,&param_3,local_14,1,0,0,0);
          FUN_00401710();
          FUN_00401710();
          FUN_00401710();
          FUN_00401710();
          FUN_004128c0("WorldPos");
          FUN_004128c0(&DAT_00c4f132);
          FUN_004128c0("TexCoord");
          FUN_004128c0("float4");
          FUN_004bc000(local_18,local_1c,local_20,local_24,1,0,0,0);
          FUN_00401710();
          FUN_00401710();
          FUN_00401710();
          FUN_00401710();
          FUN_004c1d30(*puVar5,uVar2);
        }
        if ((*(byte *)(param_4 + 4) & 8) != 0) {
          if (local_28 != 0) {
            FUN_004128c0("WorldNormal");
            FUN_004128c0(&DAT_00c4f132);
            FUN_004128c0("TexCoord");
            FUN_004128c0("float3");
            uVar2 = FUN_004bbf20(&param_8,&param_6,&param_3,local_24,1,0,0,0);
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_004128c0("WorldNormal");
            FUN_004128c0(&DAT_00c4f132);
            FUN_004128c0("TexCoord");
            FUN_004128c0("float3");
            FUN_004bc000(local_20,local_1c,local_18,local_14,1,0,0,0);
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_004c1d30(*param_9,uVar2);
          }
          if (local_28 == 2) {
            FUN_004128c0("WorldBinormal");
            FUN_004128c0(&DAT_00c4f132);
            FUN_004128c0("TexCoord");
            FUN_004128c0("float3");
            uVar2 = FUN_004bbf20(&param_8,&param_6,&param_3,&local_28,1,0,0,0);
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_004128c0("WorldBinormal");
            FUN_004128c0(&DAT_00c4f132);
            FUN_004128c0("TexCoord");
            FUN_004128c0("float3");
            FUN_004bc000(local_24,local_20,local_1c,local_18,1,0,0,0);
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_004c1d30(local_8,uVar2);
            FUN_004128c0("WorldTangent");
            FUN_004128c0(&DAT_00c4f132);
            FUN_004128c0("TexCoord");
            FUN_004128c0("float3");
            uVar2 = FUN_004bbf20(&param_8,&param_6,&param_3,&local_28,1,0,0,0);
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_004128c0("WorldTangent");
            FUN_004128c0(&DAT_00c4f132);
            FUN_004128c0("TexCoord");
            FUN_004128c0("float3");
            FUN_004bc000(local_24,local_20,local_1c,local_18,1,0,0,0);
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_004c1d30(param_2,uVar2);
            puVar5 = param_7;
          }
        }
        bVar4 = (byte)*(undefined4 *)(param_4 + 4);
        bVar6 = (bVar4 & 0x10) == 0x10;
        bVar7 = (bVar4 & 0x20) == 0x20;
        param_8 = CONCAT31(param_8._1_3_,bVar7);
        if (((bVar6) || (bVar7)) || ((bool)param_5 != bVar7)) {
          param_6 = 0;
          param_4._3_1_ = bVar6;
          cVar1 = (**(code **)(*param_1 + 0xa0))
                            (uVar3,*puVar5,*param_9,local_8,param_2,param_8,param_10,&param_6);
          if (cVar1 == '\0') {
            return 0;
          }
          if (param_4._3_1_ != '\0') {
            FUN_004128c0("WorldView");
            FUN_004128c0("WorldView");
            FUN_004128c0("TexCoord");
            FUN_004128c0("float3");
            uVar3 = FUN_004bbf20(&param_5,&param_4,&param_9,&param_7,1,0,0,0);
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_004c1d30(*param_10,uVar3);
          }
          if ((char)param_8 != '\0') {
            FUN_004128c0("TangentSpaceView");
            FUN_004128c0("TangentSpaceView");
            FUN_004128c0("TexCoord");
            FUN_004128c0("float3");
            uVar3 = FUN_004bbf20(&param_5,&param_4,&param_9,&param_10,1,0,0,0);
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_00401710();
            FUN_004c1d30(param_6,uVar3);
          }
        }
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00493880 @ 00493880 (1154 bytes) ---

undefined4 __thiscall
FUN_00493880(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  if (param_3 == 0) {
    return 1;
  }
  if (param_3 != 1) {
    if (param_3 != 2) {
      return 0;
    }
    local_10 = FUN_00455150("Normal");
    local_c = FUN_00455150("Local");
    local_8 = FUN_00455150("Normal");
    param_3 = FUN_00455150("float3");
    uVar1 = FUN_004bc000(&param_3,&local_8,&local_c,&local_10,1,0,0,0);
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    local_20 = FUN_00455150("Binormal");
    local_1c = FUN_00455150("Local");
    local_18 = FUN_00455150("Binormal");
    local_14 = FUN_00455150("float3");
    uVar2 = FUN_004bc000(&local_14,&local_18,&local_1c,&local_20,1,0,0,0);
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    local_30 = FUN_00455150("Tangent");
    local_2c = FUN_00455150("Local");
    local_28 = FUN_00455150("Tangent");
    local_24 = FUN_00455150("float3");
    uVar3 = FUN_004bc000(&local_24,&local_28,&local_2c,&local_30,1,0,0,0);
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    FUN_00401710();
    local_34 = FUN_00455150("TransformNBT");
    uVar4 = (**(code **)(*param_1 + 0x8c))(&local_34);
    FUN_00401710();
    FUN_004c1c40(uVar4);
    local_38 = FUN_00455150("Normal");
    uVar4 = FUN_004bbbe0(&local_38);
    FUN_004c1d30(uVar1,uVar4);
    FUN_00401710();
    local_3c = FUN_00455150("Binormal");
    uVar1 = FUN_004bbbe0(&local_3c);
    FUN_004c1d30(uVar2,uVar1);
    FUN_00401710();
    local_40 = FUN_00455150("Tangent");
    uVar1 = FUN_004bbbe0(&local_40);
    FUN_004c1d30(uVar3,uVar1);
    FUN_00401710();
    local_44 = FUN_00455150("World");
    uVar1 = FUN_004bbbe0(&local_44);
    FUN_004c1d30(param_4,uVar1);
    FUN_00401710();
    local_48 = FUN_00455150("WorldNrm");
    uVar1 = FUN_004bbc50(&local_48);
    *param_5 = uVar1;
    FUN_00401710();
    local_4c = FUN_00455150("WorldBinormal");
    uVar1 = FUN_004bbc50(&local_4c);
    *param_6 = uVar1;
    FUN_00401710();
    local_50 = FUN_00455150("WorldTangent");
    uVar1 = FUN_004bbc50(&local_50);
    *param_7 = uVar1;
    FUN_00401710();
    return 1;
  }
  local_60 = FUN_00455150("Normal");
  local_5c = FUN_00455150("Local");
  local_58 = FUN_00455150("Normal");
  local_54 = FUN_00455150("float3");
  uVar1 = FUN_004bc000(&local_54,&local_58,&local_5c,&local_60,1,0,0,0);
  FUN_00401710();
  FUN_00401710();
  FUN_00401710();
  FUN_00401710();
  local_64 = FUN_00455150("TransformNormal");
  uVar2 = (**(code **)(*param_1 + 0x8c))(&local_64);
  FUN_00401710();
  FUN_004c1c40(uVar2);
  local_68 = FUN_00455150("Normal");
  param_6 = (undefined4 *)*param_2;
  uVar2 = FUN_004bbbe0(&local_68);
  FUN_004c1d30(uVar1,uVar2);
  FUN_00401710();
  local_6c = FUN_00455150("World");
  uVar1 = FUN_004bbbe0(&local_6c);
  FUN_004c1d30(param_4,uVar1);
  FUN_00401710();
  local_70 = FUN_00455150("WorldNrm");
  uVar1 = FUN_004bbc50(&local_70);
  *param_5 = uVar1;
  FUN_00401710();
  return 1;
}



// --- FUN_00493d10 @ 00493d10 (2071 bytes) ---

undefined4 __thiscall
FUN_00493d10(int *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  *param_4 = 0;
  *param_5 = 0;
  if (param_3 == 0) {
    local_8 = FUN_00455150("TransformPosition");
    param_3 = (**(code **)(*param_1 + 0x8c))(&local_8);
    iVar7 = local_8;
    if (local_8 != 0) {
      uVar4 = *(undefined2 *)(local_8 + -2);
      piVar1 = (int *)(local_8 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar7 = param_2;
    FUN_004c1c40(param_3);
    local_14 = FUN_00455150("Position");
    local_10 = FUN_00455150("Local");
    local_c = FUN_00455150("Position");
    param_2 = FUN_00455150("float3");
    FUN_004bc000(&param_2,&local_c,&local_10,&local_14,1,0,0,0);
    iVar2 = param_2;
    if (param_2 != 0) {
      uVar4 = *(undefined2 *)(param_2 + -2);
      piVar1 = (int *)(param_2 + -8);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar2 = local_c;
    if (local_c != 0) {
      uVar4 = *(undefined2 *)(local_c + -2);
      piVar1 = (int *)(local_c + -8);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar2 = local_10;
    if (local_10 != 0) {
      uVar4 = *(undefined2 *)(local_10 + -2);
      piVar1 = (int *)(local_10 + -8);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar2 = local_14;
    if (local_14 != 0) {
      uVar4 = *(undefined2 *)(local_14 + -2);
      piVar1 = (int *)(local_14 + -8);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    uVar5 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar7 + 8),5,4,1,0);
    *param_5 = uVar5;
    local_14 = FUN_00455150("Position");
    param_2 = FUN_00455150("Position");
    FUN_004c1dc0(&param_2,*(undefined4 *)(iVar7 + 0xc),&local_14,param_3);
    iVar7 = param_2;
    if (param_2 != 0) {
      uVar4 = *(undefined2 *)(param_2 + -2);
      piVar1 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar7 = local_14;
    if (local_14 != 0) {
      uVar4 = *(undefined2 *)(local_14 + -2);
      piVar1 = (int *)(local_14 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_2 = FUN_00455150("World");
    FUN_004c1e40(*param_5,&param_2,param_3);
    iVar7 = param_2;
    if (param_2 != 0) {
      uVar4 = *(undefined2 *)(param_2 + -2);
      piVar1 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_5 = (undefined4 *)FUN_00455150("WorldPos");
    uVar5 = FUN_004bbc50(&param_5);
    iVar7 = (int)param_5;
    *param_4 = uVar5;
    if (param_5 != (undefined4 *)0x0) {
      uVar4 = *(undefined2 *)((int)param_5 + -2);
      piVar1 = (int *)((int)param_5 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar4);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
        return 1;
      }
    }
  }
  else {
    if (param_3 == 1) {
      param_3 = FUN_00455150("TransformSkinnedPosition");
      uVar5 = (**(code **)(*param_1 + 0x8c))(&param_3);
      FUN_00401710();
      iVar7 = param_2;
      FUN_004c1c40(uVar5);
      local_c = FUN_00455150("Position");
      local_10 = FUN_00455150("Local");
      local_14 = FUN_00455150("Position");
      param_2 = FUN_00455150("float3");
      FUN_004bc000(&param_2,&local_14,&local_10,&local_c,1,0,0,0);
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      local_c = FUN_00455150("BlendWeights");
      local_10 = FUN_00455150("Local");
      local_14 = FUN_00455150("BlendWeight");
      param_2 = FUN_00455150("float3");
      FUN_004bc000(&param_2,&local_14,&local_10,&local_c,1,0,0,0);
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      local_c = FUN_00455150("BlendIndices");
      local_10 = FUN_00455150("Local");
      local_14 = FUN_00455150("BlendIndices");
      param_2 = FUN_00455150(&DAT_00c4f404);
      FUN_004bc000(&param_2,&local_14,&local_10,&local_c,1,0,0,0);
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      uVar6 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar7 + 8),0x23,3,0x1e,0);
      local_14 = FUN_00455150("Position");
      param_2 = FUN_00455150("Position");
      FUN_004c1dc0(&param_2,*(undefined4 *)(iVar7 + 0xc),&local_14,uVar5);
      FUN_00401710();
      FUN_00401710();
      local_14 = FUN_00455150("BlendWeights");
      param_2 = FUN_00455150("BlendWeights");
      FUN_004c1dc0(&param_2,*(undefined4 *)(iVar7 + 0xc),&local_14,uVar5);
      FUN_00401710();
      FUN_00401710();
      local_14 = FUN_00455150("BlendIndices");
      pcVar8 = "BlendIndices";
    }
    else {
      if (param_3 != 2) {
        return 1;
      }
      param_3 = FUN_00455150("TransformSkinnedPositionNoIndices");
      uVar5 = (**(code **)(*param_1 + 0x8c))(&param_3);
      FUN_00401710();
      iVar7 = param_2;
      FUN_004c1c40(uVar5);
      local_c = FUN_00455150("Position");
      local_10 = FUN_00455150("Local");
      local_14 = FUN_00455150("Position");
      param_2 = FUN_00455150("float3");
      FUN_004bc000(&param_2,&local_14,&local_10,&local_c,1,0,0,0);
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      local_c = FUN_00455150("BlendWeights");
      local_10 = FUN_00455150("Local");
      local_14 = FUN_00455150("BlendWeight");
      param_2 = FUN_00455150("float3");
      FUN_004bc000(&param_2,&local_14,&local_10,&local_c,1,0,0,0);
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      FUN_00401710();
      uVar6 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar7 + 8),0x23,3,4,0);
      local_14 = FUN_00455150("Position");
      param_2 = FUN_00455150("Position");
      FUN_004c1dc0(&param_2,*(undefined4 *)(iVar7 + 0xc),&local_14,uVar5);
      FUN_00401710();
      FUN_00401710();
      local_14 = FUN_00455150("BlendWeights");
      pcVar8 = "BlendWeights";
    }
    param_2 = FUN_00455150(pcVar8);
    FUN_004c1dc0(&param_2,*(undefined4 *)(iVar7 + 0xc),&local_14,uVar5);
    FUN_00401710();
    FUN_00401710();
    param_2 = FUN_00455150("Bones");
    FUN_004c1e40(uVar6,&param_2,uVar5);
    FUN_00401710();
    param_2 = FUN_00455150("WorldPos");
    uVar5 = FUN_004bbc50(&param_2);
    *param_4 = uVar5;
    FUN_00401710();
    param_4 = (undefined4 *)FUN_00455150("SkinBoneTransform");
    uVar5 = FUN_004bbc50(&param_4);
    *param_5 = uVar5;
    FUN_00401710();
  }
  return 1;
}



// --- FUN_00494530 @ 00494530 (671 bytes) ---

undefined4 __thiscall
FUN_00494530(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  if ((char)param_3 == '\0') {
    param_3 = FUN_00455150("ProjectPositionWorldToProj");
    iVar8 = (**(code **)(*param_1 + 0x8c))(&param_3);
    param_6 = (undefined4 *)param_3;
    if (param_3 != 0) {
      uVar3 = *(undefined2 *)(param_3 + -2);
      piVar1 = (int *)(param_3 + -8);
      LOCK();
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030(param_6,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    puVar4 = param_2;
    if (iVar8 != 0) {
      FUN_004c1c40(iVar8);
      uVar6 = (**(code **)(*param_1 + 0x7c))(puVar4[2],9,4,1,0);
      param_2 = (undefined4 *)FUN_00455150("ViewProjection");
      param_6 = (undefined4 *)*puVar4;
      uVar7 = FUN_004bbbe0(&param_2);
      FUN_004c1d30(uVar6,uVar7);
      FUN_00401710();
      param_2 = (undefined4 *)FUN_00455150("WorldPosition");
      uVar6 = FUN_004bbbe0(&param_2);
      FUN_004c1d30(param_4,uVar6);
      goto LAB_00494794;
    }
  }
  else {
    param_3 = FUN_00455150("ProjectPositionWorldToViewToProj");
    iVar5 = (**(code **)(*param_1 + 0x8c))(&param_3);
    iVar8 = param_3;
    if (param_3 != 0) {
      uVar3 = *(undefined2 *)(param_3 + -2);
      piVar1 = (int *)(param_3 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar8,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    puVar4 = param_2;
    if (iVar5 != 0) {
      FUN_004c1c40(iVar5);
      uVar6 = (**(code **)(*param_1 + 0x7c))(puVar4[2],3,4,1,0);
      param_2 = (undefined4 *)FUN_00455150("ViewTransform");
      uVar7 = FUN_004bbbe0(&param_2);
      FUN_004c1d30(uVar6,uVar7);
      FUN_00401710();
      uVar6 = (**(code **)(*param_1 + 0x7c))(puVar4[2],1,4,1,0);
      param_2 = (undefined4 *)FUN_00455150("ProjTransform");
      uVar7 = FUN_004bbbe0(&param_2);
      FUN_004c1d30(uVar6,uVar7);
      FUN_00401710();
      param_2 = (undefined4 *)FUN_00455150("WorldPosition");
      uVar6 = FUN_004bbbe0(&param_2);
      FUN_004c1d30(param_4,uVar6);
      FUN_00401710();
      param_2 = (undefined4 *)FUN_00455150("ViewPos");
      uVar6 = FUN_004bbc50(&param_2);
      *param_6 = uVar6;
LAB_00494794:
      FUN_00401710();
      param_2 = (undefined4 *)FUN_00455150("ProjPos");
      uVar6 = FUN_004bbc50(&param_2);
      *param_5 = uVar6;
      FUN_00401710();
      return 1;
    }
  }
  return 0;
}



// --- FUN_004947d0 @ 004947d0 (1127 bytes) ---

undefined4 __thiscall
FUN_004947d0(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined4 *param_8,undefined4 *param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int local_8;
  
  *param_8 = 0;
  *param_9 = 0;
  local_8 = FUN_00455150("CalculateViewVector");
  uVar6 = (**(code **)(*param_1 + 0x8c))(&local_8);
  iVar4 = local_8;
  if (local_8 != 0) {
    piVar1 = (int *)(local_8 + -8);
    uVar5 = *(undefined2 *)(local_8 + -2);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = param_2;
  FUN_004c1c40(uVar6);
  param_2 = FUN_00455150("WorldPos");
  uVar6 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_3,uVar6);
  iVar2 = param_2;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + -8);
    param_3 = (uint)*(ushort *)(param_2 + -2);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar4 + 8),0x4e,1,1,0);
  param_2 = FUN_00455150("CameraPos");
  uVar6 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_3,uVar6);
  iVar4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("WorldViewVector");
  uVar6 = FUN_004bbc50(&param_2);
  *param_8 = uVar6;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar5 = *(undefined2 *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if ((char)param_7 != '\0') {
    param_7 = FUN_00455150("WorldToTangent");
    uVar6 = (**(code **)(*param_1 + 0x8c))(&param_7);
    param_2 = param_7;
    if (param_7 != 0) {
      uVar5 = *(undefined2 *)(param_7 + -2);
      piVar1 = (int *)(param_7 + -8);
      LOCK();
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(param_2,uVar5);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_004c1c40(uVar6);
    param_2 = FUN_00455150("VectorIn");
    uVar6 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(*param_8,uVar6);
    param_8 = (undefined4 *)param_2;
    if (param_2 != 0) {
      uVar5 = *(undefined2 *)(param_2 + -2);
      piVar1 = (int *)(param_2 + -8);
      LOCK();
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(param_8,uVar5);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_8 = (undefined4 *)FUN_00455150("WorldNormalIn");
    uVar6 = FUN_004bbbe0(&param_8);
    FUN_004c1d30(param_4,uVar6);
    param_2 = (int)param_8;
    if (param_8 != (undefined4 *)0x0) {
      uVar5 = *(undefined2 *)((int)param_8 + -2);
      piVar1 = (int *)((int)param_8 + -8);
      LOCK();
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(param_2,uVar5);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_8 = (undefined4 *)FUN_00455150("WorldBinormalIn");
    uVar6 = FUN_004bbbe0(&param_8);
    FUN_004c1d30(param_5,uVar6);
    param_2 = (int)param_8;
    if (param_8 != (undefined4 *)0x0) {
      uVar5 = *(undefined2 *)((int)param_8 + -2);
      piVar1 = (int *)((int)param_8 + -8);
      LOCK();
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(param_2,uVar5);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_8 = (undefined4 *)FUN_00455150("WorldTangentIn");
    uVar6 = FUN_004bbbe0(&param_8);
    FUN_004c1d30(param_6,uVar6);
    iVar4 = (int)param_8;
    if (param_8 != (undefined4 *)0x0) {
      uVar5 = *(undefined2 *)((int)param_8 + -2);
      piVar1 = (int *)((int)param_8 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar4,uVar5);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_8 = (undefined4 *)FUN_00455150("VectorOut");
    uVar6 = FUN_004bbc50(&param_8);
    iVar4 = (int)param_8;
    *param_9 = uVar6;
    if (param_8 != (undefined4 *)0x0) {
      uVar5 = *(undefined2 *)((int)param_8 + -2);
      piVar1 = (int *)((int)param_8 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar4,uVar5);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  return 1;
}



// --- FUN_00494c40 @ 00494c40 (704 bytes) ---

undefined4 __thiscall
FUN_00494c40(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *local_8;
  
  local_8 = param_1;
  local_8 = (int *)FUN_00455150("WorldReflect");
  uVar6 = (**(code **)(*param_1 + 0x8c))(&local_8);
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    uVar5 = *(undefined2 *)((int)local_8 + -2);
    piVar1 = local_8 + -2;
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(piVar2,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar6);
  param_2 = FUN_00455150("WorldNrm");
  uVar6 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_3,uVar6);
  param_3 = param_2;
  if (param_2 != 0) {
    uVar5 = *(undefined2 *)(param_2 + -2);
    piVar2 = (int *)(param_2 + -8);
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("WorldViewVector");
  uVar6 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_5,uVar6);
  param_3 = param_2;
  if (param_2 != 0) {
    uVar5 = *(undefined2 *)(param_2 + -2);
    piVar2 = (int *)(param_2 + -8);
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_5 = FUN_00455150("NormalizeNormal");
  pcVar7 = "(true)";
  if ((char)param_4 == '\0') {
    pcVar7 = "(false)";
  }
  param_3 = FUN_00455150(pcVar7);
  param_2 = FUN_00455150(&DAT_00c4f0b0);
  uVar6 = FUN_004bbbe0(&param_5);
  uVar8 = FUN_004bc0f0(&param_2,&param_3);
  FUN_004c1d30(uVar8,uVar6);
  iVar3 = param_2;
  if (param_2 != 0) {
    uVar5 = *(undefined2 *)(param_2 + -2);
    piVar2 = (int *)(param_2 + -8);
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = param_3;
  if (param_3 != 0) {
    uVar5 = *(undefined2 *)(param_3 + -2);
    piVar2 = (int *)(param_3 + -8);
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar3 = param_5;
  if (param_5 != 0) {
    uVar5 = *(undefined2 *)(param_5 + -2);
    piVar2 = (int *)(param_5 + -8);
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_4 = FUN_00455150("WorldReflect");
  uVar6 = FUN_004bbc50(&param_4);
  iVar3 = param_4;
  *param_6 = uVar6;
  if (param_4 != 0) {
    uVar5 = *(undefined2 *)(param_4 + -2);
    piVar2 = (int *)(param_4 + -8);
    LOCK();
    iVar4 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_00494f00 @ 00494f00 (879 bytes) ---

undefined1 __thiscall
FUN_00494f00(int *param_1,int param_2,uint param_3,int param_4,int param_5,int *param_6,
            undefined4 *param_7,undefined4 *param_8,int *param_9,int *param_10,undefined4 *param_11)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  char *pcVar14;
  
  puVar7 = param_7;
  iVar5 = param_2;
  *param_7 = 0;
  *param_6 = 0;
  *param_9 = 0;
  *param_10 = 0;
  *param_8 = 0;
  *param_11 = 0;
  if ((char)param_3 != '\0') {
    uVar9 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(param_2 + 8),0x4b,1,1,0);
    *puVar7 = uVar9;
    uVar9 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar5 + 8),0x4d,1,1,0);
    *param_8 = uVar9;
  }
  if ((param_4 == 1) || ((param_4 == 2 && (param_5 == 1)))) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  iVar13 = 0;
  if (bVar4) {
    piVar10 = (int *)FUN_00575600();
    piVar10 = (int *)(**(code **)(*piVar10 + 0x18))();
    if (*piVar10 != 0) {
      piVar12 = (int *)(*piVar10 + -8);
      LOCK();
      *piVar12 = *piVar12 + 1;
      UNLOCK();
    }
    iVar11 = *piVar10;
    cVar8 = FUN_0046d9f0("ps_3_0");
    pcVar14 = "Color";
    if (cVar8 != '\0') {
      pcVar14 = "TexCoord";
    }
    param_2 = FUN_00455150("VertexColors");
    param_7 = (undefined4 *)FUN_00455150(&DAT_00c4f132);
    param_8 = (undefined4 *)FUN_00455150(pcVar14);
    param_3 = FUN_00455150("float4");
    iVar13 = FUN_004bc000(&param_3,&param_8,&param_7,&param_2,1,0,0,0);
    uVar6 = param_3;
    if (param_3 != 0) {
      uVar3 = *(undefined2 *)(param_3 - 2);
      piVar10 = (int *)(param_3 - 8);
      LOCK();
      iVar1 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(uVar6,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    puVar7 = param_8;
    if (param_8 != (undefined4 *)0x0) {
      uVar3 = *(undefined2 *)((int)param_8 + -2);
      piVar10 = param_8 + -2;
      LOCK();
      iVar1 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(puVar7,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    puVar7 = param_7;
    if (param_7 != (undefined4 *)0x0) {
      uVar3 = *(undefined2 *)((int)param_7 + -2);
      piVar10 = param_7 + -2;
      LOCK();
      iVar1 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(puVar7,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar1 = param_2;
    if (param_2 != 0) {
      uVar3 = *(undefined2 *)(param_2 + -2);
      piVar10 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar1,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    if (iVar11 != 0) {
      param_3 = (uint)*(ushort *)(iVar11 + -2);
      piVar10 = (int *)(iVar11 + -8);
      LOCK();
      iVar1 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar11,param_3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if (param_4 == 0) {
    iVar13 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar5 + 8),0x4c,1,1,0);
    *param_10 = iVar13;
  }
  else {
    if (param_4 != 1) {
      if (param_4 == 2) {
        iVar11 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar5 + 8),0x4c,1,1,0);
        *param_10 = iVar11;
        if (param_5 == 1) {
          *param_6 = iVar13;
          *param_9 = iVar13;
        }
      }
      goto LAB_00495218;
    }
    *param_10 = iVar13;
  }
  if (param_5 == 1) {
    iVar13 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar5 + 8),0x49,1,1,0);
    *param_6 = iVar13;
    iVar13 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar5 + 8),0x4a,1,1,0);
    *param_9 = iVar13;
  }
LAB_00495218:
  if (*param_6 == 0) {
    cVar8 = (**(code **)(*param_1 + 0x140))(iVar5,*param_10,param_10,param_11);
    if (cVar8 == '\0') {
      return 0;
    }
  }
  else {
    cVar8 = (**(code **)(*param_1 + 0x140))(iVar5,*param_6,param_6,param_11);
    if (cVar8 == '\0') {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00495270 @ 00495270 (699 bytes) ---

undefined1 __thiscall FUN_00495270(int *param_1,int param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  iVar4 = param_2;
  local_c = 0;
  local_10 = 0;
  cVar7 = (**(code **)(*param_1 + 0x13c))(param_2,0,0,0,1,*param_3,0,0,&local_c,&local_10);
  if (cVar7 == '\0') {
    return 0;
  }
  param_2 = FUN_00455150("CalculateParallaxOffset");
  uVar8 = (**(code **)(*param_1 + 0x8c))(&param_2);
  iVar3 = param_2;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + -8);
    local_8 = (uint)*(ushort *)(param_2 + -2);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar3,local_8);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar8);
  local_8 = FUN_00455150("TexCoord");
  uVar8 = FUN_004bbbe0(&local_8);
  FUN_004c1d30(*param_3,uVar8);
  uVar6 = local_8;
  if (local_8 != 0) {
    uVar5 = *(undefined2 *)(local_8 - 2);
    piVar1 = (int *)(local_8 - 8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(uVar6,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = FUN_00455150("Height");
  uVar8 = FUN_004bbbe0(&local_8);
  FUN_004c1d30(local_c,uVar8);
  uVar6 = local_8;
  if (local_8 != 0) {
    uVar5 = *(undefined2 *)(local_8 - 2);
    piVar1 = (int *)(local_8 - 8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(uVar6,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  uVar8 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar4 + 8),0x69,1,1,0);
  local_8 = FUN_00455150("OffsetScale");
  uVar9 = FUN_004bbbe0(&local_8);
  FUN_004c1d30(uVar8,uVar9);
  uVar6 = local_8;
  if (local_8 != 0) {
    piVar1 = (int *)(local_8 - 8);
    uVar5 = *(undefined2 *)(local_8 - 2);
    LOCK();
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 == 2) {
      FUN_00401000();
      FUN_00455030(uVar6,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  iVar4 = param_4;
  if (param_4 != 0) {
    param_4 = FUN_00455150("TangentSpaceEyeVec");
    uVar8 = FUN_004bbbe0(&param_4);
    FUN_004c1d30(iVar4,uVar8);
    FUN_00401710();
  }
  param_4 = FUN_00455150("ParallaxOffsetUV");
  uVar8 = FUN_004bbc50(&param_4);
  iVar4 = param_4;
  *param_3 = uVar8;
  if (param_4 != 0) {
    uVar5 = *(undefined2 *)(param_4 + -2);
    piVar1 = (int *)(param_4 + -8);
    LOCK();
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar5);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return 1;
}



// --- FUN_00495530 @ 00495530 (894 bytes) ---

byte __thiscall
FUN_00495530(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5,
            uint param_6,undefined4 param_7,int param_8,int param_9,uint *param_10,
            undefined4 *param_11)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  uVar7 = 0;
  local_5 = '\0';
  local_6 = '\x01';
  switch(param_6) {
  case 0:
    local_10 = FUN_00455150("TextureRGBASample");
    uVar5 = (**(code **)(*param_1 + 0x8c))(&local_10);
    FUN_00401710();
    local_5 = '\x01';
    break;
  case 1:
    local_18 = FUN_00455150("TextureRGBSample");
    uVar5 = (**(code **)(*param_1 + 0x8c))(&local_18);
    goto LAB_004955e1;
  case 2:
    local_1c = FUN_00455150("TextureRGBProjectSample");
    uVar5 = (**(code **)(*param_1 + 0x8c))(&local_1c);
LAB_004955e1:
    FUN_00401710();
    break;
  case 3:
    local_20 = FUN_00455150("TextureRGBCubeSample");
    uVar5 = (**(code **)(*param_1 + 0x8c))(&local_20);
    FUN_00401710();
    uVar7 = 1;
    break;
  case 4:
    local_14 = FUN_00455150("TextureRGBASample");
    uVar5 = (**(code **)(*param_1 + 0x8c))(&local_14);
    FUN_00401710();
    local_5 = '\x01';
    local_6 = '\0';
    break;
  default:
    return 0;
  }
  puVar1 = param_2;
  param_3 = (**(code **)(*param_1 + 0x78))(param_2,param_3,uVar7,param_4,0);
  if (param_3 == 0) {
    return 0;
  }
  FUN_004c1c40(uVar5);
  param_4 = FUN_00455150("TexCoord");
  param_6 = *puVar1;
  uVar7 = FUN_004bbbe0(&param_4);
  uVar2 = FUN_004c1d30(param_7,uVar7);
  param_6 = CONCAT13(uVar2,(undefined3)param_6) & 0x1ffffff;
  FUN_00401710();
  param_4 = FUN_00455150("Sampler");
  param_2 = (undefined4 *)*puVar1;
  uVar7 = FUN_004bbbe0(&param_4);
  bVar3 = FUN_004c1d30(param_3,uVar7);
  param_6._3_1_ = param_6._3_1_ & bVar3;
  FUN_00401710();
  param_2 = (undefined4 *)FUN_00455150("Saturate");
  param_3 = FUN_00455150("(false)");
  param_4 = FUN_00455150(&DAT_00c4f0b0);
  param_7 = *puVar1;
  puVar8 = &param_2;
  uVar7 = FUN_004bc0f0(&param_4,&param_3);
  FUN_004c1e40(uVar7,puVar8,uVar5);
  FUN_00401710();
  FUN_00401710();
  FUN_00401710();
  if (param_6._3_1_ == 0) {
    return 0;
  }
  param_4 = FUN_00455150("ColorOut");
  local_c = FUN_004bbc50(&param_4);
  FUN_00401710();
  if (local_5 == '\0') {
LAB_004957c0:
    *param_11 = 0;
  }
  else {
    FUN_004bb870();
    cVar4 = FUN_0046d9f0("float4");
    if (cVar4 == '\0') goto LAB_004957c0;
    cVar4 = (**(code **)(*param_1 + 0x140))(puVar1,local_c,&local_c,param_11);
    if (cVar4 == '\0') {
      return 0;
    }
  }
  if (local_6 == '\0') {
    local_c = 0;
  }
  if (((param_9 != 0) && (local_c != 0)) &&
     (cVar4 = (**(code **)(*param_1 + 300))(puVar1,local_c,param_9,&local_c), cVar4 == '\0')) {
    return 0;
  }
  if ((param_8 == 0) || (local_c == 0)) goto LAB_0049588d;
  if (param_5 == 0) {
    pcVar6 = *(code **)(*param_1 + 0x120);
LAB_00495860:
    bVar3 = (*pcVar6)(puVar1,param_8,local_c,&local_c);
LAB_00495866:
    param_6._3_1_ = param_6._3_1_ & bVar3;
  }
  else {
    if (param_5 == 1) {
      pcVar6 = *(code **)(*param_1 + 0x11c);
      goto LAB_00495860;
    }
    if (param_5 == 2) {
      bVar3 = (**(code **)(*param_1 + 0x128))(puVar1,param_8,local_c,*param_11,&local_c);
      goto LAB_00495866;
    }
    param_6._3_1_ = 0;
  }
  if (*(char *)((int)param_1 + 0x3be) != '\0') {
    bVar3 = (**(code **)(*param_1 + 0x130))(puVar1,local_c,&local_c);
    param_6._3_1_ = param_6._3_1_ & bVar3;
  }
LAB_0049588d:
  if (param_6._3_1_ == 0) {
    return 0;
  }
  if (local_6 != '\0') {
    *param_10 = local_c;
  }
  return param_6._3_1_;
}



// --- FUN_004958d0 @ 004958d0 (235 bytes) ---

undefined1 __thiscall
FUN_004958d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  char cVar5;
  undefined1 uVar6;
  uint local_8;
  
  local_8 = 0;
  cVar5 = FUN_00490710(param_3,&local_8,&param_4);
  uVar4 = local_8;
  if (cVar5 == '\0') {
    if (local_8 != 0) {
      uVar3 = *(undefined2 *)(local_8 - 2);
      piVar1 = (int *)(local_8 - 8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(uVar4,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    return 0;
  }
  uVar6 = (**(code **)(*param_1 + 0x138))
                    (param_2,&local_8,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                     param_11);
  uVar4 = local_8;
  if (local_8 != 0) {
    uVar3 = *(undefined2 *)(local_8 - 2);
    piVar1 = (int *)(local_8 - 8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return uVar6;
}



// --- FUN_004959c0 @ 004959c0 (239 bytes) ---

undefined1 __thiscall
FUN_004959c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  local_c = FUN_00455150("(2.0)");
  local_8 = FUN_00455150("float");
  iVar4 = *param_1;
  puVar8 = &local_10;
  puVar7 = param_4;
  uVar6 = FUN_004bc0f0(&local_8,&local_c);
  uVar5 = (**(code **)(iVar4 + 0x13c))(param_2,4,0,0,1,param_3,*param_4,uVar6,puVar7,puVar8);
  iVar4 = local_8;
  if (local_8 != 0) {
    uVar3 = *(undefined2 *)(local_8 + -2);
    piVar1 = (int *)(local_8 + -8);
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
  iVar4 = local_c;
  if (local_c != 0) {
    uVar3 = *(undefined2 *)(local_c + -2);
    piVar1 = (int *)(local_c + -8);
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
  return uVar5;
}




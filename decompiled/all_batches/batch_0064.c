// === GrandFantasia.exe FULL DECOMPILE batch_0064.c (funcs 2521..2560 / 52225) ===

// --- FUN_0046ffa0 @ 0046ffa0 (349 bytes) ---

uint __thiscall FUN_0046ffa0(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  
  uVar2 = FUN_00459f80(param_2);
  if (((((char)uVar2 == '\0') || (uVar2 = FUN_0046fe30(param_2 + 8), (char)uVar2 != '\0')) ||
      ((*(int **)(param_1 + 0x4c) != (int *)0x0 &&
       (uVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0x20))(*(undefined4 *)(param_2 + 0x4c)),
       (char)uVar2 == '\0')))) ||
     ((uVar3 = *(uint *)(param_1 + 0x60), uVar3 != *(uint *)(param_2 + 0x60) ||
      (*(int *)(param_1 + 100) != *(int *)(param_2 + 100))))) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = 0;
  if (uVar3 != 0) {
    do {
      if (((*(int *)(*(int *)(param_1 + 0x54) + uVar2 * 4) !=
            *(int *)((*(int *)(param_2 + 0x54) - *(int *)(param_1 + 0x54)) +
                    *(int *)(param_1 + 0x54) + uVar2 * 4)) ||
          (*(int *)(*(int *)(param_1 + 0x58) + uVar2 * 4) !=
           *(int *)(*(int *)(param_2 + 0x58) + uVar2 * 4))) ||
         (*(int *)(*(int *)(param_1 + 0x5c) + uVar2 * 4) !=
          *(int *)(*(int *)(param_2 + 0x5c) + uVar2 * 4))) goto LAB_00470052;
      uVar3 = *(uint *)(param_1 + 0x60);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  uVar2 = *(int *)(param_1 + 0x60) * 4;
  if ((*(int *)(uVar2 + *(int *)(param_1 + 0x5c)) != *(int *)(uVar2 + *(int *)(param_2 + 0x5c))) ||
     (uVar2 = *(uint *)(param_1 + 0x6c), uVar2 != *(uint *)(param_2 + 0x6c))) {
LAB_00470052:
    return uVar2 & 0xffffff00;
  }
  pbVar4 = *(byte **)(param_2 + 0x50);
  pbVar5 = *(byte **)(param_1 + 0x50);
  for (uVar2 = *(uint *)(*(int *)(param_1 + 0x5c) + uVar3 * 4); 3 < uVar2; uVar2 = uVar2 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_00470088;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar2 == 0) {
LAB_004700ef:
    bVar1 = false;
  }
  else {
LAB_00470088:
    iVar6 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar6 == 0) {
      if (uVar2 == 1) goto LAB_004700ef;
      iVar6 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar6 == 0) {
        if (uVar2 == 2) goto LAB_004700ef;
        iVar6 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar6 == 0) {
          if ((uVar2 == 3) || (iVar6 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar6 == 0))
          goto LAB_004700ef;
        }
      }
    }
    bVar1 = true;
    if (iVar6 < 1) {
      return 0xffffff00;
    }
  }
  return (uint)!bVar1;
}



// --- FUN_00470100 @ 00470100 (382 bytes) ---

undefined4 __fastcall FUN_00470100(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  uint uVar4;
  undefined3 uVar5;
  int *piVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint local_10;
  uint local_c;
  
  local_c = 0;
  uVar8 = 0;
  bVar3 = true;
  iVar9 = 0;
  do {
    uVar4 = 0;
    piVar6 = (int *)(param_1 + 0x1c);
    do {
      if (*piVar6 == 0x13) goto LAB_00470135;
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 3;
    } while (uVar4 < 4);
    uVar4 = 4;
LAB_00470135:
    if (uVar4 <= uVar8) {
      uVar8 = 0;
      if (*(char *)(param_1 + 9) == '\x10') {
        local_c = 0x10;
      }
      else if ((!bVar3) || (((local_c != 0x10 && (local_c != 0x20)) && (local_c != 0x40)))) {
        return 0;
      }
      local_10 = 0;
      if (*(int *)(param_1 + 0x6c) != 0) {
        do {
          uVar8 = *(uint *)(param_1 + 0x60);
          uVar4 = 0;
          if (uVar8 != 0) {
            do {
              iVar9 = *(int *)(param_1 + 0x5c);
              puVar7 = (undefined1 *)
                       (*(int *)(iVar9 + uVar8 * 4) * local_10 + *(int *)(param_1 + 0x50) +
                       *(int *)(iVar9 + uVar4 * 4));
              uVar8 = (uint)((*(int *)(iVar9 + 4 + uVar4 * 4) - *(int *)(iVar9 + uVar4 * 4)) * 8) /
                      local_c;
              if (local_c == 0x10) {
                for (; uVar8 != 0; uVar8 = uVar8 - 1) {
                  uVar2 = *puVar7;
                  *puVar7 = puVar7[1];
                  puVar7[1] = uVar2;
                  puVar7 = puVar7 + 2;
                }
              }
              else if (local_c == 0x20) {
                if (uVar8 != 0) {
                  puVar7 = puVar7 + 2;
                  do {
                    uVar2 = puVar7[-2];
                    puVar7[-2] = puVar7[1];
                    puVar7[1] = uVar2;
                    uVar2 = puVar7[-1];
                    puVar7[-1] = *puVar7;
                    *puVar7 = uVar2;
                    puVar7 = puVar7 + 4;
                    uVar8 = uVar8 - 1;
                  } while (uVar8 != 0);
                }
              }
              else if (local_c == 0x40) {
                FUN_0046fd50(puVar7,uVar8);
              }
              uVar8 = *(uint *)(param_1 + 0x60);
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar8);
          }
          uVar8 = local_10 + 1;
          local_10 = uVar8;
        } while (uVar8 < *(uint *)(param_1 + 0x6c));
      }
      uVar5 = (undefined3)(uVar8 >> 8);
      if ((~*(byte *)(param_1 + 8) & 1) == 0) {
        *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xfe;
        return CONCAT31(uVar5,1);
      }
      *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | 1;
      return CONCAT31(uVar5,1);
    }
    bVar1 = *(byte *)(iVar9 + 0x24 + param_1);
    if (*(int *)(iVar9 + 0x1c + param_1) != 0x13) {
      if (local_c == 0) {
        local_c = (uint)bVar1;
      }
      if (local_c != bVar1) {
        bVar3 = false;
      }
    }
    uVar8 = uVar8 + 1;
    iVar9 = iVar9 + 0xc;
  } while( true );
}



// --- FUN_00470290 @ 00470290 (402 bytes) ---

undefined4 * __thiscall FUN_00470290(undefined4 *param_1,int param_2)

{
  rsize_t rVar1;
  int *piVar2;
  rsize_t _DstSize;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_c8 [16];
  rsize_t local_88 [16];
  undefined4 local_48 [16];
  int local_8;
  
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c4bf70;
  FUN_0046f600();
  param_1[0x13] = 0;
  puVar7 = (undefined4 *)(param_2 + 8);
  puVar8 = param_1 + 2;
  for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  if (*(int *)(param_2 + 0x4c) != 0) {
    iVar6 = FUN_004d95b0(0x24);
    if (iVar6 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0047fc40(*(undefined4 *)(param_2 + 0x4c));
    }
    piVar2 = (int *)param_1[0x13];
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        LOCK();
        iVar6 = piVar2[1] + -1;
        piVar2[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      param_1[0x13] = piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
  }
  param_1[0x18] = *(undefined4 *)(param_2 + 0x60);
  param_1[0x1b] = *(undefined4 *)(param_2 + 0x6c);
  param_1[0x19] = *(undefined4 *)(param_2 + 100);
  uVar5 = 0;
  if (param_1[0x18] != 0) {
    iVar6 = *(int *)(param_2 + 0x54);
    local_8 = *(int *)(param_2 + 0x58) - (int)local_48;
    do {
      puVar7 = local_48 + uVar5;
      *puVar7 = *(undefined4 *)((iVar6 - (int)local_48) + (int)puVar7);
      local_c8[uVar5] = *(undefined4 *)(local_8 + (int)puVar7);
      local_88[uVar5] = *(rsize_t *)(*(int *)(param_2 + 0x5c) + uVar5 * 4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0x18]);
  }
  iVar6 = param_1[0x18];
  _DstSize = *(rsize_t *)(*(int *)(param_2 + 0x5c) + iVar6 * 4);
  uVar3 = param_1[0x1b];
  local_88[iVar6] = _DstSize;
  FUN_004bac50(iVar6,uVar3,_DstSize);
  if (param_1[0x14] == 0) {
    param_1[0x17] = &DAT_00d6fe28;
    param_1[0x1a] = 1;
    return param_1;
  }
  rVar1 = param_1[0x18] * 4;
  _memcpy_s((void *)param_1[0x15],rVar1,local_48,rVar1);
  _memcpy_s((void *)param_1[0x16],rVar1,local_c8,rVar1);
  rVar1 = param_1[0x18] * 4 + 4;
  _memcpy_s((void *)param_1[0x17],rVar1,local_88,rVar1);
  _memcpy_s((void *)param_1[0x14],_DstSize,*(void **)(param_2 + 0x50),_DstSize);
  param_1[0x1a] = 1;
  return param_1;
}



// --- FUN_00470430 @ 00470430 (532 bytes) ---

undefined4 * __thiscall
FUN_00470430(undefined4 *param_1,uint param_2,uint param_3,undefined4 *param_4,int param_5,
            undefined4 param_6)

{
  rsize_t rVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint local_c4 [16];
  uint local_84 [16];
  int local_44 [16];
  
  FUN_00459f40();
  *param_1 = &PTR_FUN_00c4bf70;
  FUN_0046f600();
  param_1[0x13] = 0;
  puVar9 = param_4;
  puVar10 = param_1 + 2;
  for (iVar6 = 0x11; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  if (param_5 == 0) {
    uVar3 = FUN_0046fd00(param_2,param_3);
    param_1[0x18] = uVar3;
  }
  else {
    param_1[0x18] = param_5;
  }
  param_1[0x1b] = param_6;
  local_44[0] = 0;
  if (((int)param_4[1] < 4) || (7 < (int)param_4[1])) {
    uVar4 = (uint)(*(byte *)((int)param_4 + 1) >> 3);
    param_1[0x19] = uVar4;
    if (uVar4 == 0) {
      uVar4 = 0;
      if (param_1[0x18] != 0) {
        do {
          uVar5 = param_2;
          if (param_2 == 0) {
            uVar5 = 1;
          }
          local_84[uVar4] = uVar5;
          uVar8 = param_3;
          if (param_3 == 0) {
            uVar8 = 1;
          }
          local_c4[uVar4] = uVar8;
          piVar2 = local_44 + uVar4;
          uVar4 = uVar4 + 1;
          local_44[uVar4] = (uVar8 * uVar5 >> 1) + *piVar2;
          param_2 = param_2 >> 1;
          param_3 = param_3 >> 1;
        } while (uVar4 < (uint)param_1[0x18]);
      }
    }
    else {
      uVar5 = 0;
      if (param_1[0x18] != 0) {
        do {
          uVar8 = param_2;
          if (param_2 == 0) {
            uVar8 = 1;
          }
          local_84[uVar5] = uVar8;
          uVar7 = param_3;
          if (param_3 == 0) {
            uVar7 = 1;
          }
          local_c4[uVar5] = uVar7;
          local_44[uVar5 + 1] = uVar4 * uVar7 * uVar8 + local_44[uVar5];
          param_2 = param_2 >> 1;
          uVar5 = uVar5 + 1;
          param_3 = param_3 >> 1;
        } while (uVar5 < (uint)param_1[0x18]);
      }
    }
  }
  else {
    param_1[0x19] = 0;
    iVar6 = param_4[1];
    uVar4 = 0;
    if (param_1[0x18] != 0) {
      do {
        uVar5 = param_2;
        if (param_2 == 0) {
          uVar5 = 1;
        }
        local_84[uVar4] = uVar5;
        uVar8 = param_3;
        if (param_3 == 0) {
          uVar8 = 1;
        }
        local_c4[uVar4] = uVar8;
        piVar2 = local_44 + uVar4;
        uVar4 = uVar4 + 1;
        local_44[uVar4] =
             ((uVar8 + 3 & 0xfffffffc) * (uVar5 + 3 & 0xfffffffc) >> 4) *
             ((uint)(iVar6 != 4) * 8 + 8) + *piVar2;
        param_2 = param_2 >> 1;
        param_3 = param_3 >> 1;
      } while (uVar4 < (uint)param_1[0x18]);
    }
  }
  FUN_004bac50(param_1[0x18],param_6,local_44[param_1[0x18]]);
  if (param_1[0x14] == 0) {
    param_1[0x17] = &DAT_00d6fe28;
    param_1[0x1a] = 1;
    return param_1;
  }
  rVar1 = param_1[0x18] * 4;
  _memcpy_s((void *)param_1[0x15],rVar1,local_84,rVar1);
  _memcpy_s((void *)param_1[0x16],rVar1,local_c4,rVar1);
  rVar1 = param_1[0x18] * 4 + 4;
  _memcpy_s((void *)param_1[0x17],rVar1,local_44,rVar1);
  param_1[0x1a] = 1;
  return param_1;
}



// --- FUN_00470650 @ 00470650 (83 bytes) ---

void __fastcall FUN_00470650(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00c4bf70;
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x13] = 0;
  }
  FUN_004baca0();
  piVar1 = (int *)param_1[0x13];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  FUN_00456260();
  return;
}



// --- FUN_00470710 @ 00470710 (526 bytes) ---

void __thiscall FUN_00470710(int param_1,int *param_2)

{
  rsize_t rVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  undefined4 local_48 [16];
  int local_8;
  
  iVar4 = (int)param_2;
  FUN_0045a1c0(param_2);
  FUN_0046f810(iVar4);
  FUN_00457120();
  iVar3 = *(int *)(iVar4 + 0x188);
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 0x60,4,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  iVar3 = *(int *)(iVar4 + 0x188);
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_1 + 100,4,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  uVar5 = 0;
  if (*(int *)(param_1 + 0x60) != 0) {
    do {
      local_8 = *(int *)(iVar4 + 0x188);
      param_2 = (int *)0x4;
      iVar3 = (**(code **)(local_8 + 8))(local_8,local_88 + uVar5 * 4,4,&param_2,1);
      *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + iVar3;
      local_8 = *(int *)(iVar4 + 0x188);
      param_2 = (int *)0x4;
      iVar3 = (**(code **)(local_8 + 8))(local_8,local_c8 + uVar5 * 4,4,&param_2,1);
      *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + iVar3;
      local_8 = *(int *)(iVar4 + 0x188);
      param_2 = (int *)0x4;
      iVar3 = (**(code **)(local_8 + 8))(local_8,local_48 + uVar5,4,&param_2,1);
      *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + iVar3;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x60));
  }
  iVar3 = *(int *)(iVar4 + 0x188);
  param_2 = (int *)0x4;
  iVar2 = (**(code **)(iVar3 + 8))(iVar3,local_48 + *(int *)(param_1 + 0x60),4,&param_2,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  if (*(uint *)(iVar4 + 0x14) < 0xa030006) {
    param_2 = (int *)(param_1 + 0x6c);
    *param_2 = 1;
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x188);
    param_2 = (int *)(param_1 + 0x6c);
    local_8 = 4;
    iVar2 = (**(code **)(iVar3 + 8))(iVar3,param_2,4,&local_8,1);
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar2;
  }
  FUN_004bac50(*(int *)(param_1 + 0x60),*param_2,local_48[*(int *)(param_1 + 0x60)]);
  rVar1 = *(int *)(param_1 + 0x60) * 4;
  _memcpy_s(*(void **)(param_1 + 0x54),rVar1,local_88,rVar1);
  _memcpy_s(*(void **)(param_1 + 0x58),rVar1,local_c8,rVar1);
  rVar1 = *(int *)(param_1 + 0x60) * 4 + 4;
  _memcpy_s(*(void **)(param_1 + 0x5c),rVar1,local_48,rVar1);
  iVar3 = *(int *)(iVar4 + 0x188);
  local_8 = 1;
  iVar4 = (**(code **)(iVar3 + 8))
                    (iVar3,*(undefined4 *)(param_1 + 0x50),
                     *(int *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x60) * 4) * *param_2,
                     &local_8,1);
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + iVar4;
  return;
}



// --- FUN_00470920 @ 00470920 (414 bytes) ---

void __thiscall FUN_00470920(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *local_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  FUN_00a77a20(param_2);
  FUN_0046fb40(piVar2);
  (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(param_1 + 0x4c));
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 0x60,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,param_1 + 100,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  param_2 = (int *)0x0;
  if (*(int *)(param_1 + 0x60) != 0) {
    do {
      iVar1 = piVar2[99];
      local_8 = 4;
      iVar3 = (**(code **)(iVar1 + 0xc))
                        (iVar1,*(int *)(param_1 + 0x54) + (int)param_2 * 4,4,&local_8,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      iVar1 = piVar2[99];
      local_c = (int *)((int)param_2 * 4);
      local_8 = 4;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,*(int *)(param_1 + 0x58) + (int)local_c,4,&local_8,1)
      ;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      iVar3 = *(int *)(param_1 + 0x5c) + (int)local_c;
      iVar1 = piVar2[99];
      local_c = (int *)0x4;
      iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,iVar3,4,&local_c,1);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < *(uint *)(param_1 + 0x60));
  }
  iVar1 = piVar2[99];
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))
                    (iVar1,*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x60) * 4,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  local_c = (int *)(param_1 + 0x6c);
  param_2 = (int *)0x4;
  iVar3 = (**(code **)(iVar1 + 0xc))(iVar1,local_c,4,&param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  iVar1 = piVar2[99];
  param_2 = (int *)0x1;
  iVar3 = (**(code **)(iVar1 + 0xc))
                    (iVar1,*(undefined4 *)(param_1 + 0x50),
                     *(int *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x60) * 4) * *local_c,
                     &param_2,1);
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + iVar3;
  return;
}



// --- FUN_00470ac0 @ 00470ac0 (72 bytes) ---

undefined4 *
FUN_00470ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_004d95b0(0x70);
  if ((iVar1 != 0) &&
     (puVar2 = (undefined4 *)FUN_00470430(param_1,param_2,param_3,param_4,param_5),
     puVar2 != (undefined4 *)0x0)) {
    if (*(int *)puVar2[0x17] + puVar2[0x14] != 0) {
      return puVar2;
    }
    (**(code **)*puVar2)(1);
  }
  return (undefined4 *)0x0;
}



// --- FUN_00470b10 @ 00470b10 (35 bytes) ---

undefined4 __thiscall FUN_00470b10(undefined4 param_1,byte param_2)

{
  FUN_00470650();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x70);
  }
  return param_1;
}



// --- FUN_00470b40 @ 00470b40 (475 bytes) ---

void __thiscall FUN_00470b40(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = param_2;
  FUN_0045a280(param_2);
  param_2 = FUN_0045f240(DAT_00d6fe68);
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("Width",**(undefined4 **)(param_1 + 0x54));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("Height",**(undefined4 **)(param_1 + 0x58));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiMipmapLevels",*(undefined4 *)(param_1 + 0x60));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("m_uiFaces",*(undefined4 *)(param_1 + 0x6c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("TotalSizeInBytes",
                         *(int *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x60) * 4) *
                         *(int *)(param_1 + 0x6c));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  param_2 = FUN_0045f420("FaceSizeInBytes",
                         *(undefined4 *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x60) * 4));
  uVar1 = *(ushort *)(iVar2 + 10);
  if (*(ushort *)(iVar2 + 8) <= uVar1) {
    FUN_0045f970((uint)*(ushort *)(iVar2 + 0xe) + (uint)uVar1);
  }
  FUN_00865de0(uVar1,&param_2);
  return;
}



// --- FUN_00470d20 @ 00470d20 (6 bytes) ---

undefined4 FUN_00470d20(void)

{
  return DAT_00d6fe70;
}



// --- FUN_00470d30 @ 00470d30 (137 bytes) ---

uint __thiscall FUN_00470d30(char *param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_2 + 4);
  if ((((uVar1 == *(uint *)(param_1 + 4)) && (*param_2 == *param_1)) &&
      (uVar1 = *(uint *)(param_2 + 8), uVar1 == *(uint *)(param_1 + 8))) &&
     (param_2[1] == param_1[1])) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if (((*(uint *)(param_2 + 0xc) == uVar1) || (uVar1 == 0xffffffff)) ||
       (*(uint *)(param_2 + 0xc) == 0xffffffff)) {
      iVar4 = 0;
      pcVar3 = param_2 + 0x1c;
      piVar2 = (int *)(param_1 + 0x14);
      while (((*(int *)(((int)param_2 - (int)param_1) + (int)piVar2) == *piVar2 &&
              (*(int *)(pcVar3 + -4) == piVar2[1])) &&
             ((*pcVar3 == (char)piVar2[2] && (pcVar3[1] == *(char *)((int)piVar2 + 9)))))) {
        iVar4 = iVar4 + 1;
        pcVar3 = pcVar3 + 0xc;
        piVar2 = piVar2 + 3;
        if (3 < iVar4) {
          return CONCAT31((int3)((uint)piVar2 >> 8),1);
        }
      }
      return (uint)piVar2 & 0xffffff00;
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00470dc0 @ 00470dc0 (6 bytes) ---

undefined4 FUN_00470dc0(void)

{
  return DAT_00d6fe74;
}



// --- FUN_00470dd0 @ 00470dd0 (48 bytes) ---

undefined4 * __fastcall FUN_00470dd0(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = &PTR_FUN_00c4c00c;
  FUN_004badc0();
  return param_1;
}



// --- FUN_00470e00 @ 00470e00 (65 bytes) ---

void __fastcall FUN_00470e00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c4c00c;
  if (DAT_00d6fe70 != 0) {
    FUN_004d98b0(DAT_00d6fe70);
  }
  DAT_00d6fe70 = 0;
  FUN_004bad10();
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_00470e50 @ 00470e50 (164 bytes) ---

undefined4 __thiscall
FUN_00470e50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int *piVar2;
  code *pcVar3;
  undefined1 local_305 [769];
  
  FUN_004d98f0(param_2);
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 4))(local_305);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_004da1c0(param_2,0,0x8000);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 4))();
      if (cVar1 == '\0') {
        pcVar3 = *(code **)*piVar2;
      }
      else {
        cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0xc))
                          (piVar2,param_5,param_6,param_3,param_4,param_7);
        pcVar3 = *(code **)*piVar2;
        if (cVar1 != '\0') {
          (*pcVar3)();
          return 1;
        }
      }
      (*pcVar3)(1);
    }
  }
  return 0;
}



// --- FUN_00470f00 @ 00470f00 (150 bytes) ---

int __thiscall FUN_00470f00(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_305 [769];
  
  FUN_004d98f0(param_2);
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 4))(local_305);
  if (cVar1 != '\0') {
    piVar2 = (int *)FUN_004da1c0(param_2,0,0x8000);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 4))();
      if (cVar1 == '\0') {
        (**(code **)*piVar2)(1);
      }
      else {
        iVar3 = (**(code **)(*(int *)(param_1 + 8) + 8))(piVar2,param_3);
        (**(code **)*piVar2)(1);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
    }
  }
  return 0;
}



// --- FUN_00470fa0 @ 00470fa0 (19 bytes) ---

void FUN_00470fa0(undefined4 param_1,undefined4 param_2)

{
  FUN_00470d30(param_2);
  return;
}



// --- FUN_00470fc0 @ 00470fc0 (99 bytes) ---

void FUN_00470fc0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  if (DAT_00d6fe70 != (char *)0x0) {
    FUN_004d98b0(DAT_00d6fe70);
  }
  if (param_1 != (char *)0x0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    DAT_00d6fe70 = (char *)FUN_004d9830(pcVar2 + (1 - (int)(param_1 + 1)));
    _strcpy_s(DAT_00d6fe70,(rsize_t)(pcVar2 + (1 - (int)(param_1 + 1))),param_1);
    FUN_004d9cc0(DAT_00d6fe70);
    return;
  }
  DAT_00d6fe70 = (char *)0x0;
  return;
}



// --- FUN_00471030 @ 00471030 (147 bytes) ---

char * FUN_00471030(char *param_1)

{
  char cVar1;
  char *_Dst;
  char *pcVar2;
  char local_105 [257];
  
  _Dst = (char *)FUN_004d9830(0x104);
  if (DAT_00d6fe70 != (char *)0x0) {
    FUN_004d98f0(param_1);
    _strcpy_s(local_105,0x100,DAT_00d6fe70);
    FUN_004d9b10(_Dst,0x104);
    return _Dst;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _strncpy_s(_Dst,0x104,param_1,(int)pcVar2 - (int)(param_1 + 1));
  return _Dst;
}



// --- FUN_004710d0 @ 004710d0 (123 bytes) ---

int * FUN_004710d0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_004d95b0(0x438);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = (int)NiRefObject::vftable;
    piVar3[1] = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *piVar3 = (int)&PTR_FUN_00c4c00c;
    FUN_004badc0();
  }
  piVar2 = DAT_00d6fe74;
  piVar4 = DAT_00d6fe74;
  if (DAT_00d6fe74 != piVar3) {
    if (DAT_00d6fe74 != (int *)0x0) {
      piVar4 = DAT_00d6fe74 + 1;
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d6fe74 = piVar3;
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



// --- FUN_00471150 @ 00471150 (41 bytes) ---

void FUN_00471150(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_00d6fe74;
  if (DAT_00d6fe74 != (int *)0x0) {
    LOCK();
    iVar1 = DAT_00d6fe74[1] + -1;
    DAT_00d6fe74[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    DAT_00d6fe74 = (int *)0x0;
  }
  return;
}



// --- FUN_00471180 @ 00471180 (66 bytes) ---

int * FUN_00471180(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = DAT_00d6fe74;
  piVar3 = DAT_00d6fe74;
  if (DAT_00d6fe74 != param_1) {
    if (DAT_00d6fe74 != (int *)0x0) {
      piVar3 = DAT_00d6fe74 + 1;
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    DAT_00d6fe74 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = param_1 + 1;
      LOCK();
      piVar3 = (int *)*param_1;
      *param_1 = *param_1 + 1;
      UNLOCK();
    }
  }
  return piVar3;
}



// --- FUN_004711d0 @ 004711d0 (93 bytes) ---

undefined4 * __thiscall FUN_004711d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4c00c;
  if (DAT_00d6fe70 != 0) {
    FUN_004d98b0(DAT_00d6fe70);
  }
  DAT_00d6fe70 = 0;
  FUN_004bad10();
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x438);
  }
  return param_1;
}



// --- FUN_00471230 @ 00471230 (312 bytes) ---

int FUN_00471230(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  cVar3 = FUN_0046fe30(param_2);
  if (cVar3 != '\0') {
    return 0;
  }
  if (param_3 == 0) {
LAB_00471342:
    iVar4 = FUN_004d95b0(0x70);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_00470290(param_1);
    return iVar4;
  }
  if (param_3 != param_1) {
    cVar3 = FUN_00470d30(param_2);
    if ((((cVar3 == '\0') || (**(int **)(param_3 + 0x54) != **(int **)(param_1 + 0x54))) ||
        (**(int **)(param_3 + 0x58) != **(int **)(param_1 + 0x58))) ||
       (uVar1 = *(uint *)(param_3 + 0x60), *(uint *)(param_1 + 0x60) < uVar1)) goto LAB_00471342;
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        iVar4 = *(int *)(param_1 + 0x5c);
        iVar2 = *(int *)(param_3 + 0x5c);
        _memcpy_s((void *)(*(int *)(param_3 + 0x50) + *(int *)(iVar2 + uVar6 * 4)),
                  *(int *)(iVar2 + 4 + uVar6 * 4) - *(int *)(iVar2 + uVar6 * 4),
                  (void *)(*(int *)(param_1 + 0x50) + *(int *)(iVar4 + uVar6 * 4)),
                  *(int *)(iVar4 + 4 + uVar6 * 4) - *(int *)(iVar4 + uVar6 * 4));
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      if (*(int *)(param_3 + 0x4c) == 0) {
        iVar4 = FUN_004d95b0(0x24);
        if (iVar4 == 0) {
          FUN_005510b0(0);
          return param_3;
        }
        uVar5 = FUN_0047fc40(*(undefined4 *)(param_1 + 0x4c));
        FUN_005510b0(uVar5);
        return param_3;
      }
      FUN_0047fb10(*(int *)(param_1 + 0x4c));
    }
  }
  return param_3;
}



// --- FUN_00471370 @ 00471370 (117 bytes) ---

void FUN_00471370(undefined4 *param_1)

{
  char local_209 [257];
  undefined1 local_108 [260];
  
  if (DAT_00d6fe70 != (char *)0x0) {
    FUN_004d98f0(*param_1);
    _strcpy_s(local_209,0x100,DAT_00d6fe70);
    FUN_004d9b10(local_108,0x104);
    FUN_00413170(local_108);
    return;
  }
  FUN_00413100(param_1);
  return;
}



// --- FUN_004713f0 @ 004713f0 (141 bytes) ---

undefined4 __fastcall FUN_004713f0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)FUN_004b81d0();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x38))();
  *(int **)(param_1 + 0xc) = piVar2;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x14))();
    iVar4 = FUN_004baef0();
    while (iVar4 == 0) {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))();
      *(int **)(param_1 + 0xc) = piVar2;
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar3 = (**(code **)(*piVar2 + 0x14))();
      iVar4 = FUN_004baef0();
    }
    if ((iVar3 != 0) && (iVar3 = FUN_004baef0(), iVar3 != 0)) {
      uVar5 = FUN_004baf00(*(undefined4 *)(param_1 + 0x10));
      return uVar5;
    }
  }
  return 0;
}



// --- FUN_00471480 @ 00471480 (146 bytes) ---

undefined4 __fastcall FUN_00471480(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  piVar1 = (int *)FUN_004b81d0();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x38))();
  if (piVar2 != *(int **)(param_1 + 0xc)) {
    do {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))();
    } while (piVar2 != *(int **)(param_1 + 0xc));
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  if (piVar2 != (int *)0x0) {
    do {
      iVar3 = (**(code **)(*piVar2 + 0x14))();
      if ((iVar3 != 0) && (uVar4 = FUN_004baef0(), *(uint *)(param_1 + 0x10) < uVar4)) break;
      piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))();
      *(int **)(param_1 + 0xc) = piVar2;
      *(undefined4 *)(param_1 + 0x10) = 0;
    } while (piVar2 != (int *)0x0);
    if ((*(int *)(param_1 + 0xc) != 0) && (iVar3 != 0)) {
      uVar4 = *(uint *)(param_1 + 0x10);
      uVar5 = FUN_004baef0();
      if (uVar4 < uVar5) {
        uVar6 = FUN_004baf00(uVar4);
        return uVar6;
      }
    }
  }
  return 0;
}



// --- FUN_00471520 @ 00471520 (120 bytes) ---

undefined4 FUN_00471520(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  piVar1 = (int *)FUN_004b81d0();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x38))();
  do {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar3 = (**(code **)(*piVar2 + 0x14))();
    if (iVar3 != 0) {
      iVar3 = FUN_004baef0();
      if (param_1 < (uint)(iVar3 + iVar5)) {
        piVar2 = (int *)FUN_004baf00(param_1 - iVar5);
        uVar4 = (**(code **)(*piVar2 + 8))();
        return uVar4;
      }
      iVar3 = FUN_004baef0();
      iVar5 = iVar5 + iVar3;
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))();
  } while( true );
}



// --- FUN_004715f0 @ 004715f0 (29 bytes) ---

void FUN_004715f0(void)

{
  if (DAT_00d6fe78 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d6fe78)(1);
  }
  DAT_00d6fe78 = (undefined4 *)0x0;
  return;
}



// --- FUN_00471610 @ 00471610 (49 bytes) ---

undefined4 * __thiscall FUN_00471610(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4c024;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_0046dab0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00471650 @ 00471650 (23 bytes) ---

void FUN_00471650(undefined4 *param_1)

{
  FUN_0046e190(*param_1,1);
  return;
}



// --- FUN_00471670 @ 00471670 (119 bytes) ---

undefined4 * __fastcall FUN_00471670(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  
  local_8 = param_1;
  local_8 = (undefined4 *)FUN_00455150("NiSingleShaderMaterialLibrary");
  FUN_0046db20(&local_8);
  puVar4 = local_8;
  if (local_8 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)local_8 + -2);
    piVar1 = local_8 + -2;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(puVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_00c4c024;
  return param_1;
}



// --- FUN_004716f0 @ 004716f0 (38 bytes) ---

void FUN_004716f0(void)

{
  int iVar1;
  
  iVar1 = FUN_004d95b0(0x14);
  if (iVar1 != 0) {
    DAT_00d6fe78 = FUN_00471670();
    return;
  }
  DAT_00d6fe78 = 0;
  return;
}



// --- FUN_00471760 @ 00471760 (9 bytes) ---

void FUN_00471760(void)

{
  FUN_00469390();
  return;
}



// --- FUN_00471770 @ 00471770 (9 bytes) ---

void FUN_00471770(void)

{
  FUN_004695f0();
  return;
}



// --- FUN_00471780 @ 00471780 (9 bytes) ---

void FUN_00471780(void)

{
  FUN_00469610();
  return;
}



// --- FUN_00471790 @ 00471790 (9 bytes) ---

void FUN_00471790(void)

{
  FUN_004823d0();
  return;
}



// --- FUN_004717a0 @ 004717a0 (9 bytes) ---

void FUN_004717a0(void)

{
  FUN_004826e0();
  return;
}



// --- FUN_004717b0 @ 004717b0 (9 bytes) ---

void FUN_004717b0(void)

{
  FUN_004819a0();
  return;
}




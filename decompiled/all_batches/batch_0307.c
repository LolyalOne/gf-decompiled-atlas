// === GrandFantasia.exe FULL DECOMPILE batch_0307.c (funcs 12241..12280 / 52225) ===

// --- FUN_006ba280 @ 006ba280 (426 bytes) ---

undefined4 FUN_006ba280(float param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 local_30 [4];
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  undefined1 local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffa4f;
  local_10 = ExceptionList;
  local_2c = (int *)0x0;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  FUN_00603bd0(local_30);
  if (local_2c == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if ((int)local_28 - (int)local_2c >> 2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  FUN_00604210();
  piVar6 = local_2c;
  if (local_28 < local_2c) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = local_28;
    if (local_28 < local_2c) {
      FUN_004dd294();
    }
    if (piVar6 == piVar1) break;
    if (local_28 <= piVar6) {
      FUN_004dd294();
    }
    piVar1 = (int *)*piVar6;
    iVar4 = (**(code **)(*piVar1 + 4))();
    if ((((iVar4 == 0x13) && (iVar4 = FUN_006b6ca0(piVar1), iVar4 != 0)) &&
        (*(int *)(iVar4 + 0x44) != 4)) &&
       ((((*(byte *)(piVar1[7] + 0x40) & 1) == 0 &&
         (cVar3 = (**(code **)(*piVar1 + 0x60))(), cVar3 != '\0')) &&
        ((iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x14))(*(undefined4 *)(iVar4 + 0xd4)), iVar4 != 0 &&
         (*(char *)(iVar4 + 6) != '\0')))))) {
      FUN_005ef690();
      iVar4 = FUN_00603a70();
      iVar4 = iVar4 + 0x24;
      puVar7 = local_20;
      FUN_0062ed40(puVar7,iVar4);
      pfVar5 = (float *)FUN_0040b610(puVar7,iVar4);
      fVar2 = *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2];
      if (fVar2 < param_1 * param_1 != (NAN(fVar2) || NAN(param_1 * param_1))) {
        FUN_006b4ab0();
        ExceptionList = local_10;
        return 1;
      }
    }
    if (local_28 <= piVar6) {
      FUN_004dd294();
    }
    piVar6 = piVar6 + 1;
  }
  if (local_2c == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c);
}



// --- FUN_006ba430 @ 006ba430 (369 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006ba430(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  uint *puVar7;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if ((*(byte *)(*(int *)(iVar3 + 0x1c) + 0x40) & 1) == 0) {
    return 0;
  }
  FUN_00605bf0();
  uVar4 = FUN_00621aa0();
  if (uVar4 < *(int *)(param_1 + 0x28) + 0x14U) {
    return 0;
  }
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x63c) != 0) {
    if (*(int *)(iVar3 + 0x648) != 0) {
      cVar2 = FUN_006ba280(_DAT_00c60330);
      if (cVar2 != '\0') {
        return 1;
      }
      sVar6 = 0x4f;
      do {
        cVar2 = FUN_006b9880(*(undefined4 *)(iVar3 + 0x510 + sVar6 * 4),0xffffffff,0xffffffff,
                             0xffffffff);
        if (cVar2 != '\0') {
          return 1;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < 0x52);
    }
    if (*(int *)(iVar3 + 0x644) != 0) {
      FUN_00635350(6);
    }
    if ((*(int *)(iVar3 + 0x640) != 0) || (*(int *)(iVar3 + 0x644) != 0)) {
      bVar1 = true;
      if (*(int *)(iVar3 + 0x648) != 0) {
        puVar7 = (uint *)(iVar3 + 0x64c);
        iVar3 = 3;
        do {
          uVar4 = (int)*puVar7 >> 0xc;
          if (((((uVar4 & 0xffff0000) == 0x20000) &&
               (iVar5 = FUN_00694510(*puVar7 & 0xfff,uVar4), iVar5 != 0)) &&
              (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c)),
              iVar5 != 0)) &&
             (((*(uint *)(iVar5 + 0xac) & 1) != 0 && ((*(uint *)(iVar5 + 0xac) & 0x8000) != 0)))) {
            bVar1 = false;
          }
          puVar7 = puVar7 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        if (!bVar1) {
          return 1;
        }
      }
      FUN_00635350(1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_006ba5b0 @ 006ba5b0 (726 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006ba833) */
/* WARNING: Removing unreachable block (ram,0x006ba84d) */
/* WARNING: Removing unreachable block (ram,0x006ba85d) */
/* WARNING: Removing unreachable block (ram,0x006ba848) */
/* WARNING: Removing unreachable block (ram,0x006ba827) */
/* WARNING: Removing unreachable block (ram,0x006ba870) */
/* WARNING: Removing unreachable block (ram,0x006ba854) */

uint FUN_006ba5b0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_34;
  int local_30;
  uint local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffa61;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = FUN_00604210();
  uVar5 = uVar3;
  if (*(int *)(uVar3 + 0x5b8) != 0) {
    local_1c = uVar3;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar4 = FUN_00603a70();
    uVar5 = (**(code **)(**(int **)(iVar4 + 0x1c) + 0x20))();
    if ((char)uVar5 == '\0') {
      local_14 = (uint *)(uVar3 + 0x5bc);
      local_8 = 0;
      local_20 = 8;
      do {
        uVar3 = *local_14;
        uVar5 = (int)uVar3 >> 0x1c;
        uVar8 = (int)uVar3 >> 0xc & 0xffff;
        if (uVar5 == 1) {
          uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x30))(uVar8);
          if (uVar5 != 0) {
            local_18 = *(uint *)(uVar5 + 300);
LAB_006ba6da:
            uVar5 = local_18;
            if ((local_18 != 0) &&
               (local_28 = (**(code **)(*DAT_00d7c4e4 + 0x34))(local_18), uVar3 = local_1c,
               uVar5 = local_28, local_28 != 0)) {
              iVar9 = local_1c + 0x1ac;
              local_24 = 0;
              FUN_00682420(&local_34,&local_24);
              iVar4 = *(int *)(uVar3 + 0x1b0);
              if ((local_34 == 0) || (local_34 != iVar9)) {
                FUN_004dd294();
              }
              iVar9 = local_30;
              if (local_30 == iVar4) {
LAB_006ba7fb:
                uVar5 = FUN_00ba9d20(local_14);
              }
              else {
                iVar7 = FUN_0087bd80();
                iVar4 = **(int **)(iVar7 + 8);
                while( true ) {
                  if (local_34 == 0) {
                    FUN_004dd294();
                  }
                  if (iVar9 == *(int *)(local_34 + 4)) {
                    FUN_004dd294();
                  }
                  iVar1 = *(int *)(iVar9 + 0x14);
                  if ((iVar7 == -4) || (iVar7 + 4 != iVar9 + 0x10)) {
                    FUN_004dd294();
                  }
                  if (iVar4 == iVar1) goto LAB_006ba7fb;
                  if (iVar7 == -4) {
                    FUN_004dd294();
                  }
                  if (iVar4 == *(int *)(iVar7 + 8)) {
                    FUN_004dd294();
                  }
                  piVar2 = DAT_00d7c4e4;
                  uVar5 = local_18;
                  if (*(uint *)(iVar4 + 0xc) == local_18) break;
                  if (iVar4 == *(int *)(iVar7 + 8)) {
                    FUN_004dd294();
                  }
                  iVar9 = (**(code **)(*piVar2 + 0x34))(*(undefined4 *)(iVar4 + 0xc));
                  if ((((iVar9 != 0) && (*(short *)(iVar9 + 0x80) != 0)) &&
                      (*(short *)(iVar9 + 0x80) == *(short *)(local_28 + 0x80))) &&
                     (uVar5 = CONCAT31((int3)((uint)iVar9 >> 8),*(byte *)(iVar9 + 0x82)),
                     *(byte *)(local_28 + 0x82) <= *(byte *)(iVar9 + 0x82))) break;
                  FUN_008452b0();
                  iVar9 = local_30;
                }
              }
            }
          }
        }
        else if ((((uVar5 == 2) &&
                  (uVar6 = FUN_00694510(uVar3 & 0xfff,uVar8), uVar5 = uVar6, uVar6 != 0)) &&
                 (uVar5 = FUN_006bc060(4), uVar5 != 0)) &&
                ((uVar5 = FUN_006d84f0(uVar3 & 0xfff,uVar8), (char)uVar5 != '\0' &&
                 (uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar6 + 0x5c)),
                 uVar5 != 0)))) {
          local_18 = *(uint *)(uVar5 + 0x184);
          goto LAB_006ba6da;
        }
        local_14 = local_14 + 1;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  ExceptionList = local_10;
  return uVar5 & 0xffffff00;
}



// --- FUN_006ba890 @ 006ba890 (2965 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006ba890(int param_1)

{
  undefined1 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  ushort uVar14;
  bool bVar15;
  float **ppfVar16;
  undefined1 local_84 [12];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined4 *local_5c;
  float local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined1 local_48 [8];
  undefined1 local_40 [4];
  int local_3c;
  float local_34;
  float *local_30;
  float local_2c;
  undefined1 *local_28;
  int *local_24 [2];
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffa7b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = FUN_00604210();
  local_1c = (int *)((*(int *)(local_18 + 0x6d4) + 1) * 0x14);
  *(float *)(param_1 + 0x98) = (float)(int)local_1c;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar8 = FUN_00603a70();
  local_6c = *(float *)(iVar8 + 0x24);
  local_68 = *(float *)(iVar8 + 0x28);
  local_64 = *(undefined4 *)(iVar8 + 0x2c);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar8 = FUN_00603a70();
  if ((((NAN(*(float *)(iVar8 + 0x24)) || NAN(*(float *)(param_1 + 0x8c))) ==
        (*(float *)(iVar8 + 0x24) == *(float *)(param_1 + 0x8c))) ||
      ((NAN(*(float *)(iVar8 + 0x28)) || NAN(*(float *)(param_1 + 0x90))) ==
       (*(float *)(iVar8 + 0x28) == *(float *)(param_1 + 0x90)))) ||
     ((NAN(*(float *)(iVar8 + 0x2c)) || NAN(*(float *)(param_1 + 0x94))) ==
      (*(float *)(iVar8 + 0x2c) == *(float *)(param_1 + 0x94)))) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar8 = FUN_00603a70();
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar8 + 0x24);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar8 + 0x28);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(iVar8 + 0x2c);
    *(float *)(param_1 + 0x44) = _DAT_00d71370 + _DAT_00c4ae10;
  }
  piVar9 = (int *)(param_1 + 0x58);
  local_14 = piVar9;
  iVar8 = FUN_00604250(*(undefined4 *)(param_1 + 0x58));
  if (iVar8 != 0) {
    if (*(float *)(param_1 + 0x40) < _DAT_00d71370) {
      local_2c = *(float *)(param_1 + 0x60);
      piVar9 = (int *)FUN_0067d110(local_40,piVar9);
      if ((*piVar9 == 0) || (*piVar9 != param_1 + 0x5c)) {
        FUN_004dd294();
      }
      if ((float)piVar9[1] == local_2c) {
        local_30 = (float *)*local_14;
        local_2c = _DAT_00d71370 + _DAT_00c8cc70;
        FUN_00670620(&local_78,&local_30);
      }
      *local_14 = 0;
      piVar9 = local_14;
      goto LAB_006baa8c;
    }
    if ((NAN(*(float *)(param_1 + 0x3c)) != (*(float *)(param_1 + 0x3c) == 0.0)) ||
       (_DAT_00d71370 <= *(float *)(param_1 + 0x3c))) {
      if (*(int *)(param_1 + 0x54) != 0) {
        local_2c = *(float *)(param_1 + 0x50);
        local_30 = (float *)(param_1 + 0x4c);
        ppfVar16 = &local_30;
        FUN_0062a180(local_40,piVar9);
        cVar7 = FUN_00629240(ppfVar16);
        if (cVar7 != '\0') goto LAB_006baa86;
      }
      if (*(float *)(param_1 + 0x44) < _DAT_00d71370) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        cVar7 = FUN_0068acc0();
        if ((cVar7 == '\0') &&
           (_DAT_00c4ae10 <= (_DAT_00d71370 + _DAT_00c60330) - *(float *)(param_1 + 0x40))) {
          local_2c = *(float *)(param_1 + 0x60);
          ppfVar16 = &local_30;
          local_30 = (float *)(param_1 + 0x5c);
          FUN_0067d110(local_40,piVar9);
          cVar7 = FUN_00629240(ppfVar16);
          if (cVar7 != '\0') {
            local_30 = (float *)*piVar9;
            local_2c = _DAT_00d71370 + _DAT_00c8a20c;
            FUN_00670620(&local_78,&local_30);
          }
          local_2c = *(float *)(param_1 + 0x6c);
          ppfVar16 = &local_30;
          local_30 = (float *)(param_1 + 0x68);
          FUN_0062a180(local_40,piVar9);
          cVar7 = FUN_00629240(ppfVar16);
          if (cVar7 != '\0') {
            FUN_0062b350(&local_78,piVar9);
          }
          *piVar9 = 0;
        }
        *(float *)(param_1 + 0x44) = _DAT_00d71370 + _DAT_00c4ae10;
      }
      goto LAB_006baa8c;
    }
    local_2c = *(float *)(param_1 + 0x60);
    ppfVar16 = &local_30;
    local_30 = (float *)(param_1 + 0x5c);
    FUN_0067d110(local_40,piVar9);
    cVar7 = FUN_00629240(ppfVar16);
    if (cVar7 != '\0') {
      local_30 = (float *)*piVar9;
      local_2c = _DAT_00d71370 + _DAT_00c8cc70;
      FUN_00670620(&local_78,&local_30);
    }
  }
LAB_006baa86:
  *piVar9 = 0;
LAB_006baa8c:
  if (*piVar9 == 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar8 = FUN_00603a70();
    if (*(int *)(iVar8 + 8) == 0) {
      sVar13 = 0;
    }
    else {
      sVar13 = *(short *)(*(int *)(iVar8 + 8) + 0x200);
    }
    if ((*(short *)(param_1 + 0x88) == sVar13) && (*(char *)(param_1 + 0x9d) != '\0')) {
      FUN_0062c630();
      local_24[0] = (int *)**(undefined4 **)(param_1 + 0x60);
      puVar1 = (undefined1 *)(param_1 + 0x5c);
      local_8 = 0;
      local_28 = puVar1;
      while( true ) {
        puVar6 = local_28;
        local_1c = *(int **)(param_1 + 0x60);
        if ((local_28 == (undefined1 *)0x0) || (local_28 != puVar1)) {
          FUN_004dd294();
        }
        if (local_24[0] == local_1c) break;
        if (puVar6 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (local_24[0] == *(int **)(puVar6 + 4)) {
          FUN_004dd294();
        }
        if (_DAT_00d71370 < (float)local_24[0][4] !=
            (NAN(_DAT_00d71370) || NAN((float)local_24[0][4]))) {
          if ((local_24[0] == *(int **)(puVar6 + 4)) &&
             (FUN_004dd294(), local_24[0] == *(int **)(puVar6 + 4))) {
            FUN_004dd294();
          }
          local_30 = (float *)local_24[0][3];
          local_2c = (float)local_24[0][4];
          FUN_00670620(&local_78,&local_30);
        }
        FUN_00b36cd0();
      }
      if (puVar1 != local_60) {
        FUN_006a33a0(local_40,puVar1,**(undefined4 **)(param_1 + 0x60),puVar1,
                     *(undefined4 **)(param_1 + 0x60));
        FUN_005fa180(local_60);
      }
      if (*(int *)(param_1 + 0x54) == 0) {
        if ((*(int *)(local_18 + 0x588) != 0) || (*(int *)(local_18 + 0x594) != 0)) {
          iVar8 = FUN_006b9fa0(*(undefined4 *)(param_1 + 0x98));
          *local_14 = iVar8;
        }
        if (*local_14 != 0) {
          if (*(char *)(param_1 + 0x9c) != '\0') {
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            iVar8 = FUN_00603a70();
            (**(code **)(**(int **)(iVar8 + 0x1c) + 0x18))();
            *(undefined1 *)(param_1 + 0x9c) = 0;
          }
          *(undefined1 *)(param_1 + 0x74) = 0;
          *(float *)(param_1 + 0x40) = _DAT_00d71370 + _DAT_00c60330;
          *(float *)(param_1 + 0x3c) = _DAT_00d71370 + _DAT_00c92ee8;
          *(float *)(param_1 + 0x44) = _DAT_00d71370 + _DAT_00c4ae10;
        }
        local_8 = 0xffffffff;
        FUN_006a33a0(local_48,local_60,*local_5c,local_60,local_5c);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c);
      }
      local_50 = (undefined4 *)FUN_006ced20();
      *(undefined1 *)((int)local_50 + 0x11) = 1;
      local_50[1] = local_50;
      *local_50 = local_50;
      local_50[2] = local_50;
      local_4c = 0;
      local_1c = (int *)_DAT_00c92ee4;
      local_2c = **(float **)(param_1 + 0x50);
      pfVar2 = (float *)(param_1 + 0x4c);
      local_8 = CONCAT31(local_8._1_3_,1);
      local_30 = pfVar2;
      while( true ) {
        pfVar10 = local_30;
        local_34 = *(float *)(param_1 + 0x50);
        if ((local_30 == (float *)0x0) || (local_30 != pfVar2)) {
          FUN_004dd294();
        }
        if (local_2c == local_34) break;
        if (pfVar10 == (float *)0x0) {
          FUN_004dd294();
        }
        if (local_2c == pfVar10[1]) {
          FUN_004dd294();
        }
        iVar8 = FUN_00604250(*(undefined4 *)((int)local_2c + 0xc));
        if (iVar8 != 0) {
          local_24[0] = *(int **)(iVar8 + 4);
          local_3c = *(int *)(param_1 + 0x60);
          local_24[0] = (int *)FUN_0067d110(local_48,local_24);
          if ((*local_24[0] == 0) || (*local_24[0] != param_1 + 0x5c)) {
            FUN_004dd294();
          }
          if (local_24[0][1] == local_3c) {
            pfVar10 = (float *)FUN_0062ed40();
            local_78 = *pfVar10;
            local_74 = pfVar10[1];
            local_70 = pfVar10[2];
            fVar3 = ABS((local_74 - local_68) * (local_74 - local_68) +
                        (local_78 - local_6c) * (local_78 - local_6c));
            if (fVar3 < (float)local_1c) {
              *local_14 = *(int *)(iVar8 + 4);
              local_1c = (int *)fVar3;
            }
            local_24[0] = *(int **)(iVar8 + 4);
            FUN_0062b350(local_84,local_24);
          }
        }
        FUN_006293d0();
      }
      if (pfVar2 != &local_54) {
        FUN_0062b4d0(local_48,pfVar2,**(undefined4 **)(param_1 + 0x50),pfVar2,
                     *(undefined4 **)(param_1 + 0x50));
        FUN_006bbfd0(&local_54);
      }
      local_8 = local_8 & 0xffffff00;
      FUN_0062b4d0(local_48,&local_54,*local_50,&local_54,local_50);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
  }
  iVar11 = local_18;
  iVar8 = *piVar9;
  if (iVar8 == 0) {
    FUN_00611130();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar8 = FUN_00603a70();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar11 = FUN_00603a70();
    if (*(int *)(iVar11 + 8) == 0) {
      sVar13 = 0;
    }
    else {
      sVar13 = *(short *)(*(int *)(iVar11 + 8) + 0x200);
    }
    if (((*(short *)(param_1 + 0x88) == sVar13) && (cVar7 = FUN_00623a30(1), cVar7 != '\0')) &&
       ((*(int *)(*(int *)(iVar8 + 0x1c) + 0x70) == 0 ||
        (uVar12 = (**(code **)(**(int **)(*(int *)(iVar8 + 0x1c) + 0x70) + 0x14))(),
        (uVar12 & 0x700000) == 0)))) {
      uVar5 = _DAT_00c46898;
      if ((*(int *)(local_18 + 0x6d8) != 0) &&
         (fVar3 = *(float *)(param_1 + 0x7c) - local_6c,
         fVar4 = *(float *)(param_1 + 0x80) - local_68,
         *(float *)(param_1 + 0x98) * *(float *)(param_1 + 0x98) <=
         ABS(*(float *)(param_1 + 0x84) * *(float *)(param_1 + 0x84) + fVar4 * fVar4 + fVar3 * fVar3
            ))) {
        *(undefined1 *)(param_1 + 0x9c) = 1;
        FUN_0068b5a0(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80),1,uVar5);
        ExceptionList = local_10;
        return 1;
      }
      if (*(char *)(param_1 + 0x9d) != '\0') {
        local_54 = *(float *)(iVar8 + 0x24);
        local_50 = *(undefined4 **)(iVar8 + 0x28);
        local_4c = *(undefined4 *)(iVar8 + 0x2c);
        uVar12 = _rand();
        uVar12 = uVar12 & 0x80000001;
        bVar15 = uVar12 == 0;
        if ((int)uVar12 < 0) {
          bVar15 = (uVar12 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVar15) {
          iVar8 = _rand();
          local_24[0] = (int *)(iVar8 % 100);
          local_54 = local_54 - (float)(int)local_24[0] * _DAT_00c48178 * *(float *)(param_1 + 0x98)
          ;
        }
        else {
          iVar8 = _rand();
          local_24[0] = (int *)(iVar8 % 100);
          local_54 = (float)(int)local_24[0] * _DAT_00c48178 * *(float *)(param_1 + 0x98) + local_54
          ;
        }
        uVar12 = _rand();
        uVar12 = uVar12 & 0x80000001;
        bVar15 = uVar12 == 0;
        if ((int)uVar12 < 0) {
          bVar15 = (uVar12 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVar15) {
          iVar8 = _rand();
          local_24[0] = (int *)(iVar8 % 100);
          fVar3 = (float)local_50 -
                  (float)(int)local_24[0] * _DAT_00c48178 * *(float *)(param_1 + 0x98);
        }
        else {
          iVar8 = _rand();
          local_24[0] = (int *)(iVar8 % 100);
          fVar3 = (float)(int)local_24[0] * _DAT_00c48178 * *(float *)(param_1 + 0x98) +
                  (float)local_50;
        }
        FUN_0068be00(local_54,fVar3,1,0);
        ExceptionList = local_10;
        return 1;
      }
    }
    ExceptionList = local_10;
    return 0;
  }
  if (*(char *)(param_1 + 0x74) == '\0') {
    if (((*(int *)(local_18 + 0x588) != 0) || (*(int *)(local_18 + 0x594) != 0)) &&
       (*(int *)(DAT_00d75948 + 0x50) != iVar8)) {
      FUN_00611b40(iVar8);
      *(undefined2 *)(param_1 + 0x76) = 0x22;
    }
    if (*(int *)(iVar11 + 0x588) != 0) {
      FUN_0062a180(&local_30,local_14);
      fVar3 = *(float *)(param_1 + 0x50);
      if ((local_30 == (float *)0x0) || (local_30 != (float *)(param_1 + 0x4c))) {
        FUN_004dd294();
      }
      iVar8 = local_18;
      if (local_2c == fVar3) {
        sVar13 = 0x1f;
        do {
          cVar7 = FUN_006b9880(*(undefined4 *)(iVar8 + 0x510 + sVar13 * 4),0xffffffff,0xffffffff,
                               0xffffffff);
          if (cVar7 != '\0') {
            *(undefined1 *)(param_1 + 0x74) = 1;
            ExceptionList = local_10;
            return 1;
          }
          sVar13 = sVar13 + 1;
        } while (sVar13 < 0x21);
      }
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  iVar11 = FUN_0062ec60();
  iVar8 = local_18;
  if ((*(byte *)(iVar11 + 0x40) & 1) == 0) {
    if (((*(int *)(local_18 + 0x588) != 0) || (*(int *)(local_18 + 0x594) != 0)) &&
       (*(int *)(DAT_00d75948 + 0x50) != *local_14)) {
      FUN_00611b40(*local_14);
    }
    if (((*(int *)(iVar8 + 0x5dc) != 0) && (0 < *(int *)(iVar8 + 0x5e0))) &&
       (*(int *)(iVar8 + 0x5e0) <= (int)*(short *)(param_1 + 0x54))) {
      uVar14 = *(ushort *)(param_1 + 0x78);
      uVar12 = (uint)uVar14;
      local_1c = (int *)uVar12;
      while ((short)uVar14 < 0x3d) {
        sVar13 = (short)uVar12;
        cVar7 = FUN_006b9880(*(undefined4 *)(iVar8 + 0x510 + sVar13 * 4),0xffffffff,0xffffffff,
                             0xffffffff);
        if (cVar7 != '\0') goto LAB_006bb3be;
        uVar12 = uVar12 + 1;
        uVar14 = (ushort)uVar12;
      }
      sVar13 = 0x35;
      if (0x35 < (short)local_1c) {
        do {
          cVar7 = FUN_006b9880(*(undefined4 *)(iVar8 + 0x510 + sVar13 * 4),0xffffffff,0xffffffff,
                               0xffffffff);
          if (cVar7 != '\0') {
LAB_006bb3be:
            if (sVar13 != 0x29) {
              *(short *)(param_1 + 0x78) = sVar13 + 1;
              ExceptionList = local_10;
              return 1;
            }
            *(undefined2 *)(param_1 + 0x78) = 0x35;
            ExceptionList = local_10;
            return 1;
          }
          sVar13 = sVar13 + 1;
        } while (sVar13 < (short)local_1c);
      }
    }
    if (*(int *)(iVar8 + 0x594) != 0) {
      uVar14 = *(ushort *)(param_1 + 0x76);
      uVar12 = (uint)uVar14;
      local_1c = (int *)uVar12;
      while ((short)uVar14 < 0x2a) {
        sVar13 = (short)uVar12;
        cVar7 = FUN_006b9880(*(undefined4 *)(iVar8 + 0x510 + sVar13 * 4),0xffffffff,0xffffffff,
                             0xffffffff);
        if (cVar7 != '\0') goto LAB_006bb3f7;
        uVar12 = uVar12 + 1;
        uVar14 = (ushort)uVar12;
      }
      sVar13 = 0x22;
      if (0x22 < (short)local_1c) {
        do {
          cVar7 = FUN_006b9880(*(undefined4 *)(iVar8 + 0x510 + sVar13 * 4),0xffffffff,0xffffffff,
                               0xffffffff);
          if (cVar7 != '\0') {
LAB_006bb3f7:
            if (sVar13 != 0x29) {
              *(short *)(param_1 + 0x76) = sVar13 + 1;
              ExceptionList = local_10;
              return 1;
            }
            *(undefined2 *)(param_1 + 0x76) = 0x22;
            ExceptionList = local_10;
            return 1;
          }
          sVar13 = sVar13 + 1;
        } while (sVar13 < (short)local_1c);
      }
    }
    if ((*(int *)(iVar8 + 0x588) != 0) || (*(int *)(iVar8 + 0x594) != 0)) {
      FUN_00610d30(*local_14,0,0);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006bb430 @ 006bb430 (1784 bytes) ---

undefined4 FUN_006bb430(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined1 *puVar13;
  int *piVar14;
  undefined1 *puStack_444;
  undefined4 uStack_440;
  undefined1 **ppuStack_43c;
  undefined1 **ppuStack_438;
  int local_428 [4];
  int local_418;
  undefined1 local_414 [16];
  int local_404;
  int local_400;
  undefined1 local_3fc [16];
  int local_3ec;
  int local_3e8;
  int aiStack_3e4 [4];
  int aiStack_3d4 [214];
  undefined1 local_7c [8];
  int local_74;
  undefined1 local_68 [4];
  undefined1 *local_64;
  undefined4 *local_60;
  undefined4 local_5c [2];
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined1 local_20 [4];
  undefined4 *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffabd;
  local_10 = ExceptionList;
  ppuStack_438 = (undefined1 **)0x6bb459;
  ExceptionList = &local_10;
  iVar6 = FUN_00604210();
  iVar7 = *(int *)(local_14 + 0x18);
  piVar12 = (int *)(iVar6 + 0x50c);
  piVar14 = local_428;
  for (iVar10 = 0xeb; iVar10 != 0; iVar10 = iVar10 + -1) {
    *piVar14 = *piVar12;
    piVar12 = piVar12 + 1;
    piVar14 = piVar14 + 1;
  }
  if (iVar7 == 1) {
    piVar12 = (int *)(iVar6 + 0xc64);
    piVar14 = local_428;
    for (iVar10 = 0xeb; iVar10 != 0; iVar10 = iVar10 + -1) {
      *piVar14 = *piVar12;
      piVar12 = piVar12 + 1;
      piVar14 = piVar14 + 1;
    }
  }
  if (iVar7 == 0) {
    if (DAT_00d7574c == 0) {
      ppuStack_438 = (undefined1 **)0x6bb4a1;
      FUN_005ef300();
    }
    ppuStack_438 = (undefined1 **)0x6bb4ac;
    iVar10 = FUN_00603a70();
    iVar7 = local_14;
    uVar11 = *(uint *)(*(int *)(iVar10 + 0x1c) + 0x40) >> 0xf;
    if (((uVar11 & 1) == 0) && ((*(byte *)(*(int *)(iVar10 + 0x1c) + 0x28e) & 1) == 0)) {
      *(byte *)(local_14 + 0x49) = (byte)uVar11 & 1;
    }
    if ((*(char *)(local_14 + 0x4a) != '\0') || ((local_428[1] != 0 && (0 < local_428[2])))) {
      iVar10 = (*(int *)(iVar6 + 8) * 100) / *(int *)(iVar6 + 0x4c);
      if (iVar10 == 100) {
        *(undefined1 *)(local_14 + 0x49) = 0;
        *(undefined1 *)(local_14 + 0x4a) = 0;
      }
      else if ((*(char *)(local_14 + 0x4a) != '\0') || (iVar10 < local_428[2])) {
        if (DAT_00d7574c == 0) {
          ppuStack_438 = (undefined1 **)0x6bb51f;
          FUN_005ef300();
        }
        ppuStack_438 = (undefined1 **)0x6bb52a;
        iVar10 = FUN_00603a70();
        if (((*(uint *)(*(int *)(iVar10 + 0x1c) + 0x40) >> 0xf & 1) == 0) &&
           ((*(byte *)(*(int *)(iVar10 + 0x1c) + 0x28e) & 1) == 0)) {
          cVar3 = '\0';
        }
        else {
          cVar3 = '\x01';
        }
        *(char *)(iVar7 + 0x49) = cVar3;
        if (cVar3 == '\0') {
          if (DAT_00d7574c == 0) {
            ppuStack_438 = (undefined1 **)0x6bb55c;
            FUN_005ef300();
          }
          ppuStack_438 = (undefined1 **)0x6bb567;
          FUN_00603a70();
          ppuStack_438 = (undefined1 **)0x0;
          ppuStack_43c = (undefined1 **)0x6bb573;
          uVar2 = FUN_0068c1b0();
          *(undefined1 *)(iVar7 + 0x49) = uVar2;
        }
      }
    }
    if ((*(char *)(iVar7 + 0x49) != '\0') || (*(char *)(iVar7 + 0x4a) != '\0')) {
      ExceptionList = local_10;
      return 1;
    }
  }
  if (((local_3ec != 0) && (0 < local_3e8)) &&
     ((*(int *)(iVar6 + 0xc) * 100) / *(int *)(iVar6 + 0x50) < local_3e8)) {
    sVar5 = 0x10;
    do {
      ppuStack_438 = (undefined1 **)0xffffffff;
      puStack_444 = (undefined1 *)local_428[sVar5 + 1];
      ppuStack_43c = (undefined1 **)0xffffffff;
      uStack_440 = 0xffffffff;
      cVar3 = FUN_006b9880();
      if (cVar3 != '\0') {
        ExceptionList = local_10;
        return 1;
      }
      sVar5 = sVar5 + 1;
    } while (sVar5 < 0x14);
  }
  if (((local_428[3] == 0) || (local_418 < 1)) && ((local_404 == 0 || (local_400 < 1)))) {
    iVar6 = 0x67;
    iVar7 = 0x68;
    sVar5 = 0x69;
    uVar11 = 0x6b;
    local_48 = 0x6c;
    local_44 = 0x6d;
    local_60 = (undefined4 *)0x6e;
    local_28 = (undefined4 *)0x70;
    if (*(int *)(local_14 + 0x18) != 1) {
      iVar6 = 0x14;
      iVar7 = 0x15;
      sVar5 = 0x16;
      uVar11 = 0x18;
      local_48 = 0x19;
      local_44 = 0x1a;
      local_60 = (undefined4 *)0x1b;
      local_28 = (undefined4 *)0x1d;
    }
    if ((local_428[iVar6 + 1] != 0) && (iVar7 = local_428[iVar7 + 1], 0 < iVar7)) {
      if (DAT_00d7574c == 0) {
        ppuStack_438 = (undefined1 **)0x6bba13;
        FUN_005ef300();
      }
      ppuStack_438 = (undefined1 **)0x0;
      ppuStack_43c = (undefined1 **)0x6bba20;
      FUN_00603a70();
      ppuStack_43c = (undefined1 **)0x6bba27;
      iVar6 = FUN_00624c70();
      if ((iVar6 != 0) &&
         ((((iVar10 = *(int *)(iVar6 + 0x390), iVar10 == 0 || (iVar10 == 3)) || (iVar10 == 9)) &&
          ((*(int *)(iVar6 + 0x250) < iVar7 && (uVar9 = (uint)sVar5, uVar9 <= uVar11)))))) {
        do {
          puStack_444 = (undefined1 *)local_428[uVar9 + 1];
          ppuStack_438 = (undefined1 **)0xffffffff;
          ppuStack_43c = (undefined1 **)0xffffffff;
          uStack_440 = 0xffffffff;
          cVar3 = FUN_006b9880();
          if (cVar3 != '\0') {
            ExceptionList = local_10;
            return 1;
          }
          sVar5 = sVar5 + 1;
          uVar9 = (uint)sVar5;
        } while ((int)uVar9 <= (int)uVar11);
      }
    }
    if ((local_428[local_48 + 1] != 0) && (iVar7 = local_428[local_44 + 1], 0 < iVar7)) {
      if (DAT_00d7574c == 0) {
        ppuStack_438 = (undefined1 **)0x6bbaac;
        FUN_005ef300();
      }
      ppuStack_438 = (undefined1 **)0x0;
      ppuStack_43c = (undefined1 **)0x6bbab9;
      FUN_00603a70();
      ppuStack_43c = (undefined1 **)0x6bbac0;
      iVar6 = FUN_00624c70();
      if ((iVar6 != 0) &&
         (((iVar10 = *(int *)(iVar6 + 0x390), iVar10 == 0 || (iVar10 == 3)) || (iVar10 == 9)))) {
        ppuStack_438 = *(undefined1 ***)(iVar6 + 0x240);
        ppuStack_43c = (undefined1 **)0x6bbaf5;
        iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x90))();
        puVar8 = local_28;
        if ((iVar10 != 0) &&
           ((int)((uint)(*(int *)(iVar6 + 0x254) * 100) / *(uint *)(iVar10 + 0x5c)) < iVar7)) {
          uVar11 = (uint)local_60 & 0xffff;
          sVar5 = (short)local_60;
          while ((int)sVar5 <= (int)puVar8) {
            ppuStack_43c = (undefined1 **)0xffffffff;
            uStack_440 = 0xffffffff;
            puStack_444 = (undefined1 *)0xffffffff;
            cVar3 = FUN_006b9880(local_428[sVar5 + 1]);
            if (cVar3 != '\0') {
              ExceptionList = local_10;
              return 1;
            }
            uVar11 = uVar11 + 1;
            sVar5 = (short)uVar11;
          }
        }
      }
    }
    ExceptionList = local_10;
    return 0;
  }
  iVar7 = (*(int *)(iVar6 + 8) * 100) / *(int *)(iVar6 + 0x4c);
  ppuStack_438 = (undefined1 **)0x6bb620;
  local_28 = (undefined4 *)iVar7;
  local_1c = (undefined4 *)FUN_007601f0();
  *(undefined1 *)((int)local_1c + 0x21) = 1;
  local_1c[1] = local_1c;
  *local_1c = local_1c;
  local_1c[2] = local_1c;
  local_18 = 0;
  local_8._1_3_ = 0;
  if (((local_404 != 0) && (0 < local_400)) && (iVar7 < local_400)) {
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    puVar13 = local_3fc;
    iVar7 = 4;
    do {
      ppuStack_43c = (undefined1 **)0x6bb689;
      ppuStack_438 = (undefined1 **)puVar13;
      FUN_00ba9d20();
      puVar13 = puVar13 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    local_60 = &puStack_444;
    FUN_006ae890(local_40);
    puVar8 = (undefined4 *)FUN_006bc280(local_7c,local_400);
    local_5c[0] = *puVar8;
    ppuStack_438 = (undefined1 **)(puVar8 + 1);
    local_8._0_1_ = 2;
    ppuStack_43c = (undefined1 **)0x6bb6ca;
    FUN_006ae890();
    ppuStack_438 = (undefined1 **)local_5c;
    ppuStack_43c = (undefined1 **)local_68;
    local_8._0_1_ = 3;
    uStack_440 = 0x6bb6de;
    FUN_006aebd0();
    if (local_54 != 0) {
      ppuStack_438 = (undefined1 **)local_54;
                    /* WARNING: Subroutine does not return */
      ppuStack_43c = (undefined1 **)&UNK_006bb6eb;
      FUN_004013b0();
    }
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    if (local_74 != 0) {
      ppuStack_438 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
      ppuStack_43c = (undefined1 **)&UNK_006bb704;
      FUN_004013b0();
    }
    local_8._0_1_ = 0;
    if (local_3c != 0) {
      ppuStack_438 = (undefined1 **)local_3c;
                    /* WARNING: Subroutine does not return */
      ppuStack_43c = (undefined1 **)&UNK_006bb718;
      FUN_004013b0();
    }
  }
  local_8._0_1_ = 0;
  if (((local_428[3] != 0) && (0 < local_418)) && ((int)local_28 < local_418)) {
    ppuStack_438 = (undefined1 **)(local_428 + 4);
    ppuStack_43c = &local_2c;
    uStack_440 = 0x6bb752;
    FUN_006bbf60();
    ppuStack_438 = &local_64;
    local_60 = local_1c;
    local_64 = local_20;
    ppuStack_43c = (undefined1 **)0x6bb76a;
    cVar3 = FUN_006237b0();
    if (cVar3 == '\0') {
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_8._0_1_ = 4;
      puVar13 = local_414;
      iVar7 = 4;
      do {
        ppuStack_43c = (undefined1 **)0x6bb7d9;
        ppuStack_438 = (undefined1 **)puVar13;
        FUN_00ba9d20();
        puVar13 = puVar13 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      local_28 = &puStack_444;
      FUN_006ae890(local_40);
      puVar8 = (undefined4 *)FUN_006bc280(local_7c,local_418);
      local_5c[0] = *puVar8;
      ppuStack_438 = (undefined1 **)(puVar8 + 1);
      local_8._0_1_ = 5;
      ppuStack_43c = (undefined1 **)0x6bb814;
      FUN_006ae890();
      ppuStack_438 = (undefined1 **)local_5c;
      ppuStack_43c = (undefined1 **)local_30;
      local_8._0_1_ = 6;
      uStack_440 = 0x6bb828;
      FUN_006aebd0();
      if (local_54 != 0) {
        ppuStack_438 = (undefined1 **)local_54;
                    /* WARNING: Subroutine does not return */
        ppuStack_43c = (undefined1 **)&UNK_006bb837;
        FUN_004013b0();
      }
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      if (local_74 != 0) {
        ppuStack_438 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
        ppuStack_43c = (undefined1 **)&UNK_006bb850;
        FUN_004013b0();
      }
      local_8._0_1_ = 0;
      if (local_3c != 0) {
        ppuStack_438 = (undefined1 **)local_3c;
                    /* WARNING: Subroutine does not return */
        ppuStack_43c = (undefined1 **)&UNK_006bb864;
        FUN_004013b0();
      }
    }
    else {
      puVar13 = local_414;
      iVar7 = 4;
      do {
        if (local_2c == (undefined1 *)0x0) {
          ppuStack_438 = (undefined1 **)0x6bb78b;
          FUN_004dd294();
        }
        if (local_28 == (undefined4 *)*(int *)(local_2c + 4)) {
          ppuStack_438 = (undefined1 **)0x6bb79b;
          FUN_004dd294();
        }
        ppuStack_43c = (undefined1 **)0x6bb7a3;
        ppuStack_438 = (undefined1 **)puVar13;
        FUN_00ba9d20();
        puVar13 = puVar13 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  local_28 = (undefined4 *)*local_1c;
  local_2c = local_20;
  do {
    puVar1 = local_1c;
    puVar8 = local_28;
    if ((local_2c == (undefined1 *)0x0) || (local_2c != local_20)) {
      ppuStack_438 = (undefined1 **)0x6bb888;
      FUN_004dd294();
    }
    if (puVar8 == puVar1) {
      uStack_440 = *local_1c;
      ppuStack_438 = (undefined1 **)local_1c;
      puStack_444 = local_20;
      local_8 = 0xffffffff;
      ppuStack_43c = (undefined1 **)puStack_444;
      FUN_0062cbd0(&local_2c);
      ppuStack_438 = (undefined1 **)local_1c;
                    /* WARNING: Subroutine does not return */
      ppuStack_43c = (undefined1 **)&UNK_006bb980;
      FUN_004013b0();
    }
    sVar5 = 0;
    while( true ) {
      puVar13 = local_2c;
      if (local_2c == (undefined1 *)0x0) {
        ppuStack_438 = (undefined1 **)0x6bb89e;
        FUN_004dd294();
      }
      if (puVar8 == *(undefined4 **)(puVar13 + 4)) {
        ppuStack_438 = (undefined1 **)0x6bb8a8;
        FUN_004dd294();
      }
      if (puVar8[5] == 0) {
        sVar4 = 0;
      }
      else {
        sVar4 = (short)((int)(puVar8[6] - puVar8[5]) >> 2);
      }
      if (sVar4 <= sVar5) break;
      if (puVar8 == *(undefined4 **)(puVar13 + 4)) {
        ppuStack_438 = (undefined1 **)0x6bb8ca;
        FUN_004dd294();
      }
      if ((puVar8[5] == 0) || ((uint)((int)(puVar8[6] - puVar8[5]) >> 2) <= (uint)(int)sVar5)) {
        ppuStack_438 = (undefined1 **)0x6bb8e5;
        FUN_004dd294();
      }
      ppuStack_438 = (undefined1 **)0xffffffff;
      puStack_444 = *(undefined1 **)(puVar8[5] + sVar5 * 4);
      ppuStack_43c = (undefined1 **)0xffffffff;
      uStack_440 = 0xffffffff;
      cVar3 = FUN_006b9880();
      if (cVar3 != '\0') {
        uStack_440 = *local_1c;
        ppuStack_438 = (undefined1 **)local_1c;
        puStack_444 = local_20;
        local_8 = 0xffffffff;
        ppuStack_43c = (undefined1 **)puStack_444;
        FUN_0062cbd0(&local_2c);
        ppuStack_438 = (undefined1 **)local_1c;
                    /* WARNING: Subroutine does not return */
        ppuStack_43c = (undefined1 **)&UNK_006bb941;
        FUN_004013b0();
      }
      sVar5 = sVar5 + 1;
    }
    ppuStack_438 = (undefined1 **)0x6bb90d;
    FUN_006298d0();
  } while( true );
}



// --- FUN_006bbb60 @ 006bbb60 (337 bytes) ---

void __fastcall FUN_006bbb60(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = FUN_006ba430();
  if (cVar1 == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (((*(byte *)(*(int *)(iVar2 + 0x1c) + 0x40) & 1) == 0) &&
       (cVar1 = FUN_006b9de0(), cVar1 == '\0')) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar2 = FUN_00603a70();
      if ((*(uint *)(*(int *)(iVar2 + 0x1c) + 0x28c) >> 0x13 & 1) == 0) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        cVar1 = FUN_0068e780();
        if (cVar1 == '\0') {
          FUN_005ef690();
          iVar2 = FUN_00603a70();
          if ((*(int *)(*(int *)(iVar2 + 0x1c) + 0x58) == 0) &&
             (cVar1 = FUN_006bb430(), cVar1 == '\0')) {
            FUN_00604210();
            cVar1 = FUN_00629cd0();
            if ((cVar1 == '\0') &&
               ((cVar1 = FUN_006ba5b0(), cVar1 == '\0' && (cVar1 = FUN_006b9c50(), cVar1 == '\0'))))
            {
              FUN_00605bf0();
              uVar3 = FUN_00621aa0();
              if (*(uint *)(param_1 + 0x20) < uVar3) {
                iVar2 = 1;
                iVar5 = 1;
                do {
                  iVar4 = iVar5;
                  FUN_005ef690(iVar5);
                  FUN_00603a70();
                  iVar4 = FUN_00624c70(iVar4);
                  if (iVar4 != 0) {
                    FUN_006369c0(iVar2);
                  }
                  FUN_00605bf0();
                  iVar4 = FUN_00621aa0();
                  iVar2 = iVar2 + 1;
                  iVar5 = iVar5 + 1;
                  *(int *)(param_1 + 0x20) = iVar4 + 0x4b0;
                } while ((short)iVar2 < 3);
              }
              FUN_006ba890();
              return;
            }
          }
        }
      }
    }
  }
  return;
}



// --- FUN_006bbd70 @ 006bbd70 (28 bytes) ---

void FUN_006bbd70(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x21);
  }
  return;
}



// --- FUN_006bbd90 @ 006bbd90 (177 bytes) ---

int __fastcall FUN_006bbd90(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar1 = **(int **)(param_1 + 4);
  local_8 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    for (uVar4 = 0;
        (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0 &&
        (uVar4 < (uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0xc) - iVar3 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(*(int *)(iVar2 + 8) + uVar4 * 4);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x5c) == 0)) {
        local_8 = local_8 + 1;
      }
    }
    FUN_00b36cd0();
  }
  return local_8;
}



// --- FUN_006bbe50 @ 006bbe50 (96 bytes) ---

void __thiscall FUN_006bbe50(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*param_3 < (int)puVar1[3]) {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[2];
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2[1] = (int)puVar1;
  *param_2 = param_1;
  param_2[2] = param_1;
  param_2[3] = (int)puVar4;
  return;
}



// --- FUN_006bbeb0 @ 006bbeb0 (146 bytes) ---

undefined4 * __thiscall FUN_006bbeb0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bff9e0;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x11) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_00629d60(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 4));
    if (*(char *)((int)local_18 + 0x11) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_006bbeb0(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_006bbeb0(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@006bbf42 @ 006bbf42 (22 bytes) ---

void Catch_All_006bbf42(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00602f70(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006bbf60 @ 006bbf60 (107 bytes) ---

void __thiscall FUN_006bbf60(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)local_8[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_8[3])) {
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



// --- FUN_006bbfd0 @ 006bbfd0 (129 bytes) ---

void __thiscall FUN_006bbfd0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_006bbeb0(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x11) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x11);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x11);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x11);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x11);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_006bc060 @ 006bc060 (103 bytes) ---

undefined4 FUN_006bc060(void)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_0067d110(&local_c,&stack0x00000004);
  iVar1 = *(int *)(DAT_00d779cc + 8);
  if ((local_c == 0) || (local_c != DAT_00d779cc + 4)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(local_8 + 0x10);
  }
  return 0;
}



// --- FUN_006bc0d0 @ 006bc0d0 (98 bytes) ---

undefined4 FUN_006bc0d0(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006bbe50(&local_14,param_1);
  param_1 = 0;
  FUN_00b9f840(local_14,local_10,local_c,local_8,&param_1,0);
  FUN_006a33a0(&local_c,local_14,local_10,local_c,local_8);
  return param_1;
}



// --- FUN_006bc140 @ 006bc140 (55 bytes) ---

int __thiscall FUN_006bc140(int param_1,int param_2)

{
  undefined1 local_c [8];
  
  if (param_1 != param_2) {
    FUN_0062b4d0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,
                 *(undefined4 **)(param_1 + 4));
    FUN_006bbfd0(param_2);
  }
  return param_1;
}



// --- FUN_006bc180 @ 006bc180 (74 bytes) ---

void __fastcall FUN_006bc180(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffaee;
  pvStack_10 = ExceptionList;
  local_8 = 2;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_0062b4d0(local_1c,param_1 + 0x68,**(undefined4 **)(param_1 + 0x6c),param_1 + 0x68,
               *(undefined4 **)(param_1 + 0x6c));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x6c));
}



// --- FUN_006bc250 @ 006bc250 (30 bytes) ---

undefined4 __thiscall FUN_006bc250(undefined4 param_1,byte param_2)

{
  FUN_006bc180();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006bc280 @ 006bc280 (90 bytes) ---

undefined4 * FUN_006bc280(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c123f8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = param_2;
  FUN_006ae890(&param_3);
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006bc300 @ 006bc300 (16 bytes) ---

void __thiscall FUN_006bc300(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xa4) = param_2;
  return;
}



// --- FUN_006bc310 @ 006bc310 (54 bytes) ---

void __thiscall FUN_006bc310(int *param_1,undefined4 param_2)

{
  if (param_1[1] != 0) {
    (**(code **)(*param_1 + 0x30))();
    FUN_00416e00(param_2);
    FUN_0045b590(param_2);
  }
  return;
}



// --- FUN_006bc350 @ 006bc350 (133 bytes) ---

void __thiscall FUN_006bc350(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  
  param_2 = *(float *)(param_1 + 0x24) * param_2;
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_009f4a00(*(int *)(param_1 + 0x98),param_2);
  }
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x8c), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x90) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x90) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    FUN_009f4a00(*(undefined4 *)(*(int *)(param_1 + 0x8c) + uVar2 * 4),param_2);
  }
  return;
}



// --- FUN_006bc3e0 @ 006bc3e0 (62 bytes) ---

void __thiscall FUN_006bc3e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00b1f0b0(*(undefined4 *)(param_1 + 8),param_2);
  iVar1 = FUN_009f3d50(*(undefined4 *)(param_1 + 8),1);
  if (iVar1 != 0) {
    FUN_00b863d0(iVar1,param_2);
  }
  FUN_0045b9f0();
  return;
}



// --- FUN_006bc420 @ 006bc420 (539 bytes) ---

undefined4 __thiscall FUN_006bc420(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffb10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = FUN_00455150(param_2);
  local_8 = 0;
  piVar4 = (int *)FUN_009ee780(&local_18,0);
  piVar5 = (int *)param_1[1];
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar7 = piVar5[1] + -1;
      piVar5[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    param_1[1] = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  iVar7 = local_18;
  local_11 = param_1[1] == 0;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar2 = *(undefined2 *)(local_18 + -2);
    piVar5 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar7,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (local_11 == '\0') {
    piVar5 = *(int **)(param_1[1] + 0xc);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar3 = 1;
          goto LAB_006bc544;
        }
      }
      bVar3 = 0;
LAB_006bc544:
      piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
    }
    piVar4 = (int *)param_1[2];
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar7 = piVar4[1] + -1;
        piVar4[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      param_1[2] = (int)piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
    if (param_1[2] != 0) {
      iVar7 = FUN_009f3d50(param_1[2],1);
      param_1[0x26] = iVar7;
      FUN_00633920();
      (**(code **)(*param_1 + 0x10))(0);
      param_1[6] = *(int *)(param_1[2] + 0x2c);
      param_2 = FUN_00455150(&DAT_00c8e4c4);
      local_8 = 1;
      piVar5 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&param_2);
      if (piVar5 == (int *)0x0) {
        uVar8 = 0;
      }
      else {
        for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00d6f9ac) {
            bVar3 = 1;
            goto LAB_006bc605;
          }
        }
        bVar3 = 0;
LAB_006bc605:
        uVar8 = -(uint)bVar3 & (uint)piVar5;
      }
      FUN_0045c950(uVar8);
      local_8 = 0xffffffff;
      FUN_00401710();
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    FUN_004fe930(0,"error.log","..\\SingleModel.cpp",0x2b,"Load %s failed!!\n",param_2);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006bc640 @ 006bc640 (319 bytes) ---

undefined4 * FUN_006bc640(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffb33;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar2 = FUN_00455150(&DAT_00c4f132);
  *param_1 = uVar2;
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    ExceptionList = local_10;
    return param_1;
  }
  piVar3 = (int *)FUN_0045b650(9);
  if (piVar3 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6feb8) {
        bVar1 = 1;
        goto LAB_006bc6c4;
      }
    }
    bVar1 = 0;
LAB_006bc6c4:
    if (((-(uint)bVar1 & (uint)piVar3) != 0) && (FUN_0045c1a0(&param_2,9), param_2 != (int *)0x0)) {
      LOCK();
      iVar5 = param_2[1] + -1;
      param_2[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
  }
  iVar5 = FUN_0045b650(8);
  if (((iVar5 != 0) && (**(int **)(iVar5 + 0x24) != 0)) &&
     (piVar3 = *(int **)(**(int **)(iVar5 + 0x24) + 8), piVar3 != (int *)0x0)) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6fb84) {
        FUN_00413100(piVar3 + 0xe);
        ExceptionList = local_10;
        return param_1;
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006bc780 @ 006bc780 (995 bytes) ---

undefined4 __thiscall FUN_006bc780(int param_1,undefined4 param_2,int *param_3)

{
  ushort *puVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffb5d;
  local_10 = ExceptionList;
  if ((char)param_3 == '\0') {
    iVar4 = *(int *)(param_1 + 0x9c);
    if (iVar4 != 0) {
      puVar9 = (undefined4 *)(*(int *)(param_1 + 8) + 100);
      puVar11 = (undefined4 *)(iVar4 + 0x30);
      ExceptionList = &local_10;
      for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar11 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
      }
      *(float *)(iVar4 + 0x60) = ABS(*(float *)(iVar4 + 0x60));
      param_3 = (int *)FUN_00455150(&DAT_00c8e4c4);
      local_8 = 4;
      piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x9c) + 0x5c))(&param_3);
      if (piVar7 != (int *)0x0) {
        for (puVar9 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)puVar9[1]) {
          if (puVar9 == &DAT_00d6f9ac) {
            bVar5 = 1;
            goto LAB_006bca94;
          }
        }
        bVar5 = 0;
LAB_006bca94:
        piVar7 = (int *)(-(uint)bVar5 & (uint)piVar7);
      }
      FUN_0045c950(piVar7);
      local_8 = 0xffffffff;
      FUN_00401710();
      uVar6 = FUN_006202b0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x9c),
                           &DAT_00c8e4c4,&DAT_00c8e4c4);
      *(undefined4 *)(param_1 + 0x28) = uVar6;
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_006d5480(*(undefined4 *)(param_1 + 0x10));
      }
      piVar7 = (int *)(param_1 + 0xa0);
      FUN_00619820(piVar7);
      FUN_0045c950(*(undefined4 *)(param_1 + 0x9c));
      piVar3 = (int *)*piVar7;
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar4 = piVar3[1] + -1;
        piVar3[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*piVar3 + 4))();
        }
        *piVar7 = 0;
      }
      *(undefined4 *)(param_1 + 0x9c) = 0;
      puVar1 = (ushort *)(*(int *)(param_1 + 8) + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
      iVar4 = *(int *)(param_1 + 8);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar4 + 0x2c);
      uVar6 = FUN_009f3d50(iVar4,1);
      *(undefined4 *)(param_1 + 0x98) = uVar6;
    }
  }
  else {
    ExceptionList = &local_10;
    FUN_009ecf20(5);
    uVar6 = FUN_004fea80(".\\monster\\%s",&DAT_00c4f132);
    local_14 = FUN_00455150(uVar6);
    local_8 = 0;
    param_3 = (int *)FUN_009ee780(&local_14,0);
    iVar4 = local_14;
    if (param_3 != (int *)0x0) {
      LOCK();
      param_3[1] = param_3[1] + 1;
      UNLOCK();
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar7 = (int *)(local_14 + -8);
      LOCK();
      iVar10 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar10 == 2) {
        FUN_00401000();
        FUN_00455030(iVar4,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if (param_3 == (int *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    piVar7 = (int *)(param_1 + 4);
    FUN_00619820(piVar7);
    piVar3 = *(int **)(*piVar7 + 0xc);
    if (piVar3 == (int *)0x0) {
      uVar8 = 0;
    }
    else {
      for (puVar9 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        if (puVar9 == &DAT_00d6f9ac) {
          bVar5 = 1;
          goto LAB_006bc894;
        }
      }
      bVar5 = 0;
LAB_006bc894:
      uVar8 = -(uint)bVar5 & (uint)piVar3;
    }
    *(uint *)(param_1 + 0x9c) = uVar8;
    FUN_00619820(&param_3);
    piVar7 = *(int **)(*piVar7 + 0xc);
    if (piVar7 == (int *)0x0) {
      uVar8 = 0;
    }
    else {
      for (puVar9 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        if (puVar9 == &DAT_00d6f9ac) {
          bVar5 = 1;
          goto LAB_006bc8e0;
        }
      }
      bVar5 = 0;
LAB_006bc8e0:
      uVar8 = -(uint)bVar5 & (uint)piVar7;
    }
    FUN_0045c950(uVar8);
    local_18 = FUN_00455150(&DAT_00c8e4c4);
    local_8 = CONCAT31(local_8._1_3_,3);
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(&local_18);
    if (piVar7 == (int *)0x0) {
      uVar8 = 0;
    }
    else {
      for (puVar9 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        if (puVar9 == &DAT_00d6f9ac) {
          bVar5 = 1;
          goto LAB_006bc944;
        }
      }
      bVar5 = 0;
LAB_006bc944:
      uVar8 = -(uint)bVar5 & (uint)piVar7;
    }
    FUN_0045c950(uVar8);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_00401710();
    uVar6 = FUN_006202b0(*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 8),&DAT_00c8e4c4,
                         &DAT_00c8e4c4);
    *(undefined4 *)(param_1 + 0x28) = uVar6;
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_006d5480(*(undefined4 *)(param_1 + 0x10));
    }
    puVar1 = (ushort *)(*(int *)(param_1 + 0x9c) + 0xac);
    *puVar1 = *puVar1 | 1;
    FUN_00633920();
    FUN_00632410(0);
    iVar4 = *(int *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar4 + 0x2c);
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x9c) + 100);
    puVar11 = (undefined4 *)(iVar4 + 0x30);
    for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    *(float *)(iVar4 + 0x60) = ABS(*(float *)(iVar4 + 0x60));
    uVar6 = FUN_009f3d50(*(undefined4 *)(param_1 + 8),1);
    *(undefined4 *)(param_1 + 0x98) = uVar6;
    local_8 = 0xffffffff;
    LOCK();
    iVar4 = param_3[1] + -1;
    param_3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006bcb70 @ 006bcb70 (214 bytes) ---

void FUN_006bcb70(int *param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6faa0) {
        FUN_009f3a80(param_1,param_2);
        break;
      }
    }
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))();
    if (puVar3 != (undefined4 *)0x0) {
      while (puVar3 != &DAT_00d6f9ac) {
        puVar3 = (undefined4 *)puVar3[1];
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
      }
      for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00d6f9ac) {
          bVar2 = 1;
          goto LAB_006bcbf3;
        }
      }
      bVar2 = 0;
LAB_006bcbf3:
      uVar4 = -(uint)bVar2 & (uint)param_1;
      uVar5 = 0;
      if (*(short *)(uVar4 + 0xbc) != 0) {
        do {
          if ((uVar5 < *(ushort *)(uVar4 + 0xba)) &&
             (iVar1 = *(int *)(*(int *)(uVar4 + 0xb4) + uVar5 * 4), iVar1 != 0)) {
            FUN_006bcb70(iVar1,param_2);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(uVar4 + 0xbc));
      }
    }
  }
  return;
}



// --- FUN_006bcc50 @ 006bcc50 (803 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006bcc50(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_4c [13];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffb87;
  local_10 = ExceptionList;
  if (param_1[0x2b] != 0) {
    return 0;
  }
  ExceptionList = &local_10;
  FUN_009ecf20(9);
  uVar3 = FUN_004fea80(".\\ride\\%s",*param_2);
  local_14 = FUN_00455150(uVar3);
  local_8 = 0;
  param_2 = (int *)FUN_009ee780(&local_14,0);
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  local_18 = local_14;
  if (local_14 != 0) {
    uVar1 = *(undefined2 *)(local_14 + -2);
    piVar4 = (int *)(local_14 + -8);
    LOCK();
    iVar8 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(local_18,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  if (param_2 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_00619820(param_1 + 1);
  FUN_00619820(param_1 + 2);
  iVar8 = param_1[0x2b];
  puVar6 = (undefined4 *)(param_1[2] + 0x30);
  puVar9 = local_4c;
  for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)(iVar8 + 0x54) = DAT_00d6f920;
  *(undefined4 *)(iVar8 + 0x58) = DAT_00d6f924;
  *(undefined4 *)(iVar8 + 0x5c) = DAT_00d6f928;
  puVar6 = &DAT_00d38458;
  puVar9 = (undefined4 *)(param_1[0x2b] + 0x30);
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_00675150(param_4);
  FUN_00633a70(0);
  (**(code **)(*param_1 + 8))(_DAT_00d7136c);
  FUN_00619820(&param_2);
  piVar4 = *(int **)(param_1[1] + 0xc);
  if (piVar4 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_006bce10;
      }
    }
    bVar2 = 0;
LAB_006bce10:
    uVar5 = -(uint)bVar2 & (uint)piVar4;
  }
  FUN_0045c950(uVar5);
  FUN_00675090(param_1[1]);
  FUN_00675150(1);
  param_4 = FUN_00455150(&DAT_00c8e4c4);
  local_8 = CONCAT31(local_8._1_3_,3);
  piVar4 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&param_4);
  if (piVar4 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_006bce84;
      }
    }
    bVar2 = 0;
LAB_006bce84:
    uVar5 = -(uint)bVar2 & (uint)piVar4;
  }
  FUN_0045c950(uVar5);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00401710();
  iVar8 = FUN_006202b0(param_1[0x2b],param_1[2],&DAT_00c8e4c4,&DAT_00c8e4c4);
  param_1[10] = iVar8;
  if (param_1[0xb] != 0) {
    FUN_006d5480(param_1[4]);
  }
  param_4 = FUN_00455150(&DAT_00c919ac);
  local_8._0_1_ = 4;
  (**(code **)(*param_1 + 0x1c))(&param_4,param_1[0x2b],1,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00401710();
  iVar8 = param_1[2];
  puVar6 = local_4c;
  puVar9 = (undefined4 *)(iVar8 + 0x30);
  for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  *(float *)(iVar8 + 0x60) = ABS(*(float *)(iVar8 + 0x60));
  FUN_00633920();
  (**(code **)(*param_1 + 0x10))(_DAT_00d7136c);
  local_8 = 0xffffffff;
  LOCK();
  iVar8 = param_2[1] + -1;
  param_2[1] = iVar8;
  UNLOCK();
  if (iVar8 == 0) {
    (**(code **)(*param_2 + 4))();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006bcf80 @ 006bcf80 (256 bytes) ---

void __thiscall FUN_006bcf80(int param_1,undefined4 param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_009f3a80(*(int *)(param_1 + 0x98),param_2);
  }
  if (*(char *)(param_1 + 0xa4) != '\0') {
    uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 8) + 0xbc);
joined_r0x006bcfb8:
    uVar5 = uVar5 - 1;
    if (-1 < (int)uVar5) {
      if ((uVar5 < *(ushort *)(*(int *)(param_1 + 8) + 0xba)) &&
         (piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 0xb4) + uVar5 * 4),
         piVar1 != (int *)0x0)) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00d6f9ac) {
            bVar2 = 1;
            goto LAB_006bcff8;
          }
        }
        bVar2 = 0;
LAB_006bcff8:
        if ((-(uint)bVar2 & (uint)piVar1) != 0) {
          FUN_006bcb70(-(uint)bVar2 & (uint)piVar1,param_2);
          goto joined_r0x006bcfb8;
        }
      }
      if ((uVar5 < *(ushort *)(*(int *)(param_1 + 8) + 0xba)) &&
         (piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 0xb4) + uVar5 * 4),
         piVar1 != (int *)0x0)) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00d6faa0) {
            if (uVar5 < *(ushort *)(*(int *)(param_1 + 8) + 0xba)) {
              uVar4 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0xb4) + uVar5 * 4);
            }
            else {
              uVar4 = 0;
            }
            FUN_009f3a80(uVar4,param_2);
            break;
          }
        }
      }
      goto joined_r0x006bcfb8;
    }
  }
  return;
}



// --- FUN_006bd080 @ 006bd080 (312 bytes) ---

void __fastcall FUN_006bd080(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bffbd1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_LAB_00c92f24;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  piVar1 = (int *)param_1[0x28];
  local_8 = 4;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x28] = 0;
  }
  uVar2 = param_1[0x24];
  if (uVar2 < (uint)param_1[0x23]) {
    FUN_004dd294();
  }
  local_14 = param_1[0x23];
  if ((uint)param_1[0x24] < local_14) {
    FUN_004dd294();
  }
  FUN_00605470(local_18,param_1 + 0x22,local_14,param_1 + 0x22,uVar2);
  piVar1 = (int *)param_1[0x2b];
  local_8._0_1_ = 3;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x2a];
  local_8._0_1_ = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x28];
  local_8 = CONCAT31(local_8._1_3_,1);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar3 = piVar1[1] + -1;
    piVar1[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (param_1[0x23] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x23]);
  }
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  local_8 = 0xffffffff;
  FUN_00632d50();
  ExceptionList = local_10;
  return;
}



// --- FUN_006bd1c0 @ 006bd1c0 (112 bytes) ---

undefined4 * __fastcall FUN_006bd1c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00bffbe3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00632320();
  *param_1 = &PTR_LAB_00c92f24;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006bd230 @ 006bd230 (268 bytes) ---

void FUN_006bd230(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  char *pcVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  int local_c [2];
  
  piVar6 = param_1;
  if (param_1 != (int *)0x0) {
    for (puVar7 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6fad4) {
        puVar7 = (undefined4 *)FUN_006bc640(local_c,piVar6);
        pcVar3 = (char *)*puVar7;
        if (local_c[0] != 0) {
          uVar2 = *(undefined2 *)(local_c[0] + -2);
          piVar1 = (int *)(local_c[0] + -8);
          LOCK();
          iVar4 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar4 == 2) {
            FUN_00401000();
            FUN_00455030(local_c[0],uVar2);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          FUN_00ba9d20(&param_1);
        }
        break;
      }
    }
    for (puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6f9ac) {
        bVar5 = 1;
        goto LAB_006bd2f1;
      }
    }
    bVar5 = 0;
LAB_006bd2f1:
    uVar8 = -(uint)bVar5 & (uint)piVar6;
    if (uVar8 != 0) {
      uVar9 = 0;
      if (*(short *)(uVar8 + 0xba) != 0) {
        if (*(short *)(uVar8 + 0xba) == 0) goto LAB_006bd321;
        do {
          iVar4 = *(int *)(*(int *)(uVar8 + 0xb4) + uVar9 * 4);
          if (iVar4 != 0) {
            FUN_006bd230(iVar4);
          }
LAB_006bd321:
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(uVar8 + 0xba));
      }
    }
  }
  return;
}



// --- FUN_006bd340 @ 006bd340 (88 bytes) ---

void __fastcall FUN_006bd340(int param_1)

{
  uint uVar1;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 0x90);
  if (uVar1 < *(uint *)(param_1 + 0x8c)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0x8c);
  if (*(uint *)(param_1 + 0x90) < local_8) {
    FUN_004dd294();
  }
  FUN_00605470(local_c,param_1 + 0x88,local_8,param_1 + 0x88,uVar1);
  FUN_006bd230(*(undefined4 *)(param_1 + 8));
  return;
}



// --- FUN_006bd3b0 @ 006bd3b0 (30 bytes) ---

undefined4 __thiscall FUN_006bd3b0(undefined4 param_1,byte param_2)

{
  FUN_006bd080();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006bd3e0 @ 006bd3e0 (30 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_006bd3e0(undefined4 *param_1)

{
  FUN_0068f150();
  *param_1 = &PTR_FUN_00c92f80;
  param_1[0x2a] = _DAT_00d71370;
  return param_1;
}



// --- FUN_006bd400 @ 006bd400 (131 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_006bd400(int *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0068db80();
  fVar1 = (float)param_1[0x2a];
  uVar3 = (uint)(ushort)((ushort)(_DAT_00d71370 < fVar1) << 8 |
                         (ushort)(NAN(_DAT_00d71370) || NAN(fVar1)) << 10 |
                        (ushort)(_DAT_00d71370 == fVar1) << 0xe);
  if (_DAT_00d71370 < fVar1 == (NAN(_DAT_00d71370) || NAN(fVar1))) {
    uVar3 = param_1[0x22];
    param_1[0x2a] = (int)(_DAT_00d71370 + _DAT_00c8b788);
    if (*(int *)(uVar3 + 0x28) != 0xc9) {
      iVar2 = _rand();
      uVar3 = iVar2 / 100;
      if ((((iVar2 % 100 < 0x33) && (uVar3 = (**(code **)(*param_1 + 0x20))(), (char)uVar3 == '\0'))
          && ((*(byte *)(param_1[0x22] + 0x40) & 1) == 0)) &&
         (uVar3 = FUN_00675000(2), (char)uVar3 != '\0')) {
        uVar3 = FUN_00675150(2);
        return uVar3;
      }
    }
  }
  return uVar3;
}



// --- FUN_006bd550 @ 006bd550 (35 bytes) ---

int FUN_006bd550(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 == 0) {
      return 0x137;
    }
  }
  return iVar1;
}



// --- FUN_006bd580 @ 006bd580 (35 bytes) ---

int FUN_006bd580(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 == 0) {
      return 0x8b1;
    }
  }
  return iVar1;
}



// --- FUN_006bd5b0 @ 006bd5b0 (82 bytes) ---

void __thiscall FUN_006bd5b0(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00674c30();
    FUN_00675150(1);
  }
  else {
    FUN_0068e4a0(param_2,0x10000);
    if ((param_2 == 1) && (*(char *)(param_1 + 0xa6) != '\0')) {
      *(undefined1 *)(param_1 + 0xa6) = 0;
      return;
    }
  }
  return;
}



// --- FUN_006bd6c0 @ 006bd6c0 (30 bytes) ---

undefined4 __thiscall FUN_006bd6c0(undefined4 param_1,byte param_2)

{
  FUN_0068e8c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}




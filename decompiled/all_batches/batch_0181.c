// === GrandFantasia.exe FULL DECOMPILE batch_0181.c (funcs 7201..7240 / 52225) ===

// --- FUN_005d5b0b @ 005d5b0b (243 bytes) ---

undefined4 __fastcall FUN_005d5b0b(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_10;
  int *local_c;
  int *local_8;
  
  uVar2 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_10 = 0;
  if (uVar2 != 0) {
    local_8 = *(int **)(*(int *)(param_1 + 0x100) + 8);
    local_c = local_8 + uVar2;
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *local_8 * 4);
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *local_c * 4);
      if ((((*(int *)(iVar3 + 4) != *(int *)(iVar1 + 4)) ||
           (*(int *)(iVar3 + 8) != *(int *)(iVar1 + 8))) ||
          (*(int *)(iVar3 + 0xc) != *(int *)(iVar1 + 0xc))) ||
         ((*(int *)(iVar3 + 0x10) != *(int *)(iVar1 + 0x10) ||
          ((*(uint *)(iVar1 + 0x3c) ^ *(uint *)(iVar3 + 0x3c)) != 0x80000)))) {
        return 1;
      }
      local_10 = local_10 + 1;
      local_8 = local_8 + 1;
      local_c = local_c + 1;
    } while (local_10 < uVar2);
  }
  **(uint **)(param_1 + 0x100) = uVar2 | 0x70000000;
  *(uint *)(*(int *)(param_1 + 0x100) + 4) = uVar2;
  if ((uVar2 != 0) &&
     ((*(byte *)(*(int *)(*(int *)(param_1 + 0x14) + **(int **)(*(int *)(param_1 + 0x100) + 8) * 4)
                + 0x3e) & 8) != 0)) {
    puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
    puVar4 = puVar5 + uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  return 0;
}



// --- FUN_005d5bfe @ 005d5bfe (210 bytes) ---

undefined4 __fastcall FUN_005d5bfe(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *local_10;
  int *local_c;
  uint local_8;
  
  uVar5 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_8 = 0;
  if (uVar5 != 0) {
    uVar1 = (*(uint **)(param_1 + 0x100))[2];
    local_10 = (int *)(uVar1 + uVar5 * 4);
    local_c = (int *)(uVar1 + uVar5 * 8);
    do {
      iVar2 = *(int *)(uVar1 + local_8 * 4);
      iVar3 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4);
      iVar4 = *(int *)(*(int *)(param_1 + 0x14) + *local_c * 4);
      if ((iVar2 != *local_10) ||
         (((iVar2 = *(int *)(iVar4 + 0x38),
           iVar2 != *(int *)(local_8 * 4 + *(int *)(*(int *)(param_1 + 0x100) + 8)) &&
           ((iVar2 == -1 || (iVar2 != *(int *)(iVar3 + 0x38))))) ||
          ((*(uint *)(iVar4 + 0x3c) ^ 0x80000) != *(uint *)(iVar3 + 0x3c))))) {
        return 1;
      }
      local_8 = local_8 + 1;
      local_c = local_c + 1;
      local_10 = local_10 + 1;
    } while (local_8 < uVar5);
  }
  **(uint **)(param_1 + 0x100) = uVar5 | 0x70000000;
  *(uint *)(*(int *)(param_1 + 0x100) + 4) = uVar5;
  return 0;
}



// --- FUN_005d5cd0 @ 005d5cd0 (306 bytes) ---

undefined4 __fastcall FUN_005d5cd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *local_14;
  uint local_c;
  int local_8;
  
  uVar8 = **(uint **)(param_1 + 0x100) & 0xfffff;
  local_c = 0;
  if (uVar8 != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(*(int *)(param_1 + 0x100) + 8);
    local_8 = uVar8 << 3;
    local_14 = (int *)(iVar2 + uVar8 * 4);
    do {
      iVar3 = *(int *)(iVar2 + local_c * 4);
      iVar4 = *(int *)(iVar1 + iVar3 * 4);
      iVar5 = *(int *)(iVar1 + *local_14 * 4);
      iVar6 = *(int *)(iVar1 + *(int *)(local_8 + iVar2) * 4);
      if (iVar3 != *local_14) {
        return 1;
      }
      iVar3 = *(int *)(local_8 + *(int *)(*(int *)(param_1 + 0x100) + 8));
      iVar7 = *(int *)(iVar5 + 0x38);
      if (iVar7 != iVar3) {
        if (iVar7 == -1) {
          return 1;
        }
        if (iVar7 != *(int *)(iVar6 + 0x38)) {
          return 1;
        }
      }
      if ((*(uint *)(iVar5 + 0x3c) ^ 0x80000) != *(uint *)(iVar6 + 0x3c)) {
        return 1;
      }
      iVar5 = *(int *)(iVar4 + 0x38);
      if (iVar5 != iVar3) {
        if (iVar5 == -1) {
          return 1;
        }
        if (iVar5 != *(int *)(iVar6 + 0x38)) {
          return 1;
        }
      }
      if ((*(uint *)(iVar4 + 0x3c) ^ 0x80000) != *(uint *)(iVar6 + 0x3c)) {
        return 1;
      }
      local_c = local_c + 1;
      local_14 = local_14 + 1;
      local_8 = local_8 + 4;
    } while (local_c < uVar8);
  }
  **(uint **)(param_1 + 0x100) = uVar8 | 0x70000000;
  *(uint *)(*(int *)(param_1 + 0x100) + 4) = uVar8;
  puVar10 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
  puVar9 = puVar10 + uVar8 * 2;
  for (; uVar8 != 0; uVar8 = uVar8 - 1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  return 0;
}



// --- FUN_005d5e02 @ 005d5e02 (279 bytes) ---

undefined4 __thiscall FUN_005d5e02(int param_1,int param_2,int *param_3,int *param_4)

{
  double dVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint local_8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  if ((*(int *)(iVar2 + 0x58) == *(int *)(iVar2 + 0x54)) &&
     (uVar4 = 0xffffffff, *(int *)(iVar2 + 0x48) != -1)) {
    puVar3 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(iVar2 + 0x48) * 4);
    if ((*puVar3 & 0xfff00000) == 0x20400000) {
      local_8 = 0;
      if (puVar3[3] != 0) {
        piVar6 = (int *)puVar3[4];
        do {
          if (*piVar6 == param_2) {
            uVar4 = local_8;
          }
          local_8 = local_8 + 1;
          piVar6 = piVar6 + 1;
        } while (local_8 < puVar3[3]);
        if (uVar4 != 0xffffffff) {
          piVar6 = (int *)(puVar3[2] + uVar4 * 4);
          piVar7 = (int *)(puVar3[2] + (uVar4 + (*puVar3 & 0xfffff)) * 4);
          piVar5 = piVar6;
          if (((((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                    *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4) + 4) *
                                    4) + 5) & 1) != 0) ||
               (piVar5 = piVar7, piVar7 = piVar6,
               (*(byte *)(*(int *)(*(int *)(param_1 + 0x10) +
                                  *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar6 * 4) + 4) * 4
                                  ) + 5) & 1) != 0)) &&
              (dVar1 = *(double *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar7 * 4) + 0x20),
              (NAN(dVar1) || NAN(DAT_00c45c20)) != (dVar1 == DAT_00c45c20))) &&
             ((*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4) + 0x3c) & 0x1f0000) ==
              0x80000)) {
            *param_4 = *piVar5;
            *param_3 = (int)puVar3;
            return 0;
          }
        }
      }
    }
  }
  return 1;
}



// --- FUN_005d5f19 @ 005d5f19 (752 bytes) ---

int __thiscall
FUN_005d5f19(int *param_1,int param_2,undefined4 *param_3,int *param_4,undefined4 *param_5,
            uint *param_6,int param_7)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int local_34 [4];
  undefined4 *local_24 [4];
  uint local_14;
  int local_10;
  int *local_c;
  uint local_8;
  
  local_24[0] = (undefined4 *)0x0;
  local_24[1] = (undefined4 *)0x0;
  local_24[2] = (undefined4 *)0x0;
  uVar10 = *param_6 & 0xfffff;
  local_c = param_1;
  local_14 = uVar10;
  local_24[3] = (undefined4 *)0x0;
  if ((*(byte *)((int)param_1 + 0x6f) & 2) == 0) {
    uVar12 = 0;
    if (uVar10 != 0) {
      do {
        iVar6 = FUN_005d5e02(*(undefined4 *)(param_2 + uVar12 * 4),local_24 + uVar12,
                             local_34 + uVar12);
        if (iVar6 != 0) {
          return iVar6;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar10);
    }
    local_8 = 0;
    if (uVar10 != 0) {
      local_10 = (int)local_24 - (int)param_4;
      piVar7 = param_4;
      do {
        if (((*(int *)(*(int *)(param_1[5] +
                               *(int *)(((int)local_34 - (int)param_4) + (int)piVar7) * 4) + 0x38)
              != *piVar7) || ((*(byte *)(*(int *)(param_1[5] + *piVar7 * 4) + 0x3e) & 0x1f) != 0))
           || (*(undefined4 **)(((int)local_24 - (int)param_4) + (int)piVar7) != local_24[0]))
        goto LAB_005d61ff;
        local_8 = local_8 + 1;
        piVar7 = piVar7 + 1;
      } while (local_8 < uVar10);
    }
    uVar12 = 0;
    if (local_24[0][3] != 0) {
      do {
        uVar9 = 0;
        local_8 = 1;
        if (uVar10 == 0) goto LAB_005d61ff;
        do {
          if (*(int *)(local_24[0][4] + uVar12 * 4) == *(int *)(param_2 + uVar9 * 4)) {
            local_8 = 0;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar10);
        if (local_8 != 0) goto LAB_005d61ff;
        uVar12 = uVar12 + 1;
      } while (uVar12 < (uint)local_24[0][3]);
    }
  }
  else {
    local_8 = 0;
    if (uVar10 != 0) {
      piVar7 = param_4;
      do {
        iVar6 = *(int *)(param_1[5] + *(int *)((int)piVar7 + (param_2 - (int)param_4)) * 4);
        if ((*(int *)(iVar6 + 0x38) != *piVar7) || ((*(uint *)(iVar6 + 0x3c) & 0x1f0000) != 0x10000)
           ) goto LAB_005d61ff;
        puVar1 = *(uint **)(param_1[5] + *piVar7 * 4);
        uVar12 = puVar1[0xf];
        if (((uVar12 & 0x1f0000) != 0) ||
           (((uVar12 & 0x200) == 0 &&
            ((uVar12 = *puVar1, (uVar12 & 4) == 0 || ((uVar12 & 0x10) == 0)))))) goto LAB_005d61ff;
        local_8 = local_8 + 1;
        piVar7 = piVar7 + 1;
      } while (local_8 < uVar10);
    }
  }
  iVar6 = FUN_005970af(0x74);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_00596c15();
  }
  if (iVar6 == 0) {
    iVar8 = -0x7ff8fff2;
  }
  else {
    iVar8 = FUN_005970fa(uVar10 | 0x70100000,uVar10 * 3,uVar10,0);
    if ((-1 < iVar8) && (iVar8 = FUN_00596c4b(param_6), piVar7 = local_c, -1 < iVar8)) {
      puVar11 = *(undefined4 **)(param_7 + 0x10);
      puVar13 = *(undefined4 **)(iVar6 + 0x10);
      for (uVar12 = uVar10; uVar12 != 0; uVar12 = uVar12 - 1) {
        *puVar13 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar13 = puVar13 + 1;
      }
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      piVar14 = *(int **)(iVar6 + 8);
      for (uVar12 = uVar10; uVar12 != 0; uVar12 = uVar12 - 1) {
        *piVar14 = *param_4;
        param_4 = param_4 + 1;
        piVar14 = piVar14 + 1;
      }
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(char *)piVar14 = (char)*param_4;
        param_4 = (int *)((int)param_4 + 1);
        piVar14 = (int *)((int)piVar14 + 1);
      }
      puVar11 = (undefined4 *)(*(int *)(iVar6 + 8) + local_14 * 8);
      for (uVar12 = uVar10; uVar12 != 0; uVar12 = uVar12 - 1) {
        *puVar11 = *param_3;
        param_3 = param_3 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(undefined1 *)puVar11 = *(undefined1 *)param_3;
        param_3 = (undefined4 *)((int)param_3 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      puVar11 = (undefined4 *)(*(int *)(iVar6 + 8) + uVar10 * 4);
      for (; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar11 = *param_5;
        param_5 = param_5 + 1;
        puVar11 = puVar11 + 1;
      }
      for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(undefined1 *)puVar11 = *(undefined1 *)param_5;
        param_5 = (undefined4 *)((int)param_5 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      iVar8 = local_c[5];
      iVar2 = *(int *)(iVar8 + **(int **)(iVar6 + 0x10) * 4);
      iVar3 = *(int *)(iVar8 + **(int **)(iVar6 + 8) * 4);
      iVar8 = *(int *)(iVar8 + (*(int **)(iVar6 + 8))[local_14 * 2] * 4);
      iVar4 = *(int *)(iVar2 + 4);
      bVar5 = false;
      if (((((iVar4 == *(int *)(iVar3 + 4)) && (*(int *)(iVar2 + 0xc) == *(int *)(iVar3 + 0xc))) ||
           ((iVar4 == *(int *)(iVar8 + 4) && (*(int *)(iVar2 + 0xc) == *(int *)(iVar8 + 0xc))))) ||
          (iVar4 != local_c[0x22])) && ((*(byte *)((int)local_c + 0x6f) & 2) == 0)) {
        bVar5 = true;
      }
      iVar8 = (**(code **)(*local_c + 0x20))(iVar6,0);
      if ((iVar8 != 0) ||
         ((((*(byte *)(*(int *)(piVar7[4] + *(int *)(iVar2 + 4) * 4) + 4) & 0x20) != 0 || (bVar5))
          && ((*(byte *)((int)piVar7 + 0x6f) & 2) == 0)))) {
        FUN_005845ef(1);
LAB_005d61ff:
        iVar8 = 1;
      }
      else {
        iVar8 = FUN_00597359(iVar6);
        if (-1 < iVar8) {
          FUN_005845ef(1);
          *param_6 = 0;
          if (local_24[0] != (undefined4 *)0x0) {
            *local_24[0] = 0;
          }
          iVar8 = 0;
        }
      }
    }
  }
  return iVar8;
}



// --- FUN_005d6209 @ 005d6209 (112 bytes) ---

undefined4 __thiscall FUN_005d6209(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  uVar6 = *(uint *)(iVar1 + 0x54);
  if (((uVar6 != 0xffffffff) && ((*(byte *)(param_1 + 0x6f) & 0x20) == 0)) &&
     (uVar2 = *(uint *)(iVar1 + 0x58), uVar6 <= uVar2)) {
    piVar4 = (int *)(*(int *)(param_1 + 0x18) + uVar6 * 4);
    do {
      puVar3 = (uint *)*piVar4;
      if ((*puVar3 & 0xf0000000) == 0x60000000) {
        uVar7 = 0;
        if (puVar3[1] != 0) {
          piVar5 = (int *)puVar3[2];
          do {
            if (*piVar5 == param_2) {
              return 1;
            }
            uVar7 = uVar7 + 1;
            piVar5 = piVar5 + 1;
          } while (uVar7 < puVar3[1]);
        }
      }
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar6 <= uVar2);
  }
  return 0;
}



// --- FUN_005d6279 @ 005d6279 (931 bytes) ---

int __thiscall FUN_005d6279(int *param_1,int param_2)

{
  int **ppiVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  bool bVar12;
  int local_118 [4];
  undefined4 local_108 [4];
  undefined4 local_f8 [4];
  int local_e8 [28];
  int *local_78 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int *local_28;
  uint local_24;
  undefined4 *local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  
  local_10 = 0;
  local_38 = 0;
  uVar7 = *(uint *)param_1[0x40] & 0xfffff;
  local_34 = 1;
  local_30 = 2;
  local_2c = 3;
  local_28 = param_1;
  local_24 = uVar7;
  iVar4 = FUN_005cfea4((uint *)param_1[0x40],&DAT_00c87128,local_78,&local_10,local_118,&local_38,
                       uVar7,param_2);
  if ((iVar4 == 0) ||
     (iVar4 = FUN_005cfea4(param_1[0x40],&DAT_00c87188,local_78,&local_10,local_118,&local_38,uVar7,
                           param_2), iVar4 == 0)) {
    local_14 = 0;
    local_18 = local_118;
    local_20 = local_108;
    do {
      local_c = 0;
      if (uVar7 != 0) {
        local_1c = (param_1[0x1b] << 6) >> 0x1f;
        local_8 = local_18;
        do {
          iVar4 = *(int *)(param_1[5] + *local_8 * 4);
          iVar6 = *(int *)(param_1[5] + local_e8[local_c] * 4);
          if (param_1[0x1b] << 6 < 0) {
            if ((*(uint *)(iVar6 + 0x3c) ^ *(uint *)(iVar4 + 0x3c)) != 0x80000) break;
            bVar12 = *(int *)(iVar6 + 0x38) == *local_8;
          }
          else {
            if ((((*(int *)(iVar4 + 4) != *(int *)(iVar6 + 4)) ||
                 (*(int *)(iVar4 + 8) != *(int *)(iVar6 + 8))) ||
                (*(int *)(iVar4 + 0xc) != *(int *)(iVar6 + 0xc))) ||
               (*(int *)(iVar4 + 0x10) != *(int *)(iVar6 + 0x10))) break;
            bVar12 = (*(uint *)(iVar6 + 0x3c) ^ *(uint *)(iVar4 + 0x3c)) == 0x80000;
          }
          if (!bVar12) break;
          local_c = local_c + 1;
          local_8 = local_8 + 1;
        } while (local_c < uVar7);
      }
      if (local_c == uVar7) {
        iVar4 = FUN_005970af(0x74);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_00596c15();
        }
        if (iVar4 == 0) {
          return -0x7ff8fff2;
        }
        local_8 = (int *)FUN_005970fa(uVar7 & 0xfffff | 0x70100000,uVar7 * 3,uVar7,0);
        if ((int)local_8 < 0) {
LAB_005d6542:
          FUN_005845ef(1);
          return (int)local_8;
        }
        local_8 = (int *)FUN_00596c4b(param_1[0x40]);
        piVar3 = local_28;
        if ((int)local_8 < 0) goto LAB_005d6542;
        puVar8 = *(undefined4 **)(param_1[0x40] + 0x10);
        puVar10 = *(undefined4 **)(iVar4 + 0x10);
        for (uVar5 = uVar7 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        puVar8 = local_f8;
        puVar10 = *(undefined4 **)(iVar4 + 8);
        for (uVar5 = uVar7 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        puVar8 = local_20;
        puVar10 = (undefined4 *)(*(int *)(iVar4 + 8) + uVar7 * 4);
        for (uVar5 = uVar7 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        local_c = 0;
        piVar9 = local_e8;
        piVar11 = (int *)(*(int *)(iVar4 + 8) + local_24 * 8);
        for (uVar7 = uVar7 & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
          *piVar11 = *piVar9;
          piVar9 = piVar9 + 1;
          piVar11 = piVar11 + 1;
        }
        for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(char *)piVar11 = (char)*piVar9;
          piVar9 = (int *)((int)piVar9 + 1);
          piVar11 = (int *)((int)piVar11 + 1);
        }
        iVar6 = local_28[5];
        local_8 = *(int **)(iVar6 + **(int **)(iVar4 + 0x10) * 4);
        puVar2 = *(uint **)(iVar6 + **(int **)(iVar4 + 8) * 4);
        iVar6 = *(int *)(iVar6 + (*(int **)(iVar4 + 8))[local_24 * 2] * 4);
        uVar7 = local_8[1];
        if (((((uVar7 == puVar2[1]) && (local_8[3] == puVar2[3])) ||
             ((uVar7 == *(uint *)(iVar6 + 4) && (local_8[3] == *(int *)(iVar6 + 0xc))))) ||
            (uVar7 != local_28[0x22])) && ((*(byte *)((int)local_28 + 0x6f) & 2) == 0)) {
          local_c = 1;
        }
        iVar6 = (**(code **)(*local_28 + 0x20))(iVar4,0);
        if ((iVar6 == 0) &&
           ((((*(byte *)(*(int *)(piVar3[4] + local_8[1] * 4) + 4) & 0x20) == 0 && (local_c == 0))
            || ((*(byte *)((int)piVar3 + 0x6f) & 2) != 0)))) {
          if (param_2 == 0) {
            local_1c = *local_78[0];
            *local_78[0] = 0;
          }
          if ((((*(byte *)((int)piVar3 + 0x6f) & 2) != 0) &&
              ((*(byte *)((int)puVar2 + 0x3d) & 2) == 0)) &&
             (((*puVar2 & 4) == 0 || ((*puVar2 & 0x10) == 0)))) {
            FUN_005845ef(1);
            FUN_005a26d0(piVar3,*(undefined4 *)(piVar3[0x40] + 0x3c),0x125f,
                         "cannot match lerp because lerp factor is not _sat\'d");
            *local_78[0] = local_1c;
            return 1;
          }
          if (param_2 == 0) {
            uVar7 = 0;
            if (local_10 != 0) {
              do {
                ppiVar1 = local_78 + uVar7;
                uVar7 = uVar7 + 1;
                **ppiVar1 = 0;
              } while (uVar7 < local_10);
            }
            if (*(int *)(piVar3[6] + piVar3[0x3f] * 4) != 0) {
              FUN_005845ef(1);
            }
            *(int *)(piVar3[6] + piVar3[0x3f] * 4) = iVar4;
          }
          else {
            iVar4 = FUN_00597359(iVar4);
            FUN_005845ef(1);
            if (iVar4 < 0) {
              return iVar4;
            }
            iVar4 = FUN_00596c4b(piVar3[0x40]);
            if (iVar4 < 0) {
              return iVar4;
            }
          }
          return 0;
        }
        FUN_005845ef(1);
        uVar7 = local_24;
        param_1 = local_28;
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + 4;
      local_20 = local_20 + -4;
    } while (local_14 < 2);
  }
  return 1;
}



// --- FUN_005d661c @ 005d661c (526 bytes) ---

undefined4 __thiscall FUN_005d661c(int param_1,int param_2,int *param_3,uint param_4,int param_5)

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint local_c;
  int local_8;
  
  if (param_4 < 0x1f) {
    if (*(uint *)(param_1 + 0xfc) < *(uint *)(param_1 + 0xc)) {
      do {
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4);
        uVar4 = *puVar1 & 0xfff00000;
        if ((uVar4 == 0x73400000) ||
           ((param_5 != 0 && ((uVar4 == 0x73100000 || (uVar4 == 0x73300000)))))) break;
        if ((uVar4 == 0x73000000) ||
           (((uVar4 == 0x73300000 || (uVar4 == 0x73100000)) || (uVar4 == 0x73200000)))) {
          local_8 = 1;
          if ((uVar4 == 0x73100000) || (uVar4 == 0x73200000)) {
            local_8 = 0;
          }
          bVar2 = false;
          if (param_4 != 0) {
            local_c = param_4;
            piVar5 = param_3;
            do {
              piVar5 = piVar5 + 1;
              if ((*(int *)puVar1[4] == *(int *)((param_2 - (int)param_3) + (int)piVar5)) &&
                 (*piVar5 == local_8)) {
                bVar2 = true;
              }
              local_c = local_c - 1;
            } while (local_c != 0);
            if (bVar2) {
              if ((uVar4 == 0x73000000) || (uVar4 == 0x73200000)) {
                *puVar1 = 0;
              }
              else {
                *puVar1 = 0x73400000;
              }
              *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
              *(undefined4 *)(param_2 + 4 + param_4 * 4) = *(undefined4 *)(param_2 + param_4 * 4);
              (param_3 + param_4)[1] = param_3[param_4];
              FUN_005d661c(param_2,param_3,param_4 + 1,1);
              puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0xfc) * 4);
              uVar4 = *puVar1 & 0xfff00000;
              if (uVar4 == 0x73400000) {
                *puVar1 = 0;
              }
              else if (uVar4 == 0x73100000) {
                *puVar1 = 0x73200001;
              }
              else if (uVar4 == 0x73300000) {
                *puVar1 = 0x73000001;
              }
              goto LAB_005d67d4;
            }
          }
          if ((uVar4 == 0x73000000) || (uVar4 == 0x73200000)) {
            *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
            *(undefined4 *)(param_2 + 4 + param_4 * 4) = *(undefined4 *)puVar1[4];
            param_3[param_4 + 1] = local_8;
            FUN_005d661c(param_2,param_3,param_4 + 1,0);
          }
        }
LAB_005d67d4:
        if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0xfc)) {
          return 0x80004005;
        }
        uVar4 = **(uint **)(*(int *)(param_1 + 0x18) + *(uint *)(param_1 + 0xfc) * 4) & 0xfff00000;
        if ((uVar4 == 0x73100000) || (uVar4 == 0x73300000)) {
          param_3[param_4] = (uint)(param_3[param_4] == 0);
        }
        *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
      } while (*(uint *)(param_1 + 0xfc) < *(uint *)(param_1 + 0xc));
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0x80004005;
  }
  return uVar3;
}



// --- FUN_005d682a @ 005d682a (666 bytes) ---

undefined4 __thiscall FUN_005d682a(int param_1,uint param_2,uint param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint local_c;
  
  if (*(int *)(param_4 + 0x30) == -1) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x10) + *(int *)(param_4 + 4) * 4);
    if ((puVar1[1] & 0x800) != 0) {
      param_2 = *puVar1;
    }
    iVar7 = FUN_0059797a(param_2,puVar1[1] | param_3 | 0x40,0xffffffff,4);
    if (iVar7 == -1) {
      return 0x8007000e;
    }
    if ((*(byte *)((int)puVar1 + 5) & 1) != 0) {
      iVar7 = FUN_005979d3(iVar7,*(undefined4 *)(param_4 + 100),0,*(undefined8 *)(param_4 + 0x20));
      *(int *)(param_4 + 0x30) = iVar7;
      if (iVar7 != -1) {
        *param_5 = iVar7;
        FUN_005975bb();
        return 0;
      }
      return 0x8007000e;
    }
    uVar2 = *(uint *)(param_1 + 8);
    bVar6 = false;
    param_2 = 0;
    if (uVar2 != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
        if (((((*(int *)(iVar3 + 4) == *(int *)(param_4 + 4)) &&
              (*(int *)(iVar3 + 0x60) == *(int *)(param_4 + 0x60))) && (*(int *)(iVar3 + 0x60) != 0)
             ) && (*(int *)(iVar3 + 8) == -1)) || (param_4 == iVar3)) {
          iVar8 = FUN_005979d3(iVar7,*(undefined4 *)(iVar3 + 100),0,*(undefined8 *)(iVar3 + 0x20));
          *(int *)(iVar3 + 0x30) = iVar8;
          if (iVar8 == -1) {
            return 0x8007000e;
          }
          iVar8 = *(int *)(*(int *)(param_1 + 0x14) + iVar8 * 4);
          FUN_005975bb();
          *(int *)(iVar8 + 0x70) = *(int *)(iVar8 + 100) << 2;
          if (*(int *)(iVar3 + 0x44) != -1) {
            bVar6 = true;
          }
        }
        param_2 = param_2 + 1;
      } while (param_2 < uVar2);
    }
    iVar7 = *(int *)(param_1 + 0xe0);
    if ((iVar7 != 0) && (bVar6)) {
      if ((param_3 & 0x2000) == 0) {
        iVar7 = *(int *)(iVar7 + 0xb8);
      }
      else {
        iVar7 = *(int *)(iVar7 + 0xb4);
      }
      if (iVar7 == -1) {
        return 0x8007000e;
      }
      local_c = 0;
      if (uVar2 != 0) {
        do {
          iVar3 = *(int *)(*(int *)(param_1 + 0x14) + local_c * 4);
          if ((((*(int *)(iVar3 + 4) == *(int *)(param_4 + 4)) &&
               (*(int *)(iVar3 + 0x60) == *(int *)(param_4 + 0x60))) &&
              ((*(int *)(iVar3 + 0x60) != 0 && (*(int *)(iVar3 + 8) == -1)))) || (param_4 == iVar3))
          {
            iVar8 = FUN_005979d3(iVar7,*(undefined4 *)(iVar3 + 100),0,*(undefined8 *)(iVar3 + 0x20))
            ;
            if (iVar8 == -1) {
              return 0x8007000e;
            }
            if (*(int *)(iVar3 + 0x44) != -1) {
              iVar9 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xe0) + 0x14) +
                                       *(int *)(iVar3 + 0x44) * 4) + 0x48);
              if ((iVar9 != -1) &&
                 (puVar4 = *(uint **)(*(int *)(*(int *)(param_1 + 0xe0) + 0x18) + iVar9 * 4),
                 (*puVar4 & 0xfff00000) == 0x10000000)) {
                param_3 = 0;
                if (puVar4[3] != 0) {
                  piVar10 = (int *)puVar4[4];
                  do {
                    if (*piVar10 == *(int *)(iVar3 + 0x44)) break;
                    param_3 = param_3 + 1;
                    piVar10 = piVar10 + 1;
                  } while (param_3 < puVar4[3]);
                }
                uVar5 = *(undefined4 *)(puVar4[2] + param_3 * 4);
                iVar9 = FUN_00597a33(0x10000001,1,1);
                if (iVar9 == -1) {
                  return 0x8007000e;
                }
                iVar9 = *(int *)(*(int *)(*(int *)(param_1 + 0xe0) + 0x18) + iVar9 * 4);
                FUN_00596c4b();
                **(int **)(iVar9 + 0x10) = iVar8;
                **(undefined4 **)(iVar9 + 8) = uVar5;
                *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar3 + 0x30) * 4) + 0x44) =
                     iVar8;
              }
            }
          }
          local_c = local_c + 1;
        } while (local_c < uVar2);
      }
    }
  }
  *param_5 = *(int *)(param_4 + 0x30);
  return 0;
}



// --- FUN_005d6ac4 @ 005d6ac4 (77 bytes) ---

undefined4 __thiscall FUN_005d6ac4(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x18) + param_3 * 4);
  if (param_3 < param_2) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + param_3 * 4);
      param_3 = param_3 + 1;
      *puVar1 = puVar1[1];
    } while (param_3 < param_2);
  }
  else if (param_2 < param_3) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + param_3 * 4);
      param_3 = param_3 - 1;
      *puVar1 = puVar1[-1];
    } while (param_2 < param_3);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * 4) = uVar2;
  return 0;
}



// --- FUN_005d6b11 @ 005d6b11 (508 bytes) ---

int __thiscall
FUN_005d6b11(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,uint param_5,
            uint param_6,int param_7)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint extraout_EDX;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_18;
  int local_14;
  int local_c;
  uint local_8;
  
  iVar3 = 1;
  local_14 = 1;
  if (param_5 != 0) {
    puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + -4 + param_5 * 4);
    iVar3 = FUN_00596e9f();
    if (((iVar3 == 0) && (uVar4 = *puVar2, (uVar4 & 0xf0000000) != 0x60000000)) &&
       ((uVar4 & 0xfff00000) != 0x11000000)) {
      iVar3 = local_14;
      for (iVar1 = param_5 - 1; -1 < iVar1; iVar1 = iVar1 + -1) {
        puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + iVar1 * 4);
        local_14 = iVar3;
        if (puVar2[9] != param_5) {
          uVar4 = *puVar2 & 0xfff00000;
          if (uVar4 != 0) {
            if ((*puVar2 & 0xf0000000) == 0x60000000) {
              return iVar3;
            }
            if (uVar4 == 0x11000000) {
              return iVar3;
            }
            FUN_005d0541(param_4,puVar2,param_5);
            local_c = 0;
            local_8 = (uint)((*puVar2 & extraout_EDX) == 0x50000000);
            local_18 = puVar2[3];
            if (local_18 != 0) {
              piVar5 = (int *)puVar2[4];
              do {
                iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4);
                if (*(int *)(param_1 + 0x6c) << 3 < 0) {
                  iVar3 = *(int *)(iVar3 + 0x10);
                }
                else {
                  iVar3 = *(int *)(*(int *)(param_2 + 0x14) +
                                  (*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0xc) * 4) * 4);
                }
                if (iVar3 == 3) {
                  local_c = 1;
                }
                else {
                  local_8 = 1;
                }
                piVar5 = piVar5 + 1;
                local_18 = local_18 - 1;
              } while (local_18 != 0);
            }
            if ((local_8 != param_6) && (local_c != param_7)) {
              local_14 = FUN_005d6ac4(param_5 - 1,iVar1);
              if (local_14 < 0) {
                return local_14;
              }
              if ((*(byte *)(param_1 + 0x6f) & 0x10) != 0) {
                return 0;
              }
              iVar3 = FUN_005a7a0e(param_2,0);
              if (-1 < iVar3) {
                local_18 = puVar2[3];
                if (local_18 != 0) {
                  piVar5 = (int *)puVar2[4];
                  do {
                    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *piVar5 * 4);
                    if (*(int *)(*(int *)(param_2 + 0x14) +
                                (*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0xc) * 4) * 4) == 3) {
                      local_c = 1;
                    }
                    else {
                      local_8 = 1;
                    }
                    piVar5 = piVar5 + 1;
                    local_18 = local_18 - 1;
                  } while (local_18 != 0);
                }
                if ((local_8 != param_6) && (local_c != param_7)) {
                  return 0;
                }
              }
              puVar6 = param_3;
              puVar7 = *(undefined4 **)(param_1 + 0x18);
              for (uVar4 = *(uint *)(param_1 + 0xc) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
              for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
                *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                puVar7 = (undefined4 *)((int)puVar7 + 1);
              }
            }
          }
        }
        iVar3 = local_14;
      }
    }
    else {
      iVar3 = 1;
    }
  }
  return iVar3;
}



// --- FUN_005d6d0d @ 005d6d0d (317 bytes) ---

undefined4 __thiscall
FUN_005d6d0d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6,int param_7)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_6;
  if (param_6 != 0) {
    puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + -4 + param_6 * 4);
    iVar4 = FUN_00596e9f();
    if (((iVar4 == 0) && ((*puVar1 & 0xf0000000) != 0x60000000)) && (param_6 != 0)) {
      do {
        param_6 = param_6 - 1;
        puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + param_6 * 4);
        if ((puVar1[9] != uVar3) && ((*puVar1 & 0xfff00000) != 0)) {
          if ((*puVar1 & 0xf0000000) == 0x60000000) {
            return 1;
          }
          iVar4 = FUN_00596e9f();
          if (iVar4 != 0) {
            return 1;
          }
          FUN_005d0541(param_5,puVar1,uVar3);
          iVar4 = *(int *)(*(int *)(param_1 + 0x18) + -4 + uVar3 * 4);
          iVar2 = *(int *)(*(int *)(param_1 + 0x18) + param_6 * 4);
          if ((*(int *)(iVar4 + 0xc) != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
            iVar4 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar4 + 0x10) * 4);
            iVar2 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar2 + 0x10) * 4);
            if (*(int *)(iVar4 + 0x14) != *(int *)(iVar2 + 0x14)) {
              return 1;
            }
            if (*(int *)(iVar4 + 0x18) != *(int *)(iVar2 + 0x18)) {
              return 1;
            }
            FUN_005d6ac4(uVar3 - 1,param_6);
            if ((((*(byte *)(param_1 + 0x6f) & 0x10) != 0) ||
                (iVar4 = FUN_005a7a0e(param_2,0), -1 < iVar4)) &&
               ((param_7 == 0 || (iVar4 = FUN_005a7a0e(param_3,0), -1 < iVar4)))) {
              return 0;
            }
            FUN_005d6ac4(param_6,uVar3 - 1);
            FUN_005d0541(param_5,puVar1,uVar3);
          }
        }
      } while (param_6 != 0);
    }
  }
  return 1;
}



// --- FUN_005d6e4a @ 005d6e4a (857 bytes) ---

int __fastcall FUN_005d6e4a(int param_1)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_ec [25];
  int local_88 [5];
  int local_74;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  if ((*(byte *)(param_1 + 0xcc) & 4) != 0) {
    return 1;
  }
  iVar3 = FUN_005984bc();
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_0059c309();
  if (iVar3 < 0) {
    return iVar3;
  }
  uVar5 = *(uint *)(param_1 + 0xc);
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_20 = 0;
  bVar1 = *(byte *)(param_1 + 0x6f);
  piVar4 = local_88;
  for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  puVar7 = local_ec;
  local_18 = uVar5;
  for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  if ((bVar1 & 0x10) == 0) {
    if (*(int *)(param_1 + 0x30) != 0) {
      iVar3 = FUN_005a1ed3(local_ec,*(undefined4 *)(param_1 + 0x8c),*(int *)(param_1 + 0x30));
      if (iVar3 < 0) goto LAB_005d716e;
      iVar3 = FUN_005a7a0e(local_ec,0);
      local_20 = (uint)(-1 < iVar3);
    }
    iVar3 = FUN_005a1ed3(local_88,*(undefined4 *)(param_1 + 0x88),*(int *)(param_1 + 0x2c) + -1);
    if ((iVar3 < 0) || (iVar3 = FUN_005a7a0e(local_88,0), iVar3 < 0)) {
      FUN_0059bca2(local_88);
      iVar3 = FUN_005a1ed3(local_88,*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x2c))
      ;
      if ((iVar3 < 0) || (iVar3 = FUN_005a7a0e(local_88,0), iVar3 < 0)) goto LAB_005d716e;
    }
  }
  uVar6 = uVar5 << 2;
  local_14 = uVar6;
  local_c = (undefined4 *)FUN_00401370(uVar6);
  if ((local_c != (undefined4 *)0x0) &&
     (local_10 = (undefined4 *)FUN_00401370(uVar6), local_10 != (undefined4 *)0x0)) {
    puVar7 = *(undefined4 **)(param_1 + 0x18);
    puVar8 = local_10;
    for (uVar5 = uVar5 & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    puVar7 = *(undefined4 **)(param_1 + 0x18);
    puVar8 = local_c;
    for (uVar5 = local_14 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = local_14 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    uVar5 = 0;
    local_8 = local_18;
    if (local_18 != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x18) + uVar5 * 4);
        *(int *)(param_1 + 0x100) = iVar3;
        *(undefined4 *)(iVar3 + 0x24) = 0xffffffff;
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_18);
    }
joined_r0x005d7000:
    uVar5 = local_8 - 1;
    local_8 = uVar5;
    if (-1 < (int)uVar5) {
      puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + uVar5 * 4);
      *(uint **)(param_1 + 0x100) = puVar2;
      uVar6 = *puVar2;
      if (((((uVar6 & 0xfff00000) != 0) && ((uVar6 & 0xf0000000) != 0x60000000)) &&
          (iVar3 = FUN_00596e9f(), iVar3 == 0)) &&
         ((**(uint **)(param_1 + 0x100) & 0xfff00000) != 0x11000000)) {
        FUN_005d0541(local_10,*(uint **)(param_1 + 0x100),uVar5);
        if ((*(byte *)(param_1 + 0x70) & 8) == 0) {
          iVar3 = FUN_005d6d0d(local_88,local_ec,local_c,local_10,uVar5,local_20);
        }
        else {
          puVar2 = *(uint **)(param_1 + 0x100);
          local_18 = 0;
          local_1c = (uint)((*puVar2 & 0xfff00000) == 0x50000000);
          if (puVar2[3] != 0) {
            local_24 = *(int *)(*(int *)(param_1 + 0x100) + 0xc);
            piVar4 = (int *)puVar2[4];
            do {
              iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *piVar4 * 4);
              if ((*(int *)(param_1 + 0x6c) << 3 < 0) || (local_88[0] != *(int *)(iVar3 + 4))) {
                iVar3 = *(int *)(iVar3 + 0x10);
              }
              else {
                iVar3 = *(int *)(local_74 + (*(int *)(iVar3 + 0x10) + *(int *)(iVar3 + 0xc) * 4) * 4
                                );
              }
              if (iVar3 == 3) {
                local_18 = 1;
              }
              else {
                local_1c = 1;
              }
              piVar4 = piVar4 + 1;
              local_24 = local_24 + -1;
            } while (local_24 != 0);
          }
          if (local_1c == 0) {
            uVar10 = 1;
            uVar9 = 0;
          }
          else {
            if (local_18 != 0) goto joined_r0x005d7000;
            uVar10 = 0;
            uVar9 = 1;
          }
          iVar3 = FUN_005d6b11(local_88,local_c,local_10,local_8,uVar9,uVar10);
        }
        if (iVar3 < 0) goto LAB_005d716e;
        if (iVar3 == 0) {
          local_8 = local_8 - 1;
          puVar7 = *(undefined4 **)(param_1 + 0x18);
          puVar8 = local_c;
          for (uVar5 = local_14 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          for (uVar5 = local_14 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
        }
      }
      goto joined_r0x005d7000;
    }
  }
LAB_005d716e:
  if (((*(byte *)(param_1 + 0x6f) & 0x10) == 0) &&
     (FUN_0059bca2(local_88), *(int *)(param_1 + 0x30) != 0)) {
    FUN_0059bca2(local_ec);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_10);
}



// --- FUN_005d71af @ 005d71af (54 bytes) ---

undefined4 FUN_005d71af(int param_1)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0x73500000) || (param_1 == 0x73600000)) || (param_1 == 0x73700000)) ||
     ((param_1 == 0x73800000 || (param_1 == 0x10f00000)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_005d71e5 @ 005d71e5 (54 bytes) ---

undefined4 FUN_005d71e5(int param_1)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0x74700000) || (param_1 == 0x74600000)) || (param_1 == 0x74400000)) ||
     ((param_1 == 0x74500000 || (param_1 == 0x74300000)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_005d721b @ 005d721b (946 bytes) ---

int __thiscall FUN_005d721b(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int local_8;
  
  bVar2 = false;
  uVar7 = *param_2;
  uVar6 = uVar7 & 0xfffff;
  uVar9 = uVar7 & 0xfff00000;
  if (param_3 == 0) {
    if (uVar9 != 0x10f00000) {
      if (uVar9 == 0x73500000) {
        uVar10 = uVar6 | 0x73d00000;
      }
      else if (uVar9 == 0x73600000) {
        uVar10 = uVar6 | 0x73e00000;
      }
      else if (uVar9 == 0x73700000) {
        uVar10 = uVar6 | 0x73f00000;
      }
      else {
        if (uVar9 != 0x73800000) {
          return 0;
        }
        uVar10 = uVar6 | 0x74000000;
      }
      goto LAB_005d744c;
    }
    puVar11 = *(undefined4 **)
               (*(int *)(param_1 + 0x10) +
               *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)param_2[2] * 4) + 4) * 4);
    uVar10 = uVar6 | 0x73100000;
    if ((((*(ushort *)(puVar11 + 1) & 0x208) != 0) &&
        ((((((char *)*puVar11 == (char *)0x0 ||
            (pcVar3 = _strchr((char *)*puVar11,0x69), pcVar3 != (char *)0x0)) ||
           (pcVar3 = _strchr((char *)*puVar11,0x49), pcVar3 != (char *)0x0)) ||
          ((pcVar3 = _strchr((char *)*puVar11,0x62), pcVar3 != (char *)0x0 ||
           (pcVar3 = _strchr((char *)*puVar11,0x42), pcVar3 != (char *)0x0)))) ||
         ((*(byte *)((int)puVar11 + 5) & 8) == 0)))) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)param_2[2] * 4) + 8) == -1))
    goto LAB_005d744c;
    uVar10 = uVar6 | 0x73f00000;
  }
  else {
    if (uVar9 != 0x10f00000) {
      if (uVar9 == 0x73500000) {
        uVar10 = uVar6 | 0x73900000;
      }
      else if (uVar9 == 0x73600000) {
        uVar10 = uVar6 | 0x73a00000;
      }
      else if (uVar9 == 0x73700000) {
        uVar10 = uVar6 | 0x73b00000;
      }
      else {
        if (uVar9 != 0x73800000) {
          return 0;
        }
        uVar10 = uVar6 | 0x73c00000;
      }
      goto LAB_005d744c;
    }
    puVar11 = *(undefined4 **)
               (*(int *)(param_1 + 0x10) +
               *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)param_2[2] * 4) + 4) * 4);
    uVar10 = uVar6 | 0x73000000;
    if ((((*(ushort *)(puVar11 + 1) & 0x208) != 0) &&
        ((((char *)*puVar11 == (char *)0x0 ||
          (pcVar3 = _strchr((char *)*puVar11,0x69), pcVar3 != (char *)0x0)) ||
         ((pcVar3 = _strchr((char *)*puVar11,0x49), pcVar3 != (char *)0x0 ||
          (((pcVar3 = _strchr((char *)*puVar11,0x62), pcVar3 != (char *)0x0 ||
            (pcVar3 = _strchr((char *)*puVar11,0x42), pcVar3 != (char *)0x0)) ||
           ((*(byte *)((int)puVar11 + 5) & 8) == 0)))))))) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)param_2[2] * 4) + 8) == -1))
    goto LAB_005d744c;
    uVar10 = uVar6 | 0x73b00000;
  }
  bVar2 = true;
LAB_005d744c:
  iVar4 = FUN_005970af();
  if (iVar4 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00596c15();
  }
  if (local_8 != 0) {
    if ((uVar9 != 0x10f00000) || (bVar2)) {
      uVar6 = uVar6 * 2;
    }
    iVar4 = FUN_005970fa(uVar10,uVar6,uVar7 & 0xfffff);
    if ((-1 < iVar4) && (iVar4 = FUN_00596c4b(), -1 < iVar4)) {
      if (param_3 == 0) {
        uVar5 = FUN_005979d3(*(undefined4 *)(param_1 + 0xa8),0,0,0);
        **(undefined4 **)(local_8 + 0x10) = uVar5;
        if (**(int **)(local_8 + 0x10) == -1) {
          return 0;
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(local_8 + 0x10) * 4);
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)param_2[4] * 4);
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
        *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
      }
      else {
        puVar11 = (undefined4 *)param_2[4];
        puVar12 = *(undefined4 **)(local_8 + 0x10);
        for (uVar7 = param_2[3] & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar12 = (undefined4 *)((int)puVar12 + 1);
        }
      }
      puVar11 = (undefined4 *)param_2[2];
      puVar12 = *(undefined4 **)(local_8 + 8);
      for (uVar7 = param_2[1] & 0x3fffffff; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      if (!bVar2) {
        return local_8;
      }
      param_2 = (uint *)0x0;
      if (*(int *)(param_1 + 8) != 0) {
        piVar8 = *(int **)(param_1 + 0x14);
        iVar4 = *(int *)(param_1 + 8);
        do {
          if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(*piVar8 + 4) * 4) + 5) & 1)
               != 0) && (uVar7 = *(uint *)(*piVar8 + 0xc), param_2 <= uVar7)) {
            param_2 = (uint *)(uVar7 + 1);
          }
          piVar8 = piVar8 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (*(int *)(param_1 + 0x188) == -1) {
        uVar5 = FUN_005979d3(*(undefined4 *)(param_1 + 0x78),param_2,0,0);
        *(undefined4 *)(param_1 + 0x188) = uVar5;
      }
      if (*(int *)(param_1 + 0x188) != -1) {
        *(int *)(*(int *)(local_8 + 8) + 4) = *(int *)(param_1 + 0x188);
        return local_8;
      }
    }
    FUN_005845ef();
  }
  return 0;
}



// --- FUN_005d75cd @ 005d75cd (310 bytes) ---

undefined4 __fastcall FUN_005d75cd(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint local_14;
  uint local_10;
  int *local_8;
  
  do {
    bVar5 = false;
    local_10 = 0;
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0;
    }
    do {
      iVar6 = FUN_00596e4b();
      if (iVar6 != 0) {
        uVar7 = local_10 + 1;
        bVar4 = true;
        if (uVar7 < *(uint *)(param_1 + 0xc)) {
          do {
            puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + uVar7 * 4);
            iVar6 = FUN_00596e83();
            if (iVar6 != 0) break;
            if ((*puVar1 & 0xfff00000) != 0x10000000) {
              bVar4 = false;
              break;
            }
            local_14 = puVar1[3];
            if (local_14 != 0) {
              local_8 = (int *)puVar1[2];
              iVar6 = puVar1[4] - (int)local_8;
              do {
                iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar6 + (int)local_8) * 4);
                iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *local_8 * 4);
                if ((((*(int *)(iVar2 + 0x38) != *(int *)(iVar3 + 0x38)) ||
                     (*(int *)(iVar2 + 0x3c) != *(int *)(iVar3 + 0x3c))) ||
                    (*(int *)(iVar2 + 4) != *(int *)(iVar3 + 4))) ||
                   (((*(int *)(iVar2 + 0xc) != *(int *)(iVar3 + 0xc) ||
                     (*(int *)(iVar2 + 8) != *(int *)(iVar3 + 8))) ||
                    (*(int *)(iVar2 + 0x10) != *(int *)(iVar3 + 0x10))))) {
                  bVar4 = false;
                }
                local_8 = local_8 + 1;
                local_14 = local_14 - 1;
              } while (local_14 != 0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(param_1 + 0xc));
          if (!bVar4) goto LAB_005d76e5;
        }
        bVar5 = true;
        uVar7 = local_10;
        if (local_10 < *(uint *)(param_1 + 0xc)) {
          do {
            iVar6 = FUN_00596e83();
            if (iVar6 != 0) break;
            **(undefined4 **)(*(int *)(param_1 + 0x18) + uVar7 * 4) = 0;
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)(param_1 + 0xc));
        }
      }
LAB_005d76e5:
      local_10 = local_10 + 1;
    } while (local_10 < *(uint *)(param_1 + 0xc));
    if (!bVar5) {
      return 0;
    }
  } while( true );
}



// --- FUN_005d7703 @ 005d7703 (2181 bytes) ---

int * __thiscall
FUN_005d7703(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int *param_7,
            uint param_8,int *param_9,int param_10,undefined4 param_11,undefined4 param_12)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int extraout_ECX;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 local_83c [128];
  int local_63c [128];
  undefined4 local_43c [128];
  int local_23c [128];
  uint local_3c;
  uint local_38;
  int *local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  int *local_8;
  
  uVar4 = *param_4;
  local_28 = param_1;
joined_r0x005d7721:
  local_c = uVar4;
  if (param_8 <= local_c) {
    return (int *)0x0;
  }
  piVar3 = (int *)0x0;
  puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
  local_18 = *puVar1 & 0xfff00000;
  local_14 = (int *)(*puVar1 & 0xfffff);
  if (puVar1[3] == 0) {
    uVar11 = 0xc88da8000012df;
    goto LAB_005d7f35;
  }
  local_10 = *(int **)(*(int *)(param_1 + 0x14) + *(int *)puVar1[4] * 4);
  if (local_10[5] != param_2) {
    if (local_18 != 0x20700000) {
LAB_005d7f77:
      *param_4 = local_c;
      return (int *)0x0;
    }
    if (param_10 != 0) goto LAB_005d7a3a;
    piVar9 = (int *)puVar1[2];
    local_18 = *(uint *)(*(int *)(param_1 + 0x14) + *piVar9 * 4);
    if (*(int *)(local_18 + 0x14) !=
        *(int *)(*(int *)(*(int *)(param_1 + 0x14) + piVar9[(int)local_14] * 4) + 0x14)) {
      pcVar13 = "internal error: if block with non matching predicates found";
LAB_005d7f24:
      uVar11 = CONCAT44(pcVar13,0x12e0);
      goto LAB_005d7f35;
    }
    if (((param_5 == 0) || (param_6 == 0)) || (param_7 == (int *)0x0)) {
      pcVar13 = "internal error: unexpected endif found";
LAB_005d7efa:
      uVar11 = CONCAT44(pcVar13,0x12e1);
LAB_005d7f35:
      FUN_005a263e(param_1,puVar1[0xf],uVar11);
      return (int *)0x80004005;
    }
    if (*(int *)(local_18 + 0x14) != param_2) goto LAB_005d7f77;
    if (param_9 != (int *)0x0) {
      local_20 = 1;
      local_24 = (int *)0x0;
      if (*(int *)(local_18 + 0x18) != param_3) {
        local_24 = local_14;
      }
      if (local_14 != (int *)0x0) {
        local_10 = (int *)puVar1[4];
        local_8 = piVar9 + (int)local_24;
        local_34 = local_14;
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *local_10 * 4);
          iVar8 = *(int *)(*(int *)(param_1 + 0x14) + *local_8 * 4);
          if (((*(int *)(iVar2 + 0xc) != *(int *)(iVar8 + 0xc)) ||
              (*(int *)(iVar2 + 0x10) != *(int *)(iVar8 + 0x10))) ||
             ((*(int *)(iVar2 + 8) != *(int *)(iVar8 + 8) ||
              ((*(int *)(iVar2 + 4) != *(int *)(iVar8 + 4) ||
               (*(int *)(iVar2 + 0x3c) != *(int *)(iVar8 + 0x3c))))))) {
            local_20 = 0;
          }
          local_10 = local_10 + 1;
          local_8 = local_8 + 1;
          local_34 = (int *)((int)local_34 + -1);
        } while (local_34 != (int *)0x0);
      }
      if ((undefined1 *)0x7f < (undefined1 *)(*param_7 + (int)local_14)) {
        uVar11 = 0xc88cf800001194;
        goto LAB_005d7f35;
      }
      if (local_20 == 0) {
        iVar2 = FUN_005970af();
        if (iVar2 == 0) {
          local_8 = (int *)0x0;
        }
        else {
          local_8 = (int *)FUN_00596c15();
        }
        if (local_8 == (int *)0x0) {
          return (int *)0x8007000e;
        }
        piVar3 = (int *)FUN_005970fa((uint)local_14 & 0xfffff | 0x10000000,local_14,local_14,0);
        if ((((int)piVar3 < 0) || (piVar3 = (int *)FUN_00596c4b(), (int)piVar3 < 0)) ||
           (piVar3 = (int *)FUN_005978c0(), (int)piVar3 < 0)) {
LAB_005d7f51:
          FUN_005845ef();
          return piVar3;
        }
        if (*(int *)(local_18 + 0x18) == param_3) {
          puVar7 = (undefined4 *)puVar1[2];
          puVar10 = (undefined4 *)local_8[2];
          for (uVar4 = (uint)local_14 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar10 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar10 = puVar10 + 1;
          }
        }
        else {
          puVar7 = (undefined4 *)puVar1[2] + (int)local_14;
          puVar10 = (undefined4 *)local_8[2];
          for (uVar4 = (uint)local_14 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar10 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar10 = puVar10 + 1;
          }
        }
        local_10 = (int *)0x0;
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        if (local_14 != (int *)0x0) {
          local_18 = (int)local_14 << 2;
          do {
            uVar12 = FUN_005979d3(*(undefined4 *)(local_28 + 0x88),0,0,0);
            *(undefined4 *)(param_5 + (int)(*param_7 + (int)local_10) * 4) = uVar12;
            iVar2 = *(int *)(param_5 + (int)(*param_7 + (int)local_10) * 4);
            if (iVar2 == -1) {
              piVar3 = (int *)0x8007000e;
              goto LAB_005d7f51;
            }
            local_34 = *(int **)(*(int *)(local_28 + 0x14) + iVar2 * 4);
            iVar8 = (int)local_10 * 4;
            local_20 = *(uint *)(*(int *)(local_28 + 0x14) + *(int *)(iVar8 + puVar1[4]) * 4);
            iVar2 = FUN_005974ff();
            if ((iVar2 < 0) || (iVar2 = FUN_005975bb(), iVar2 < 0)) {
              FUN_005845ef();
              return (int *)0x8007000e;
            }
            *(undefined4 *)(iVar8 + local_8[4]) =
                 *(undefined4 *)(param_5 + (int)(*param_7 + (int)local_10) * 4);
            *(undefined4 *)(param_6 + (int)(*param_7 + (int)local_10) * 4) =
                 *(undefined4 *)(iVar8 + puVar1[4]);
            iVar2 = *(int *)(puVar1[2] + iVar8);
            if (*(int *)(*(int *)(*(int *)(local_28 + 0x14) + iVar2 * 4) + 0x18) == param_3) {
              *(int *)(iVar8 + local_8[2]) = iVar2;
            }
            else {
              *(undefined4 *)(iVar8 + local_8[2]) = *(undefined4 *)(puVar1[2] + local_18);
            }
            local_10 = (int *)((int)local_10 + 1);
            local_18 = local_18 + 4;
          } while (local_10 < local_14);
        }
      }
      else if (local_14 != (int *)0x0) {
        local_24 = (int *)((int)local_24 << 2);
        do {
          puVar7 = (undefined4 *)((int)local_24 + puVar1[2]);
          local_24 = local_24 + 1;
          *(undefined4 *)(param_5 + (int)(*param_7 + (int)piVar3) * 4) = *puVar7;
          iVar2 = (int)piVar3 * 4;
          puVar6 = (undefined1 *)(*param_7 + (int)piVar3);
          piVar3 = (int *)((int)piVar3 + 1);
          *(undefined4 *)(param_6 + (int)puVar6 * 4) = *(undefined4 *)(puVar1[4] + iVar2);
        } while (piVar3 < local_14);
      }
      *param_7 = (int)(*param_7 + (int)local_14);
      uVar4 = local_c + 1;
      param_1 = local_28;
      goto joined_r0x005d7721;
    }
LAB_005d7a3a:
    uVar4 = local_c + 1;
    goto joined_r0x005d7721;
  }
  if ((param_10 != 0) && (local_18 != 0x11200000)) goto LAB_005d7a3a;
  local_8 = param_9;
  if ((param_9 != (int *)0x0) && (local_10[6] != param_3)) {
    local_8 = (int *)0x0;
  }
  iVar2 = FUN_005d71af();
  if (iVar2 != 0) {
    if (local_14 != (int *)&DAT_00000001) {
      pcVar13 = "internal error: IF with size greater then 1 found";
      goto LAB_005d7f24;
    }
    if (local_8 != (int *)0x0) {
      iVar2 = FUN_005d721b(puVar1,1);
      if (iVar2 == 0) {
        return (int *)0x8007000e;
      }
      piVar3 = (int *)FUN_005978c0();
      if ((int)piVar3 < 0) {
        return piVar3;
      }
    }
    local_30 = local_c + 1;
    local_38 = 0;
    local_1c = 0;
    local_c = local_30;
    piVar3 = (int *)FUN_005d7703(*(undefined4 *)puVar1[4],1,&local_30,local_43c,local_23c,&local_1c,
                                 param_8,local_8,0,0,0);
    if ((int)piVar3 < 0) {
      return piVar3;
    }
    if (local_8 != (int *)0x0) {
      iVar2 = FUN_005d721b(puVar1,0);
      if (iVar2 == 0) {
        return (int *)0x8007000e;
      }
      piVar3 = (int *)FUN_005978c0();
      if ((int)piVar3 < 0) {
        return piVar3;
      }
    }
    local_30 = local_c;
    piVar3 = (int *)FUN_005d7703(*(undefined4 *)puVar1[4],0,&local_30,local_83c,local_63c,&local_38,
                                 param_8,local_8,0,0,0);
    if ((int)piVar3 < 0) {
      return piVar3;
    }
    if (local_8 != (int *)0x0) {
      local_18 = 1;
      if (local_1c != local_38) {
LAB_005d7ef5:
        pcVar13 = "internal error: endif mismatch";
        goto LAB_005d7efa;
      }
      uVar4 = 0;
      if (local_38 != 0) {
        do {
          if (local_63c[uVar4] != local_23c[uVar4]) {
            local_18 = 0;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < local_38);
        if (local_18 == 0) goto LAB_005d7ef5;
      }
      iVar2 = FUN_005970af();
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00596c15();
      }
      if (uVar4 == 0) {
        return (int *)0x8007000e;
      }
      local_18 = uVar4;
      local_8 = (int *)FUN_005970fa(local_38 & 0xfffff | 0x73400000,local_38 * 2,local_38,0);
      if ((int)local_8 < 0) {
LAB_005d7f05:
        FUN_005845ef();
        return local_8;
      }
      piVar3 = (int *)FUN_00596c4b();
      if ((int)piVar3 < 0) {
LAB_005d7f14:
        FUN_005845ef();
        return piVar3;
      }
      piVar3 = local_63c;
      piVar9 = *(int **)(uVar4 + 0x10);
      for (uVar5 = local_1c; uVar5 != 0; uVar5 = uVar5 - 1) {
        *piVar9 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar9 = piVar9 + 1;
      }
      puVar7 = local_43c;
      puVar10 = *(undefined4 **)(uVar4 + 8);
      for (uVar5 = local_1c; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar7 = local_83c;
      puVar10 = (undefined4 *)(*(int *)(uVar4 + 8) + local_1c * 4);
      for (uVar5 = local_1c & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = puVar10 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      piVar3 = (int *)FUN_005978c0();
      param_1 = local_28;
      if ((int)piVar3 < 0) {
        return piVar3;
      }
    }
    local_10[1] = *(int *)(param_1 + 0x74);
    uVar4 = local_30;
    goto joined_r0x005d7721;
  }
  uVar11 = FUN_005d71e5();
  if ((int)uVar11 == 0) {
    if ((extraout_ECX != 0x11100000) && (extraout_ECX != 0x74100000)) {
      if (extraout_ECX == 0x11200000) {
        if ((local_8 != (int *)0x0) && (param_10 != 0)) {
          piVar3 = (int *)0x0;
          if (local_14 != (int *)0x0) {
            do {
              iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(puVar1[4] + (int)piVar3 * 4) * 4)
              ;
              *(undefined4 *)(iVar2 + 0x34) = param_12;
              piVar3 = (int *)((int)piVar3 + 1);
              *(undefined4 *)(iVar2 + 0x30) = param_11;
            } while (piVar3 < local_14);
          }
LAB_005d7a2a:
          piVar3 = (int *)FUN_00597b2c();
          if ((int)piVar3 < 0) {
            return piVar3;
          }
        }
      }
      else if ((param_9 != (int *)0x0) &&
              (*(int *)((int)((ulonglong)uVar11 >> 0x20) + 0x18) == param_3)) goto LAB_005d7a2a;
      goto LAB_005d7a3a;
    }
    local_2c = local_c + 1;
    local_1c = 0;
    local_c = local_2c;
    piVar3 = (int *)FUN_005d7703(*(undefined4 *)puVar1[4],1,&local_2c,local_43c,local_23c,&local_1c,
                                 param_8,local_8,1,param_2,param_3);
    if ((int)piVar3 < 0) {
      return piVar3;
    }
    if (local_8 != (int *)0x0) {
      if (local_18 == 0x11100000) {
        local_20 = (uint)local_14 & 0xfffff;
        *puVar1 = local_20 | 0x74200000;
        piVar3 = (int *)FUN_00597b2c();
        if ((int)piVar3 < 0) {
          return piVar3;
        }
        *puVar1 = local_20 | 0x11100000;
      }
      else {
        piVar3 = (int *)FUN_00597b2c();
        if ((int)piVar3 < 0) {
          return piVar3;
        }
      }
      local_10[1] = *(int *)(param_1 + 0x74);
    }
    local_2c = local_c;
    piVar3 = (int *)FUN_005d7703(*(undefined4 *)puVar1[4],1,&local_2c,local_43c,local_23c,&local_1c,
                                 param_8,local_8,0,0,0);
    if ((int)piVar3 < 0) {
      return piVar3;
    }
    uVar4 = local_2c;
    if (local_8 == (int *)0x0) goto joined_r0x005d7721;
    local_20 = FUN_005979d3(*(undefined4 *)(param_1 + 0xa8),0,0,0);
    if (local_20 == 0xffffffff) {
      return (int *)0x8007000e;
    }
    iVar2 = FUN_005970af();
    if (iVar2 == 0) {
      local_10 = (int *)0x0;
    }
    else {
      local_10 = (int *)FUN_00596c15();
    }
    if (local_10 == (int *)0x0) {
      return (int *)0x8007000e;
    }
    if (local_18 == 0x11100000) {
      uVar12 = 0x74b00001;
    }
    else {
      uVar12 = 0x74a00001;
    }
    local_8 = (int *)FUN_005970fa(uVar12,0,1,0);
    if ((int)local_8 < 0) goto LAB_005d7f05;
    piVar3 = (int *)FUN_00596c4b();
    if ((int)piVar3 < 0) goto LAB_005d7f14;
    *(uint *)local_10[4] = local_20;
    piVar3 = (int *)FUN_005978c0();
    uVar4 = local_2c;
  }
  else {
    local_3c = local_c + 1;
    local_1c = 0;
    if (local_8 != (int *)0x0) {
      piVar3 = (int *)FUN_00597b2c();
      if ((int)piVar3 < 0) {
        return piVar3;
      }
      local_10[1] = *(int *)(param_1 + 0x74);
    }
    piVar3 = (int *)FUN_005d7703(*(undefined4 *)puVar1[4],1,&local_3c,local_43c,local_23c,&local_1c,
                                 param_8,local_8,0,0,0);
    uVar4 = local_3c;
  }
  if ((int)piVar3 < 0) {
    return piVar3;
  }
  goto joined_r0x005d7721;
}



// --- FUN_005d7f88 @ 005d7f88 (603 bytes) ---

uint * __thiscall
FUN_005d7f88(int param_1,uint param_2,int param_3,uint *param_4,int *param_5,uint param_6)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 local_24 [4];
  uint local_14;
  int *local_10;
  uint local_c;
  undefined4 *local_8;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x14) + **(int **)(param_3 + 0x10) * 4);
  local_14 = *(uint *)(iVar6 + 0x48);
  local_c = *(uint *)(iVar6 + 0x54);
  if (local_c != 0xffffffff) {
    local_8 = (undefined4 *)0x0;
    if (*(int *)(param_3 + 4) != 0) {
      piVar3 = *(int **)(param_3 + 8);
      do {
        iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *piVar3 * 4);
        if (((*(int *)(param_1 + 0x88) == *(int *)(iVar6 + 4)) &&
            (uVar8 = *(uint *)(iVar6 + 0x50), local_14 < uVar8)) && (uVar8 < local_c)) {
          return (uint *)0x0;
        }
        local_8 = (undefined4 *)((int)local_8 + 1);
        piVar3 = piVar3 + 1;
      } while (local_8 < *(uint *)(param_3 + 4));
    }
    puVar1 = *(uint **)(*(int *)(param_1 + 0x18) + local_c * 4);
    if (param_2 == *puVar1) {
      local_8 = (undefined4 *)0x0;
      if (*(int *)(param_3 + 0xc) != 0) {
        local_10 = *(int **)(param_3 + 0x10);
        do {
          iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *local_10 * 4);
          if (*(uint *)(iVar6 + 0x54) != local_c) {
            return (uint *)0x0;
          }
          if (*(uint *)(iVar6 + 0x58) != local_c) {
            return (uint *)0x0;
          }
          if (*(int *)(param_3 + 0xc) == 1) {
            bVar10 = *(int *)(iVar6 + 0x5c) == (param_2 & 0xfffff) * param_6;
          }
          else {
            bVar10 = *(int *)(iVar6 + 0x5c) == param_6;
          }
          if (!bVar10) {
            return (uint *)0x0;
          }
          local_8 = (undefined4 *)((int)local_8 + 1);
          local_10 = local_10 + 1;
        } while (local_8 < *(uint *)(param_3 + 0xc));
      }
      uVar8 = *puVar1 & 0xfffff;
      if ((puVar1[3] == uVar8) && (uVar4 = puVar1[1], uVar4 <= uVar8 * (int)param_5)) {
        local_8 = (undefined4 *)0x0;
        if (uVar4 != 0) {
          piVar3 = (int *)puVar1[2];
          do {
            iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *piVar3 * 4);
            if ((*(int *)(param_1 + 0x88) == *(int *)(iVar6 + 4)) &&
               (local_14 < *(uint *)(iVar6 + 0x48))) {
              return (uint *)0x0;
            }
            local_8 = (undefined4 *)((int)local_8 + 1);
            uVar4 = puVar1[1];
            piVar3 = piVar3 + 1;
          } while (local_8 < uVar4);
        }
        local_8 = (undefined4 *)0x0;
        if (uVar4 != 0) {
          piVar3 = (int *)puVar1[2];
          do {
            if (*piVar3 == **(int **)(param_3 + 0x10)) break;
            local_8 = (undefined4 *)((int)local_8 + 1);
            piVar3 = piVar3 + 1;
          } while (local_8 < uVar4);
        }
        if (local_8 != (undefined4 *)uVar4) {
          if ((uVar8 <= local_8) && (uVar4 = 0, uVar8 != 0)) {
            iVar6 = uVar8 << 2;
            do {
              puVar5 = (undefined4 *)(puVar1[2] + uVar4 * 4);
              uVar2 = *puVar5;
              *puVar5 = *(undefined4 *)(iVar6 + puVar1[2]);
              *(undefined4 *)(iVar6 + puVar1[2]) = uVar2;
              uVar4 = uVar4 + 1;
              iVar6 = iVar6 + 4;
            } while (uVar4 < uVar8);
          }
          if (1 < *(uint *)(param_3 + 0xc)) {
            puVar5 = *(undefined4 **)(param_3 + 8);
            local_8 = puVar5 + *(int *)(param_3 + 4);
            if (puVar5 < puVar5 + *(int *)(param_3 + 4)) {
              do {
                if (uVar8 != 0) {
                  local_10 = *(int **)(param_3 + 0x10);
                  uVar4 = puVar1[2];
                  puVar7 = puVar5;
                  local_14 = uVar8;
                  do {
                    param_6 = 0;
                    param_5 = local_10;
                    do {
                      if (*param_5 == *(int *)((uVar4 - (int)puVar5) + (int)puVar7)) {
                        local_24[param_6] = *puVar7;
                        break;
                      }
                      param_6 = param_6 + 1;
                      param_5 = param_5 + 1;
                    } while (param_6 < uVar8);
                    puVar7 = puVar7 + 1;
                    local_14 = local_14 - 1;
                  } while (local_14 != 0);
                }
                puVar7 = local_24;
                puVar9 = puVar5;
                for (uVar4 = uVar8; uVar4 != 0; uVar4 = uVar4 - 1) {
                  *puVar9 = *puVar7;
                  puVar7 = puVar7 + 1;
                  puVar9 = puVar9 + 1;
                }
                for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
                  puVar7 = (undefined4 *)((int)puVar7 + 1);
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                }
                puVar5 = puVar5 + uVar8;
              } while (puVar5 < local_8);
            }
          }
          if (param_4 == (uint *)0x0) {
            return puVar1;
          }
          *param_4 = local_c;
          return puVar1;
        }
      }
    }
  }
  return (uint *)0x0;
}



// --- FUN_005d81e3 @ 005d81e3 (467 bytes) ---

undefined4 __thiscall FUN_005d81e3(int param_1,uint param_2,uint *param_3,int *param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint local_18;
  int local_10;
  
  uVar8 = *param_3 & 0xfffff;
  if (uVar8 != 0) {
    uVar4 = param_3[1] / uVar8;
    if (uVar4 != 0) {
      local_10 = 0;
      piVar10 = param_4;
      local_18 = uVar4;
      do {
        iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(local_10 + param_3[2]) * 4);
        uVar5 = *(uint *)(iVar6 + 0x54);
        uVar9 = *(uint *)(iVar6 + 0x48);
        if (uVar9 == 0xffffffff) {
LAB_005d8377:
          *piVar10 = 0;
        }
        else {
          puVar2 = *(uint **)(*(int *)(param_1 + 0x18) + uVar9 * 4);
          *piVar10 = (int)puVar2;
          iVar6 = local_10;
          for (uVar1 = uVar8; uVar1 != 0; uVar1 = uVar1 - 1) {
            iVar3 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar6 + param_3[2]) * 4);
            if (*(int *)(param_1 + 0x88) != *(int *)(iVar3 + 4)) {
              *piVar10 = 0;
            }
            if (*(int *)(iVar3 + 0x3c) != 0) {
              *piVar10 = 0;
            }
            if ((uVar9 < *(uint *)(iVar3 + 0x50)) && (*(uint *)(iVar3 + 0x50) < uVar5)) {
              *piVar10 = 0;
            }
            if (*(int *)(iVar3 + 0x54) != *(int *)(iVar3 + 0x58)) {
              *piVar10 = 0;
            }
            iVar6 = iVar6 + 4;
          }
          if (*piVar10 != 0) {
            uVar5 = uVar8;
            iVar6 = local_10;
            if (param_2 == *puVar2) {
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                if (*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(iVar6 + param_3[2]) * 4)
                             + 0x48) != uVar9) {
                  *piVar10 = 0;
                }
                iVar6 = iVar6 + 4;
              }
              if (*piVar10 == 0) goto LAB_005d837a;
              if ((puVar2[3] == (*puVar2 & 0xfffff)) && (puVar2[1] <= (*puVar2 & 0xfffff) * param_5)
                 ) {
                uVar5 = param_3[1];
                uVar9 = 0;
                if (uVar5 != 0) {
                  piVar7 = (int *)param_3[2];
                  do {
                    if (*piVar7 == *(int *)puVar2[4]) break;
                    uVar9 = uVar9 + 1;
                    piVar7 = piVar7 + 1;
                  } while (uVar9 < uVar5);
                }
                if (uVar9 != uVar5) {
                  if (1 < puVar2[3]) {
                    if ((puVar2[3] != uVar8) || (uVar5 < uVar9 + uVar8)) {
                      *piVar10 = 0;
                    }
                    uVar5 = 0;
                    if (uVar8 != 0) {
                      iVar6 = uVar9 << 2;
                      do {
                        if (*(int *)(puVar2[4] + uVar5 * 4) != *(int *)(iVar6 + param_3[2])) {
                          *piVar10 = 0;
                        }
                        uVar5 = uVar5 + 1;
                        iVar6 = iVar6 + 4;
                      } while (uVar5 < uVar8);
                    }
                  }
                  goto LAB_005d837a;
                }
              }
            }
            goto LAB_005d8377;
          }
        }
LAB_005d837a:
        local_10 = local_10 + uVar8 * 4;
        piVar10 = piVar10 + 1;
        local_18 = local_18 - 1;
      } while (local_18 != 0);
    }
    uVar8 = 0;
    if (uVar4 != 0) {
      do {
        if (param_4[uVar8] != 0) {
          return 0;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
  }
  return 1;
}



// --- FUN_005d83b6 @ 005d83b6 (355 bytes) ---

int __thiscall FUN_005d83b6(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar1 = FUN_005970af(0x74);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_00596c15();
  }
  if (local_8 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    local_c = 0;
    if (param_4 != 0) {
      piVar2 = *(int **)(*(int *)(param_1 + 0x100) + 0x10);
      uVar3 = param_4;
      do {
        if (*(int *)(param_2 + *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar2 * 4) + 0x10) * 4
                    ) != -1) {
          local_c = local_c + 1;
        }
        piVar2 = piVar2 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    iVar1 = FUN_005970fa(**(uint **)(param_1 + 0x100) & 0xfff00000 | local_c,local_c * param_3,
                         local_c,0);
    if ((-1 < iVar1) && (iVar1 = FUN_00596c4b(*(undefined4 *)(param_1 + 0x100)), -1 < iVar1)) {
      local_10 = 0;
      if (param_3 != 0) {
        do {
          uVar3 = 0;
          local_14 = 0;
          if (param_4 != 0) {
            do {
              if (*(int *)(param_2 +
                          *(int *)(*(int *)(*(int *)(param_1 + 0x14) +
                                           *(int *)(*(int *)(*(int *)(param_1 + 0x100) + 0x10) +
                                                   uVar3 * 4) * 4) + 0x10) * 4) != -1) {
                *(undefined4 *)(*(int *)(local_8 + 8) + (local_10 * local_c + local_14) * 4) =
                     *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x100) + 8) + (local_10 * param_4 + uVar3) * 4);
                if (local_10 == 0) {
                  *(undefined4 *)(*(int *)(local_8 + 0x10) + local_14 * 4) =
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x100) + 0x10) + uVar3 * 4);
                }
                local_14 = local_14 + 1;
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < param_4);
          }
          local_10 = local_10 + 1;
        } while (local_10 < param_3);
      }
      iVar1 = FUN_005978c0(local_8);
      if (-1 < iVar1) {
        local_8 = 0;
        iVar1 = 0;
      }
    }
    if (local_8 != 0) {
      FUN_005845ef(1);
    }
  }
  return iVar1;
}



// --- FUN_005d8519 @ 005d8519 (12 bytes) ---

undefined4 FUN_005d8519(undefined4 param_1)

{
  return param_1;
}



// --- FUN_005d8525 @ 005d8525 (99 bytes) ---

int FUN_005d8525(int param_1)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    while( true ) {
      if (param_1 == 0) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 1) {
        iVar1 = FUN_005d8525(*(undefined4 *)(param_1 + 0xc));
        iVar2 = FUN_005d8525(*(undefined4 *)(param_1 + 8));
        return iVar2 + iVar1;
      }
      if (iVar1 != 6) break;
      param_1 = *(int *)(param_1 + 0x18);
    }
    if (iVar1 == 8) {
      iVar1 = FUN_005d8525(*(undefined4 *)(param_1 + 0x10));
      return iVar1 * *(int *)(param_1 + 0x14);
    }
    if (iVar1 == 9) break;
    if (iVar1 != 0xb) {
      return 0;
    }
    param_1 = *(int *)(param_1 + 0x20);
  }
  return *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
}



// --- FUN_005d8588 @ 005d8588 (605 bytes) ---

int FUN_005d8588(undefined4 param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_5 == 0) {
    iVar3 = 0;
  }
  else {
    for (; iVar3 = *(int *)(param_2 + 4), iVar3 != 1; param_2 = *(int *)(param_2 + 0x10)) {
      if (iVar3 != 8) {
        if (iVar3 != 9) {
          return -0x7fffbffb;
        }
        uVar1 = 0;
        local_8 = 0;
        iVar3 = *(int *)(param_2 + 0x10);
        if (iVar3 == 0) {
          uVar1 = 0;
        }
        else if (iVar3 == 1) {
          uVar1 = 1;
        }
        else if (iVar3 == 2) {
          uVar1 = (byte)~(byte)(*(uint *)(param_2 + 0x20) >> 10) & 1 | 2;
        }
        else if (iVar3 == 3) {
          uVar1 = 4;
        }
        switch(*(undefined4 *)(param_2 + 0x14)) {
        case 0:
          local_14 = CONCAT22(1,uVar1);
          break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xd:
          local_14 = CONCAT22(2,uVar1);
          break;
        case 9:
        case 10:
        case 0xb:
        case 0xc:
          local_14 = CONCAT22(3,uVar1);
          break;
        case 0xe:
          local_14 = CONCAT22(4,uVar1);
          break;
        case 0xf:
          local_14 = CONCAT22(5,uVar1);
          break;
        case 0x10:
          local_14 = CONCAT22(6,uVar1);
          break;
        case 0x11:
          local_14 = CONCAT22(7,uVar1);
          break;
        case 0x12:
          local_14 = CONCAT22(8,uVar1);
          break;
        case 0x13:
          local_14 = CONCAT22(9,uVar1);
          break;
        case 0x14:
          if ((param_4 & 0x200000) != 0) goto switchD_005d861d_caseD_16;
          if ((param_4 & 0x400000) == 0) {
            local_14 = CONCAT22((ushort)(param_4 >> 0x16),uVar1) & 0x2ffff | 0xc0000;
            break;
          }
        case 0x17:
          local_14 = CONCAT22(0xd,uVar1);
          break;
        case 0x15:
          local_14 = CONCAT22(0xb,uVar1);
          break;
        case 0x16:
switchD_005d861d_caseD_16:
          local_14 = CONCAT22(0xc,uVar1);
          break;
        case 0x18:
          local_14 = CONCAT22(0xe,uVar1);
          break;
        case 0x19:
          local_14 = CONCAT22(0xf,uVar1);
          break;
        case 0x1a:
          local_14 = CONCAT22(0x10,uVar1);
          break;
        case 0x1b:
          local_14 = CONCAT22(0x11,uVar1);
          break;
        case 0x1c:
          local_14 = CONCAT22(0x12,uVar1);
          break;
        default:
          local_14 = (uint)uVar1;
        }
        local_10 = CONCAT22(*(undefined2 *)(param_2 + 0x1c),*(undefined2 *)(param_2 + 0x18));
        local_c = param_3 & 0xffff;
        iVar3 = FUN_005e21a0(&local_14,0x10,2,param_5);
        if (iVar3 < 0) {
          return iVar3;
        }
        return 0;
      }
      param_3 = param_3 * *(int *)(param_2 + 0x14);
    }
    local_c = 0;
    local_8 = 0;
    local_14 = 5;
    local_10 = 1;
    uVar2 = FUN_005d8525(param_2);
    local_10 = CONCAT22(uVar2,(undefined2)local_10);
    iVar3 = param_2;
    do {
      local_c._2_2_ = local_c._2_2_ + 1;
      iVar3 = *(int *)(iVar3 + 0xc);
    } while (iVar3 != 0);
    iVar4 = FUN_00401370((uint)local_c._2_2_ << 3);
    iVar3 = iVar4;
    if (iVar4 != 0) {
      while( true ) {
        iVar6 = *(int *)(*(int *)(param_2 + 8) + 0x18);
        iVar5 = FUN_005e21a0(*(undefined4 *)(*(int *)(*(int *)(param_2 + 8) + 0x14) + 0x18),
                             0xffffffff,7,iVar3);
        if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar4);
        }
        iVar6 = FUN_005d8588(param_1,*(undefined4 *)(iVar6 + 0x20),1,param_4,iVar3 + 4);
        if (iVar6 < 0) break;
        param_2 = *(int *)(param_2 + 0xc);
        iVar3 = iVar3 + 8;
        if (param_2 == 0) {
          FUN_005e21a0(iVar4,(uint)local_c._2_2_ << 3,2,&local_8);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar4);
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar4);
    }
    iVar3 = -0x7ff8fff2;
  }
  return iVar3;
}



// --- FUN_005d8881 @ 005d8881 (148 bytes) ---

undefined4 __thiscall FUN_005d8881(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_8;
  
  uVar3 = *(uint *)(param_1 + 0x114);
  local_8 = uVar3;
  if (uVar3 == 0) {
    local_8 = 0x400;
  }
  if (local_8 < (uint)(*(int *)(param_1 + 0x110) + param_2)) {
    do {
      local_8 = local_8 * 2;
    } while (local_8 < (uint)(param_2 + *(int *)(param_1 + 0x110)));
  }
  if (local_8 == uVar3) {
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_00401370(local_8 << 2);
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = *(undefined4 **)(param_1 + 0x10c);
      for (uVar3 = *(uint *)(param_1 + 0x110) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar1 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar1 = (undefined4 *)((int)puVar1 + 1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 0x10c));
    }
    uVar2 = 0x8007000e;
  }
  return uVar2;
}



// --- FUN_005d8929 @ 005d8929 (333 bytes) ---

int __thiscall
FUN_005d8929(int *param_1,int param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = 0;
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  iVar2 = *(int *)(param_2 + 4);
  if (param_1[0x22] == iVar2) {
    local_8 = *(uint *)(param_2 + 0xc);
    local_c = 0;
    if ((uint)param_1[0xb] <= local_8) {
      pcVar4 = "maximum temp register index exceeded";
      uVar3 = 0x1199;
LAB_005d8a09:
      FUN_005a263e(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),uVar3,pcVar4);
      return -0x7789f4a7;
    }
    uVar1 = param_1[0x14];
    if ((uVar1 != 0) && (uVar1 <= local_8)) {
      local_8 = local_8 - uVar1;
      local_c = 3;
    }
  }
  else if (param_1[0x23] == iVar2) {
    local_8 = *(uint *)(param_2 + 0xc);
    local_c = 3;
    if (local_8 != 0) {
      pcVar4 = "maximum address register index exceeded";
      uVar3 = 0x119c;
      goto LAB_005d8a09;
    }
  }
  else if (param_1[0x21] == iVar2) {
    iVar2 = (**(code **)(*param_1 + 0x84))(param_2,&local_8,&local_c,param_5);
    if (iVar2 < 0) {
      return -0x7fffbffb;
    }
  }
  else {
    if (param_1[0x24] != iVar2) {
      FUN_005a263e(param_1,0,0,"internal error: unexpected output register type");
      return -0x7fffbffb;
    }
    local_8 = *(uint *)(param_2 + 0xc);
    local_c = 0x13;
    if ((uint)param_1[0xd] <= local_8) {
      pcVar4 = "maximum predicate register index exceeded";
      uVar3 = 0x11c5;
      goto LAB_005d8a09;
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = ((local_c | 0xfffffff8) << 0x14 | local_c & 0x18) << 8 | local_8 & 0x7ff;
  }
  iVar2 = (**(code **)(*param_1 + 0x7c))(param_2,param_4);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}



// --- FUN_005d8a7e @ 005d8a7e (354 bytes) ---

undefined4 __thiscall FUN_005d8a7e(int param_1,int *param_2,uint param_3,uint *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_c;
  uint local_8;
  
  uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *param_2 * 4) + 0x3c);
  local_c = 0;
  local_8 = 0;
  if ((uVar3 & 0x400) == 0) {
    if ((uVar3 & 0x800) == 0) {
      if ((uVar3 & 0x1000) == 0) {
        if ((uVar3 & 0x2000) == 0) {
          if ((uVar3 & 0x4000) == 0) {
            if ((char)(uVar3 >> 8) < '\0') {
              local_8 = 0xd000000;
            }
          }
          else {
            local_8 = 0xe000000;
          }
        }
        else {
          local_8 = 0xf000000;
        }
      }
      else {
        local_8 = 0x3000000;
      }
    }
    else {
      local_8 = 0x2000000;
    }
  }
  else {
    local_8 = 0x1000000;
  }
  if ((uVar3 & 0x200) != 0) {
    local_8 = CONCAT13(local_8._3_1_,0x100000);
  }
  if (param_5 == 0) {
    uVar3 = 0;
    if (param_3 != 0) {
      do {
        iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2[uVar3] * 4) + 0x10);
        uVar4 = 0;
        if (iVar2 == 0) {
          uVar4 = 0x10000;
        }
        else if (iVar2 == 1) {
          uVar4 = 0x20000;
        }
        else if (iVar2 == 2) {
          uVar4 = 0x40000;
        }
        else if (iVar2 == 3) {
          uVar4 = 0x80000;
        }
        if ((local_c & uVar4) != 0) {
          FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x12d5,
                       "internal error: overlapping output writes");
        }
        local_c = local_c | uVar4;
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_3);
    }
  }
  else {
    local_c = 0xf0000;
  }
  uVar3 = 0;
  if ((*(byte *)(param_1 + 0x6e) & 0x80) != 0) {
    if ((local_c & 0x80000) == 0) {
      local_c = 0x70000;
    }
    else if ((local_c & 0x70000) != 0) {
      local_c = 0xf0000;
    }
  }
  if ((((*(byte *)(param_1 + 0xcc) & 1) != 0) && (*(int *)(param_1 + 0x124) != 0)) && (param_3 != 0)
     ) {
    do {
      piVar1 = param_2 + uVar3;
      iVar2 = uVar3 + *(int *)(param_1 + 0x128) * 6;
      uVar3 = uVar3 + 1;
      *(int *)(*(int *)(param_1 + 0x124) + -0x10 + iVar2 * 4) = *piVar1;
    } while (uVar3 < param_3);
  }
  *param_4 = local_8 | local_c;
  return 0;
}



// --- FUN_005d8be0 @ 005d8be0 (71 bytes) ---

undefined4 __thiscall FUN_005d8be0(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  *param_4 = 1;
  uVar1 = *(uint *)(param_2 + 0xc);
  *param_3 = uVar1;
  if (uVar1 < *(uint *)(param_1 + 0x28)) {
    uVar2 = 0;
  }
  else {
    FUN_005a263e(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x119a,
                 "maximum input register index exceeded");
    uVar2 = 0x80004005;
  }
  return uVar2;
}



// --- FUN_005d8c27 @ 005d8c27 (761 bytes) ---

int __thiscall FUN_005d8c27(int *param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *local_c;
  int *local_8;
  
  uVar2 = param_2;
  local_8 = param_1;
  if (param_1[0x22] == *(int *)(param_2 + 4)) {
    local_c = *(int **)(param_2 + 0xc);
    param_2 = 0;
    if (local_c < (int *)param_1[0xb]) {
      piVar1 = (int *)param_1[0x14];
      if ((piVar1 != (int *)0x0) && (piVar1 <= local_c)) {
        local_c = (int *)((int)local_c - (int)piVar1);
        param_2 = 3;
      }
      goto LAB_005d8ccb;
    }
    pcVar7 = "maximum temp register index exceeded";
LAB_005d8c60:
    uVar5 = 0x1199;
LAB_005d8df5:
    FUN_005a263e(param_1,*(undefined4 *)(param_1[0x40] + 0x3c),uVar5,pcVar7);
    return -0x7789f4a7;
  }
  uVar4 = *(uint *)(*(int *)(param_1[4] + *(int *)(param_2 + 4) * 4) + 4);
  if (((uVar4 & 0x10) == 0) || ((uVar4 & 4) == 0)) {
    local_c = param_1;
    if (((uVar4 & 0x10) != 0) && ((uVar4 & 0x200) == 0)) {
      iVar3 = (**(code **)(*param_1 + 0x88))(param_2,&local_c,&param_2);
      if (iVar3 < 0) {
        return iVar3;
      }
      goto LAB_005d8ccb;
    }
    if (((uVar4 & 0x200) != 0) && ((uVar4 & 0x42080) == 0)) {
      local_c = *(int **)(param_2 + 0xc);
      if ((int *)param_1[0xe] <= local_c) {
        pcVar7 = 
        "maximum constant register index exceeded - Try reducing number of constants referenced";
        uVar5 = 0x119b;
        goto LAB_005d8df5;
      }
      if (local_c < (int *)0x800) {
        param_2 = 2;
      }
      else if (local_c < (int *)0x1000) {
        param_2 = 0xb;
      }
      else {
        param_2 = 0xd - (local_c < (int *)0x1800);
      }
      local_c = (int *)((uint)local_c & 0x7ff);
      goto LAB_005d8ccb;
    }
    if ((uVar4 & 0x200) != 0) {
      if (-1 < (char)uVar4) {
        if ((uVar4 & 0x2000) != 0) {
          local_c = *(int **)(param_2 + 0xc);
          param_2 = 0xe;
          if ((int *)param_1[0x18] <= local_c) {
            pcVar7 = "maximum bool register index exceeded";
            uVar5 = 0x1194;
            goto LAB_005d8df5;
          }
          goto LAB_005d8ccb;
        }
        goto LAB_005d8d7e;
      }
LAB_005d8d82:
      local_c = *(int **)(param_2 + 0xc);
      param_2 = 10;
      if ((int *)param_1[0x13] <= local_c) {
        pcVar7 = "maximum sampler register index exceeded";
        goto LAB_005d8c60;
      }
      goto LAB_005d8ccb;
    }
LAB_005d8d7e:
    if ((char)uVar4 < '\0') goto LAB_005d8d82;
    if ((uVar4 & 0x40000) != 0) {
      local_c = *(int **)(param_2 + 0xc);
      param_2 = 7;
      if ((int *)param_1[0x10] <= local_c) {
        pcVar7 = "maximum loop register index exceeded";
        goto LAB_005d8c60;
      }
      goto LAB_005d8ccb;
    }
    if (param_1[0x24] == *(int *)(param_2 + 4)) {
      local_c = *(int **)(param_2 + 0xc);
      param_2 = 0x13;
      if ((int *)param_1[0xd] <= local_c) {
        pcVar7 = "maximum predicate register index exceeded";
        uVar5 = 0x11c5;
        goto LAB_005d8df5;
      }
      goto LAB_005d8ccb;
    }
    pcVar7 = "internal error: unexpected input register type";
    uVar6 = 0;
    uVar5 = 0;
LAB_005d8f0b:
    FUN_005a263e(param_1,uVar5,uVar6,pcVar7);
    iVar3 = -0x7fffbffb;
  }
  else {
    param_2 = 0xf;
    local_c = (int *)0x0;
LAB_005d8ccb:
    local_8 = (int *)0x0;
    uVar4 = *(uint *)(uVar2 + 0x3c) & 0x1f0000;
    if (uVar4 == 0x100000) {
      local_8 = (int *)0xb000000;
    }
    else if (uVar4 == 0x180000) {
      local_8 = (int *)0xc000000;
    }
    else if (uVar4 == 0x80000) {
      local_8 = (int *)0x1000000;
    }
    else if (uVar4 == 0x20000) {
      local_8 = (int *)0x2000000;
    }
    else if (uVar4 == 0xa0000) {
      local_8 = (int *)0x3000000;
    }
    else if (uVar4 == 0x60000) {
      local_8 = (int *)0x4000000;
    }
    else if (uVar4 == 0xe0000) {
      local_8 = (int *)0x5000000;
    }
    else if (uVar4 == 0x10000) {
      local_8 = (int *)0x6000000;
    }
    else if (uVar4 == 0x40000) {
      local_8 = (int *)0x7000000;
    }
    else if (uVar4 == 0xc0000) {
      local_8 = (int *)0x8000000;
    }
    if (param_3 != (uint *)0x0) {
      *param_3 = ((param_2 | 0xfffffff8) << 0x14 | param_2 & 0x18) << 8 | (uint)local_c & 0x7ff |
                 (uint)local_8;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(uVar2 + 8);
    }
    if (*(int *)(uVar2 + 8) != -1) {
      if (param_1[0x55] == 0) {
        pcVar7 = "target does not support relative addressing";
        uVar6 = 0x119f;
        uVar5 = *(undefined4 *)(param_1[0x40] + 0x3c);
        goto LAB_005d8f0b;
      }
      *(byte *)((int)param_3 + 1) = *(byte *)((int)param_3 + 1) | 0x20;
    }
    iVar3 = 0;
  }
  return iVar3;
}



// --- FUN_005d9081 @ 005d9081 (278 bytes) ---

undefined4 __thiscall FUN_005d9081(int param_1,int *param_2,uint param_3,uint param_4,uint *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_28 [4];
  int local_18 [4];
  int local_8;
  
  iVar3 = *param_2;
  iVar4 = *(int *)(param_1 + 0x14);
  local_8 = *(int *)(iVar4 + iVar3 * 4);
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(local_8 + 4) * 4) + 4) & 0x80) != 0) {
    *param_5 = 0xe40000;
    return 0;
  }
  bVar9 = (param_4 & 0x10000) != 0;
  if (bVar9) {
    local_18[0] = 0;
  }
  uVar7 = (uint)bVar9;
  if ((param_4 & 0x20000) != 0) {
    local_18[uVar7] = 1;
    uVar7 = uVar7 + 1;
  }
  if ((param_4 & 0x40000) != 0) {
    local_18[uVar7] = 2;
    uVar7 = uVar7 + 1;
  }
  if ((param_4 & 0x80000) != 0) {
    local_18[uVar7] = 3;
    uVar7 = uVar7 + 1;
  }
  if (uVar7 < param_3) {
    param_3 = uVar7;
  }
  uVar7 = 0;
  if (param_3 != 0) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4) + 0x10) !=
          *(int *)(*(int *)(*(int *)(param_1 + 0x14) + param_2[uVar7] * 4) + 0x10)) break;
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_3);
    if (uVar7 < param_3) {
      uVar7 = 0;
      do {
        local_28[uVar7] = uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 4);
      goto LAB_005d9149;
    }
  }
  local_28[0] = *(uint *)(local_8 + 0x10);
  local_28[1] = local_28[0];
  local_28[2] = local_28[0];
  local_28[3] = local_28[0];
LAB_005d9149:
  uVar7 = 0;
  if (param_3 != 0) {
    do {
      piVar2 = local_18 + uVar7;
      piVar1 = param_2 + uVar7;
      uVar7 = uVar7 + 1;
      local_28[*piVar2] = *(uint *)(*(int *)(iVar4 + *piVar1 * 4) + 0x10);
    } while (uVar7 < param_3);
  }
  uVar8 = 0;
  uVar7 = 0x10;
  puVar6 = local_28;
  do {
    uVar5 = *puVar6;
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 | uVar5 << ((byte)uVar7 & 0x1f);
    uVar7 = uVar7 + 2;
  } while (uVar7 < 0x18);
  *param_5 = uVar8;
  return 0;
}



// --- FUN_005d9197 @ 005d9197 (118 bytes) ---

undefined4 __thiscall FUN_005d9197(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if (*(int *)(param_2 + 0x14) != -1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_2 + 0x14) * 4);
    if ((*(byte *)(*(int *)(*(int *)(param_1 + 0x10) + *(int *)(iVar1 + 4) * 4) + 4) & 8) != 0) {
      iVar2 = *(int *)(iVar1 + 0x10);
      uVar4 = *(uint *)(iVar1 + 0xc) & 0x7ff;
      uVar3 = uVar4 | 0xb0001000;
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          uVar3 = uVar4 | 0xb0551000;
        }
        else if (iVar2 == 2) {
          uVar3 = uVar4 | 0xb0aa1000;
        }
        else if (iVar2 == 3) {
          uVar3 = uVar4 | 0xb0ff1000;
        }
      }
      if (*(int *)(param_2 + 0x18) == 0) {
        uVar3 = uVar3 | 0xd000000;
      }
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar3;
  }
  return 0;
}



// --- FUN_005d920d @ 005d920d (559 bytes) ---

void __thiscall
FUN_005d920d(int param_1,uint param_2,int param_3,uint param_4,uint param_5,int *param_6)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  uVar3 = 0;
  bVar2 = false;
  if (param_6 != (int *)0x0) {
    do {
      if (*(int *)(param_1 + 0x150) == *(int *)(param_5 + uVar3 * 4)) {
        bVar2 = true;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_6);
  }
  if ((*(uint *)(param_1 + 0x14c) <= param_2) || (bVar2)) {
    *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x144) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
    puVar4 = (undefined4 *)FUN_00401370();
    if (puVar4 == (undefined4 *)0x0) goto LAB_005d942d;
    puVar8 = puVar4;
    for (uVar3 = *(uint *)(param_1 + 0x2c) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar8 = 0xffffffff;
      puVar8 = puVar8 + 1;
    }
    uVar3 = 0;
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)puVar8 = 0xff;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar6 = *(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4);
        if (((*(int *)(param_1 + 0x88) == *(int *)(iVar6 + 4)) && (*(int *)(iVar6 + 8) == -1)) &&
           (*(uint *)(iVar6 + 0xc) < *(uint *)(param_1 + 0x2c))) {
          if ((*(uint *)(iVar6 + 0x48) < param_2) && (param_2 <= *(uint *)(iVar6 + 0x58))) {
            puVar4[*(uint *)(iVar6 + 0xc)] = 0;
          }
          uVar7 = *(uint *)(iVar6 + 0x48);
          if ((param_2 <= uVar7) && (uVar7 < (uint)puVar4[*(int *)(iVar6 + 0xc)])) {
            puVar4[*(int *)(iVar6 + 0xc)] = uVar7;
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 8));
    }
    uVar3 = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    if (*(int *)(param_1 + 0x2c) != 0) {
      do {
        uVar7 = 0;
        if (param_6 == (int *)0x0) {
LAB_005d930f:
          if (*(uint *)(param_1 + 0x14c) < (uint)puVar4[uVar3]) {
            *(uint *)(param_1 + 0x150) = uVar3;
            *(undefined4 *)(param_1 + 0x14c) = puVar4[uVar3];
          }
        }
        else {
          do {
            if (uVar3 == *(uint *)(param_5 + uVar7 * 4)) break;
            uVar7 = uVar7 + 1;
          } while (uVar7 < param_6);
          if (param_6 <= uVar7) goto LAB_005d930f;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x2c));
    }
    if (*(uint *)(param_1 + 0x14c) <= param_2) {
      *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x2c);
    }
  }
  param_5 = 0;
  iVar6 = (-(uint)(param_4 != 1) & 0xfffffffd) + 3;
  if (param_4 != 0) {
    param_6 = (int *)(param_1 + 0x13c + iVar6 * 4);
    do {
      if (*param_6 != -1) {
        *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *param_6 * 4) + 0x50) = param_2;
      }
      iVar5 = FUN_005979d3(*(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x150),iVar6,0)
      ;
      *param_6 = iVar5;
      if (iVar5 == -1) break;
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
      *(undefined4 *)(iVar5 + 0x3c) = 0;
      *(undefined4 *)(iVar5 + 0x30) = 0;
      *(uint *)(iVar5 + 0x48) = param_2;
      *(undefined4 *)(iVar5 + 0x50) = *(undefined4 *)(param_1 + 0x14c);
      *(uint *)(iVar5 + 0x54) = param_2;
      *(uint *)(iVar5 + 0x58) = param_2;
      *(undefined4 *)(iVar5 + 0x5c) = 1;
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + param_2 * 4);
      if (*(int *)(iVar1 + 0xc) != 0) {
        *(undefined4 *)(iVar5 + 0x18) =
             *(undefined4 *)
              (*(int *)(*(int *)(param_1 + 0x14) + **(int **)(iVar1 + 0x10) * 4) + 0x18);
        *(undefined4 *)(iVar5 + 0x14) =
             *(undefined4 *)
              (*(int *)(*(int *)(param_1 + 0x14) +
                       **(int **)(*(int *)(*(int *)(param_1 + 0x18) + param_2 * 4) + 0x10) * 4) +
              0x14);
      }
      if (param_3 != 0) {
        *(int *)(param_3 + param_5 * 4) = *param_6;
      }
      param_6 = param_6 + 1;
      iVar6 = iVar6 + 1;
      param_5 = param_5 + 1;
    } while (param_5 < param_4);
  }
LAB_005d942d:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_005d9446 @ 005d9446 (137 bytes) ---

undefined4 __fastcall FUN_005d9446(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = *(int **)(param_1 + 0x1b0);
  if (piVar1 != (int *)0x0) {
    uVar2 = *(uint *)(param_1 + 0x11c);
    if ((uVar2 < *(uint *)(param_1 + 0x110)) && (*(int *)(param_1 + 0xd4) == 0)) {
      local_c = 0;
      local_8 = 0;
      if ((*(int *)(param_1 + 0x100) != 0) &&
         ((iVar3 = *(int *)(*(int *)(param_1 + 0x100) + 0x3c), iVar3 != 0 &&
          (*(int *)(iVar3 + 4) == 0xd)))) {
        local_c = *(undefined4 *)(iVar3 + 0x40);
        local_8 = *(undefined4 *)(iVar3 + 0x44);
      }
      uVar4 = (**(code **)(*piVar1 + 0x10))
                        (piVar1,local_c,local_8,*(int *)(param_1 + 0x10c) + uVar2 * 4,
                         *(uint *)(param_1 + 0x110) - uVar2);
      *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x110);
      return uVar4;
    }
  }
  return 0;
}



// --- FUN_005d94cf @ 005d94cf (139 bytes) ---

undefined4
FUN_005d94cf(undefined4 param_1,int param_2,short param_3,int param_4,undefined4 param_5,int param_6
            )

{
  int iVar1;
  undefined1 local_24 [16];
  undefined4 local_14;
  int local_10;
  
  if (param_2 == -1) {
    if (((*(int *)(param_6 + 0x100) != 0) &&
        (iVar1 = *(int *)(*(int *)(param_6 + 0x100) + 0x3c), iVar1 != 0)) &&
       (*(int *)(iVar1 + 4) == 0xd)) {
      param_1 = *(undefined4 *)(iVar1 + 0x40);
      param_2 = *(int *)(iVar1 + 0x44);
      if (param_2 != -1) goto LAB_005d950c;
    }
    param_2 = 0;
  }
LAB_005d950c:
  local_14 = param_1;
  if ((param_3 == 2) || (param_3 == 6)) {
    local_10 = param_2;
    FUN_0058385b(*(undefined4 *)(param_6 + 0xc4),local_24,param_4 + 5000,&DAT_00c4f13c,param_5);
    *(undefined4 *)(param_6 + 0xd4) = 1;
  }
  return 0;
}



// --- FUN_005d9579 @ 005d9579 (338 bytes) ---

undefined4 __thiscall FUN_005d9579(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 local_1c [4];
  uint local_18;
  int local_10;
  char *local_c;
  char *local_8;
  
  local_8 = (char *)0x0;
  local_c = (char *)0x0;
  if (*(int *)(param_1 + 0x158) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0x30);
  pcVar6 = (char *)0x0;
  local_10 = param_1;
  if (iVar2 != 0) {
    do {
      iVar1 = *(int *)(iVar2 + 8);
      pcVar7 = pcVar6;
      if (*(int *)(iVar1 + 4) == 0x11) {
        iVar4 = *(int *)(iVar1 + 0x10);
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar4 + 0x18);
        }
        if (*(int *)(iVar1 + 0x14) == 0) {
          pcVar5 = (char *)0x0;
        }
        else {
          pcVar5 = *(char **)(*(int *)(iVar1 + 0x14) + 0x18);
        }
        if (iVar4 == 0) {
          if ((pcVar5 != (char *)0x0) && (iVar1 = _tolower((int)*pcVar5), iVar1 == 99)) {
            local_c = pcVar5;
          }
        }
        else if (((((pcVar5 != (char *)0x0) && (iVar1 = FUN_00539130(iVar4,0,local_1c), -1 < iVar1))
                  && (iVar1 = _tolower((int)*pcVar5), iVar1 == 99)) &&
                 ((pcVar7 = pcVar5, *(uint *)(local_10 + 200) != local_18 &&
                  (pcVar7 = pcVar6, ((*(uint *)(local_10 + 200) ^ local_18) & 0xffff0000) == 0))))
                && ((short)local_18 == 0)) {
          local_8 = pcVar5;
        }
      }
      iVar2 = *(int *)(iVar2 + 0xc);
      pcVar6 = pcVar7;
    } while (iVar2 != 0);
    if (pcVar7 != (char *)0x0) goto LAB_005d9650;
  }
  pcVar7 = local_8;
  if ((local_8 == (char *)0x0) && (pcVar7 = local_c, local_c == (char *)0x0)) {
    return 0;
  }
LAB_005d9650:
  iVar2 = _tolower((int)*pcVar7);
  if (iVar2 == 99) {
    iVar2 = _isdigit((int)pcVar7[1]);
    if (iVar2 != 0) {
      pcVar6 = pcVar7 + 2;
      while (iVar2 = _isdigit((int)*pcVar6), iVar2 != 0) {
        pcVar6 = pcVar6 + 1;
      }
      if (*pcVar6 == '\0') {
        uVar3 = _atol(pcVar7 + 1);
        if (0x1fff < uVar3) {
          FUN_005a263e(local_10,0,0,
                       "Constant variable \'%s\' bound to register greater than 8191 (%d requested)"
                       ,pcVar7 + 2,uVar3);
          return 0x80004005;
        }
        *(ushort *)(param_3 + 10) = *(ushort *)(param_3 + 10) | (ushort)(uVar3 << 2) | 2;
      }
    }
  }
  return 0;
}



// --- FUN_005d96cb @ 005d96cb (30 bytes) ---

void FUN_005d96cb(int param_1,int param_2)

{
  for (; (*(int *)(param_1 + 0x10) != -1 && (*(int *)(param_1 + 0x10) != param_2));
      param_1 = param_1 + 0x24) {
  }
  return;
}



// --- FUN_005d96e9 @ 005d96e9 (230 bytes) ---

undefined4 * __fastcall FUN_005d96e9(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_005982c6();
  *param_1 = &PTR_FUN_00c88f60;
  puVar2 = param_1 + 0x6d;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = param_1 + 0x75;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x58] = 0xffffffff;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x59] = 0xffffffff;
  param_1[0x5a] = 0xffffffff;
  param_1[0x5b] = 0xffffffff;
  param_1[0x62] = 0xffffffff;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x42] = 0;
  param_1[0x6c] = 0;
  param_1[0x56] = 0;
  param_1[0x7c] = 0;
  param_1[0x74] = 0;
  param_1[0x7d] = 0;
  param_1[0x3a] = 0xffff0000;
  param_1[0x3b] = 0x10;
  param_1[0x39] = 0xffff;
  param_1[0x3e] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[99] = 0;
  return param_1;
}



// --- FUN_005d97cf @ 005d97cf (23 bytes) ---

void __fastcall FUN_005d97cf(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c88f60;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x43]);
}



// --- FUN_005d9827 @ 005d9827 (620 bytes) ---

void __thiscall FUN_005d9827(int *param_1,ushort *param_2,int param_3)

{
  short *psVar1;
  uint uVar2;
  short sVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  uint local_20c;
  undefined1 local_208 [512];
  undefined4 local_8;
  
  local_8 = DAT_00d39fcc;
  iVar6 = *(int *)(param_2 + 0x34);
  local_20c = 0;
  if (iVar6 == 0) {
    *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) | 0x40;
    uVar4 = (**(code **)(*param_1 + 0x50))(0,0);
    *(undefined4 *)(param_2 + 0x36) = uVar4;
    goto LAB_005d993a;
  }
  psVar1 = *(short **)(iVar6 + 0x18);
  if (param_1[0x56] != 0) {
    psVar5 = psVar1;
    do {
      sVar3 = *psVar5;
      psVar5 = (short *)((int)psVar5 + 1);
    } while ((char)sVar3 != '\0');
    if ((2 < (uint)((int)psVar5 - (int)((int)psVar1 + 1))) && (DAT_00c86634 == *psVar1)) {
      uVar2 = *(uint *)(param_2 + 0x38);
      if (4 < uVar2) {
        FUN_005a263e(param_1,iVar6,0x11bf,
                     "multi-register semantics are not allowed in fragments \'%s\'",psVar1);
      }
      local_20c = (uint)(4 < uVar2);
      iVar6 = FUN_005cbdf8(psVar1);
      if (iVar6 == 0) {
        iVar6 = FUN_005cd8e7(psVar1,param_1[0x74],1);
        if (iVar6 < 0) goto LAB_005d993a;
        iVar6 = param_1[0x74];
        param_1[0x74] = iVar6 + 1;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      uVar4 = (**(code **)(*param_1 + 0x50))(0xffff,iVar6);
      *(undefined4 *)(param_2 + 0x36) = uVar4;
      goto LAB_005d993a;
    }
  }
  if (((*(int *)(param_2 + 0x36) == -1) || ((*(byte *)((int)param_2 + 3) & 0x40) == 0)) ||
     (param_3 != 0)) {
    uVar2 = *(uint *)(*(int *)(param_1[4] + *(int *)(param_2 + 2) * 4) + 4);
    if ((*(byte *)(param_1 + 0x1c) & 0x40) == 0) {
      if (((uVar2 & 0x10) != 0) && ((uVar2 & 0x200) == 0)) {
        iVar6 = FUN_005d0e7a(param_2,param_1[0x3d],1,&local_20c);
        if (((-1 < iVar6) && (param_1[10] == 2)) &&
           (iVar6 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x36)), iVar6 == 0xb))
        {
          *param_2 = *param_2 | 0x114;
          param_2[0x10] = 0;
          param_2[0x11] = 0;
          param_2[0x12] = 0;
          param_2[0x13] = 0;
          param_2[0x14] = 0;
          param_2[0x15] = 0;
          param_2[0x16] = 0;
          param_2[0x17] = 0x3ff0;
        }
        goto LAB_005d993a;
      }
      if ((uVar2 & 0x20) == 0) goto LAB_005d993a;
      uVar4 = 1;
      iVar6 = param_1[0x3e];
    }
    else {
      if (((uVar2 & 0x10) != 0) && ((uVar2 & 0x200) == 0)) {
        iVar6 = FUN_005d0e7a(param_2,param_1[0x3c],2,&local_20c);
        if (((iVar6 < 0) || (*(int *)(param_2 + 0x36) != 10)) || (*(int *)(param_2 + 8) != 0))
        goto LAB_005d993a;
        puVar7 = (undefined1 *)FUN_00597b7b(param_2);
        pcVar8 = "Invalid %s semantics - POSITIONT0";
        goto LAB_005d9980;
      }
      if ((uVar2 & 0x20) == 0) goto LAB_005d993a;
      uVar4 = 2;
      iVar6 = param_1[0x3d];
    }
    FUN_005d0e7a(param_2,iVar6,uVar4,&local_20c);
  }
  else {
    FUN_00597d2a(param_2,local_208,0x200);
    puVar7 = local_208;
    pcVar8 = "invalid %s";
LAB_005d9980:
    FUN_005a263e(param_1,*(undefined4 *)(param_2 + 0x34),0x1196,pcVar8,puVar7);
    local_20c = 1;
  }
LAB_005d993a:
  __security_check_cookie(local_8);
  return;
}



// --- FUN_005d9a93 @ 005d9a93 (1178 bytes) ---

int __fastcall FUN_005d9a93(int *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  uint local_68 [8];
  uint local_48;
  uint *local_44;
  int local_40;
  int local_3c;
  uint *local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  iVar4 = FUN_005d0e3e();
  if (-1 < iVar4) {
    iVar4 = param_1[2];
    local_10 = 0;
    if (iVar4 != 0) {
      piVar8 = (int *)param_1[5];
      do {
        if ((param_1[0x22] == *(int *)(*piVar8 + 4)) &&
           (uVar10 = *(uint *)(*piVar8 + 0xc), local_10 <= uVar10)) {
          local_10 = uVar10 + 1;
        }
        piVar8 = piVar8 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    local_48 = param_1[3];
    local_20 = 0;
    if (local_48 != 0) {
      do {
        puVar9 = *(uint **)(param_1[6] + local_20 * 4);
        if ((*puVar9 & 0xfff00000) != 0) {
          local_c = *puVar9 & 0xfffff;
          local_2c = puVar9[1] / local_c;
          iVar4 = *(int *)(param_1[5] + *(int *)puVar9[4] * 4);
          local_24 = *(int *)(iVar4 + 0x14);
          local_28 = *(int *)(iVar4 + 0x18);
          local_44 = puVar9;
          while ((iVar4 = (**(code **)(*param_1 + 0x20))(puVar9,&local_1c), iVar4 != 0 &&
                 ((*puVar9 & 0xfff00000) != 0x74100000))) {
            local_34 = *(int *)(param_1[4] +
                               *(int *)(*(int *)(param_1[5] +
                                                *(int *)(puVar9[2] + local_1c * local_c * 4) * 4) +
                                       4) * 4);
            if ((*(byte *)(local_34 + 4) & 2) != 0) {
              lVar3 = 0xc890b0;
LAB_005d9f13:
              FUN_005a263e(param_1,puVar9[0xf],lVar3 << 0x20);
              return -0x7fffbffb;
            }
            local_18 = 0;
            local_8 = 0;
            if (local_2c != 0) {
              local_14 = (int *)0x0;
              do {
                iVar4 = *(int *)(param_1[4] +
                                *(int *)(*(int *)(param_1[5] +
                                                 *(int *)((int)local_14 + puVar9[2]) * 4) + 4) * 4);
                iVar5 = (**(code **)(*param_1 + 0x9c))(puVar9);
                if ((((iVar5 != 1) && (uVar10 = *(uint *)(iVar4 + 4), (uVar10 & 0x40) != 0)) &&
                    (((*(uint *)(local_34 + 4) ^ uVar10) & 0x12bf) == 0)) && (local_c != 0)) {
                  piVar8 = local_14;
                  uVar10 = local_c;
                  do {
                    uVar1 = *(uint *)(*(int *)(param_1[5] + *(int *)((int)piVar8 + puVar9[2]) * 4) +
                                     0x5c);
                    if (local_18 < uVar1) {
                      local_1c = local_8;
                      local_18 = uVar1;
                    }
                    piVar8 = (int *)((int)piVar8 + 4);
                    uVar10 = uVar10 - 1;
                  } while (uVar10 != 0);
                }
                local_8 = local_8 + 1;
                local_14 = (int *)((int)local_14 + local_c * 4);
              } while (local_8 < local_2c);
            }
            iVar4 = *(int *)(param_1[5] + *(int *)(puVar9[2] + local_1c * local_c * 4) * 4);
            iVar5 = *(int *)(iVar4 + 4);
            local_34 = *(int *)(iVar4 + 8);
            local_3c = iVar5;
            local_30 = *(int *)(iVar4 + 0xc);
            if ((*(byte *)(*(int *)(param_1[4] + iVar5 * 4) + 4) & 0x40) == 0) {
              lVar3 = 0xc89070;
              goto LAB_005d9f13;
            }
            local_68[0] = 0xffffffff;
            local_68[1] = 0xffffffff;
            local_18 = 0;
            local_68[2] = 0xffffffff;
            uVar10 = 0;
            local_68[3] = 0xffffffff;
            if (param_1[2] != 0) {
              local_14 = (int *)param_1[5];
              do {
                uVar1 = local_18;
                iVar4 = *local_14;
                if ((((*(int *)(iVar4 + 4) == iVar5) && (*(int *)(iVar4 + 0xc) == local_30)) &&
                    ((*(int *)(iVar4 + 8) == local_34 &&
                     ((*(int *)(iVar4 + 0x38) == -1 &&
                      (uVar2 = *(uint *)(iVar4 + 0x58), local_20 <= uVar2)))))) &&
                   (local_68[*(int *)(iVar4 + 0x10)] = uVar10, uVar1 <= uVar2)) {
                  local_18 = uVar2 + 1;
                }
                local_14 = local_14 + 1;
                uVar10 = uVar10 + 1;
              } while (uVar10 < (uint)param_1[2]);
            }
            uVar10 = 0;
            local_14 = (int *)0x0;
            local_8 = 0;
            do {
              uVar1 = local_8;
              local_38 = (uint *)local_68[local_8];
              if ((uint *)local_68[local_8] != (uint *)0xffffffff) {
                uVar10 = FUN_005979d3(param_1[0x22],local_10,local_8,0);
                local_68[uVar1 + 4] = uVar10;
                if (uVar10 == 0xffffffff) {
                  return -0x7ff8fff2;
                }
                iVar4 = *(int *)(param_1[5] + uVar10 * 4);
                iVar5 = FUN_005975bb();
                if (iVar5 < 0) {
                  return iVar5;
                }
                *(undefined4 *)(iVar4 + 0x68) = 0;
                *(undefined4 *)(iVar4 + 0x6c) = 0xffffffff;
                *(undefined4 *)(iVar4 + 0x70) = 0;
                uVar10 = (int)local_14 + 1;
                local_14 = (int *)uVar10;
                *(int *)(iVar4 + 0x14) = local_24;
                *(int *)(iVar4 + 0x18) = local_28;
              }
              local_8 = local_8 + 1;
            } while (local_8 < 4);
            iVar4 = FUN_00597a33(uVar10 & 0xfffff | 0x10000000,uVar10,uVar10);
            if (iVar4 == -1) {
              return -0x7ff8fff2;
            }
            iVar4 = *(int *)(param_1[6] + iVar4 * 4);
            iVar5 = FUN_00596c4b();
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar5 = 0;
            local_8 = 0;
            do {
              if (*(int *)((int)local_68 + local_8) != -1) {
                *(int *)(iVar5 + *(int *)(iVar4 + 8)) = *(int *)((int)local_68 + local_8);
                *(undefined4 *)(iVar5 + *(int *)(iVar4 + 0x10)) =
                     *(undefined4 *)((int)local_68 + local_8 + 0x10);
                iVar5 = iVar5 + 4;
              }
              local_8 = local_8 + 4;
            } while (local_8 < 0x10);
            local_10 = local_10 + 1;
            for (local_8 = local_20; local_8 < local_18; local_8 = local_8 + 1) {
              iVar4 = *(int *)(param_1[6] + local_8 * 4);
              if ((*(ushort *)(iVar4 + 2) & 0xfff0) != 0) {
                iVar5 = *(int *)(param_1[5] + **(int **)(iVar4 + 0x10) * 4);
                iVar7 = *(int *)(iVar5 + 0x14);
                for (iVar5 = *(int *)(iVar5 + 0x18);
                    (iVar7 != -1 && ((iVar7 != local_24 || (iVar5 != local_28))));
                    iVar5 = *(int *)(iVar5 + 0x18)) {
                  iVar5 = *(int *)(param_1[5] + iVar7 * 4);
                  iVar7 = *(int *)(iVar5 + 0x14);
                }
                if ((((iVar7 == local_24) && (iVar5 == local_28)) &&
                    (iVar5 = (**(code **)(*param_1 + 0x20))(), iVar5 != 0)) &&
                   (local_14 = (int *)0x0, *(int *)(iVar4 + 4) != 0)) {
                  do {
                    iVar5 = (int)local_14 * 4;
                    local_38 = (uint *)(*(int *)(iVar4 + 8) + iVar5);
                    local_40 = *(int *)(param_1[5] + *local_38 * 4);
                    if (((*(int *)(local_40 + 4) == local_3c) &&
                        (*(int *)(local_40 + 0xc) == local_30)) &&
                       (*(int *)(local_40 + 8) == local_34)) {
                      if (*(int *)(local_40 + 0x38) == -1) {
                        *local_38 = local_68[*(int *)(local_40 + 0x10) + 4];
                      }
                      else {
                        local_38 = *(uint **)(param_1[5] +
                                             local_68[*(int *)(local_40 + 0x10) + 4] * 4);
                        uVar6 = FUN_005979d3(param_1[0x22],local_38[3],local_38[4],0);
                        *(undefined4 *)(iVar5 + *(int *)(iVar4 + 8)) = uVar6;
                        if (*(int *)(iVar5 + *(int *)(iVar4 + 8)) == -1) {
                          return -0x7ff8fff2;
                        }
                        iVar5 = *(int *)(param_1[5] + *(int *)(iVar5 + *(int *)(iVar4 + 8)) * 4);
                        iVar7 = FUN_005975bb();
                        if (iVar7 < 0) {
                          return iVar7;
                        }
                        *(uint *)(iVar5 + 0x38) = local_68[*(int *)(local_40 + 0x10) + 4];
                        *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(local_40 + 0x3c);
                      }
                    }
                    local_14 = (int *)((int)local_14 + 1);
                    puVar9 = local_44;
                  } while (local_14 < *(uint *)(iVar4 + 4));
                }
              }
            }
          }
          iVar4 = FUN_00597b2c();
          if (iVar4 < 0) {
            return iVar4;
          }
          *puVar9 = 0;
        }
        local_20 = local_20 + 1;
      } while (local_20 < local_48);
    }
    iVar4 = 0;
  }
  return iVar4;
}




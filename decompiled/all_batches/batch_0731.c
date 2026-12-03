// === GrandFantasia.exe FULL DECOMPILE batch_0731.c (funcs 29201..29240 / 52225) ===

// --- FUN_00b4d7a0 @ 00b4d7a0 (555 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b4d7f4) */

void __fastcall FUN_00b4d7a0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3414c;
  pvStack_10 = ExceptionList;
  piVar3 = *(int **)(param_1 + 0x70);
  local_8 = 3;
  ExceptionList = &pvStack_10;
  local_1c = param_1;
  if (*(int **)(param_1 + 0x74) < piVar3) {
    ExceptionList = &pvStack_10;
    FUN_004dd294();
  }
  while( true ) {
    local_14 = *(int **)(param_1 + 0x74);
    if (local_14 < *(int **)(param_1 + 0x70)) {
      FUN_004dd294();
    }
    if (piVar3 == local_14) break;
    if (*(int **)(param_1 + 0x74) <= piVar3) {
      FUN_004dd294();
    }
    if (*piVar3 != 0) {
      if (*(int **)(param_1 + 0x74) <= piVar3) {
        FUN_004dd294();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*piVar3);
    }
    if (*(int **)(param_1 + 0x74) <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
  }
  local_14 = (int *)**(int **)(param_1 + 0x88);
  iVar1 = param_1 + 0x84;
  local_18 = iVar1;
  while( true ) {
    iVar2 = local_18;
    local_20 = *(int *)(param_1 + 0x88);
    if ((local_18 == 0) || (local_18 != iVar1)) {
      FUN_004dd294();
    }
    if (local_14 == (int *)local_20) break;
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (local_14 == (int *)*(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)((int)local_14 + 0xc) != 0) {
      if (local_14 == (int *)*(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)((int)local_14 + 0xc));
    }
    FUN_006293d0();
  }
  if (0xf < *(uint *)(param_1 + 0x160)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14c));
  }
  *(undefined4 *)(param_1 + 0x160) = 0xf;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined1 *)(param_1 + 0x14c) = 0;
  if (0xf < *(uint *)(param_1 + 0x144)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x130));
  }
  *(undefined4 *)(param_1 + 0x144) = 0xf;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined1 *)(param_1 + 0x130) = 0;
  if (0xf < *(uint *)(param_1 + 0x128)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x114));
  }
  *(undefined4 *)(param_1 + 0x128) = 0xf;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined1 *)(param_1 + 0x114) = 0;
  if (0xf < *(uint *)(param_1 + 0x104)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xf0));
  }
  *(undefined4 *)(param_1 + 0x104) = 0xf;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined1 *)(param_1 + 0xf0) = 0;
  if (0xf < *(uint *)(param_1 + 0xe4)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xd0));
  }
  *(undefined4 *)(param_1 + 0xe4) = 0xf;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  if (*(uint *)(param_1 + 0xb8) < 0x10) {
    *(undefined4 *)(param_1 + 0xb8) = 0xf;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined1 *)(param_1 + 0xa4) = 0;
    FUN_0092c360(local_24,iVar1,**(undefined4 **)(param_1 + 0x88),iVar1,
                 *(undefined4 **)(param_1 + 0x88));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x88));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0xa4));
}



// --- FUN_00b4daa0 @ 00b4daa0 (2091 bytes) ---

void FUN_00b4daa0(char *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_130 [4];
  char local_12c;
  undefined4 uStack_128;
  undefined1 *puStack_124;
  char *pcStack_120;
  int *local_11c;
  int local_108 [2];
  byte abStack_100 [72];
  undefined **local_b8;
  undefined1 local_84 [4];
  undefined1 local_80 [8];
  undefined4 local_78;
  uint local_74;
  int local_64;
  uint local_60;
  undefined4 *local_5c;
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 *local_3c;
  int local_38;
  float local_34;
  float local_30;
  uint local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar2 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34191;
  local_10 = ExceptionList;
  local_11c = (int *)0xb4dad1;
  ExceptionList = &local_10;
  FUN_00b4f120();
  local_11c = (int *)0xb4dadc;
  FUN_00b75cd0();
  *param_2 = *param_3;
  local_11c = (int *)0xb4daee;
  FUN_00b82530();
  local_40 = 0xf;
  local_44 = 0;
  local_54 = local_54 & 0xffffff00;
  local_8 = 0;
  local_11c = (int *)0xb4db0b;
  FUN_00b75cd0();
  local_11c = (int *)0xb4db16;
  FUN_00b82530();
  local_11c = (int *)0xb4db2b;
  FUN_005f8e90();
  param_3[9] = (int)param_3;
  local_11c = (int *)0xb4db3c;
  FUN_00b82530();
  if (param_3[0xf] != 0) {
    if ((uint)param_3[0x10] < 0x10) {
      pcVar6 = (char *)(param_3 + 0xb);
    }
    else {
      pcVar6 = (char *)param_3[0xb];
    }
    if (*pcVar6 != 'L') {
      if ((uint)param_3[0x10] < 0x10) {
        pcVar6 = (char *)(param_3 + 0xb);
      }
      else {
        pcVar6 = (char *)param_3[0xb];
      }
      local_11c = (int *)0xb4db6c;
      local_11c = (int *)_atol(pcVar6);
      pcStack_120 = "L%02d";
      puStack_124 = (undefined1 *)0xb4db77;
      local_11c = (int *)FUN_00b44050();
      pcVar6 = (char *)local_11c;
      do {
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar4 != '\0');
      pcStack_120 = (char *)0xb4db97;
      FUN_004096a0();
    }
  }
  local_5c = param_3 + 0x11;
  local_11c = (int *)0xb4dba5;
  FUN_00b82530();
  local_11c = (int *)0xb4dbb0;
  FUN_00b75cd0();
  param_3[0x18] = local_14;
  local_11c = (int *)0xb4dbc1;
  FUN_00b75cd0();
  local_11c = (int *)0xb4dbcc;
  FUN_00b3cab0();
  param_3[0x59] = 0;
  *(undefined2 *)(param_3 + 0x5a) = 0;
  local_1c = (undefined4 *)0x4;
  do {
    local_11c = (int *)0xb4dbed;
    FUN_00b75cd0();
    if (puVar2[0x59] == 0) {
      local_11c = (int *)local_38;
      pcStack_120 = (char *)0xb4dc00;
      FUN_00b4d6c0();
    }
    local_11c = (int *)0xb4dc0e;
    FUN_00b82350();
    local_11c = (int *)0xb4dc19;
    FUN_00b82350();
    local_11c = (int *)0xb4dc24;
    FUN_00b82350();
    local_11c = (int *)0xb4dc2f;
    FUN_00b82350();
    local_11c = (int *)0xb4dc3a;
    FUN_00b82350();
    local_11c = (int *)0xb4dc45;
    FUN_00b82350();
    if (local_38 == 0xb60) {
      if (NAN(local_34) == (local_34 == 0.0)) {
        if (NAN(local_30) == (local_30 == 0.0)) {
          puVar2[0x59] = 0x3756;
        }
        else {
          puVar2[0x59] = 0x3754;
        }
      }
      else if (NAN(local_30) == (local_30 == 0.0)) {
        puVar2[0x59] = 0x3755;
      }
    }
    else if (local_38 == 0x709) {
      local_18 = (uint)ROUND(local_34);
      *(undefined2 *)(puVar2 + 0x5a) = (undefined2)local_18;
    }
    param_3 = (int *)0x0;
    if (local_38 != 0) {
      local_11c = (int *)0xb4dccf;
      param_3 = (int *)FUN_00401370();
      piVar8 = &local_38;
      piVar9 = param_3;
      for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar9 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar9 = piVar9 + 1;
      }
    }
    uVar5 = puVar2[0x1c];
    if ((uVar5 == 0) ||
       ((uint)((int)(puVar2[0x1e] - uVar5) >> 2) <= (uint)((int)(puVar2[0x1d] - uVar5) >> 2))) {
      local_18 = puVar2[0x1d];
      if (local_18 < uVar5) {
        FUN_004dd294();
      }
      local_11c = (int *)local_18;
      puStack_124 = local_80;
      uStack_128 = 0xb4dd3d;
      pcStack_120 = (char *)(puVar2 + 0x1b);
      FUN_00a0b610();
    }
    else {
      puVar1 = (undefined4 *)puVar2[0x1d];
      *puVar1 = param_3;
      puVar2[0x1d] = puVar1 + 1;
    }
    local_1c = (undefined4 *)((int)local_1c + -1);
  } while (local_1c != (undefined4 *)0x0);
  local_11c = (int *)0xb4dd52;
  FUN_00b75cd0();
  local_11c = (int *)0xb4dd60;
  FUN_00b3cab0();
  local_11c = (int *)0xb4dd6e;
  FUN_00b3c9b0();
  local_60 = 0xf;
  local_64 = 0;
  local_74 = local_74 & 0xffffff00;
  local_8._0_1_ = 1;
  local_11c = (int *)0xb4dd8f;
  FUN_00b82530();
  if (local_64 != 0) {
    local_11c = (int *)0x1;
    pcStack_120 = (char *)&local_78;
    puStack_124 = (undefined1 *)0xb4ddac;
    FUN_00b50830();
    local_8 = CONCAT31(local_8._1_3_,2);
    do {
      local_11c = (int *)0xb4ddbf;
      FUN_00b506d0();
      if (puVar2[0x1c] == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (int)(puVar2[0x1d] - puVar2[0x1c]) >> 2;
      }
      if ((uVar5 < local_14) || (local_14 == 0)) {
        local_11c = (int *)*puVar2;
        pcStack_120 = &DAT_00cc3268;
LAB_00b4de7b:
        puStack_124 = (undefined1 *)0xb4de80;
        FUN_00b48230();
      }
      else {
        uVar5 = local_14 - 1;
        if ((puVar2[0x1c] == 0) || ((uint)((int)(puVar2[0x1d] - puVar2[0x1c]) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        param_1 = *(char **)(puVar2[0x1c] + uVar5 * 4);
        uVar5 = local_14 - 1;
        if ((puVar2[0x1c] == 0) || ((uint)((int)(puVar2[0x1d] - puVar2[0x1c]) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        *(undefined4 *)(puVar2[0x1c] + uVar5 * 4) = 0;
        if (param_1 == (char *)0x0) {
          local_11c = (int *)*puVar2;
          pcStack_120 = &DAT_00cc3280;
          goto LAB_00b4de7b;
        }
        local_11c = (int *)local_84;
        pcStack_120 = (char *)0xb4de64;
        FUN_00846060();
      }
      local_11c = local_108;
      pcStack_120 = (char *)0xb4de93;
      FUN_00b51a80();
    } while ((abStack_100[*(int *)(local_108[0] + 4)] & 1) == 0);
    local_8._0_1_ = 1;
    FUN_00b4eac0();
    local_b8 = std::ios_base::vftable;
    local_11c = (int *)0xb4ded2;
    FUN_00a31fe1();
  }
  local_11c = (int *)0xb4dee0;
  FUN_00b75cd0();
  puVar2[0x24] = local_14;
  local_11c = (int *)0xb4def7;
  FUN_00b3c9b0();
  local_11c = (int *)0xb4df05;
  FUN_00b75cd0();
  local_11c = (int *)0xb4df13;
  FUN_00b75cd0();
  local_11c = (int *)0xb4df21;
  FUN_00b82530();
  local_11c = (int *)0xb4df2c;
  FUN_00b75cd0();
  puVar2[0x2f] = local_14;
  local_11c = (int *)0xb4df43;
  FUN_00b3cab0();
  local_11c = (int *)0xb4df51;
  FUN_00b75cd0();
  local_11c = (int *)0xb4df5c;
  FUN_00b82530();
  local_11c = (int *)0xb4df71;
  FUN_005f8e90();
  puVar2[0x32] = param_1;
  local_11c = (int *)0xb4df88;
  FUN_00b82530();
  if (puVar2[0x38] != 0) {
    if ((uint)puVar2[0x39] < 0x10) {
      pcVar6 = (char *)(puVar2 + 0x34);
    }
    else {
      pcVar6 = (char *)puVar2[0x34];
    }
    if (*pcVar6 != 'L') {
      if ((uint)puVar2[0x39] < 0x10) {
        pcVar6 = (char *)(puVar2 + 0x34);
      }
      else {
        pcVar6 = (char *)puVar2[0x34];
      }
      local_11c = (int *)0xb4dfbb;
      local_11c = (int *)_atol(pcVar6);
      pcStack_120 = "L%02d";
      puStack_124 = (undefined1 *)0xb4dfc6;
      local_11c = (int *)FUN_00b44050();
      param_1 = (char *)((int)local_11c + 1);
      pcVar6 = (char *)local_11c;
      do {
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar4 != '\0');
      pcStack_120 = (char *)0xb4dfe6;
      FUN_004096a0();
    }
  }
  local_11c = (int *)0xb4dff1;
  FUN_00b82530();
  local_11c = (int *)0xb4e006;
  FUN_005f8e90();
  puVar2[0x3a] = param_1;
  local_11c = (int *)0xb4e01d;
  FUN_00b82530();
  if (puVar2[0x40] != 0) {
    if ((uint)puVar2[0x41] < 0x10) {
      pcVar6 = (char *)(puVar2 + 0x3c);
    }
    else {
      pcVar6 = (char *)puVar2[0x3c];
    }
    if (*pcVar6 != 'L') {
      if ((uint)puVar2[0x41] < 0x10) {
        pcVar6 = (char *)(puVar2 + 0x3c);
      }
      else {
        pcVar6 = (char *)puVar2[0x3c];
      }
      local_11c = (int *)0xb4e050;
      local_11c = (int *)_atol(pcVar6);
      pcStack_120 = "L%02d";
      puStack_124 = (undefined1 *)0xb4e05b;
      local_11c = (int *)FUN_00b44050();
      pcVar6 = (char *)local_11c;
      do {
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar4 != '\0');
      pcStack_120 = (char *)0xb4e07b;
      FUN_004096a0();
    }
  }
  puVar3 = local_3c;
  if (*(int *)(local_3c + 0x20) < 5) {
    puVar2[0x42] = 0;
  }
  else {
    local_11c = (int *)0xb4e092;
    FUN_00b75cd0();
  }
  local_11c = (int *)0xb4e0ac;
  FUN_00b3cab0();
  local_11c = (int *)0xb4e0ba;
  FUN_00b3c9b0();
  local_11c = (int *)0xb4e0cb;
  FUN_00b82530();
  local_11c = (int *)0xb4e0dc;
  FUN_00b82530();
  local_1c = puVar2 + 0x52;
  local_11c = (int *)0xb4e0ed;
  FUN_00b82530();
  if (*(int *)(puVar3 + 0x20) < 6) {
    *(undefined2 *)((int)puVar2 + 0x16a) = 0;
  }
  else {
    local_11c = (int *)0xb4e101;
    FUN_00b3cab0();
  }
  FUN_005ec360();
  local_11c = (int *)0xb4e118;
  cVar4 = FUN_005ec040();
  if (cVar4 == '\0') {
    local_3c = auStack_130;
    local_11c = (int *)0x0;
    local_12c = cVar4;
    FUN_004095b0(local_5c,0,0xffffffff);
    pcStack_120 = (char *)FUN_00b5bc20(&local_38,*param_2);
    local_11c = (int *)0x0;
    local_8._0_1_ = 3;
    puStack_124 = (undefined1 *)0xb4e16a;
    FUN_004095b0();
    local_8._0_1_ = 1;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      local_11c = (int *)&UNK_00b4e181;
      FUN_004013b0();
    }
    local_11c = (int *)0x0;
    local_12c = 0;
    FUN_004095b0(puVar2 + 0x44,0,0xffffffff);
    pcStack_120 = (char *)FUN_00b5bc20(&local_38,*param_2);
    local_11c = (int *)0x0;
    local_8._0_1_ = 4;
    puStack_124 = (undefined1 *)0xb4e1ca;
    FUN_004095b0();
    local_8._0_1_ = 1;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      local_11c = (int *)&UNK_00b4e1dc;
      FUN_004013b0();
    }
    local_11c = (int *)0x0;
    local_12c = 0;
    FUN_004095b0(puVar2 + 0x4b,0,0xffffffff);
    pcStack_120 = (char *)FUN_00b5bc20(&local_38,*param_2);
    local_11c = (int *)0x0;
    local_8._0_1_ = 5;
    puStack_124 = (undefined1 *)0xb4e225;
    FUN_004095b0();
    local_8._0_1_ = 1;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      local_11c = (int *)&UNK_00b4e237;
      FUN_004013b0();
    }
    local_11c = (int *)0x0;
    local_12c = 0;
    FUN_004095b0(local_1c,0,0xffffffff);
    pcStack_120 = (char *)FUN_00b5bc20(&local_38,*param_2);
    local_11c = (int *)0x0;
    local_8._0_1_ = 6;
    puStack_124 = (undefined1 *)0xb4e280;
    FUN_004095b0();
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      local_11c = (int *)&UNK_00b4e28e;
      FUN_004013b0();
    }
  }
  if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
    local_11c = (int *)&UNK_00b4e2a6;
    FUN_004013b0();
  }
  local_60 = 0xf;
  local_64 = 0;
  local_74 = local_74 & 0xffffff00;
  if (local_40 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  local_11c = (int *)&UNK_00b4e2c9;
  FUN_004013b0();
}



// --- FUN_00b4e2e0 @ 00b4e2e0 (1720 bytes) ---

void FUN_00b4e2e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_130;
  uint local_12c;
  char *pcStack_128;
  int iStack_124;
  char *pcStack_120;
  undefined1 *local_11c;
  uint *local_118;
  undefined1 local_108 [4];
  undefined4 local_104;
  uint local_f0;
  undefined1 local_ec [8];
  undefined1 local_e4 [4];
  uint local_e0;
  undefined4 local_d0;
  uint local_cc;
  undefined1 local_c8 [4];
  uint local_c4;
  undefined4 local_b4;
  uint local_b0;
  int local_a8;
  int local_a0;
  int local_98;
  int local_90;
  int local_88;
  int local_80;
  int local_78;
  int local_70;
  int local_68;
  int local_64;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  int local_40;
  undefined1 local_3c [4];
  uint local_38;
  int local_28;
  uint local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c341ec;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  local_40 = iVar3;
  if (iVar3 % 5 != 0) {
    local_118 = (uint *)0x5;
    pcStack_120 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    iStack_124 = 0xb4e339;
    ExceptionList = &local_10;
    local_11c = (undefined1 *)iVar3;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_118 = (uint *)0x0;
  local_11c = &DAT_00c4f132;
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  pcStack_120 = (undefined1 *)0xb4e36a;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  local_44 = 0;
  if (0 < iVar3) {
    do {
      local_118 = &local_18;
      local_11c = (undefined1 *)0xb4e386;
      FUN_00b75cd0();
      local_118 = (uint *)local_3c;
      local_11c = (undefined1 *)0xb4e391;
      FUN_00b82530();
      if (param_2 == 0) {
        local_118 = (uint *)0xb4e39b;
        FUN_004dd294();
      }
      local_118 = &local_18;
      local_11c = local_ec;
      pcStack_120 = (undefined1 *)0xb4e3ae;
      piVar2 = (int *)FUN_006fb9a0();
      iVar3 = *piVar2;
      iVar1 = piVar2[1];
      local_78 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_118 = (uint *)0xb4e3c9;
        FUN_004dd294();
      }
      if ((iVar1 == local_78) || (local_28 == 0)) {
        local_98 = *(int *)(param_2 + 4);
        if ((iVar3 == 0) || (iVar3 != param_2)) {
          local_118 = (uint *)0xb4e416;
          FUN_004dd294();
        }
        if ((iVar1 != local_98) && (local_28 == 0)) {
          if (iVar3 == 0) {
            local_118 = (uint *)0xb4e430;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb4e43a;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_130;
          local_118 = (uint *)0xf;
          local_11c = (undefined1 *)0x0;
          local_12c = local_12c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x44,0,0xffffffff);
          local_14 = (undefined1 *)FUN_00b5bc20(local_60,local_18);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb4e47f;
            FUN_004dd294();
          }
          local_118 = (uint *)0xffffffff;
          local_11c = (undefined1 *)0x0;
          pcStack_120 = local_14;
          iStack_124 = 0xb4e491;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_48) {
            local_118 = (uint *)local_5c;
                    /* WARNING: Subroutine does not return */
            local_11c = &UNK_00b4e4a3;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar3 == 0) {
          local_118 = (uint *)0xb4e3df;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb4e3e9;
          FUN_004dd294();
        }
        local_118 = (uint *)0xffffffff;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_3c;
        iStack_124 = 0xb4e3fb;
        FUN_004095b0();
      }
      local_118 = (uint *)local_3c;
      local_11c = (undefined1 *)0xb4e4b2;
      FUN_00b82530();
      local_80 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_118 = (uint *)0xb4e4ca;
        FUN_004dd294();
      }
      if ((iVar1 == local_80) || (local_28 == 0)) {
        local_68 = *(int *)(param_2 + 4);
        if ((iVar3 == 0) || (iVar3 != param_2)) {
          local_118 = (uint *)0xb4e517;
          FUN_004dd294();
        }
        if ((iVar1 != local_68) && (local_28 == 0)) {
          if (iVar3 == 0) {
            local_118 = (uint *)0xb4e532;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb4e53c;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_130;
          local_118 = (uint *)0xf;
          local_11c = (undefined1 *)0x0;
          local_12c = local_12c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x110,0,0xffffffff);
          local_14 = (undefined1 *)FUN_00b5bc20(local_60,local_18);
          local_8._0_1_ = 2;
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb4e583;
            FUN_004dd294();
          }
          local_118 = (uint *)0xffffffff;
          local_11c = (undefined1 *)0x0;
          pcStack_120 = local_14;
          iStack_124 = 0xb4e598;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_48) {
            local_118 = (uint *)local_5c;
                    /* WARNING: Subroutine does not return */
            local_11c = &UNK_00b4e5aa;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar3 == 0) {
          local_118 = (uint *)0xb4e4e0;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb4e4ea;
          FUN_004dd294();
        }
        local_118 = (uint *)0xffffffff;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_3c;
        iStack_124 = 0xb4e4ff;
        FUN_004095b0();
      }
      local_118 = (uint *)local_3c;
      local_11c = (undefined1 *)0xb4e5b9;
      FUN_00b82530();
      local_88 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_118 = (uint *)0xb4e5d4;
        FUN_004dd294();
      }
      if ((iVar1 == local_88) || (local_28 == 0)) {
        local_a0 = *(int *)(param_2 + 4);
        if ((iVar3 == 0) || (iVar3 != param_2)) {
          local_118 = (uint *)0xb4e627;
          FUN_004dd294();
        }
        if ((iVar1 != local_a0) && (local_28 == 0)) {
          if (iVar3 == 0) {
            local_118 = (uint *)0xb4e645;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb4e64f;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_130;
          local_118 = (uint *)0xf;
          local_11c = (undefined1 *)0x0;
          local_12c = local_12c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 300,0,0xffffffff);
          local_14 = (undefined1 *)FUN_00b5bc20(local_60,local_18);
          local_8._0_1_ = 3;
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb4e696;
            FUN_004dd294();
          }
          local_118 = (uint *)0xffffffff;
          local_11c = (undefined1 *)0x0;
          pcStack_120 = local_14;
          iStack_124 = 0xb4e6ab;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_48) {
            local_118 = (uint *)local_5c;
                    /* WARNING: Subroutine does not return */
            local_11c = &UNK_00b4e6bd;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar3 == 0) {
          local_118 = (uint *)0xb4e5ed;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb4e5f7;
          FUN_004dd294();
        }
        local_118 = (uint *)0xffffffff;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_3c;
        iStack_124 = 0xb4e60c;
        FUN_004095b0();
      }
      local_118 = (uint *)local_3c;
      local_11c = (undefined1 *)0xb4e6cc;
      FUN_00b82530();
      local_90 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_118 = (uint *)0xb4e6e5;
        FUN_004dd294();
      }
      if ((iVar1 == local_90) || (local_28 == 0)) {
        local_a8 = *(int *)(param_2 + 4);
        if ((iVar3 == 0) || (iVar3 != param_2)) {
          local_118 = (uint *)0xb4e738;
          FUN_004dd294();
        }
        if ((iVar1 != local_a8) && (local_28 == 0)) {
          if (iVar3 == 0) {
            local_118 = (uint *)0xb4e756;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb4e760;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_130;
          local_118 = (uint *)0xf;
          local_11c = (undefined1 *)0x0;
          local_12c = local_12c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x148,0,0xffffffff);
          local_14 = (undefined1 *)FUN_00b5bc20(local_60,local_18);
          local_8._0_1_ = 4;
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb4e7a7;
            FUN_004dd294();
          }
          local_118 = (uint *)0xffffffff;
          local_11c = (undefined1 *)0x0;
          pcStack_120 = local_14;
          iStack_124 = 0xb4e7bc;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_48) {
            local_118 = (uint *)local_5c;
                    /* WARNING: Subroutine does not return */
            local_11c = &UNK_00b4e7ce;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar3 == 0) {
          local_118 = (uint *)0xb4e6fb;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb4e705;
          FUN_004dd294();
        }
        local_118 = (uint *)0xffffffff;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_3c;
        iStack_124 = 0xb4e71a;
        FUN_004095b0();
      }
      local_70 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_118 = (uint *)0xb4e7e7;
        FUN_004dd294();
      }
      if (iVar1 != local_70) {
        if (iVar3 == 0) {
          local_118 = (uint *)0xb4e7f9;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb4e803;
          FUN_004dd294();
        }
        local_118 = (uint *)0x3;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_108;
        iStack_124 = 0xb4e81b;
        local_14 = (undefined1 *)FUN_006030b0();
        local_8._0_1_ = 5;
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb4e82c;
          FUN_004dd294();
        }
        local_118 = (uint *)0x3;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_60;
        iStack_124 = 0xb4e841;
        local_64 = FUN_006030b0();
        local_8._0_1_ = 6;
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb4e852;
          FUN_004dd294();
        }
        local_118 = (uint *)0x3;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_e4;
        iStack_124 = 0xb4e86a;
        local_1c = (undefined1 *)FUN_006030b0();
        local_8._0_1_ = 7;
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb4e87b;
          FUN_004dd294();
        }
        local_118 = (uint *)0x3;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_c8;
        iStack_124 = 0xb4e890;
        iStack_124 = FUN_006030b0();
        local_8._0_1_ = 8;
        if (*(uint *)(local_14 + 0x18) < 0x10) {
          local_118 = (uint *)(local_14 + 4);
        }
        else {
          local_118 = *(uint **)(local_14 + 4);
        }
        if (*(uint *)(local_64 + 0x18) < 0x10) {
          local_11c = (undefined1 *)(local_64 + 4);
        }
        else {
          local_11c = *(undefined1 **)(local_64 + 4);
        }
        if (*(uint *)(local_1c + 0x18) < 0x10) {
          pcStack_120 = local_1c + 4;
        }
        else {
          pcStack_120 = *(char **)(local_1c + 4);
        }
        if (*(uint *)(iStack_124 + 0x18) < 0x10) {
          iStack_124 = iStack_124 + 4;
        }
        else {
          iStack_124 = *(int *)(iStack_124 + 4);
        }
        pcStack_128 = "%s, %s, %s, %s";
        local_12c = local_18;
        uStack_130 = 5;
        FUN_00b627d0(local_20);
        if (0xf < local_b0) {
          local_118 = (uint *)local_c4;
                    /* WARNING: Subroutine does not return */
          local_11c = &UNK_00b4e905;
          FUN_004013b0();
        }
        local_b0 = 0xf;
        local_b4 = 0;
        local_c4 = local_c4 & 0xffffff00;
        if (0xf < local_cc) {
          local_118 = (uint *)local_e0;
                    /* WARNING: Subroutine does not return */
          local_11c = &UNK_00b4e933;
          FUN_004013b0();
        }
        local_cc = 0xf;
        local_d0 = 0;
        local_e0 = local_e0 & 0xffffff00;
        if (0xf < local_48) {
          local_118 = (uint *)local_5c;
                    /* WARNING: Subroutine does not return */
          local_11c = &UNK_00b4e956;
          FUN_004013b0();
        }
        local_48 = 0xf;
        local_4c = 0;
        local_5c = local_5c & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_f0) {
          local_118 = (uint *)local_104;
                    /* WARNING: Subroutine does not return */
          local_11c = &UNK_00b4e979;
          FUN_004013b0();
        }
      }
      local_44 = local_44 + 5;
    } while (local_44 < local_40);
  }
  if (0xf < local_24) {
    local_118 = (uint *)local_38;
                    /* WARNING: Subroutine does not return */
    local_11c = &UNK_00b4e99d;
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b4e9c0 @ 00b4e9c0 (237 bytes) ---

uint __thiscall FUN_00b4e9c0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34206;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Enchant.ini",0x17);
  local_8 = 0;
  uVar1 = FUN_00b51ca0(param_2,local_30,param_1,FUN_00b4daa0,0);
  local_11 = (char)uVar1;
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  if (local_11 != '\0') {
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    FUN_004096a0(".\\data\\Translate\\T_Enchant.ini",0x1e);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b4e2e0,0);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    ExceptionList = local_10;
    return uVar1;
  }
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}



// --- FUN_00b4eac0 @ 00b4eac0 (131 bytes) ---

void __fastcall FUN_00b4eac0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c33f6b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x50) + 4) + -0x50 + param_1) = &PTR_FUN_00cc3214;
  puVar1 = (undefined4 *)(param_1 + -0x48);
  local_8 = 0;
  *puVar1 = std::basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            vftable;
  FUN_0086dd80();
  iVar2 = *(int *)(param_1 + -0x10);
  *puVar1 = std::basic_streambuf<char,struct_std::char_traits<char>_>::vftable;
  if (iVar2 != 0) {
    FUN_0086c7c0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  FUN_00a32037();
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x50) + 4) + -8 + (int)puVar1) =
       std::basic_istream<char,struct_std::char_traits<char>_>::vftable;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b4eb50 @ 00b4eb50 (129 bytes) ---

undefined4 * __thiscall FUN_00b4eb50(undefined4 *param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33f88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0086dde0();
  uVar2 = 0;
  local_8 = 0;
  *param_1 = std::basic_stringbuf<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
             vftable;
  if ((param_3 & 1) == 0) {
    uVar2 = 4;
  }
  if ((param_3 & 2) == 0) {
    uVar2 = uVar2 | 2;
  }
  if ((param_3 & 8) != 0) {
    uVar2 = uVar2 | 8;
  }
  if ((param_3 & 4) != 0) {
    uVar2 = uVar2 | 0x10;
  }
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar1 = param_2 + 4;
  }
  else {
    iVar1 = *(int *)(param_2 + 4);
  }
  FUN_0086e720(iVar1,*(undefined4 *)(param_2 + 0x14),uVar2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b4ebe0 @ 00b4ebe0 (28 bytes) ---

void __fastcall FUN_00b4ebe0(int param_1)

{
  FUN_00b4eac0();
  *(undefined4 *)(param_1 + 0x50) = std::ios_base::vftable;
  FUN_00a31fe1((undefined4 *)(param_1 + 0x50));
  return;
}



// --- FUN_00b4ec00 @ 00b4ec00 (53 bytes) ---

undefined4 * __thiscall FUN_00b4ec00(undefined4 *param_1,byte param_2)

{
  FUN_00b4eac0();
  *param_1 = std::ios_base::vftable;
  FUN_00a31fe1(param_1);
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1 + -0x14);
  }
  return param_1 + -0x14;
}



// --- FUN_00b4ec40 @ 00b4ec40 (109 bytes) ---

undefined4 * __thiscall FUN_00b4ec40(undefined4 *param_1,undefined4 param_2)

{
  _Cvtvec *p_Var1;
  undefined4 extraout_EDX;
  _Cvtvec *unaff_ESI;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0f348;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[1] = param_2;
  local_8 = 0;
  *param_1 = &PTR_FUN_00cc3218;
  FUN_0086ec90(&DAT_00c56ea4);
  p_Var1 = __Getcvt(unaff_ESI);
  param_1[2] = p_Var1;
  param_1[3] = extraout_EDX;
  FUN_0086e940();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b4ecb0 @ 00b4ecb0 (77 bytes) ---

void __fastcall FUN_00b4ecb0(int param_1)

{
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    if ((*(int *)piVar1[8] == 0) || (piVar2 = (int *)piVar1[0xc], *piVar2 < 1)) {
      uVar4 = (**(code **)(*piVar1 + 0x14))();
    }
    else {
      *piVar2 = *piVar2 + -1;
      pbVar3 = *(byte **)piVar1[8];
      *(byte **)piVar1[8] = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    }
    if (uVar4 != 0xffffffff) {
      *(undefined1 *)(param_1 + 8) = 0;
      return;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}



// --- FUN_00b4ed00 @ 00b4ed00 (70 bytes) ---

uint __fastcall FUN_00b4ed00(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    if ((*(int *)piVar1[8] == 0) || (*(int *)piVar1[0xc] < 1)) {
      uVar2 = (**(code **)(*piVar1 + 0x10))();
    }
    else {
      uVar2 = (uint)**(byte **)piVar1[8];
    }
    if (uVar2 != 0xffffffff) {
      *(char *)(param_1 + 9) = (char)uVar2;
      *(undefined1 *)(param_1 + 8) = 1;
      return uVar2;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  return (uint)*(byte *)(param_1 + 9);
}



// --- FUN_00b4ed50 @ 00b4ed50 (92 bytes) ---

undefined4 FUN_00b4ed50(int param_1,int param_2)

{
  if (*(char *)(param_1 + 8) == '\0') {
    FUN_00b4ed00();
  }
  if (*(char *)(param_2 + 8) == '\0') {
    FUN_00b4ed00();
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_2 + 4) != 0) {
      return 1;
    }
  }
  else if (*(int *)(param_2 + 4) == 0) {
    return 1;
  }
  return 0;
}



// --- FUN_00b4edb0 @ 00b4edb0 (872 bytes) ---

uint FUN_00b4edb0(int param_1,int param_2,uint param_3,char *param_4)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  char cVar5;
  uint uVar6;
  undefined4 *****pppppuVar7;
  char *pcVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 ****local_34 [4];
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  local_10 = ExceptionList;
  cVar5 = *param_4;
  pcVar8 = param_4;
  while (cVar5 != '\0') {
    if (cVar5 == *param_4) {
      param_3 = param_3 + 1;
    }
    pcVar1 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    cVar5 = *pcVar1;
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ****)((uint)local_34[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_0080f5c0(param_3,0);
  local_8 = 0;
  local_1c = 0xfffffffe;
  local_18 = 1;
  while( true ) {
    uVar10 = 0;
    iVar11 = 0;
    local_11 = '\0';
    if (param_3 == 0) break;
    do {
      cVar5 = param_4[iVar11];
      if (cVar5 != '\0') {
        do {
          if (cVar5 == *param_4) break;
          cVar5 = param_4[iVar11 + 1];
          iVar11 = iVar11 + 1;
        } while (cVar5 != '\0');
      }
      if (local_24 < uVar10) {
        FUN_004dd294();
      }
      pppppuVar7 = (undefined4 *****)local_34[0];
      if (local_20 < 0x10) {
        pppppuVar7 = local_34;
      }
      if (*(char *)((int)pppppuVar7 + uVar10) == '\0') {
        iVar11 = iVar11 + local_18;
        if ((param_4[iVar11] == *param_4) || (param_4[iVar11] == '\0')) {
          uVar9 = (undefined1)local_18;
          if (0x7e < local_18) {
            uVar9 = 0x7f;
          }
          if (local_24 < uVar10) {
            FUN_004dd294();
          }
          pppppuVar7 = (undefined4 *****)local_34[0];
          if (local_20 < 0x10) {
            pppppuVar7 = local_34;
          }
          local_1c = uVar10;
        }
        else {
          if (*(char *)(param_1 + 8) == '\0') {
            piVar2 = *(int **)(param_1 + 4);
            if (piVar2 == (int *)0x0) {
LAB_00b4eedc:
              *(undefined4 *)(param_1 + 4) = 0;
            }
            else {
              if ((*(int *)piVar2[8] == 0) || (*(int *)piVar2[0xc] < 1)) {
                uVar6 = (**(code **)(*piVar2 + 0x10))();
              }
              else {
                uVar6 = (uint)**(byte **)piVar2[8];
              }
              if (uVar6 == 0xffffffff) goto LAB_00b4eedc;
              *(char *)(param_1 + 9) = (char)uVar6;
            }
            *(undefined1 *)(param_1 + 8) = 1;
          }
          if (*(char *)(param_2 + 8) == '\0') {
            piVar2 = *(int **)(param_2 + 4);
            if (piVar2 == (int *)0x0) {
LAB_00b4ef22:
              *(undefined4 *)(param_2 + 4) = 0;
            }
            else {
              if ((*(int *)piVar2[8] == 0) || (*(int *)piVar2[0xc] < 1)) {
                uVar6 = (**(code **)(*piVar2 + 0x10))();
              }
              else {
                uVar6 = (uint)**(byte **)piVar2[8];
              }
              if (uVar6 == 0xffffffff) goto LAB_00b4ef22;
              *(char *)(param_2 + 9) = (char)uVar6;
            }
            *(undefined1 *)(param_2 + 8) = 1;
          }
          piVar2 = *(int **)(param_1 + 4);
          if (piVar2 == (int *)0x0) {
            if (*(int *)(param_2 + 4) != 0) {
LAB_00b4ef46:
              if (*(char *)(param_1 + 8) == '\0') {
                if (piVar2 == (int *)0x0) {
LAB_00b4ef78:
                  *(undefined4 *)(param_1 + 4) = 0;
                }
                else {
                  if ((*(int *)piVar2[8] == 0) || (*(int *)piVar2[0xc] < 1)) {
                    uVar6 = (**(code **)(*piVar2 + 0x10))();
                  }
                  else {
                    uVar6 = (uint)**(byte **)piVar2[8];
                  }
                  if (uVar6 == 0xffffffff) goto LAB_00b4ef78;
                  *(char *)(param_1 + 9) = (char)uVar6;
                }
                *(undefined1 *)(param_1 + 8) = 1;
              }
              if (param_4[iVar11] == *(char *)(param_1 + 9)) {
                local_11 = '\x01';
                goto LAB_00b4efe6;
              }
            }
          }
          else if (*(int *)(param_2 + 4) == 0) goto LAB_00b4ef46;
          uVar9 = (undefined1)local_18;
          if (0x7e < local_18) {
            uVar9 = 0x7f;
          }
          if (local_24 < uVar10) {
            FUN_004dd294();
          }
          pppppuVar7 = (undefined4 *****)local_34[0];
          if (local_20 < 0x10) {
            pppppuVar7 = local_34;
          }
        }
        *(undefined1 *)((int)pppppuVar7 + uVar10) = uVar9;
      }
      else {
        if (local_24 < uVar10) {
          FUN_004dd294();
        }
        pppppuVar7 = (undefined4 *****)local_34[0];
        if (local_20 < 0x10) {
          pppppuVar7 = local_34;
        }
        iVar11 = iVar11 + *(char *)((int)pppppuVar7 + uVar10);
      }
LAB_00b4efe6:
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_3);
    if (local_11 == '\0') break;
    if (*(char *)(param_1 + 8) == '\0') {
      piVar2 = *(int **)(param_1 + 4);
      if (piVar2 == (int *)0x0) {
LAB_00b4f031:
        *(undefined4 *)(param_1 + 4) = 0;
      }
      else {
        if ((*(int *)piVar2[8] == 0) || (*(int *)piVar2[0xc] < 1)) {
          uVar10 = (**(code **)(*piVar2 + 0x10))();
        }
        else {
          uVar10 = (uint)**(byte **)piVar2[8];
        }
        if (uVar10 == 0xffffffff) goto LAB_00b4f031;
        *(char *)(param_1 + 9) = (char)uVar10;
      }
      *(undefined1 *)(param_1 + 8) = 1;
    }
    if (*(char *)(param_2 + 8) == '\0') {
      piVar2 = *(int **)(param_2 + 4);
      if (piVar2 == (int *)0x0) {
LAB_00b4f077:
        *(undefined4 *)(param_2 + 4) = 0;
      }
      else {
        if ((*(int *)piVar2[8] == 0) || (*(int *)piVar2[0xc] < 1)) {
          uVar10 = (**(code **)(*piVar2 + 0x10))();
        }
        else {
          uVar10 = (uint)**(byte **)piVar2[8];
        }
        if (uVar10 == 0xffffffff) goto LAB_00b4f077;
        *(char *)(param_2 + 9) = (char)uVar10;
      }
      *(undefined1 *)(param_2 + 8) = 1;
    }
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 == (int *)0x0) {
      if (*(int *)(param_2 + 4) == 0) break;
    }
    else if (*(int *)(param_2 + 4) != 0) break;
    local_18 = local_18 + 1;
    if (piVar2 == (int *)0x0) {
LAB_00b4f0de:
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined1 *)(param_1 + 8) = 1;
      local_1c = 0xffffffff;
    }
    else {
      if ((*(int *)piVar2[8] == 0) || (piVar3 = (int *)piVar2[0xc], *piVar3 < 1)) {
        uVar10 = (**(code **)(*piVar2 + 0x14))();
      }
      else {
        *piVar3 = *piVar3 + -1;
        pbVar4 = *(byte **)piVar2[8];
        *(byte **)piVar2[8] = pbVar4 + 1;
        uVar10 = (uint)*pbVar4;
      }
      if (uVar10 == 0xffffffff) goto LAB_00b4f0de;
      *(undefined1 *)(param_1 + 8) = 0;
      local_1c = 0xffffffff;
    }
  }
  if (local_20 < 0x10) {
    ExceptionList = local_10;
    return local_1c;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34[0]);
}



// --- FUN_00b4f120 @ 00b4f120 (175 bytes) ---

void __thiscall FUN_00b4f120(int param_1,uint param_2)

{
  rsize_t _DstSize;
  void *_Src;
  uint uVar1;
  void *_Dst;
  uint extraout_EDX;
  uint uVar2;
  int iVar3;
  
  uVar2 = param_2;
  if (0x3fffffff < param_2) {
    FUN_00538270();
    uVar2 = extraout_EDX;
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 2;
  }
  if (uVar1 < uVar2) {
    _Dst = (void *)FUN_005364a0(uVar2,0);
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 < *(uint *)(param_1 + 4)) {
      FUN_004dd294();
    }
    _Src = *(void **)(param_1 + 4);
    if (*(void **)(param_1 + 8) < _Src) {
      FUN_004dd294();
    }
    iVar3 = (int)(uVar2 - (int)_Src) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(int *)(param_1 + 4));
    }
    *(void **)(param_1 + 4) = _Dst;
    *(void **)(param_1 + 0xc) = (void *)((int)_Dst + param_2 * 4);
    *(void **)(param_1 + 8) = _Dst;
  }
  return;
}



// --- FUN_00b4f1e0 @ 00b4f1e0 (96 bytes) ---

undefined4 FUN_00b4f1e0(int *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f36b;
  local_10 = ExceptionList;
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x10);
    local_8 = 0;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_00b4ec40(0);
    }
    *param_1 = iVar1;
  }
  ExceptionList = local_10;
  return 4;
}



// --- FUN_00b4f240 @ 00b4f240 (267 bytes) ---

facet * FUN_00b4f240(int *param_1)

{
  facet *pfVar1;
  uint uVar2;
  int iVar3;
  facet *pfVar4;
  bad_cast local_28 [12];
  _Lockit local_1c [4];
  _Lockit local_18 [4];
  facet *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0f4d8;
  local_10 = ExceptionList;
  pfVar4 = (facet *)0x0;
  ExceptionList = &local_10;
  std::_Lockit::_Lockit(local_1c,0);
  pfVar1 = DAT_00d7cddc;
  local_8 = 0;
  local_14 = DAT_00d7cddc;
  if (DAT_00d7cde0 == 0) {
    std::_Lockit::_Lockit(local_18,0);
    if (DAT_00d7cde0 == 0) {
      DAT_00d7b6d8 = DAT_00d7b6d8 + 1;
      DAT_00d7cde0 = DAT_00d7b6d8;
    }
    FUN_00a31c5c();
  }
  uVar2 = DAT_00d7cde0;
  iVar3 = *param_1;
  if ((DAT_00d7cde0 < *(uint *)(iVar3 + 0xc)) &&
     (pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + DAT_00d7cde0 * 4), pfVar4 != (facet *)0x0))
  goto LAB_00b4f329;
  if (*(char *)(iVar3 + 0x14) == '\0') {
LAB_00b4f2d8:
    if (pfVar4 != (facet *)0x0) goto LAB_00b4f329;
  }
  else {
    iVar3 = FUN_00a31cc9();
    if (uVar2 < *(uint *)(iVar3 + 0xc)) {
      pfVar4 = *(facet **)(*(int *)(iVar3 + 8) + uVar2 * 4);
      goto LAB_00b4f2d8;
    }
  }
  pfVar4 = pfVar1;
  if (pfVar1 == (facet *)0x0) {
    iVar3 = FUN_00b4f1e0(&local_14);
    if (iVar3 == -1) {
      std::bad_cast::bad_cast(local_28,"bad cast");
      __CxxThrowException_8(local_28,&DAT_00d05db8);
    }
    pfVar4 = local_14;
    DAT_00d7cddc = local_14;
    FUN_0086c740();
    std::locale::facet::facet_Register(pfVar4);
  }
LAB_00b4f329:
  local_8 = 0xffffffff;
  FUN_00a31c5c();
  ExceptionList = local_10;
  return pfVar4;
}



// --- FUN_00b4f350 @ 00b4f350 (1259 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b4f7bc) */

uint FUN_00b4f350(undefined4 param_1,char *param_2,int param_3,int param_4,uint param_5,
                 undefined4 param_6)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  void *pvVar8;
  char ****ppppcVar9;
  size_t _MaxCount;
  char ****ppppcVar10;
  uint uVar11;
  undefined1 local_54 [4];
  char ***local_50 [4];
  int local_40;
  uint local_3c;
  char ***local_34 [4];
  uint local_24;
  uint local_20;
  uint local_1c;
  char *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33fb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar6 = (int *)FUN_0086fd30(param_6);
  FUN_0086f740(local_54);
  local_8 = 0;
  if (local_40 == 0) {
    local_11 = '\0';
  }
  else {
    local_11 = (**(code **)(*piVar6 + 8))();
  }
  local_18 = param_2;
  if (*(char *)(param_3 + 8) == '\0') {
    FUN_00b4ed00();
  }
  if (*(char *)(param_4 + 8) == '\0') {
    FUN_00b4ed00();
  }
  if (*(int *)(param_3 + 4) == 0) {
    if (*(int *)(param_4 + 4) != 0) {
LAB_00b4f3e2:
      if (*(char *)(param_3 + 8) == '\0') {
        FUN_00b4ed00();
      }
      if (*(char *)(param_3 + 9) == '+') {
        *param_2 = '+';
      }
      else {
        if (*(char *)(param_3 + 8) == '\0') {
          FUN_00b4ed00();
        }
        if (*(char *)(param_3 + 9) != '-') goto LAB_00b4f41d;
        *param_2 = '-';
      }
      local_18 = param_2 + 1;
      FUN_00b4ecb0();
    }
  }
  else if (*(int *)(param_4 + 4) == 0) goto LAB_00b4f3e2;
LAB_00b4f41d:
  param_5 = param_5 & 0xe00;
  if (param_5 == 0x400) {
    local_1c = 8;
  }
  else if (param_5 == 0x800) {
    local_1c = 0x10;
  }
  else {
    local_1c = -(uint)(param_5 != 0) & 10;
  }
  uVar11 = local_1c;
  bVar3 = 0;
  bVar4 = false;
  cVar5 = FUN_00b4ed50(param_3,param_4);
  if (cVar5 == '\0') {
LAB_00b4f508:
    if (uVar11 != 0) goto LAB_00b4f50c;
  }
  else {
    if (*(char *)(param_3 + 8) == '\0') {
      FUN_00b4ed00();
    }
    if (*(char *)(param_3 + 9) != '0') goto LAB_00b4f508;
    bVar3 = 1;
    FUN_00b4ecb0();
    cVar5 = FUN_00b4ed50(param_3,param_4);
    if (cVar5 != '\0') {
      if (*(char *)(param_3 + 8) == '\0') {
        FUN_00b4ed00();
      }
      if (*(char *)(param_3 + 9) != 'x') {
        if (*(char *)(param_3 + 8) == '\0') {
          FUN_00b4ed00();
        }
        if (*(char *)(param_3 + 9) != 'X') goto LAB_00b4f4ee;
      }
      if ((uVar11 == 0) || (uVar11 == 0x10)) {
        local_1c = 0x10;
        bVar3 = 0;
        FUN_00b4ecb0();
        _MaxCount = 0x16;
        goto LAB_00b4f525;
      }
    }
LAB_00b4f4ee:
    if (uVar11 == 0) {
      local_1c = 8;
      _MaxCount = 8;
      goto LAB_00b4f525;
    }
LAB_00b4f50c:
    if (uVar11 != 10) {
      _MaxCount = (-(uint)(uVar11 != 8) & 0xe) + 8;
      goto LAB_00b4f525;
    }
  }
  _MaxCount = 10;
LAB_00b4f525:
  local_20 = 0xf;
  local_24 = 1;
  local_34[0]._0_2_ = (ushort)bVar3;
  local_8 = CONCAT31(local_8._1_3_,1);
  uVar11 = 0;
LAB_00b4f543:
  if (*(char *)(param_3 + 8) == '\0') {
    piVar6 = *(int **)(param_3 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b4f578:
      *(undefined4 *)(param_3 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar7 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar7 = (uint)**(byte **)piVar6[8];
      }
      if (uVar7 == 0xffffffff) goto LAB_00b4f578;
      *(char *)(param_3 + 9) = (char)uVar7;
    }
    *(undefined1 *)(param_3 + 8) = 1;
  }
  if (*(char *)(param_4 + 8) == '\0') {
    piVar6 = *(int **)(param_4 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b4f5be:
      *(undefined4 *)(param_4 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar7 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar7 = (uint)**(byte **)piVar6[8];
      }
      if (uVar7 == 0xffffffff) goto LAB_00b4f5be;
      *(char *)(param_4 + 9) = (char)uVar7;
    }
    *(undefined1 *)(param_4 + 8) = 1;
  }
  piVar6 = *(int **)(param_3 + 4);
  if (piVar6 == (int *)0x0) {
    if (*(int *)(param_4 + 4) == 0) goto LAB_00b4f5d5;
  }
  else if (*(int *)(param_4 + 4) != 0) goto LAB_00b4f5d5;
  if (*(char *)(param_3 + 8) == '\0') {
    if (piVar6 == (int *)0x0) {
LAB_00b4f642:
      *(undefined4 *)(param_3 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar7 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar7 = (uint)**(byte **)piVar6[8];
      }
      if (uVar7 == 0xffffffff) goto LAB_00b4f642;
      *(char *)(param_3 + 9) = (char)uVar7;
    }
    *(undefined1 *)(param_3 + 8) = 1;
  }
  cVar5 = *(char *)(param_3 + 9);
  *local_18 = cVar5;
  pvVar8 = _memchr("0123456789abcdefABCDEF",(int)cVar5,_MaxCount);
  if (pvVar8 == (void *)0x0) {
    if (local_24 < uVar11) {
      FUN_004dd294();
    }
    ppppcVar10 = (char ****)local_34[0];
    if (local_20 < 0x10) {
      ppppcVar10 = local_34;
    }
    if ((*(char *)((int)ppppcVar10 + uVar11) == '\0') || (local_11 == '\0')) goto LAB_00b4f5d5;
    if (*(char *)(param_3 + 8) == '\0') {
      FUN_00b4ed00();
    }
    if (*(char *)(param_3 + 9) != local_11) goto LAB_00b4f5d5;
    FUN_0065b4a0(1,0);
    uVar11 = uVar11 + 1;
  }
  else {
    if (((bVar4) || (*local_18 != '0')) && (local_18 < param_2 + 0x1f)) {
      local_18 = local_18 + 1;
      bVar4 = true;
    }
    bVar3 = 1;
    if (local_24 < uVar11) {
      FUN_004dd294();
    }
    ppppcVar10 = (char ****)local_34[0];
    if (local_20 < 0x10) {
      ppppcVar10 = local_34;
    }
    if (*(char *)((int)ppppcVar10 + uVar11) != '\x7f') {
      if (local_24 < uVar11) {
        FUN_004dd294();
      }
      ppppcVar10 = (char ****)local_34[0];
      if (local_20 < 0x10) {
        ppppcVar10 = local_34;
      }
      *(char *)((int)ppppcVar10 + uVar11) = *(char *)((int)ppppcVar10 + uVar11) + '\x01';
    }
  }
  piVar6 = *(int **)(param_3 + 4);
  if (piVar6 == (int *)0x0) {
LAB_00b4f758:
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined1 *)(param_3 + 8) = 1;
  }
  else {
    if ((*(int *)piVar6[8] == 0) || (piVar1 = (int *)piVar6[0xc], *piVar1 < 1)) {
      uVar7 = (**(code **)(*piVar6 + 0x14))();
    }
    else {
      *piVar1 = *piVar1 + -1;
      pbVar2 = *(byte **)piVar6[8];
      *(byte **)piVar6[8] = pbVar2 + 1;
      uVar7 = (uint)*pbVar2;
    }
    if (uVar7 == 0xffffffff) goto LAB_00b4f758;
    *(undefined1 *)(param_3 + 8) = 0;
  }
  goto LAB_00b4f543;
LAB_00b4f5d5:
  if (uVar11 != 0) {
    if (local_24 < uVar11) {
      FUN_004dd294();
    }
    ppppcVar10 = (char ****)local_34[0];
    if (local_20 < 0x10) {
      ppppcVar10 = local_34;
    }
    if (*(char *)((int)ppppcVar10 + uVar11) < '\x01') {
      bVar3 = 0;
    }
    else {
      uVar11 = uVar11 + 1;
    }
  }
  ppppcVar10 = (char ****)local_50[0];
  if (local_3c < 0x10) {
    ppppcVar10 = local_50;
  }
  if (bVar3 != 0) {
    while ((uVar11 != 0 && (*(char *)ppppcVar10 != '\x7f'))) {
      uVar11 = uVar11 - 1;
      if (uVar11 != 0) {
        if (local_24 < uVar11) {
          FUN_004dd294();
        }
        ppppcVar9 = (char ****)local_34[0];
        if (local_20 < 0x10) {
          ppppcVar9 = local_34;
        }
        if (*(char *)ppppcVar10 != *(char *)((int)ppppcVar9 + uVar11)) goto LAB_00b4f7f7;
      }
      if (uVar11 == 0) {
        ppppcVar9 = (char ****)local_34[0];
        if (local_20 < 0x10) {
          ppppcVar9 = local_34;
        }
        if (*(char *)ppppcVar10 < *(char *)ppppcVar9) goto LAB_00b4f7f7;
      }
      if ('\0' < *(char *)((int)ppppcVar10 + 1)) {
        ppppcVar10 = (char ****)((int)ppppcVar10 + 1);
      }
    }
    param_2 = local_18;
    if (!bVar4) {
      *local_18 = '0';
      param_2 = local_18 + 1;
    }
  }
LAB_00b4f7f7:
  *param_2 = '\0';
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50[0]);
  }
  ExceptionList = local_10;
  return local_1c;
}



// --- FUN_00b4f850 @ 00b4f850 (3693 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b4fb34) */

int FUN_00b4f850(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  byte *pbVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  char *****pppppcVar8;
  lconv *plVar9;
  char *****pppppcVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  undefined1 local_5c [4];
  char ****local_58 [5];
  uint local_44;
  char ****local_3c [4];
  uint local_2c;
  uint local_28;
  int *local_24;
  int local_20;
  int local_1c;
  char *local_18;
  char local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33fd0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar6 = (int *)FUN_0086fd30(param_5);
  local_24 = piVar6;
  FUN_0086f740(local_5c);
  local_8 = 0;
  local_18 = param_2;
  local_11 = '\0';
  if (*(char *)(param_3 + 8) == '\0') {
    FUN_00b4ed00();
  }
  if (*(char *)(param_4 + 8) == '\0') {
    FUN_00b4ed00();
  }
  if (*(int *)(param_3 + 4) == 0) {
    if (*(int *)(param_4 + 4) != 0) {
LAB_00b4f8d2:
      if (*(char *)(param_3 + 8) == '\0') {
        FUN_00b4ed00();
      }
      if (*(char *)(param_3 + 9) == '+') {
        *param_2 = '+';
      }
      else {
        if (*(char *)(param_3 + 8) == '\0') {
          FUN_00b4ed00();
        }
        if (*(char *)(param_3 + 9) != '-') goto LAB_00b4f90d;
        *param_2 = '-';
      }
      local_18 = param_2 + 1;
      FUN_00b4ecb0();
    }
  }
  else if (*(int *)(param_4 + 4) == 0) goto LAB_00b4f8d2;
LAB_00b4f90d:
  local_1c = 0;
  local_20 = 0;
  bVar3 = false;
  pppppcVar10 = (char *****)local_58[0];
  if (local_44 < 0x10) {
    pppppcVar10 = local_58;
  }
  if (*(char *)pppppcVar10 == '\x7f') {
LAB_00b4fbc0:
    cVar4 = FUN_00b4ed50(param_3,param_4);
    if (cVar4 != '\0') {
      do {
        if (*(char *)(param_3 + 8) == '\0') {
          piVar6 = *(int **)(param_3 + 4);
          if (piVar6 == (int *)0x0) {
LAB_00b4fc06:
            *(undefined4 *)(param_3 + 4) = 0;
          }
          else {
            if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
              uVar11 = (**(code **)(*piVar6 + 0x10))();
            }
            else {
              uVar11 = (uint)**(byte **)piVar6[8];
            }
            if (uVar11 == 0xffffffff) goto LAB_00b4fc06;
            *(char *)(param_3 + 9) = (char)uVar11;
          }
          *(undefined1 *)(param_3 + 8) = 1;
        }
        if (*(char *)(param_3 + 9) < '0') goto LAB_00b4fb71;
        if (*(char *)(param_3 + 8) == '\0') {
          piVar6 = *(int **)(param_3 + 4);
          if (piVar6 == (int *)0x0) {
LAB_00b4fc50:
            *(undefined4 *)(param_3 + 4) = 0;
          }
          else {
            if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
              uVar11 = (**(code **)(*piVar6 + 0x10))();
            }
            else {
              uVar11 = (uint)**(byte **)piVar6[8];
            }
            if (uVar11 == 0xffffffff) goto LAB_00b4fc50;
            *(char *)(param_3 + 9) = (char)uVar11;
          }
          *(undefined1 *)(param_3 + 8) = 1;
        }
        iVar12 = local_1c;
        if ('9' < *(char *)(param_3 + 9)) goto LAB_00b4fb71;
        if (local_1c < 0x24) {
          if (*(char *)(param_3 + 8) == '\0') {
            FUN_00b4ed00();
          }
          if ((*(char *)(param_3 + 9) != '0') || (iVar12 != 0)) {
            if (*(char *)(param_3 + 8) == '\0') {
              FUN_00b4ed00();
            }
            *local_18 = *(char *)(param_3 + 9);
            local_18 = local_18 + 1;
            local_1c = iVar12 + 1;
          }
        }
        else {
          local_20 = local_20 + 1;
        }
        bVar3 = true;
        FUN_00b4ecb0();
        cVar4 = FUN_00b4ed50(param_3,param_4);
      } while (cVar4 != '\0');
LAB_00b4fb77:
      if (local_1c == 0) {
        *local_18 = '0';
        local_18 = local_18 + 1;
      }
    }
  }
  else {
    pppppcVar10 = (char *****)local_58[0];
    if (local_44 < 0x10) {
      pppppcVar10 = local_58;
    }
    if (*(char *)pppppcVar10 < '\x01') goto LAB_00b4fbc0;
    local_12 = (**(code **)(*piVar6 + 8))();
    local_28 = 0xf;
    local_2c = 1;
    local_3c[0] = (char ****)((uint)local_3c[0] & 0xffff0000);
    local_8 = CONCAT31(local_8._1_3_,1);
    uVar11 = 0;
    cVar4 = FUN_00b4ed50(param_3,param_4);
    pcVar13 = local_18;
    if (cVar4 != '\0') {
      do {
        if (*(char *)(param_3 + 8) == '\0') {
          piVar6 = *(int **)(param_3 + 4);
          if (piVar6 == (int *)0x0) {
LAB_00b4f9ba:
            *(undefined4 *)(param_3 + 4) = 0;
          }
          else {
            if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
              uVar7 = (**(code **)(*piVar6 + 0x10))();
            }
            else {
              uVar7 = (uint)**(byte **)piVar6[8];
            }
            if (uVar7 == 0xffffffff) goto LAB_00b4f9ba;
            *(char *)(param_3 + 9) = (char)uVar7;
          }
          *(undefined1 *)(param_3 + 8) = 1;
        }
        if (*(char *)(param_3 + 9) < '0') {
LAB_00b4fa63:
          if (local_2c < uVar11) {
            FUN_004dd294();
          }
          pppppcVar10 = (char *****)local_3c[0];
          if (local_28 < 0x10) {
            pppppcVar10 = local_3c;
          }
          if ((*(char *)((int)pppppcVar10 + uVar11) == '\0') || (local_12 == '\0')) break;
          if (*(char *)(param_3 + 8) == '\0') {
            FUN_00b4ed00();
          }
          if (*(char *)(param_3 + 9) != local_12) break;
          FUN_0065b4a0(1,0);
          uVar11 = uVar11 + 1;
        }
        else {
          if (*(char *)(param_3 + 8) == '\0') {
            FUN_00b4ed00();
          }
          if ('9' < *(char *)(param_3 + 9)) goto LAB_00b4fa63;
          bVar3 = true;
          if (local_1c < 0x24) {
            if (*(char *)(param_3 + 8) == '\0') {
              FUN_00b4ed00();
            }
            if ((*(char *)(param_3 + 9) != '0') || (local_1c != 0)) {
              if (*(char *)(param_3 + 8) == '\0') {
                FUN_00b4ed00();
              }
              *pcVar13 = *(char *)(param_3 + 9);
              pcVar13 = pcVar13 + 1;
              local_1c = local_1c + 1;
              local_18 = pcVar13;
            }
          }
          else {
            local_20 = local_20 + 1;
          }
          if (local_2c < uVar11) {
            FUN_004dd294();
          }
          pppppcVar10 = (char *****)local_3c[0];
          if (local_28 < 0x10) {
            pppppcVar10 = local_3c;
          }
          if (*(char *)((int)pppppcVar10 + uVar11) != '\x7f') {
            if (local_2c < uVar11) {
              FUN_004dd294();
            }
            pppppcVar10 = (char *****)local_3c[0];
            if (local_28 < 0x10) {
              pppppcVar10 = local_3c;
            }
            *(char *)((int)pppppcVar10 + uVar11) = *(char *)((int)pppppcVar10 + uVar11) + '\x01';
          }
        }
        FUN_00b4ecb0();
        cVar4 = FUN_00b4ed50(param_3,param_4);
      } while (cVar4 != '\0');
      if (uVar11 != 0) {
        if (local_2c < uVar11) {
          FUN_004dd294();
        }
        pppppcVar10 = (char *****)local_3c[0];
        if (local_28 < 0x10) {
          pppppcVar10 = local_3c;
        }
        if (*(char *)((int)pppppcVar10 + uVar11) < '\x01') {
          local_11 = '\x01';
        }
        else {
          uVar11 = uVar11 + 1;
        }
      }
    }
    pppppcVar10 = (char *****)local_58[0];
    if (local_44 < 0x10) {
      pppppcVar10 = local_58;
    }
    if (local_11 == '\0') {
      while( true ) {
        if ((uVar11 == 0) || (*(char *)pppppcVar10 == '\x7f')) goto LAB_00b4fb5b;
        uVar11 = uVar11 - 1;
        if (uVar11 != 0) break;
LAB_00b4fb2b:
        if (uVar11 == 0) {
          pppppcVar8 = (char *****)local_3c[0];
          if (local_28 < 0x10) {
            pppppcVar8 = local_3c;
          }
          if (*(char *)pppppcVar10 < *(char *)pppppcVar8) goto LAB_00b4fb57;
        }
        if ('\0' < *(char *)((int)pppppcVar10 + 1)) {
          pppppcVar10 = (char *****)((int)pppppcVar10 + 1);
        }
      }
      if (local_2c < uVar11) {
        FUN_004dd294();
      }
      pppppcVar8 = (char *****)local_3c[0];
      if (local_28 < 0x10) {
        pppppcVar8 = local_3c;
      }
      if (*(char *)pppppcVar10 == *(char *)((int)pppppcVar8 + uVar11)) goto LAB_00b4fb2b;
LAB_00b4fb57:
      local_11 = '\x01';
    }
LAB_00b4fb5b:
    local_8 = local_8 & 0xffffff00;
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
LAB_00b4fb71:
    if (bVar3) goto LAB_00b4fb77;
  }
  if (*(char *)(param_3 + 8) == '\0') {
    piVar6 = *(int **)(param_3 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b4fce1:
      *(undefined4 *)(param_3 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b4fce1;
      *(char *)(param_3 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_3 + 8) = 1;
  }
  if (*(char *)(param_4 + 8) == '\0') {
    piVar6 = *(int **)(param_4 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b4fd27:
      *(undefined4 *)(param_4 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b4fd27;
      *(char *)(param_4 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_4 + 8) = 1;
  }
  piVar6 = *(int **)(param_3 + 4);
  if (piVar6 == (int *)0x0) {
    if (*(int *)(param_4 + 4) != 0) {
LAB_00b4fd53:
      if (*(char *)(param_3 + 8) == '\0') {
        if (piVar6 == (int *)0x0) {
LAB_00b4fd85:
          *(undefined4 *)(param_3 + 4) = 0;
        }
        else {
          if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
            uVar11 = (**(code **)(*piVar6 + 0x10))();
          }
          else {
            uVar11 = (uint)**(byte **)piVar6[8];
          }
          if (uVar11 == 0xffffffff) goto LAB_00b4fd85;
          *(char *)(param_3 + 9) = (char)uVar11;
        }
        *(undefined1 *)(param_3 + 8) = 1;
      }
      cVar4 = *(char *)(param_3 + 9);
      cVar5 = (**(code **)(*local_24 + 4))();
      if (cVar4 == cVar5) {
        plVar9 = _localeconv();
        *local_18 = *plVar9->decimal_point;
        piVar6 = *(int **)(param_3 + 4);
        local_18 = local_18 + 1;
        if (piVar6 != (int *)0x0) {
          if ((*(int *)piVar6[8] == 0) || (piVar1 = (int *)piVar6[0xc], *piVar1 < 1)) {
            uVar11 = (**(code **)(*piVar6 + 0x14))();
          }
          else {
            *piVar1 = *piVar1 + -1;
            pbVar2 = *(byte **)piVar6[8];
            *(byte **)piVar6[8] = pbVar2 + 1;
            uVar11 = (uint)*pbVar2;
          }
          if (uVar11 != 0xffffffff) {
            *(undefined1 *)(param_3 + 8) = 0;
            goto LAB_00b4fdfd;
          }
        }
        *(undefined4 *)(param_3 + 4) = 0;
        *(undefined1 *)(param_3 + 8) = 1;
      }
    }
  }
  else if (*(int *)(param_4 + 4) == 0) goto LAB_00b4fd53;
LAB_00b4fdfd:
  iVar12 = local_1c;
  if (local_1c == 0) {
LAB_00b4fe10:
    if (*(char *)(param_3 + 8) == '\0') {
      piVar6 = *(int **)(param_3 + 4);
      if (piVar6 == (int *)0x0) {
LAB_00b4fe43:
        *(undefined4 *)(param_3 + 4) = 0;
      }
      else {
        if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
          uVar11 = (**(code **)(*piVar6 + 0x10))();
        }
        else {
          uVar11 = (uint)**(byte **)piVar6[8];
        }
        if (uVar11 == 0xffffffff) goto LAB_00b4fe43;
        *(char *)(param_3 + 9) = (char)uVar11;
      }
      *(undefined1 *)(param_3 + 8) = 1;
    }
    if (*(char *)(param_4 + 8) == '\0') {
      piVar6 = *(int **)(param_4 + 4);
      if (piVar6 == (int *)0x0) {
LAB_00b4fe83:
        *(undefined4 *)(param_4 + 4) = 0;
      }
      else {
        if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
          uVar11 = (**(code **)(*piVar6 + 0x10))();
        }
        else {
          uVar11 = (uint)**(byte **)piVar6[8];
        }
        if (uVar11 == 0xffffffff) goto LAB_00b4fe83;
        *(char *)(param_4 + 9) = (char)uVar11;
      }
      *(undefined1 *)(param_4 + 8) = 1;
    }
    piVar6 = *(int **)(param_3 + 4);
    if (piVar6 == (int *)0x0) {
      if (*(int *)(param_4 + 4) == 0) goto LAB_00b4fe99;
    }
    else if (*(int *)(param_4 + 4) != 0) goto LAB_00b4fe99;
    if (*(char *)(param_3 + 8) == '\0') {
      if (piVar6 == (int *)0x0) {
LAB_00b4ff1a:
        *(undefined4 *)(param_3 + 4) = 0;
      }
      else {
        if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
          uVar11 = (**(code **)(*piVar6 + 0x10))();
        }
        else {
          uVar11 = (uint)**(byte **)piVar6[8];
        }
        if (uVar11 == 0xffffffff) goto LAB_00b4ff1a;
        *(char *)(param_3 + 9) = (char)uVar11;
      }
      *(undefined1 *)(param_3 + 8) = 1;
    }
    if (*(char *)(param_3 + 9) != '0') goto LAB_00b4fe99;
    piVar6 = *(int **)(param_3 + 4);
    local_20 = local_20 + -1;
    bVar3 = true;
    if (piVar6 == (int *)0x0) {
LAB_00b4ff6f:
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined1 *)(param_3 + 8) = 1;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (piVar1 = (int *)piVar6[0xc], *piVar1 < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x14))();
      }
      else {
        *piVar1 = *piVar1 + -1;
        pbVar2 = *(byte **)piVar6[8];
        *(byte **)piVar6[8] = pbVar2 + 1;
        uVar11 = (uint)*pbVar2;
      }
      if (uVar11 == 0xffffffff) goto LAB_00b4ff6f;
      *(undefined1 *)(param_3 + 8) = 0;
    }
    goto LAB_00b4fe10;
  }
LAB_00b4feb0:
  if (*(char *)(param_3 + 8) == '\0') {
    piVar6 = *(int **)(param_3 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b4ff8c:
      *(undefined4 *)(param_3 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b4ff8c;
      *(char *)(param_3 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_3 + 8) = 1;
  }
  if (*(char *)(param_4 + 8) == '\0') {
    piVar6 = *(int **)(param_4 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b4ffcc:
      *(undefined4 *)(param_4 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b4ffcc;
      *(char *)(param_4 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_4 + 8) = 1;
  }
  piVar6 = *(int **)(param_3 + 4);
  if (piVar6 == (int *)0x0) {
    if (*(int *)(param_4 + 4) == 0) goto LAB_00b4ffe2;
  }
  else if (*(int *)(param_4 + 4) != 0) goto LAB_00b4ffe2;
  if (*(char *)(param_3 + 8) == '\0') {
    if (piVar6 == (int *)0x0) {
LAB_00b50056:
      *(undefined4 *)(param_3 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b50056;
      *(char *)(param_3 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_3 + 8) = 1;
  }
  if (*(char *)(param_3 + 9) < '0') goto LAB_00b4ffe2;
  if (*(char *)(param_3 + 8) == '\0') {
    piVar6 = *(int **)(param_3 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b5009a:
      *(undefined4 *)(param_3 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b5009a;
      *(char *)(param_3 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_3 + 8) = 1;
  }
  if ('9' < *(char *)(param_3 + 9)) goto LAB_00b4ffe2;
  if (iVar12 < 0x24) {
    if (*(char *)(param_3 + 8) == '\0') {
      piVar6 = *(int **)(param_3 + 4);
      if (piVar6 == (int *)0x0) {
LAB_00b500e3:
        *(undefined4 *)(param_3 + 4) = 0;
      }
      else {
        if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
          uVar11 = (**(code **)(*piVar6 + 0x10))();
        }
        else {
          uVar11 = (uint)**(byte **)piVar6[8];
        }
        if (uVar11 == 0xffffffff) goto LAB_00b500e3;
        *(char *)(param_3 + 9) = (char)uVar11;
      }
      *(undefined1 *)(param_3 + 8) = 1;
    }
    *local_18 = *(char *)(param_3 + 9);
    local_18 = local_18 + 1;
    iVar12 = iVar12 + 1;
  }
  piVar6 = *(int **)(param_3 + 4);
  bVar3 = true;
  if (piVar6 == (int *)0x0) {
LAB_00b5013b:
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined1 *)(param_3 + 8) = 1;
  }
  else {
    if ((*(int *)piVar6[8] == 0) || (piVar1 = (int *)piVar6[0xc], *piVar1 < 1)) {
      uVar11 = (**(code **)(*piVar6 + 0x14))();
    }
    else {
      *piVar1 = *piVar1 + -1;
      pbVar2 = *(byte **)piVar6[8];
      *(byte **)piVar6[8] = pbVar2 + 1;
      uVar11 = (uint)*pbVar2;
    }
    if (uVar11 == 0xffffffff) goto LAB_00b5013b;
    *(undefined1 *)(param_3 + 8) = 0;
  }
  goto LAB_00b4feb0;
LAB_00b4fe99:
  if (local_20 < 0) {
    *local_18 = '0';
    local_18 = local_18 + 1;
    local_20 = local_20 + 1;
  }
  goto LAB_00b4feb0;
LAB_00b4ffe2:
  pcVar13 = local_18;
  if (!bVar3) goto LAB_00b50686;
  if (*(char *)(param_3 + 8) == '\0') {
    piVar6 = *(int **)(param_3 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b50158:
      *(undefined4 *)(param_3 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b50158;
      *(char *)(param_3 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_3 + 8) = 1;
  }
  if (*(char *)(param_4 + 8) == '\0') {
    piVar6 = *(int **)(param_4 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b50198:
      *(undefined4 *)(param_4 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b50198;
      *(char *)(param_4 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_4 + 8) = 1;
  }
  piVar6 = *(int **)(param_3 + 4);
  pcVar13 = local_18;
  if (piVar6 == (int *)0x0) {
    if (*(int *)(param_4 + 4) == 0) goto LAB_00b50686;
  }
  else if (*(int *)(param_4 + 4) != 0) goto LAB_00b50686;
  if (*(char *)(param_3 + 8) == '\0') {
    if (piVar6 == (int *)0x0) {
LAB_00b501f5:
      *(undefined4 *)(param_3 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b501f5;
      *(char *)(param_3 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_3 + 8) = 1;
  }
  if (*(char *)(param_3 + 9) != 'e') {
    if (*(char *)(param_3 + 8) == '\0') {
      piVar6 = *(int **)(param_3 + 4);
      if (piVar6 == (int *)0x0) {
LAB_00b50235:
        *(undefined4 *)(param_3 + 4) = 0;
      }
      else {
        if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
          uVar11 = (**(code **)(*piVar6 + 0x10))();
        }
        else {
          uVar11 = (uint)**(byte **)piVar6[8];
        }
        if (uVar11 == 0xffffffff) goto LAB_00b50235;
        *(char *)(param_3 + 9) = (char)uVar11;
      }
      *(undefined1 *)(param_3 + 8) = 1;
    }
    pcVar13 = local_18;
    if (*(char *)(param_3 + 9) != 'E') {
LAB_00b50686:
      local_18 = pcVar13;
      if ((local_11 == '\0') && (bVar3)) {
        param_2 = local_18;
      }
      *param_2 = '\0';
      if (local_44 < 0x10) {
        ExceptionList = local_10;
        return local_20;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58[0]);
    }
  }
  *local_18 = 'e';
  piVar6 = *(int **)(param_3 + 4);
  local_18 = local_18 + 1;
  if (piVar6 == (int *)0x0) {
LAB_00b50291:
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined1 *)(param_3 + 8) = 1;
  }
  else {
    if ((*(int *)piVar6[8] == 0) || (piVar1 = (int *)piVar6[0xc], *piVar1 < 1)) {
      uVar11 = (**(code **)(*piVar6 + 0x14))();
    }
    else {
      *piVar1 = *piVar1 + -1;
      pbVar2 = *(byte **)piVar6[8];
      *(byte **)piVar6[8] = pbVar2 + 1;
      uVar11 = (uint)*pbVar2;
    }
    if (uVar11 == 0xffffffff) goto LAB_00b50291;
    *(undefined1 *)(param_3 + 8) = 0;
  }
  bVar3 = false;
  local_1c = 0;
  if (*(char *)(param_3 + 8) == '\0') {
    piVar6 = *(int **)(param_3 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b502d5:
      *(undefined4 *)(param_3 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b502d5;
      *(char *)(param_3 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_3 + 8) = 1;
  }
  if (*(char *)(param_4 + 8) == '\0') {
    piVar6 = *(int **)(param_4 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b50312:
      *(undefined4 *)(param_4 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b50312;
      *(char *)(param_4 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_4 + 8) = 1;
  }
  piVar6 = *(int **)(param_3 + 4);
  if (piVar6 == (int *)0x0) {
    if (*(int *)(param_4 + 4) == 0) goto LAB_00b50450;
  }
  else if (*(int *)(param_4 + 4) != 0) goto LAB_00b50450;
  if (*(char *)(param_3 + 8) == '\0') {
    if (piVar6 == (int *)0x0) {
LAB_00b50369:
      *(undefined4 *)(param_3 + 4) = 0;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x10))();
      }
      else {
        uVar11 = (uint)**(byte **)piVar6[8];
      }
      if (uVar11 == 0xffffffff) goto LAB_00b50369;
      *(char *)(param_3 + 9) = (char)uVar11;
    }
    *(undefined1 *)(param_3 + 8) = 1;
  }
  if (*(char *)(param_3 + 9) == '+') {
    *local_18 = '+';
    piVar6 = *(int **)(param_3 + 4);
    local_18 = local_18 + 1;
    if (piVar6 == (int *)0x0) goto LAB_00b50443;
    if (*(int *)piVar6[8] == 0) goto LAB_00b5042e;
    piVar1 = (int *)piVar6[0xc];
    if (*piVar1 < 1) goto LAB_00b5042e;
    *piVar1 = *piVar1 + -1;
    pbVar2 = *(byte **)piVar6[8];
    *(byte **)piVar6[8] = pbVar2 + 1;
    uVar11 = (uint)*pbVar2;
    goto LAB_00b50438;
  }
  if (*(char *)(param_3 + 8) != '\0') goto LAB_00b503f5;
  piVar6 = *(int **)(param_3 + 4);
  if (piVar6 == (int *)0x0) {
LAB_00b503ee:
    *(undefined4 *)(param_3 + 4) = 0;
  }
  else {
    if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
      uVar11 = (**(code **)(*piVar6 + 0x10))();
    }
    else {
      uVar11 = (uint)**(byte **)piVar6[8];
    }
    if (uVar11 == 0xffffffff) goto LAB_00b503ee;
    *(char *)(param_3 + 9) = (char)uVar11;
  }
  *(undefined1 *)(param_3 + 8) = 1;
LAB_00b503f5:
  if (*(char *)(param_3 + 9) != '-') goto LAB_00b50450;
  *local_18 = '-';
  local_18 = local_18 + 1;
  do {
    piVar6 = *(int **)(param_3 + 4);
    if (piVar6 == (int *)0x0) {
LAB_00b50443:
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined1 *)(param_3 + 8) = 1;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (piVar1 = (int *)piVar6[0xc], *piVar1 < 1)) {
LAB_00b5042e:
        uVar11 = (**(code **)(*piVar6 + 0x14))();
      }
      else {
        *piVar1 = *piVar1 + -1;
        pbVar2 = *(byte **)piVar6[8];
        *(byte **)piVar6[8] = pbVar2 + 1;
        uVar11 = (uint)*pbVar2;
      }
LAB_00b50438:
      if (uVar11 == 0xffffffff) goto LAB_00b50443;
      *(undefined1 *)(param_3 + 8) = 0;
    }
LAB_00b50450:
    if (*(char *)(param_3 + 8) == '\0') {
      piVar6 = *(int **)(param_3 + 4);
      if (piVar6 == (int *)0x0) {
LAB_00b50486:
        *(undefined4 *)(param_3 + 4) = 0;
      }
      else {
        if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
          uVar11 = (**(code **)(*piVar6 + 0x10))();
        }
        else {
          uVar11 = (uint)**(byte **)piVar6[8];
        }
        if (uVar11 == 0xffffffff) goto LAB_00b50486;
        *(char *)(param_3 + 9) = (char)uVar11;
      }
      *(undefined1 *)(param_3 + 8) = 1;
    }
    if (*(char *)(param_4 + 8) == '\0') {
      piVar6 = *(int **)(param_4 + 4);
      if (piVar6 == (int *)0x0) {
LAB_00b504c3:
        *(undefined4 *)(param_4 + 4) = 0;
      }
      else {
        if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
          uVar11 = (**(code **)(*piVar6 + 0x10))();
        }
        else {
          uVar11 = (uint)**(byte **)piVar6[8];
        }
        if (uVar11 == 0xffffffff) goto LAB_00b504c3;
        *(char *)(param_4 + 9) = (char)uVar11;
      }
      *(undefined1 *)(param_4 + 8) = 1;
    }
    piVar6 = *(int **)(param_3 + 4);
    if (piVar6 == (int *)0x0) {
      iVar12 = *(int *)(param_4 + 4);
    }
    else {
      iVar12 = *(int *)(param_4 + 4);
    }
    if (iVar12 != 0) break;
    if (*(char *)(param_3 + 8) == '\0') {
      if (piVar6 == (int *)0x0) {
LAB_00b5055e:
        *(undefined4 *)(param_3 + 4) = 0;
      }
      else {
        if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
          uVar11 = (**(code **)(*piVar6 + 0x10))();
        }
        else {
          uVar11 = (uint)**(byte **)piVar6[8];
        }
        if (uVar11 == 0xffffffff) goto LAB_00b5055e;
        *(char *)(param_3 + 9) = (char)uVar11;
      }
      *(undefined1 *)(param_3 + 8) = 1;
    }
    if (*(char *)(param_3 + 9) != '0') break;
    bVar3 = true;
  } while( true );
  if (bVar3) {
    *local_18 = '0';
    local_18 = local_18 + 1;
  }
  cVar4 = FUN_00b4ed50(param_3,param_4);
  pcVar13 = local_18;
  while (cVar4 != '\0') {
    if (*(char *)(param_3 + 8) == '\0') {
      piVar6 = *(int **)(param_3 + 4);
      if (piVar6 == (int *)0x0) {
LAB_00b50589:
        *(undefined4 *)(param_3 + 4) = 0;
      }
      else {
        if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
          uVar11 = (**(code **)(*piVar6 + 0x10))();
        }
        else {
          uVar11 = (uint)**(byte **)piVar6[8];
        }
        if (uVar11 == 0xffffffff) goto LAB_00b50589;
        *(char *)(param_3 + 9) = (char)uVar11;
      }
      *(undefined1 *)(param_3 + 8) = 1;
    }
    if (*(char *)(param_3 + 9) < '0') break;
    if (*(char *)(param_3 + 8) == '\0') {
      piVar6 = *(int **)(param_3 + 4);
      if (piVar6 == (int *)0x0) {
LAB_00b505cd:
        *(undefined4 *)(param_3 + 4) = 0;
      }
      else {
        if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
          uVar11 = (**(code **)(*piVar6 + 0x10))();
        }
        else {
          uVar11 = (uint)**(byte **)piVar6[8];
        }
        if (uVar11 == 0xffffffff) goto LAB_00b505cd;
        *(char *)(param_3 + 9) = (char)uVar11;
      }
      *(undefined1 *)(param_3 + 8) = 1;
    }
    if ('9' < *(char *)(param_3 + 9)) break;
    if (local_1c < 8) {
      if (*(char *)(param_3 + 8) == '\0') {
        piVar6 = *(int **)(param_3 + 4);
        if (piVar6 == (int *)0x0) {
LAB_00b50617:
          *(undefined4 *)(param_3 + 4) = 0;
        }
        else {
          if ((*(int *)piVar6[8] == 0) || (*(int *)piVar6[0xc] < 1)) {
            uVar11 = (**(code **)(*piVar6 + 0x10))();
          }
          else {
            uVar11 = (uint)**(byte **)piVar6[8];
          }
          if (uVar11 == 0xffffffff) goto LAB_00b50617;
          *(char *)(param_3 + 9) = (char)uVar11;
        }
        *(undefined1 *)(param_3 + 8) = 1;
      }
      *pcVar13 = *(char *)(param_3 + 9);
      pcVar13 = pcVar13 + 1;
      local_1c = local_1c + 1;
    }
    piVar6 = *(int **)(param_3 + 4);
    bVar3 = true;
    if (piVar6 == (int *)0x0) {
LAB_00b50667:
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined1 *)(param_3 + 8) = 1;
    }
    else {
      if ((*(int *)piVar6[8] == 0) || (piVar1 = (int *)piVar6[0xc], *piVar1 < 1)) {
        uVar11 = (**(code **)(*piVar6 + 0x14))();
      }
      else {
        *piVar1 = *piVar1 + -1;
        pbVar2 = *(byte **)piVar6[8];
        *(byte **)piVar6[8] = pbVar2 + 1;
        uVar11 = (uint)*pbVar2;
      }
      if (uVar11 == 0xffffffff) goto LAB_00b50667;
      *(undefined1 *)(param_3 + 8) = 0;
    }
    cVar4 = FUN_00b4ed50(param_3,param_4);
  }
  goto LAB_00b50686;
}



// --- FUN_00b506d0 @ 00b506d0 (285 bytes) ---

int * __thiscall FUN_00b506d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 local_2c;
  int *local_28;
  char local_24;
  undefined1 local_20 [4];
  uint local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33ff0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb4;
  local_1c = 0;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_009bda80(param_1,0);
  local_8 = 0;
  if (local_24 != '\0') {
    uVar2 = FUN_0086c840(local_20);
    local_8._0_1_ = 1;
    piVar3 = (int *)FUN_00b4f240(uVar2);
    FUN_0086c7c0();
    iVar1 = *(int *)(*(int *)(*param_1 + 4) + 0x28 + (int)param_1);
    local_38 = CONCAT31(local_38._1_3_,iVar1 == 0);
    local_2c = CONCAT31(local_2c._1_3_,1);
    local_8 = CONCAT31(local_8._1_3_,2);
    (**(code **)(*piVar3 + 0x1c))
              (local_40,0,iVar1,local_38,0,0,local_2c,*(int *)(*param_1 + 4) + (int)param_1,
               &local_1c,param_2);
  }
  local_8 = 0;
  if (local_1c != 0) {
    uVar4 = *(uint *)((int)param_1 + *(int *)(*param_1 + 4) + 8) | local_1c;
    if (*(int *)((int)param_1 + *(int *)(*param_1 + 4) + 0x28) == 0) {
      uVar4 = uVar4 | 4;
    }
    FUN_0086f100(uVar4,0);
  }
  local_8 = 0xffffffff;
  if (*(int *)(*(int *)(*local_28 + 4) + 0x28 + (int)local_28) != 0) {
    FUN_00a32055();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00b507ed @ 00b507ed (59 bytes) ---

undefined * Catch_All_00b507ed(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  iVar2 = *(int *)(*piVar1 + 4);
  uVar5 = *(uint *)((int)piVar1 + iVar2 + 8) & 0x17 | 4;
  *(uint *)((int)piVar1 + iVar2 + 8) = uVar5;
  if ((*(uint *)((int)piVar1 + iVar2 + 0xc) & uVar5) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    return &DAT_00b5081e;
  }
  __CxxThrowException_8(0,0);
  pcVar3 = (code *)swi(3);
  puVar4 = (undefined *)(*pcVar3)();
  return puVar4;
}



// --- FUN_00b50830 @ 00b50830 (212 bytes) ---

int * __thiscall FUN_00b50830(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34027;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_4 != 0) {
    ExceptionList = &local_10;
    *param_1 = (int)&DAT_00cc3260;
    param_1[0x14] = (int)std::basic_ios<char,struct_std::char_traits<char>_>::vftable;
    local_8 = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) =
       std::basic_istream<char,struct_std::char_traits<char>_>::vftable;
  param_1[1] = 0;
  iVar1 = *(int *)(*param_1 + 4);
  FUN_0086f220();
  *(int **)((int)param_1 + iVar1 + 0x28) = param_1 + 2;
  *(undefined4 *)((int)param_1 + iVar1 + 0x2c) = 0;
  uVar2 = FUN_0086fa60(0x20);
  *(undefined1 *)((int)param_1 + iVar1 + 0x30) = uVar2;
  if (*(int *)((int)param_1 + iVar1 + 0x28) == 0) {
    FUN_0086f100(*(uint *)((int)param_1 + iVar1 + 8) | 4,0);
  }
  *(undefined4 *)((int)param_1 + iVar1 + 4) = 0;
  local_8 = 2;
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_FUN_00cc3214;
  FUN_00b4eb50(param_2,param_3 | 1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b50910 @ 00b50910 (578 bytes) ---

void __thiscall
FUN_00b50910(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,char param_8,int param_9,uint *param_10,
            undefined4 param_11)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 ***pppuVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined4 local_50;
  uint local_3c;
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_9;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34068;
  local_10 = ExceptionList;
  local_14 = 0xffffffff;
  if ((*(uint *)(param_9 + 0x10) & 0x4000) == 0) {
    param_9 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_0086c840(local_18);
    local_8 = 4;
    uVar2 = FUN_00b4f350(param_1,local_58,&param_3,&param_6,*(undefined4 *)(iVar1 + 0x10),uVar2,
                         &param_9);
    uVar4 = __Stoulx(local_58,&local_1c,uVar2);
    local_8 = 0xffffffff;
    FUN_0086c7c0();
    if (((local_1c != local_58) && (param_9 == 0)) && (uVar4 < 2)) {
      local_14 = uVar4;
    }
  }
  else {
    ExceptionList = &local_10;
    uVar2 = FUN_0086c840(&local_14);
    local_8 = 0;
    FUN_0086fd30(uVar2);
    FUN_0086c7c0();
    local_20 = 0xf;
    local_24 = 1;
    local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffff0000);
    local_8 = 1;
    uVar2 = FUN_0086f700(local_54);
    local_8._0_1_ = 2;
    FUN_00404100(uVar2,0,0xffffffff);
    local_8._0_1_ = 1;
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
    FUN_0065b4a0(1,0);
    uVar2 = FUN_0086f720(local_54);
    local_8._0_1_ = 3;
    FUN_00404100(uVar2,0,0xffffffff);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
    pppuVar3 = (undefined4 ***)local_34[0];
    if (local_20 < 0x10) {
      pppuVar3 = local_34;
    }
    local_14 = FUN_00b4edb0(&param_3,&param_6,2,pppuVar3);
    local_8 = 0xffffffff;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
  }
  piVar6 = param_4;
  if ((char)param_5 == '\0') {
    if (param_4 == (int *)0x0) {
LAB_00b50ad8:
      piVar6 = (int *)0x0;
    }
    else {
      if ((*(int *)param_4[8] == 0) || (*(int *)param_4[0xc] < 1)) {
        uVar4 = (**(code **)(*param_4 + 0x10))();
      }
      else {
        uVar4 = (uint)**(byte **)param_4[8];
      }
      if (uVar4 == 0xffffffff) goto LAB_00b50ad8;
      param_5 = (uint)CONCAT21(param_5._2_2_,(char)uVar4) << 8;
    }
    param_5 = CONCAT31(param_5._1_3_,1);
  }
  piVar5 = param_7;
  if (param_8 == '\0') {
    if (param_7 != (int *)0x0) {
      if ((*(int *)param_7[8] == 0) || (*(int *)param_7[0xc] < 1)) {
        uVar4 = (**(code **)(*param_7 + 0x10))();
      }
      else {
        uVar4 = (uint)**(byte **)param_7[8];
      }
      if (uVar4 != 0xffffffff) goto LAB_00b50b12;
    }
    piVar5 = (int *)0x0;
  }
LAB_00b50b12:
  if (piVar6 == (int *)0x0) {
    if (piVar5 != (int *)0x0) goto LAB_00b50b26;
  }
  else if (piVar5 == (int *)0x0) goto LAB_00b50b26;
  *param_10 = *param_10 | 1;
LAB_00b50b26:
  if ((int)local_14 < 0) {
    *param_10 = *param_10 | 2;
  }
  else {
    *(bool *)param_11 = local_14 != 0;
  }
  *param_2 = param_3;
  param_2[1] = piVar6;
  param_2[2] = param_5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b50b60 @ 00b50b60 (412 bytes) ---

void __thiscall
FUN_00b50b60(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,char param_8,char *param_9,uint *param_10,
            undefined2 *param_11)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  char local_40;
  char local_3f [31];
  char *local_20;
  _Lockit local_1c [4];
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = (int)param_9;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34088;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  uVar2 = FUN_0086c840(&local_18);
  local_8 = 0;
  uVar2 = FUN_00b4f350(param_1,&local_40,&param_3,&param_6,*(undefined4 *)(iVar1 + 0x10),uVar2);
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    std::_Lockit::_Lockit(local_1c,0);
    iVar1 = *(int *)(local_18 + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(local_18 + 4) = iVar1 + -1;
    }
    puVar6 = (undefined4 *)(~-(uint)(*(int *)(local_18 + 4) != 0) & local_18);
    FUN_00a31c5c();
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)*puVar6)(1);
    }
  }
  if (local_40 == '-') {
    param_9 = local_3f;
  }
  else {
    param_9 = &local_40;
  }
  uVar3 = __Stoulx(param_9,&local_20,uVar2,&local_14);
  piVar5 = param_4;
  if ((char)param_5 == '\0') {
    if (param_4 == (int *)0x0) {
LAB_00b50c5f:
      piVar5 = (int *)0x0;
    }
    else {
      if ((*(int *)param_4[8] == 0) || (*(int *)param_4[0xc] < 1)) {
        uVar4 = (**(code **)(*param_4 + 0x10))();
      }
      else {
        uVar4 = (uint)**(byte **)param_4[8];
      }
      if (uVar4 == 0xffffffff) goto LAB_00b50c5f;
      param_5 = (uint)CONCAT21(param_5._2_2_,(char)uVar4) << 8;
    }
    param_5 = CONCAT31(param_5._1_3_,1);
  }
  piVar7 = param_7;
  if (param_8 == '\0') {
    if (param_7 != (int *)0x0) {
      if ((*(int *)param_7[8] == 0) || (*(int *)param_7[0xc] < 1)) {
        uVar4 = (**(code **)(*param_7 + 0x10))();
      }
      else {
        uVar4 = (uint)**(byte **)param_7[8];
      }
      if (uVar4 != 0xffffffff) goto LAB_00b50c99;
    }
    piVar7 = (int *)0x0;
  }
LAB_00b50c99:
  if (piVar5 == (int *)0x0) {
    if (piVar7 != (int *)0x0) goto LAB_00b50cad;
  }
  else if (piVar7 == (int *)0x0) goto LAB_00b50cad;
  *param_10 = *param_10 | 1;
LAB_00b50cad:
  if (((local_20 == param_9) || (local_14 != 0)) || (0xffff < uVar3)) {
    *param_10 = *param_10 | 2;
  }
  else {
    if (local_40 == '-') {
      uVar3 = -uVar3;
    }
    *param_11 = (short)uVar3;
  }
  *param_2 = param_3;
  param_2[1] = piVar5;
  param_2[2] = param_5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b50d00 @ 00b50d00 (408 bytes) ---

void __thiscall
FUN_00b50d00(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,char param_8,char *param_9,uint *param_10,int *param_11)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  char local_40;
  char local_3f [31];
  char *local_20;
  _Lockit local_1c [4];
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = (int)param_9;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34088;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  uVar1 = FUN_0086c840(&local_18);
  local_8 = 0;
  uVar1 = FUN_00b4f350(param_1,&local_40,&param_3,&param_6,*(undefined4 *)(iVar2 + 0x10),uVar1);
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    std::_Lockit::_Lockit(local_1c,0);
    iVar2 = *(int *)(local_18 + 4);
    if ((iVar2 != 0) && (iVar2 != -1)) {
      *(int *)(local_18 + 4) = iVar2 + -1;
    }
    puVar5 = (undefined4 *)(~-(uint)(*(int *)(local_18 + 4) != 0) & local_18);
    FUN_00a31c5c();
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(1);
    }
  }
  if (local_40 == '-') {
    param_9 = local_3f;
  }
  else {
    param_9 = &local_40;
  }
  iVar2 = __Stoulx(param_9,&local_20,uVar1,&local_14);
  piVar4 = param_4;
  if ((char)param_5 == '\0') {
    if (param_4 == (int *)0x0) {
LAB_00b50dff:
      piVar4 = (int *)0x0;
    }
    else {
      if ((*(int *)param_4[8] == 0) || (*(int *)param_4[0xc] < 1)) {
        uVar3 = (**(code **)(*param_4 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_4[8];
      }
      if (uVar3 == 0xffffffff) goto LAB_00b50dff;
      param_5 = (uint)CONCAT21(param_5._2_2_,(char)uVar3) << 8;
    }
    param_5 = CONCAT31(param_5._1_3_,1);
  }
  piVar6 = param_7;
  if (param_8 == '\0') {
    if (param_7 != (int *)0x0) {
      if ((*(int *)param_7[8] == 0) || (*(int *)param_7[0xc] < 1)) {
        uVar3 = (**(code **)(*param_7 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_7[8];
      }
      if (uVar3 != 0xffffffff) goto LAB_00b50e39;
    }
    piVar6 = (int *)0x0;
  }
LAB_00b50e39:
  if (piVar4 == (int *)0x0) {
    if (piVar6 != (int *)0x0) goto LAB_00b50e4d;
  }
  else if (piVar6 == (int *)0x0) goto LAB_00b50e4d;
  *param_10 = *param_10 | 1;
LAB_00b50e4d:
  if ((local_20 == param_9) || (local_14 != 0)) {
    *param_10 = *param_10 | 2;
  }
  else {
    if (local_40 == '-') {
      iVar2 = -iVar2;
    }
    *param_11 = iVar2;
  }
  *param_2 = param_3;
  param_2[1] = piVar4;
  param_2[2] = param_5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b50ea0 @ 00b50ea0 (379 bytes) ---

void __thiscall
FUN_00b50ea0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,char param_8,uint param_9,uint *param_10,
            undefined4 *param_11)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_40 [32];
  undefined4 local_20;
  undefined1 *local_1c;
  _Lockit local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_9;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c340a8;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  uVar2 = FUN_0086c840(&param_9);
  local_8 = 0;
  uVar2 = FUN_00b4f350(param_1,local_40,&param_3,&param_6,*(undefined4 *)(uVar3 + 0x10),uVar2,
                       &local_14);
  local_20 = __Stolx(local_40,&local_1c,uVar2);
  uVar3 = param_9;
  local_8 = 0xffffffff;
  if (param_9 != 0) {
    std::_Lockit::_Lockit(local_18,0);
    iVar1 = *(int *)(uVar3 + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(uVar3 + 4) = iVar1 + -1;
    }
    puVar4 = (undefined4 *)(~-(uint)(*(int *)(uVar3 + 4) != 0) & uVar3);
    FUN_00a31c5c();
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  piVar6 = param_4;
  if ((char)param_5 == '\0') {
    if (param_4 == (int *)0x0) {
LAB_00b50f8f:
      piVar6 = (int *)0x0;
    }
    else {
      if ((*(int *)param_4[8] == 0) || (*(int *)param_4[0xc] < 1)) {
        uVar3 = (**(code **)(*param_4 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_4[8];
      }
      if (uVar3 == 0xffffffff) goto LAB_00b50f8f;
      param_5 = (uint)CONCAT21(param_5._2_2_,(char)uVar3) << 8;
    }
    param_5 = CONCAT31(param_5._1_3_,1);
  }
  piVar5 = param_7;
  if (param_8 == '\0') {
    if (param_7 != (int *)0x0) {
      if ((*(int *)param_7[8] == 0) || (*(int *)param_7[0xc] < 1)) {
        uVar3 = (**(code **)(*param_7 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_7[8];
      }
      if (uVar3 != 0xffffffff) goto LAB_00b50fc9;
    }
    piVar5 = (int *)0x0;
  }
LAB_00b50fc9:
  if (piVar6 == (int *)0x0) {
    if (piVar5 != (int *)0x0) goto LAB_00b50fdd;
  }
  else if (piVar5 == (int *)0x0) goto LAB_00b50fdd;
  *param_10 = *param_10 | 1;
LAB_00b50fdd:
  if ((local_1c == local_40) || (local_14 != 0)) {
    *param_10 = *param_10 | 2;
  }
  else {
    *param_11 = local_20;
  }
  *param_2 = param_3;
  param_2[1] = piVar6;
  param_2[2] = param_5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b51020 @ 00b51020 (379 bytes) ---

void __thiscall
FUN_00b51020(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,char param_8,uint param_9,uint *param_10,
            undefined4 *param_11)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_40 [32];
  undefined4 local_20;
  undefined1 *local_1c;
  _Lockit local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_9;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c340a8;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  uVar2 = FUN_0086c840(&param_9);
  local_8 = 0;
  uVar2 = FUN_00b4f350(param_1,local_40,&param_3,&param_6,*(undefined4 *)(uVar3 + 0x10),uVar2,
                       &local_14);
  local_20 = __Stoulx(local_40,&local_1c,uVar2);
  uVar3 = param_9;
  local_8 = 0xffffffff;
  if (param_9 != 0) {
    std::_Lockit::_Lockit(local_18,0);
    iVar1 = *(int *)(uVar3 + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(uVar3 + 4) = iVar1 + -1;
    }
    puVar4 = (undefined4 *)(~-(uint)(*(int *)(uVar3 + 4) != 0) & uVar3);
    FUN_00a31c5c();
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  piVar6 = param_4;
  if ((char)param_5 == '\0') {
    if (param_4 == (int *)0x0) {
LAB_00b5110f:
      piVar6 = (int *)0x0;
    }
    else {
      if ((*(int *)param_4[8] == 0) || (*(int *)param_4[0xc] < 1)) {
        uVar3 = (**(code **)(*param_4 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_4[8];
      }
      if (uVar3 == 0xffffffff) goto LAB_00b5110f;
      param_5 = (uint)CONCAT21(param_5._2_2_,(char)uVar3) << 8;
    }
    param_5 = CONCAT31(param_5._1_3_,1);
  }
  piVar5 = param_7;
  if (param_8 == '\0') {
    if (param_7 != (int *)0x0) {
      if ((*(int *)param_7[8] == 0) || (*(int *)param_7[0xc] < 1)) {
        uVar3 = (**(code **)(*param_7 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_7[8];
      }
      if (uVar3 != 0xffffffff) goto LAB_00b51149;
    }
    piVar5 = (int *)0x0;
  }
LAB_00b51149:
  if (piVar6 == (int *)0x0) {
    if (piVar5 != (int *)0x0) goto LAB_00b5115d;
  }
  else if (piVar5 == (int *)0x0) goto LAB_00b5115d;
  *param_10 = *param_10 | 1;
LAB_00b5115d:
  if ((local_1c == local_40) || (local_14 != 0)) {
    *param_10 = *param_10 | 2;
  }
  else {
    *param_11 = local_20;
  }
  *param_2 = param_3;
  param_2[1] = piVar6;
  param_2[2] = param_5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b511a0 @ 00b511a0 (366 bytes) ---

void __thiscall
FUN_00b511a0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,char param_8,uint param_9,uint *param_10,
            undefined4 *param_11)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  longlong lVar7;
  char local_40 [36];
  undefined4 local_1c;
  char *local_18;
  _Lockit local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_9;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c340a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = FUN_0086c840(&param_9);
  local_8 = 0;
  iVar2 = FUN_00b4f350(param_1,local_40,&param_3,&param_6,*(undefined4 *)(uVar3 + 0x10),uVar1);
  lVar7 = __strtoi64(local_40,&local_18,iVar2);
  uVar3 = param_9;
  local_1c = (undefined4)((ulonglong)lVar7 >> 0x20);
  local_8 = 0xffffffff;
  if (param_9 != 0) {
    std::_Lockit::_Lockit(local_14,0);
    iVar2 = *(int *)(uVar3 + 4);
    if ((iVar2 != 0) && (iVar2 != -1)) {
      *(int *)(uVar3 + 4) = iVar2 + -1;
    }
    puVar4 = (undefined4 *)(~-(uint)(*(int *)(uVar3 + 4) != 0) & uVar3);
    FUN_00a31c5c();
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  piVar6 = param_4;
  if ((char)param_5 == '\0') {
    if (param_4 == (int *)0x0) {
LAB_00b51284:
      piVar6 = (int *)0x0;
    }
    else {
      if ((*(int *)param_4[8] == 0) || (*(int *)param_4[0xc] < 1)) {
        uVar3 = (**(code **)(*param_4 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_4[8];
      }
      if (uVar3 == 0xffffffff) goto LAB_00b51284;
      param_5 = (uint)CONCAT21(param_5._2_2_,(char)uVar3) << 8;
    }
    param_5 = CONCAT31(param_5._1_3_,1);
  }
  piVar5 = param_7;
  if (param_8 == '\0') {
    if (param_7 != (int *)0x0) {
      if ((*(int *)param_7[8] == 0) || (*(int *)param_7[0xc] < 1)) {
        uVar3 = (**(code **)(*param_7 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_7[8];
      }
      if (uVar3 != 0xffffffff) goto LAB_00b512be;
    }
    piVar5 = (int *)0x0;
  }
LAB_00b512be:
  if (piVar6 == (int *)0x0) {
    if (piVar5 != (int *)0x0) goto LAB_00b512d2;
  }
  else if (piVar5 == (int *)0x0) goto LAB_00b512d2;
  *param_10 = *param_10 | 1;
LAB_00b512d2:
  if (local_18 == local_40) {
    *param_10 = *param_10 | 2;
  }
  else {
    *param_11 = (int)lVar7;
    param_11[1] = local_1c;
  }
  *param_2 = param_3;
  param_2[1] = piVar6;
  param_2[2] = param_5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b51310 @ 00b51310 (366 bytes) ---

void __thiscall
FUN_00b51310(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,char param_8,uint param_9,uint *param_10,
            undefined4 *param_11)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  ulonglong uVar7;
  char local_40 [36];
  undefined4 local_1c;
  char *local_18;
  _Lockit local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_9;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c340a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = FUN_0086c840(&param_9);
  local_8 = 0;
  iVar2 = FUN_00b4f350(param_1,local_40,&param_3,&param_6,*(undefined4 *)(uVar3 + 0x10),uVar1);
  uVar7 = __strtoui64(local_40,&local_18,iVar2);
  uVar3 = param_9;
  local_1c = (undefined4)(uVar7 >> 0x20);
  local_8 = 0xffffffff;
  if (param_9 != 0) {
    std::_Lockit::_Lockit(local_14,0);
    iVar2 = *(int *)(uVar3 + 4);
    if ((iVar2 != 0) && (iVar2 != -1)) {
      *(int *)(uVar3 + 4) = iVar2 + -1;
    }
    puVar4 = (undefined4 *)(~-(uint)(*(int *)(uVar3 + 4) != 0) & uVar3);
    FUN_00a31c5c();
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  piVar6 = param_4;
  if ((char)param_5 == '\0') {
    if (param_4 == (int *)0x0) {
LAB_00b513f4:
      piVar6 = (int *)0x0;
    }
    else {
      if ((*(int *)param_4[8] == 0) || (*(int *)param_4[0xc] < 1)) {
        uVar3 = (**(code **)(*param_4 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_4[8];
      }
      if (uVar3 == 0xffffffff) goto LAB_00b513f4;
      param_5 = (uint)CONCAT21(param_5._2_2_,(char)uVar3) << 8;
    }
    param_5 = CONCAT31(param_5._1_3_,1);
  }
  piVar5 = param_7;
  if (param_8 == '\0') {
    if (param_7 != (int *)0x0) {
      if ((*(int *)param_7[8] == 0) || (*(int *)param_7[0xc] < 1)) {
        uVar3 = (**(code **)(*param_7 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_7[8];
      }
      if (uVar3 != 0xffffffff) goto LAB_00b5142e;
    }
    piVar5 = (int *)0x0;
  }
LAB_00b5142e:
  if (piVar6 == (int *)0x0) {
    if (piVar5 != (int *)0x0) goto LAB_00b51442;
  }
  else if (piVar5 == (int *)0x0) goto LAB_00b51442;
  *param_10 = *param_10 | 1;
LAB_00b51442:
  if (local_18 == local_40) {
    *param_10 = *param_10 | 2;
  }
  else {
    *param_11 = (int)uVar7;
    param_11[1] = local_1c;
  }
  *param_2 = param_3;
  param_2[1] = piVar6;
  param_2[2] = param_5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b51480 @ 00b51480 (373 bytes) ---

void __thiscall
FUN_00b51480(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,char param_8,uint param_9,uint *param_10,float *param_11
            )

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  undefined1 local_5c [60];
  float local_20;
  undefined1 *local_1c;
  _Lockit local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c340a8;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  uVar2 = FUN_0086c840(&param_9);
  local_8 = 0;
  uVar2 = FUN_00b4f850(param_1,local_5c,&param_3,&param_6,uVar2,&local_14);
  fVar7 = (float10)__Stofx(local_5c,&local_1c,uVar2);
  uVar3 = param_9;
  local_20 = (float)fVar7;
  local_8 = 0xffffffff;
  if (param_9 != 0) {
    std::_Lockit::_Lockit(local_18,0);
    iVar1 = *(int *)(uVar3 + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(uVar3 + 4) = iVar1 + -1;
    }
    puVar4 = (undefined4 *)(~-(uint)(*(int *)(uVar3 + 4) != 0) & uVar3);
    FUN_00a31c5c();
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  piVar6 = param_4;
  if ((char)param_5 == '\0') {
    if (param_4 == (int *)0x0) {
LAB_00b51569:
      piVar6 = (int *)0x0;
    }
    else {
      if ((*(int *)param_4[8] == 0) || (*(int *)param_4[0xc] < 1)) {
        uVar3 = (**(code **)(*param_4 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_4[8];
      }
      if (uVar3 == 0xffffffff) goto LAB_00b51569;
      param_5 = (uint)CONCAT21(param_5._2_2_,(char)uVar3) << 8;
    }
    param_5 = CONCAT31(param_5._1_3_,1);
  }
  piVar5 = param_7;
  if (param_8 == '\0') {
    if (param_7 != (int *)0x0) {
      if ((*(int *)param_7[8] == 0) || (*(int *)param_7[0xc] < 1)) {
        uVar3 = (**(code **)(*param_7 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_7[8];
      }
      if (uVar3 != 0xffffffff) goto LAB_00b515a3;
    }
    piVar5 = (int *)0x0;
  }
LAB_00b515a3:
  if (piVar6 == (int *)0x0) {
    if (piVar5 != (int *)0x0) goto LAB_00b515b7;
  }
  else if (piVar5 == (int *)0x0) goto LAB_00b515b7;
  *param_10 = *param_10 | 1;
LAB_00b515b7:
  if ((local_1c == local_5c) || (local_14 != 0)) {
    *param_10 = *param_10 | 2;
  }
  else {
    *param_11 = local_20;
  }
  *param_2 = param_3;
  param_2[1] = piVar6;
  param_2[2] = param_5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b51600 @ 00b51600 (373 bytes) ---

void __thiscall
FUN_00b51600(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,char param_8,uint param_9,uint *param_10,
            double *param_11)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  undefined1 local_60 [60];
  double local_24;
  undefined1 *local_1c;
  _Lockit local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c340a8;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  uVar2 = FUN_0086c840(&param_9);
  local_8 = 0;
  uVar2 = FUN_00b4f850(param_1,local_60,&param_3,&param_6,uVar2,&local_14);
  fVar7 = (float10)FUN_00bb862d(local_60,&local_1c,uVar2);
  uVar3 = param_9;
  local_24 = (double)fVar7;
  local_8 = 0xffffffff;
  if (param_9 != 0) {
    std::_Lockit::_Lockit(local_18,0);
    iVar1 = *(int *)(uVar3 + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(uVar3 + 4) = iVar1 + -1;
    }
    puVar4 = (undefined4 *)(~-(uint)(*(int *)(uVar3 + 4) != 0) & uVar3);
    FUN_00a31c5c();
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  piVar6 = param_4;
  if ((char)param_5 == '\0') {
    if (param_4 == (int *)0x0) {
LAB_00b516e9:
      piVar6 = (int *)0x0;
    }
    else {
      if ((*(int *)param_4[8] == 0) || (*(int *)param_4[0xc] < 1)) {
        uVar3 = (**(code **)(*param_4 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_4[8];
      }
      if (uVar3 == 0xffffffff) goto LAB_00b516e9;
      param_5 = (uint)CONCAT21(param_5._2_2_,(char)uVar3) << 8;
    }
    param_5 = CONCAT31(param_5._1_3_,1);
  }
  piVar5 = param_7;
  if (param_8 == '\0') {
    if (param_7 != (int *)0x0) {
      if ((*(int *)param_7[8] == 0) || (*(int *)param_7[0xc] < 1)) {
        uVar3 = (**(code **)(*param_7 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_7[8];
      }
      if (uVar3 != 0xffffffff) goto LAB_00b51723;
    }
    piVar5 = (int *)0x0;
  }
LAB_00b51723:
  if (piVar6 == (int *)0x0) {
    if (piVar5 != (int *)0x0) goto LAB_00b51737;
  }
  else if (piVar5 == (int *)0x0) goto LAB_00b51737;
  *param_10 = *param_10 | 1;
LAB_00b51737:
  if ((local_1c == local_60) || (local_14 != 0)) {
    *param_10 = *param_10 | 2;
  }
  else {
    *param_11 = local_24;
  }
  *param_2 = param_3;
  param_2[1] = piVar6;
  param_2[2] = param_5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b51780 @ 00b51780 (373 bytes) ---

void __thiscall
FUN_00b51780(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,char param_8,uint param_9,uint *param_10,
            double *param_11)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  undefined1 local_60 [60];
  double local_24;
  undefined1 *local_1c;
  _Lockit local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c340a8;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  uVar2 = FUN_0086c840(&param_9);
  local_8 = 0;
  uVar2 = FUN_00b4f850(param_1,local_60,&param_3,&param_6,uVar2,&local_14);
  fVar7 = (float10)thunk_FUN_00bb862d(local_60,&local_1c,uVar2);
  uVar3 = param_9;
  local_24 = (double)fVar7;
  local_8 = 0xffffffff;
  if (param_9 != 0) {
    std::_Lockit::_Lockit(local_18,0);
    iVar1 = *(int *)(uVar3 + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(uVar3 + 4) = iVar1 + -1;
    }
    puVar4 = (undefined4 *)(~-(uint)(*(int *)(uVar3 + 4) != 0) & uVar3);
    FUN_00a31c5c();
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  piVar6 = param_4;
  if ((char)param_5 == '\0') {
    if (param_4 == (int *)0x0) {
LAB_00b51869:
      piVar6 = (int *)0x0;
    }
    else {
      if ((*(int *)param_4[8] == 0) || (*(int *)param_4[0xc] < 1)) {
        uVar3 = (**(code **)(*param_4 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_4[8];
      }
      if (uVar3 == 0xffffffff) goto LAB_00b51869;
      param_5 = (uint)CONCAT21(param_5._2_2_,(char)uVar3) << 8;
    }
    param_5 = CONCAT31(param_5._1_3_,1);
  }
  piVar5 = param_7;
  if (param_8 == '\0') {
    if (param_7 != (int *)0x0) {
      if ((*(int *)param_7[8] == 0) || (*(int *)param_7[0xc] < 1)) {
        uVar3 = (**(code **)(*param_7 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_7[8];
      }
      if (uVar3 != 0xffffffff) goto LAB_00b518a3;
    }
    piVar5 = (int *)0x0;
  }
LAB_00b518a3:
  if (piVar6 == (int *)0x0) {
    if (piVar5 != (int *)0x0) goto LAB_00b518b7;
  }
  else if (piVar5 == (int *)0x0) goto LAB_00b518b7;
  *param_10 = *param_10 | 1;
LAB_00b518b7:
  if ((local_1c == local_60) || (local_14 != 0)) {
    *param_10 = *param_10 | 2;
  }
  else {
    *param_11 = local_24;
  }
  *param_2 = param_3;
  param_2[1] = piVar6;
  param_2[2] = param_5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b51900 @ 00b51900 (379 bytes) ---

void __thiscall
FUN_00b51900(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,int *param_7,char param_8,uint param_9,uint *param_10,
            undefined4 *param_11)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_44 [36];
  undefined4 local_20;
  undefined1 *local_1c;
  _Lockit local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c340a8;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  uVar2 = FUN_0086c840(&param_9);
  local_8 = 0;
  uVar2 = FUN_00b4f350(param_1,local_44,&param_3,&param_6,0x800,uVar2);
  uVar3 = param_9;
  local_8 = 0xffffffff;
  if (param_9 != 0) {
    std::_Lockit::_Lockit(local_18,0);
    iVar1 = *(int *)(uVar3 + 4);
    if ((iVar1 != 0) && (iVar1 != -1)) {
      *(int *)(uVar3 + 4) = iVar1 + -1;
    }
    puVar4 = (undefined4 *)(~-(uint)(*(int *)(uVar3 + 4) != 0) & uVar3);
    FUN_00a31c5c();
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  uVar2 = __Stoulx(local_44,&local_1c,uVar2,&local_14);
  piVar6 = param_4;
  local_20 = 0;
  if ((char)param_5 == '\0') {
    if (param_4 == (int *)0x0) {
LAB_00b519f1:
      piVar6 = (int *)0x0;
    }
    else {
      if ((*(int *)param_4[8] == 0) || (*(int *)param_4[0xc] < 1)) {
        uVar3 = (**(code **)(*param_4 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_4[8];
      }
      if (uVar3 == 0xffffffff) goto LAB_00b519f1;
      param_5 = (uint)CONCAT21(param_5._2_2_,(char)uVar3) << 8;
    }
    param_5 = CONCAT31(param_5._1_3_,1);
  }
  piVar5 = param_7;
  if (param_8 == '\0') {
    if (param_7 != (int *)0x0) {
      if ((*(int *)param_7[8] == 0) || (*(int *)param_7[0xc] < 1)) {
        uVar3 = (**(code **)(*param_7 + 0x10))();
      }
      else {
        uVar3 = (uint)**(byte **)param_7[8];
      }
      if (uVar3 != 0xffffffff) goto LAB_00b51a2b;
    }
    piVar5 = (int *)0x0;
  }
LAB_00b51a2b:
  if (piVar6 == (int *)0x0) {
    if (piVar5 != (int *)0x0) goto LAB_00b51a3f;
  }
  else if (piVar5 == (int *)0x0) goto LAB_00b51a3f;
  *param_10 = *param_10 | 1;
LAB_00b51a3f:
  if ((local_1c == local_44) || (local_14 != 0)) {
    *param_10 = *param_10 | 2;
  }
  else {
    *param_11 = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = piVar6;
  param_2[2] = param_5;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b51a80 @ 00b51a80 (214 bytes) ---

int * FUN_00b51a80(int *param_1,undefined1 *param_2)

{
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int *local_20;
  char local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c340c8;
  local_10 = ExceptionList;
  uVar5 = 0;
  ExceptionList = &local_10;
  FUN_009bda80(param_1,0);
  if (local_1c != '\0') {
    piVar1 = *(int **)(*(int *)(*param_1 + 4) + 0x28 + (int)param_1);
    local_8 = 1;
    if ((*(int *)piVar1[8] == 0) || (piVar2 = (int *)piVar1[0xc], *piVar2 < 1)) {
      uVar4 = (**(code **)(*piVar1 + 0x14))();
    }
    else {
      *piVar2 = *piVar2 + -1;
      pbVar3 = *(byte **)piVar1[8];
      *(byte **)piVar1[8] = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    }
    if (uVar4 == 0xffffffff) {
      uVar5 = 3;
    }
    else {
      *param_2 = (char)uVar4;
    }
  }
  local_8 = 0;
  if (uVar5 != 0) {
    uVar5 = *(uint *)((int)param_1 + *(int *)(*param_1 + 4) + 8) | uVar5;
    if (*(int *)((int)param_1 + *(int *)(*param_1 + 4) + 0x28) == 0) {
      uVar5 = uVar5 | 4;
    }
    FUN_0086f100(uVar5,0);
  }
  local_8 = 0xffffffff;
  if (*(int *)(*(int *)(*local_20 + 4) + 0x28 + (int)local_20) != 0) {
    FUN_00a32055();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00b51b56 @ 00b51b56 (59 bytes) ---

undefined * Catch_All_00b51b56(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  iVar2 = *(int *)(*piVar1 + 4);
  uVar5 = *(uint *)((int)piVar1 + iVar2 + 8) & 0x17 | 4;
  *(uint *)((int)piVar1 + iVar2 + 8) = uVar5;
  if ((*(uint *)((int)piVar1 + iVar2 + 0xc) & uVar5) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    return &DAT_00b51b87;
  }
  __CxxThrowException_8(0,0);
  pcVar3 = (code *)swi(3);
  puVar4 = (undefined *)(*pcVar3)();
  return puVar4;
}



// --- FUN_00b51ba0 @ 00b51ba0 (255 bytes) ---

int __fastcall FUN_00b51ba0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3410c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0xf;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0xf;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  local_8 = 3;
  iVar1 = FUN_006ced20();
  *(int *)(param_1 + 0x88) = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 0x88) + 4) = *(int *)(param_1 + 0x88);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(int *)(*(int *)(param_1 + 0x88) + 8) = *(int *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0xf;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0xf;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0xf;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined1 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0xf;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined1 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0xf;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined1 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0xf;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined1 *)(param_1 + 0x14c) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b51ca0 @ 00b51ca0 (1249 bytes) ---

undefined4
FUN_00b51ca0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34eec;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  puVar5 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar5;
  FUN_004fe0f0(iVar3,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_8c[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar2 = FUN_004fddf0();
    if (uVar2 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar2 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar2)) {
        FUN_004dd294();
      }
      local_24[uVar2] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar3 = (*local_84)(&local_8c,local_24,uVar2,&local_30,1);
      local_88 = local_88 + iVar3;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d8,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar4 = param_1;
      if (iVar3 != 0) {
        uVar4 = 0x3b6;
      }
      FUN_00b3cec0(uVar4,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      cVar1 = (**(code **)(*local_34 + 4))(local_54);
      if (cVar1 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar5,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar2 = iVar3 - 2;
        if (uVar2 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar2) {
            param_3 = local_34 + 1;
            do {
              local_30 = FUN_00401370(0x16c);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b51ba0();
              }
              local_8._0_1_ = 5;
              (*(code *)param_4)(local_bc,&param_1,piVar6);
              local_38 = param_1;
              local_34 = piVar6;
              iVar7 = FUN_00b57430(local_e4,&local_38);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (piVar6 != (int *)0x0) {
                  FUN_00b4d7a0();
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(piVar6);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar5,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b51d40;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b51d40:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b521a0 @ 00b521a0 (45 bytes) ---

void FUN_00b521a0(int param_1)

{
  if (*(char *)(param_1 + 0x11) == '\0') {
    FUN_00b521a0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00b521e0 @ 00b521e0 (218 bytes) ---

undefined4 __thiscall FUN_00b521e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *_Str;
  long lVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar2 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    _Str = (char *)(iVar2 + 4);
  }
  else {
    _Str = *(char **)(iVar2 + 4);
  }
  lVar3 = _atol(_Str);
  *(long *)(param_1 + 0x20) = lVar3;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  if (iVar2 != 0) {
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
    if (iVar2 != 0) {
      iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc312c,3);
      if (iVar2 != 0) {
        cVar1 = FUN_005ebf40(param_2,&DAT_00cc3128);
        if (cVar1 == '\0') {
          cVar1 = FUN_005ebf40(param_2,&DAT_00cc21fc);
          if (cVar1 == '\0') {
            cVar1 = FUN_005ebf40(param_2,&DAT_00cc21f8);
            if (cVar1 == '\0') {
              return 0;
            }
          }
        }
      }
    }
  }
  return 1;
}



// --- FUN_00b522c0 @ 00b522c0 (80 bytes) ---

void __fastcall FUN_00b522c0(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3425a;
  pvStack_10 = ExceptionList;
  local_8 = 4;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 0xd0,**(undefined4 **)(param_1 + 0xd4),param_1 + 0xd0,
               *(undefined4 **)(param_1 + 0xd4));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0xd4));
}



// --- FUN_00b523d0 @ 00b523d0 (1060 bytes) ---

void __thiscall FUN_00b523d0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  ushort uVar3;
  undefined1 auStack_98 [4];
  int local_94;
  char *pcStack_90;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  undefined1 *local_84;
  undefined1 **local_80;
  undefined1 local_70 [4];
  undefined4 local_6c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 local_50;
  uint local_3c;
  undefined1 local_38 [12];
  int local_2c;
  undefined1 *local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3427c;
  local_10 = ExceptionList;
  local_80 = (undefined1 **)param_4;
  local_84 = (undefined1 *)0xb523fe;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  local_80 = (undefined1 **)(puVar1 + 1);
  *param_3 = *puVar1;
  local_84 = (undefined1 *)0xb52410;
  FUN_00b3cab0();
  local_80 = (undefined1 **)(puVar1 + 2);
  local_84 = (undefined1 *)0xb5241b;
  FUN_00b82530();
  local_80 = (undefined1 **)((int)puVar1 + 0x26);
  local_84 = (undefined1 *)0xb52426;
  FUN_00b3cab0();
  local_80 = (undefined1 **)(puVar1 + 10);
  local_84 = (undefined1 *)0xb52431;
  FUN_00b3cab0();
  if (*(int *)(param_1 + 0x20) < 5) {
    *(undefined2 *)(puVar1 + 9) = 0;
  }
  else {
    local_80 = (undefined1 **)(puVar1 + 9);
    local_84 = (undefined1 *)0xb52442;
    FUN_00b3cab0();
  }
  local_80 = (undefined1 **)((int)puVar1 + 0x2a);
  local_84 = (undefined1 *)0xb52455;
  FUN_00b3cab0();
  local_80 = (undefined1 **)(puVar1 + 0xb);
  local_84 = (undefined1 *)0xb52463;
  local_18 = local_80;
  FUN_00b82530();
  local_80 = (undefined1 **)(puVar1 + 0x12);
  local_84 = (undefined1 *)0xb52471;
  local_1c = local_80;
  FUN_00b82530();
  local_80 = (undefined1 **)(puVar1 + 0x19);
  local_84 = (undefined1 *)0xb5247f;
  local_20 = local_80;
  FUN_00b82530();
  local_80 = (undefined1 **)(puVar1 + 0x20);
  local_84 = (undefined1 *)0xb5248d;
  FUN_00b75cd0();
  local_80 = (undefined1 **)(puVar1 + 0x21);
  local_84 = (undefined1 *)0xb5249b;
  FUN_00b75cd0();
  local_80 = (undefined1 **)(puVar1 + 0x22);
  local_84 = (undefined1 *)0xb524a9;
  FUN_00b75cd0();
  local_80 = (undefined1 **)(puVar1 + 0x23);
  local_84 = (undefined1 *)0xb524b7;
  FUN_00b3cab0();
  if (*(int *)(param_1 + 0x20) < 2) {
    puVar1[0x26] = 0;
  }
  else {
    local_80 = (undefined1 **)(puVar1 + 0x26);
    local_84 = (undefined1 *)0xb524cb;
    FUN_00b75cd0();
  }
  local_80 = (undefined1 **)(puVar1 + 0x24);
  local_84 = (undefined1 *)0xb524e5;
  FUN_00b75cd0();
  local_80 = (undefined1 **)(puVar1 + 0x25);
  local_84 = (undefined1 *)0xb524f3;
  FUN_00b75cd0();
  if (*(int *)(param_1 + 0x20) < 3) {
    puVar1[0x27] = 0;
  }
  else {
    local_80 = (undefined1 **)(puVar1 + 0x27);
    local_84 = (undefined1 *)0xb52507;
    FUN_00b75cd0();
  }
  if (*(int *)(param_1 + 0x20) < 4) {
    puVar1[0x29] = 0;
  }
  else {
    local_80 = (undefined1 **)(puVar1 + 0x29);
    local_84 = (undefined1 *)0xb52527;
    FUN_00b75cd0();
  }
  if (*(int *)(param_1 + 0x20) < 6) {
    puVar1[0x28] = 0;
  }
  else {
    local_80 = (undefined1 **)(puVar1 + 0x28);
    local_84 = (undefined1 *)0xb52545;
    FUN_00b75cd0();
  }
  if (*(int *)(param_1 + 0x20) < 2) {
    *(undefined2 *)(puVar1 + 0x2f) = 0;
    puVar1[0x2a] = 0;
    puVar1[0x2b] = 0;
    puVar1[0x2c] = 0;
    *(undefined2 *)(puVar1 + 0x2d) = 0;
    puVar1[0x2e] = 0;
  }
  else {
    local_80 = (undefined1 **)(puVar1 + 0x2f);
    local_84 = (undefined1 *)0xb52563;
    FUN_00b3cab0();
    local_80 = (undefined1 **)(puVar1 + 0x2a);
    local_84 = (undefined1 *)0xb52571;
    FUN_00b75cd0();
    local_80 = (undefined1 **)(puVar1 + 0x2b);
    local_84 = (undefined1 *)0xb5257f;
    FUN_00b75cd0();
    local_80 = (undefined1 **)(puVar1 + 0x2c);
    local_84 = (undefined1 *)0xb5258d;
    FUN_00b75cd0();
    local_80 = (undefined1 **)(puVar1 + 0x2d);
    local_84 = (undefined1 *)0xb5259b;
    FUN_00b3cab0();
    local_80 = (undefined1 **)(puVar1 + 0x2e);
    local_84 = (undefined1 *)0xb525a9;
    FUN_00b75cd0();
  }
  param_2 = 0;
  uVar3 = 1;
  if (1 < *(int *)(param_1 + 0x20)) {
    uVar3 = 5;
  }
  if (uVar3 != 0) {
    local_14 = (uint)uVar3;
    param_4 = (undefined4 *)0x0;
    do {
      local_80 = (undefined1 **)&param_2;
      local_84 = (undefined1 *)0xb52603;
      FUN_00b75cd0();
      local_80 = &local_28;
      local_2c = param_2;
      local_84 = (undefined1 *)0xb52614;
      FUN_00b75cd0();
      if (*(int *)(param_1 + 0x20) < 2) {
        local_24 = 0;
      }
      else {
        local_80 = (undefined1 **)&local_24;
        local_84 = (undefined1 *)0xb52625;
        FUN_00b75cd0();
      }
      if (local_2c == 0) {
        if ((local_28 != (undefined1 *)0x0) || (local_24 != 0)) goto LAB_00b52643;
      }
      else {
        if (local_2c == 0x13) {
          cVar2 = local_28 != (undefined1 *)0x0;
          if (local_24 != 0) {
            cVar2 = cVar2 + '\x01';
          }
          if (cVar2 != '\x01') {
            uStack_8c = *puVar1;
            local_84 = local_28;
            puStack_88 = param_4;
            pcStack_90 = 
            "RecommendEvents [ID:%lu] [ConditionNum:%hd] [Type:eREType_LotteryRecord] [Para1:%lu Para2:%lu] Error \n"
            ;
            local_94 = 0xb527f5;
            local_80 = (undefined1 **)local_24;
            FUN_00b481e0();
            goto LAB_00b52665;
          }
        }
LAB_00b52643:
        local_80 = (undefined1 **)&local_2c;
        local_84 = (undefined1 *)0xb52652;
        FUN_00b53230();
        local_80 = (undefined1 **)&local_2c;
        local_84 = local_38;
        puStack_88 = (undefined4 *)0xb52665;
        FUN_006e4680();
      }
LAB_00b52665:
      param_4 = (undefined4 *)((int)param_4 + 1);
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  local_80 = (undefined1 **)0xb52677;
  FUN_005ec360();
  local_80 = (undefined1 **)0x1;
  local_84 = (undefined1 *)0xb5267e;
  cVar2 = FUN_005ec040();
  if (cVar2 == '\0') {
    param_4 = (undefined4 *)auStack_98;
    local_80 = (undefined1 **)0xf;
    local_84 = (undefined1 *)0x0;
    local_94._0_1_ = cVar2;
    FUN_004095b0(local_18,0,0xffffffff);
    puVar1 = param_3;
    puStack_88 = (undefined4 *)FUN_00b5bc20(local_54,*param_3);
    local_80 = (undefined1 **)0xffffffff;
    local_84 = (undefined1 *)0x0;
    local_8 = 0;
    uStack_8c = 0xb526d3;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_3c) {
      local_80 = (undefined1 **)local_50;
                    /* WARNING: Subroutine does not return */
      local_84 = &UNK_00b526e9;
      FUN_004013b0();
    }
    param_3 = (undefined4 *)auStack_98;
    local_80 = (undefined1 **)0xf;
    local_84 = (undefined1 *)0x0;
    local_94._0_1_ = 0;
    FUN_004095b0(local_1c,0,0xffffffff);
    puStack_88 = (undefined4 *)FUN_00b5bc20(local_54,*puVar1);
    local_80 = (undefined1 **)0xffffffff;
    local_84 = (undefined1 *)0x0;
    local_8 = 1;
    uStack_8c = 0xb52734;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_3c) {
      local_80 = (undefined1 **)local_50;
                    /* WARNING: Subroutine does not return */
      local_84 = &UNK_00b5274a;
      FUN_004013b0();
    }
    param_3 = (undefined4 *)auStack_98;
    local_80 = (undefined1 **)0xf;
    local_84 = (undefined1 *)0x0;
    local_94 = (uint)local_94._1_3_ << 8;
    FUN_004095b0(local_20,0,0xffffffff);
    puStack_88 = (undefined4 *)FUN_00b5bc20(local_70,*puVar1);
    local_80 = (undefined1 **)0xffffffff;
    local_84 = (undefined1 *)0x0;
    local_8 = 2;
    uStack_8c = 0xb52795;
    FUN_004095b0();
    if (0xf < local_58) {
      local_80 = (undefined1 **)local_6c;
                    /* WARNING: Subroutine does not return */
      local_84 = &UNK_00b527a4;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}




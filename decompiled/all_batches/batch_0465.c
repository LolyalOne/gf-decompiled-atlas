// === GrandFantasia.exe FULL DECOMPILE batch_0465.c (funcs 18561..18600 / 52225) ===

// --- FUN_008edaf0 @ 008edaf0 (1377 bytes) ---

void __fastcall FUN_008edaf0(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined2 *puVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  undefined1 *puStack_a4;
  undefined4 uStack_a0;
  undefined1 **ppuStack_9c;
  uint *puStack_98;
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_7c;
  undefined2 local_74 [2];
  undefined1 local_70 [4];
  undefined1 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  uint *local_5c;
  uint *local_58;
  undefined4 local_54;
  undefined1 local_50 [12];
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 *local_30;
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13f58;
  pvStack_10 = ExceptionList;
  bVar10 = true;
  if (*(int *)(param_1 + 0xa8) == 1) {
    bVar10 = *(char *)(param_1 + 0xa4) == '\0';
    ExceptionList = &pvStack_10;
  }
  else {
    ExceptionList = &pvStack_10;
    *(undefined4 *)(param_1 + 0xa8) = 1;
  }
  *(bool *)(param_1 + 0xa4) = bVar10;
  puStack_98 = (uint *)0x8edb3f;
  local_1c = param_1;
  FUN_008ecb00();
  puStack_98 = (uint *)(param_1 + 0xac);
  ppuStack_9c = (undefined1 **)0x8edb4d;
  FUN_008ecd30();
  puStack_98 = (uint *)0x8edb55;
  local_40 = (undefined4 *)FUN_007601f0();
  *(undefined1 *)((int)local_40 + 0x21) = 1;
  local_40[1] = local_40;
  *local_40 = local_40;
  local_40[2] = local_40;
  local_3c = 0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_18 = 0;
  local_14 = 0;
  while ((uVar9 = local_18, *(int *)(param_1 + 0xdc) != 0 &&
         (local_18 < (uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c)))) {
    if ((*(int *)(param_1 + 0xdc) == 0) ||
       ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
      puStack_98 = (uint *)0x8edbdb;
      FUN_004dd294();
    }
    puVar7 = (undefined2 *)(*(int *)(param_1 + 0xdc) + local_14);
    if ((*(int *)(param_1 + 0xdc) == 0) ||
       ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= uVar9)) {
      puStack_98 = (uint *)0x8edc10;
      FUN_004dd294();
    }
    puStack_98 = (uint *)(*(int *)(param_1 + 0xdc) + local_14);
    ppuStack_9c = &local_2c;
    uStack_a0 = 0x8edc26;
    FUN_007e6f60();
    puVar4 = local_2c;
    local_30 = local_40;
    if ((local_2c == (undefined1 *)0x0) || (local_2c != local_44)) {
      puStack_98 = (uint *)0x8edc3f;
      FUN_004dd294();
    }
    if (local_28 == local_30) {
      local_5c = (uint *)0x0;
      local_58 = (uint *)0x0;
      local_54 = 0;
      local_8._0_1_ = 1;
      ppuStack_9c = (undefined1 **)0x8edc63;
      puStack_98 = (uint *)puVar7;
      FUN_008f18c0();
      local_20 = &puStack_a4;
      FUN_008f0cd0(local_60);
      puVar7 = (undefined2 *)FUN_008f1500(local_88,*puVar7);
      local_74[0] = *puVar7;
      puStack_98 = (uint *)(puVar7 + 2);
      local_8._0_1_ = 2;
      ppuStack_9c = (undefined1 **)0x8edc9e;
      FUN_008f0cd0();
      puStack_98 = (uint *)local_74;
      ppuStack_9c = (undefined1 **)local_50;
      local_8._0_1_ = 3;
      uStack_a0 = 0x8edcb2;
      FUN_008f1b10();
      if (local_6c != (undefined1 *)0x0) {
        puStack_98 = local_20;
        ppuStack_9c = (undefined1 **)local_70;
        uStack_a0 = local_68;
        puStack_a4 = local_6c;
        FUN_00799b20();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c);
      }
      local_6c = (undefined1 *)0x0;
      local_68 = 0;
      local_64 = 0;
      if (local_80 != (undefined1 *)0x0) {
        puStack_98 = local_20;
        ppuStack_9c = (undefined1 **)local_84;
        uStack_a0 = local_7c;
        puStack_a4 = local_80;
        FUN_00799b20();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_80);
      }
      local_8._0_1_ = 0;
      uVar6 = (undefined1)local_8;
      local_8._0_1_ = 0;
      if (local_5c != (uint *)0x0) {
        puStack_98 = local_20;
        ppuStack_9c = (undefined1 **)local_60;
        uStack_a0 = local_58;
        puStack_a4 = (undefined1 *)local_5c;
        FUN_00799b20();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c);
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x2c;
      local_5c = (uint *)0x0;
      local_58 = (uint *)0x0;
      local_54 = 0;
      local_8._0_1_ = uVar6;
    }
    else {
      if (puVar4 == (undefined1 *)0x0) {
        puStack_98 = (uint *)0x8edd50;
        FUN_004dd294();
      }
      if (local_28 == *(undefined4 **)(puVar4 + 4)) {
        puStack_98 = (uint *)0x8edd5d;
        FUN_004dd294();
      }
      ppuStack_9c = (undefined1 **)0x8edd69;
      puStack_98 = (uint *)puVar7;
      FUN_008f18c0();
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x2c;
    }
  }
  if (*(char *)(param_1 + 0xa4) == '\0') {
    local_34 = local_44;
    local_38 = 0;
    local_30 = local_40;
    while( true ) {
      puVar4 = local_34;
      puVar2 = (undefined4 *)*local_40;
      if ((local_34 == (undefined1 *)0x0) || (local_34 != local_44)) {
        puStack_98 = (uint *)0x8edf95;
        FUN_004dd294();
      }
      if (local_30 == puVar2) break;
      uVar9 = 0;
      local_18 = 0;
      local_2c = puVar4;
      while( true ) {
        local_28 = local_30;
        puStack_98 = (uint *)0x8edfb1;
        FUN_006a1e20();
        puVar4 = local_2c;
        if (local_2c == (undefined1 *)0x0) {
          puStack_98 = (uint *)0x8edfbd;
          FUN_004dd294();
        }
        puVar2 = local_28;
        if (local_28 == *(undefined4 **)(puVar4 + 4)) {
          puStack_98 = (uint *)0x8edfca;
          FUN_004dd294();
        }
        iVar3 = puVar2[5];
        if ((iVar3 == 0) || ((uint)((puVar2[6] - iVar3) / 0x2c) <= uVar9)) break;
        local_24 = local_34;
        local_20 = local_30;
        puStack_98 = (uint *)0x8ee003;
        FUN_006a1e20();
        puVar4 = local_24;
        if (local_24 == (undefined1 *)0x0) {
          puStack_98 = (uint *)0x8ee00f;
          FUN_004dd294();
        }
        puVar2 = local_20;
        if (local_20 == *(undefined4 **)(puVar4 + 4)) {
          puStack_98 = (uint *)0x8ee01c;
          FUN_004dd294();
        }
        if ((puVar2[5] == 0) || ((uint)((int)(puVar2[6] - puVar2[5]) / 0x2c) <= uVar9)) {
          puStack_98 = (uint *)0x8ee042;
          FUN_004dd294();
        }
        uVar5 = local_18;
        puStack_98 = (uint *)(puVar2[5] + local_18);
        ppuStack_9c = (undefined1 **)0x8ee053;
        FUN_008ecd30();
        uVar9 = uVar9 + 1;
        local_18 = uVar5 + 0x2c;
        local_2c = local_34;
      }
      puStack_98 = (uint *)0x8ee06c;
      FUN_006a1e20();
    }
  }
  else {
    local_20 = (undefined4 *)*local_40;
    local_24 = local_44;
    local_5c = (uint *)0x0;
    local_58 = (uint *)0x0;
    local_54 = 0;
    local_8 = CONCAT31(local_8._1_3_,4);
    while( true ) {
      puVar2 = local_20;
      puVar4 = local_24;
      local_30 = local_40;
      if ((local_24 == (undefined1 *)0x0) || (local_24 != local_44)) {
        puStack_98 = (uint *)0x8eddb9;
        FUN_004dd294();
      }
      if (puVar2 == local_30) break;
      if (puVar4 == (undefined1 *)0x0) {
        puStack_98 = (uint *)0x8eddcb;
        FUN_004dd294();
      }
      if (puVar2 == *(undefined4 **)(puVar4 + 4)) {
        puStack_98 = (uint *)0x8eddd5;
        FUN_004dd294();
      }
      if (*(short *)(puVar2 + 3) == -1) {
        if (puVar2 == *(undefined4 **)(puVar4 + 4)) {
          puStack_98 = (uint *)0x8edde6;
          FUN_004dd294();
        }
        puStack_98 = puVar2 + 4;
        ppuStack_9c = (undefined1 **)0x8eddf2;
        FUN_008f15b0();
      }
      else {
        uVar9 = 0;
        local_18 = 0;
        while( true ) {
          if (puVar2 == *(undefined4 **)(local_24 + 4)) {
            puStack_98 = (uint *)0x8ede14;
            FUN_004dd294();
          }
          if ((puVar2[5] == 0) || ((uint)((int)(puVar2[6] - puVar2[5]) / 0x2c) <= uVar9)) break;
          if (puVar2 == *(undefined4 **)(local_24 + 4)) {
            puStack_98 = (uint *)0x8ede42;
            FUN_004dd294();
          }
          if ((puVar2[5] == 0) || ((uint)((int)(puVar2[6] - puVar2[5]) / 0x2c) <= uVar9)) {
            puStack_98 = (uint *)0x8ede68;
            FUN_004dd294();
          }
          puStack_98 = (uint *)(puVar2[5] + local_18);
          ppuStack_9c = (undefined1 **)0x8ede76;
          FUN_008ecd30();
          uVar9 = uVar9 + 1;
          local_18 = local_18 + 0x2c;
        }
      }
      puStack_98 = (uint *)0x8eddfa;
      FUN_006298d0();
    }
    if (local_5c != (uint *)0x0) {
      iVar3 = (int)local_58 - (int)local_5c >> 0x1f;
      if (((int)local_58 - (int)local_5c) / 0x2c + iVar3 == iVar3) {
LAB_008edeea:
        if (local_5c != local_58) {
          puVar8 = local_5c + 7;
          do {
            if (0xf < *puVar8) {
              puStack_98 = (uint *)puVar8[-5];
                    /* WARNING: Subroutine does not return */
              ppuStack_9c = (undefined1 **)&UNK_008edeff;
              FUN_004013b0();
            }
            *puVar8 = 0xf;
            puVar8[-1] = 0;
            *(undefined1 *)(puVar8 + -5) = 0;
            puVar1 = puVar8 + 4;
            puVar8 = puVar8 + 0xb;
          } while (puVar1 != local_58);
        }
                    /* WARNING: Subroutine does not return */
        ppuStack_9c = (undefined1 **)&UNK_008edf26;
        puStack_98 = local_5c;
        FUN_004013b0();
      }
      uVar9 = 0;
      local_18 = 0;
      while (local_5c != (uint *)0x0) {
        if ((uint)(((int)local_58 - (int)local_5c) / 0x2c) <= uVar9) goto LAB_008edeea;
        puStack_98 = (uint *)((int)local_5c + local_18);
        ppuStack_9c = (undefined1 **)0x8ededb;
        FUN_008ecd30();
        uVar9 = uVar9 + 1;
        local_18 = local_18 + 0x2c;
      }
    }
  }
  uStack_a0 = *local_40;
  puStack_98 = local_40;
  puStack_a4 = local_44;
  local_8 = 0xffffffff;
  ppuStack_9c = (undefined1 **)puStack_a4;
  FUN_008f1f30(&local_34);
  puStack_98 = local_40;
                    /* WARNING: Subroutine does not return */
  ppuStack_9c = (undefined1 **)&UNK_008edf55;
  FUN_004013b0();
}



// --- FUN_008ee080 @ 008ee080 (1178 bytes) ---

void __fastcall FUN_008ee080(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puStack_a4;
  undefined4 uStack_a0;
  undefined1 **ppuStack_9c;
  undefined4 *puStack_98;
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_7c;
  undefined2 local_74 [2];
  undefined1 local_70 [4];
  undefined1 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [12];
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 *local_30;
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13f85;
  pvStack_10 = ExceptionList;
  if (*(int *)(param_1 + 0xa8) == 3) {
    ExceptionList = &pvStack_10;
    *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  }
  else {
    ExceptionList = &pvStack_10;
    *(undefined4 *)(param_1 + 0xa8) = 3;
    *(undefined1 *)(param_1 + 0xa4) = 1;
  }
  puStack_98 = (undefined4 *)0x8ee0d4;
  local_1c = param_1;
  FUN_008ecb00();
  puStack_98 = (undefined4 *)(param_1 + 0xac);
  ppuStack_9c = (undefined1 **)0x8ee0e2;
  FUN_008ecd30();
  puStack_98 = (undefined4 *)0x8ee0ea;
  local_40 = (undefined4 *)FUN_007601f0();
  *(undefined1 *)((int)local_40 + 0x21) = 1;
  local_40[1] = local_40;
  *local_40 = local_40;
  local_40[2] = local_40;
  local_3c = 0;
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  while( true ) {
    while( true ) {
      uVar7 = local_18;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        if (*(char *)(param_1 + 0xa4) == '\0') {
          local_38 = 0;
          local_30 = local_40;
          local_34 = local_44;
          while( true ) {
            puVar2 = local_34;
            puVar1 = (undefined4 *)*local_40;
            if ((local_34 == (undefined1 *)0x0) || (local_34 != local_44)) {
              puStack_98 = (undefined4 *)0x8ee415;
              FUN_004dd294();
            }
            if (local_30 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            local_2c = puVar2;
            while( true ) {
              local_28 = local_30;
              puStack_98 = (undefined4 *)0x8ee434;
              FUN_006a1e20();
              puVar2 = local_2c;
              if (local_2c == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ee440;
                FUN_004dd294();
              }
              puVar1 = local_28;
              if (local_28 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8ee44d;
                FUN_004dd294();
              }
              iVar6 = puVar1[5];
              if ((iVar6 == 0) || ((uint)((puVar1[6] - iVar6) / 0x2c) <= uVar7)) break;
              local_24 = local_34;
              local_20 = local_30;
              puStack_98 = (undefined4 *)0x8ee486;
              FUN_006a1e20();
              puVar2 = local_24;
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ee492;
                FUN_004dd294();
              }
              puVar1 = local_20;
              if (local_20 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8ee49f;
                FUN_004dd294();
              }
              if ((puVar1[5] == 0) || ((uint)((int)(puVar1[6] - puVar1[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8ee4c5;
                FUN_004dd294();
              }
              uVar4 = local_18;
              puStack_98 = (undefined4 *)(puVar1[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8ee4d6;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = uVar4 + 0x2c;
              local_2c = local_34;
            }
            puStack_98 = (undefined4 *)0x8ee4ef;
            FUN_006a1e20();
          }
        }
        else {
          local_20 = (undefined4 *)*local_40;
          local_24 = local_44;
          while( true ) {
            puVar3 = local_20;
            puVar1 = local_40;
            if ((local_24 == (undefined1 *)0x0) || (local_24 != local_44)) {
              puStack_98 = (undefined4 *)0x8ee346;
              FUN_004dd294();
            }
            if (puVar3 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            while( true ) {
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ee35e;
                FUN_004dd294();
              }
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8ee36b;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) break;
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8ee399;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8ee3bf;
                FUN_004dd294();
              }
              puStack_98 = (undefined4 *)(puVar3[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8ee3cd;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = local_18 + 0x2c;
            }
            puStack_98 = (undefined4 *)0x8ee3e1;
            FUN_006298d0();
          }
        }
        uStack_a0 = *local_40;
        puStack_98 = local_40;
        puStack_a4 = local_44;
        local_8 = 0xffffffff;
        ppuStack_9c = (undefined1 **)puStack_a4;
        FUN_008f1f30(&local_34);
        puStack_98 = local_40;
                    /* WARNING: Subroutine does not return */
        ppuStack_9c = (undefined1 **)&UNK_008ee523;
        FUN_004013b0();
      }
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        puStack_98 = (undefined4 *)0x8ee16d;
        FUN_004dd294();
      }
      iVar6 = *(int *)(param_1 + 0xdc) + local_14;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= uVar7)) {
        puStack_98 = (undefined4 *)0x8ee1a2;
        FUN_004dd294();
      }
      puStack_98 = (undefined4 *)(*(int *)(param_1 + 0xdc) + 0x20 + local_14);
      ppuStack_9c = &local_2c;
      uStack_a0 = 0x8ee1bc;
      FUN_007e6f60();
      puVar2 = local_2c;
      local_30 = local_40;
      if ((local_2c == (undefined1 *)0x0) || (local_2c != local_44)) {
        puStack_98 = (undefined4 *)0x8ee1d7;
        FUN_004dd294();
      }
      if (local_28 == local_30) break;
      if (puVar2 == (undefined1 *)0x0) {
        puStack_98 = (undefined4 *)0x8ee2ed;
        FUN_004dd294();
      }
      if (local_28 == *(undefined4 **)(puVar2 + 4)) {
        puStack_98 = (undefined4 *)0x8ee2fa;
        FUN_004dd294();
      }
      ppuStack_9c = (undefined1 **)0x8ee306;
      puStack_98 = (undefined4 *)iVar6;
      FUN_008f18c0();
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x2c;
    }
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
    local_8._0_1_ = 1;
    ppuStack_9c = (undefined1 **)0x8ee1fb;
    puStack_98 = (undefined4 *)iVar6;
    FUN_008f18c0();
    local_20 = &puStack_a4;
    FUN_008f0cd0(local_60);
    puVar5 = (undefined2 *)FUN_008f1500(local_88,*(undefined2 *)(iVar6 + 0x20));
    local_74[0] = *puVar5;
    puStack_98 = (undefined4 *)(puVar5 + 2);
    local_8._0_1_ = 2;
    ppuStack_9c = (undefined1 **)0x8ee237;
    FUN_008f0cd0();
    puStack_98 = (undefined4 *)local_74;
    ppuStack_9c = (undefined1 **)local_50;
    local_8._0_1_ = 3;
    uStack_a0 = 0x8ee24b;
    FUN_008f1b10();
    if (local_6c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_70;
      uStack_a0 = local_68;
      puStack_a4 = local_6c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c);
    }
    local_6c = (undefined1 *)0x0;
    local_68 = 0;
    local_64 = 0;
    if (local_80 != (undefined1 *)0x0) break;
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_5c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_60;
      uStack_a0 = local_58;
      puStack_a4 = local_5c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c);
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 0x2c;
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
  }
  puStack_98 = local_20;
  ppuStack_9c = (undefined1 **)local_84;
  uStack_a0 = local_7c;
  puStack_a4 = local_80;
  FUN_00799b20();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_80);
}



// --- FUN_008ee540 @ 008ee540 (1178 bytes) ---

void __fastcall FUN_008ee540(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puStack_a4;
  undefined4 uStack_a0;
  undefined1 **ppuStack_9c;
  undefined4 *puStack_98;
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_7c;
  undefined2 local_74 [2];
  undefined1 local_70 [4];
  undefined1 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [12];
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 *local_30;
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13fb2;
  pvStack_10 = ExceptionList;
  if (*(int *)(param_1 + 0xa8) == 4) {
    ExceptionList = &pvStack_10;
    *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  }
  else {
    ExceptionList = &pvStack_10;
    *(undefined4 *)(param_1 + 0xa8) = 4;
    *(undefined1 *)(param_1 + 0xa4) = 1;
  }
  puStack_98 = (undefined4 *)0x8ee594;
  local_1c = param_1;
  FUN_008ecb00();
  puStack_98 = (undefined4 *)(param_1 + 0xac);
  ppuStack_9c = (undefined1 **)0x8ee5a2;
  FUN_008ecd30();
  puStack_98 = (undefined4 *)0x8ee5aa;
  local_40 = (undefined4 *)FUN_007601f0();
  *(undefined1 *)((int)local_40 + 0x21) = 1;
  local_40[1] = local_40;
  *local_40 = local_40;
  local_40[2] = local_40;
  local_3c = 0;
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  while( true ) {
    while( true ) {
      uVar7 = local_18;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        if (*(char *)(param_1 + 0xa4) == '\0') {
          local_38 = 0;
          local_30 = local_40;
          local_34 = local_44;
          while( true ) {
            puVar2 = local_34;
            puVar1 = (undefined4 *)*local_40;
            if ((local_34 == (undefined1 *)0x0) || (local_34 != local_44)) {
              puStack_98 = (undefined4 *)0x8ee8d5;
              FUN_004dd294();
            }
            if (local_30 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            local_2c = puVar2;
            while( true ) {
              local_28 = local_30;
              puStack_98 = (undefined4 *)0x8ee8f4;
              FUN_006a1e20();
              puVar2 = local_2c;
              if (local_2c == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ee900;
                FUN_004dd294();
              }
              puVar1 = local_28;
              if (local_28 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8ee90d;
                FUN_004dd294();
              }
              iVar6 = puVar1[5];
              if ((iVar6 == 0) || ((uint)((puVar1[6] - iVar6) / 0x2c) <= uVar7)) break;
              local_24 = local_34;
              local_20 = local_30;
              puStack_98 = (undefined4 *)0x8ee946;
              FUN_006a1e20();
              puVar2 = local_24;
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ee952;
                FUN_004dd294();
              }
              puVar1 = local_20;
              if (local_20 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8ee95f;
                FUN_004dd294();
              }
              if ((puVar1[5] == 0) || ((uint)((int)(puVar1[6] - puVar1[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8ee985;
                FUN_004dd294();
              }
              uVar4 = local_18;
              puStack_98 = (undefined4 *)(puVar1[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8ee996;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = uVar4 + 0x2c;
              local_2c = local_34;
            }
            puStack_98 = (undefined4 *)0x8ee9af;
            FUN_006a1e20();
          }
        }
        else {
          local_20 = (undefined4 *)*local_40;
          local_24 = local_44;
          while( true ) {
            puVar3 = local_20;
            puVar1 = local_40;
            if ((local_24 == (undefined1 *)0x0) || (local_24 != local_44)) {
              puStack_98 = (undefined4 *)0x8ee806;
              FUN_004dd294();
            }
            if (puVar3 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            while( true ) {
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ee81e;
                FUN_004dd294();
              }
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8ee82b;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) break;
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8ee859;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8ee87f;
                FUN_004dd294();
              }
              puStack_98 = (undefined4 *)(puVar3[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8ee88d;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = local_18 + 0x2c;
            }
            puStack_98 = (undefined4 *)0x8ee8a1;
            FUN_006298d0();
          }
        }
        uStack_a0 = *local_40;
        puStack_98 = local_40;
        puStack_a4 = local_44;
        local_8 = 0xffffffff;
        ppuStack_9c = (undefined1 **)puStack_a4;
        FUN_008f1f30(&local_34);
        puStack_98 = local_40;
                    /* WARNING: Subroutine does not return */
        ppuStack_9c = (undefined1 **)&UNK_008ee9e3;
        FUN_004013b0();
      }
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        puStack_98 = (undefined4 *)0x8ee62d;
        FUN_004dd294();
      }
      iVar6 = *(int *)(param_1 + 0xdc) + local_14;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= uVar7)) {
        puStack_98 = (undefined4 *)0x8ee662;
        FUN_004dd294();
      }
      puStack_98 = (undefined4 *)(*(int *)(param_1 + 0xdc) + 0x22 + local_14);
      ppuStack_9c = &local_2c;
      uStack_a0 = 0x8ee67c;
      FUN_007e6f60();
      puVar2 = local_2c;
      local_30 = local_40;
      if ((local_2c == (undefined1 *)0x0) || (local_2c != local_44)) {
        puStack_98 = (undefined4 *)0x8ee697;
        FUN_004dd294();
      }
      if (local_28 == local_30) break;
      if (puVar2 == (undefined1 *)0x0) {
        puStack_98 = (undefined4 *)0x8ee7ad;
        FUN_004dd294();
      }
      if (local_28 == *(undefined4 **)(puVar2 + 4)) {
        puStack_98 = (undefined4 *)0x8ee7ba;
        FUN_004dd294();
      }
      ppuStack_9c = (undefined1 **)0x8ee7c6;
      puStack_98 = (undefined4 *)iVar6;
      FUN_008f18c0();
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x2c;
    }
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
    local_8._0_1_ = 1;
    ppuStack_9c = (undefined1 **)0x8ee6bb;
    puStack_98 = (undefined4 *)iVar6;
    FUN_008f18c0();
    local_20 = &puStack_a4;
    FUN_008f0cd0(local_60);
    puVar5 = (undefined2 *)FUN_008f1500(local_88,*(undefined2 *)(iVar6 + 0x22));
    local_74[0] = *puVar5;
    puStack_98 = (undefined4 *)(puVar5 + 2);
    local_8._0_1_ = 2;
    ppuStack_9c = (undefined1 **)0x8ee6f7;
    FUN_008f0cd0();
    puStack_98 = (undefined4 *)local_74;
    ppuStack_9c = (undefined1 **)local_50;
    local_8._0_1_ = 3;
    uStack_a0 = 0x8ee70b;
    FUN_008f1b10();
    if (local_6c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_70;
      uStack_a0 = local_68;
      puStack_a4 = local_6c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c);
    }
    local_6c = (undefined1 *)0x0;
    local_68 = 0;
    local_64 = 0;
    if (local_80 != (undefined1 *)0x0) break;
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_5c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_60;
      uStack_a0 = local_58;
      puStack_a4 = local_5c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c);
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 0x2c;
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
  }
  puStack_98 = local_20;
  ppuStack_9c = (undefined1 **)local_84;
  uStack_a0 = local_7c;
  puStack_a4 = local_80;
  FUN_00799b20();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_80);
}



// --- FUN_008eea00 @ 008eea00 (1178 bytes) ---

void __fastcall FUN_008eea00(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puStack_a4;
  undefined4 uStack_a0;
  undefined1 **ppuStack_9c;
  undefined4 *puStack_98;
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_7c;
  undefined2 local_74 [2];
  undefined1 local_70 [4];
  undefined1 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [12];
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 *local_30;
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c13fdf;
  pvStack_10 = ExceptionList;
  if (*(int *)(param_1 + 0xa8) == 5) {
    ExceptionList = &pvStack_10;
    *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  }
  else {
    ExceptionList = &pvStack_10;
    *(undefined4 *)(param_1 + 0xa8) = 5;
    *(undefined1 *)(param_1 + 0xa4) = 1;
  }
  puStack_98 = (undefined4 *)0x8eea54;
  local_1c = param_1;
  FUN_008ecb00();
  puStack_98 = (undefined4 *)(param_1 + 0xac);
  ppuStack_9c = (undefined1 **)0x8eea62;
  FUN_008ecd30();
  puStack_98 = (undefined4 *)0x8eea6a;
  local_40 = (undefined4 *)FUN_007601f0();
  *(undefined1 *)((int)local_40 + 0x21) = 1;
  local_40[1] = local_40;
  *local_40 = local_40;
  local_40[2] = local_40;
  local_3c = 0;
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  while( true ) {
    while( true ) {
      uVar7 = local_18;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        if (*(char *)(param_1 + 0xa4) == '\0') {
          local_38 = 0;
          local_30 = local_40;
          local_34 = local_44;
          while( true ) {
            puVar2 = local_34;
            puVar1 = (undefined4 *)*local_40;
            if ((local_34 == (undefined1 *)0x0) || (local_34 != local_44)) {
              puStack_98 = (undefined4 *)0x8eed95;
              FUN_004dd294();
            }
            if (local_30 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            local_2c = puVar2;
            while( true ) {
              local_28 = local_30;
              puStack_98 = (undefined4 *)0x8eedb4;
              FUN_006a1e20();
              puVar2 = local_2c;
              if (local_2c == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8eedc0;
                FUN_004dd294();
              }
              puVar1 = local_28;
              if (local_28 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8eedcd;
                FUN_004dd294();
              }
              iVar6 = puVar1[5];
              if ((iVar6 == 0) || ((uint)((puVar1[6] - iVar6) / 0x2c) <= uVar7)) break;
              local_24 = local_34;
              local_20 = local_30;
              puStack_98 = (undefined4 *)0x8eee06;
              FUN_006a1e20();
              puVar2 = local_24;
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8eee12;
                FUN_004dd294();
              }
              puVar1 = local_20;
              if (local_20 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8eee1f;
                FUN_004dd294();
              }
              if ((puVar1[5] == 0) || ((uint)((int)(puVar1[6] - puVar1[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8eee45;
                FUN_004dd294();
              }
              uVar4 = local_18;
              puStack_98 = (undefined4 *)(puVar1[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8eee56;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = uVar4 + 0x2c;
              local_2c = local_34;
            }
            puStack_98 = (undefined4 *)0x8eee6f;
            FUN_006a1e20();
          }
        }
        else {
          local_20 = (undefined4 *)*local_40;
          local_24 = local_44;
          while( true ) {
            puVar3 = local_20;
            puVar1 = local_40;
            if ((local_24 == (undefined1 *)0x0) || (local_24 != local_44)) {
              puStack_98 = (undefined4 *)0x8eecc6;
              FUN_004dd294();
            }
            if (puVar3 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            while( true ) {
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8eecde;
                FUN_004dd294();
              }
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8eeceb;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) break;
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8eed19;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8eed3f;
                FUN_004dd294();
              }
              puStack_98 = (undefined4 *)(puVar3[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8eed4d;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = local_18 + 0x2c;
            }
            puStack_98 = (undefined4 *)0x8eed61;
            FUN_006298d0();
          }
        }
        uStack_a0 = *local_40;
        puStack_98 = local_40;
        puStack_a4 = local_44;
        local_8 = 0xffffffff;
        ppuStack_9c = (undefined1 **)puStack_a4;
        FUN_008f1f30(&local_34);
        puStack_98 = local_40;
                    /* WARNING: Subroutine does not return */
        ppuStack_9c = (undefined1 **)&UNK_008eeea3;
        FUN_004013b0();
      }
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        puStack_98 = (undefined4 *)0x8eeaed;
        FUN_004dd294();
      }
      iVar6 = *(int *)(param_1 + 0xdc) + local_14;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= uVar7)) {
        puStack_98 = (undefined4 *)0x8eeb22;
        FUN_004dd294();
      }
      puStack_98 = (undefined4 *)(*(int *)(param_1 + 0xdc) + 0x24 + local_14);
      ppuStack_9c = &local_2c;
      uStack_a0 = 0x8eeb3c;
      FUN_007e6f60();
      puVar2 = local_2c;
      local_30 = local_40;
      if ((local_2c == (undefined1 *)0x0) || (local_2c != local_44)) {
        puStack_98 = (undefined4 *)0x8eeb57;
        FUN_004dd294();
      }
      if (local_28 == local_30) break;
      if (puVar2 == (undefined1 *)0x0) {
        puStack_98 = (undefined4 *)0x8eec6d;
        FUN_004dd294();
      }
      if (local_28 == *(undefined4 **)(puVar2 + 4)) {
        puStack_98 = (undefined4 *)0x8eec7a;
        FUN_004dd294();
      }
      ppuStack_9c = (undefined1 **)0x8eec86;
      puStack_98 = (undefined4 *)iVar6;
      FUN_008f18c0();
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x2c;
    }
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
    local_8._0_1_ = 1;
    ppuStack_9c = (undefined1 **)0x8eeb7b;
    puStack_98 = (undefined4 *)iVar6;
    FUN_008f18c0();
    local_20 = &puStack_a4;
    FUN_008f0cd0(local_60);
    puVar5 = (undefined2 *)FUN_008f1500(local_88,*(undefined2 *)(iVar6 + 0x24));
    local_74[0] = *puVar5;
    puStack_98 = (undefined4 *)(puVar5 + 2);
    local_8._0_1_ = 2;
    ppuStack_9c = (undefined1 **)0x8eebb7;
    FUN_008f0cd0();
    puStack_98 = (undefined4 *)local_74;
    ppuStack_9c = (undefined1 **)local_50;
    local_8._0_1_ = 3;
    uStack_a0 = 0x8eebcb;
    FUN_008f1b10();
    if (local_6c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_70;
      uStack_a0 = local_68;
      puStack_a4 = local_6c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c);
    }
    local_6c = (undefined1 *)0x0;
    local_68 = 0;
    local_64 = 0;
    if (local_80 != (undefined1 *)0x0) break;
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_5c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_60;
      uStack_a0 = local_58;
      puStack_a4 = local_5c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c);
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 0x2c;
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
  }
  puStack_98 = local_20;
  ppuStack_9c = (undefined1 **)local_84;
  uStack_a0 = local_7c;
  puStack_a4 = local_80;
  FUN_00799b20();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_80);
}



// --- FUN_008eeec0 @ 008eeec0 (1178 bytes) ---

void __fastcall FUN_008eeec0(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puStack_a4;
  undefined4 uStack_a0;
  undefined1 **ppuStack_9c;
  undefined4 *puStack_98;
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_7c;
  undefined2 local_74 [2];
  undefined1 local_70 [4];
  undefined1 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [12];
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 *local_30;
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1400c;
  pvStack_10 = ExceptionList;
  if (*(int *)(param_1 + 0xa8) == 6) {
    ExceptionList = &pvStack_10;
    *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  }
  else {
    ExceptionList = &pvStack_10;
    *(undefined4 *)(param_1 + 0xa8) = 6;
    *(undefined1 *)(param_1 + 0xa4) = 1;
  }
  puStack_98 = (undefined4 *)0x8eef14;
  local_1c = param_1;
  FUN_008ecb00();
  puStack_98 = (undefined4 *)(param_1 + 0xac);
  ppuStack_9c = (undefined1 **)0x8eef22;
  FUN_008ecd30();
  puStack_98 = (undefined4 *)0x8eef2a;
  local_40 = (undefined4 *)FUN_007601f0();
  *(undefined1 *)((int)local_40 + 0x21) = 1;
  local_40[1] = local_40;
  *local_40 = local_40;
  local_40[2] = local_40;
  local_3c = 0;
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  while( true ) {
    while( true ) {
      uVar7 = local_18;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        if (*(char *)(param_1 + 0xa4) == '\0') {
          local_38 = 0;
          local_30 = local_40;
          local_34 = local_44;
          while( true ) {
            puVar2 = local_34;
            puVar1 = (undefined4 *)*local_40;
            if ((local_34 == (undefined1 *)0x0) || (local_34 != local_44)) {
              puStack_98 = (undefined4 *)0x8ef255;
              FUN_004dd294();
            }
            if (local_30 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            local_2c = puVar2;
            while( true ) {
              local_28 = local_30;
              puStack_98 = (undefined4 *)0x8ef274;
              FUN_006a1e20();
              puVar2 = local_2c;
              if (local_2c == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ef280;
                FUN_004dd294();
              }
              puVar1 = local_28;
              if (local_28 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8ef28d;
                FUN_004dd294();
              }
              iVar6 = puVar1[5];
              if ((iVar6 == 0) || ((uint)((puVar1[6] - iVar6) / 0x2c) <= uVar7)) break;
              local_24 = local_34;
              local_20 = local_30;
              puStack_98 = (undefined4 *)0x8ef2c6;
              FUN_006a1e20();
              puVar2 = local_24;
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ef2d2;
                FUN_004dd294();
              }
              puVar1 = local_20;
              if (local_20 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8ef2df;
                FUN_004dd294();
              }
              if ((puVar1[5] == 0) || ((uint)((int)(puVar1[6] - puVar1[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8ef305;
                FUN_004dd294();
              }
              uVar4 = local_18;
              puStack_98 = (undefined4 *)(puVar1[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8ef316;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = uVar4 + 0x2c;
              local_2c = local_34;
            }
            puStack_98 = (undefined4 *)0x8ef32f;
            FUN_006a1e20();
          }
        }
        else {
          local_20 = (undefined4 *)*local_40;
          local_24 = local_44;
          while( true ) {
            puVar3 = local_20;
            puVar1 = local_40;
            if ((local_24 == (undefined1 *)0x0) || (local_24 != local_44)) {
              puStack_98 = (undefined4 *)0x8ef186;
              FUN_004dd294();
            }
            if (puVar3 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            while( true ) {
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ef19e;
                FUN_004dd294();
              }
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8ef1ab;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) break;
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8ef1d9;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8ef1ff;
                FUN_004dd294();
              }
              puStack_98 = (undefined4 *)(puVar3[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8ef20d;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = local_18 + 0x2c;
            }
            puStack_98 = (undefined4 *)0x8ef221;
            FUN_006298d0();
          }
        }
        uStack_a0 = *local_40;
        puStack_98 = local_40;
        puStack_a4 = local_44;
        local_8 = 0xffffffff;
        ppuStack_9c = (undefined1 **)puStack_a4;
        FUN_008f1f30(&local_34);
        puStack_98 = local_40;
                    /* WARNING: Subroutine does not return */
        ppuStack_9c = (undefined1 **)&UNK_008ef363;
        FUN_004013b0();
      }
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        puStack_98 = (undefined4 *)0x8eefad;
        FUN_004dd294();
      }
      iVar6 = *(int *)(param_1 + 0xdc) + local_14;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= uVar7)) {
        puStack_98 = (undefined4 *)0x8eefe2;
        FUN_004dd294();
      }
      puStack_98 = (undefined4 *)(*(int *)(param_1 + 0xdc) + 0x26 + local_14);
      ppuStack_9c = &local_2c;
      uStack_a0 = 0x8eeffc;
      FUN_007e6f60();
      puVar2 = local_2c;
      local_30 = local_40;
      if ((local_2c == (undefined1 *)0x0) || (local_2c != local_44)) {
        puStack_98 = (undefined4 *)0x8ef017;
        FUN_004dd294();
      }
      if (local_28 == local_30) break;
      if (puVar2 == (undefined1 *)0x0) {
        puStack_98 = (undefined4 *)0x8ef12d;
        FUN_004dd294();
      }
      if (local_28 == *(undefined4 **)(puVar2 + 4)) {
        puStack_98 = (undefined4 *)0x8ef13a;
        FUN_004dd294();
      }
      ppuStack_9c = (undefined1 **)0x8ef146;
      puStack_98 = (undefined4 *)iVar6;
      FUN_008f18c0();
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x2c;
    }
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
    local_8._0_1_ = 1;
    ppuStack_9c = (undefined1 **)0x8ef03b;
    puStack_98 = (undefined4 *)iVar6;
    FUN_008f18c0();
    local_20 = &puStack_a4;
    FUN_008f0cd0(local_60);
    puVar5 = (undefined2 *)FUN_008f1500(local_88,*(undefined2 *)(iVar6 + 0x26));
    local_74[0] = *puVar5;
    puStack_98 = (undefined4 *)(puVar5 + 2);
    local_8._0_1_ = 2;
    ppuStack_9c = (undefined1 **)0x8ef077;
    FUN_008f0cd0();
    puStack_98 = (undefined4 *)local_74;
    ppuStack_9c = (undefined1 **)local_50;
    local_8._0_1_ = 3;
    uStack_a0 = 0x8ef08b;
    FUN_008f1b10();
    if (local_6c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_70;
      uStack_a0 = local_68;
      puStack_a4 = local_6c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c);
    }
    local_6c = (undefined1 *)0x0;
    local_68 = 0;
    local_64 = 0;
    if (local_80 != (undefined1 *)0x0) break;
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_5c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_60;
      uStack_a0 = local_58;
      puStack_a4 = local_5c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c);
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 0x2c;
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
  }
  puStack_98 = local_20;
  ppuStack_9c = (undefined1 **)local_84;
  uStack_a0 = local_7c;
  puStack_a4 = local_80;
  FUN_00799b20();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_80);
}



// --- FUN_008ef380 @ 008ef380 (1178 bytes) ---

void __fastcall FUN_008ef380(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puStack_a4;
  undefined4 uStack_a0;
  undefined1 **ppuStack_9c;
  undefined4 *puStack_98;
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_7c;
  undefined2 local_74 [2];
  undefined1 local_70 [4];
  undefined1 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [12];
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 *local_30;
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14039;
  pvStack_10 = ExceptionList;
  if (*(int *)(param_1 + 0xa8) == 7) {
    ExceptionList = &pvStack_10;
    *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  }
  else {
    ExceptionList = &pvStack_10;
    *(undefined4 *)(param_1 + 0xa8) = 7;
    *(undefined1 *)(param_1 + 0xa4) = 1;
  }
  puStack_98 = (undefined4 *)0x8ef3d4;
  local_1c = param_1;
  FUN_008ecb00();
  puStack_98 = (undefined4 *)(param_1 + 0xac);
  ppuStack_9c = (undefined1 **)0x8ef3e2;
  FUN_008ecd30();
  puStack_98 = (undefined4 *)0x8ef3ea;
  local_40 = (undefined4 *)FUN_007601f0();
  *(undefined1 *)((int)local_40 + 0x21) = 1;
  local_40[1] = local_40;
  *local_40 = local_40;
  local_40[2] = local_40;
  local_3c = 0;
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  while( true ) {
    while( true ) {
      uVar7 = local_18;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        if (*(char *)(param_1 + 0xa4) == '\0') {
          local_38 = 0;
          local_30 = local_40;
          local_34 = local_44;
          while( true ) {
            puVar2 = local_34;
            puVar1 = (undefined4 *)*local_40;
            if ((local_34 == (undefined1 *)0x0) || (local_34 != local_44)) {
              puStack_98 = (undefined4 *)0x8ef715;
              FUN_004dd294();
            }
            if (local_30 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            local_2c = puVar2;
            while( true ) {
              local_28 = local_30;
              puStack_98 = (undefined4 *)0x8ef734;
              FUN_006a1e20();
              puVar2 = local_2c;
              if (local_2c == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ef740;
                FUN_004dd294();
              }
              puVar1 = local_28;
              if (local_28 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8ef74d;
                FUN_004dd294();
              }
              iVar6 = puVar1[5];
              if ((iVar6 == 0) || ((uint)((puVar1[6] - iVar6) / 0x2c) <= uVar7)) break;
              local_24 = local_34;
              local_20 = local_30;
              puStack_98 = (undefined4 *)0x8ef786;
              FUN_006a1e20();
              puVar2 = local_24;
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ef792;
                FUN_004dd294();
              }
              puVar1 = local_20;
              if (local_20 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8ef79f;
                FUN_004dd294();
              }
              if ((puVar1[5] == 0) || ((uint)((int)(puVar1[6] - puVar1[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8ef7c5;
                FUN_004dd294();
              }
              uVar4 = local_18;
              puStack_98 = (undefined4 *)(puVar1[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8ef7d6;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = uVar4 + 0x2c;
              local_2c = local_34;
            }
            puStack_98 = (undefined4 *)0x8ef7ef;
            FUN_006a1e20();
          }
        }
        else {
          local_20 = (undefined4 *)*local_40;
          local_24 = local_44;
          while( true ) {
            puVar3 = local_20;
            puVar1 = local_40;
            if ((local_24 == (undefined1 *)0x0) || (local_24 != local_44)) {
              puStack_98 = (undefined4 *)0x8ef646;
              FUN_004dd294();
            }
            if (puVar3 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            while( true ) {
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8ef65e;
                FUN_004dd294();
              }
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8ef66b;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) break;
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8ef699;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8ef6bf;
                FUN_004dd294();
              }
              puStack_98 = (undefined4 *)(puVar3[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8ef6cd;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = local_18 + 0x2c;
            }
            puStack_98 = (undefined4 *)0x8ef6e1;
            FUN_006298d0();
          }
        }
        uStack_a0 = *local_40;
        puStack_98 = local_40;
        puStack_a4 = local_44;
        local_8 = 0xffffffff;
        ppuStack_9c = (undefined1 **)puStack_a4;
        FUN_008f1f30(&local_34);
        puStack_98 = local_40;
                    /* WARNING: Subroutine does not return */
        ppuStack_9c = (undefined1 **)&UNK_008ef823;
        FUN_004013b0();
      }
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        puStack_98 = (undefined4 *)0x8ef46d;
        FUN_004dd294();
      }
      iVar6 = *(int *)(param_1 + 0xdc) + local_14;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= uVar7)) {
        puStack_98 = (undefined4 *)0x8ef4a2;
        FUN_004dd294();
      }
      puStack_98 = (undefined4 *)(*(int *)(param_1 + 0xdc) + 0x28 + local_14);
      ppuStack_9c = &local_2c;
      uStack_a0 = 0x8ef4bc;
      FUN_007e6f60();
      puVar2 = local_2c;
      local_30 = local_40;
      if ((local_2c == (undefined1 *)0x0) || (local_2c != local_44)) {
        puStack_98 = (undefined4 *)0x8ef4d7;
        FUN_004dd294();
      }
      if (local_28 == local_30) break;
      if (puVar2 == (undefined1 *)0x0) {
        puStack_98 = (undefined4 *)0x8ef5ed;
        FUN_004dd294();
      }
      if (local_28 == *(undefined4 **)(puVar2 + 4)) {
        puStack_98 = (undefined4 *)0x8ef5fa;
        FUN_004dd294();
      }
      ppuStack_9c = (undefined1 **)0x8ef606;
      puStack_98 = (undefined4 *)iVar6;
      FUN_008f18c0();
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x2c;
    }
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
    local_8._0_1_ = 1;
    ppuStack_9c = (undefined1 **)0x8ef4fb;
    puStack_98 = (undefined4 *)iVar6;
    FUN_008f18c0();
    local_20 = &puStack_a4;
    FUN_008f0cd0(local_60);
    puVar5 = (undefined2 *)FUN_008f1500(local_88,*(undefined2 *)(iVar6 + 0x28));
    local_74[0] = *puVar5;
    puStack_98 = (undefined4 *)(puVar5 + 2);
    local_8._0_1_ = 2;
    ppuStack_9c = (undefined1 **)0x8ef537;
    FUN_008f0cd0();
    puStack_98 = (undefined4 *)local_74;
    ppuStack_9c = (undefined1 **)local_50;
    local_8._0_1_ = 3;
    uStack_a0 = 0x8ef54b;
    FUN_008f1b10();
    if (local_6c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_70;
      uStack_a0 = local_68;
      puStack_a4 = local_6c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c);
    }
    local_6c = (undefined1 *)0x0;
    local_68 = 0;
    local_64 = 0;
    if (local_80 != (undefined1 *)0x0) break;
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_5c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_60;
      uStack_a0 = local_58;
      puStack_a4 = local_5c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c);
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 0x2c;
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
  }
  puStack_98 = local_20;
  ppuStack_9c = (undefined1 **)local_84;
  uStack_a0 = local_7c;
  puStack_a4 = local_80;
  FUN_00799b20();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_80);
}



// --- FUN_008ef840 @ 008ef840 (1178 bytes) ---

void __fastcall FUN_008ef840(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puStack_a4;
  undefined4 uStack_a0;
  undefined1 **ppuStack_9c;
  undefined4 *puStack_98;
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_7c;
  undefined2 local_74 [2];
  undefined1 local_70 [4];
  undefined1 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [12];
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  undefined4 *local_30;
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14066;
  pvStack_10 = ExceptionList;
  if (*(int *)(param_1 + 0xa8) == 8) {
    ExceptionList = &pvStack_10;
    *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  }
  else {
    ExceptionList = &pvStack_10;
    *(undefined4 *)(param_1 + 0xa8) = 8;
    *(undefined1 *)(param_1 + 0xa4) = 1;
  }
  puStack_98 = (undefined4 *)0x8ef894;
  local_1c = param_1;
  FUN_008ecb00();
  puStack_98 = (undefined4 *)(param_1 + 0xac);
  ppuStack_9c = (undefined1 **)0x8ef8a2;
  FUN_008ecd30();
  puStack_98 = (undefined4 *)0x8ef8aa;
  local_40 = (undefined4 *)FUN_007601f0();
  *(undefined1 *)((int)local_40 + 0x21) = 1;
  local_40[1] = local_40;
  *local_40 = local_40;
  local_40[2] = local_40;
  local_3c = 0;
  local_8 = 0;
  local_18 = 0;
  local_14 = 0;
  while( true ) {
    while( true ) {
      uVar7 = local_18;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        if (*(char *)(param_1 + 0xa4) == '\0') {
          local_38 = 0;
          local_30 = local_40;
          local_34 = local_44;
          while( true ) {
            puVar2 = local_34;
            puVar1 = (undefined4 *)*local_40;
            if ((local_34 == (undefined1 *)0x0) || (local_34 != local_44)) {
              puStack_98 = (undefined4 *)0x8efbd5;
              FUN_004dd294();
            }
            if (local_30 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            local_2c = puVar2;
            while( true ) {
              local_28 = local_30;
              puStack_98 = (undefined4 *)0x8efbf4;
              FUN_006a1e20();
              puVar2 = local_2c;
              if (local_2c == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8efc00;
                FUN_004dd294();
              }
              puVar1 = local_28;
              if (local_28 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8efc0d;
                FUN_004dd294();
              }
              iVar6 = puVar1[5];
              if ((iVar6 == 0) || ((uint)((puVar1[6] - iVar6) / 0x2c) <= uVar7)) break;
              local_24 = local_34;
              local_20 = local_30;
              puStack_98 = (undefined4 *)0x8efc46;
              FUN_006a1e20();
              puVar2 = local_24;
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8efc52;
                FUN_004dd294();
              }
              puVar1 = local_20;
              if (local_20 == *(undefined4 **)(puVar2 + 4)) {
                puStack_98 = (undefined4 *)0x8efc5f;
                FUN_004dd294();
              }
              if ((puVar1[5] == 0) || ((uint)((int)(puVar1[6] - puVar1[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8efc85;
                FUN_004dd294();
              }
              uVar4 = local_18;
              puStack_98 = (undefined4 *)(puVar1[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8efc96;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = uVar4 + 0x2c;
              local_2c = local_34;
            }
            puStack_98 = (undefined4 *)0x8efcaf;
            FUN_006a1e20();
          }
        }
        else {
          local_20 = (undefined4 *)*local_40;
          local_24 = local_44;
          while( true ) {
            puVar3 = local_20;
            puVar1 = local_40;
            if ((local_24 == (undefined1 *)0x0) || (local_24 != local_44)) {
              puStack_98 = (undefined4 *)0x8efb06;
              FUN_004dd294();
            }
            if (puVar3 == puVar1) break;
            uVar7 = 0;
            local_18 = 0;
            while( true ) {
              if (local_24 == (undefined1 *)0x0) {
                puStack_98 = (undefined4 *)0x8efb1e;
                FUN_004dd294();
              }
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8efb2b;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) break;
              if (puVar3 == *(undefined4 **)(local_24 + 4)) {
                puStack_98 = (undefined4 *)0x8efb59;
                FUN_004dd294();
              }
              if ((puVar3[5] == 0) || ((uint)((int)(puVar3[6] - puVar3[5]) / 0x2c) <= uVar7)) {
                puStack_98 = (undefined4 *)0x8efb7f;
                FUN_004dd294();
              }
              puStack_98 = (undefined4 *)(puVar3[5] + local_18);
              ppuStack_9c = (undefined1 **)0x8efb8d;
              FUN_008ecd30();
              uVar7 = uVar7 + 1;
              local_18 = local_18 + 0x2c;
            }
            puStack_98 = (undefined4 *)0x8efba1;
            FUN_006298d0();
          }
        }
        uStack_a0 = *local_40;
        puStack_98 = local_40;
        puStack_a4 = local_44;
        local_8 = 0xffffffff;
        ppuStack_9c = (undefined1 **)puStack_a4;
        FUN_008f1f30(&local_34);
        puStack_98 = local_40;
                    /* WARNING: Subroutine does not return */
        ppuStack_9c = (undefined1 **)&UNK_008efce3;
        FUN_004013b0();
      }
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= local_18)) {
        puStack_98 = (undefined4 *)0x8ef92d;
        FUN_004dd294();
      }
      iVar6 = *(int *)(param_1 + 0xdc) + local_14;
      if ((*(int *)(param_1 + 0xdc) == 0) ||
         ((uint)((*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc)) / 0x2c) <= uVar7)) {
        puStack_98 = (undefined4 *)0x8ef962;
        FUN_004dd294();
      }
      puStack_98 = (undefined4 *)(*(int *)(param_1 + 0xdc) + 0x2a + local_14);
      ppuStack_9c = &local_2c;
      uStack_a0 = 0x8ef97c;
      FUN_007e6f60();
      puVar2 = local_2c;
      local_30 = local_40;
      if ((local_2c == (undefined1 *)0x0) || (local_2c != local_44)) {
        puStack_98 = (undefined4 *)0x8ef997;
        FUN_004dd294();
      }
      if (local_28 == local_30) break;
      if (puVar2 == (undefined1 *)0x0) {
        puStack_98 = (undefined4 *)0x8efaad;
        FUN_004dd294();
      }
      if (local_28 == *(undefined4 **)(puVar2 + 4)) {
        puStack_98 = (undefined4 *)0x8efaba;
        FUN_004dd294();
      }
      ppuStack_9c = (undefined1 **)0x8efac6;
      puStack_98 = (undefined4 *)iVar6;
      FUN_008f18c0();
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x2c;
    }
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
    local_8._0_1_ = 1;
    ppuStack_9c = (undefined1 **)0x8ef9bb;
    puStack_98 = (undefined4 *)iVar6;
    FUN_008f18c0();
    local_20 = &puStack_a4;
    FUN_008f0cd0(local_60);
    puVar5 = (undefined2 *)FUN_008f1500(local_88,*(undefined2 *)(iVar6 + 0x2a));
    local_74[0] = *puVar5;
    puStack_98 = (undefined4 *)(puVar5 + 2);
    local_8._0_1_ = 2;
    ppuStack_9c = (undefined1 **)0x8ef9f7;
    FUN_008f0cd0();
    puStack_98 = (undefined4 *)local_74;
    ppuStack_9c = (undefined1 **)local_50;
    local_8._0_1_ = 3;
    uStack_a0 = 0x8efa0b;
    FUN_008f1b10();
    if (local_6c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_70;
      uStack_a0 = local_68;
      puStack_a4 = local_6c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c);
    }
    local_6c = (undefined1 *)0x0;
    local_68 = 0;
    local_64 = 0;
    if (local_80 != (undefined1 *)0x0) break;
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_5c != (undefined1 *)0x0) {
      puStack_98 = local_20;
      ppuStack_9c = (undefined1 **)local_60;
      uStack_a0 = local_58;
      puStack_a4 = local_5c;
      FUN_00799b20();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c);
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 0x2c;
    local_5c = (undefined1 *)0x0;
    local_58 = 0;
    local_54 = 0;
  }
  puStack_98 = local_20;
  ppuStack_9c = (undefined1 **)local_84;
  uStack_a0 = local_7c;
  puStack_a4 = local_80;
  FUN_00799b20();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_80);
}



// --- FUN_008efd00 @ 008efd00 (156 bytes) ---

undefined4 __thiscall FUN_008efd00(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0x171) {
      if (param_2[1] != 0) {
        FUN_008ed250(param_2[1]);
        FUN_008edaf0();
        FUN_008ecbd0();
        param_2 = (int *)0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc9,&param_2);
        return 1;
      }
    }
    else if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
  }
  else if (iVar1 == 0x3ec) {
    FUN_008ecbd0();
  }
  return 1;
}



// --- FUN_008efda0 @ 008efda0 (382 bytes) ---

undefined4 FUN_008efda0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (0xbb9 < uVar1) {
    switch(uVar1 - 0xbba) {
    case 0:
    case 1:
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc9,&local_c);
      return 1;
    case 2:
      uVar2 = 1;
      break;
    case 3:
      uVar2 = 0;
      break;
    default:
      return 1;
    }
    FUN_008eca10(1,uVar2);
    FUN_008ecbd0();
    return 1;
  }
  if (uVar1 != 0xbb9) {
    switch(uVar1 - 0x7d1) {
    case 0:
      FUN_008edaf0();
      FUN_008ecbd0();
      return 1;
    case 1:
      FUN_008ed720();
      FUN_008ecbd0();
      return 1;
    case 2:
      FUN_008ee080();
      FUN_008ecbd0();
      return 1;
    case 3:
      FUN_008ee540();
      FUN_008ecbd0();
      return 1;
    case 4:
      FUN_008eea00();
      FUN_008ecbd0();
      return 1;
    case 5:
      FUN_008eeec0();
      FUN_008ecbd0();
      return 1;
    case 6:
      FUN_008ef380();
      FUN_008ecbd0();
      return 1;
    case 7:
      FUN_008ef840();
      FUN_008ecbd0();
      return 1;
    default:
      return 1;
    }
  }
  local_18 = 0xd8;
  local_14 = 0xc9;
  local_10 = 0x3182;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
  return 1;
}



// --- FUN_008eff50 @ 008eff50 (29 bytes) ---

void FUN_008eff50(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x55);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x55);
  }
  return;
}



// --- FUN_008eff70 @ 008eff70 (87 bytes) ---

void __thiscall FUN_008eff70(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x21) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_008effd0 @ 008effd0 (83 bytes) ---

void __thiscall FUN_008effd0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x55) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_008f0030 @ 008f0030 (87 bytes) ---

void __thiscall FUN_008f0030(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x55) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_2;
  }
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2 == *(int **)(*(int *)(param_1 + 4) + 4)) {
    *(int *)(*(int *)(param_1 + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_2[1];
  if (param_2 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_2;
    param_2[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_008f0090 @ 008f0090 (99 bytes) ---

void __fastcall FUN_008f0090(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x55) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x55) != '\0') {
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x55);
      while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
        param_1[1] = iVar2;
        iVar2 = *(int *)(iVar2 + 4);
        cVar1 = *(char *)(iVar2 + 0x55);
      }
      param_1[1] = iVar2;
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0x55);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0x55);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  FUN_004dd294();
  return;
}



// --- FUN_008f0100 @ 008f0100 (137 bytes) ---

void __fastcall FUN_008f0100(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x55) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x55) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x55);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x55);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x55);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x55);
    }
    if (*(char *)(param_1[1] + 0x55) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x55) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_008f0190 @ 008f0190 (55 bytes) ---

void FUN_008f0190(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x58);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0x15) = 1;
  *(undefined1 *)((int)puVar1 + 0x55) = 0;
  return;
}



// --- FUN_008f01d0 @ 008f01d0 (65 bytes) ---

void __fastcall FUN_008f01d0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x38)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_008f0220 @ 008f0220 (102 bytes) ---

undefined2 * __thiscall FUN_008f0220(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 0xe) = 0xf;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2 + 2,0,0xffffffff);
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return param_1;
}



// --- FUN_008f0290 @ 008f0290 (102 bytes) ---

int __thiscall FUN_008f0290(int param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1eeb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  local_8 = 0;
  FUN_008f0220(param_2 + 0x1c);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008f0300 @ 008f0300 (100 bytes) ---

int __thiscall FUN_008f0300(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1eeb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  local_8 = 0;
  FUN_008f0220(param_3);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008f0370 @ 008f0370 (123 bytes) ---

undefined4 FUN_008f0370(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  undefined4 in_stack_0000002c;
  uint in_stack_00000040;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c14080;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  FUN_008f0300(&param_2,&stack0x00000024);
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  in_stack_00000020 = 0xf;
  in_stack_0000001c = 0;
  param_3 = param_3 & 0xffffff00;
  if (0xf < in_stack_00000040) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(in_stack_0000002c);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008f0400 @ 008f0400 (89 bytes) ---

int FUN_008f0400(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c140a1;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_008f0220(param_1);
    }
    param_3 = param_3 + 0x2c;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@008f0459 @ 008f0459 (56 bytes) ---

int Catch_All_008f0459(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_008f04a0 @ 008f04a0 (113 bytes) ---

undefined2 * FUN_008f04a0(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_004095b0(param_1 + 2,0,0xffffffff);
    param_3[0x10] = param_1[0x10];
    param_3[0x11] = param_1[0x11];
    param_3[0x12] = param_1[0x12];
    param_3[0x13] = param_1[0x13];
    param_3[0x14] = param_1[0x14];
    param_3[0x15] = param_1[0x15];
    param_1 = param_1 + 0x16;
    param_3 = param_3 + 0x16;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_008f0520 @ 008f0520 (114 bytes) ---

undefined2 * FUN_008f0520(int param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x2c;
    puVar2 = param_3 + -0x16;
    *puVar2 = *(undefined2 *)(param_2 + -0x2c);
    FUN_004095b0(param_2 + -0x28,0,0xffffffff);
    param_3[-6] = *(undefined2 *)(param_2 + -0xc);
    param_3[-5] = *(undefined2 *)(param_2 + -10);
    param_3[-4] = *(undefined2 *)(param_2 + -8);
    param_3[-3] = *(undefined2 *)(param_2 + -6);
    param_3[-2] = *(undefined2 *)(param_2 + -4);
    param_3[-1] = *(undefined2 *)(param_2 + -2);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_008f05a0 @ 008f05a0 (126 bytes) ---

undefined4 *
FUN_008f05a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c140c1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x58);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    FUN_008f0290(param_4);
    *(undefined1 *)(puVar1 + 0x15) = param_5;
    *(undefined1 *)((int)puVar1 + 0x55) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@008f061e @ 008f061e (9 bytes) ---

void Catch_All_008f061e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_008f0640 @ 008f0640 (707 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008f0752) */
/* WARNING: Removing unreachable block (ram,0x008f0762) */
/* WARNING: Removing unreachable block (ram,0x008f076b) */
/* WARNING: Removing unreachable block (ram,0x008f076e) */
/* WARNING: Removing unreachable block (ram,0x008f075e) */
/* WARNING: Removing unreachable block (ram,0x008f077c) */
/* WARNING: Removing unreachable block (ram,0x008f078c) */
/* WARNING: Removing unreachable block (ram,0x008f0797) */
/* WARNING: Removing unreachable block (ram,0x008f0793) */
/* WARNING: Removing unreachable block (ram,0x008f0787) */
/* WARNING: Removing unreachable block (ram,0x008f079a) */

void FUN_008f0640(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined **local_58 [10];
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c333a8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x55) != '\0') {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_30);
    local_58[0] = std::out_of_range::vftable;
    __CxxThrowException_8(local_58,&DAT_00cdbb2c);
  }
  FUN_008f0090();
  piVar4 = (int *)*param_3;
  if (*(char *)((int)piVar4 + 0x55) == '\0') {
    if (*(char *)(param_3[2] + 0x55) == '\0') {
      piVar4 = (int *)param_3[2];
    }
  }
  else {
    piVar4 = (int *)param_3[2];
  }
  piVar5 = (int *)param_3[1];
  if (*(char *)((int)piVar4 + 0x55) == '\0') {
    piVar4[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == param_3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar4;
  }
  else if ((int *)*piVar5 == param_3) {
    *piVar5 = (int)piVar4;
  }
  else {
    piVar5[2] = (int)piVar4;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == param_3) {
    piVar1 = piVar5;
    if (*(char *)((int)piVar4 + 0x55) == '\0') {
      piVar1 = (int *)FUN_007dc4c0(piVar4);
    }
    **(undefined4 **)(local_14 + 4) = piVar1;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 8) == param_3) {
    if (*(char *)((int)piVar4 + 0x55) == '\0') {
      uVar2 = FUN_008eff50(piVar4);
      *(undefined4 *)(*(int *)(local_14 + 4) + 8) = uVar2;
    }
    else {
      *(int **)(*(int *)(local_14 + 4) + 8) = piVar5;
    }
  }
  if ((char)param_3[0x15] == '\x01') {
    iVar3 = local_14;
    if (piVar4 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        if ((char)piVar4[0x15] != '\x01') break;
        piVar1 = (int *)*piVar5;
        if (piVar4 == piVar1) {
          piVar1 = (int *)piVar5[2];
          if ((char)piVar1[0x15] == '\0') {
            *(undefined1 *)(piVar1 + 0x15) = 1;
            *(undefined1 *)(piVar5 + 0x15) = 0;
            FUN_008effd0(piVar5);
            piVar1 = (int *)piVar5[2];
            iVar3 = local_14;
          }
          if (*(char *)((int)piVar1 + 0x55) == '\0') {
            if ((*(char *)(*piVar1 + 0x54) != '\x01') || (*(char *)(piVar1[2] + 0x54) != '\x01')) {
              if (*(char *)(piVar1[2] + 0x54) == '\x01') {
                *(undefined1 *)(*piVar1 + 0x54) = 1;
                *(undefined1 *)(piVar1 + 0x15) = 0;
                FUN_008f0030(piVar1);
                piVar1 = (int *)piVar5[2];
              }
              *(char *)(piVar1 + 0x15) = (char)piVar5[0x15];
              *(undefined1 *)(piVar5 + 0x15) = 1;
              *(undefined1 *)(piVar1[2] + 0x54) = 1;
              FUN_008effd0(piVar5);
              break;
            }
LAB_008f0875:
            *(undefined1 *)(piVar1 + 0x15) = 0;
          }
        }
        else {
          if ((char)piVar1[0x15] == '\0') {
            *(undefined1 *)(piVar1 + 0x15) = 1;
            *(undefined1 *)(piVar5 + 0x15) = 0;
            FUN_008f0030(piVar5);
            piVar1 = (int *)*piVar5;
            iVar3 = local_14;
          }
          if (*(char *)((int)piVar1 + 0x55) == '\0') {
            if ((*(char *)(piVar1[2] + 0x54) == '\x01') && (*(char *)(*piVar1 + 0x54) == '\x01'))
            goto LAB_008f0875;
            if (*(char *)(*piVar1 + 0x54) == '\x01') {
              *(undefined1 *)(piVar1[2] + 0x54) = 1;
              *(undefined1 *)(piVar1 + 0x15) = 0;
              FUN_008effd0(piVar1);
              piVar1 = (int *)*piVar5;
            }
            *(char *)(piVar1 + 0x15) = (char)piVar5[0x15];
            *(undefined1 *)(piVar5 + 0x15) = 1;
            *(undefined1 *)(*piVar1 + 0x54) = 1;
            FUN_008f0030(piVar5);
            break;
          }
        }
        bVar6 = piVar5 != *(int **)(*(int *)(iVar3 + 4) + 4);
        piVar4 = piVar5;
        piVar5 = (int *)piVar5[1];
      } while (bVar6);
    }
    *(undefined1 *)(piVar4 + 0x15) = 1;
  }
  if (0xf < (uint)param_3[0x11]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3[0xc]);
  }
  param_3[0x11] = 0xf;
  param_3[0x10] = 0;
  *(undefined1 *)(param_3 + 0xc) = 0;
  if (0xf < (uint)param_3[9]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3[4]);
  }
  param_3[9] = 0xf;
  param_3[8] = 0;
  *(undefined1 *)(param_3 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_3);
}



// --- FUN_008f0940 @ 008f0940 (107 bytes) ---

void FUN_008f0940(int param_1)

{
  if (*(char *)(param_1 + 0x55) != '\0') {
    return;
  }
  FUN_008f0940(*(undefined4 *)(param_1 + 8));
  if (0xf < *(uint *)(param_1 + 0x44)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x44) = 0xf;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  if (0xf < *(uint *)(param_1 + 0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_008f09c0 @ 008f09c0 (91 bytes) ---

void FUN_008f09c0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c140e1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_008f0220(param_3);
    }
    param_1 = param_1 + 0x2c;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@008f0a1b @ 008f0a1b (54 bytes) ---

void Catch_All_008f0a1b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_008f0a60 @ 008f0a60 (100 bytes) ---

void FUN_008f0a60(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 2,0,0xffffffff);
      param_1[0x10] = param_3[0x10];
      param_1[0x11] = param_3[0x11];
      param_1[0x12] = param_3[0x12];
      param_1[0x13] = param_3[0x13];
      param_1[0x14] = param_3[0x14];
      param_1[0x15] = param_3[0x15];
      param_1 = param_1 + 0x16;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008f0ad0 @ 008f0ad0 (431 bytes) ---

void __thiscall
FUN_008f0ad0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x38e38e1 < *(uint *)(param_1 + 8)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("map/set<T> too long",0x13);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    __CxxThrowException_8(local_54,&DAT_00cdb1f0);
  }
  piVar5 = (int *)FUN_008f05a0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
                               param_5,0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(undefined4 **)(param_1 + 4)) {
    (*(undefined4 **)(param_1 + 4))[1] = piVar5;
    **(undefined4 **)(param_1 + 4) = piVar5;
    *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
  }
  else if (param_3 == '\0') {
    param_4[2] = piVar5;
    if (param_4 == *(undefined4 **)(*(int *)(param_1 + 4) + 8)) {
      *(int **)(*(int *)(param_1 + 4) + 8) = piVar5;
    }
  }
  else {
    *param_4 = piVar5;
    if (param_4 == (undefined4 *)**(int **)(param_1 + 4)) {
      **(int **)(param_1 + 4) = (int)piVar5;
    }
  }
  cVar1 = *(char *)(piVar5[1] + 0x54);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x54) == '\0') {
        *(undefined1 *)(piVar2 + 0x15) = 1;
        *(undefined1 *)(iVar4 + 0x54) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x54) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_008effd0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x54) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x54) = 0;
        FUN_008f0030(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x54) == '\0') {
        *(undefined1 *)(piVar2 + 0x15) = 1;
        *(undefined1 *)(iVar4 + 0x54) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x54) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_008f0030(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x54) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x54) = 0;
        FUN_008effd0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x54);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x54) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_008f0c80 @ 008f0c80 (80 bytes) ---

int FUN_008f0c80(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_008f04a0(param_1,param_2,param_3,param_3,local_c,local_8);
  return ((param_2 - param_1) / 0x2c) * 0x2c + param_3;
}



// --- FUN_008f0cd0 @ 008f0cd0 (218 bytes) ---

int __thiscall FUN_008f0cd0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c140f0;
  local_10 = ExceptionList;
  if (*(int *)(param_2 + 4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x2c;
  }
  uVar3 = 0;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar4 != 0) {
    if (0x5d1745d < uVar4) {
      FUN_00538270();
      uVar3 = extraout_ECX;
    }
    iVar2 = FUN_008a1a30(uVar4,uVar3);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(uint *)(param_1 + 0xc) = uVar4 * 0x2c + iVar2;
    uVar4 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar4 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar1) {
      FUN_004dd294();
    }
    param_2 = uVar1 & 0xffffff00;
    uVar3 = FUN_008f0400(uVar1,uVar4,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@008f0daa @ 008f0daa (18 bytes) ---

void Catch_All_008f0daa(void)

{
  code *pcVar1;
  
  FUN_008f0dc0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_008f0dc0 @ 008f0dc0 (64 bytes) ---

void __fastcall FUN_008f0dc0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00799b20(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_008f0e10 @ 008f0e10 (370 bytes) ---

void __thiscall FUN_008f0e10(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  int local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)((int)param_1 + 4);
  puVar5 = (undefined4 *)local_8[1];
  bVar7 = true;
  local_10 = CONCAT31(local_10._1_3_,1);
  if (*(char *)((int)puVar5 + 0x55) == '\0') {
    local_18 = *(uint *)(param_3 + 0x14);
    local_1c = *(uint *)(param_3 + 0x18);
    local_20 = param_1;
    local_14 = local_18;
    do {
      uVar1 = puVar5[8];
      if ((uint)puVar5[9] < 0x10) {
        local_c = puVar5 + 4;
      }
      else {
        local_c = (undefined4 *)puVar5[4];
      }
      uVar6 = local_18;
      if (local_14 < local_18) {
        uVar6 = local_14;
      }
      uVar2 = uVar6;
      if (uVar1 <= uVar6) {
        uVar2 = uVar1;
      }
      piVar3 = (int *)(param_3 + 4);
      if (0xf < local_1c) {
        piVar3 = (int *)*piVar3;
      }
      local_8 = puVar5;
      uVar2 = FUN_004fe2e0(piVar3,local_c,uVar2);
      if (uVar2 == 0) {
        if (uVar6 < uVar1) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)(uVar6 != uVar1);
        }
      }
      bVar7 = (int)uVar2 < 0;
      local_10 = CONCAT31(local_10._1_3_,bVar7);
      if (bVar7) {
        puVar5 = (undefined4 *)*puVar5;
      }
      else {
        puVar5 = (undefined4 *)puVar5[2];
      }
      param_1 = local_20;
    } while (*(char *)((int)puVar5 + 0x55) == '\0');
  }
  local_24 = (int)param_1;
  local_20 = local_8;
  if (bVar7) {
    if (local_8 == (undefined4 *)**(int **)((int)param_1 + 4)) {
      piVar3 = (int *)FUN_008f0ad0(&local_24,1,local_8,param_3);
      iVar4 = *piVar3;
      param_2[1] = piVar3[1];
      *(undefined1 *)(param_2 + 2) = 1;
      *param_2 = iVar4;
      return;
    }
    FUN_008f0100();
  }
  puVar5 = local_20;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    iVar4 = param_3 + 4;
  }
  else {
    iVar4 = *(int *)(param_3 + 4);
  }
  iVar4 = FUN_00535f10(0,local_20[8],iVar4,*(undefined4 *)(param_3 + 0x14));
  if (-1 < iVar4) {
    param_2[1] = (int)puVar5;
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = local_24;
    return;
  }
  piVar3 = (int *)FUN_008f0ad0(&local_24,local_10,local_8,param_3);
  iVar4 = *piVar3;
  param_2[1] = piVar3[1];
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = iVar4;
  return;
}



// --- FUN_008f0f90 @ 008f0f90 (87 bytes) ---

void __thiscall
FUN_008f0f90(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    uVar1 = FUN_008f0c80(param_6,*(undefined4 *)(param_1 + 8),param_4);
    FUN_00799b20(uVar1,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_008f0ff0 @ 008f0ff0 (54 bytes) ---

int __thiscall FUN_008f0ff0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008f09c0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x2c + param_2;
}




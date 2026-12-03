// === GrandFantasia.exe FULL DECOMPILE batch_0139.c (funcs 5521..5560 / 52225) ===

// --- FUN_005472e0 @ 005472e0 (277 bytes) ---

void __thiscall FUN_005472e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  float local_40;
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
  int local_c;
  undefined4 local_8;
  
  if ((*(int *)(param_2 + 0x18) != *(int *)(param_1 + 0xa4)) || (*(int *)(param_2 + 0x20) != 3)) {
    iVar1 = *(int *)(param_2 + 8);
    *(int *)(param_2 + 0x18) = *(int *)(param_1 + 0xa4);
    uVar2 = *(uint *)(iVar1 + 0x44);
    iVar3 = *(int *)(param_2 + 0x28);
    uVar5 = uVar2 * 0x30;
    local_c = param_1;
    if (*(uint *)(param_2 + 0x24) < uVar5) {
      FUN_004d98d0(iVar3);
      iVar3 = FUN_004d9870(uVar5,0x10);
      *(int *)(param_2 + 0x28) = iVar3;
      *(uint *)(param_2 + 0x24) = uVar5;
    }
    local_8 = *(undefined4 *)(param_2 + 0x14);
    uVar5 = 0;
    *(uint *)(param_2 + 0x1c) = uVar2;
    *(undefined4 *)(param_2 + 0x20) = 3;
    param_2 = *(int *)(iVar1 + 0x40);
    if (uVar2 != 0) {
      pfVar4 = (float *)(iVar3 + 8);
      do {
        FUN_00469860(&local_40,param_2);
        param_2 = param_2 + 0x4c;
        uVar5 = uVar5 + 1;
        pfVar4[-2] = local_40 * local_10;
        pfVar4[-1] = local_3c * local_10;
        *pfVar4 = local_38 * local_10;
        pfVar4[1] = local_1c;
        pfVar4[2] = local_34 * local_10;
        pfVar4[3] = local_30 * local_10;
        pfVar4[4] = local_2c * local_10;
        pfVar4[5] = local_18;
        pfVar4[6] = local_28 * local_10;
        pfVar4[7] = local_24 * local_10;
        pfVar4[8] = local_10 * local_20;
        pfVar4[9] = local_14;
        pfVar4 = pfVar4 + 0xc;
      } while (uVar5 < uVar2);
    }
    *(undefined1 *)(*(int *)(local_c + 0x6d0) + 0x20f5) = 1;
  }
  return;
}



// --- FUN_00547400 @ 00547400 (3353 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00547400(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  byte bVar9;
  uint uVar10;
  int *piVar11;
  undefined *puVar12;
  int *piVar13;
  float *pfVar14;
  float fVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  float *pfVar21;
  undefined4 uVar22;
  undefined4 local_108 [9];
  undefined1 local_e4 [12];
  undefined4 local_d8;
  undefined1 local_d4 [4];
  float local_d0;
  undefined4 local_c8;
  int local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  int local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float *local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  int local_48;
  int local_44;
  undefined4 *local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int *local_28;
  float local_24;
  float *local_20;
  uint local_1c;
  float local_18;
  uint local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  if ((char)param_1[0x140] == '\0') {
    iVar7 = *(int *)((int)param_2 + 0xb8);
    puVar19 = (undefined4 *)((int)param_2 + 100);
    puVar20 = local_108;
    local_28 = param_1;
    for (iVar17 = 0xd; iVar17 != 0; iVar17 = iVar17 + -1) {
      *puVar20 = *puVar19;
      puVar19 = puVar19 + 1;
      puVar20 = puVar20 + 1;
    }
    local_80 = *(undefined4 *)((int)param_2 + 0x20);
    local_7c = *(undefined4 *)((int)param_2 + 0x24);
    local_78 = *(undefined4 *)((int)param_2 + 0x28);
    local_74 = *(undefined4 *)((int)param_2 + 0x2c);
    local_1c = (uint)*(ushort *)(iVar7 + 0x34);
    local_24 = (float)(uint)*(ushort *)(iVar7 + 0xc);
    if (*(ushort *)(iVar7 + 0x34) != 0) {
      if (*(uint *)((int)param_2 + 0xcc) < *(uint *)((int)param_2 + 200)) {
        local_48 = *(undefined4 *)
                    (*(uint *)((int)param_2 + 0xcc) * 0x10 + 4 + *(int *)((int)param_2 + 0xc0));
      }
      else {
        local_48 = 0;
      }
      local_44 = iVar7;
      FUN_00465550(param_1[0x23d],0xffffffff);
      local_84 = (int *)FUN_00464a10();
      if (local_84 == (int *)0x0) {
        local_84 = (int *)0x0;
      }
      else {
        for (puVar12 = (undefined *)(**(code **)(*local_84 + 8))(); puVar12 != (undefined *)0x0;
            puVar12 = *(undefined **)(puVar12 + 4)) {
          if (puVar12 == &DAT_00d721b8) {
            bVar9 = 1;
            goto LAB_005474d6;
          }
        }
        bVar9 = 0;
LAB_005474d6:
        local_84 = (int *)(-(uint)bVar9 & (uint)local_84);
      }
      FUN_00464860(local_48);
      if (local_84 == (int *)0x0) {
        FUN_006b45b0("Do_RenderPoints> No shader found for object %s!\nUsing Error Shader!\n",
                     *(undefined4 *)((int)param_2 + 8));
        local_84 = (int *)(**(code **)(*param_1 + 0xf4))();
      }
      iVar17 = local_44;
      FUN_0055b120(param_1[0x1b2],local_44,0,0,0,0);
      local_8 = local_1c & 0xffff;
      iVar7 = *(int *)(iVar17 + 0x40);
      local_14 = local_8 * 4;
      local_88 = iVar7;
      FUN_00554bd0(1);
      *(uint *)(iVar7 + 0x1c) = ((uint)local_24 & 0xffff) * 4;
      *(uint *)(iVar7 + 0x44) = ((uint)local_24 & 0xffff) * 2;
      *(uint *)(iVar7 + 0x18) = local_14;
      *(uint *)(iVar7 + 0x40) = local_8 * 2;
      *(undefined4 *)(iVar7 + 0x50) = 0;
      *(undefined4 *)(iVar7 + 0x4c) = 0;
      *(undefined4 *)(iVar7 + 0x48) = 1;
      *(undefined4 *)(iVar7 + 4) = 0x1c00000;
      if (DAT_00d72158 == 0) {
        uVar22 = 0;
      }
      else {
        uVar22 = 8;
      }
      local_48 = FUN_0055c860(local_14,0,uVar22,DAT_00d72158 == 0);
      if (local_48 != 0) {
        local_70 = *(float **)(iVar17 + 0x2c);
        param_2 = *(float **)(iVar17 + 0x94);
        local_20 = *(float **)(iVar17 + 0x98);
        pfVar21 = *(float **)(iVar17 + 0x24);
        local_40 = *(undefined4 **)(local_44 + 0xa0);
        FUN_00545880(0);
        FUN_00543070(param_1 + 0x1d8,local_108,local_e4,local_d8);
        (**(code **)(*(int *)param_1[0x2b] + 0xb0))((int *)param_1[0x2b],0x100,param_1 + 0x1d8);
        FUN_005583d0(local_108);
        piVar13 = (int *)FUN_004629a0(local_d4,param_1 + 0x116,local_108);
        param_1[0x11c] = *piVar13;
        pfVar18 = (float *)(param_1 + 0x11c);
        param_1[0x11d] = piVar13[1];
        param_1[0x11e] = piVar13[2];
        piVar13 = (int *)FUN_004629a0(local_d4,local_28 + 0x119,local_108);
        local_28[0x11f] = *piVar13;
        local_28[0x120] = piVar13[1];
        local_28[0x121] = piVar13[2];
        FUN_0040b6c0(&local_54,local_28 + 0x11f);
        FUN_00554ce0(0x152);
        if (*(int *)(iVar7 + 0x20) != 0) {
          **(undefined4 **)(iVar7 + 0x24) = 0x24;
        }
        FUN_0055ccd0(iVar7,0);
        if (*(int *)(iVar7 + 0x20) == 0) {
          local_44 = 0;
        }
        else {
          local_44 = **(int **)(iVar7 + 0x28);
        }
        if ((*(int *)(local_44 + 8) != 0) &&
           (pfVar14 = (float *)FUN_0055cd20(*(int *)(local_44 + 8),*(undefined4 *)(local_44 + 0xc),
                                            local_14 * 0x24,*(undefined4 *)(local_44 + 0x10)),
           pfVar14 != (float *)0x0)) {
          if (local_40 == (undefined4 *)0x0) {
            FUN_0040b610(&local_6c,pfVar18);
            FUN_0040bd50(&local_a0,pfVar18);
            fVar1 = local_54;
            fVar2 = local_50;
            fVar3 = local_4c;
            uVar10 = local_8;
            if (local_70 == (float *)0x0) {
              for (; uVar10 != 0; uVar10 = uVar10 - 1) {
                fVar6 = *local_20 * *param_2;
                local_38 = local_9c * fVar6;
                local_34 = local_98 * fVar6;
                fVar1 = local_6c * fVar6;
                fVar2 = local_68 * fVar6;
                fVar3 = local_64 * fVar6;
                local_94 = *pfVar21 - local_a0 * fVar6;
                local_90 = pfVar21[1] - local_38;
                fVar4 = pfVar21[2];
                pfVar14[6] = -NAN;
                *pfVar14 = local_94;
                pfVar14[1] = local_90;
                pfVar14[2] = fVar4 - local_34;
                pfVar14[3] = local_54;
                pfVar14[4] = local_50;
                pfVar14[5] = local_4c;
                pfVar14[7] = 0.0;
                pfVar14[8] = 1.0;
                local_60 = *pfVar21 - fVar1;
                local_5c = pfVar21[1] - fVar2;
                local_58 = pfVar21[2];
                pfVar14[0xf] = -NAN;
                local_58 = local_58 - fVar3;
                pfVar14[9] = local_60;
                pfVar14[10] = local_5c;
                pfVar14[0xb] = local_58;
                pfVar14[0xc] = local_54;
                pfVar14[0xd] = local_50;
                pfVar14[0xe] = local_4c;
                pfVar14[0x10] = 1.0;
                pfVar14[0x11] = 1.0;
                fVar4 = *pfVar21;
                local_d0 = local_38 + pfVar21[1];
                fVar5 = pfVar21[2];
                pfVar14[0x18] = -NAN;
                param_2 = param_2 + 1;
                local_20 = local_20 + 1;
                pfVar14[0x12] = fVar4 + local_a0 * fVar6;
                pfVar14[0x13] = local_d0;
                pfVar14[0x14] = local_34 + fVar5;
                pfVar14[0x15] = local_54;
                pfVar14[0x16] = local_50;
                pfVar14[0x17] = local_4c;
                pfVar14[0x19] = 1.0;
                pfVar14[0x1a] = 0.0;
                fVar4 = *pfVar21;
                fVar5 = pfVar21[1];
                fVar6 = pfVar21[2];
                pfVar14[0x21] = -NAN;
                pfVar14[0x1b] = fVar4 + fVar1;
                pfVar14[0x1c] = fVar2 + fVar5;
                pfVar14[0x1d] = fVar3 + fVar6;
                pfVar14[0x1e] = local_54;
                pfVar14[0x1f] = local_50;
                pfVar14[0x20] = local_4c;
                pfVar14[0x22] = 0.0;
                pfVar14[0x23] = 0.0;
                pfVar21 = pfVar21 + 3;
                pfVar14 = pfVar14 + 0x24;
              }
            }
            else if (local_8 != 0) {
              local_24 = (float)local_8;
              pfVar18 = local_70;
              do {
                local_c = (int)ROUND(pfVar18[3] * _DAT_00c4b5b8);
                local_8 = (uint)ROUND(*pfVar18 * _DAT_00c4b5b8);
                local_14 = (uint)ROUND(pfVar18[1] * _DAT_00c4b5b8);
                local_10 = pfVar18[2] * _DAT_00c4b5b8;
                local_1c = (uint)ROUND(local_10);
                fVar8 = *local_20 * *param_2;
                fVar15 = (float)(((local_c << 8 | local_8) << 8 | local_14) << 8 | local_1c);
                local_90 = local_9c * fVar8;
                local_8c = local_98 * fVar8;
                local_3c = local_6c * fVar8;
                local_38 = local_68 * fVar8;
                local_34 = local_64 * fVar8;
                fVar4 = *pfVar21;
                fVar5 = pfVar21[1];
                fVar6 = pfVar21[2];
                pfVar14[6] = fVar15;
                *pfVar14 = fVar4 - local_a0 * fVar8;
                pfVar14[1] = fVar5 - local_90;
                pfVar14[2] = fVar6 - local_8c;
                pfVar14[3] = local_54;
                pfVar14[4] = local_50;
                pfVar14[5] = local_4c;
                pfVar14[7] = 0.0;
                pfVar14[8] = 1.0;
                local_60 = *pfVar21 - local_3c;
                local_5c = pfVar21[1] - local_38;
                local_58 = pfVar21[2] - local_34;
                pfVar14[0xf] = fVar15;
                pfVar14[9] = local_60;
                pfVar14[10] = local_5c;
                param_2 = param_2 + 1;
                local_20 = local_20 + 1;
                pfVar14[0xb] = local_58;
                pfVar14[0xc] = local_54;
                pfVar18 = pfVar18 + 4;
                local_24 = (float)((int)local_24 - 1);
                pfVar14[0xd] = local_50;
                pfVar14[0xe] = local_4c;
                pfVar14[0x10] = 1.0;
                pfVar14[0x11] = 1.0;
                fVar4 = *pfVar21;
                local_d0 = local_90 + pfVar21[1];
                fVar5 = pfVar21[2];
                pfVar14[0x18] = fVar15;
                pfVar14[0x12] = fVar4 + local_a0 * fVar8;
                pfVar14[0x13] = local_d0;
                pfVar14[0x14] = local_8c + fVar5;
                pfVar14[0x15] = local_54;
                pfVar14[0x16] = local_50;
                pfVar14[0x17] = local_4c;
                pfVar14[0x19] = 1.0;
                pfVar14[0x1a] = 0.0;
                fVar4 = *pfVar21;
                fVar5 = pfVar21[1];
                fVar6 = pfVar21[2];
                pfVar14[0x21] = fVar15;
                pfVar14[0x1b] = fVar4 + local_3c;
                pfVar14[0x1c] = local_38 + fVar5;
                pfVar14[0x1d] = local_34 + fVar6;
                pfVar14[0x1e] = local_54;
                pfVar14[0x1f] = local_50;
                pfVar14[0x20] = local_4c;
                pfVar14[0x22] = 0.0;
                pfVar14[0x23] = 0.0;
                pfVar14 = pfVar14 + 0x24;
                pfVar21 = pfVar21 + 3;
              } while (local_24 != 0.0);
              local_24 = 0.0;
            }
          }
          else {
            fVar1 = local_54;
            fVar2 = local_50;
            fVar3 = local_4c;
            if (local_70 == (float *)0x0) {
              if (local_8 != 0) {
                local_1c = local_8;
                do {
                  local_24 = *local_20 * *param_2;
                  FUN_004f9910(*local_40,&local_10,&local_18);
                  fVar2 = (local_10 + local_18) * local_24;
                  fVar1 = local_24 * (local_18 - local_10);
                  fVar3 = fVar2 * *pfVar18 + (float)local_28[0x11f] * fVar1;
                  local_5c = (float)param_1[0x11d] * fVar2 + (float)local_28[0x120] * fVar1;
                  local_58 = (float)param_1[0x11e] * fVar2 + (float)local_28[0x121] * fVar1;
                  local_98 = (float)local_28[0x121] * fVar2;
                  fVar1 = -fVar1;
                  local_90 = (float)param_1[0x11d] * fVar1;
                  local_3c = *pfVar18 * fVar1 + fVar2 * (float)local_28[0x11f];
                  local_38 = local_90 + (float)local_28[0x120] * fVar2;
                  local_34 = (float)param_1[0x11e] * fVar1 + local_98;
                  fVar1 = pfVar21[1];
                  fVar2 = pfVar21[2];
                  *pfVar14 = *pfVar21 - fVar3;
                  pfVar14[1] = fVar1 - local_5c;
                  pfVar14[2] = fVar2 - local_58;
                  pfVar14[6] = -NAN;
                  pfVar14[3] = local_54;
                  pfVar14[4] = local_50;
                  pfVar14[5] = local_4c;
                  pfVar14[7] = 0.0;
                  pfVar14[8] = 1.0;
                  local_6c = *pfVar21 - local_3c;
                  local_68 = pfVar21[1] - local_38;
                  local_64 = pfVar21[2];
                  pfVar14[0xf] = -NAN;
                  local_64 = local_64 - local_34;
                  pfVar14[9] = local_6c;
                  pfVar14[10] = local_68;
                  pfVar14[0xb] = local_64;
                  pfVar14[0xc] = local_54;
                  pfVar14[0xd] = local_50;
                  pfVar14[0xe] = local_4c;
                  pfVar14[0x10] = 1.0;
                  pfVar14[0x11] = 1.0;
                  fVar1 = *pfVar21;
                  local_d0 = local_5c + pfVar21[1];
                  fVar2 = pfVar21[2];
                  pfVar14[0x18] = -NAN;
                  pfVar14[0x12] = fVar1 + fVar3;
                  pfVar14[0x13] = local_d0;
                  pfVar14[0x14] = local_58 + fVar2;
                  pfVar14[0x15] = local_54;
                  pfVar14[0x16] = local_50;
                  pfVar14[0x17] = local_4c;
                  pfVar14[0x19] = 1.0;
                  pfVar14[0x1a] = 0.0;
                  fVar1 = pfVar21[1];
                  fVar2 = pfVar21[2];
                  pfVar14[0x1b] = *pfVar21 + local_3c;
                  pfVar14[0x1c] = local_38 + fVar1;
                  pfVar14[0x1d] = local_34 + fVar2;
                  pfVar14[0x1e] = local_54;
                  pfVar14[0x21] = -NAN;
                  param_2 = param_2 + 1;
                  pfVar14[0x1f] = local_50;
                  local_20 = local_20 + 1;
                  local_40 = local_40 + 1;
                  pfVar14[0x20] = local_4c;
                  pfVar14[0x22] = 0.0;
                  pfVar21 = pfVar21 + 3;
                  local_1c = local_1c - 1;
                  pfVar14[0x23] = 0.0;
                  pfVar14 = pfVar14 + 0x24;
                } while (local_1c != 0);
                local_1c = 0;
                fVar1 = local_54;
                fVar2 = local_50;
                fVar3 = local_4c;
              }
            }
            else if (local_8 != 0) {
              local_1c = local_8;
              do {
                local_c = (int)ROUND(local_70[3] * _DAT_00c4b5b8);
                local_8 = (uint)ROUND(*local_70 * _DAT_00c4b5b8);
                local_14 = (uint)ROUND(local_70[1] * _DAT_00c4b5b8);
                local_24 = (float)(int)ROUND(local_70[2] * _DAT_00c4b5b8);
                local_18 = (float)(((local_c << 8 | local_8) << 8 | local_14) << 8 | (uint)local_24)
                ;
                local_10 = *local_20 * *param_2;
                FUN_004f9910(*local_40,&local_30,&local_2c);
                fVar2 = (local_30 + local_2c) * local_10;
                fVar1 = local_10 * (local_2c - local_30);
                fVar4 = *pfVar18 * fVar2 + (float)local_28[0x11f] * fVar1;
                local_5c = (float)param_1[0x11d] * fVar2 + (float)local_28[0x120] * fVar1;
                local_58 = (float)param_1[0x11e] * fVar2 + (float)local_28[0x121] * fVar1;
                local_8c = fVar2 * (float)local_28[0x121];
                fVar1 = -fVar1;
                local_3c = *pfVar18 * fVar1 + (float)local_28[0x11f] * fVar2;
                local_38 = fVar1 * (float)param_1[0x11d] + fVar2 * (float)local_28[0x120];
                local_34 = fVar1 * (float)param_1[0x11e] + local_8c;
                fVar1 = *pfVar21;
                fVar2 = pfVar21[1];
                fVar3 = pfVar21[2];
                pfVar14[6] = local_18;
                *pfVar14 = fVar1 - fVar4;
                pfVar14[1] = fVar2 - local_5c;
                pfVar14[2] = fVar3 - local_58;
                pfVar14[3] = local_54;
                pfVar14[4] = local_50;
                pfVar14[5] = local_4c;
                pfVar14[7] = 0.0;
                pfVar14[8] = 1.0;
                local_6c = *pfVar21 - local_3c;
                local_68 = pfVar21[1] - local_38;
                local_64 = pfVar21[2];
                pfVar14[0xf] = local_18;
                local_64 = local_64 - local_34;
                pfVar14[9] = local_6c;
                pfVar14[10] = local_68;
                pfVar14[0xb] = local_64;
                pfVar14[0xc] = local_54;
                pfVar14[0xd] = local_50;
                pfVar14[0xe] = local_4c;
                pfVar14[0x10] = 1.0;
                pfVar14[0x11] = 1.0;
                local_9c = local_5c + pfVar21[1];
                fVar1 = pfVar21[2];
                pfVar14[0x12] = *pfVar21 + fVar4;
                pfVar14[0x13] = local_9c;
                pfVar14[0x18] = local_18;
                pfVar14[0x14] = local_58 + fVar1;
                local_70 = local_70 + 4;
                pfVar14[0x15] = local_54;
                pfVar14[0x16] = local_50;
                pfVar14[0x17] = local_4c;
                pfVar14[0x19] = 1.0;
                pfVar14[0x1a] = 0.0;
                fVar1 = *pfVar21;
                fVar2 = pfVar21[1];
                fVar3 = pfVar21[2];
                pfVar14[0x21] = local_18;
                param_2 = param_2 + 1;
                local_20 = local_20 + 1;
                pfVar14[0x1b] = fVar1 + local_3c;
                local_40 = local_40 + 1;
                local_1c = local_1c - 1;
                pfVar14[0x1c] = local_38 + fVar2;
                pfVar14[0x1d] = local_34 + fVar3;
                pfVar14[0x1e] = local_54;
                pfVar14[0x1f] = local_50;
                pfVar14[0x20] = local_4c;
                pfVar14[0x22] = 0.0;
                pfVar14[0x23] = 0.0;
                pfVar14 = pfVar14 + 0x24;
                pfVar21 = pfVar21 + 3;
              } while (local_1c != 0);
              local_1c = 0;
              fVar1 = local_54;
              fVar2 = local_50;
              fVar3 = local_4c;
            }
          }
          local_4c = fVar3;
          local_50 = fVar2;
          local_54 = fVar1;
          piVar11 = local_28;
          FUN_0055ce10(*(undefined4 *)(local_44 + 8));
          piVar13 = local_84;
          iVar17 = local_88;
          local_b8 = piVar11[3];
          local_c8 = 0;
          local_c0 = 0;
          local_bc = 0;
          local_a8 = 0;
          local_a4 = 0;
          local_b4 = piVar11[4];
          iVar7 = piVar11[7];
          local_b0 = local_108;
          local_ac = &local_80;
          local_c4 = local_88;
          *(undefined1 *)(piVar11 + 7) = 1;
          iVar16 = (**(code **)(*local_84 + 0x18))(&local_c8);
          if (iVar16 == 0) {
            FUN_00557b90();
            (**(code **)(*piVar13 + 0x1c))(&local_c8);
            local_88 = (**(code **)(*piVar13 + 0x20))();
            if (*(int *)(iVar17 + 0x20) == 0) {
              uVar22 = 0;
            }
            else {
              uVar22 = **(undefined4 **)(iVar17 + 0x24);
            }
            FUN_005429a0(0,*(undefined4 *)(local_44 + 8),0,uVar22);
            FUN_00542a80();
            FUN_00542ac0(local_48);
            iVar16 = local_88;
            while (iVar16 != 0) {
              *(undefined1 *)((int)piVar11 + 0xa9) = 0;
              (**(code **)(*piVar13 + 0x24))(&local_c8);
              if (*(char *)((int)piVar11 + 0xa9) != '\0') break;
              (**(code **)(*piVar13 + 0x2c))(&local_c8);
              FUN_0055e8b0();
              (**(code **)(*(int *)piVar11[0x2b] + 0x148))
                        ((int *)piVar11[0x2b],*(undefined4 *)(iVar17 + 0x3c),
                         *(undefined4 *)(iVar17 + 0x38),0,*(undefined4 *)(iVar17 + 0x18),0,
                         *(undefined4 *)(iVar17 + 0x40));
              (**(code **)(*piVar13 + 0x34))(&local_c8);
              iVar16 = (**(code **)(*piVar13 + 0x38))();
              local_a8 = local_a8 + 1;
            }
            (**(code **)(*piVar13 + 0x3c))(&local_c8);
          }
          *(char *)(piVar11 + 7) = (char)iVar7;
        }
      }
    }
  }
  return;
}



// --- FUN_00548120 @ 00548120 (1681 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00548120(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 local_a4 [13];
  uint local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  int local_4c;
  undefined4 local_48;
  int *local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  float local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  float local_18;
  int *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if ((char)param_1[0x140] == '\0') {
    uVar9 = *(uint *)(param_2 + 0xb8);
    local_2c = (uint)*(ushort *)(uVar9 + 0xc);
    if (*(ushort *)(uVar9 + 0xc) != 0) {
      puVar13 = (undefined4 *)(param_2 + 100);
      puVar6 = local_a4;
      local_20 = uVar9;
      local_14 = param_1;
      for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar6 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar6 = puVar6 + 1;
      }
      local_3c = *(undefined4 *)(param_2 + 0x20);
      local_38 = *(undefined4 *)(param_2 + 0x24);
      local_34 = *(undefined4 *)(param_2 + 0x28);
      local_30 = *(undefined4 *)(param_2 + 0x2c);
      FUN_0055b120(param_1[0x1b2],uVar9,0,0,0,0);
      local_8 = local_2c & 0xffff;
      puVar13 = *(undefined4 **)(uVar9 + 0x24);
      puVar6 = *(undefined4 **)(uVar9 + 0x30);
      pfVar10 = *(float **)(uVar9 + 0x2c);
      local_c = 0;
      if (DAT_00d72158 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = 8;
      }
      local_2c = FUN_0055c9f0(local_8,*(undefined4 *)(uVar9 + 0x94),&local_c,uVar15,
                              DAT_00d72158 == 0);
      if ((local_2c != 0) && (local_c != 0)) {
        local_1c = 2;
        local_10 = 0xc;
        if (puVar6 != (undefined4 *)0x0) {
          local_1c = 0x102;
          local_10 = 0x14;
        }
        if (pfVar10 != (float *)0x0) {
          local_1c = local_1c | 0x40;
          local_10 = local_10 + 4;
        }
        local_24 = FUN_004648b0();
        FUN_00465550(local_14[0x23d],0xffffffff);
        uVar15 = FUN_00464a10();
        local_44 = (int *)FUN_004130b0(&DAT_00d721b8,uVar15);
        FUN_00464860(local_24);
        if (local_44 == (int *)0x0) {
          FUN_006b45b0("Do_RenderLines> No shader found for object %s!\nUsing Error Shader!\n",
                       *(undefined4 *)(param_2 + 8));
          local_44 = (int *)(**(code **)(*local_14 + 0xf4))();
        }
        local_40 = *(int *)(local_20 + 0x40);
        FUN_00554bd0(1);
        *(uint *)(local_40 + 0x18) = local_8;
        *(uint *)(local_40 + 0x1c) = local_8;
        FUN_00554ce0(local_1c);
        if (*(int *)(local_40 + 0x20) != 0) {
          **(uint **)(local_40 + 0x24) = local_10;
        }
        FUN_0055ccd0(local_40,0);
        piVar11 = local_14;
        if (*(int *)(local_40 + 0x20) == 0) {
          local_1c = 0;
        }
        else {
          local_1c = **(int **)(local_40 + 0x28);
        }
        iVar8 = *(int *)(local_1c + 8);
        if (iVar8 != 0) {
          uVar15 = *(undefined4 *)(local_1c + 0x10);
          uVar1 = *(undefined4 *)(local_1c + 0x14);
          uVar2 = *(undefined4 *)(local_1c + 0xc);
          if (puVar6 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)FUN_0055cd20(iVar8,uVar2,uVar1,uVar15);
            piVar11 = local_14;
            if (pfVar10 == (float *)0x0) {
              if (puVar6 == (undefined4 *)0x0) {
                return;
              }
              uVar9 = 0;
              if (3 < (int)local_8) {
                iVar8 = (local_8 - 4 >> 2) + 1;
                uVar9 = iVar8 * 4;
                puVar4 = puVar6;
                puVar5 = puVar13;
                do {
                  puVar13 = puVar5 + 0xc;
                  *puVar4 = *puVar5;
                  puVar6 = puVar4 + 0xc;
                  iVar8 = iVar8 + -1;
                  puVar4[1] = puVar5[1];
                  puVar4[2] = puVar5[2];
                  puVar4[3] = puVar5[3];
                  puVar4[4] = puVar5[4];
                  puVar4[5] = puVar5[5];
                  puVar4[6] = puVar5[6];
                  puVar4[7] = puVar5[7];
                  puVar4[8] = puVar5[8];
                  puVar4[9] = puVar5[9];
                  puVar4[10] = puVar5[10];
                  puVar4[0xb] = puVar5[0xb];
                  puVar4 = puVar6;
                  puVar5 = puVar13;
                } while (iVar8 != 0);
              }
              if (uVar9 < local_8) {
                iVar8 = local_8 - uVar9;
                do {
                  *puVar6 = *puVar13;
                  iVar8 = iVar8 + -1;
                  puVar6[1] = puVar13[1];
                  puVar6[2] = puVar13[2];
                  puVar6 = puVar6 + 3;
                  puVar13 = puVar13 + 3;
                } while (iVar8 != 0);
              }
            }
            else {
              if (puVar6 == (undefined4 *)0x0) {
                return;
              }
              if (local_8 != 0) {
                local_20 = local_8;
                do {
                  *puVar6 = *puVar13;
                  puVar6[1] = puVar13[1];
                  puVar6[2] = puVar13[2];
                  local_8 = (uint)ROUND(*pfVar10 * _DAT_00c4b5b8);
                  local_10 = (uint)ROUND(pfVar10[1] * _DAT_00c4b5b8);
                  local_18 = pfVar10[2] * _DAT_00c4b5b8;
                  local_24 = (uint)ROUND(local_18);
                  puVar6[3] = (((int)ROUND(pfVar10[3] * _DAT_00c4b5b8) << 8 | local_8) << 8 |
                              local_10) << 8 | local_24;
                  puVar13 = puVar13 + 3;
                  pfVar10 = pfVar10 + 4;
                  local_20 = local_20 - 1;
                  puVar6 = puVar6 + 4;
                } while (local_20 != 0);
                local_20 = 0;
              }
            }
          }
          else if (pfVar10 == (float *)0x0) {
            puVar4 = (undefined4 *)FUN_0055cd20(iVar8,uVar2,uVar1,uVar15);
            if (puVar4 == (undefined4 *)0x0) {
              return;
            }
            uVar9 = 0;
            if (3 < (int)local_8) {
              iVar8 = (local_8 - 4 >> 2) + 1;
              uVar9 = iVar8 * 4;
              puVar5 = puVar4;
              puVar12 = puVar13;
              puVar14 = puVar6;
              do {
                puVar13 = puVar12 + 0xc;
                *puVar5 = *puVar12;
                puVar6 = puVar14 + 8;
                puVar4 = puVar5 + 0x14;
                iVar8 = iVar8 + -1;
                puVar5[1] = puVar12[1];
                puVar5[2] = puVar12[2];
                puVar5[3] = *puVar14;
                puVar5[4] = puVar14[1];
                puVar5[5] = puVar12[3];
                puVar5[6] = puVar12[4];
                puVar5[7] = puVar12[5];
                puVar5[8] = puVar14[2];
                puVar5[9] = puVar14[3];
                puVar5[10] = puVar12[6];
                puVar5[0xb] = puVar12[7];
                puVar5[0xc] = puVar12[8];
                puVar5[0xd] = puVar14[4];
                puVar5[0xe] = puVar14[5];
                puVar5[0xf] = puVar12[9];
                puVar5[0x10] = puVar12[10];
                puVar5[0x11] = puVar12[0xb];
                puVar5[0x12] = puVar14[6];
                puVar5[0x13] = puVar14[7];
                puVar5 = puVar4;
                puVar12 = puVar13;
                puVar14 = puVar6;
              } while (iVar8 != 0);
            }
            if (uVar9 < local_8) {
              iVar8 = local_8 - uVar9;
              do {
                *puVar4 = *puVar13;
                iVar8 = iVar8 + -1;
                puVar4[1] = puVar13[1];
                puVar4[2] = puVar13[2];
                puVar4[3] = *puVar6;
                puVar4[4] = puVar6[1];
                puVar4 = puVar4 + 5;
                puVar13 = puVar13 + 3;
                puVar6 = puVar6 + 2;
              } while (iVar8 != 0);
            }
          }
          else {
            puVar4 = (undefined4 *)FUN_0055cd20(iVar8,uVar2,uVar1,uVar15);
            if (puVar4 == (undefined4 *)0x0) {
              return;
            }
            piVar11 = local_14;
            if (local_8 != 0) {
              local_24 = local_8;
              do {
                *puVar4 = *puVar13;
                puVar4[1] = puVar13[1];
                puVar4[2] = puVar13[2];
                local_70 = (uint)ROUND(*pfVar10 * _DAT_00c4b5b8);
                local_10 = (uint)ROUND(pfVar10[1] * _DAT_00c4b5b8);
                local_28 = pfVar10[2] * _DAT_00c4b5b8;
                local_20 = (uint)ROUND(local_28);
                puVar13 = puVar13 + 3;
                puVar4[3] = (((int)ROUND(pfVar10[3] * _DAT_00c4b5b8) << 8 | local_70) << 8 |
                            local_10) << 8 | local_20;
                puVar4[4] = *puVar6;
                pfVar10 = pfVar10 + 4;
                puVar5 = puVar6 + 1;
                puVar6 = puVar6 + 2;
                local_24 = local_24 - 1;
                puVar4[5] = *puVar5;
                puVar4 = puVar4 + 6;
              } while (local_24 != 0);
              local_24 = 0;
              local_8 = local_70;
            }
          }
          FUN_0055ce10(*(undefined4 *)(local_1c + 8));
          iVar8 = local_40;
          piVar3 = local_44;
          local_5c = piVar11[3];
          local_58 = piVar11[4];
          local_6c = 0;
          local_64 = 0;
          local_60 = 0;
          local_4c = 0;
          local_48 = 0;
          local_54 = local_a4;
          local_50 = &local_3c;
          local_68 = local_40;
          iVar7 = (**(code **)(*local_44 + 0x18))(&local_6c);
          if (iVar7 == 0) {
            FUN_00557b90();
            (**(code **)(*piVar3 + 0x1c))(&local_6c);
            iVar7 = (**(code **)(*piVar3 + 0x20))();
            uVar15 = FUN_00542b40(0);
            FUN_005429a0(0,*(undefined4 *)(local_1c + 8),0,uVar15);
            FUN_00542a80();
            FUN_00542ac0(local_2c);
            FUN_005459a0(piVar11 + 0x1d8,local_a4);
            (**(code **)(*(int *)piVar11[0x2b] + 0xb0))((int *)piVar11[0x2b],0x100,piVar11 + 0x1d8);
            while (iVar7 != 0) {
              (**(code **)(*piVar3 + 0x24))(&local_6c);
              (**(code **)(*piVar3 + 0x28))(&local_6c);
              (**(code **)(*piVar3 + 0x2c))(&local_6c);
              FUN_0055e8b0();
              (**(code **)(*(int *)piVar11[0x2b] + 0x148))
                        ((int *)piVar11[0x2b],2,*(undefined4 *)(iVar8 + 0x38),0,
                         *(undefined4 *)(iVar8 + 0x18),0,local_c >> 1);
              (**(code **)(*piVar3 + 0x34))(&local_6c);
              iVar7 = (**(code **)(*piVar3 + 0x38))();
              local_4c = local_4c + 1;
            }
            (**(code **)(*piVar3 + 0x3c))(&local_6c);
          }
        }
      }
    }
  }
  return;
}



// --- FUN_005487c0 @ 005487c0 (795 bytes) ---

void __fastcall FUN_005487c0(int param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  piVar4 = *(int **)(param_1 + 0x444);
  if ((piVar4 == (int *)0x0) || (*(char *)(param_1 + 0x500) != '\0')) {
    piVar4 = *(int **)(param_1 + 0x454);
    if (piVar4 == (int *)0x0) goto LAB_00548ac2;
    LOCK();
    iVar2 = piVar4[1] + -1;
    piVar4[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  else {
    local_34 = piVar4[2];
    local_38 = *piVar4;
    local_30 = *(undefined4 *)(local_38 + 0xbc);
    local_28 = *(undefined4 *)(param_1 + 0x44c);
    local_20 = local_38 + 100;
    local_24 = *(undefined4 *)(param_1 + 0x450);
    local_1c = local_38 + 0x20;
    local_2c = 0;
    local_18 = 0;
    local_14 = 0;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x454) + 0x18))(&local_38);
    piVar4 = *(int **)(param_1 + 0x454);
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 0x1c))(&local_38);
      iVar2 = (**(code **)(**(int **)(param_1 + 0x454) + 0x20))();
      while (iVar2 != 0) {
        piVar4 = *(int **)(param_1 + 0x444);
        local_38 = *piVar4;
        local_30 = *(undefined4 *)(local_38 + 0xbc);
        local_34 = piVar4[2];
        local_20 = local_38 + 100;
        local_1c = local_38 + 0x20;
        local_10 = piVar4;
        (**(code **)(**(int **)(param_1 + 0x454) + 0x24))(&local_38);
        do {
          local_38 = *piVar4;
          local_34 = piVar4[2];
          local_30 = *(undefined4 *)(local_38 + 0xbc);
          local_2c = piVar4[1];
          local_20 = local_38 + 100;
          local_1c = local_38 + 0x20;
          if (((*(int **)(param_1 + 0x454) == *(int **)(param_1 + 0x8f0)) && (local_2c != 0)) &&
             (*(uint *)(param_1 + 0x4e8) < (uint)*(ushort *)(local_2c + 0x20))) {
            FUN_006b45b0("EndBatch> Cannot render partition with %d bones without a shader!\n",
                         (uint)*(ushort *)(local_2c + 0x20));
          }
          else {
            (**(code **)(**(int **)(param_1 + 0x454) + 0x28))(&local_38);
            iVar2 = (**(code **)(**(int **)(param_1 + 0x454) + 0x30))(&local_38);
            local_34 = iVar2;
            (**(code **)(**(int **)(param_1 + 0x454) + 0x2c))(&local_38);
            FUN_0055e8b0();
            if (*(int *)(iVar2 + 0x34) == 0) {
              (**(code **)(**(int **)(param_1 + 0xac) + 0x144))
                        (*(int **)(param_1 + 0xac),*(undefined4 *)(iVar2 + 0x3c),
                         *(undefined4 *)(iVar2 + 0x38),*(undefined4 *)(iVar2 + 0x40));
            }
            else {
              local_8 = 0;
              local_c = 0;
              if (*(int *)(iVar2 + 0x48) != 0) {
                do {
                  if (*(int *)(iVar2 + 0x4c) == 0) {
                    iVar3 = *(int *)(iVar2 + 0x40);
                  }
                  else {
                    iVar3 = *(ushort *)(*(int *)(iVar2 + 0x4c) + local_c * 2) - 2;
                  }
                  (**(code **)(**(int **)(param_1 + 0xac) + 0x148))
                            (*(int **)(param_1 + 0xac),*(undefined4 *)(iVar2 + 0x3c),
                             *(undefined4 *)(iVar2 + 0x38),0,*(undefined4 *)(iVar2 + 0x18),local_8,
                             iVar3);
                  local_8 = local_8 + 2 + iVar3;
                  local_c = local_c + 1;
                  piVar4 = local_10;
                } while (local_c < *(uint *)(iVar2 + 0x48));
              }
            }
            (**(code **)(**(int **)(param_1 + 0x454) + 0x34))(&local_38);
            piVar4 = (int *)piVar4[3];
            local_10 = piVar4;
          }
        } while (piVar4 != (int *)0x0);
        iVar2 = (**(code **)(**(int **)(param_1 + 0x454) + 0x38))();
        local_18 = local_18 + 1;
      }
      for (piVar4 = *(int **)(param_1 + 0x444); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[3]) {
        puVar1 = (ushort *)(*(int *)(*piVar4 + 0xb8) + 0x38);
        *puVar1 = *puVar1 & 0xf000;
      }
      (**(code **)(**(int **)(param_1 + 0x454) + 0x3c))(&local_38);
      piVar4 = *(int **)(param_1 + 0x454);
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar2 = piVar4[1] + -1;
        piVar4[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
        *(undefined4 *)(param_1 + 0x454) = 0;
      }
      *(undefined4 *)(param_1 + 0x44c) = 0;
      *(undefined4 *)(param_1 + 0x450) = 0;
      FUN_00542240();
      *(undefined1 *)(*(int *)(param_1 + 0x6d0) + 0x20f5) = 0;
      return;
    }
    if (piVar4 == (int *)0x0) goto LAB_00548ac2;
    LOCK();
    iVar2 = piVar4[1] + -1;
    piVar4[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  *(undefined4 *)(param_1 + 0x454) = 0;
LAB_00548ac2:
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(undefined4 *)(param_1 + 0x450) = 0;
  FUN_00542240();
  return;
}



// --- FUN_00548ae0 @ 00548ae0 (668 bytes) ---

void __thiscall
FUN_00548ae0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,uint param_7)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  local_c = param_1;
  if (param_2 == 0) {
    piVar4 = (int *)param_1[0x23c];
  }
  else {
    local_8 = (int *)FUN_00464a10();
    if (local_8 != (int *)0x0) {
      for (puVar2 = (undefined *)(**(code **)(*local_8 + 8))(); puVar2 != (undefined *)0x0;
          puVar2 = *(undefined **)(puVar2 + 4)) {
        if (puVar2 == &DAT_00d721b8) {
          bVar1 = 1;
          goto LAB_00548b24;
        }
      }
      bVar1 = 0;
LAB_00548b24:
      piVar4 = (int *)(-(uint)bVar1 & (uint)local_8);
      if (piVar4 != (int *)0x0) goto LAB_00548bea;
    }
    if (*(uint *)(param_2 + 0xcc) < *(uint *)(param_2 + 200)) {
      local_8 = *(int **)(*(uint *)(param_2 + 0xcc) * 0x10 + 4 + *(int *)(param_2 + 0xc0));
    }
    else {
      local_8 = (int *)0x0;
    }
    FUN_00465550(param_1[6],0xffffffff);
    piVar4 = (int *)FUN_00464a10();
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
      FUN_00464860(local_8);
    }
    else {
      for (puVar2 = (undefined *)(**(code **)(*piVar4 + 8))(); puVar2 != (undefined *)0x0;
          puVar2 = *(undefined **)(puVar2 + 4)) {
        if (puVar2 == &DAT_00d721b8) {
          bVar1 = 1;
          goto LAB_00548ba6;
        }
      }
      bVar1 = 0;
LAB_00548ba6:
      piVar4 = (int *)(-(uint)bVar1 & (uint)piVar4);
      FUN_00464860(local_8);
    }
  }
  if (piVar4 == (int *)0x0) {
    FUN_006b45b0("DrawPrimitive> No shader found for object %s!\nUsing Error Shader!\n",
                 *(undefined4 *)(param_2 + 8));
    piVar4 = (int *)(**(code **)(*param_1 + 0xf4))();
  }
LAB_00548bea:
  local_24 = param_1[3];
  local_28 = 0;
  local_14 = 0;
  local_10 = 0;
  local_2c = param_4;
  local_30 = param_7;
  local_20 = param_1[4];
  local_1c = param_5;
  local_18 = param_6;
  local_34 = param_2;
  iVar3 = (**(code **)(*piVar4 + 0x18))(&local_34);
  if (iVar3 == 0) {
    (**(code **)(*piVar4 + 0x1c))(&local_34);
    iVar3 = (**(code **)(*piVar4 + 0x20))();
    while (iVar3 != 0) {
      *(undefined1 *)((int)param_1 + 0xa9) = 0;
      (**(code **)(*piVar4 + 0x24))(&local_34);
      if (*(char *)((int)param_1 + 0xa9) != '\0') break;
      (**(code **)(*piVar4 + 0x28))(&local_34);
      iVar3 = (**(code **)(*piVar4 + 0x30))(&local_34);
      local_30 = iVar3;
      (**(code **)(*piVar4 + 0x2c))(&local_34);
      FUN_0055e8b0();
      if (*(int *)(iVar3 + 0x34) == 0) {
        (**(code **)(*(int *)param_1[0x2b] + 0x144))
                  ((int *)param_1[0x2b],*(undefined4 *)(iVar3 + 0x3c),*(undefined4 *)(iVar3 + 0x38),
                   *(undefined4 *)(iVar3 + 0x40));
      }
      else {
        param_2 = 0;
        param_7 = 0;
        if (*(int *)(iVar3 + 0x48) != 0) {
          do {
            if (*(int *)(iVar3 + 0x4c) == 0) {
              iVar5 = *(int *)(iVar3 + 0x40);
            }
            else {
              iVar5 = *(ushort *)(*(int *)(iVar3 + 0x4c) + param_7 * 2) - 2;
            }
            (**(code **)(*(int *)local_c[0x2b] + 0x148))
                      ((int *)local_c[0x2b],*(undefined4 *)(iVar3 + 0x3c),
                       *(undefined4 *)(iVar3 + 0x38),0,*(undefined4 *)(iVar3 + 0x18),param_2,iVar5);
            param_7 = param_7 + 1;
            param_2 = param_2 + 2 + iVar5;
            param_1 = local_c;
          } while (param_7 < *(uint *)(iVar3 + 0x48));
        }
      }
      (**(code **)(*piVar4 + 0x34))(&local_34);
      iVar3 = (**(code **)(*piVar4 + 0x38))();
      local_14 = local_14 + 1;
    }
    (**(code **)(*piVar4 + 0x3c))(&local_34);
    *(undefined1 *)(param_1[0x1b4] + 0x20f5) = 0;
  }
  return;
}



// --- FUN_00548d80 @ 00548d80 (808 bytes) ---

void __thiscall FUN_00548d80(int *param_1,int *param_2,int param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int local_48;
  int local_44;
  int local_40;
  ushort *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  int local_10;
  ushort *local_c;
  ushort *local_8;
  
  iVar5 = (int)param_2;
  local_1c = *(int *)(param_4 + 0xc);
  local_c = *(ushort **)(local_1c + 0xc);
  local_20 = (local_c[0x11] != 0) + 4;
  local_14 = param_1;
  if (param_2 != (int *)0x0) {
    piVar2 = (int *)FUN_00464a10();
    if (piVar2 != (int *)0x0) {
      for (puVar3 = (undefined *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined *)0x0;
          puVar3 = *(undefined **)(puVar3 + 4)) {
        if (puVar3 == &DAT_00d721b8) {
          bVar1 = 1;
          goto LAB_00548de1;
        }
      }
      bVar1 = 0;
LAB_00548de1:
      piVar4 = (int *)(-(uint)bVar1 & (uint)piVar2);
      if ((int *)(-(uint)bVar1 & (uint)piVar2) != (int *)0x0) goto LAB_00548ea1;
    }
    if (*(uint *)((int)param_2 + 0xcc) < *(uint *)((int)param_2 + 200)) {
      local_8 = *(ushort **)
                 (*(uint *)((int)param_2 + 0xcc) * 0x10 + 4 + *(int *)((int)param_2 + 0xc0));
    }
    else {
      local_8 = (ushort *)0x0;
    }
    FUN_00465550(param_1[6],0xffffffff);
    param_2 = (int *)FUN_00464a10();
    if (param_2 == (int *)0x0) {
      param_2 = (int *)0x0;
    }
    else {
      for (puVar3 = (undefined *)(**(code **)(*param_2 + 8))(); puVar3 != (undefined *)0x0;
          puVar3 = *(undefined **)(puVar3 + 4)) {
        if (puVar3 == &DAT_00d721b8) {
          bVar1 = 1;
          goto LAB_00548e64;
        }
      }
      bVar1 = 0;
LAB_00548e64:
      param_2 = (int *)(-(uint)bVar1 & (uint)param_2);
    }
    FUN_00464860(local_8);
    piVar4 = param_2;
    if (param_2 != (int *)0x0) goto LAB_00548ea1;
  }
  FUN_006b45b0("DrawSkinnedPrimitive> No shader found for object %s!\nUsing Error Shader!\n",
               *(undefined4 *)(iVar5 + 8));
  piVar4 = (int *)(**(code **)(*param_1 + 0xf4))();
LAB_00548ea1:
  param_2 = piVar4;
  local_44 = *(int *)(local_c + 0x14);
  local_40 = param_4;
  local_28 = 0;
  local_24 = 0;
  local_34 = param_1[4];
  local_3c = local_c;
  local_38 = param_1[3];
  local_48 = iVar5;
  local_30 = iVar5 + 100;
  local_2c = iVar5 + 0x20;
  iVar5 = (**(code **)(*param_2 + 0x18))(&local_48);
  if (iVar5 == 0) {
    (**(code **)(*param_2 + 0x1c))(&local_48);
    local_1c = *(uint *)(local_1c + 8);
    local_10 = 0;
    iVar5 = (**(code **)(*param_2 + 0x20))();
    while (iVar5 != 0) {
      *(undefined1 *)((int)param_1 + 0xa9) = 0;
      (**(code **)(*param_2 + 0x24))(&local_48);
      if (*(char *)((int)param_1 + 0xa9) != '\0') break;
      local_18 = 0;
      if (local_1c != 0) {
        puVar8 = local_c + 0x10;
        do {
          local_3c = puVar8 + -0x10;
          local_8 = puVar8;
          if ((param_2 == (int *)param_1[0x23c]) && ((uint)param_1[0x13a] < (uint)*puVar8)) {
            FUN_006b45b0("DrawSkinnedPrimitive> Cannot render partition with %d bones without a shader!\n"
                         ,(uint)*puVar8);
            local_8 = puVar8;
          }
          else {
            local_44 = *(int *)(puVar8 + 4);
            (**(code **)(*param_2 + 0x28))(&local_48);
            iVar5 = (**(code **)(*param_2 + 0x30))(&local_48);
            if (iVar5 == 0) {
              return;
            }
            local_44 = iVar5;
            (**(code **)(*param_2 + 0x2c))(&local_48);
            FUN_0055e8b0();
            iVar6 = 0;
            param_4 = 0;
            if (*(int *)(iVar5 + 0x48) != 0) {
              do {
                if (*(int *)(iVar5 + 0x4c) == 0) {
                  iVar7 = *(int *)(iVar5 + 0x40);
                }
                else {
                  iVar7 = *(ushort *)(*(int *)(iVar5 + 0x4c) + param_4 * 2) - 2;
                }
                (**(code **)(*(int *)local_14[0x2b] + 0x148))
                          ((int *)local_14[0x2b],local_20,*(undefined4 *)(iVar5 + 0x38),0,
                           local_8[-2],iVar6,iVar7);
                local_10 = local_10 + 1;
                param_4 = param_4 + 1;
                iVar6 = iVar6 + 2 + iVar7;
              } while (param_4 < *(uint *)(iVar5 + 0x48));
            }
            (**(code **)(*param_2 + 0x34))(&local_48);
            param_1 = local_14;
          }
          local_18 = local_18 + 1;
          puVar8 = local_8 + 0x16;
          local_8 = puVar8;
        } while (local_18 < local_1c);
      }
      *(ushort *)(param_3 + 0x38) = *(ushort *)(param_3 + 0x38) & 0xf000;
      iVar5 = (**(code **)(*param_2 + 0x38))();
      local_28 = local_28 + 1;
    }
    (**(code **)(*param_2 + 0x3c))(&local_48);
    *(undefined1 *)(param_1[0x1b4] + 0x20f5) = 0;
  }
  return;
}



// --- FUN_005490b0 @ 005490b0 (365 bytes) ---

void __thiscall FUN_005490b0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint local_14;
  int *local_c;
  
  if ((param_2 != 0) && (iVar1 = *(int *)(param_2 + 0x40), iVar1 != 0)) {
    if ((*(int *)(iVar1 + 0x20) != 0) && (**(int **)(iVar1 + 0x28) != 0)) {
      FUN_00545740();
      local_14 = 0;
      if (*(int *)(iVar1 + 0x20) != 0) {
        if (*(int *)(iVar1 + 0x20) == 0) {
          iVar5 = 0;
          goto LAB_00549112;
        }
        do {
          iVar5 = *(int *)(*(int *)(iVar1 + 0x28) + local_14 * 4);
LAB_00549112:
          uVar2 = *(uint *)(iVar5 + 4);
          puVar3 = *(undefined4 **)(param_1[0x10f] + (uVar2 % (uint)param_1[0x10e]) * 4);
joined_r0x0054912a:
          if (puVar3 != (undefined4 *)0x0) {
            if (uVar2 != puVar3[1]) goto code_r0x00549135;
            local_c = (int *)0x0;
            piVar6 = (int *)puVar3[2];
            while (piVar4 = piVar6, piVar4 != (int *)0x0) {
              if (*piVar4 == param_2) {
                piVar6 = (int *)0x0;
                if (local_c == (int *)0x0) {
                  if (piVar4[8] == 0) {
                    FUN_00545560(uVar2);
                  }
                  else {
                    FUN_00456e90(uVar2,piVar4[8]);
                    piVar6 = (int *)piVar4[8];
                  }
                }
                else {
                  local_c[8] = piVar4[8];
                  piVar6 = (int *)piVar4[8];
                }
                piVar4[8] = 0;
                FUN_004d9690(piVar4,0x24);
              }
              else {
                piVar6 = (int *)piVar4[8];
                local_c = piVar4;
              }
            }
          }
          local_14 = local_14 + 1;
          if (*(uint *)(iVar1 + 0x20) <= local_14) break;
        } while( true );
      }
      piVar6 = param_1 + 0x1d;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        param_1[0x1c] = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x16));
      if (param_1[0x15] == 1) {
        (**(code **)(*param_1 + 0x13c))();
      }
      piVar6 = param_1 + 0x15;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        param_1[0x14] = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
    }
    (**(code **)(*(int *)param_1[0x1b0] + 0x1c))(param_2,0);
  }
  return;
code_r0x00549135:
  puVar3 = (undefined4 *)*puVar3;
  goto joined_r0x0054912a;
}



// --- FUN_00549230 @ 00549230 (418 bytes) ---

void __thiscall FUN_00549230(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_14;
  int local_10;
  
  if (((param_2 != 0) && (iVar7 = *(int *)(param_2 + 0xc), iVar7 != 0)) &&
     (*(int *)(iVar7 + 0x28) != 0)) {
    for (iVar2 = *(int *)(param_2 + 8); iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar3 = *(int *)(iVar7 + 0x28);
      if ((*(int *)(iVar3 + 0x20) != 0) && (**(int **)(iVar3 + 0x28) != 0)) {
        FUN_00545740();
        local_14 = 0;
        if (*(int *)(iVar3 + 0x20) != 0) {
          if (*(int *)(iVar3 + 0x20) == 0) {
            iVar8 = 0;
            goto LAB_005492b1;
          }
          do {
            iVar8 = *(int *)(*(int *)(iVar3 + 0x28) + local_14 * 4);
LAB_005492b1:
            uVar4 = *(uint *)(iVar8 + 4);
            puVar5 = *(undefined4 **)(param_1[0x10f] + (uVar4 % (uint)param_1[0x10e]) * 4);
joined_r0x005492c9:
            if (puVar5 != (undefined4 *)0x0) {
              if (uVar4 != puVar5[1]) goto code_r0x005492d5;
              local_10 = 0;
              iVar8 = puVar5[2];
              while (iVar6 = iVar8, iVar6 != 0) {
                if (*(int *)(iVar6 + 8) == iVar7) {
                  iVar8 = 0;
                  if (local_10 == 0) {
                    if (*(int *)(iVar6 + 0x20) == 0) {
                      FUN_00545560(uVar4);
                    }
                    else {
                      FUN_00456e90(uVar4,*(int *)(iVar6 + 0x20));
                      iVar8 = *(int *)(iVar6 + 0x20);
                    }
                  }
                  else {
                    *(undefined4 *)(local_10 + 0x20) = *(undefined4 *)(iVar6 + 0x20);
                    iVar8 = *(int *)(iVar6 + 0x20);
                  }
                  *(undefined4 *)(iVar6 + 0x20) = 0;
                  FUN_004d9690(iVar6,0x24);
                }
                else {
                  iVar8 = *(int *)(iVar6 + 0x20);
                  local_10 = iVar6;
                }
              }
            }
            local_14 = local_14 + 1;
            if (*(uint *)(iVar3 + 0x20) <= local_14) break;
          } while( true );
        }
        piVar1 = param_1 + 0x1d;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          param_1[0x1c] = 0;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x16));
        if (param_1[0x15] == 1) {
          (**(code **)(*param_1 + 0x13c))();
        }
        piVar1 = param_1 + 0x15;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          param_1[0x14] = 0;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe));
      }
      iVar7 = iVar7 + 0x2c;
    }
    FUN_0055b060(param_2);
  }
  return;
code_r0x005492d5:
  puVar5 = (undefined4 *)*puVar5;
  goto joined_r0x005492c9;
}



// --- FUN_005493e0 @ 005493e0 (78 bytes) ---

void __thiscall FUN_005493e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x728) + 4))();
  puVar1[2] = param_2;
  puVar1[1] = 0;
  *puVar1 = *(undefined4 *)(param_1 + 0x72c);
  if (*(int *)(param_1 + 0x72c) != 0) {
    *(undefined4 **)(*(int *)(param_1 + 0x72c) + 4) = puVar1;
    *(int *)(param_1 + 0x734) = *(int *)(param_1 + 0x734) + 1;
    *(undefined4 **)(param_1 + 0x72c) = puVar1;
    return;
  }
  *(int *)(param_1 + 0x734) = *(int *)(param_1 + 0x734) + 1;
  *(undefined4 **)(param_1 + 0x730) = puVar1;
  *(undefined4 **)(param_1 + 0x72c) = puVar1;
  return;
}



// --- FUN_00549430 @ 00549430 (1350 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00549430(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  short sVar13;
  ushort uVar14;
  ushort uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 *puVar22;
  byte bVar23;
  int *piVar24;
  ushort *puVar25;
  short sVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint local_34;
  ushort local_24;
  int local_18;
  
  iVar4 = *(int *)(param_2 + 0x1c);
  uVar1 = *(ushort *)(param_2 + 0x10);
  uVar28 = (uint)uVar1 * 4;
  uVar16 = uVar28 & 0xffff;
  iVar17 = (uint)uVar1 * 2;
  *(int *)(iVar4 + 0x40) = iVar17;
  *(int *)(iVar4 + 0x44) = iVar17;
  iVar17 = 0;
  uVar27 = (uVar16 * 3) / 2;
  bVar23 = (byte)param_3 >> 3 & 1;
  *(uint *)(iVar4 + 0x18) = uVar16;
  *(uint *)(iVar4 + 0x1c) = uVar16;
  *(undefined4 *)(iVar4 + 0x50) = 0;
  *(undefined4 *)(iVar4 + 0x4c) = 0;
  *(undefined4 *)(iVar4 + 0x48) = 1;
  if (*(int *)(iVar4 + 0x20) != 0) {
    iVar17 = **(int **)(iVar4 + 0x28);
  }
  if (bVar23 != 0) {
    local_24 = (ushort)uVar28;
    if (*(ushort *)(param_1 + 0x8ac) < local_24) {
      FUN_004d96c0(*(undefined4 *)(param_1 + 0x8a0),8);
      FUN_004d96c0(*(undefined4 *)(param_1 + 0x8a4),0x10);
      FUN_004d96c0(*(undefined4 *)(param_1 + 0x8a8),8);
      uVar18 = FUN_004d9620(uVar16 * 8);
      *(undefined4 *)(param_1 + 0x8a0) = uVar18;
      iVar19 = FUN_004d9620(uVar16 * 0x10);
      if (iVar19 == 0) {
        iVar19 = 0;
      }
      else {
        FUN_00401060(iVar19,0x10,uVar16,&LAB_00471870);
      }
      *(int *)(param_1 + 0x8a4) = iVar19;
      uVar18 = FUN_004d9620(uVar16 * 8);
      *(undefined4 *)(param_1 + 0x8a8) = uVar18;
      *(ushort *)(param_1 + 0x8ac) = local_24;
    }
    if (iVar17 != 0) {
      if (*(int *)(iVar4 + 0x20) == 0) {
        uVar28 = 0;
      }
      else {
        uVar28 = **(uint **)(iVar4 + 0x24);
      }
      if (*(uint *)(iVar17 + 0x14) / uVar28 < uVar16) {
        param_3 = 0xf;
      }
    }
  }
  if ((param_3 & 0xffff | 0xfffffff7) != 0) {
    iVar20 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x48))(0);
    iVar21 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x4c))(0);
    iVar19 = **(int **)(*(int *)(param_2 + 0x14) + 0x24);
    if (iVar19 == 0) {
      piVar24 = (int *)0x0;
    }
    else {
      piVar24 = *(int **)(iVar19 + 8);
    }
    uVar10 = (**(code **)(*piVar24 + 0x48))();
    iVar19 = **(int **)(*(int *)(param_2 + 0x14) + 0x24);
    if (iVar19 == 0) {
      piVar24 = (int *)0x0;
    }
    else {
      piVar24 = *(int **)(iVar19 + 8);
    }
    uVar11 = (**(code **)(*piVar24 + 0x4c))();
    uVar15 = 0;
    if (uVar1 != 0) {
      local_18 = 0;
      do {
        puVar25 = (ushort *)(*(int *)(param_2 + 8) + local_18);
        uVar12 = puVar25[1];
        uVar28 = (uint)uVar12;
        while ((short)uVar12 < 0) {
          uVar28 = uVar28 + iVar20;
          uVar12 = (ushort)uVar28;
        }
        sVar26 = (short)uVar28;
        while (iVar20 <= sVar26) {
          uVar28 = uVar28 - iVar20;
          sVar26 = (short)uVar28;
        }
        uVar12 = *puVar25;
        uVar28 = (uint)uVar12;
        while ((short)uVar12 < 0) {
          uVar28 = uVar28 + iVar21;
          uVar12 = (ushort)uVar28;
        }
        sVar13 = (short)uVar28;
        while (iVar21 <= sVar13) {
          uVar28 = uVar28 - iVar21;
          sVar13 = (short)uVar28;
        }
        uVar2 = puVar25[2];
        fVar5 = (float)(int)sVar26 - _DAT_00c468a4;
        uVar3 = puVar25[3];
        fVar6 = (float)(int)sVar13 - _DAT_00c468a4;
        uVar12 = uVar15 * 4;
        fVar9 = (float)puVar25[5] * (1.0 / (float)uVar10);
        uVar14 = 0;
        local_34 = 0;
        fVar8 = (float)puVar25[4] * (1.0 / (float)uVar11);
        do {
          fVar7 = (float)uVar2 + fVar5;
          if (uVar14 >> 1 == 0) {
            fVar7 = fVar5;
          }
          uVar29 = local_34 & 0x80000001;
          uVar28 = (uint)uVar12;
          *(float *)(*(int *)(param_1 + 0x8a0) + uVar28 * 8) = fVar7;
          if ((int)uVar29 < 0) {
            uVar29 = (uVar29 - 1 | 0xfffffffe) + 1;
          }
          fVar7 = (float)uVar3 + fVar6;
          if (uVar29 == 0) {
            fVar7 = fVar6;
          }
          *(float *)(*(int *)(param_1 + 0x8a0) + 4 + uVar28 * 8) = fVar7;
          puVar22 = (undefined4 *)(uVar28 * 0x10 + *(int *)(param_1 + 0x8a4));
          *puVar22 = *(undefined4 *)(puVar25 + 6);
          puVar22[1] = *(undefined4 *)(puVar25 + 8);
          puVar22[2] = *(undefined4 *)(puVar25 + 10);
          puVar22[3] = *(undefined4 *)(puVar25 + 0xc);
          fVar7 = (float)uVar2 * (1.0 / (float)uVar10) + fVar9;
          if (uVar14 >> 1 == 0) {
            fVar7 = fVar9;
          }
          *(float *)(*(int *)(param_1 + 0x8a8) + uVar28 * 8) = fVar7;
          fVar7 = (float)uVar3 * (1.0 / (float)uVar11) + fVar8;
          if (uVar29 == 0) {
            fVar7 = fVar8;
          }
          *(float *)(*(int *)(param_1 + 0x8a8) + 4 + uVar28 * 8) = fVar7;
          uVar12 = uVar12 + 1;
          uVar14 = uVar14 + 1;
          local_34 = local_34 + 1;
        } while (uVar14 < 4);
        local_18 = local_18 + 0x1c;
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar1);
    }
    iVar17 = FUN_0055d210(iVar4,uVar16,*(undefined4 *)(param_1 + 0x8a0),
                          *(undefined4 *)(param_1 + 0x8a4),*(undefined4 *)(param_1 + 0x8a8),param_3,
                          iVar17,0);
    if (iVar17 == 0) {
      return;
    }
  }
  if (bVar23 != 0) {
    if (*(uint *)(param_1 + 0x8b4) < uVar27) {
      FUN_004d98b0(*(undefined4 *)(param_1 + 0x8b0));
      uVar18 = FUN_004d9830(uVar27 * 2);
      *(undefined4 *)(param_1 + 0x8b0) = uVar18;
      *(uint *)(param_1 + 0x8b4) = uVar27;
      uVar28 = 0;
      param_3 = 0;
      if (uVar16 != 0) {
        do {
          sVar26 = (short)param_3;
          *(short *)(*(int *)(param_1 + 0x8b0) + (uVar28 & 0xffff) * 2) = sVar26;
          *(short *)(*(int *)(param_1 + 0x8b0) + (uVar28 + 1 & 0xffff) * 2) = sVar26 + 1;
          *(short *)(*(int *)(param_1 + 0x8b0) + (uVar28 + 2 & 0xffff) * 2) = sVar26 + 2;
          *(short *)(*(int *)(param_1 + 0x8b0) + (uVar28 + 3 & 0xffff) * 2) = sVar26 + 2;
          *(short *)(*(int *)(param_1 + 0x8b0) + (uVar28 + 4 & 0xffff) * 2) = sVar26 + 1;
          *(short *)(*(int *)(param_1 + 0x8b0) + (uVar28 + 5 & 0xffff) * 2) = sVar26 + 3;
          param_3 = param_3 + 4;
          uVar28 = uVar28 + 6;
        } while (param_3 < uVar16);
      }
    }
    param_2 = *(undefined4 *)(iVar4 + 0x30);
    iVar17 = *(int *)(iVar4 + 0x34);
    if (DAT_00d72158 == 0) {
      uVar18 = *(undefined4 *)(param_1 + 0x8b0);
      bVar23 = -(*(char *)(iVar4 + 0x14) != '\0') & 0x10;
    }
    else {
      bVar23 = -(*(char *)(iVar4 + 0x14) != '\0') & 0x10U | 8;
      uVar18 = *(undefined4 *)(param_1 + 0x8b0);
    }
    iVar19 = FUN_0055c730(uVar18,uVar27,uVar27,iVar17,&param_2,DAT_00d72158 == 0,bVar23);
    if (iVar17 != iVar19) {
      FUN_00554ba0();
      *(int *)(iVar4 + 0x34) = iVar19;
      *(uint *)(iVar4 + 0x2c) = uVar27;
      *(int *)(iVar4 + 0x30) = param_2;
    }
  }
  return;
}



// --- FUN_00549980 @ 00549980 (284 bytes) ---

char __thiscall
FUN_00549980(int param_1,undefined4 param_2,int param_3,ushort param_4,uint param_5,
            undefined4 param_6,undefined4 param_7,uint param_8,int param_9)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  char cStack0000000f;
  
  iVar2 = *(int *)(param_3 + 0x40);
  cVar6 = FUN_00554b70();
  if (cVar6 != '\0') {
    return '\x01';
  }
  uVar1 = *(ushort *)(param_3 + 0xc);
  *(uint *)(iVar2 + 0x18) = (uint)*(ushort *)(param_3 + 0x34);
  *(uint *)(iVar2 + 0x1c) = (uint)uVar1;
  *(undefined4 *)(iVar2 + 0x50) = param_6;
  *(uint *)(iVar2 + 0x44) = param_5 & 0xffff;
  *(uint *)(iVar2 + 0x40) = (uint)param_4;
  *(uint *)(iVar2 + 0x48) = param_8 & 0xffff;
  *(undefined4 *)(iVar2 + 0x4c) = param_7;
  cStack0000000f = FUN_005451d0(iVar2,param_3,0,param_9);
  if (cStack0000000f != '\0') {
    uVar3 = *(uint *)(iVar2 + 0x20);
    param_5 = 0;
    if (uVar3 != 0) {
      do {
        if (param_5 < *(uint *)(iVar2 + 0x20)) {
          iVar7 = *(int *)(*(int *)(iVar2 + 0x28) + param_5 * 4);
        }
        else {
          iVar7 = 0;
        }
        uVar4 = *(uint *)(iVar7 + 4);
        piVar8 = (int *)FUN_004d95b0(0x24);
        *piVar8 = param_3;
        piVar8[1] = 0;
        piVar8[2] = 0;
        piVar8[3] = param_9;
        piVar8[4] = 0;
        piVar8[5] = 0;
        piVar8[7] = param_5;
        piVar8[6] = iVar2;
        for (puVar5 = *(undefined4 **)
                       (*(int *)(param_1 + 0x43c) + (uVar4 % *(uint *)(param_1 + 0x438)) * 4);
            puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
          if (uVar4 == puVar5[1]) {
            piVar8[8] = puVar5[2];
            goto LAB_00549a73;
          }
        }
        piVar8[8] = 0;
LAB_00549a73:
        FUN_00456e90(uVar4,piVar8);
        param_5 = param_5 + 1;
      } while (param_5 < uVar3);
    }
  }
  return cStack0000000f;
}



// --- FUN_00549aa0 @ 00549aa0 (403 bytes) ---

undefined1 __thiscall
FUN_00549aa0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  char cVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  ushort *puVar13;
  int local_18;
  uint local_c;
  undefined1 local_5;
  
  local_18 = *(int *)(*(int *)(param_4 + 0xc) + 8);
  local_5 = 1;
  if (local_18 == 0) {
    return 1;
  }
  puVar13 = (ushort *)(*(int *)(*(int *)(param_4 + 0xc) + 0xc) + 0x1c);
  do {
    iVar4 = *(int *)(puVar13 + 6);
    cVar9 = FUN_00554b70();
    if (cVar9 == '\0') {
      uVar5 = *(undefined4 *)(puVar13 + -2);
      uVar1 = *puVar13;
      uVar2 = puVar13[1];
      uVar6 = *(undefined4 *)(puVar13 + -4);
      uVar3 = puVar13[3];
      *(uint *)(iVar4 + 0x18) = (uint)uVar1;
      *(uint *)(iVar4 + 0x1c) = (uint)uVar1;
      if (uVar3 == 0) {
        uVar12 = 1;
      }
      else {
        uVar12 = (uint)uVar3;
      }
      *(uint *)(iVar4 + 0x40) = (uint)uVar2;
      *(uint *)(iVar4 + 0x44) = (uint)uVar2;
      *(uint *)(iVar4 + 0x48) = uVar12;
      *(undefined4 *)(iVar4 + 0x50) = uVar6;
      *(undefined4 *)(iVar4 + 0x4c) = uVar5;
      cVar9 = FUN_005451d0(iVar4,param_3,puVar13 + -0xe,param_5);
      if (cVar9 == '\0') {
        local_5 = 0;
      }
      else {
        uVar12 = *(uint *)(iVar4 + 0x20);
        local_c = 0;
        if (uVar12 != 0) {
          do {
            if (local_c < *(uint *)(iVar4 + 0x20)) {
              iVar10 = *(int *)(*(int *)(iVar4 + 0x28) + local_c * 4);
            }
            else {
              iVar10 = 0;
            }
            uVar7 = *(uint *)(iVar10 + 4);
            puVar11 = (undefined4 *)FUN_004d95b0(0x24);
            *puVar11 = param_3;
            puVar11[1] = param_4;
            puVar11[3] = param_5;
            puVar11[4] = param_6;
            puVar11[2] = puVar13 + -0xe;
            puVar11[5] = param_7;
            puVar11[7] = local_c;
            puVar11[8] = 0;
            puVar11[6] = iVar4;
            for (puVar8 = *(undefined4 **)
                           (*(int *)(param_1 + 0x43c) + (uVar7 % *(uint *)(param_1 + 0x438)) * 4);
                puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)*puVar8) {
              if (uVar7 == puVar8[1]) {
                puVar11[8] = puVar8[2];
                goto LAB_00549be2;
              }
            }
            puVar11[8] = 0;
LAB_00549be2:
            FUN_00456e90(uVar7,puVar11);
            local_c = local_c + 1;
          } while (local_c < uVar12);
        }
      }
    }
    puVar13 = puVar13 + 0x16;
    local_18 = local_18 + -1;
    if (local_18 == 0) {
      return local_5;
    }
  } while( true );
}



// --- FUN_00549c40 @ 00549c40 (59 bytes) ---

undefined4 __thiscall FUN_00549c40(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x28) == 0) {
    iVar1 = FUN_0055fc20(param_2,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00456e90(param_2,iVar1);
  }
  return 1;
}



// --- FUN_00549c80 @ 00549c80 (59 bytes) ---

undefined4 __thiscall FUN_00549c80(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x28) == 0) {
    iVar1 = FUN_0055fe10(param_2,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_00456e90(param_2,iVar1);
  }
  return 1;
}



// --- FUN_00549cc0 @ 00549cc0 (76 bytes) ---

undefined4 FUN_00549cc0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  if ((uVar1 == 0) || ((uVar1 & -(uint)((*(byte *)(uVar1 + 0x62) >> 2 & 1) != 0)) == 0)) {
    iVar2 = FUN_005600b0(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_00456e90(param_1,iVar2);
  }
  return 1;
}



// --- FUN_00549d10 @ 00549d10 (193 bytes) ---

uint __thiscall FUN_00549d10(int param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_c;
  uint local_8;
  
  *param_3 = 0;
  if (param_2 == 0) {
    return param_2;
  }
  piVar4 = (int *)(-(uint)((*(byte *)(param_2 + 0x62) >> 2 & 1) != 0) & param_2);
  if (piVar4 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar4 + 0x50))();
    if (cVar1 == '\0') {
      uVar5 = 0;
      if (*(char *)(param_1 + 0x4f9) == '\0') {
        piVar2 = (int *)(**(code **)(*piVar4 + 0x4c))();
      }
      else {
        piVar2 = (int *)piVar4[0x17];
        uVar5 = 0x2000;
      }
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 0x4c))(piVar2,0,&local_c,0,uVar5);
        if (-1 < iVar3) {
          *param_3 = local_c;
          (**(code **)(*piVar4 + 0x54))(1);
          return local_8;
        }
        uVar5 = FUN_0055f900(iVar3);
        FUN_006b45b0("NiDX9Renderer::LockDynamicTexture Failed> LockRect - %s",uVar5);
      }
      return 0;
    }
  }
  return 0;
}



// --- FUN_00549de0 @ 00549de0 (217 bytes) ---

undefined4 __thiscall FUN_00549de0(int param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  piVar5 = (int *)(-(uint)((*(byte *)(param_2 + 0x62) >> 2 & 1) != 0) & param_2);
  if (piVar5 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar5 + 0x50))();
    if (cVar1 != '\0') {
      if (*(char *)(param_1 + 0x4f9) == '\0') {
        piVar2 = (int *)(**(code **)(*piVar5 + 0x4c))();
      }
      else {
        piVar2 = (int *)piVar5[0x17];
      }
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 0x50))(piVar2,0);
        if (iVar3 < 0) {
          uVar4 = FUN_0055f900(iVar3);
          FUN_006b45b0("NiDX9Renderer::UnLockDynamicTexture Failed> UnlockRect - %s",uVar4);
          return 0;
        }
        if (*(char *)(param_1 + 0x4f9) != '\0') {
LAB_00549ea5:
          (**(code **)(*piVar5 + 0x54))(0);
          return 1;
        }
        if (piVar5[0x17] != 0) {
          iVar3 = (**(code **)(**(int **)(param_1 + 0xac) + 0x7c))
                            (*(int **)(param_1 + 0xac),piVar2,piVar5[0x17]);
          if (-1 < iVar3) goto LAB_00549ea5;
          uVar4 = FUN_0055f900(iVar3);
          FUN_006b45b0("NiDX9Renderer::UnLockDynamicTexture Failed> UpdateTexture - %s",uVar4);
        }
      }
      return 0;
    }
  }
  return 0;
}



// --- FUN_00549ec0 @ 00549ec0 (29 bytes) ---

void FUN_00549ec0(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_00545560(param_1);
  return;
}



// --- FUN_00549ee0 @ 00549ee0 (29 bytes) ---

void FUN_00549ee0(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_00545560(param_1);
  return;
}



// --- FUN_00549f00 @ 00549f00 (29 bytes) ---

void FUN_00549f00(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_00545560(param_1);
  return;
}



// --- FUN_00549f20 @ 00549f20 (206 bytes) ---

undefined4 __thiscall FUN_00549f20(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  if (((*(int *)(*(int *)(param_2 + 0xb8) + 0x40) != 0) || (*(int *)(param_2 + 0xbc) == 0)) ||
     (iVar4 = *(int *)(*(int *)(param_2 + 0xbc) + 0xc), iVar4 == 0)) {
    return 0;
  }
  if (*(int *)(*(int *)(iVar4 + 0xc) + 0x28) != 0) {
    return 1;
  }
  uVar2 = (**(code **)(*param_1 + 0x4c))();
  if ((uVar2 & 2) == 0) {
    if (param_3 == (int *)0x0) {
      uVar3 = FUN_00464970();
      param_3 = (int *)FUN_004130b0(&DAT_00d721b8,uVar3);
    }
    if (((0xfffe0000 < (uint)param_1[0x13d]) && (param_3 != (int *)0x0)) &&
       (cVar1 = (**(code **)(*param_3 + 0x80))(), cVar1 != '\0')) {
      return 1;
    }
    if (((*(char *)((int)param_1 + 0x3f9) != '\0') && (param_3 != (int *)0x0)) &&
       (iVar4 = (**(code **)(*param_3 + 0x68))(), iVar4 != 0)) {
      piVar5 = (int *)(**(code **)(*param_3 + 0x68))();
      cVar1 = (**(code **)(*piVar5 + 100))();
      if (cVar1 != '\0') {
        return 1;
      }
    }
    return 0;
  }
  return 1;
}



// --- FUN_00549ff0 @ 00549ff0 (2044 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00549ff0(int *param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,int param_14
            ,int param_15)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 extraout_ECX;
  undefined1 local_68 [12];
  int local_5c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = param_7;
  iVar6 = param_6;
  param_1[0x22e] = param_2;
  param_1[0x22f] = param_3;
  param_1[0x230] = param_4;
  param_1[0x231] = param_5;
  param_1[0x234] = param_8;
  param_1[0x235] = param_9;
  param_1[0x236] = param_10;
  param_1[0x237] = param_11;
  param_1[0x238] = param_12;
  param_1[0x232] = param_6;
  param_1[0x233] = param_7;
  param_1[0x239] = param_13;
  param_1[0x23a] = param_14;
  param_1[0x23b] = param_15;
  _DAT_00d7218c = _DAT_00d7218c + -1;
  if (_DAT_00d7218c == 0) {
    _DAT_00d72188 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  FUN_00545440();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  _DAT_00d72188 = GetCurrentThreadId();
  _DAT_00d7218c = _DAT_00d7218c + 1;
  param_1[0x79] = iVar6;
  param_1[0xfa] = iVar3;
  puVar1 = (uint *)(param_1 + 0xfc);
  param_1[0x78] = param_5;
  cVar4 = FUN_00541ff0(param_8,param_1 + 0xfb,puVar1);
  if (cVar4 == '\0') {
    _strncpy_s(&DAT_00d6fbd8,0x100,"Creation failed: Invalid 3D device type",0xff);
    FUN_006b45b0("NiDX9Renderer::Initialize> Invalid device ID specified - FAILING\n");
    return 0;
  }
  if ((param_4 & 0x40) != 0) {
    *puVar1 = *puVar1 | 2;
  }
  if ((param_4 & 0x20) != 0) {
    *puVar1 = *puVar1 | 4;
  }
  if ((uint)param_1[0xfa] < (uint)*(ushort *)(DAT_00d72160 + 0xe)) {
    iVar6 = *(int *)(*(int *)(DAT_00d72160 + 8) + param_1[0xfa] * 4);
  }
  else {
    iVar6 = 0;
  }
  param_1[0xff] = iVar6;
  if (iVar6 == 0) {
    _strncpy_s(&DAT_00d6fbd8,0x100,"Creation failed: Invalid Adapter",0xff);
    FUN_006b45b0("NiDX9Renderer::Initialize> Invalid Adapter specified - FAILING\n");
    return 0;
  }
  if (param_1[0xfb] == 1) {
    uVar5 = *(uint *)(iVar6 + 0x460);
  }
  else {
    uVar5 = *(uint *)(iVar6 + 0x464);
  }
  uVar5 = -(uint)(*(int *)(uVar5 + 4) != 0) & uVar5;
  param_1[0x100] = uVar5;
  if (uVar5 != 0) {
    _memset(local_68,0,0x38);
    do {
      if ((uint)param_1[0xfa] < (uint)*(ushort *)(DAT_00d72160 + 0xe)) {
        iVar6 = *(int *)(*(int *)(DAT_00d72160 + 8) + param_1[0xfa] * 4);
      }
      else {
        iVar6 = 0;
      }
      if (param_1[0xfb] == 1) {
        iVar6 = *(int *)(iVar6 + 0x460);
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x464);
      }
      if ((*(int *)(iVar6 + 4) == 0) || (iVar6 == 0)) {
        _strncpy_s(&DAT_00d6fbd8,0x100,"Creation failed: Requested device not valid",0xff);
        FUN_006b45b0("NiDX9Renderer::Initialize> No device of specified type \n");
      }
      else {
        cVar4 = FUN_00543890(param_1[0x78],param_2,param_3,param_4,param_13,param_9,param_10,
                             param_14,param_12,param_15,param_11,local_68);
        if (cVar4 != '\0') {
          param_14 = local_5c;
          if (DAT_00d72158 == 0) {
            iVar6 = (**(code **)(*DAT_00d7214c + 0x40))
                              (DAT_00d7214c,param_1[0xfa],param_1[0xfb],param_1[0x79],*puVar1,
                               local_68,param_1 + 0x2b);
          }
          else {
            iVar6 = (**(code **)(*DAT_00d7214c + 0x50))
                              (DAT_00d7214c,param_1[0xfa],param_1[0xfb],param_1[0x79],*puVar1,
                               local_68,0);
          }
          if (-1 < iVar6) {
LAB_0054a3c0:
            if (param_1[0x2b] == 0) {
              FUN_00542af0("Creation failed: Could not create hardware device");
              FUN_006b45b0(
                          "NiDX9Renderer::Initialize> Could not create device of any type - FAILING\n"
                          );
              return 0;
            }
            cVar4 = FUN_00543b00(local_68);
            if (cVar4 == '\0') {
              return 0;
            }
            *(byte *)((int)param_1 + 0x3f9) = (byte)(*puVar1 >> 7) & 1;
            *(byte *)(param_1 + 0xfe) = ~(byte)(*puVar1 >> 6) & 1;
            param_6 = 0;
            param_7 = 0;
            param_8 = FUN_0055a400(param_1[0x2b],local_68,&param_6);
            FUN_0055a570(param_1[0x2b],&param_7);
            piVar8 = param_1 + 0x1a6;
            uVar7 = FUN_005758d0(1,param_1);
            FUN_0045c950(uVar7);
            (**(code **)(*(int *)*piVar8 + 100))(param_6,0);
            (**(code **)(*(int *)*piVar8 + 0x68))(param_7);
            uVar7 = extraout_ECX;
            FUN_006fb950(piVar8);
            FUN_005455d0(param_5,uVar7);
            iVar6 = (**(code **)(*(int *)*piVar8 + 0x58))(0);
            uVar7 = FUN_00542d40(*(undefined4 *)(iVar6 + 0xc));
            iVar6 = FUN_00542cd0(uVar7);
            param_1[0xfd] = iVar6;
            cVar4 = FUN_00545b30();
            if (cVar4 != '\0') {
              iVar6 = FUN_00559170(param_1,param_1 + 0x2c,1);
              param_1[0x1b4] = iVar6;
              FUN_005509c0(param_1);
              FUN_00560a70();
              FUN_00561510();
              iVar6 = FUN_004d95b0(0xdc);
              if (iVar6 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = FUN_0054e100();
              }
              piVar2 = param_1 + 0x23c;
              FUN_0045c950(uVar7);
              (**(code **)(*(int *)*piVar2 + 0x10))();
              uVar7 = FUN_0046e0d0(*piVar2,1);
              FUN_0045c950(uVar7);
              if ((param_1[0x23d] != 0) &&
                 (cVar4 = FUN_00535e20(&DAT_00d6fe0c,param_1[0x23d]), cVar4 != '\0')) {
                FUN_0046dde0(*piVar2);
              }
              iVar6 = FUN_004d95b0(0x6c);
              if (iVar6 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = FUN_0055d460(param_1[0x2b]);
              }
              param_1[0x1b5] = iVar6;
              iVar6 = FUN_004d95b0(0x4c);
              if (iVar6 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = FUN_0055c3e0(param_1[0x2b]);
              }
              param_1[0x1b6] = iVar6;
              iVar6 = FUN_004d95b0(0x10);
              if (iVar6 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = FUN_00560640(param_1);
              }
              param_1[0x1b7] = iVar6;
              iVar6 = FUN_0055b220(param_1[0x2b],param_1[0x1b5]);
              param_1[0x1b0] = iVar6;
              uVar5 = (**(code **)(*param_1 + 0x4c))();
              FUN_0055af50(uVar5 >> 1 & 0xffffff01);
              iVar6 = (**(code **)(*(int *)param_1[0x1b0] + 4))(1);
              param_1[0x1b1] = iVar6;
              iVar6 = (**(code **)(*(int *)param_1[0x1b0] + 4))(2);
              param_1[0x1b2] = iVar6;
              iVar6 = (**(code **)(*(int *)param_1[0x1b0] + 4))(0);
              param_1[0x1b3] = iVar6;
              iVar6 = FUN_004d95b0(0x240);
              if (iVar6 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = FUN_00556aa0(param_1[0x1b4],param_1[0x2b]);
              }
              param_1[0x1b8] = iVar6;
              if (*(int *)(param_8 + 0x28) != 0) {
                FUN_00a77a20(1);
              }
              param_1[0x1a7] = *piVar8;
              FUN_004b7f80(0);
              local_24 = _DAT_00c468a0;
              local_30 = _DAT_00c468a0;
              local_28 = 0x3f800000;
              local_2c = 0x3f800000;
              local_20 = _DAT_00c4a120;
              local_1c = 0x3f800000;
              local_14 = 0;
              local_8 = 0;
              local_10 = 0x3f800000;
              local_c = 0x3f800000;
              (**(code **)(*param_1 + 0x150))
                        (&DAT_00d6f920,&DAT_00d3833c,&DAT_00d38348,&DAT_00d38354,&local_30,&local_14
                        );
              param_1[0x1a7] = 0;
              param_1[0x1a8] = 0;
              piVar8 = (int *)FUN_004b81d0();
              uVar5 = (**(code **)(*piVar8 + 0x60))(2,0);
              if (((uint)param_1[0x13c] < uVar5) ||
                 (uVar5 = (**(code **)(*piVar8 + 0x48))(2,0), (uint)param_1[0x13d] < uVar5)) {
                FUN_0047b4c0(param_1 + 0x23d);
              }
              else {
                iVar6 = FUN_004130b0(&DAT_00d702dc,param_1[5]);
                if (iVar6 != 0) {
                  (**(code **)(*param_1 + 300))(iVar6);
                }
              }
              FUN_0047b4c0(param_1 + 5);
              iVar6 = FUN_004d95b0(0x54);
              if (iVar6 == 0) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)FUN_005605a0();
              }
              (**(code **)(*piVar8 + 0x10))();
              (**(code **)(*param_1 + 0xf8))(piVar8);
              return 1;
            }
            FUN_006b45b0(
                        "NiDX9Renderer::Initialize> Could not initialize texture defaults - FAILING\n"
                        );
            return 0;
          }
          *(undefined1 *)(param_1 + 0x140) = 0;
          if (param_14 != local_5c) {
            FUN_006b45b0(
                        "NiDX9Renderer::Initialize> Specified number of backbuffers was invalid - trying fewer backbuffers\n"
                        );
            if (DAT_00d72158 == 0) {
              iVar6 = (**(code **)(*DAT_00d7214c + 0x40))
                                (DAT_00d7214c,param_1[0xfa],param_1[0xfb],param_1[0x79],*puVar1,
                                 local_68,param_1 + 0x2b);
            }
            else {
              iVar6 = (**(code **)(*DAT_00d7214c + 0x50))
                                (DAT_00d7214c,param_1[0xfa],param_1[0xfb],param_1[0x79],*puVar1,
                                 local_68,0);
            }
            if (-1 < iVar6) goto LAB_0054a3c0;
          }
        }
      }
      if (param_8 == 4) {
        FUN_00542af0("Creation failed: Could not create reference device");
        FUN_006b45b0(
                    "NiDX9Renderer::Initialize> Could not create requested reference device - FAILING\n"
                    );
        return 0;
      }
      param_8 = param_8 + 1;
      if (param_8 == 4) {
        FUN_006b45b0(
                    "NiDX9Renderer::Initialize> Could not create hardware device of any type - FAILING\n"
                    );
        return 0;
      }
      FUN_006b45b0(
                  "NiDX9Renderer::Initialize> Could not create device of desired type - trying next-lower device type\n"
                  );
      cVar4 = FUN_00541ff0(param_8,param_1 + 0xfb,puVar1);
    } while (cVar4 != '\0');
  }
  FUN_00542af0("Creation failed: Invalid 3D device type");
  FUN_006b45b0("NiDX9Renderer::Initialize> Invalid device ID specified - FAILING\n");
  return 0;
}



// --- FUN_0054a800 @ 0054a800 (1819 bytes) ---

undefined4 __fastcall FUN_0054a800(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  byte bVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined *puVar10;
  uint uVar11;
  uint local_14;
  undefined4 *local_10;
  int *local_c;
  int local_8;
  
  FUN_00556dc0();
  FUN_0055cb80();
  FUN_0055d7a0();
  FUN_00559390(param_1[0x2b],1);
  FUN_00559390(param_1[0x2b],2);
  FUN_00559390(param_1[0x2b],3);
  uVar7 = 0;
  if (param_1[0x1aa] != 0) {
    piVar9 = (int *)param_1[0x1ab];
    do {
      if (*piVar9 != 0) {
        local_8 = ((int *)param_1[0x1ab])[uVar7];
        goto joined_r0x0054a886;
      }
      uVar7 = uVar7 + 1;
      piVar9 = piVar9 + 1;
    } while (uVar7 < (uint)param_1[0x1aa]);
  }
  local_8 = 0;
joined_r0x0054a886:
  while (local_8 != 0) {
    local_c = (int *)0x0;
    FUN_005456a0(&local_8,&local_14,&local_c);
    piVar5 = local_c;
    iVar8 = (**(code **)(*local_c + 0x6c))(0);
    piVar9 = *(int **)(iVar8 + 0x10);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      for (puVar10 = (undefined *)(**(code **)(*piVar9 + 8))(); puVar10 != (undefined *)0x0;
          puVar10 = *(undefined **)(puVar10 + 4)) {
        if (puVar10 == &DAT_00d72300) {
          bVar4 = 1;
          goto LAB_0054a8f4;
        }
      }
      bVar4 = 0;
LAB_0054a8f4:
      piVar9 = (int *)(-(uint)bVar4 & (uint)piVar9);
    }
    (**(code **)(*piVar9 + 0x14))();
    iVar8 = (**(code **)(*piVar5 + 0x70))();
    if ((iVar8 != 0) && (piVar9 = *(int **)(iVar8 + 0x10), piVar9 != (int *)0x0)) {
      for (puVar10 = (undefined *)(**(code **)(*piVar9 + 8))(); puVar10 != (undefined *)0x0;
          puVar10 = *(undefined **)(puVar10 + 4)) {
        if (puVar10 == &DAT_00d722c0) {
          bVar4 = 1;
          goto LAB_0054a938;
        }
      }
      bVar4 = 0;
LAB_0054a938:
      if ((int *)(-(uint)bVar4 & (uint)piVar9) != (int *)0x0) {
        (**(code **)(*(int *)(-(uint)bVar4 & (uint)piVar9) + 0x14))();
      }
    }
    LOCK();
    iVar8 = piVar5[1] + -1;
    piVar5[1] = iVar8;
    UNLOCK();
    if (iVar8 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  local_8 = 0;
  if (DAT_00d72158 == 0) {
    uVar7 = 0;
    if (param_1[0x1ba] != 0) {
      piVar9 = (int *)param_1[0x1bb];
      do {
        if (*piVar9 != 0) {
          local_8 = ((int *)param_1[0x1bb])[uVar7];
          goto joined_r0x0054a9aa;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar7 < (uint)param_1[0x1ba]);
    }
    local_8 = 0;
joined_r0x0054a9aa:
    while (local_8 != 0) {
      FUN_0055c370(&local_8,&local_c,&local_14);
      piVar9 = local_c;
      (**(code **)(*param_1 + 0xcc))(local_c);
      FUN_00456e90(piVar9,0);
    }
    uVar7 = 0;
    if (param_1[0x1be] != 0) {
      piVar9 = (int *)param_1[0x1bf];
      do {
        if (*piVar9 != 0) {
          local_8 = ((int *)param_1[0x1bf])[uVar7];
          goto joined_r0x0054aa1a;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar7 < (uint)param_1[0x1be]);
    }
    local_8 = 0;
joined_r0x0054aa1a:
    while (local_8 != 0) {
      FUN_0055c370(&local_8,&local_c,&local_14);
      piVar9 = local_c;
      (**(code **)(*param_1 + 0xcc))(local_c);
      FUN_00456e90(piVar9,0);
    }
    uVar7 = 0;
    if (param_1[0x1c2] != 0) {
      piVar9 = (int *)param_1[0x1c3];
      do {
        if (*piVar9 != 0) {
          local_8 = ((int *)param_1[0x1c3])[uVar7];
          goto joined_r0x0054aa8a;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar7 < (uint)param_1[0x1c2]);
    }
    local_8 = 0;
joined_r0x0054aa8a:
    while (local_8 != 0) {
      FUN_0055c370(&local_8,&local_c,&local_10);
      piVar9 = local_c;
      local_c[10] = 0;
      if (local_10 != (undefined4 *)0x0) {
        (**(code **)*local_10)(1);
      }
      FUN_00456e90(piVar9,0);
    }
    FUN_005596e0();
    puVar2 = (undefined4 *)param_1[0x1cb];
    while (puVar2 != (undefined4 *)0x0) {
      puVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      (**(code **)(*(int *)*puVar1 + 0x70))();
    }
  }
  (*(code *)**(undefined4 **)param_1[0x1b2])();
  uVar7 = (uint)*(ushort *)((int)param_1 + 0x902);
  uVar11 = 0;
  local_14 = uVar7;
  if (uVar7 != 0) {
    do {
      pcVar3 = *(code **)(param_1[0x23f] + uVar11 * 4);
      if ((pcVar3 != (code *)0x0) &&
         (cVar6 = (*pcVar3)(1,*(undefined4 *)(param_1[0x243] + uVar11 * 4)), cVar6 == '\0')) {
        FUN_006b45b0(
                    "NiDX9Renderer::Recreate> Reset notification function failed before device reset - FAILING\n"
                    );
        return 0;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar7);
  }
  iVar8 = (**(code **)(*(int *)param_1[0x1a6] + 0x6c))(0);
  piVar9 = *(int **)(iVar8 + 0x10);
  if (piVar9 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    for (puVar10 = (undefined *)(**(code **)(*piVar9 + 8))(); puVar10 != (undefined *)0x0;
        puVar10 = *(undefined **)(puVar10 + 4)) {
      if (puVar10 == &DAT_00d72300) {
        bVar4 = 1;
        goto LAB_0054abb0;
      }
    }
    bVar4 = 0;
LAB_0054abb0:
    uVar7 = -(uint)bVar4 & (uint)piVar9;
  }
  piVar9 = (int *)param_1[0x2b];
  if (DAT_00d72158 == 0) {
    iVar8 = (**(code **)(*piVar9 + 0x40))(piVar9,uVar7 + 0x18);
  }
  else {
    iVar8 = (**(code **)(*piVar9 + 0x210))(piVar9,uVar7 + 0x18,0);
  }
  if (iVar8 < 0) {
    return 0;
  }
  param_1[0x13f] = param_1[0x13f] + 1;
  *(undefined1 *)(param_1 + 0x140) = 0;
  uVar7 = 0;
  if (param_1[0x1aa] != 0) {
    piVar9 = (int *)param_1[0x1ab];
    do {
      if (*piVar9 != 0) {
        local_8 = ((int *)param_1[0x1ab])[uVar7];
        goto joined_r0x0054ac26;
      }
      uVar7 = uVar7 + 1;
      piVar9 = piVar9 + 1;
    } while (uVar7 < (uint)param_1[0x1aa]);
  }
  local_8 = 0;
joined_r0x0054ac26:
  while (local_8 != 0) {
    local_c = (int *)0x0;
    FUN_005456a0(&local_8,&local_10,&local_c);
    piVar5 = local_c;
    iVar8 = (**(code **)(*local_c + 0x6c))(0);
    piVar9 = *(int **)(iVar8 + 0x10);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      for (puVar10 = (undefined *)(**(code **)(*piVar9 + 8))(); puVar10 != (undefined *)0x0;
          puVar10 = *(undefined **)(puVar10 + 4)) {
        if (puVar10 == &DAT_00d72300) {
          bVar4 = 1;
          goto LAB_0054ac94;
        }
      }
      bVar4 = 0;
LAB_0054ac94:
      piVar9 = (int *)(-(uint)bVar4 & (uint)piVar9);
    }
    (**(code **)(*piVar9 + 0x18))(param_1[0x2b]);
    piVar9 = (int *)(**(code **)(*piVar5 + 0x80))();
    if (piVar9 != (int *)0x0) {
      for (puVar10 = (undefined *)(**(code **)(*piVar9 + 8))(); puVar10 != (undefined *)0x0;
          puVar10 = *(undefined **)(puVar10 + 4)) {
        if (puVar10 == &DAT_00d722c0) {
          bVar4 = 1;
          goto LAB_0054ace0;
        }
      }
      bVar4 = 0;
LAB_0054ace0:
      if ((int *)(-(uint)bVar4 & (uint)piVar9) != (int *)0x0) {
        (**(code **)(*(int *)(-(uint)bVar4 & (uint)piVar9) + 0x18))(param_1[0x2b]);
      }
    }
    LOCK();
    iVar8 = piVar5[1] + -1;
    piVar5[1] = iVar8;
    UNLOCK();
    if (iVar8 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  iVar8 = 0;
  if (DAT_00d72158 == 0) {
    cVar6 = FUN_00545b30();
    if (cVar6 == '\0') {
      FUN_006b45b0("NiDX9Renderer::Recreate> Could not initialize texture defaults - FAILING\n");
      return 0;
    }
    uVar7 = 0;
    if (param_1[0x1ba] != 0) {
      piVar9 = (int *)param_1[0x1bb];
      do {
        if (*piVar9 != 0) {
          local_8 = ((int *)param_1[0x1bb])[uVar7];
          goto joined_r0x0054ad81;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar7 < (uint)param_1[0x1ba]);
    }
    local_8 = 0;
joined_r0x0054ad81:
    while (local_8 != 0) {
      FUN_0055c370(&local_8,&local_10,&local_c);
      (**(code **)(*param_1 + 0x104))(local_10,0x100);
    }
    uVar7 = 0;
    if (param_1[0x1be] != 0) {
      piVar9 = (int *)param_1[0x1bf];
      do {
        if (*piVar9 != 0) {
          local_8 = ((int *)param_1[0x1bf])[uVar7];
          goto joined_r0x0054adea;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar7 < (uint)param_1[0x1be]);
    }
    local_8 = 0;
joined_r0x0054adea:
    while (local_8 != 0) {
      FUN_0055c370(&local_8,&local_10,&local_c);
      (**(code **)(*param_1 + 0x10c))(local_10);
    }
    uVar7 = 0;
    if (param_1[0x1c2] != 0) {
      piVar9 = (int *)param_1[0x1c3];
      do {
        if (*piVar9 != 0) {
          local_8 = ((int *)param_1[0x1c3])[uVar7];
          goto joined_r0x0054ae4a;
        }
        uVar7 = uVar7 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar7 < (uint)param_1[0x1c2]);
    }
    local_8 = 0;
joined_r0x0054ae4a:
    while (local_8 != 0) {
      FUN_0055c370(&local_8,&local_10,&local_c);
      (**(code **)(*param_1 + 0x110))(local_10);
    }
    FUN_00559740(param_1[0x2b]);
    puVar2 = (undefined4 *)param_1[0x1cb];
    while (iVar8 = local_8, puVar2 != (undefined4 *)0x0) {
      puVar1 = puVar2 + 2;
      puVar2 = (undefined4 *)*puVar2;
      (**(code **)(*(int *)*puVar1 + 0x74))();
    }
  }
  local_8 = iVar8;
  FUN_005585e0();
  FUN_00556410();
  uVar7 = local_14;
  uVar11 = 0;
  if (local_14 != 0) {
    do {
      pcVar3 = *(code **)(param_1[0x23f] + uVar11 * 4);
      if ((pcVar3 != (code *)0x0) &&
         (cVar6 = (*pcVar3)(0,*(undefined4 *)(param_1[0x243] + uVar11 * 4)), cVar6 == '\0')) {
        FUN_006b45b0(
                    "NiDX9Renderer::Recreate> Reset notification function failed after device reset - FAILING\n"
                    );
        return 0;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar7);
  }
  return 1;
}



// --- FUN_0054af30 @ 0054af30 (288 bytes) ---

undefined4 __thiscall
FUN_0054af30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  void *_Src;
  int *piVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  undefined1 local_3c [56];
  
  iVar4 = (**(code **)(**(int **)(param_1 + 0x698) + 0x6c))(0);
  piVar1 = *(int **)(iVar4 + 0x10);
  if (piVar1 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    for (puVar6 = (undefined *)(**(code **)(*piVar1 + 8))(); puVar6 != (undefined *)0x0;
        puVar6 = *(undefined **)(puVar6 + 4)) {
      if (puVar6 == &DAT_00d72300) {
        bVar2 = 1;
        goto LAB_0054af72;
      }
    }
    bVar2 = 0;
LAB_0054af72:
    uVar5 = -(uint)bVar2 & (uint)piVar1;
  }
  _Src = (void *)(uVar5 + 0x18);
  _memcpy_s(local_3c,0x38,_Src,0x38);
  cVar3 = FUN_00543890(param_5,param_2,param_3,param_4,param_10,param_6,param_7,param_11,param_9,
                       param_12,param_8,_Src);
  if (cVar3 == '\0') {
    _memcpy_s(_Src,0x38,local_3c,0x38);
    return 0;
  }
  if (param_5 != 0) {
    *(int *)(uVar5 + 0x34) = param_5;
  }
  cVar3 = FUN_0054a800();
  if (cVar3 != '\0') {
    return 2;
  }
  FUN_006b45b0(
              "NiDX9Renderer::Recreate> Could not reset device to desired parameters - trying to recover original values\n"
              );
  _memcpy_s(_Src,0x38,local_3c,0x38);
  cVar3 = FUN_0054a800();
  if (cVar3 != '\0') {
    return 1;
  }
  FUN_006b45b0("NiDX9Renderer::Recreate> Could not recover original presentation parameters\n");
  return 0;
}



// --- FUN_0054b050 @ 0054b050 (576 bytes) ---

undefined1 __thiscall FUN_0054b050(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  
  piVar4 = param_2;
  if (param_2 != (int *)0x0) {
    for (puVar8 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[1]) {
      if (puVar8 == &DAT_00d6faa0) {
        iVar1 = param_2[0x2f];
        iVar2 = param_2[0x2e];
        piVar9 = (int *)FUN_00464a10();
        if (piVar9 == (int *)0x0) goto LAB_0054b0ce;
        puVar10 = (undefined *)(**(code **)(*piVar9 + 8))();
        goto joined_r0x0054b0b0;
      }
    }
  }
  return 0;
joined_r0x0054b0b0:
  if (puVar10 == (undefined *)0x0) goto LAB_0054b0c0;
  if (puVar10 == &DAT_00d721b8) {
    bVar3 = 1;
    goto LAB_0054b0c2;
  }
  puVar10 = *(undefined **)(puVar10 + 4);
  goto joined_r0x0054b0b0;
LAB_0054b0c0:
  bVar3 = 0;
LAB_0054b0c2:
  if ((-(uint)bVar3 & (uint)piVar9) == 0) {
LAB_0054b0ce:
    uVar11 = FUN_004648b0();
    FUN_00465550(*(undefined4 *)(param_1 + 0x18),0xffffffff);
    piVar9 = (int *)FUN_00464a10();
    if (piVar9 == (int *)0x0) {
      uVar12 = 0;
    }
    else {
      for (puVar10 = (undefined *)(**(code **)(*piVar9 + 8))(); puVar10 != (undefined *)0x0;
          puVar10 = *(undefined **)(puVar10 + 4)) {
        if (puVar10 == &DAT_00d721b8) {
          bVar3 = 1;
          goto LAB_0054b118;
        }
      }
      bVar3 = 0;
LAB_0054b118:
      uVar12 = -(uint)bVar3 & (uint)piVar9;
    }
    FUN_00464860(uVar11);
    if (uVar12 == 0) {
      FUN_006b45b0("PrecacheGeometry> No shader found for object %s!\n",param_2[2]);
      return 0;
    }
  }
  cVar6 = FUN_00549f20(param_2,0);
  if ((iVar1 != 0) && (cVar6 == '\0')) {
    *(ushort *)(iVar2 + 0x38) = *(ushort *)(iVar2 + 0x38) & 0xfff | 0x8000;
  }
  if ((*(ushort *)(iVar2 + 0x38) & 0xf000) == 0x8000) {
    return 1;
  }
  FUN_00545740();
  iVar5 = param_2[0x34];
  if (param_2[0x34] == 0) {
    FUN_004889c0(param_2);
    iVar5 = param_2[0x34];
  }
  param_2 = (int *)iVar5;
  FUN_0055b120(*(undefined4 *)(param_1 + 0x6c4),iVar2,iVar1,cVar6,param_3,param_4);
  uVar7 = 0;
  if (cVar6 != '\0') {
    uVar7 = FUN_00549aa0(piVar4,iVar2,iVar1,param_2,param_3,param_4);
    FUN_00545790();
    return uVar7;
  }
  cVar6 = FUN_00535e20(&DAT_00d6fad4,piVar4);
  if (cVar6 == '\0') {
    cVar6 = FUN_00535e20(&DAT_00d6facc,piVar4);
    if (cVar6 == '\0') goto LAB_0054b27d;
    uVar11 = *(undefined4 *)(iVar2 + 0xa0);
    uVar14 = *(undefined2 *)(iVar2 + 0x98);
    uVar13 = *(undefined4 *)(iVar2 + 0x9c);
  }
  else {
    uVar11 = *(undefined4 *)(iVar2 + 0x9c);
    uVar14 = 1;
    uVar13 = 0;
  }
  uVar7 = FUN_00549980(piVar4,iVar2,*(undefined2 *)(iVar2 + 0x96),*(undefined2 *)(iVar2 + 0x94),
                       uVar11,uVar13,uVar14,param_2);
LAB_0054b27d:
  FUN_00545790();
  return uVar7;
}



// --- FUN_0054b290 @ 0054b290 (279 bytes) ---

void __thiscall FUN_0054b290(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_2 + 0xb8);
  if ((*(char *)(param_1 + 0x500) == '\0') && (*(short *)(iVar1 + 0x34) != 0)) {
    iVar2 = *(int *)(param_2 + 0xbc);
    if (iVar2 != 0) {
      cVar3 = FUN_00549f20(param_2,0);
      if (cVar3 != '\0') {
        uVar4 = *(undefined4 *)(param_1 + 0x6c4);
        if ((*(ushort *)(iVar1 + 0x38) & 0xf000) == 0x8000) {
          uVar4 = *(undefined4 *)(param_1 + 0x6c8);
        }
        FUN_0055b120(uVar4,iVar1,iVar2,1,0,0);
        FUN_00548d80(param_2,iVar1,iVar2);
        return;
      }
      FUN_0055b120(*(undefined4 *)(param_1 + 0x6c8),iVar1,iVar2,0,0,0);
      FUN_00548ae0(param_2,iVar1,0,param_2 + 100,param_2 + 0x20,*(undefined4 *)(iVar1 + 0x40));
      return;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x6c4);
    if ((*(ushort *)(iVar1 + 0x38) & 0xf000) == 0x8000) {
      uVar4 = *(undefined4 *)(param_1 + 0x6c8);
    }
    FUN_0055b120(uVar4,iVar1,0,0,0,0);
    FUN_00548ae0(param_2,iVar1,0,param_2 + 100,param_2 + 0x20,*(undefined4 *)(iVar1 + 0x40));
  }
  return;
}



// --- FUN_0054b3b0 @ 0054b3b0 (872 bytes) ---

int * __thiscall FUN_0054b3b0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  char cVar8;
  int *piVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 local_c;
  
  iVar7 = (int)param_2;
  iVar12 = *(int *)((int)param_2 + 0xb8);
  piVar1 = *(int **)((int)param_2 + 0xbc);
  piVar9 = piVar1;
  if (*(int *)(param_1 + 0x454) == 0) {
    piVar2 = *(int **)((int)param_2 + 0xb0);
    if (piVar2 != (int *)0x0) {
      LOCK();
      piVar2[1] = piVar2[1] + 1;
      UNLOCK();
    }
    piVar3 = *(int **)((int)param_2 + 0xb4);
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
    FUN_005457e0(*(undefined4 *)(param_1 + 0x44c));
    FUN_00545830(*(undefined4 *)(param_1 + 0x450));
    piVar9 = (int *)FUN_00464a10();
    if (piVar9 != (int *)0x0) {
      for (puVar10 = (undefined *)(**(code **)(*piVar9 + 8))(); puVar10 != (undefined *)0x0;
          puVar10 = *(undefined **)(puVar10 + 4)) {
        if (puVar10 == &DAT_00d721b8) {
          bVar6 = 1;
          goto LAB_0054b455;
        }
      }
      bVar6 = 0;
LAB_0054b455:
      piVar9 = (int *)(-(uint)bVar6 & (uint)piVar9);
    }
    piVar4 = *(int **)(param_1 + 0x454);
    if (piVar4 != piVar9) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar5 = piVar4[1] + -1;
        piVar4[1] = iVar5;
        UNLOCK();
        if (iVar5 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      *(int **)(param_1 + 0x454) = piVar9;
      if (piVar9 != (int *)0x0) {
        LOCK();
        piVar9[1] = piVar9[1] + 1;
        UNLOCK();
      }
    }
    if (*(int *)(param_1 + 0x454) == 0) {
      if (*(uint *)((int)param_2 + 0xcc) < *(uint *)((int)param_2 + 200)) {
        local_c = *(undefined4 *)
                   (*(uint *)((int)param_2 + 0xcc) * 0x10 + 4 + *(int *)((int)param_2 + 0xc0));
      }
      else {
        local_c = 0;
      }
      FUN_00465550(*(undefined4 *)(param_1 + 0x18),0xffffffff);
      piVar9 = (int *)FUN_00464a10();
      if (piVar9 != (int *)0x0) {
        for (puVar10 = (undefined *)(**(code **)(*piVar9 + 8))(); puVar10 != (undefined *)0x0;
            puVar10 = *(undefined **)(puVar10 + 4)) {
          if (puVar10 == &DAT_00d721b8) {
            bVar6 = 1;
            goto LAB_0054b507;
          }
        }
        bVar6 = 0;
LAB_0054b507:
        piVar9 = (int *)(-(uint)bVar6 & (uint)piVar9);
      }
      FUN_0045c950(piVar9);
      FUN_00464860(local_c);
    }
    FUN_005457e0(piVar2);
    piVar9 = (int *)FUN_00545830(piVar3);
    if (*(int *)(param_1 + 0x454) == 0) {
      piVar9 = (int *)FUN_006b45b0("AddToBatch> No shader found for object %s!\n",
                                   *(undefined4 *)((int)param_2 + 8));
      if (piVar3 != (int *)0x0) {
        LOCK();
        iVar12 = piVar3[1] + -1;
        piVar3[1] = iVar12;
        UNLOCK();
        if (iVar12 == 0) {
          piVar9 = (int *)(**(code **)(*piVar3 + 4))();
        }
      }
      if (piVar2 == (int *)0x0) {
        return piVar9;
      }
      piVar9 = piVar2 + 1;
      LOCK();
      iVar12 = *piVar9;
      *piVar9 = iVar12 + -1;
      UNLOCK();
      if (iVar12 + -1 != 0) {
        return piVar9;
      }
      piVar9 = (int *)(**(code **)(*piVar2 + 4))();
      return piVar9;
    }
    if (piVar3 != (int *)0x0) {
      piVar9 = piVar3 + 1;
      LOCK();
      iVar5 = *piVar9;
      *piVar9 = iVar5 + -1;
      UNLOCK();
      if (iVar5 + -1 == 0) {
        piVar9 = (int *)(**(code **)(*piVar3 + 4))();
      }
    }
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2 + 1;
      LOCK();
      iVar5 = *piVar3;
      piVar9 = (int *)*piVar3;
      *piVar3 = iVar5 + -1;
      UNLOCK();
      if (iVar5 + -1 == 0) {
        piVar9 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
  }
  if (*(short *)(iVar12 + 0x34) != 0) {
    cVar8 = FUN_00549f20(param_2,*(undefined4 *)(param_1 + 0x454));
    if (((*(ushort *)(iVar12 + 0x38) & 0xf000) == 0x8000) ||
       ((piVar1 != (int *)0x0 && (cVar8 == '\0')))) {
      uVar11 = *(undefined4 *)(param_1 + 0x6c8);
    }
    else {
      uVar11 = *(undefined4 *)(param_1 + 0x6c4);
    }
    FUN_0055b120(uVar11,iVar12,piVar1,cVar8,0,0);
    piVar9 = DAT_00d72164;
    if (cVar8 == '\0') {
      if (DAT_00d72164 == (int *)0x0) {
        piVar9 = (int *)FUN_004d95b0(0x10);
      }
      else {
        piVar1 = DAT_00d72164 + 3;
        DAT_00d72164 = (int *)DAT_00d72164[3];
        *piVar1 = 0;
      }
      *piVar9 = (int)param_2;
      piVar9[1] = 0;
      piVar9[2] = *(int *)(iVar12 + 0x40);
      piVar9[3] = 0;
      if (*(int *)(param_1 + 0x448) != 0) {
        *(int **)(*(int *)(param_1 + 0x448) + 0xc) = piVar9;
        *(int **)(param_1 + 0x448) = piVar9;
        return piVar9;
      }
      *(int **)(param_1 + 0x444) = piVar9;
      *(int **)(param_1 + 0x448) = piVar9;
    }
    else {
      iVar12 = *(int *)(piVar1[3] + 0xc);
      piVar9 = *(int **)(piVar1[3] + 8);
      param_2 = piVar9;
      if (piVar9 != (int *)0x0) {
        do {
          piVar9 = DAT_00d72164;
          if (DAT_00d72164 == (int *)0x0) {
            piVar9 = (int *)FUN_004d95b0(0x10);
          }
          else {
            piVar1 = DAT_00d72164 + 3;
            DAT_00d72164 = (int *)DAT_00d72164[3];
            *piVar1 = 0;
          }
          *piVar9 = iVar7;
          piVar9[1] = iVar12;
          piVar9[2] = *(int *)(iVar12 + 0x28);
          piVar9[3] = 0;
          if (*(int *)(param_1 + 0x448) == 0) {
            *(int **)(param_1 + 0x444) = piVar9;
          }
          else {
            *(int **)(*(int *)(param_1 + 0x448) + 0xc) = piVar9;
          }
          iVar12 = iVar12 + 0x2c;
          param_2 = (int *)((int)param_2 + -1);
          *(int **)(param_1 + 0x448) = piVar9;
        } while (param_2 != (int *)0x0);
        return piVar9;
      }
    }
  }
  return piVar9;
}



// --- FUN_0054b720 @ 0054b720 (36 bytes) ---

void FUN_0054b720(void)

{
  FUN_00550950(0);
  FUN_0046c940(&stack0x00000004);
  return;
}



// --- FUN_0054b750 @ 0054b750 (112 bytes) ---

void __fastcall FUN_0054b750(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_8;
  
  iVar2 = param_1[0x1cd];
  local_8 = param_1;
  do {
    if (iVar2 == 0) {
      return;
    }
    piVar1 = *(int **)(param_1[0x1cb] + 8);
    (**(code **)(*piVar1 + 0x78))();
    FUN_00550950(0);
    puVar3 = (undefined4 *)param_1[0x1cb];
    do {
      local_8 = puVar3;
      if (local_8 == (undefined4 *)0x0) {
        local_8 = (undefined4 *)0x0;
        break;
      }
      puVar3 = (undefined4 *)*local_8;
    } while (piVar1 != (int *)local_8[2]);
    if (local_8 != (undefined4 *)0x0) {
      FUN_005565c0(&local_8);
    }
    iVar2 = param_1[0x1cd];
  } while( true );
}



// --- FUN_0054b7d0 @ 0054b7d0 (156 bytes) ---

undefined4 __fastcall FUN_0054b7d0(int param_1)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  iVar4 = (**(code **)(**(int **)(param_1 + 0xac) + 0xc))(*(int **)(param_1 + 0xac));
  if (iVar4 != 0) {
    if (((iVar4 == -0x7789f797) || (iVar4 == -0x7789f7d9)) || (iVar4 == -0x7789f78c)) {
      uVar5 = FUN_0054a800();
      return uVar5;
    }
    if (iVar4 == -0x7789f798) {
      if (*(char *)(param_1 + 0x500) == '\0') {
        uVar1 = *(ushort *)(param_1 + 0x922);
        uVar6 = 0;
        *(undefined1 *)(param_1 + 0x500) = 1;
        if (uVar1 != 0) {
          while( true ) {
            pcVar2 = *(code **)(*(int *)(param_1 + 0x91c) + uVar6 * 4);
            if ((pcVar2 != (code *)0x0) &&
               (cVar3 = (*pcVar2)(*(undefined4 *)(*(int *)(param_1 + 0x92c) + uVar6 * 4)),
               cVar3 == '\0')) break;
            uVar6 = uVar6 + 1;
            if (uVar1 <= uVar6) {
              return 0;
            }
          }
          FUN_006b45b0(
                      "NiDX9Renderer::LostDeviceRestore> Lost device notification function failed\n"
                      );
          return 0;
        }
      }
      return 0;
    }
  }
  return 1;
}



// --- FUN_0054b870 @ 0054b870 (122 bytes) ---

void FUN_0054b870(int param_1)

{
  int iVar1;
  char cVar2;
  short sVar3;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  cVar2 = FUN_00554b70();
  *(undefined4 *)(iVar1 + 4) = 0x1400000;
  FUN_00554bd0(1);
  sVar3 = *(short *)(param_1 + 0x18);
  if (cVar2 == '\0') {
    (**(code **)(**(int **)(iVar1 + 8) + 0x1c))(iVar1,0);
    *(undefined4 *)(iVar1 + 0x38) = 0;
LAB_0054b8bc:
    sVar3 = 0xf;
  }
  else {
    cVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0x20))();
    if (cVar2 != '\0') goto LAB_0054b8bc;
    if (sVar3 == 0) goto LAB_0054b8db;
  }
  FUN_00549430(param_1,sVar3);
LAB_0054b8db:
  *(undefined2 *)(param_1 + 0x18) = 0;
  return;
}



// --- FUN_0054b8f0 @ 0054b8f0 (844 bytes) ---

undefined4 * __fastcall FUN_0054b8f0(undefined4 *param_1)

{
  void *pvVar1;
  
  FUN_0046d120();
  *param_1 = &PTR_FUN_00c72768;
  param_1[0x10d] = &PTR_FUN_00c46f58;
  param_1[0x10e] = 0x25;
  param_1[0x110] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[0x10f] = pvVar1;
  _memset(pvVar1,0,param_1[0x10e] * 4);
  param_1[0x10d] = &PTR_FUN_00c74624;
  param_1[0x115] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a9] = &PTR_FUN_00c4a2b8;
  param_1[0x1aa] = 0x25;
  param_1[0x1ac] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[0x1ab] = pvVar1;
  _memset(pvVar1,0,param_1[0x1aa] * 4);
  param_1[0x1a9] = &PTR_FUN_00c71ca0;
  param_1[0x1af] = 0;
  param_1[0x1b9] = &PTR_FUN_00c46f58;
  param_1[0x1ba] = 0x25;
  param_1[0x1bc] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[0x1bb] = pvVar1;
  _memset(pvVar1,0,param_1[0x1ba] * 4);
  param_1[0x1b9] = &PTR_FUN_00c74624;
  param_1[0x1bd] = &PTR_FUN_00c46f58;
  param_1[0x1be] = 0x25;
  param_1[0x1c0] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[0x1bf] = pvVar1;
  _memset(pvVar1,0,param_1[0x1be] * 4);
  param_1[0x1bd] = &PTR_FUN_00c74624;
  param_1[0x1c1] = &PTR_FUN_00c46f58;
  param_1[0x1c2] = 0x25;
  param_1[0x1c4] = 0;
  pvVar1 = (void *)FUN_004d9830(0x94);
  param_1[0x1c3] = pvVar1;
  _memset(pvVar1,0,param_1[0x1c2] * 4);
  param_1[0x1c1] = &PTR_FUN_00c74624;
  param_1[0x1c5] = 0;
  param_1[0x1c9] = 0;
  param_1[0x1c7] = 0;
  param_1[0x1c8] = 0;
  param_1[0x1c6] = &PTR_FUN_00cb4d9c;
  param_1[0x1cd] = 0;
  param_1[0x1cb] = 0;
  param_1[0x1cc] = 0;
  param_1[0x1ca] = &PTR_FUN_00c732b4;
  param_1[0x1ce] = 0;
  param_1[0x1cf] = 0;
  param_1[0x1d0] = 0;
  param_1[0x1d1] = 0;
  param_1[0x1d2] = 0;
  param_1[0x1d3] = 0;
  param_1[0x1d4] = 0;
  param_1[0x1d5] = 0;
  param_1[0x1d6] = 0;
  param_1[0x1d7] = 0;
  param_1[0x23c] = 0;
  param_1[0x23d] = 0;
  param_1[0x23e] = &PTR_FUN_00c7301c;
  param_1[0x23f] = 0;
  *(undefined2 *)(param_1 + 0x240) = 0;
  *(undefined2 *)((int)param_1 + 0x902) = 0;
  *(undefined2 *)(param_1 + 0x241) = 0;
  *(undefined2 *)((int)param_1 + 0x906) = 1;
  FUN_0045f970(0);
  param_1[0x23e] = &PTR_FUN_00c72a14;
  param_1[0x242] = &PTR_FUN_00c7301c;
  param_1[0x243] = 0;
  *(undefined2 *)(param_1 + 0x244) = 0;
  *(undefined2 *)((int)param_1 + 0x912) = 0;
  *(undefined2 *)(param_1 + 0x245) = 0;
  *(undefined2 *)((int)param_1 + 0x916) = 1;
  FUN_0045f970(0);
  param_1[0x242] = &PTR_FUN_00c72a14;
  param_1[0x246] = &PTR_FUN_00c7301c;
  param_1[0x247] = 0;
  *(undefined2 *)(param_1 + 0x248) = 0;
  *(undefined2 *)((int)param_1 + 0x922) = 0;
  *(undefined2 *)(param_1 + 0x249) = 0;
  *(undefined2 *)((int)param_1 + 0x926) = 1;
  FUN_0045f970(0);
  param_1[0x246] = &PTR_FUN_00c72a14;
  param_1[0x24a] = &PTR_FUN_00c7301c;
  param_1[0x24b] = 0;
  *(undefined2 *)(param_1 + 0x24c) = 0;
  *(undefined2 *)((int)param_1 + 0x932) = 0;
  *(undefined2 *)(param_1 + 0x24d) = 0;
  *(undefined2 *)((int)param_1 + 0x936) = 1;
  FUN_0045f970(0);
  param_1[0x24a] = &PTR_FUN_00c72a14;
  param_1[0x24e] = &PTR_FUN_00c46f58;
  param_1[0x24f] = 7;
  param_1[0x251] = 0;
  pvVar1 = (void *)FUN_004d9830(0x1c);
  param_1[0x250] = pvVar1;
  _memset(pvVar1,0,param_1[0x24f] * 4);
  param_1[0x24e] = &PTR_FUN_00c71cb4;
  FUN_004b7f80(0);
  param_1[0x259] = 0;
  param_1[0x25a] = 0;
  param_1[0x25b] = 0;
  param_1[0x25c] = 0;
  FUN_00543280();
  return param_1;
}



// --- FUN_0054bc40 @ 0054bc40 (6 bytes) ---

undefined * FUN_0054bc40(void)

{
  return &DAT_00d72168;
}



// --- FUN_0054bc50 @ 0054bc50 (7 bytes) ---

undefined4 __fastcall FUN_0054bc50(int param_1)

{
  return *(undefined4 *)(param_1 + 0x410);
}



// --- FUN_0054bc60 @ 0054bc60 (17 bytes) ---

undefined4 __fastcall FUN_0054bc60(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x6d0) >> 8),
                  *(int *)(*(int *)(param_1 + 0x6d0) + 0xf4) != 0);
}



// --- FUN_0054bc80 @ 0054bc80 (29 bytes) ---

undefined4 __thiscall FUN_0054bc80(int param_1,char param_2)

{
  *(uint *)(*(int *)(param_1 + 0x6d0) + 0xf4) = (uint)(param_2 != '\0');
  return 1;
}



// --- FUN_0054bca0 @ 0054bca0 (7 bytes) ---

undefined4 __fastcall FUN_0054bca0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x69c);
}



// --- FUN_0054bcb0 @ 0054bcb0 (16 bytes) ---

void __thiscall FUN_0054bcb0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x408) = param_2;
  return;
}



// --- FUN_0054bcc0 @ 0054bcc0 (7 bytes) ---

float10 __fastcall FUN_0054bcc0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x408);
}



// --- FUN_0054bcd0 @ 0054bcd0 (149 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0054bcd0(int param_1,float *param_2)

{
  *(uint *)(param_1 + 0x404) =
       (((int)ROUND(*param_2 * _DAT_00c4b5b8) & 0xffU | 0xffffff00) << 8 |
       (int)ROUND(param_2[1] * _DAT_00c4b5b8) & 0xffU) << 8 |
       (int)ROUND(_DAT_00c4b5b8 * param_2[2]) & 0xffU;
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0408.c (funcs 16281..16320 / 52225) ===

// --- FUN_008249e0 @ 008249e0 (414 bytes) ---

int __thiscall FUN_008249e0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c379;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(0x3c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x18) = 0xf;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined1 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 0x38) = 0;
  }
  local_8 = 0xffffffff;
  local_14 = iVar3;
  if (iVar3 != 0) {
    FUN_004095b0(param_2,0,0xffffffff);
    *(int *)(iVar3 + 0x1c) = *(short *)(param_1 + 0xca) + 300;
    *(undefined1 *)(iVar3 + 0x20) = 0;
    uVar4 = FUN_00822cd0(*(short *)(param_1 + 0xca) + 300);
    *(undefined4 *)(iVar3 + 0x24) = uVar4;
    FUN_009c0f00(0);
  }
  *(short *)(param_1 + 0xca) = *(short *)(param_1 + 0xca) + 1;
  local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc) + 0xf;
  iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
  local_20 = *(int *)(iVar2 + 0x10);
  local_1c = *(undefined4 *)(iVar2 + 0x14);
  local_18 = local_20 + 0xf;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    pcVar6 = (char *)(param_2 + 4);
  }
  else {
    pcVar6 = *(char **)(param_2 + 4);
  }
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  pcVar5 = pcVar6;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar5 - (int)(pcVar6 + 1));
  local_8 = 2;
  uVar4 = FUN_00823be0(0,&local_24,local_40,1,*(short *)(param_1 + 0xcc) + 400,param_3,0xffffff,1,0)
  ;
  *(undefined4 *)(iVar3 + 0x28) = uVar4;
  local_8 = 0xffffffff;
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c);
  }
  *(short *)(param_1 + 0xcc) = *(short *)(param_1 + 0xcc) + 1;
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  FUN_0084c690(&local_14);
  ExceptionList = local_10;
  return *(ushort *)(param_1 + 0xcc) + 400;
}



// --- FUN_00824b90 @ 00824b90 (4627 bytes) ---

void __thiscall FUN_00824b90(int param_1,uint param_2,ushort param_3)

{
  rsize_t rVar1;
  char cVar2;
  ushort uVar3;
  void *_Src;
  void *_Dst;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  ushort uVar14;
  char *pcVar15;
  uint uVar16;
  undefined1 *puVar17;
  int *piStack_150;
  uint *local_14c;
  undefined4 uStack_148;
  undefined1 *puStack_144;
  int local_118;
  int local_114;
  undefined4 local_110;
  int local_10c;
  ushort local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  int local_f8;
  int local_f4;
  undefined4 *local_f0;
  undefined1 local_ec [8];
  uint local_e4;
  int local_dc;
  int local_d8;
  uint local_d4;
  uint local_d0;
  undefined1 *local_cc;
  int *local_c8;
  undefined1 *local_c4;
  int *local_c0;
  int local_bc;
  int local_b8;
  undefined1 local_b4 [8];
  int local_ac;
  int local_a8;
  undefined1 *local_a4;
  int *local_a0;
  undefined1 *local_9c;
  int *local_98;
  int local_94;
  int local_90;
  undefined1 *local_8c;
  int *local_88;
  undefined1 *local_84;
  int *local_80;
  uint local_78;
  uint local_74;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  undefined1 *local_5c;
  int *local_58;
  uint local_54;
  undefined4 local_50;
  undefined1 *local_4c;
  int *local_48;
  undefined1 *local_44;
  undefined4 *local_40;
  undefined1 local_3c [4];
  undefined4 *local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  undefined1 local_28 [4];
  int *local_24;
  undefined4 local_20;
  int local_1c;
  char local_16;
  char local_15;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c3d1;
  local_10 = ExceptionList;
  if (((int)param_2 < 1) || ((short)param_3 < 1)) {
    return;
  }
  ExceptionList = &local_10;
  local_1c = param_1;
  local_38 = (undefined4 *)FUN_00bb6da0();
  *(undefined1 *)((int)local_38 + 0x2d) = 1;
  local_38[1] = local_38;
  *local_38 = local_38;
  local_38[2] = local_38;
  local_34 = 0;
  local_8 = 0;
  for (local_14 = (char *)0x0;
      (pcVar9 = local_14, iVar7 = *(int *)(param_1 + 0xf0), iVar7 != 0 &&
      (local_14 < (char *)(*(int *)(param_1 + 0xf4) - iVar7 >> 2))); local_14 = local_14 + 1) {
    if ((iVar7 == 0) || ((char *)(*(int *)(param_1 + 0xf4) - iVar7 >> 2) <= local_14)) {
      FUN_004dd294();
    }
    pcVar15 = local_14;
    iVar7 = *(int *)(param_1 + 0xf0);
    if (*(int *)((int)pcVar9 * 4 + iVar7) != 0) {
      if ((iVar7 == 0) || ((char *)(*(int *)(param_1 + 0xf4) - iVar7 >> 2) <= local_14)) {
        FUN_004dd294();
      }
      iVar7 = *(int *)(*(int *)(param_1 + 0xf0) + (int)pcVar15 * 4);
      iVar12 = *(int *)(iVar7 + 0x30);
      if ((iVar12 != 0) && (*(int *)(iVar7 + 0x34) - iVar12 >> 2 != 0)) {
        uVar16 = 0;
        while( true ) {
          if ((*(int *)(param_1 + 0xf0) == 0) ||
             ((char *)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= pcVar15)) {
            FUN_004dd294();
          }
          iVar7 = *(int *)(*(int *)(param_1 + 0xf0) + (int)pcVar15 * 4);
          iVar12 = *(int *)(iVar7 + 0x30);
          if ((iVar12 == 0) || ((uint)(*(int *)(iVar7 + 0x34) - iVar12 >> 2) <= uVar16)) break;
          if ((*(int *)(param_1 + 0xf0) == 0) ||
             ((char *)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= pcVar15)) {
            FUN_004dd294();
          }
          iVar7 = *(int *)(*(int *)(param_1 + 0xf0) + (int)local_14 * 4);
          if ((*(int *)(iVar7 + 0x30) == 0) ||
             ((uint)(*(int *)(iVar7 + 0x34) - *(int *)(iVar7 + 0x30) >> 2) <= uVar16)) {
            FUN_004dd294();
          }
          if (*(int *)(*(int *)(iVar7 + 0x30) + uVar16 * 4) != 0) {
            if ((*(int *)(param_1 + 0xf0) == 0) ||
               ((char *)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= local_14)) {
              FUN_004dd294();
            }
            iVar7 = *(int *)((int)local_14 * 4 + *(int *)(param_1 + 0xf0));
            if ((*(int *)(iVar7 + 0x30) == 0) ||
               ((uint)(*(int *)(iVar7 + 0x34) - *(int *)(iVar7 + 0x30) >> 2) <= uVar16)) {
              FUN_004dd294();
            }
            if (*(int *)(*(int *)(iVar7 + 0x30) + uVar16 * 4) != 0) {
              if ((*(int *)(param_1 + 0xf0) == 0) ||
                 ((char *)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= local_14)) {
                FUN_004dd294();
              }
              iVar7 = *(int *)((int)local_14 * 4 + *(int *)(param_1 + 0xf0));
              if ((*(int *)(iVar7 + 0x30) == 0) ||
                 ((uint)(*(int *)(iVar7 + 0x34) - *(int *)(iVar7 + 0x30) >> 2) <= uVar16)) {
                FUN_004dd294();
              }
              iVar7 = *(int *)(*(int *)(iVar7 + 0x30) + uVar16 * 4);
              if (iVar7 != 0) {
                if (*(uint *)(iVar7 + 0x1c) < 0x10) {
                  *(undefined4 *)(iVar7 + 0x1c) = 0xf;
                  *(undefined4 *)(iVar7 + 0x18) = 0;
                  *(undefined1 *)(iVar7 + 8) = 0;
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0();
                }
                    /* WARNING: Subroutine does not return */
                FUN_004013b0();
              }
              if ((*(int *)(param_1 + 0xf0) == 0) ||
                 ((char *)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= local_14)) {
                FUN_004dd294();
              }
              iVar7 = *(int *)(*(int *)(param_1 + 0xf0) + (int)local_14 * 4);
              if ((*(int *)(iVar7 + 0x30) == 0) ||
                 ((uint)(*(int *)(iVar7 + 0x34) - *(int *)(iVar7 + 0x30) >> 2) <= uVar16)) {
                FUN_004dd294();
              }
              *(undefined4 *)(*(int *)(iVar7 + 0x30) + uVar16 * 4) = 0;
            }
          }
          uVar16 = uVar16 + 1;
          pcVar15 = local_14;
        }
      }
      pcVar9 = local_14;
      if (param_2 == *(int *)(param_1 + 0xd8)) {
        if ((*(int *)(param_1 + 0xf0) == 0) ||
           ((char *)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= local_14)) {
          FUN_004dd294();
        }
        if ((*(int *)(param_1 + 0xf0) == 0) ||
           ((char *)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= pcVar9)) {
          FUN_004dd294();
        }
        local_40 = &piStack_150;
        local_14c = (uint *)((uint)local_14c & 0xffffff00);
        FUN_004095b0(*(undefined4 *)(*(int *)(param_1 + 0xf0) + (int)local_14 * 4),0,0xffffffff);
        iVar7 = FUN_0081c560(local_ec);
        local_8._0_1_ = 1;
        local_64 = 0xf;
        local_68 = 0;
        local_78 = local_78 & 0xffffff00;
        FUN_004095b0();
        local_60 = CONCAT31(local_60._1_3_,*(undefined1 *)(iVar7 + 0x1c));
        local_8._0_1_ = 2;
        FUN_0081c920();
        if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        local_64 = 0xf;
        local_68 = 0;
        local_78 = local_78 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_d4) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
      }
      pcVar9 = local_14;
      if ((*(int *)(param_1 + 0xf0) == 0) ||
         ((char *)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= local_14)) {
        FUN_004dd294();
      }
      iVar12 = *(int *)(param_1 + 0xf0);
      iVar7 = (int)pcVar9 * 4;
      local_2c = iVar7;
      if (*(int *)(iVar7 + iVar12) != 0) {
        if ((iVar12 == 0) || ((char *)(*(int *)(param_1 + 0xf4) - iVar12 >> 2) <= pcVar9)) {
          FUN_004dd294();
        }
        iVar7 = *(int *)(iVar7 + *(int *)(param_1 + 0xf0));
        if (iVar7 != 0) {
          if (*(int *)(iVar7 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          *(undefined4 *)(iVar7 + 0x30) = 0;
          *(undefined4 *)(iVar7 + 0x34) = 0;
          *(undefined4 *)(iVar7 + 0x38) = 0;
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            *(undefined4 *)(iVar7 + 0x18) = 0xf;
            *(undefined4 *)(iVar7 + 0x14) = 0;
            *(undefined1 *)(iVar7 + 4) = 0;
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        if ((*(int *)(param_1 + 0xf0) == 0) ||
           ((char *)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= pcVar9)) {
          FUN_004dd294();
        }
        *(undefined4 *)(local_2c + *(int *)(param_1 + 0xf0)) = 0;
      }
    }
  }
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0xce) = 0;
  *(undefined2 *)(param_1 + 0xd0) = 0;
  *(undefined2 *)(param_1 + 0xe0) = 0;
  FUN_009c0c40();
  _Src = *(void **)(param_1 + 0xf4);
  if (_Src < *(void **)(param_1 + 0xf0)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 0xf0);
  if (*(void **)(param_1 + 0xf4) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != _Src) {
    iVar7 = *(int *)(local_1c + 0xf4) - (int)_Src >> 2;
    rVar1 = iVar7 * 4;
    if (0 < iVar7) {
      puStack_144 = (undefined1 *)0x8250d8;
      _memmove_s(_Dst,rVar1,_Src,rVar1);
    }
    *(void **)(local_1c + 0xf4) = (void *)((int)_Dst + rVar1);
    param_1 = local_1c;
  }
  if (*(int *)(param_1 + 4) != 0) {
    puStack_144 = (undefined1 *)0x7da;
    uStack_148 = 0x825105;
    puStack_144 = (undefined1 *)FUN_009c0700();
    uStack_148 = 0x82510b;
    piVar8 = (int *)___RTDynamicCast();
    if (piVar8 == (int *)0x0) {
      FUN_009bfc70();
    }
    else {
      iVar7 = *piVar8;
      FUN_006d25e0();
      (**(code **)(iVar7 + 0x48))();
    }
  }
  local_30 = 0;
  local_40 = (undefined4 *)((uint)(param_2 == 0x4b) * 4 + 4);
  if (local_40 != (undefined4 *)0x0) {
    do {
      uVar16 = local_30;
      iVar7 = *DAT_00d7c4e4;
      local_16 = '\0';
      if (param_2 == 0x4b) {
        iVar7 = (**(code **)(iVar7 + 0x38))();
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          local_14 = (char *)(iVar7 + 4);
        }
        else {
          local_14 = *(char **)(iVar7 + 4);
        }
LAB_00825214:
        local_24 = (int *)FUN_009ef620();
        *(undefined1 *)((int)local_24 + 0x19) = 1;
        local_24[1] = (int)local_24;
        *local_24 = (int)local_24;
        local_24[2] = (int)local_24;
        local_20 = 0;
        local_8 = CONCAT31(local_8._1_3_,3);
        local_f8 = FUN_00b241f0();
        local_f4 = *(int *)(local_f8 + 4);
        local_fc = 0;
        local_2c = local_f8;
        while( true ) {
          iVar13 = local_f4;
          iVar12 = local_f8;
          iVar7 = **(int **)(local_2c + 4);
          if ((local_f8 == 0) || (local_f8 != local_2c)) {
            FUN_004dd294();
          }
          if (iVar13 == iVar7) break;
          local_ac = iVar12;
          local_a8 = iVar13;
          FUN_00a98aa0();
          iVar7 = local_ac;
          if (local_ac == 0) {
            FUN_004dd294();
          }
          if (local_a8 == *(int *)(iVar7 + 4)) {
            FUN_004dd294();
          }
          local_94 = iVar12;
          local_90 = iVar13;
          FUN_00a98aa0();
          if (local_94 == 0) {
            FUN_004dd294();
          }
          iVar7 = local_90;
          if (local_90 == *(int *)(local_94 + 4)) {
            FUN_004dd294();
          }
          uVar11 = **(undefined4 **)(iVar7 + 0x10);
          local_bc = iVar12;
          local_b8 = iVar13;
          FUN_00a98aa0();
          iVar7 = local_bc;
          if (local_bc == 0) {
            FUN_004dd294();
          }
          iVar12 = local_b8;
          if (local_b8 == *(int *)(iVar7 + 4)) {
            FUN_004dd294();
          }
          local_100 = *(undefined4 *)(local_a8 + 0x10);
          local_108 = (ushort)*(byte *)(*(int *)(iVar12 + 0x10) + 0xc);
          local_104 = uVar11;
          FUN_0081c600();
          FUN_00a98aa0();
        }
        if (param_2 == 0x4b) {
          uVar14 = *(ushort *)(&DAT_00d40e08 + local_30 * 2);
          uVar3 = *(ushort *)(&DAT_00d40df8 + local_30 * 2);
        }
        else {
          uVar3 = *(ushort *)(&DAT_00d40de8 + local_30 * 2);
          uVar14 = *(ushort *)(&DAT_00d40df0 + local_30 * 2);
        }
        local_54 = (uint)uVar14;
        local_2c = (uint)uVar3;
        if ((short)param_3 < (short)uVar3) {
          puStack_144 = local_b4;
          local_8 = local_8 & 0xffffff00;
          uStack_148 = 0x825bb2;
          FUN_008349f0();
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        local_60 = 0xf;
        local_64 = 0;
        local_74 = local_74 & 0xffffff00;
        pcVar9 = local_14;
        do {
          cVar2 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar2 != '\0');
        FUN_004096a0();
        local_8._0_1_ = 4;
        FUN_008249e0();
        local_8 = CONCAT31(local_8._1_3_,3);
        if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        local_4c = local_28;
        local_50 = 0;
        local_48 = local_24;
        do {
          piVar4 = local_48;
          puVar17 = local_4c;
          piVar8 = (int *)*local_24;
          if ((local_4c == (undefined1 *)0x0) || (local_4c != local_28)) {
            FUN_004dd294();
          }
          if (piVar4 == piVar8) {
            puStack_144 = local_b4;
            local_8 = local_8 & 0xffffff00;
            uStack_148 = 0x825a13;
            FUN_008349f0();
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          local_cc = puVar17;
          local_c8 = piVar4;
          FUN_0092eb20();
          puVar5 = local_cc;
          if (local_cc == (undefined1 *)0x0) {
            FUN_004dd294();
          }
          piVar8 = local_c8;
          if (local_c8 == *(int **)(puVar5 + 4)) {
            FUN_004dd294();
          }
          piVar4 = local_48;
          if ((int)*(short *)(piVar8[5] + 4) == param_2) {
            local_88 = local_48;
            local_8c = puVar17;
            FUN_0092eb20();
            if (local_8c == (undefined1 *)0x0) {
              FUN_004dd294();
            }
            piVar8 = local_88;
            if (local_88 == *(int **)(local_8c + 4)) {
              FUN_004dd294();
            }
            local_14 = (char *)(uint)*(byte *)(piVar8[5] + 0xc);
            uVar14 = (ushort)*(byte *)(piVar8[5] + 0xc);
            if (*(char *)(local_1c + 0xc9) != '\0') {
              local_c0 = piVar4;
              local_c4 = puVar17;
              FUN_0092eb20();
              puVar5 = local_c4;
              if (local_c4 == (undefined1 *)0x0) {
                FUN_004dd294();
              }
              piVar8 = local_c0;
              if (local_c0 == *(int **)(puVar5 + 4)) {
                FUN_004dd294();
              }
              if ((short)(ushort)*(byte *)(piVar8[5] + 0xd) < (short)param_3) goto LAB_008259dd;
              uVar14 = (ushort)local_14;
            }
            if ((short)param_3 < (short)local_54) {
              local_54 = (uint)param_3;
            }
            if (((short)local_2c <= (short)uVar14) && ((short)uVar14 <= (short)local_54)) {
              puVar10 = (undefined4 *)FUN_00401370();
              if (puVar10 == (undefined4 *)0x0) {
                puVar10 = (undefined4 *)0x0;
              }
              else {
                puVar10[7] = 0xf;
                puVar10[6] = 0;
                *(undefined1 *)(puVar10 + 2) = 0;
              }
              local_f0 = puVar10;
              if (puVar10 != (undefined4 *)0x0) {
                puVar10[9] = 0;
                local_a0 = local_48;
                local_a4 = puVar17;
                FUN_0092eb20();
                if (local_a4 == (undefined1 *)0x0) {
                  FUN_004dd294();
                }
                piVar8 = local_a0;
                if (local_a0 == *(int **)(local_a4 + 4)) {
                  FUN_004dd294();
                }
                *puVar10 = *(undefined4 *)piVar8[5];
                local_58 = local_48;
                local_5c = puVar17;
                FUN_0092eb20();
                puVar17 = local_5c;
                if (local_5c == (undefined1 *)0x0) {
                  FUN_004dd294();
                }
                if (local_58 == *(int **)(puVar17 + 4)) {
                  FUN_004dd294();
                }
                iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
                if (iVar7 == 0) {
                  if ((uint)puVar10[7] < 0x10) {
                    puVar10[7] = 0xf;
                    puVar10[6] = 0;
                    *(undefined1 *)(puVar10 + 2) = 0;
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0();
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0();
                }
                if (param_2 != 0x4b) {
                  if (local_16 == '\0') {
                    if (*(int *)(iVar7 + 0x1cc) == 0x30) {
                      uVar16 = puVar10[7];
                      goto joined_r0x00825681;
                    }
                  }
                  else if (*(int *)(iVar7 + 0x1cc) != 0x30) {
                    uVar16 = puVar10[7];
joined_r0x00825681:
                    if (0xf < uVar16) {
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0();
                    }
                    puVar10[7] = 0xf;
                    puVar10[6] = 0;
                    *(undefined1 *)(puVar10 + 2) = 0;
                    goto LAB_00825658;
                  }
                }
                FUN_006184a0();
                local_8._0_1_ = 5;
                FUN_004095b0();
                local_8 = CONCAT31(local_8._1_3_,3);
                if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0();
                }
                local_15 = '\x01';
                local_9c = local_4c;
                local_98 = local_48;
                FUN_0092eb20();
                if (local_9c == (undefined1 *)0x0) {
                  FUN_004dd294();
                }
                if (local_98 == *(int **)(local_9c + 4)) {
                  FUN_004dd294();
                }
                iVar7 = local_1c;
                local_14 = (char *)FUN_00821bd0();
                if ((int)local_14 < 1) {
                  local_15 = '\0';
                }
                if ((*(char *)(iVar7 + 200) != '\0') && (local_15 == '\0')) {
                  if (0xf < (uint)puVar10[7]) {
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0();
                  }
                  puVar10[7] = 0xf;
                  puVar10[6] = 0;
                  *(undefined1 *)(puVar10 + 2) = 0;
LAB_00825658:
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0();
                }
                iVar12 = *(int *)(*(int *)(iVar7 + 0xb0) + 8);
                local_10c = *(int *)(iVar12 + 0x10);
                local_114 = local_10c + 2;
                local_10c = local_10c + 0x11;
                local_118 = *(int *)(iVar12 + 0xc) + 0xb4;
                local_110 = *(undefined4 *)(*(int *)(*(int *)(iVar7 + 0xa8) + 8) + 0x14);
                pcVar9 = (char *)FUN_004fea80();
                local_60 = 0xf;
                local_64 = 0;
                local_74 = local_74 & 0xffffff00;
                do {
                  cVar2 = *pcVar9;
                  pcVar9 = pcVar9 + 1;
                } while (cVar2 != '\0');
                FUN_004096a0();
                local_84 = local_4c;
                local_8 = CONCAT31(local_8._1_3_,6);
                local_80 = local_48;
                FUN_0092eb20();
                if (local_84 == (undefined1 *)0x0) {
                  FUN_004dd294();
                }
                if (local_80 == *(int **)(local_84 + 4)) {
                  FUN_004dd294();
                }
                iVar7 = local_1c;
                puStack_144 = (undefined1 *)(uint)(ushort)(*(short *)(local_1c + 0xd0) + 800);
                local_14c = &local_78;
                piStack_150 = &local_118;
                uStack_148 = 1;
                uVar11 = FUN_00823be0(0);
                puVar10[9] = uVar11;
                local_8._0_1_ = 3;
                if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0();
                }
                if ((int)local_14 < 1) {
                  (**(code **)(*(int *)puVar10[9] + 0x38))();
                }
                *(short *)(iVar7 + 0xd0) = *(short *)(iVar7 + 0xd0) + 1;
                iVar12 = *(int *)(*(int *)(iVar7 + 0xb0) + 8);
                local_dc = *(int *)(iVar12 + 0xc);
                iVar12 = *(int *)(iVar12 + 0x10);
                local_d8 = iVar12 + 2;
                local_d4 = *(uint *)(*(int *)(*(int *)(iVar7 + 0xa8) + 8) + 0x14);
                local_d0 = iVar12 + 0x11;
                if ((uint)puVar10[7] < 0x10) {
                  pcVar9 = (char *)(puVar10 + 2);
                }
                else {
                  pcVar9 = (char *)puVar10[2];
                }
                local_60 = 0xf;
                local_64 = 0;
                local_74 = local_74 & 0xffffff00;
                do {
                  cVar2 = *pcVar9;
                  pcVar9 = pcVar9 + 1;
                } while (cVar2 != '\0');
                FUN_004096a0();
                local_8._0_1_ = 7;
                FUN_00826a20();
                iVar7 = local_1c;
                puStack_144 = (undefined1 *)(uint)(ushort)(*(short *)(local_1c + 0xce) + 500);
                local_14c = &local_78;
                piStack_150 = &local_dc;
                uStack_148 = 1;
                uVar11 = FUN_00823be0(0);
                puVar10[8] = uVar11;
                local_8 = CONCAT31(local_8._1_3_,3);
                if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0();
                }
                FUN_009cc260();
                *(char *)((int)puVar10 + 0x29) = local_15;
                iVar12 = FUN_00826a20();
                if ((short)(ushort)*(byte *)(*(int *)(iVar12 + 8) + 0xd) < (short)param_3) {
                  FUN_009cc260();
                  FUN_009cc260();
                  *(undefined1 *)(puVar10 + 10) = 0;
                }
                else {
                  *(undefined1 *)(puVar10 + 10) = 1;
                }
                *(short *)(iVar7 + 0xce) = *(short *)(iVar7 + 0xce) + 1;
                if ((*(int *)(iVar7 + 0xf0) == 0) ||
                   ((uint)(*(int *)(iVar7 + 0xf4) - *(int *)(iVar7 + 0xf0) >> 2) <= local_30)) {
                  FUN_004dd294();
                }
                FUN_0084c690();
              }
            }
          }
LAB_008259dd:
          FUN_0092eb20();
        } while( true );
      }
      if ((int)local_30 < 3) {
        iVar7 = (**(code **)(iVar7 + 0x38))();
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          local_14 = (char *)(iVar7 + 4);
          local_16 = '\0';
        }
        else {
          local_14 = *(char **)(iVar7 + 4);
          local_16 = '\0';
        }
      }
      else {
        iVar7 = (**(code **)(iVar7 + 0x38))();
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          local_14 = (char *)(iVar7 + 4);
        }
        else {
          local_14 = *(char **)(iVar7 + 4);
        }
        local_16 = '\x01';
      }
      if (((4 < (int)param_2) && ((int)param_2 < 0x17)) ||
         ((0x32 < (int)param_2 && ((int)param_2 < 0x4b)))) goto LAB_00825214;
      local_30 = uVar16 + 1;
    } while ((int)local_30 < (int)local_40);
  }
  iVar7 = local_1c;
  piVar8 = *(int **)(local_1c + 0xf0);
  iVar12 = local_1c + 0xec;
  local_5c = (undefined1 *)iVar12;
  puVar17 = (undefined1 *)iVar12;
  if (*(int **)(local_1c + 0xf4) < piVar8) {
    FUN_004dd294();
  }
  do {
    while( true ) {
      piVar4 = *(int **)(iVar7 + 0xf4);
      if (piVar4 < *(int **)(iVar7 + 0xf0)) {
        FUN_004dd294();
      }
      if ((puVar17 == (undefined1 *)0x0) || (puVar17 != (undefined1 *)iVar12)) {
        FUN_004dd294();
      }
      if (piVar8 == piVar4) {
        if (param_2 == *(int *)(local_1c + 0xd8)) {
          for (param_2 = 0;
              (iVar12 = *(int *)(iVar7 + 0xf0), iVar12 != 0 &&
              (param_2 < (uint)(*(int *)(iVar7 + 0xf4) - iVar12 >> 2))); param_2 = param_2 + 1) {
            if ((iVar12 == 0) || ((uint)(*(int *)(iVar7 + 0xf4) - iVar12 >> 2) <= param_2)) {
              FUN_004dd294();
            }
            if (*(int *)(param_2 * 4 + *(int *)(iVar7 + 0xf0)) != 0) {
              local_40 = (undefined4 *)*local_38;
              local_44 = local_3c;
              while( true ) {
                puVar6 = local_38;
                puVar10 = local_40;
                if ((local_44 == (undefined1 *)0x0) || (local_44 != local_3c)) {
                  FUN_004dd294();
                }
                if (puVar10 == puVar6) break;
                if (local_44 == (undefined1 *)0x0) {
                  FUN_004dd294();
                }
                if (puVar10 == *(undefined4 **)(local_44 + 4)) {
                  FUN_004dd294();
                }
                local_d0 = 0xf;
                local_d4 = 0;
                local_e4 = local_e4 & 0xffffff00;
                FUN_004095b0();
                local_8 = CONCAT31(local_8._1_3_,8);
                if ((*(int *)(iVar7 + 0xf0) == 0) ||
                   ((uint)(*(int *)(iVar7 + 0xf4) - *(int *)(iVar7 + 0xf0) >> 2) <= param_2)) {
                  FUN_004dd294();
                }
                puStack_144 = (undefined1 *)0x825d86;
                iVar12 = FUN_00535f10();
                if (iVar12 == 0) {
                  if (puVar10 == *(undefined4 **)(local_44 + 4)) {
                    FUN_004dd294();
                  }
                  if (*(char *)(puVar10 + 10) != '\0') {
                    if ((*(int *)(iVar7 + 0xf0) == 0) ||
                       ((uint)(*(int *)(iVar7 + 0xf4) - *(int *)(iVar7 + 0xf0) >> 2) <= param_2)) {
                      FUN_004dd294();
                    }
                    *(undefined1 *)(*(int *)(param_2 * 4 + *(int *)(iVar7 + 0xf0)) + 0x20) = 1;
                    if ((*(int *)(iVar7 + 0xf0) == 0) ||
                       ((uint)(*(int *)(iVar7 + 0xf4) - *(int *)(iVar7 + 0xf0) >> 2) <= param_2)) {
                      FUN_004dd294();
                    }
                    FUN_009c0f00();
                  }
                }
                local_8 = local_8 & 0xffffff00;
                if (0xf < local_d0) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0();
                }
                FUN_009e5710();
              }
            }
          }
        }
        FUN_00822380();
        FUN_008241f0();
        puStack_144 = local_b4;
        local_8 = 0xffffffff;
        uStack_148 = 0x825e58;
        FUN_00bb7590();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      if (puVar17 == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      if (*(int **)((int)puVar17 + 8) <= piVar8) {
        FUN_004dd294();
      }
      iVar13 = *(int *)(*piVar8 + 0x30);
      if ((iVar13 == 0) || (*(int *)(*piVar8 + 0x34) - iVar13 >> 2 == 0)) break;
      if (*(int **)((int)puVar17 + 8) <= piVar8) {
        FUN_004dd294();
      }
      piVar8 = piVar8 + 1;
    }
    if (*(int **)((int)puVar17 + 8) <= piVar8) {
      FUN_004dd294();
    }
    FUN_009c0a70();
    if (*(int **)((int)puVar17 + 8) <= piVar8) {
      FUN_004dd294();
    }
    FUN_009c0a70();
    if (*(int **)((int)puVar17 + 8) <= piVar8) {
      FUN_004dd294();
    }
    if (*piVar8 != 0) {
      if (*(int **)((int)puVar17 + 8) <= piVar8) {
        FUN_004dd294();
      }
      iVar13 = *piVar8;
      if (iVar13 != 0) {
        if (*(int *)(iVar13 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        *(undefined4 *)(iVar13 + 0x30) = 0;
        *(undefined4 *)(iVar13 + 0x34) = 0;
        *(undefined4 *)(iVar13 + 0x38) = 0;
        if (*(uint *)(iVar13 + 0x18) < 0x10) {
          *(undefined4 *)(iVar13 + 0x18) = 0xf;
          *(undefined4 *)(iVar13 + 0x14) = 0;
          *(undefined1 *)(iVar13 + 4) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      if (*(int **)((int)local_5c + 8) <= piVar8) {
        FUN_004dd294();
      }
      *piVar8 = 0;
      puVar17 = local_5c;
    }
    iVar13 = *(int *)(iVar7 + 0xf4) - (int)(piVar8 + 1) >> 2;
    if (0 < iVar13) {
      rVar1 = iVar13 * 4;
      puStack_144 = (undefined1 *)0x825b88;
      _memmove_s(piVar8,rVar1,piVar8 + 1,rVar1);
    }
    *(int *)(iVar7 + 0xf4) = *(int *)(iVar7 + 0xf4) + -4;
    local_5c = puVar17;
  } while( true );
}



// --- FUN_00825e80 @ 00825e80 (99 bytes) ---

void __fastcall FUN_00825e80(int param_1)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  sVar2 = *(short *)(param_1 + 0xe2);
  iVar3 = *(int *)(param_1 + 0xe8);
  if (3 < (uint)(int)sVar2) {
    FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
  }
  iVar5 = sVar2 * 0x10;
  iVar4 = *(int *)(iVar5 + 0x2ac + iVar3);
  puVar1 = (undefined4 *)(iVar5 + 0x2ac + iVar3);
  if (0 < iVar4) {
    FUN_00824b90(iVar4,*(undefined2 *)(puVar1 + 3));
    *(undefined4 *)(param_1 + 0xd8) = *puVar1;
  }
  return;
}



// --- FUN_00825ef0 @ 00825ef0 (721 bytes) ---

void __fastcall FUN_00825ef0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint local_8;
  
  FUN_00825e80();
  FUN_00822400();
  if ((*(int **)(param_1 + 0xb8))[7] < 1) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
  }
  uVar5 = 0;
  while( true ) {
    if ((*(int *)(param_1 + 0xf0) == 0) ||
       ((uint)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= uVar5)) break;
    local_8 = 0;
    while( true ) {
      if ((*(int *)(param_1 + 0xf0) == 0) ||
         ((uint)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xf0) + uVar5 * 4);
      iVar2 = *(int *)(iVar1 + 0x30);
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= local_8)) break;
      if ((*(int *)(param_1 + 0xf0) == 0) ||
         ((uint)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xf0) + uVar5 * 4);
      if ((*(int *)(iVar1 + 0x30) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2) <= local_8)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar1 + 0x30) + local_8 * 4);
      if (*(int *)(iVar1 + 0x24) != 0) {
        iVar3 = FUN_00821bd0(*(undefined4 *)(*(int *)(iVar1 + 0x24) + 0x1c));
        iVar2 = **(int **)(iVar1 + 0x24);
        uVar4 = FUN_004fea80("[%ld]",iVar3,DAT_00d44290,1);
        (**(code **)(iVar2 + 0x48))(uVar4);
        if (*(char *)(iVar1 + 0x28) == '\0') {
          FUN_009cc260(0x646464);
          FUN_009cc260(0x646464);
          (**(code **)(**(int **)(iVar1 + 0x24) + 0x38))(0);
          *(undefined1 *)(iVar1 + 0x29) = 0;
        }
        else {
          FUN_009cc260(0xffffff);
          FUN_009cc260(0xffffff);
        }
        if (0 < iVar3) {
          *(undefined1 *)(iVar1 + 0x29) = 1;
        }
      }
      local_8 = local_8 + 1;
    }
    uVar5 = uVar5 + 1;
  }
  uVar5 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xf0);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar1 >> 2) <= uVar5)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar1 >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0xf0) + uVar5 * 4) + 0x20) == '\0') {
      local_8 = 0;
      while( true ) {
        if ((*(int *)(param_1 + 0xf0) == 0) ||
           ((uint)(*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xf0) >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(param_1 + 0xf0);
        iVar2 = *(int *)(iVar1 + uVar5 * 4);
        iVar3 = *(int *)(iVar2 + 0x30);
        if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 0x34) - iVar3 >> 2) <= local_8)) break;
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf4) - iVar1 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0xf0) + uVar5 * 4);
        if ((*(int *)(iVar1 + 0x30) == 0) ||
           ((uint)(*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x30) >> 2) <= local_8)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(*(int *)(iVar1 + 0x30) + local_8 * 4);
        (**(code **)(**(int **)(iVar1 + 0x20) + 0x38))(0);
        if (*(int *)(iVar1 + 0x24) != 0) {
          (**(code **)(**(int **)(iVar1 + 0x24) + 0x38))(0);
        }
        local_8 = local_8 + 1;
      }
    }
    uVar5 = uVar5 + 1;
  }
  FUN_00821e40();
  FUN_00822050();
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_008241f0(*(undefined2 *)(param_1 + 0xe0));
  }
  return;
}



// --- FUN_008261d0 @ 008261d0 (140 bytes) ---

void __thiscall FUN_008261d0(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xbb9);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfWorkWnd.cpp",0xbb9);
    }
    else {
      FUN_009c0f00(param_2 != '\0');
    }
  }
  *(char *)(param_1 + 200) = param_2;
  *(char *)(*(int *)(param_1 + 0xe8) + 0x20c) = param_2;
  FUN_00825e80();
  FUN_00825ef0();
  return;
}



// --- FUN_00826260 @ 00826260 (140 bytes) ---

void __thiscall FUN_00826260(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0xbba);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfWorkWnd.cpp",0xbba);
    }
    else {
      FUN_009c0f00(param_2 != '\0');
    }
  }
  *(char *)(param_1 + 0xc9) = param_2;
  *(char *)(*(int *)(param_1 + 0xe8) + 0x20d) = param_2;
  FUN_00825e80();
  FUN_00825ef0();
  return;
}



// --- FUN_008262f0 @ 008262f0 (555 bytes) ---

undefined4 __thiscall FUN_008262f0(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfWorkWnd.cpp",0x182);
  }
  if (DAT_00d77270 != (int *)0x0) {
    (**(code **)(*DAT_00d77270 + 0xa4))();
  }
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  FUN_008220d0(uVar1);
  FUN_008241f0(uVar1);
  if (uVar1 < 0xbba) {
    if ((uVar1 == 0xbb9) || (uVar1 == 0x7d8)) {
      FUN_008261d0((char)param_1[0x32] == '\0');
      goto LAB_008263a9;
    }
    if (uVar1 != 0x7d9) {
      return 1;
    }
  }
  else {
    if (0xbbd < uVar1) {
      if (uVar1 < 0xfa5) {
        if (uVar1 == 0xfa4) {
          if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) {
            return 1;
          }
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x94))(param_1[0x37]);
          if (iVar4 == 0) {
            return 1;
          }
          local_8 = *(undefined4 *)(iVar4 + 0x20);
          local_c = 0x101;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_c);
          iVar4 = (**(code **)(*param_1 + 0x20))();
          local_10 = *(undefined4 *)(iVar4 + 4);
          local_14 = *(undefined4 *)(iVar4 + 8);
          local_18 = &local_14;
          puVar5 = &local_1c;
          local_1c = 0x48;
          uVar3 = 0x62;
        }
        else {
          switch(uVar1 - 0xbbe) {
          case 0:
          case 1:
            FUN_008211f0();
            return 1;
          case 2:
            FUN_008247f0(0xf,1);
            return 1;
          case 3:
            FUN_008247f0(0xfffffff1,1);
            return 1;
          case 4:
            local_24 = param_1[0x29];
            puVar5 = &local_28;
            local_28 = 0xd8;
            local_20 = 0x20ec;
            uVar3 = 0x48;
            break;
          default:
            goto switchD_00826435_default;
          }
        }
        (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,puVar5);
      }
switchD_00826435_default:
      return 1;
    }
    if (uVar1 == 0xbbd) {
      cVar2 = FUN_00823620();
      if (cVar2 != '\0') {
        return 1;
      }
      if (param_1[0x3a] != 0) {
        param_2 = 0xbc;
        iVar4 = *DAT_00d76b9c;
        uVar3 = FUN_006a6bd0(&param_2);
        (**(code **)(iVar4 + 0x10))(uVar3);
      }
      FUN_00822880();
      return 1;
    }
    if (uVar1 != 0xbba) {
      return 1;
    }
  }
  FUN_00826260(*(char *)((int)param_1 + 0xc9) == '\0');
LAB_008263a9:
  *(undefined2 *)(param_1[0x3a] + 0x204 + *(short *)((int)param_1 + 0xe2) * 2) = 0;
  return 1;
}



// --- FUN_00826530 @ 00826530 (419 bytes) ---

undefined4 __thiscall FUN_00826530(int *param_1,int *param_2)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  iVar5 = param_1[0x3a];
  if ((iVar5 != 0) || (*param_2 == 0x1b8)) {
    iVar3 = *param_2;
    if (iVar3 < 0x3ea) {
      if (iVar3 == 0x3e9) {
        uVar1 = *(undefined1 *)(iVar5 + 0x20c);
        *(undefined1 *)(param_1 + 0x32) = uVar1;
        *(undefined1 *)((int)param_1 + 0xc9) = *(undefined1 *)(iVar5 + 0x20d);
        FUN_008261d0(uVar1);
        FUN_00826260(*(undefined1 *)((int)param_1 + 0xc9));
        FUN_00823aa0();
        (**(code **)(*param_1 + 0x5c))(1);
        FUN_00823d20();
        FUN_00825ef0();
        (**(code **)(*DAT_00d76b9c + 0x80))(0xe);
        sVar2 = *(short *)(param_1[0x3a] + 0x204 + *(short *)((int)param_1 + 0xe2) * 2);
        if (sVar2 != 0) {
          FUN_00822210((int)sVar2);
          FUN_008241f0(*(undefined2 *)(param_1[0x3a] + 0x204 + *(short *)((int)param_1 + 0xe2) * 2))
          ;
          FUN_00824700(*(undefined2 *)((int)param_1 + 0xd6));
          return 1;
        }
        FUN_008241f0(0);
        return 1;
      }
      if (iVar3 == 0xbe) {
        FUN_00821d60();
        return 1;
      }
      if (iVar3 == 0xbf) {
        FUN_008227b0();
        return 1;
      }
      if (iVar3 == 0x1b8) {
        iVar5 = param_2[1];
        *(short *)(param_1 + 0x39) = (short)iVar5;
        iVar5 = FUN_00604180((short)iVar5);
        param_1[0x3a] = iVar5;
        return 1;
      }
    }
    else if (iVar3 == 0x3ea) {
      if (DAT_00d77270 != (int *)0x0) {
        (**(code **)(*DAT_00d77270 + 0xa4))();
      }
      (**(code **)(*param_1 + 0x5c))(0);
    }
    else if (iVar3 == 0x3ec) {
      cVar4 = FUN_009bf150();
      if (cVar4 != '\0') {
        FUN_00823d20();
        FUN_00825ef0();
        return 1;
      }
    }
  }
  return 1;
}



// --- FUN_008266e0 @ 008266e0 (620 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008266e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 ***local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24 [16];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c3f3;
  local_10 = ExceptionList;
  iVar6 = *(int *)(param_1 + 0xe8);
  ExceptionList = &local_10;
  *(short *)(param_1 + 0xe2) = (short)param_2;
  if (iVar6 != 0) {
    uVar8 = (uint)(short)param_2;
    if (3 < uVar8) {
      FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
    }
    pcVar3 = (char *)FUN_004fea80("f%04d%s",*(undefined4 *)(uVar8 * 0x10 + 0x2ac + iVar6),
                                  &DAT_00c74dd8);
    local_28 = 0xf;
    local_2c = 0;
    local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
    pcVar7 = pcVar3;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar3,(int)pcVar7 - (int)(pcVar3 + 1));
    iVar6 = *(int *)(param_1 + 0xe8);
    local_8 = 0;
    if (3 < uVar8) {
      FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                   "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499);
    }
    if (0x10 < *(int *)(uVar8 * 0x10 + 0x2ac + iVar6)) {
      puVar4 = (undefined4 *)FUN_006a63a0(uVar8);
      param_2 = *puVar4;
      FUN_006d1740(&param_2);
      pcVar3 = (char *)FUN_004fea80("f1%03d%s",param_2,&DAT_00c74dd8);
      pcVar7 = pcVar3;
      do {
        cVar2 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar7 - (int)(pcVar3 + 1));
    }
    local_14 = (int *)0x0;
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8._0_1_ = 1;
    cVar2 = FUN_006e3e40(&local_14,0xfa5,"..\\ElfWorkWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009ecf20(0xf);
      ppppuVar5 = (undefined4 ****)local_3c[0];
      if (local_28 < 0x10) {
        ppppuVar5 = local_3c;
      }
      param_2 = FUN_00455150(ppppuVar5);
      local_8._0_1_ = 2;
      iVar6 = FUN_009bbd10(&param_2,1);
      local_8._0_1_ = 1;
      FUN_00401710();
      piVar1 = local_14;
      if (iVar6 != 0) {
        FUN_009c4920(iVar6);
        (**(code **)(*piVar1 + 0x34))(local_24);
      }
      FUN_009ecf70(DAT_00d4499c);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_009d79a0();
    local_8 = 0xffffffff;
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
    local_28 = 0xf;
    local_2c = 0;
    local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
  }
  local_8 = 0xffffffff;
  if (*(int *)(param_1 + 0xb8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0x1c) = 0;
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x38))(0);
  }
  FUN_00821570();
  FUN_00825e80();
  ExceptionList = local_10;
  return;
}



// --- FUN_00826950 @ 00826950 (63 bytes) ---

int __thiscall FUN_00826950(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0x24;
}



// --- FUN_00826990 @ 00826990 (29 bytes) ---

void FUN_00826990(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x19);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x19);
  }
  return;
}



// --- FUN_008269b0 @ 008269b0 (46 bytes) ---

undefined4 * __thiscall FUN_008269b0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckElfWorkDlg::vftable;
  DAT_00d77270 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008269f0 @ 008269f0 (41 bytes) ---

int * __thiscall FUN_008269f0(int *param_1,int param_2,int param_3)

{
  *param_1 = 0;
  param_1[1] = param_2;
  if (param_3 == 0) {
    FUN_004dd294();
  }
  *param_1 = param_3;
  return param_1;
}



// --- FUN_00826a20 @ 00826a20 (62 bytes) ---

int __fastcall FUN_00826a20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  FUN_0092eb20();
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  if (iVar2 == *(int *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  return iVar2 + 0xc;
}



// --- FUN_00826a60 @ 00826a60 (30 bytes) ---

undefined4 __thiscall FUN_00826a60(undefined4 param_1,byte param_2)

{
  FUN_008227d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00826a90 @ 00826a90 (267 bytes) ---

void __fastcall FUN_00826a90(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x15c) != 0) {
    FUN_009c0f00(0);
  }
  switch(*(undefined4 *)(param_1 + 0xa4)) {
  case 0:
    FUN_00996140(*(undefined4 *)(param_1 + 0xac),*(undefined1 *)(param_1 + 0x171));
    break;
  case 1:
    FUN_00995a70(*(undefined4 *)(param_1 + 0xac),*(undefined1 *)(param_1 + 0x170));
    break;
  case 2:
    FUN_00995960(*(undefined4 *)(param_1 + 0xac),*(undefined1 *)(param_1 + 0x171));
    break;
  case 3:
    FUN_00995f30(*(undefined4 *)(param_1 + 0xac),*(undefined1 *)(param_1 + 0x172));
  }
  if (*(int *)(param_1 + 0x16c) == -1) {
    (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(0);
  }
  else {
    FUN_00995dd0(*(undefined4 *)(param_1 + 0xac),3000,0xbc0,*(undefined4 *)(param_1 + 0x134),
                 *(int *)(param_1 + 0x16c),*(undefined4 *)(param_1 + 0x138),0xd);
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_009932c0();
    FUN_00993170();
  }
  iVar1 = FUN_00604210();
  if (*(char *)(iVar1 + 0x500) != '\0') {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x67,0x30b7,"..\\SearchWnd.cpp");
  }
  return;
}



// --- FUN_00826bb0 @ 00826bb0 (688 bytes) ---

undefined8 FUN_00826bb0(undefined2 param_1)

{
  switch(param_1) {
  case 0:
    return 1;
  case 1:
    return 2;
  case 2:
    return 4;
  case 3:
    return 8;
  case 4:
    return 0x10;
  case 5:
    return 0x20;
  case 6:
    return 0x40;
  case 7:
    return 0x80;
  case 8:
    return 0x100;
  case 9:
    return 0x200;
  case 10:
    return 0x400;
  case 0xb:
    return 0x800;
  case 0xc:
    return 0x1000;
  case 0xd:
    return 0x2000;
  case 0xe:
    return 0x4000;
  case 0xf:
    return 0x8000;
  case 0x10:
    return 0x10000;
  case 0x11:
    return 0x20000;
  case 0x12:
    return 0x40000;
  case 0x13:
    return 0x80000;
  case 0x14:
    return 0x100000;
  case 0x15:
    return 0x200000;
  case 0x16:
    return 0x400000;
  case 0x17:
    return 0x800000;
  case 0x18:
    return 0x1000000;
  case 0x19:
    return 0x2000000;
  case 0x1a:
    return 0x4000000;
  case 0x1b:
    return 0x8000000;
  case 0x1c:
    return 0x10000000;
  case 0x1d:
    return 0x20000000;
  case 0x1e:
    return 0x40000000;
  default:
    return 0;
  case 0x20:
    return 0x100000000;
  case 0x21:
    return 0x200000000;
  case 0x22:
    return 0x400000000;
  case 0x23:
    return 0x800000000;
  case 0x24:
    return 0x1000000000;
  case 0x25:
    return 0x2000000000;
  case 0x26:
    return 0x4000000000;
  case 0x27:
    return 0x8000000000;
  case 0x28:
    return 0x10000000000;
  case 0x29:
    return 0x20000000000;
  case 0x2a:
    return 0x40000000000;
  case 0x2b:
    return 0x80000000000;
  case 0x2c:
    return 0x100000000000;
  case 0x2d:
    return 0x200000000000;
  case 0x2e:
    return 0x400000000000;
  case 0x2f:
    return 0x800000000000;
  case 0x30:
    return 0x1000000000000;
  case 0x31:
    return 0x2000000000000;
  case 0x32:
    return 0x4000000000000;
  case 0x33:
    return 0x8000000000000;
  case 0x34:
    return 0x10000000000000;
  case 0x35:
    return 0x20000000000000;
  case 0x36:
    return 0x40000000000000;
  case 0x37:
    return 0x80000000000000;
  case 0x38:
    return 0x100000000000000;
  case 0x39:
    return 0x200000000000000;
  case 0x3a:
    return 0x400000000000000;
  case 0x3b:
    return 0x800000000000000;
  case 0x3c:
    return 0x1000000000000000;
  case 0x3d:
    return 0x2000000000000000;
  }
}



// --- FUN_00826f60 @ 00826f60 (165 bytes) ---

undefined4 __fastcall FUN_00826f60(int param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c40b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x48);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00993940();
    *puVar1 = CSearchWnd::CSearchListMgr::vftable;
  }
  local_8 = 0xffffffff;
  *(undefined4 **)(param_1 + 0xac) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00993680(200,0xc9,0xca,3000,0xbc0,1,9,*(undefined4 *)(param_1 + 4));
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00827010 @ 00827010 (241 bytes) ---

void __thiscall
FUN_00827010(int param_1,undefined4 param_2,char *param_3,undefined2 param_4,undefined2 param_5,
            undefined2 param_6,undefined2 param_7)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(int *)(param_1 + 0xac) != 0) &&
     (puVar2 = (undefined4 *)FUN_004d95b0(0x120), puVar2 != (undefined4 *)0x0)) {
    piVar1 = puVar2 + 1;
    *puVar2 = NiRefObject::vftable;
    *piVar1 = 0;
    LOCK();
    DAT_00d6f980 = DAT_00d6f980 + 1;
    UNLOCK();
    *puVar2 = CSearchWnd::SFindMember::vftable;
    _strcpy_s((char *)(puVar2 + 4),0x104,param_3);
    *(undefined2 *)(puVar2 + 3) = param_5;
    puVar2[2] = param_2;
    *(undefined2 *)((int)puVar2 + 0xe) = param_4;
    *(undefined2 *)(puVar2 + 0x45) = param_6;
    *(undefined1 *)((int)puVar2 + 0x116) = 1;
    *(undefined2 *)(puVar2 + 0x46) = 0xffff;
    *(undefined1 *)((int)puVar2 + 0x117) = 0;
    *(undefined2 *)((int)puVar2 + 0x11e) = param_7;
    puVar3 = (undefined4 *)FUN_00401370(0xc);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      *(undefined1 *)(puVar3 + 1) = 1;
      *(undefined2 *)((int)puVar3 + 6) = 0xffff;
      puVar3[2] = 0;
      *puVar3 = param_2;
      puVar3[2] = puVar2;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      FUN_00993980(puVar3);
    }
  }
  return;
}



// --- FUN_00827110 @ 00827110 (896 bytes) ---

void FUN_00827110(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  float10 fVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined4 local_c;
  
  if ((param_2 != 0) && (cVar1 = FUN_009bf150(), cVar1 != '\0')) {
    if ((param_1 == 0) || (iVar5 = *(int *)(param_1 + 8), iVar5 == 0)) {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(param_2 + 100);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x38))(0);
      }
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(param_2 + 200);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x38))(0);
      }
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(param_2 + 300);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x38))(0);
      }
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(param_2 + 400);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x38))(0);
        return;
      }
    }
    else {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(param_2 + 100);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar3 != (int *)0x0) {
        if (*(short *)(iVar5 + 0x11e) < 1) {
          pcVar6 = *(code **)(*piVar3 + 0x48);
          uVar2 = 0;
        }
        else {
          iVar4 = *DAT_00d7c4e4;
          fVar7 = (float10)(**(code **)(iVar4 + 100))(*(short *)(iVar5 + 0x11e) + 0x1ce);
          local_c = (undefined4)(longlong)ROUND(fVar7);
          iVar4 = (**(code **)(iVar4 + 0x6c))(local_c);
          if (iVar4 == 0) {
            pcVar6 = *(code **)(*piVar3 + 0x48);
            uVar2 = 0;
          }
          else {
            uVar2 = *(undefined4 *)(iVar4 + 4);
            pcVar6 = *(code **)(*piVar3 + 0x48);
          }
        }
        (*pcVar6)(iVar5 + 0x10,uVar2,1);
        (**(code **)(*piVar3 + 0x20))(&DAT_00ca1024);
        (**(code **)(*piVar3 + 0x38))(1);
      }
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(param_2 + 200);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar3 != (int *)0x0) {
        iVar4 = *piVar3;
        uVar2 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar5 + 0xe),DAT_00d44290,1);
        (**(code **)(iVar4 + 0x48))(uVar2);
        (**(code **)(*piVar3 + 0x20))(&DAT_00ca1024);
        (**(code **)(*piVar3 + 0x38))(1);
      }
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(param_2 + 300);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if ((piVar3 != (int *)0x0) &&
         (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xc))
                            ((int)*(short *)(iVar5 + 0xc),*(undefined1 *)(iVar5 + 0xe)), iVar4 != 0)
         ) {
        if (*(uint *)(iVar4 + 0x1c) < 0x10) {
          iVar4 = iVar4 + 8;
        }
        else {
          iVar4 = *(int *)(iVar4 + 8);
        }
        (**(code **)(*piVar3 + 0x48))(iVar4,DAT_00d44290,1);
        (**(code **)(*piVar3 + 0x20))(&DAT_00ca1024);
        (**(code **)(*piVar3 + 0x38))(1);
      }
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar2 = FUN_009c0700(param_2 + 400);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
      if ((piVar3 != (int *)0x0) &&
         (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x60))((int)*(short *)(iVar5 + 0x114)), iVar5 != 0))
      {
        if (*(uint *)(iVar5 + 0x1c) < 0x10) {
          iVar5 = iVar5 + 8;
        }
        else {
          iVar5 = *(int *)(iVar5 + 8);
        }
        (**(code **)(*piVar3 + 0x48))(iVar5,DAT_00d44290,1);
        (**(code **)(*piVar3 + 0x20))(&DAT_00ca1024);
        (**(code **)(*piVar3 + 0x38))(1);
      }
    }
  }
  return;
}



// --- FUN_00827490 @ 00827490 (208 bytes) ---

undefined4 __thiscall FUN_00827490(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c41d;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 - 3000U < 9) {
    ExceptionList = &local_10;
    iVar1 = FUN_00993120((int)(short)((short)iVar1 + -3000) +
                         *(int *)(*(int *)(param_1 + 0xac) + 0x2c));
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 8);
      *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(iVar1 + 8);
      FUN_00826a90();
      FUN_00409840(iVar1 + 0x10);
      local_8 = 0;
      FUN_006d23b0(0,*(undefined4 *)(param_1 + 0x16c),local_2c,0,0,0,0xffffffff);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00827570 @ 00827570 (1116 bytes) ---

undefined4 __thiscall FUN_00827570(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *****pppppuVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  CHAR local_190 [260];
  undefined1 local_8c [4];
  uint local_88;
  undefined4 local_78;
  uint local_74;
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 ****local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined2 *local_20;
  undefined2 *local_1c;
  undefined2 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c442;
  local_10 = ExceptionList;
  iVar8 = *param_2;
  local_14 = param_1;
  if (iVar8 < 0x3ea) {
    if (iVar8 == 0x3e9) {
      ExceptionList = &local_10;
      cVar3 = FUN_009bf710();
      if (cVar3 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      iVar8 = 4000;
      param_2 = (int *)0x1e;
      do {
        if (param_1[1] != 0) {
          uVar13 = 0;
          pTVar12 = &CPicture::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar6 = FUN_009c0700(iVar8);
          piVar7 = (int *)___RTDynamicCast(uVar6,uVar10,pTVar11,pTVar12,uVar13);
          if (piVar7 == (int *)0x0) {
            FUN_009bfc70("..\\SearchWnd.cpp",iVar8);
          }
          else {
            (**(code **)(*piVar7 + 0x38))(0);
          }
        }
        iVar8 = iVar8 + 1;
        param_2 = (int *)((int)param_2 + -1);
      } while (param_2 != (int *)0x0);
    }
    else if (iVar8 == 0x48) {
      ExceptionList = &local_10;
      FUN_00995ef0(param_2[1]);
      FUN_00826a90();
    }
    else if (iVar8 == 0x9c) {
      ExceptionList = &local_10;
      FUN_009937f0();
      FUN_00826a90();
      FUN_00993490(0);
      iVar8 = param_2[1];
      for (uVar9 = 0;
          (iVar1 = *(int *)(iVar8 + 0x14), iVar1 != 0 &&
          (uVar9 < (uint)(*(int *)(iVar8 + 0x18) - iVar1 >> 2))); uVar9 = uVar9 + 1) {
        if ((*(int *)(iVar8 + 100) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x68) - *(int *)(iVar8 + 100) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        iVar1 = *(int *)(iVar8 + 100);
        iVar2 = uVar9 * 2;
        if ((*(int *)(iVar8 + 0x54) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x58) - *(int *)(iVar8 + 0x54) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        local_18 = (undefined2 *)(*(int *)(iVar8 + 0x54) + iVar2);
        if ((*(int *)(iVar8 + 0x44) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x48) - *(int *)(iVar8 + 0x44) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        local_1c = (undefined2 *)(*(int *)(iVar8 + 0x44) + iVar2);
        if ((*(int *)(iVar8 + 0x34) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x38) - *(int *)(iVar8 + 0x34) >> 1) <= uVar9)) {
          FUN_004dd294();
        }
        local_20 = (undefined2 *)(*(int *)(iVar8 + 0x34) + iVar2);
        iVar4 = FUN_0060f2a0(uVar9);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        if ((*(int *)(iVar8 + 0x14) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14) >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        FUN_00827010(*(undefined4 *)(*(int *)(iVar8 + 0x14) + uVar9 * 4),iVar4,*local_20,*local_1c,
                     *local_18,*(undefined2 *)(iVar1 + iVar2));
        param_1 = local_14;
      }
      if (param_1[0x4f] != 0) {
        if (iVar1 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(iVar8 + 0x18) - iVar1 >> 2;
        }
        wsprintfA(local_190,"%d",iVar8);
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a3);
        if (*(uint *)(iVar8 + 0x18) < 0x10) {
          iVar8 = iVar8 + 4;
        }
        else {
          iVar8 = *(int *)(iVar8 + 4);
        }
        FUN_00409840(iVar8);
        local_8 = 0;
        FUN_00409840(local_190);
        local_8._0_1_ = 1;
        FUN_00409840(&DAT_00c9a770);
        local_8._0_1_ = 2;
        FUN_004fef10(local_54,local_8c,local_70);
        if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_88);
        }
        local_74 = 0xf;
        local_78 = 0;
        local_88 = local_88 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_6c);
        }
        local_58 = 0xf;
        local_5c = 0;
        local_6c = local_6c & 0xffffff00;
        pppppuVar5 = (undefined4 *****)local_50[0];
        if (local_3c < 0x10) {
          pppppuVar5 = local_50;
        }
        (**(code **)(*(int *)param_1[0x4f] + 0x48))(pppppuVar5,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ****)((uint)local_50[0] & 0xffffff00);
      }
      *(undefined1 *)(param_1 + 0x5d) = 0;
      param_1[0x5b] = -1;
      local_2c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24c8);
      if (*(uint *)(local_2c + 0x18) < 0x10) {
        local_2c = local_2c + 4;
      }
      else {
        local_2c = *(int *)(local_2c + 4);
      }
      local_30 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
      FUN_00826a90();
    }
  }
  else if (iVar8 == 0x3ea) {
    ExceptionList = &local_10;
    FUN_009bfbd0("FELLOWSHIP");
    local_38 = 0xdf;
    local_34 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x46,&local_38);
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else if (iVar8 == 0x3ec) {
    ExceptionList = &local_10;
    cVar3 = FUN_009bf150();
    if (cVar3 != '\0') {
      FUN_00826a90();
    }
  }
  else if (iVar8 == 0x3ed) {
    ExceptionList = &local_10;
    cVar3 = FUN_009bf150();
    if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0xe), cVar3 == '\0')) {
      param_1[0x5b] = -1;
      FUN_00826a90();
    }
    else {
      local_28 = 0x3ea;
      local_24 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3e,&local_28);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008279e0 @ 008279e0 (1871 bytes) ---

void __fastcall FUN_008279e0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  uVar2 = FUN_009d4110();
  if (2 < (int)uVar2) {
    uVar2 = 2;
  }
  uVar2 = ((int)uVar2 < 0) - 1 & uVar2;
  FUN_009d3f30(3);
  FUN_009d3f70(0);
  FUN_009d4070(1);
  FUN_009d3fb0(uVar2);
  FUN_009d42e0();
  local_10 = uVar2 * 0x1e;
  *(uint *)(param_1 + 0x188) = uVar2;
  if (0x3c < local_10) {
    local_10 = 0;
  }
  local_c = &DAT_00d40ec0 + local_10;
  iVar5 = 1000;
  local_14 = 0x1e;
  do {
    if (0x3c < iVar5 + -1000 + local_10) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CText::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar3 = FUN_009c0700(iVar5);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\SearchWnd.cpp",iVar5);
        }
        else {
          (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
          FUN_009c0f00(3);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CPicture::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar3 = FUN_009c0700(iVar5 + 3000);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\SearchWnd.cpp",iVar5 + 3000);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(1);
        }
      }
      goto switchD_00827b79_caseD_1f;
    }
    switch(*local_c) {
    case 0:
      uVar3 = 0x116;
      goto LAB_00827fbe;
    case 1:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x117;
      break;
    case 2:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x118;
      break;
    case 3:
      uVar3 = 0x119;
      goto LAB_00827fbe;
    case 4:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x11a;
      break;
    case 5:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x11b;
      break;
    case 6:
      uVar3 = 0x11c;
      goto LAB_00827fbe;
    case 7:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x11d;
      break;
    case 8:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x11e;
      break;
    case 9:
      uVar3 = 0x11f;
      goto LAB_00827fbe;
    case 10:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x120;
      break;
    case 0xb:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x121;
      break;
    case 0xc:
      uVar3 = 0x122;
      goto LAB_00827fbe;
    case 0xd:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x123;
      break;
    case 0xe:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x124;
      break;
    case 0xf:
      uVar3 = 0x125;
      goto LAB_00827fbe;
    case 0x10:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x126;
      break;
    case 0x11:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2864;
      break;
    case 0x12:
      uVar3 = 0x2865;
      goto LAB_00827fbe;
    case 0x13:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2866;
      break;
    case 0x14:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2867;
      break;
    case 0x15:
      uVar3 = 0x2868;
      goto LAB_00827fbe;
    case 0x16:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2869;
      break;
    case 0x17:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x286a;
      break;
    case 0x18:
      uVar3 = 0x286b;
      goto LAB_00827fbe;
    case 0x19:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x362f;
      break;
    case 0x1a:
      uVar3 = 0x3630;
      goto LAB_00827fbe;
    case 0x1b:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3631;
      break;
    case 0x1c:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3632;
      break;
    case 0x1d:
      uVar3 = 0x3633;
      goto LAB_00827fbe;
    case 0x1e:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3634;
      break;
    default:
      goto switchD_00827b79_caseD_1f;
    case 0x20:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2e9b;
      break;
    case 0x21:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2e9c;
      break;
    case 0x22:
      uVar3 = 0x2e9d;
      goto LAB_00827fbe;
    case 0x23:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2e9e;
      break;
    case 0x24:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2ea1;
      break;
    case 0x25:
      uVar3 = 0x2ea2;
      goto LAB_00827fbe;
    case 0x26:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2e9f;
      break;
    case 0x27:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x2ea0;
      break;
    case 0x28:
      uVar3 = 0x3336;
      goto LAB_00827fbe;
    case 0x29:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3337;
      break;
    case 0x2a:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3338;
      break;
    case 0x2b:
      uVar3 = 0x3339;
      goto LAB_00827fbe;
    case 0x2c:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x333a;
      break;
    case 0x2d:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x333b;
      break;
    case 0x2e:
      uVar3 = 0x333c;
      goto LAB_00827fbe;
    case 0x2f:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x333d;
      break;
    case 0x30:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3635;
      break;
    case 0x31:
      uVar3 = 0x3636;
      goto LAB_00827fbe;
    case 0x32:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3637;
      break;
    case 0x33:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3638;
      break;
    case 0x34:
      uVar3 = 0x3c81;
      goto LAB_00827fbe;
    case 0x35:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3c82;
      break;
    case 0x36:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3c83;
      break;
    case 0x37:
      uVar3 = 0x3c84;
      goto LAB_00827fbe;
    case 0x38:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3c85;
      break;
    case 0x39:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3c86;
      break;
    case 0x3a:
      uVar3 = 0x3c87;
      goto LAB_00827fbe;
    case 0x3b:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3c88;
      break;
    case 0x3c:
      uVar6 = *(undefined4 *)(param_1 + 4);
      uVar3 = 0x3c89;
      break;
    case 0x3d:
      uVar3 = 0x3c8a;
LAB_00827fbe:
      uVar6 = *(undefined4 *)(param_1 + 4);
    }
    FUN_006d36d0(uVar6,iVar5,uVar3,"..\\SearchWnd.cpp");
switchD_00827b79_caseD_1f:
    local_c = local_c + 1;
    iVar5 = iVar5 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  local_8 = 4000;
  local_14 = 0x1e;
  do {
    uVar2 = local_8 + -4000 + local_10;
    if (uVar2 < *(uint *)(param_1 + 400)) {
      puVar1 = *(uint **)(param_1 + 0x198);
      if (*(uint **)(param_1 + 0x19c) < puVar1) {
        FUN_004dd294();
      }
      if (param_1 == -400) {
        FUN_004dd294();
        FUN_004dd294();
      }
      FUN_005fa240(uVar2);
      if ((uint *)(param_1 + 400) == (uint *)0x0) {
        FUN_004dd294();
        FUN_004dd294();
LAB_00828080:
        FUN_004dd294();
      }
      else if (puVar1 == (uint *)0x0) goto LAB_00828080;
      uVar2 = *(uint *)(param_1 + 0x198);
      if (*(uint *)(param_1 + 0x19c) < uVar2) {
        FUN_004dd294();
      }
      if (*(uint *)(param_1 + 400) <= (uint)(((int)((int)puVar1 - uVar2) >> 2) * 0x20)) {
        FUN_004dd294();
      }
      FUN_009c0f00((*puVar1 & 1) != 0);
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CPicture::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar3 = FUN_009c0700(local_8);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\SearchWnd.cpp",local_8);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(0);
        }
      }
    }
    local_8 = local_8 + 1;
    local_14 = local_14 + -1;
    if (local_14 == 0) {
      return;
    }
  } while( true );
}



// --- FUN_00828230 @ 00828230 (735 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00828230(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *****pppppcVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 local_68 [4];
  char ****local_64 [5];
  uint local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  undefined1 local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c454;
  local_10 = ExceptionList;
  if ((_DAT_00d77294 & 1) == 0) {
    _DAT_00d77294 = _DAT_00d77294 | 1;
    _DAT_00d77290 = _DAT_00d71370;
  }
  local_1c = param_1;
  if ((*(char *)(param_1 + 0x174) == '\x01') &&
     (_DAT_00d71370 - _DAT_00d77290 < _DAT_00c46894 !=
      (NAN(_DAT_00d71370 - _DAT_00d77290) || NAN(_DAT_00c46894)))) {
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24c5);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      local_20 = iVar2 + 4;
    }
    else {
      local_20 = *(int *)(iVar2 + 4);
    }
    local_24 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    ExceptionList = local_10;
    return;
  }
  _DAT_00d77290 = _DAT_00d71370;
  uVar7 = 0;
  local_18 = 0;
  local_20 = 0;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (*(int *)(param_1 + 0x128) != 0) {
    FUN_009c6840(local_68,0);
    pppppcVar4 = (char *****)local_64[0];
    if (local_50 < 0x10) {
      pppppcVar4 = local_64;
    }
    uVar3 = _atol((char *)pppppcVar4);
    local_18 = uVar3 & 0xffff;
    if ((short)uVar3 == 0) {
      local_18 = 100;
    }
    if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64[0]);
    }
  }
  if (*(int *)(param_1 + 300) != 0) {
    FUN_009c6840(local_68,0);
    pppppcVar4 = (char *****)local_64[0];
    if (local_50 < 0x10) {
      pppppcVar4 = local_64;
    }
    local_20 = _atol((char *)pppppcVar4);
    local_20 = local_20 & 0xffff;
    if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64[0]);
    }
  }
  if ((((short)local_18 < (short)local_20) || ((short)local_18 < 0)) || ((short)local_20 < 0)) {
    local_28 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24c6);
    if (*(uint *)(local_28 + 0x18) < 0x10) {
      local_28 = local_28 + 4;
    }
    else {
      local_28 = *(int *)(local_28 + 4);
    }
    local_2c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
  }
  else {
    local_12 = *(int *)(*(int *)(param_1 + 0x130) + 0x3c) == 1;
    uVar3 = 0;
    local_11 = '\0';
    iVar2 = 0;
    do {
      FUN_005fad40(local_30,iVar2);
      cVar1 = FUN_005fa790();
      if (cVar1 != '\0') {
        uVar8 = FUN_00826bb0((&DAT_00d40fb8)[iVar2 * 2]);
        uVar7 = uVar7 | (uint)uVar8;
        uVar3 = uVar3 | (uint)((ulonglong)uVar8 >> 0x20);
        local_11 = '\x01';
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x3d);
    if (local_11 == '\0') {
      uVar7 = 0x7fffffff;
      uVar3 = 0x3fffffff;
    }
    pcVar5 = (char *)FUN_004fea80("%I64d",uVar7,uVar3);
    pcVar6 = pcVar5;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar6 - (int)(pcVar5 + 1));
    local_28 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24c7);
    if (*(uint *)(local_28 + 0x18) < 0x10) {
      local_28 = local_28 + 4;
    }
    else {
      local_28 = *(int *)(local_28 + 4);
    }
    local_2c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
    *(undefined1 *)(local_1c + 0x174) = 1;
    FUN_0063b120(local_18,local_20,local_4c,local_12);
  }
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00828520 @ 00828520 (1793 bytes) ---

undefined4 __thiscall FUN_00828520(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 local_bc [12];
  undefined1 local_b0 [12];
  undefined1 local_a4 [12];
  undefined1 local_98 [12];
  undefined1 local_8c [12];
  undefined1 local_80 [12];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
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
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (0x1004 < uVar1) {
    if (uVar1 != 0x1068) {
      if (uVar1 == 9000) {
        local_28 = 0x3ea;
        local_24 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3e,&local_28);
        cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x3f);
        if (cVar2 == '\0') {
          return 1;
        }
        local_38 = 0x3ea;
        local_34 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3f,&local_38);
        return 1;
      }
switchD_0082855e_caseD_68:
      if (uVar1 - 1000 < 0x1e) {
        uVar4 = *(int *)(param_1 + 0x188) * 0x1e;
        uVar8 = *(int *)(param_1 + 400) - 1;
        if (uVar8 < uVar4) {
          uVar4 = 0;
        }
        uVar4 = (uVar4 - 1000) + uVar1;
        if (uVar8 < uVar4) {
          return 1;
        }
        FUN_005fad40(local_80,uVar4);
        cVar2 = FUN_005fa790();
        uVar8 = (uint)(cVar2 == '\0');
        FUN_005fad40(local_98,uVar4);
        FUN_005fa8c0(uVar8);
        FUN_005fad40(local_b0,uVar4);
        uVar5 = FUN_005fa790();
        FUN_006d5290(uVar5);
      }
      if (uVar1 - 2000 < 0x1e) {
        uVar4 = *(int *)(param_1 + 0x188) * 0x1e;
        uVar8 = *(int *)(param_1 + 400) - 1;
        if (uVar8 < uVar4) {
          uVar4 = 0;
        }
        uVar4 = (uVar4 - 2000) + uVar1;
        if (uVar8 < uVar4) {
          return 1;
        }
        FUN_005fad40(local_8c,uVar4);
        cVar2 = FUN_005fa790();
        uVar8 = (uint)(cVar2 == '\0');
        FUN_005fad40(local_a4,uVar4);
        FUN_005fa8c0(uVar8);
        FUN_005fad40(local_bc,uVar4);
        uVar5 = FUN_005fa790();
        FUN_006d5290(uVar5);
      }
      if (8 < uVar1 - 3000) {
        return 1;
      }
      iVar6 = FUN_00993120((int)(short)((short)uVar1 + -3000) +
                           *(int *)(*(int *)(param_1 + 0xac) + 0x2c));
      if (iVar6 == 0) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(*(int *)(iVar6 + 8) + 8);
      FUN_00826a90();
      return 1;
    }
    local_74 = 0xd8;
    local_70 = 0x3e;
    local_6c = 0x20e1;
    puVar7 = &local_74;
LAB_00828c06:
    uVar5 = 0x48;
    goto LAB_00828c09;
  }
  if (uVar1 == 0x1004) {
    local_5c = 0xd8;
    local_58 = 0x3e;
    local_54 = 0x20e0;
    puVar7 = &local_5c;
    goto LAB_00828c06;
  }
  switch(uVar1) {
  case 0x65:
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x3f);
    if (cVar2 != '\0') {
      local_30 = 0x3ea;
      local_2c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3f,&local_30);
    }
    FUN_00995e80(0xe,*(undefined4 *)(param_1 + 0x150));
    return 1;
  case 0x66:
    FUN_009c0f00(1);
    FUN_009c0fe0();
    return 1;
  case 0x67:
    iVar6 = FUN_00604210();
    if (*(int *)(iVar6 + 0x49c) != 0) {
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x3f);
      if (cVar2 != '\0') {
        local_20 = 0x3ea;
        local_1c = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3f,&local_20);
      }
      FUN_00995e80(0x73,*(undefined4 *)(param_1 + 0x158));
      return 1;
    }
    FUN_009c0f00(0);
    FUN_009c0fe0();
    puVar7 = &local_68;
    local_68 = 2;
    local_64 = 0x281b;
    local_60 = &DAT_00c4f132;
    uVar5 = 7;
    break;
  default:
    goto switchD_0082855e_caseD_68;
  case 0x69:
    FUN_00828230();
    FUN_009937f0();
    (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(0);
    return 1;
  case 0x6a:
    cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x3f);
    if (cVar2 == '\0') {
      return 1;
    }
    puVar7 = &local_8;
    local_8 = 0x3e9;
    uVar5 = 0x3f;
    break;
  case 0x70:
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x3f);
    if (cVar2 != '\0') {
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3f,&local_18);
    }
    cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x8d);
    if (cVar2 == '\0') {
      return 1;
    }
    FUN_00995e80(0x8d,*(undefined4 *)(param_1 + 0x15c));
    return 1;
  case 0x73:
    iVar6 = FUN_00604210();
    if (0xf < *(int *)(iVar6 + 0x1c)) {
      cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x3f);
      if (cVar2 != '\0') {
        local_10 = 0x3ea;
        local_c = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3f,&local_10);
      }
      FUN_00995e80(0xd5,*(undefined4 *)(param_1 + 0x164));
      return 1;
    }
    FUN_009c0f00(0);
    FUN_009c0fe0();
    local_44 = 2;
    local_40 = 0x234a;
    local_3c = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_44);
    return 1;
  case 0x74:
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
    iVar6 = FUN_004dcc30();
    iVar3 = FUN_00604210();
    if (iVar6 <= *(int *)(iVar3 + 0x1c)) {
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xeb);
      if (cVar2 == '\0') {
        return 1;
      }
      FUN_00995e80(0xeb,*(undefined4 *)(param_1 + 0x160));
      return 1;
    }
    FUN_009c0f00(0);
    FUN_009c0fe0();
    (**(code **)(*DAT_00d7c4e4 + 100))(0x1b9);
    uVar5 = FUN_004dcc30();
    local_48 = FUN_004fea80(&DAT_00c89c54,uVar5);
    puVar7 = &local_50;
    local_50 = 2;
    local_4c = 0x38b8;
    uVar5 = 7;
    break;
  case 200:
    FUN_00993380();
    goto LAB_00828944;
  case 0xc9:
    FUN_00993400();
LAB_00828944:
    if (*(int *)(param_1 + 0x16c) == -1) {
      return 1;
    }
    FUN_00995dd0(*(undefined4 *)(param_1 + 0xac),3000,0xbc0,*(undefined4 *)(param_1 + 0x134),
                 *(int *)(param_1 + 0x16c),*(undefined4 *)(param_1 + 0x138),0xd);
    return 1;
  case 0xdc:
    iVar6 = FUN_009d4110();
    iVar6 = iVar6 + -1;
    goto LAB_008289a2;
  case 0xdd:
    iVar6 = FUN_009d4110();
    iVar6 = iVar6 + 1;
LAB_008289a2:
    FUN_009d3fb0(iVar6);
    FUN_008279e0();
    return 1;
  case 0x12d:
    *(bool *)(param_1 + 0x170) = *(char *)(param_1 + 0x170) == '\0';
    *(undefined4 *)(param_1 + 0xa4) = 1;
    FUN_00826a90();
    return 1;
  case 0x12e:
    *(undefined4 *)(param_1 + 0xa4) = 2;
    *(bool *)(param_1 + 0x171) = *(char *)(param_1 + 0x171) == '\0';
    FUN_00826a90();
    return 1;
  case 0x12f:
    *(bool *)(param_1 + 0x172) = *(char *)(param_1 + 0x172) == '\0';
    *(undefined4 *)(param_1 + 0xa4) = 3;
    FUN_00826a90();
    return 1;
  case 0x130:
    *(bool *)(param_1 + 0x173) = *(char *)(param_1 + 0x173) == '\0';
    *(undefined4 *)(param_1 + 0xa4) = 0;
    FUN_00826a90();
    return 1;
  }
LAB_00828c09:
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar7);
  return 1;
}



// --- FUN_00828d40 @ 00828d40 (214 bytes) ---

undefined4 __thiscall FUN_00828d40(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 4) != 0) && (iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x28), iVar2 != 0))
  {
    uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
    if ((999 < uVar1) && (uVar1 < 3000)) {
      iVar2 = FUN_009d4110();
      FUN_009d3fb0(iVar2 - param_2 / 3);
      FUN_008279e0();
      return 1;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0xac) + 0x3c);
    if ((iVar2 != 0) && (0 < *(int *)(*(int *)(param_1 + 0xac) + 0x40) - iVar2 >> 2)) {
      if (param_2 < 1) {
        FUN_00993440(-param_2);
      }
      else {
        FUN_009933b0(param_2);
      }
      if (*(int *)(param_1 + 0x16c) != -1) {
        FUN_00995dd0(*(undefined4 *)(param_1 + 0xac),3000,0xbc0,*(undefined4 *)(param_1 + 0x134),
                     *(int *)(param_1 + 0x16c),*(undefined4 *)(param_1 + 0x138),0xd);
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_00828e20 @ 00828e20 (134 bytes) ---

undefined4 __thiscall FUN_00828e20(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0xca) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xac) + 0x3c);
    if ((iVar1 != 0) && (0 < *(int *)(*(int *)(param_1 + 0xac) + 0x40) - iVar1 >> 2)) {
      FUN_00993490(param_3);
      if (*(int *)(param_1 + 0x16c) == -1) {
        return 1;
      }
      FUN_00995dd0(*(undefined4 *)(param_1 + 0xac),3000,0xbc0,*(undefined4 *)(param_1 + 0x134),
                   *(int *)(param_1 + 0x16c),*(undefined4 *)(param_1 + 0x138),0xd);
      return 1;
    }
  }
  else if (iVar1 != 0xde) {
    return 1;
  }
  FUN_008279e0();
  return 1;
}



// --- FUN_00828eb0 @ 00828eb0 (2188 bytes) ---

byte __fastcall FUN_00828eb0(int param_1)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  char *pcVar11;
  undefined4 ****ppppuVar12;
  int iVar13;
  undefined4 uVar14;
  char *pcVar15;
  int *piVar16;
  bool bVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  undefined4 uVar21;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c476;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
    ExceptionList = &local_10;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    ExceptionList = &local_10;
    uVar14 = FUN_009c0700(3000);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x138) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",3000);
    }
    bVar2 = *(int *)(param_1 + 0x138) != 0;
  }
  local_11 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),100,0x196,"..\\SearchWnd.cpp");
  local_11 = local_11 & bVar2;
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(0x65);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x150) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",0x65);
    }
    bVar2 = *(int *)(param_1 + 0x150) != 0;
  }
  local_11 = local_11 & bVar2;
  if (local_11 != 0) {
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x195);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_009c15e0(iVar10);
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(0x66);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x154) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",0x66);
    }
    bVar2 = *(int *)(param_1 + 0x154) != 0;
  }
  local_11 = local_11 & bVar2;
  if (local_11 != 0) {
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a2);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_009c15e0(iVar10);
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(0x67);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x158) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",0x67);
    }
    bVar2 = *(int *)(param_1 + 0x158) != 0;
  }
  local_11 = local_11 & bVar2;
  if (local_11 != 0) {
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x27f4);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_009c15e0(iVar10);
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(0x73);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x164) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",0x73);
    }
    bVar2 = *(int *)(param_1 + 0x164) != 0;
  }
  local_11 = local_11 & bVar2;
  if (local_11 != 0) {
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3458);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_009c15e0(iVar10);
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(0x74);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x160) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",0x74);
    }
    bVar2 = *(int *)(param_1 + 0x160) != 0;
  }
  local_11 = local_11 & bVar2;
  if (local_11 != 0) {
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3870);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_009c15e0(iVar10);
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(0x70);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x15c) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",0x70);
    }
    bVar2 = *(int *)(param_1 + 0x15c) != 0;
  }
  local_11 = local_11 & bVar2;
  if (local_11 != 0) {
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b68);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_009c15e0(iVar10);
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CText::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(0xfa);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x13c) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",0xfa);
    }
    bVar2 = *(int *)(param_1 + 0x13c) != 0;
  }
  local_11 = local_11 & bVar2;
  if (local_11 != 0) {
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a3);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      pcVar15 = (char *)(iVar10 + 4);
    }
    else {
      pcVar15 = *(char **)(iVar10 + 4);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
    pcVar11 = pcVar15;
    do {
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar15,(int)pcVar11 - (int)(pcVar15 + 1));
    local_8 = 0;
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
    FUN_004096a0(&DAT_00c600c4,1);
    local_8._0_1_ = 1;
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    FUN_004096a0(&DAT_00c9a770,3);
    local_8._0_1_ = 2;
    FUN_004fef10(local_34,local_50,local_6c);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68 = local_68 & 0xffffff00;
    ppppuVar12 = (undefined4 ****)local_30[0];
    if (local_1c < 0x10) {
      ppppuVar12 = local_30;
    }
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x48))(ppppuVar12,DAT_00d44290,1);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  }
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x69,0x1a2,"..\\SearchWnd.cpp");
  bVar3 = local_11 & bVar3;
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x6a,0x1a1,"..\\SearchWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x6b,0x1a8,"..\\SearchWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x6c,0x1aa,"..\\SearchWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x6d,0x1a9,"..\\SearchWnd.cpp");
  bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x6e,0x200,"..\\SearchWnd.cpp");
  bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x6f,0x198,"..\\SearchWnd.cpp");
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(0xde);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x168) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",0xde);
    }
    bVar2 = *(int *)(param_1 + 0x168) != 0;
  }
  iVar10 = 2000;
  piVar16 = (int *)(param_1 + 0xb0);
  local_18 = 0x1e;
  local_11 = bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar2;
  do {
    if (*(int *)(param_1 + 4) == 0) {
      bVar2 = false;
    }
    else {
      uVar21 = 0;
      pTVar20 = &CButton::RTTI_Type_Descriptor;
      pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar18 = 0;
      uVar14 = FUN_009c0700(iVar10);
      iVar13 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
      *piVar16 = iVar13;
      if (iVar13 == 0) {
        FUN_009bfc70("..\\SearchWnd.cpp",iVar10);
      }
      bVar2 = *piVar16 != 0;
    }
    bVar3 = local_11 & bVar2;
    piVar16 = piVar16 + 1;
    iVar10 = iVar10 + 1;
    local_18 = local_18 + -1;
    local_11 = bVar3;
  } while (local_18 != 0);
  if (bVar3 != 0) {
    FUN_008279e0();
  }
  bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x12d,0x1a4,"..\\SearchWnd.cpp");
  bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x12e,0x1a5,"..\\SearchWnd.cpp");
  bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x12f,0x1a6,"..\\SearchWnd.cpp");
  bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x130,0x1a7,"..\\SearchWnd.cpp");
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CButton::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(0x96);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x130) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",0x96);
    }
    bVar2 = *(int *)(param_1 + 0x130) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar17 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CEdit::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(0x97);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x128) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",0x97);
    }
    bVar17 = *(int *)(param_1 + 0x128) != 0;
  }
  bVar3 = bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar2 & bVar17;
  if (bVar3 != 0) {
    iVar10 = *(int *)(param_1 + 0x128);
    *(undefined4 *)(iVar10 + 0xb8) = 100;
    *(undefined4 *)(iVar10 + 0xbc) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xc0) = 1;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CEdit::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(0x98);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 300) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",0x98);
    }
    bVar2 = *(int *)(param_1 + 300) != 0;
  }
  bVar3 = bVar3 & bVar2;
  if (bVar3 != 0) {
    iVar10 = *(int *)(param_1 + 300);
    *(undefined4 *)(iVar10 + 0xb8) = 100;
    *(undefined4 *)(iVar10 + 0xbc) = 0;
    *(undefined4 *)(*(int *)(param_1 + 300) + 0xc0) = 1;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar2 = false;
  }
  else {
    uVar21 = 0;
    pTVar20 = &CPicture::RTTI_Type_Descriptor;
    pTVar19 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar14 = FUN_009c0700(500);
    iVar10 = ___RTDynamicCast(uVar14,uVar18,pTVar19,pTVar20,uVar21);
    *(int *)(param_1 + 0x134) = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SearchWnd.cpp",500);
    }
    bVar2 = *(int *)(param_1 + 0x134) != 0;
  }
  bVar3 = bVar3 & bVar2;
  if (bVar3 != 0) {
    (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(0);
  }
  ExceptionList = local_10;
  return bVar3;
}



// --- FUN_00829750 @ 00829750 (204 bytes) ---

void __fastcall FUN_00829750(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0c4a4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CSearchWnd::vftable;
  local_8 = 2;
  if (param_1[0x2b] != 0) {
    FUN_009937f0();
  }
  if ((undefined4 *)param_1[0x2b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x2b])(1);
    param_1[0x2b] = 0;
  }
  param_1[100] = 0;
  if (param_1[0x66] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x66]);
  }
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  if (param_1[0x5f] != 0) {
    FUN_004fd590(param_1[0x5f],param_1[0x60],param_1 + 0x5e,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5f]);
  }
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  local_8 = 0xffffffff;
  FUN_009957d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00829830 @ 00829830 (72 bytes) ---

byte __thiscall FUN_00829830(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_00828eb0();
  bVar3 = FUN_00826f60();
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar2 & 1 & bVar3;
}



// --- FUN_00829880 @ 00829880 (328 bytes) ---

undefined4 * __fastcall FUN_00829880(undefined4 *param_1)

{
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c4dd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009957a0();
  *param_1 = CSearchWnd::vftable;
  param_1[0x2b] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)((int)param_1 + 0x171) = 0;
  *(undefined1 *)((int)param_1 + 0x172) = 0;
  *(undefined1 *)((int)param_1 + 0x173) = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  param_1[100] = 0;
  local_14 = 0;
  FUN_006705b0(2,&local_14);
  local_8._0_1_ = 2;
  FUN_005faea0(0x3d);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_009c0290(0x3e);
  param_1[99] = 3;
  _memset(param_1 + 0x2c,0,0x78);
  DAT_00d77280 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008299d0 @ 008299d0 (30 bytes) ---

undefined4 __thiscall FUN_008299d0(undefined4 param_1,byte param_2)

{
  FUN_00829750();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00829a00 @ 00829a00 (228 bytes) ---

undefined4 * __fastcall FUN_00829a00(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0c503;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CAddressBookWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0xbc2;
  param_1[0x2e] = 0xbc2;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x30) = 1;
  *(undefined1 *)((int)param_1 + 0xc1) = 1;
  param_1[0x31] = 0;
  FUN_009c0290(0x2a);
  puVar1 = (undefined4 *)FUN_00401370(0x4c);
  local_8._0_1_ = 1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00993940();
    *puVar1 = CAddressBookWnd::CNameList::vftable;
    puVar1[0x12] = param_1;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0x29] = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_004fe8f0(0,"Init CAddressBookWnd NameList Failed!","error.log","..\\AddressBookWnd.cpp",0x35
                );
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00829af0 @ 00829af0 (118 bytes) ---

void __fastcall FUN_00829af0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0c515;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CAddressBookWnd::vftable;
  local_8 = 0;
  FUN_009937f0();
  if ((undefined4 *)param_1[0x29] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x29])(1);
    param_1[0x29] = 0;
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00829b70 @ 00829b70 (141 bytes) ---

void FUN_00829b70(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  if (param_2 != 0) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      uVar7 = 0;
      pTVar6 = &CText::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar2 = FUN_009c0700(param_2);
      piVar3 = (int *)___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar3 != (int *)0x0) {
        if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
          (**(code **)(*piVar3 + 0x48))(*(undefined4 *)(*(int *)(param_1 + 8) + 0x10),0xffffff,1);
          (**(code **)(*piVar3 + 0x38))(1);
          return;
        }
        (**(code **)(*piVar3 + 0x4c))();
        (**(code **)(*piVar3 + 0x38))(0);
      }
    }
  }
  return;
}



// --- FUN_00829c00 @ 00829c00 (314 bytes) ---

void __thiscall FUN_00829c00(int param_1,char param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int local_10;
  int local_8;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0xa4) + 0x3c);
  if (((iVar3 != 0) && (iVar3 = *(int *)(*(int *)(param_1 + 0xa4) + 0x40) - iVar3 >> 2, 0 < iVar3))
     && (local_8 = 0, iVar3 != 1 && -1 < iVar3 + -1)) {
    do {
      iVar4 = FUN_00993120(local_8);
      iVar1 = local_8 + 1;
      iVar9 = iVar4;
      iVar10 = iVar1;
      local_10 = local_8;
      if (iVar1 < iVar3) {
        do {
          iVar5 = FUN_00993120(iVar10);
          if ((iVar4 != 0) && (iVar5 != 0)) {
            if ((*(int *)(iVar4 + 8) != 0) &&
               ((*(int *)(iVar5 + 8) != 0 && (*(int *)(iVar9 + 8) != 0)))) {
              pbVar8 = *(byte **)(*(int *)(iVar5 + 8) + 0x10);
              pbVar7 = *(byte **)(*(int *)(iVar9 + 8) + 0x10);
              do {
                bVar2 = *pbVar7;
                bVar11 = bVar2 < *pbVar8;
                if (bVar2 != *pbVar8) {
LAB_00829cd6:
                  iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                  goto LAB_00829cdb;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar7[1];
                bVar11 = bVar2 < pbVar8[1];
                if (bVar2 != pbVar8[1]) goto LAB_00829cd6;
                pbVar7 = pbVar7 + 2;
                pbVar8 = pbVar8 + 2;
              } while (bVar2 != 0);
              iVar6 = 0;
LAB_00829cdb:
              if (param_2 == '\0') {
                if (iVar6 < 0) goto LAB_00829ceb;
              }
              else if (0 < iVar6) {
LAB_00829ceb:
                iVar9 = iVar5;
                local_10 = iVar10;
              }
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar3);
        if (local_10 != local_8) {
          FUN_009930e0(local_10,iVar4);
        }
      }
      FUN_009930e0(local_8,iVar9);
      local_8 = iVar1;
    } while (iVar1 < iVar3 + -1);
  }
  return;
}



// --- FUN_00829d50 @ 00829d50 (201 bytes) ---

void __fastcall FUN_00829d50(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int local_8;
  
  local_8 = 0;
  if ((*(int *)(param_1 + 0xb8) != 0) &&
     (cVar2 = FUN_006d6e20(&local_8,*(int *)(param_1 + 0xb8),"..\\AddressBookWnd.cpp"),
     cVar2 != '\0')) {
    FUN_009cc260(0xffffff);
  }
  if ((*(int *)(param_1 + 0xb4) != 0) &&
     (cVar2 = FUN_006d6e20(&local_8,*(int *)(param_1 + 0xb4),"..\\AddressBookWnd.cpp"),
     iVar1 = local_8, cVar2 != '\0')) {
    FUN_009cc260(0);
    iVar1 = *(int *)(iVar1 + 8);
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(1);
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))(iVar1 + 0xc);
    puVar3 = (undefined4 *)
             FUN_00993120(*(int *)(param_1 + 0xb4) + -0xbc2 +
                          *(int *)(*(int *)(param_1 + 0xa4) + 0x2c));
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    *(undefined4 *)(param_1 + 0xbc) = *puVar3;
    return;
  }
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
  return;
}



// --- FUN_00829e20 @ 00829e20 (400 bytes) ---

void __fastcall FUN_00829e20(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(0xbc2);
    local_8 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (local_8 == 0) {
      FUN_009bfc70("..\\AddressBookWnd.cpp",0xbc2);
    }
    else {
      local_10 = *(undefined4 *)(*(int *)(local_8 + 8) + 0xc);
      local_c = *(int *)(*(int *)(local_8 + 8) + 0x10);
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + 0x2c);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb4);
  iVar5 = 0xbc2;
  while (((piVar4 = (int *)FUN_00993120(iVar1 + -0xbc2 + iVar5), piVar4 == (int *)0x0 ||
          (*(short *)((int)piVar4 + 6) == -1)) || (*piVar4 != *(int *)(param_1 + 0xbc)))) {
    iVar5 = iVar5 + 1;
    if (0xbce < iVar5) {
      (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(0);
LAB_00829ef6:
      iVar1 = *(int *)(param_1 + 0xb8);
      if (((iVar1 != *(int *)(param_1 + 0xb4)) && (iVar1 != 0)) && (*(int *)(param_1 + 4) != 0)) {
        uVar9 = 0;
        pTVar8 = &CText::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar3 = FUN_009c0700(iVar1);
        iVar5 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
        if (iVar5 == 0) {
          FUN_009bfc70("..\\AddressBookWnd.cpp",iVar1);
        }
        else {
          FUN_009cc260(0xffffff);
        }
      }
      return;
    }
  }
  local_c = local_c + *(short *)((int)piVar4 + 6) * 0xd;
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x10))(&local_10);
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x38))(1);
  cVar2 = FUN_006d6e20(&local_8,iVar5,"..\\AddressBookWnd.cpp");
  if (cVar2 != '\0') {
    FUN_009cc260(0);
  }
  *(int *)(param_1 + 0xb4) = iVar5;
  goto LAB_00829ef6;
}



// --- FUN_00829fb0 @ 00829fb0 (65 bytes) ---

undefined4 __thiscall FUN_00829fb0(int param_1,int param_2,undefined4 param_3)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 0xa4) != 0)) {
    if (*(int *)(*(int *)(param_2 + 8) + 4) == 5000) {
      FUN_00993490(param_3);
      FUN_00829e20();
    }
    return 1;
  }
  return 0;
}



// --- FUN_0082a000 @ 0082a000 (81 bytes) ---

undefined4 __thiscall FUN_0082a000(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0xa4) != 0) && (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0)) {
    if (0 < param_2) {
      FUN_009933b0(param_2);
      FUN_00829e20();
      return 1;
    }
    FUN_00993440(-param_2);
    FUN_00829e20();
    return 1;
  }
  return 0;
}




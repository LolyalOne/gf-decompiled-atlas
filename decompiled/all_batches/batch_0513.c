// === GrandFantasia.exe FULL DECOMPILE batch_0513.c (funcs 20481..20520 / 52225) ===

// --- FUN_009a7440 @ 009a7440 (94 bytes) ---

void __thiscall FUN_009a7440(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_2 != 0) && (*(int *)(param_2 + 4) == 0xc)) && (*(int *)(param_2 + 0x48) != 0)) {
    iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 4),0,&CContainerWnd::RTTI_Type_Descriptor,
                             &CTipWindow::RTTI_Type_Descriptor,0);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(iVar1 + 0x3c) + 0x4c))();
      FUN_009a6820(*(undefined4 *)(param_2 + 0x48));
      FUN_009b36a0();
    }
  }
  return;
}



// --- FUN_009a74a0 @ 009a74a0 (110 bytes) ---

void __thiscall FUN_009a74a0(int param_1,int param_2)

{
  int iVar1;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  if (((param_2 != 0) && (*(int *)(param_2 + 4) == 3)) &&
     (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(param_2 + 0x40)), iVar1 != 0)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0xa4) + 0x3c) + 0x4c))();
    FUN_009a2510(local_20,iVar1,1);
    if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_1c);
    }
    FUN_009b36a0();
  }
  return;
}



// --- FUN_009af6a0 @ 009af6a0 (3774 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009af6a0(int param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 ****ppppuVar10;
  char ****ppppcVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  bool bVar17;
  char *pcVar18;
  undefined1 local_210 [28];
  undefined1 local_1f4 [28];
  undefined1 local_1d8 [28];
  undefined1 local_1bc [28];
  undefined1 local_1a0 [28];
  undefined1 local_184 [28];
  undefined1 local_168 [4];
  undefined4 local_164;
  uint local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined1 local_144 [4];
  undefined4 ***local_140 [4];
  int local_130;
  uint local_12c;
  undefined1 local_128 [4];
  uint local_124;
  undefined1 local_120 [4];
  uint local_11c;
  undefined4 local_10c;
  uint local_108;
  undefined1 local_104 [4];
  char ***local_100 [4];
  undefined4 local_f0;
  uint local_ec;
  undefined1 local_e8 [4];
  undefined4 ***local_e4 [4];
  int local_d4;
  uint local_d0;
  int local_cc;
  int local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  int local_a8;
  undefined1 local_a4 [4];
  uint *local_a0;
  uint *local_9c;
  undefined4 local_98;
  uint local_94;
  undefined4 local_90;
  undefined1 local_8c [4];
  uint *local_88;
  uint *local_84;
  undefined4 local_80;
  undefined1 local_7c [4];
  int local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  undefined4 *local_4c;
  undefined4 local_48;
  longlong local_44;
  int local_3c;
  undefined1 local_38 [4];
  char ***local_34 [4];
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a4de;
  pvStack_10 = ExceptionList;
  local_b8 = 0;
  ExceptionList = &pvStack_10;
  FUN_00604210();
  local_4c = (undefined4 *)FUN_006ced20();
  *(undefined1 *)((int)local_4c + 0x11) = 1;
  local_4c[1] = local_4c;
  *local_4c = local_4c;
  local_4c[2] = local_4c;
  local_48 = 0;
  local_8 = 1;
  local_cc = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b4 = 0;
  local_94 = 0;
  local_ac = 0;
  local_bc = 0;
  local_a8 = 0;
  local_68 = 0;
  local_5c = 0;
  local_60 = 0;
  local_c4 = 0;
  local_b0 = 0;
  local_64 = 0;
  local_6c = 0;
  if (param_2 != 0) {
    local_cc = *(int *)(param_2 + 0x68);
    local_c8 = *(int *)(param_2 + 0x6c);
    local_c0 = (uint)*(ushort *)(param_2 + 0x70);
    local_b4 = (uint)*(ushort *)(param_2 + 0x72);
    local_94 = (uint)*(ushort *)(param_2 + 0x74);
    local_ac = (uint)*(ushort *)(param_2 + 0x76);
    local_bc = (uint)*(ushort *)(param_2 + 0x78);
    local_a8 = *(int *)(param_2 + 0x7c);
    local_68 = *(int *)(param_2 + 0x88);
    local_5c = *(int *)(param_2 + 0x8c);
    local_60 = *(int *)(param_2 + 0x90);
    local_c4 = (int)*(char *)(param_2 + 0x94) & 0xffff;
    local_b0 = (int)*(char *)(param_2 + 0x95) & 0xffff;
    if (0 < *(int *)(param_2 + 0xbc)) {
      local_64 = *(int *)(param_2 + 0xbc);
    }
    if (0 < *(int *)(param_2 + 0xc0)) {
      local_6c = *(int *)(param_2 + 0xc0);
    }
  }
  local_108 = 0xf;
  local_10c = 0;
  local_11c = local_11c & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 2;
  local_d0 = 0xf;
  local_d4 = 0;
  local_e4[0] = (undefined4 ***)((uint)local_e4[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 3;
  uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ff6);
  FUN_004095b0(uVar3,0,0xffffffff);
  if (local_d4 == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(local_e8,0,0xffffffff);
    local_b8 = 1;
    if (0xf < local_d0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_e4[0]);
    }
    local_d0 = 0xf;
    local_d4 = 0;
    local_e4[0] = (undefined4 ***)((uint)local_e4[0] & 0xffffff00);
    if (0xf < local_108) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_11c);
    }
    local_108 = 0xf;
    local_10c = 0;
    local_11c = local_11c & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0092c360(local_128,local_50,*local_4c,local_50,local_4c);
  }
  else {
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    local_8._0_1_ = 4;
    ppppuVar10 = (undefined4 ****)local_e4[0];
    if (local_d0 < 0x10) {
      ppppuVar10 = local_e4;
    }
    FUN_004ff6b0(ppppuVar10,10,local_7c);
    local_90 = DAT_00d44060;
    for (local_58 = 0; (local_78 != 0 && (local_58 < (uint)((local_74 - local_78) / 0x1c)));
        local_58 = local_58 + 1) {
      local_14 = local_78 + local_58 * 0x1c;
      iVar12 = 0;
      uVar16 = *(uint *)(local_14 + 0x14);
      local_12c = 0xf;
      local_130 = 0;
      local_140[0] = (undefined4 ***)((uint)local_140[0] & 0xffffff00);
      local_124 = uVar16;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8._0_1_ = 5;
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      local_8._0_1_ = 6;
      local_1c = 0;
      local_54 = 0xffffff;
      local_18 = 0;
      if (uVar16 != 0) {
        do {
          uVar16 = local_14;
          if (*(uint *)(local_14 + 0x14) < local_18) {
            FUN_004dd294();
          }
          uVar8 = local_14;
          if (*(uint *)(uVar16 + 0x18) < 0x10) {
            iVar4 = local_14 + 4;
          }
          else {
            iVar4 = *(int *)(local_14 + 4);
          }
          puVar15 = (undefined4 *)(local_14 + 4);
          if (*(char *)(iVar4 + local_18) != '#') {
            if (*(uint *)(local_14 + 0x14) < local_18) {
              FUN_004dd294();
            }
            puVar9 = puVar15;
            if (0xf < *(uint *)(uVar8 + 0x18)) {
              puVar9 = (undefined4 *)*puVar15;
            }
            if (*(char *)((int)puVar9 + local_18) == '^') {
              iVar4 = 2;
              goto LAB_009afa75;
            }
            if (*(uint *)(uVar8 + 0x14) < local_18) {
              FUN_004dd294();
            }
            puVar9 = puVar15;
            if (0xf < *(uint *)(uVar8 + 0x18)) {
              puVar9 = (undefined4 *)*puVar15;
            }
            local_14c = CONCAT31(local_14c._1_3_,*(undefined1 *)((int)puVar9 + local_18));
            FUN_0065b4a0(1,local_14c);
            iVar13 = 1;
            iVar4 = FUN_00403d50();
            iVar4 = FUN_004fe6a0(local_90,iVar4 + local_18);
            if (1 < iVar4) {
              do {
                local_18 = local_18 + 1;
                if (*(uint *)(local_14 + 0x14) < local_18) {
                  FUN_004dd294();
                }
                puVar9 = puVar15;
                if (0xf < *(uint *)(local_14 + 0x18)) {
                  puVar9 = (undefined4 *)*puVar15;
                }
                local_148 = CONCAT31(local_148._1_3_,*(undefined1 *)((int)puVar9 + local_18));
                FUN_0065b4a0(1,local_148);
                iVar13 = iVar13 + 1;
                iVar4 = FUN_00403d50();
                iVar4 = FUN_004fe6a0(local_90,iVar4 + local_18);
              } while (iVar13 < iVar4);
            }
            goto LAB_009affe4;
          }
          iVar4 = 1;
LAB_009afa75:
          if ((short)local_1c == (short)iVar4) {
            iVar12 = iVar4;
            iVar4 = local_1c;
          }
          local_1c = iVar4;
          if (local_24 == 0) goto LAB_009affe4;
          iVar4 = (int)(short)iVar12;
          if (iVar4 == 0) goto LAB_009afe7b;
          if (iVar4 != 1) {
            if (iVar4 + -2 != 0) goto LAB_009affe4;
            ppppcVar11 = (char ****)local_34[0];
            if (local_20 < 0x10) {
              ppppcVar11 = local_34;
            }
            local_1c = iVar4 + -2;
            lVar5 = _atol((char *)ppppcVar11);
            iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))((int)(short)lVar5);
            if (*(uint *)(iVar12 + 0x18) < 0x10) {
              pcVar18 = (char *)(iVar12 + 4);
            }
            else {
              pcVar18 = *(char **)(iVar12 + 4);
            }
            pcVar6 = pcVar18;
            do {
              cVar2 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar2 != '\0');
            iVar12 = (int)pcVar6 - (int)(pcVar18 + 1);
LAB_009afe73:
            FUN_004096a0(pcVar18,iVar12);
            goto LAB_009afe7b;
          }
          local_1c = 0;
          ppppcVar11 = (char ****)local_34[0];
          if (local_20 < 0x10) {
            ppppcVar11 = local_34;
          }
          lVar5 = _atol((char *)ppppcVar11);
          switch(lVar5) {
          case 0x18:
            iVar12 = local_cc;
            break;
          case 0x19:
            iVar12 = local_c8;
            break;
          case 0x1a:
            iVar12 = (int)(short)local_c0;
            break;
          case 0x1b:
            iVar12 = (int)(short)local_b4;
            break;
          case 0x1c:
            iVar12 = (int)(short)local_94;
            break;
          case 0x1d:
            iVar12 = (int)(short)local_ac;
            break;
          case 0x1e:
            iVar12 = (int)(short)local_bc;
            break;
          case 0x1f:
            if (local_a8 == 0) {
LAB_009afbc2:
              iVar12 = 0;
              break;
            }
            iVar12 = local_a8;
            uVar3 = FUN_005f96d0(0x213a);
            uVar3 = FUN_004fea80("%s %d",uVar3,iVar12);
            FUN_005000d0(uVar3);
            goto LAB_009afe7b;
          default:
            iVar12 = 0;
            pcVar18 = "";
            goto LAB_009afe73;
          case 0x23:
            if (local_68 == 0) goto LAB_009afbc2;
            local_44 = (longlong)ROUND((float)local_68 * _DAT_00c48178 + _DAT_00c4688c);
            iVar12 = (int)local_44;
            break;
          case 0x24:
            if (local_5c == 0) goto LAB_009afbc2;
            local_44 = (longlong)ROUND((float)local_5c * _DAT_00c48178 + _DAT_00c4688c);
            iVar12 = (int)local_44;
            break;
          case 0x25:
            if (local_60 == 0) goto LAB_009afbc2;
            local_44 = (longlong)ROUND((float)local_60 * _DAT_00c48178 + _DAT_00c4688c);
            iVar12 = (int)local_44;
            break;
          case 0x26:
            iVar12 = (int)(short)local_c4;
            break;
          case 0x27:
            iVar12 = (int)(short)local_b0;
            break;
          case 0x3a:
          case 0x40:
          case 0x47:
            goto switchD_009afb29_caseD_3a;
          case 0x4c:
            if (local_64 != 0) {
              iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x34))(local_64);
              if (iVar12 != 0) {
                FUN_005ec360();
                cVar2 = FUN_005ec040(4);
                if (cVar2 == '\0') {
                  uVar3 = FUN_009a38c0(local_1bc,iVar12,1,0);
                  local_8._0_1_ = 8;
                  uVar7 = FUN_009a38c0(local_1f4,iVar12,0,0);
                  local_8._0_1_ = 9;
                  uVar3 = FUN_006e4370(local_104,uVar7,uVar3);
                  local_8._0_1_ = 10;
                  FUN_004095b0(uVar3,0,0xffffffff);
                  FUN_006703d0();
                  FUN_006703d0();
                  local_8._0_1_ = 6;
                  FUN_006703d0();
                }
                else {
                  uVar3 = FUN_009a38c0(local_168,iVar12,0,0);
                  local_8._0_1_ = 7;
                  FUN_004095b0(uVar3,0,0xffffffff);
                  local_8._0_1_ = 6;
                  FUN_006703d0();
                }
              }
              goto LAB_009afe7b;
            }
            goto switchD_009afb29_caseD_3a;
          case 0x4d:
            if (local_6c != 0) {
              iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x34))(local_6c);
              if (iVar12 != 0) {
                FUN_005ec360();
                cVar2 = FUN_005ec040(4);
                if (cVar2 == '\0') {
                  uVar3 = FUN_009a38c0(local_210,iVar12,1,0);
                  local_8._0_1_ = 0xc;
                  uVar7 = FUN_009a38c0(local_1d8,iVar12,0,0);
                  local_8._0_1_ = 0xd;
                  uVar3 = FUN_006e4370(local_1a0,uVar7,uVar3);
                  local_8._0_1_ = 0xe;
                  FUN_004095b0(uVar3,0,0xffffffff);
                  FUN_006703d0();
                  FUN_006703d0();
                  local_8._0_1_ = 6;
                  FUN_006703d0();
                }
                else {
                  uVar3 = FUN_009a38c0(local_184,iVar12,0,0);
                  local_8._0_1_ = 0xb;
                  FUN_004095b0(uVar3,0,0xffffffff);
                  local_8._0_1_ = 6;
                  FUN_006703d0();
                }
              }
              goto LAB_009afe7b;
            }
switchD_009afb29_caseD_3a:
            FUN_005000d0(&DAT_00c4f132);
            goto LAB_009afe7b;
          }
          uVar3 = FUN_004fea80(&PTR_LAB_00cafac0,iVar12);
          FUN_005000d0(uVar3);
LAB_009afe7b:
          uVar16 = local_24;
          uVar8 = local_24;
          if (2 < local_24) {
            uVar8 = 3;
          }
          ppppcVar11 = (char ****)local_34[0];
          if (local_20 < 0x10) {
            ppppcVar11 = local_34;
          }
          iVar12 = FUN_004fe2e0(ppppcVar11,&DAT_00c71c78,uVar8);
          if ((((iVar12 == 0) && (2 < uVar16)) && (uVar16 == 3)) ||
             (((iVar12 = FUN_00535f10(0,uVar16,&DAT_00caf980,2), iVar12 == 0 || (local_24 == 0)) ||
              (iVar12 = FUN_00535f10(0,local_24,&DAT_00c600c4,1), iVar12 == 0)))) {
            FUN_004096a0(&DAT_00c4f132,0);
            FUN_004096a0(&DAT_00c4f132,0);
            break;
          }
          FUN_00404100(local_38,0,0xffffffff);
          FUN_004096a0(&DAT_00c4f132,0);
          iVar12 = 0;
LAB_009affe4:
          local_18 = local_18 + 1;
        } while (local_18 < local_124);
      }
      if (local_24 != 0) {
        FUN_00404100(local_38,0,0xffffffff);
      }
      if (local_130 != 0) {
        uVar3 = FUN_006829f0(local_104,local_144,&DAT_00c455b4);
        local_8._0_1_ = 0xf;
        FUN_00404100(uVar3,0,0xffffffff);
        local_8._0_1_ = 6;
        if (0xf < local_ec) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_100[0]);
        }
        FUN_004096a0(&DAT_00c4f132,0);
        if ((char)param_3 != '\0') {
          local_88 = (uint *)0x0;
          local_84 = (uint *)0x0;
          local_80 = 0;
          local_8._0_1_ = 0x10;
          ppppuVar10 = (undefined4 ****)local_140[0];
          if (local_12c < 0x10) {
            ppppuVar10 = local_140;
          }
          FUN_004ff6b0(ppppuVar10,10,local_8c);
          local_ec = 0xf;
          local_f0 = 0;
          local_100[0] = (char ***)((uint)local_100[0] & 0xffffff00);
          local_8._0_1_ = 0x11;
          local_1c = 0;
          for (local_14 = 0;
              (local_88 != (uint *)0x0 &&
              (local_14 < (uint)(((int)local_84 - (int)local_88) / 0x1c))); local_14 = local_14 + 1)
          {
            iVar12 = (int)local_88 + local_1c;
            if (*(int *)(iVar12 + 0x14) == 0) {
              FUN_004096a0(&DAT_00c538ac,1);
            }
            bVar17 = *(int *)(iVar12 + 0x14) != 0;
            if (*(uint *)(iVar12 + 0x18) < 0x10) {
              iVar4 = iVar12 + 4;
            }
            else {
              iVar4 = *(int *)(iVar12 + 4);
            }
            iVar4 = FUN_004fe2e0(iVar4,&DAT_00c99014,bVar17);
            if ((((iVar4 == 0) && (bVar17)) && (bVar17)) &&
               (iVar4 = FUN_004ff830(&DAT_00c99014,1,1), iVar4 != -1)) {
              uVar3 = FUN_006030b0(local_168,1,iVar4 + -1);
              local_8._0_1_ = 0x12;
              FUN_004095b0(uVar3,0,0xffffffff);
              local_8._0_1_ = 0x11;
              if (0xf < local_150) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_164);
              }
              uVar3 = FUN_006030b0(local_168,iVar4 + 1,*(int *)(iVar12 + 0x14) - iVar4);
              local_8._0_1_ = 0x13;
              FUN_004095b0(uVar3,0,0xffffffff);
              local_8._0_1_ = 0x11;
              if (0xf < local_150) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_164);
              }
              ppppcVar11 = (char ****)local_100[0];
              if (local_ec < 0x10) {
                ppppcVar11 = local_100;
              }
              iVar4 = *DAT_00d7c4e4;
              lVar5 = _atol((char *)ppppcVar11);
              iVar4 = (**(code **)(iVar4 + 0x6c))(lVar5);
              if (iVar4 != 0) {
                local_54 = *(undefined4 *)(iVar4 + 4);
              }
            }
            FUN_005ec360();
            cVar2 = FUN_005ec040(0x6ff4);
            if (cVar2 == '\0') {
              FUN_009d5af0(1,iVar12,local_54);
            }
            else {
              uVar16 = 0;
              local_a0 = (uint *)0x0;
              local_9c = (uint *)0x0;
              local_98 = 0;
              local_8 = CONCAT31(local_8._1_3_,0x14);
              FUN_005ec360();
              cVar2 = FUN_005ec040(4);
              if (cVar2 == '\0') {
                FUN_006d49b0(iVar12,local_a4,400,*(undefined4 *)(*(int *)(local_3c + 0xa4) + 0x3c));
              }
              else {
                FUN_006d4f50(iVar12,local_a4,0x32);
              }
              param_2 = 0;
              for (; (local_a0 != (uint *)0x0 &&
                     (uVar16 < (uint)(((int)local_9c - (int)local_a0) / 0x1c))); uVar16 = uVar16 + 1
                  ) {
                iVar12 = (int)local_a0 + param_2;
                if (*(int *)(iVar12 + 0x14) == 0) {
                  FUN_004096a0(&DAT_00c538ac,1);
                }
                FUN_009d5af0(1,iVar12,local_54);
                param_2 = param_2 + 0x1c;
              }
              local_8._0_1_ = 0x11;
              if (local_a0 != (uint *)0x0) {
                if (local_a0 != local_9c) {
                  puVar14 = local_a0 + 6;
                  do {
                    if (0xf < *puVar14) {
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0(puVar14[-5]);
                    }
                    *puVar14 = 0xf;
                    puVar14[-1] = 0;
                    *(undefined1 *)(puVar14 + -5) = 0;
                    puVar1 = puVar14 + 1;
                    puVar14 = puVar14 + 7;
                  } while (puVar1 != local_9c);
                }
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_a0);
              }
              local_a0 = (uint *)0x0;
              local_9c = (uint *)0x0;
              local_98 = 0;
            }
            local_1c = local_1c + 0x1c;
            local_54 = 0xffffff;
          }
          if (0xf < local_ec) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_100[0]);
          }
          local_ec = 0xf;
          local_f0 = 0;
          local_100[0] = (char ***)((uint)local_100[0] & 0xffffff00);
          if (local_88 != (uint *)0x0) {
            if (local_88 != local_84) {
              puVar14 = local_88 + 6;
              do {
                if (0xf < *puVar14) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(puVar14[-5]);
                }
                *puVar14 = 0xf;
                puVar14[-1] = 0;
                *(undefined1 *)(puVar14 + -5) = 0;
                puVar1 = puVar14 + 1;
                puVar14 = puVar14 + 7;
              } while (puVar1 != local_84);
            }
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_88);
          }
          local_88 = (uint *)0x0;
          local_84 = (uint *)0x0;
          local_80 = 0;
        }
      }
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
      local_8._0_1_ = 4;
      if (0xf < local_12c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_140[0]);
      }
    }
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_004095b0(local_120,0,0xffffffff);
    local_b8 = 1;
    if (local_78 != 0) {
      FUN_004fd590(local_78,local_74,local_7c,param_3);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_78);
    }
    local_78 = 0;
    local_74 = 0;
    local_70 = 0;
    if (0xf < local_d0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_e4[0]);
    }
    local_d0 = 0xf;
    local_d4 = 0;
    local_e4[0] = (undefined4 ***)((uint)local_e4[0] & 0xffffff00);
    if (0xf < local_108) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_11c);
    }
    local_108 = 0xf;
    local_10c = 0;
    local_11c = local_11c & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0092c360(local_128,local_50,*local_4c,local_50,local_4c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_4c);
}



// --- FUN_009b0630 @ 009b0630 (4010 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009b0630(uint *param_1)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  short sVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  char *****pppppcVar11;
  char *pcVar12;
  long lVar13;
  undefined4 *****pppppuVar14;
  char *pcVar15;
  undefined4 *puVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  undefined8 uVar20;
  undefined1 local_1c8 [28];
  undefined1 local_1ac [28];
  undefined1 local_190 [24];
  uint local_178;
  undefined1 local_174 [4];
  uint local_170;
  undefined4 local_160;
  uint local_15c;
  uint local_158;
  int local_154;
  undefined4 local_150;
  int local_14c;
  undefined1 local_148 [4];
  undefined4 ****local_144 [4];
  int local_134;
  uint local_130;
  undefined4 local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  undefined4 local_118;
  int local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  undefined4 local_f0;
  uint local_e8;
  undefined4 local_d8;
  uint local_d4;
  undefined4 ****local_cc [4];
  int local_bc;
  uint local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined1 local_ac [4];
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined1 local_9c [4];
  uint *local_98;
  uint *local_94;
  undefined4 local_90;
  uint *local_88;
  uint *local_84;
  undefined4 local_80;
  int local_78;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined1 *local_6c;
  int local_68;
  uint local_64;
  int local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 *local_50;
  undefined4 local_4c;
  undefined1 local_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  char ****local_34 [4];
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = (int)param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a594;
  local_10 = ExceptionList;
  if (param_1 == (uint *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  local_78 = FUN_009ef620();
  *(undefined1 *)(local_78 + 0x19) = 1;
  *(int *)(local_78 + 4) = local_78;
  *(int *)local_78 = local_78;
  *(int *)(local_78 + 8) = local_78;
  local_74 = 0;
  local_8 = 0;
  local_5c = FUN_009ef620();
  *(undefined1 *)(local_5c + 0x19) = 1;
  *(int *)(local_5c + 4) = local_5c;
  *(int *)local_5c = local_5c;
  *(int *)(local_5c + 8) = local_5c;
  local_58 = 0;
  local_8._0_1_ = 1;
  local_40 = FUN_006ced20();
  *(undefined1 *)(local_40 + 0x11) = 1;
  *(int *)(local_40 + 4) = local_40;
  *(int *)local_40 = local_40;
  *(int *)(local_40 + 8) = local_40;
  local_3c = 0;
  local_8._0_1_ = 2;
  local_50 = (undefined4 *)FUN_006ced20();
  *(undefined1 *)((int)local_50 + 0x11) = 1;
  local_50[1] = local_50;
  *local_50 = local_50;
  local_50[2] = local_50;
  local_4c = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  local_154 = FUN_00b3d440();
  local_14c = FUN_00b3d460();
  local_11c = FUN_00b3d480();
  local_11c = local_11c & 0xffff;
  local_158 = FUN_00b3d4a0();
  local_158 = local_158 & 0xffff;
  local_124 = FUN_00b3d4c0();
  local_124 = local_124 & 0xffff;
  local_f4 = FUN_00b3d4e0();
  local_f4 = local_f4 & 0xffff;
  local_fc = FUN_00b3d500();
  local_fc = local_fc & 0xffff;
  local_104 = FUN_00b3d5a0();
  local_10c = FUN_00b3d5c0();
  local_118 = FUN_00b3d5e0();
  cVar5 = FUN_00b3d600();
  local_120 = (uint)(ushort)(short)cVar5;
  cVar5 = FUN_00b3d620();
  local_128 = (uint)(ushort)(short)cVar5;
  local_108 = FUN_00b3d560();
  local_150 = FUN_00b3d580();
  FUN_00b3d6c0();
  local_f8 = FUN_00b3d640();
  local_f8 = local_f8 & 0xffff;
  local_f0 = FUN_00b3d660();
  local_100 = FUN_00b3d680();
  local_100 = local_100 & 0xffff;
  local_12c = FUN_00b3d6a0();
  param_1 = (uint *)(uint)*(ushort *)(iVar3 + 0x14c);
  FUN_00682540(&local_6c,&param_1);
  local_110 = local_40;
  if ((local_6c == (undefined1 *)0x0) || (local_6c != local_44)) {
    FUN_004dd294();
  }
  if (local_68 == local_110) {
    param_1 = (uint *)CONCAT22((short)*(undefined4 *)(iVar3 + 0x158),
                               (short)*(undefined4 *)(iVar3 + 0x14c));
    FUN_008b98f0(local_70,&param_1);
  }
  else {
    if (local_6c == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (local_68 == *(int *)(local_6c + 4)) {
      FUN_004dd294();
    }
    *(short *)(local_68 + 0xe) = *(short *)(local_68 + 0xe) + (short)*(undefined4 *)(iVar3 + 0x158);
  }
  local_d4 = 0xf;
  local_d8 = 0;
  local_e8 = local_e8 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 4;
  local_b8 = 0xf;
  local_bc = 0;
  local_cc[0] = (undefined4 ****)((uint)local_cc[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 5;
  uVar7 = FUN_0099d690();
  FUN_004095b0(uVar7,0,0xffffffff);
  if (local_bc == 0) {
    if (0xf < local_b8) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_b8 = 0xf;
    local_bc = 0;
    local_cc[0] = (undefined4 ****)((uint)local_cc[0] & 0xffffff00);
    if (0xf < local_d4) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_d4 = 0xf;
    local_d8 = 0;
    local_e8 = local_e8 & 0xffffff00;
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_0092c360(&local_6c,local_54,*local_50,local_54,local_50);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_8._0_1_ = 6;
  pppppuVar14 = (undefined4 *****)local_cc[0];
  if (local_b8 < 0x10) {
    pppppuVar14 = local_cc;
  }
  FUN_004ff6b0(pppppuVar14,10);
  local_b0 = DAT_00d44060;
  local_64 = 0;
  do {
    if (local_a8 == 0) {
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      if (0xf < local_b8) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      local_b8 = 0xf;
      local_bc = 0;
      local_cc[0] = (undefined4 ****)((uint)local_cc[0] & 0xffffff00);
      if (0xf < local_d4) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      local_d4 = 0xf;
      local_d8 = 0;
      local_e8 = local_e8 & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_0092c360(&local_6c,local_54,*local_50,local_54,local_50);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    if ((uint)((local_a4 - local_a8) / 0x1c) <= local_64) {
      FUN_004fd590(local_a8,local_a4,local_ac,param_1);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a8);
    }
    local_b4 = *(uint *)(local_a8 + 0x14 + local_64 * 0x1c);
    local_18 = local_a8 + local_64 * 0x1c;
    local_130 = 0xf;
    local_134 = 0;
    local_144[0] = (undefined4 ****)((uint)local_144[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    local_8._0_1_ = 7;
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (char ****)((uint)local_34[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = CONCAT31(local_8._1_3_,8);
    local_14 = 0;
    local_1c = 0;
    iVar19 = 0xffffff;
    param_1 = (uint *)0x0;
    if (local_b4 != 0) {
      do {
        iVar10 = local_18;
        if (*(uint *)(local_18 + 0x14) < param_1) {
          FUN_004dd294();
        }
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          iVar10 = local_18 + 4;
        }
        else {
          iVar10 = *(int *)(local_18 + 4);
        }
        puVar16 = (undefined4 *)(local_18 + 4);
        if (*(char *)(iVar10 + (int)param_1) != '#') {
          if (*(uint *)(local_18 + 0x14) < param_1) {
            FUN_004dd294();
          }
          puVar9 = puVar16;
          if (0xf < *(uint *)(local_18 + 0x18)) {
            puVar9 = (undefined4 *)*puVar16;
          }
          if (*(char *)((int)puVar9 + (int)param_1) == '^') {
            uVar8 = 2;
            goto LAB_009b0b85;
          }
          if (*(uint *)(local_18 + 0x14) < param_1) {
            FUN_004dd294();
          }
          if (0xf < *(uint *)(local_18 + 0x18)) {
            puVar16 = (undefined4 *)*puVar16;
          }
          local_110 = CONCAT31(local_110._1_3_,*(undefined1 *)((int)puVar16 + (int)param_1));
          FUN_0065b4a0(1,local_110);
          iVar17 = 1;
          FUN_00403d50();
          iVar10 = FUN_004fe6a0();
          if (1 < iVar10) {
            do {
              param_1 = (uint *)((int)param_1 + 1);
              if (*(uint *)(local_18 + 0x14) < param_1) {
                FUN_004dd294();
              }
              if (*(uint *)(local_18 + 0x18) < 0x10) {
                iVar10 = local_18 + 4;
              }
              else {
                iVar10 = *(int *)(local_18 + 4);
              }
              local_68 = CONCAT31(local_68._1_3_,*(undefined1 *)(iVar10 + (int)param_1));
              FUN_0065b4a0(1,local_68);
              iVar17 = iVar17 + 1;
              FUN_00403d50();
              iVar10 = FUN_004fe6a0();
            } while (iVar17 < iVar10);
          }
          goto LAB_009b1232;
        }
        uVar8 = 1;
LAB_009b0b85:
        uVar4 = uVar8;
        if ((short)local_1c == (short)uVar8) {
          uVar4 = local_1c;
          local_14 = uVar8;
        }
        local_1c = uVar4;
        if (local_24 == 0) goto LAB_009b1232;
        iVar10 = (int)(short)local_14;
        if (iVar10 == 0) goto LAB_009b10ea;
        if (iVar10 != 1) {
          if (iVar10 - 2U != 0) goto LAB_009b1232;
          pppppcVar11 = (char *****)local_34[0];
          if (local_20 < 0x10) {
            pppppcVar11 = local_34;
          }
          local_1c = iVar10 - 2U;
          _atol((char *)pppppcVar11);
          iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
          if (*(uint *)(iVar10 + 0x18) < 0x10) {
            pcVar15 = (char *)(iVar10 + 4);
          }
          else {
            pcVar15 = *(char **)(iVar10 + 4);
          }
          pcVar12 = pcVar15;
          do {
            cVar5 = *pcVar12;
            pcVar12 = pcVar12 + 1;
          } while (cVar5 != '\0');
          uVar20 = CONCAT44((int)pcVar12 - (int)(pcVar15 + 1),pcVar15);
LAB_009b10e2:
          FUN_004096a0(uVar20);
          goto LAB_009b10ea;
        }
        local_1c = 0;
        pppppcVar11 = (char *****)local_34[0];
        if (local_20 < 0x10) {
          pppppcVar11 = local_34;
        }
        lVar13 = _atol((char *)pppppcVar11);
        switch(lVar13) {
        case 0x18:
          FUN_00b3d440();
          FUN_004fea80(&PTR_LAB_00cafac0);
          FUN_005000d0();
          iVar19 = local_154;
          goto LAB_009b0c96;
        case 0x19:
          FUN_00b3d460();
          FUN_004fea80(&PTR_LAB_00cafac0);
          FUN_005000d0();
          iVar19 = local_14c;
LAB_009b0c96:
          iVar19 = (-(uint)(iVar19 != 0) & 0xff5a0afb) + 0xe6f405;
          goto LAB_009b10ea;
        case 0x1a:
          FUN_00b3d480();
          FUN_004fea80(&PTR_LAB_00cafac0);
          FUN_005000d0();
          if ((short)local_11c != 0) {
            iVar19 = 0x40ff00;
          }
          goto LAB_009b10ea;
        case 0x1b:
          FUN_00b3d4a0();
          FUN_004fea80(&PTR_LAB_00cafac0);
          FUN_005000d0();
          if ((short)local_158 != 0) {
            iVar19 = 0x40ff00;
          }
          goto LAB_009b10ea;
        case 0x1c:
          FUN_00b3d4c0();
          FUN_004fea80(&PTR_LAB_00cafac0);
          FUN_005000d0();
          if ((short)local_124 != 0) {
            iVar19 = 0x40ff00;
          }
          goto LAB_009b10ea;
        case 0x1d:
          FUN_00b3d4e0();
          FUN_004fea80(&PTR_LAB_00cafac0);
          FUN_005000d0();
          if ((short)local_f4 != 0) {
            iVar19 = 0x40ff00;
          }
          goto LAB_009b10ea;
        case 0x1e:
          FUN_00b3d500();
          FUN_004fea80(&PTR_LAB_00cafac0);
          FUN_005000d0();
          if ((short)local_fc != 0) {
            iVar19 = 0x40ff00;
          }
          goto LAB_009b10ea;
        default:
          uVar20 = 0xc4f132;
          goto LAB_009b10e2;
        case 0x23:
          break;
        case 0x24:
          break;
        case 0x25:
          break;
        case 0x26:
          FUN_00b3d600();
          break;
        case 0x27:
          FUN_00b3d620();
          break;
        case 0x28:
          sVar6 = FUN_00b3d640();
          local_14 = (uint)(short)(sVar6 + (short)local_f8);
          if ((int)local_14 % 10 == 0) break;
          fVar2 = (float)(int)local_14;
LAB_009b10b2:
          FUN_004fea80("%+.1f",(double)(fVar2 * _DAT_00c4a120));
          FUN_005000d0();
          iVar19 = 0x40ff00;
          goto LAB_009b10ea;
        case 0x29:
          FUN_00b3d660();
          break;
        case 0x2a:
          sVar6 = FUN_00b3d680();
          local_14 = (uint)(short)(sVar6 + (short)local_100);
          if ((int)local_14 % 10 != 0) {
            fVar2 = (float)(int)local_14;
            goto LAB_009b10b2;
          }
          break;
        case 0x2b:
          FUN_00b3d6a0();
          break;
        case 0x48:
          break;
        case 0x49:
          break;
        case 0x4b:
          if (*(uint *)(iVar3 + 0xa0) < 0x10) {
            FUN_005000d0();
            iVar19 = 0x1ce16f;
          }
          else {
            FUN_005000d0();
            iVar19 = 0x1ce16f;
          }
          goto LAB_009b10ea;
        case 0x4c:
          iVar19 = (**(code **)(*DAT_00d7c4e4 + 0x34))();
          if (iVar19 == 0) {
            FUN_005000d0();
            iVar19 = 0x40ff00;
          }
          else {
            FUN_005ec360();
            cVar5 = FUN_005ec040();
            if (cVar5 == '\0') {
              FUN_009a38c0(local_1c8,iVar19,1,0);
              local_8._0_1_ = 10;
              uVar7 = FUN_009a38c0(local_1ac,iVar19,0,0);
              local_8._0_1_ = 0xb;
              uVar7 = FUN_006e4370(local_174,uVar7);
              local_8._0_1_ = 0xc;
              FUN_004095b0(uVar7,0,0xffffffff);
              FUN_006703d0();
              FUN_006703d0();
              local_8 = CONCAT31(local_8._1_3_,8);
              FUN_006703d0();
              iVar19 = 0x40ff00;
            }
            else {
              uVar7 = FUN_009a38c0(local_190,iVar19,0,0);
              local_8._0_1_ = 9;
              FUN_004095b0(uVar7,0,0xffffffff);
              local_8 = CONCAT31(local_8._1_3_,8);
              FUN_006703d0();
              iVar19 = 0x40ff00;
            }
          }
          goto LAB_009b10ea;
        case 0x5a:
          sVar6 = FUN_00b3d6e0();
          local_14 = (uint)sVar6;
          if ((int)local_14 % 10 != 0) {
            fVar2 = (float)(int)local_14;
            goto LAB_009b10b2;
          }
          break;
        case 0x5b:
          sVar6 = FUN_00b3d700();
          local_14 = (uint)sVar6;
          if ((int)local_14 % 10 != 0) {
            fVar2 = (float)(int)local_14;
            goto LAB_009b10b2;
          }
          break;
        case 0x5c:
          sVar6 = FUN_00b3d720();
          local_14 = (uint)sVar6;
          if ((int)local_14 % 10 != 0) {
            fVar2 = (float)(int)local_14;
            goto LAB_009b10b2;
          }
          break;
        case 0x5d:
          sVar6 = FUN_00b3d740();
          local_14 = (uint)sVar6;
          if ((int)local_14 % 10 != 0) {
            fVar2 = (float)(int)local_14;
            goto LAB_009b10b2;
          }
        }
        FUN_004fea80(&PTR_LAB_00cafac0);
        FUN_005000d0();
        iVar19 = 0x40ff00;
LAB_009b10ea:
        iVar10 = FUN_00535f10(0,local_24,&DAT_00c71c78,3);
        if ((((iVar10 == 0) || (iVar10 = FUN_00535f10(0,local_24,&DAT_00caf980,2), iVar10 == 0)) ||
            (local_24 == 0)) || (iVar10 = FUN_00535f10(0,local_24,&DAT_00c600c4,1), iVar10 == 0)) {
          FUN_004096a0(&DAT_00c4f132,0);
          FUN_004096a0(&DAT_00c4f132,0);
          break;
        }
        FUN_00404100(local_38,0,0xffffffff);
        FUN_004096a0(&DAT_00c4f132,0);
        local_14 = 0;
LAB_009b1232:
        param_1 = (uint *)((int)param_1 + 1);
      } while (param_1 < local_b4);
    }
    if (local_24 != 0) {
      FUN_00404100(local_38,0,0xffffffff);
    }
    if (local_134 != 0) {
      uVar7 = FUN_006829f0(local_190,local_148);
      local_8._0_1_ = 0xd;
      FUN_00404100(uVar7,0,0xffffffff);
      local_8._0_1_ = 8;
      if (0xf < local_178) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      FUN_004096a0(&DAT_00c4f132,0);
      local_88 = (uint *)0x0;
      local_84 = (uint *)0x0;
      local_80 = 0;
      local_8._0_1_ = 0xe;
      pppppuVar14 = (undefined4 *****)local_144[0];
      if (local_130 < 0x10) {
        pppppuVar14 = local_144;
      }
      FUN_004ff6b0(pppppuVar14);
      local_15c = 0xf;
      local_160 = 0;
      local_170 = local_170 & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,0xf);
      local_14 = 0;
      local_18 = 0;
      while ((local_88 != (uint *)0x0 && (local_14 < (uint)(((int)local_84 - (int)local_88) / 0x1c))
             )) {
        iVar10 = local_18 + (int)local_88;
        if (*(int *)(local_18 + 0x14 + (int)local_88) == 0) {
          FUN_004096a0(&DAT_00c538ac,1);
        }
        FUN_005ec360();
        cVar5 = FUN_005ec040();
        if (cVar5 == '\0') {
          FUN_009d5af0(1,iVar10,iVar19);
          local_14 = local_14 + 1;
          local_18 = local_18 + 0x1c;
        }
        else {
          local_98 = (uint *)0x0;
          local_94 = (uint *)0x0;
          local_90 = 0;
          local_8 = CONCAT31(local_8._1_3_,0x10);
          FUN_005ec360();
          cVar5 = FUN_005ec040();
          if (cVar5 == '\0') {
            FUN_006d49b0(iVar10,local_9c);
          }
          else {
            FUN_006d4f50(iVar10);
          }
          local_1c = 0;
          for (param_1 = (uint *)0x0;
              (local_98 != (uint *)0x0 && (param_1 < (uint)(((int)local_94 - (int)local_98) / 0x1c))
              ); param_1 = (uint *)((int)param_1 + 1)) {
            iVar10 = (int)local_98 + local_1c;
            if (*(int *)(iVar10 + 0x14) == 0) {
              FUN_004096a0(&DAT_00c538ac,1);
            }
            FUN_009d5af0(1,iVar10,iVar19);
            local_1c = local_1c + 0x1c;
          }
          local_8 = CONCAT31(local_8._1_3_,0xf);
          if (local_98 != (uint *)0x0) {
            param_1 = local_94;
            if (local_98 != local_94) {
              puVar18 = local_98 + 6;
              do {
                if (0xf < *puVar18) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0();
                }
                *puVar18 = 0xf;
                puVar18[-1] = 0;
                *(undefined1 *)(puVar18 + -5) = 0;
                puVar1 = puVar18 + 1;
                puVar18 = puVar18 + 7;
              } while (puVar1 != local_94);
            }
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          local_14 = local_14 + 1;
          local_18 = local_18 + 0x1c;
          local_98 = (uint *)0x0;
          local_94 = (uint *)0x0;
          local_90 = 0;
        }
      }
      if (0xf < local_15c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      local_15c = 0xf;
      local_160 = 0;
      local_170 = local_170 & 0xffffff00;
      if (local_88 != (uint *)0x0) {
        param_1 = local_84;
        if (local_88 != local_84) {
          puVar18 = local_88 + 6;
          do {
            if (0xf < *puVar18) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
            *puVar18 = 0xf;
            puVar18[-1] = 0;
            *(undefined1 *)(puVar18 + -5) = 0;
            puVar1 = puVar18 + 1;
            puVar18 = puVar18 + 7;
          } while (puVar1 != local_84);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      local_88 = (uint *)0x0;
      local_84 = (uint *)0x0;
      local_80 = 0;
    }
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (char ****)((uint)local_34[0] & 0xffffff00);
    local_8._0_1_ = 6;
    if (0xf < local_130) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_64 = local_64 + 1;
  } while( true );
}



// --- FUN_009b17e0 @ 009b17e0 (335 bytes) ---

void __thiscall FUN_009b17e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_48 [28];
  undefined1 local_2c [4];
  undefined4 ***local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a5ae;
  local_10 = ExceptionList;
  if ((param_2 != 0) && (*(int *)(param_2 + 4) == 8)) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(*(int *)(param_1 + 0xa4) + 0x3c) + 0x4c))();
    iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 4),0,&CContainerWnd::RTTI_Type_Descriptor,
                             &CTipWindow::RTTI_Type_Descriptor,0);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(iVar1 + 0x3c) + 0x4c))();
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined4 *)(param_2 + 0x48));
      if (iVar1 != 0) {
        uVar2 = 0xffffff;
        switch(*(undefined4 *)(iVar1 + 0x50)) {
        case 2:
          uVar2 = 0x1ce16f;
          break;
        case 3:
          uVar2 = 0xe6f405;
          break;
        case 5:
          uVar2 = 0xe1ea;
          break;
        case 6:
          uVar2 = 0xec14fc;
          break;
        case 7:
          uVar2 = 0xff;
        }
        FUN_006829f0(local_2c,iVar1 + 0x20,&DAT_00c53934);
        local_8 = 0;
        if (local_14 < 0x10) {
          local_28[0] = local_28;
        }
        FUN_00409840(local_28[0]);
        local_8._0_1_ = 1;
        FUN_009d5af0(1,local_48,uVar2);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006703d0();
        FUN_009af6a0(local_48,iVar1,1);
        FUN_006703d0();
        FUN_009b36a0();
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009b1950 @ 009b1950 (497 bytes) ---

void __thiscall FUN_009b1950(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *_Str;
  long lVar4;
  bool bVar5;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a5c8;
  local_10 = ExceptionList;
  if ((param_2 != 0) && (*(int *)(param_2 + 4) == 4)) {
    local_18 = *(int *)(param_2 + 0x40);
    bVar5 = local_18 < 0;
    iVar1 = local_18;
    if (bVar5) {
      iVar1 = -local_18;
    }
    ExceptionList = &local_10;
    local_14 = param_1;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar1);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xa4) + 0x3c) + 0x4c))();
      iVar2 = iVar1 + 0x148;
      if (!bVar5) {
        iVar2 = iVar1 + 0x44;
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      FUN_004095b0(iVar2,0,0xffffffff);
      local_8 = 0;
      iVar2 = FUN_00604210();
      if (*(char *)(iVar2 + 0x159d) != '\0') {
        uVar3 = FUN_004fea80("[ID:%d]",local_18);
        FUN_005efb80(uVar3);
      }
      FUN_009d5af0(1,local_34,0xffffff);
      FUN_009a38c0(local_50,iVar1,bVar5,1);
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      if (((*(short *)(param_2 + 0x44) != 0) &&
          (iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(short *)(param_2 + 0x44)), iVar1 != 0)) &&
         (*(int *)(iVar1 + 0xa4) == 0x2c)) {
        FUN_009b0630(iVar1);
      }
      if (*(int *)(param_2 + 0x5c) != 0) {
        FUN_009d5af0(1,param_2 + 0x48,0xffffff);
        FUN_005fa380();
      }
      if (*(int *)(param_2 + 0x38) != 0) {
        FUN_00409840(&DAT_00c4f132);
        local_8 = CONCAT31(local_8._1_3_,1);
        uVar3 = 0xffffff;
        if (*(uint *)(param_2 + 0x3c) < 0x10) {
          _Str = (char *)(param_2 + 0x28);
        }
        else {
          _Str = *(char **)(param_2 + 0x28);
        }
        lVar4 = _atol(_Str);
        if (lVar4 == 0) {
          FUN_004095b0(param_2 + 0x24,0,0xffffffff);
          uVar3 = 0xff;
        }
        FUN_009d5af0(1,local_50,uVar3);
        FUN_005fa380();
        local_8 = local_8 & 0xffffff00;
        FUN_006703d0();
      }
      FUN_009b36a0();
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009b1b50 @ 009b1b50 (3038 bytes) ---

void FUN_009b1b50(int param_1,char param_2)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 ****ppppuVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  undefined1 local_108 [4];
  int local_104;
  int local_100;
  undefined1 local_f8 [4];
  undefined4 local_f4;
  uint local_e0;
  undefined1 local_dc [4];
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined1 local_cc [4];
  uint local_c8;
  undefined4 local_b8;
  uint local_b4;
  int local_b0;
  undefined1 local_ac [4];
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  uint *local_98;
  uint *local_94;
  undefined4 local_90;
  undefined1 local_8c [4];
  uint local_88;
  undefined1 local_80 [4];
  uint *local_7c;
  uint *local_78;
  uint local_74;
  undefined1 local_70 [4];
  undefined4 ***local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined1 *local_54;
  undefined1 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  uint local_44;
  undefined1 local_3c [4];
  uint *local_38;
  uint *local_34;
  uint local_30;
  uint local_2c;
  int *local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a68b;
  local_10 = ExceptionList;
  local_28 = (int *)0x0;
  ExceptionList = &local_10;
  local_b0 = FUN_00604210();
  local_24 = *(uint *)(local_b0 + 0x208);
  local_18 = 0;
  iVar5 = FUN_00670820(local_ac);
  if (*(int *)(iVar5 + 4) == 0) {
    local_2c = 0;
  }
  else {
    local_2c = *(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2 & 0xffff;
  }
  if (local_a8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_a8);
  }
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  if (0 < (short)local_2c) {
    iVar5 = FUN_00670820(local_dc);
    iVar11 = (int)(short)local_2c;
    local_28 = (int *)0x1;
    if ((*(int *)(iVar5 + 4) == 0) ||
       ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= iVar11 - 1U)) {
      FUN_004dd294();
    }
    if (((*(int *)(*(int *)(iVar5 + 4) + (iVar11 - 1U) * 4) != 0) &&
        (*(int *)(param_1 + 0xa4) != 0x1a)) && (local_11 = '\x01', *(int *)(param_1 + 0xa4) != 0x2d)
       ) goto LAB_009b1c3b;
  }
  local_11 = '\0';
LAB_009b1c3b:
  if ((((uint)local_28 & 1) != 0) && (local_d8 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_d8);
  }
  if (local_11 != '\0') {
    local_28 = DAT_00d7c4e4;
    iVar5 = FUN_00670820(local_dc);
    iVar11 = (int)(short)local_2c;
    local_8 = 0;
    if ((*(int *)(iVar5 + 4) == 0) ||
       ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= iVar11 - 1U)) {
      FUN_004dd294();
    }
    local_4c = (**(code **)(*local_28 + 0x2c))
                         (*(undefined4 *)(*(int *)(iVar5 + 4) + (iVar11 - 1U) * 4));
    local_8 = 0xffffffff;
    if (local_d8 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_d8);
    }
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0;
    if (local_4c != 0) {
      local_28 = (int *)(local_4c + 0xd4);
      param_1._0_2_ = 0;
      FUN_00760a80(local_ac);
      local_8 = 1;
      FUN_009b3c70(local_108);
      local_58 = 0xf;
      local_5c = 0;
      local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
      local_54 = (undefined1 *)0x0;
      local_50 = 0;
      local_98 = (uint *)0x0;
      local_94 = (uint *)0x0;
      local_90 = 0;
      local_8 = CONCAT31(local_8._1_3_,4);
      local_2c = 0;
      iVar5 = FUN_0087cb90();
      if (iVar5 != 0) {
        local_1c = 0;
        param_1._0_2_ = 0;
        do {
          piVar2 = local_28;
          uVar10 = 0;
          if ((*(int *)((int)local_28 + 4) == 0) ||
             ((uint)(*(int *)((int)local_28 + 8) - *(int *)((int)local_28 + 4) >> 4) <= local_2c)) {
            FUN_004dd294();
          }
          iVar11 = *(int *)((int)piVar2 + 4) + local_1c;
          local_30 = 0xf;
          local_34 = (uint *)0x0;
          local_44 = local_44 & 0xffffff00;
          local_8 = CONCAT31(local_8._1_3_,5);
          iVar5 = FUN_009d2a70();
          if (iVar5 != 0) {
            do {
              piVar2 = DAT_00d7c4e4;
              if ((*(int *)(iVar11 + 4) == 0) ||
                 ((uint)(*(int *)(iVar11 + 8) - *(int *)(iVar11 + 4) >> 2) <= uVar10)) {
                FUN_004dd294();
              }
              iVar5 = (**(code **)(*piVar2 + 0x18))
                                (*(undefined4 *)(*(int *)(iVar11 + 4) + uVar10 * 4));
              if (iVar5 != 0) {
                uVar6 = FUN_006829f0(local_8c,iVar5 + 0x88,&DAT_00c56e9c);
                local_8._0_1_ = 6;
                FUN_00404100(uVar6,0,0xffffffff);
                local_8 = CONCAT31(local_8._1_3_,5);
                if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_88);
                }
                if (local_24 != 0) {
                  if ((*(int *)(iVar11 + 4) == 0) ||
                     ((uint)(*(int *)(iVar11 + 8) - *(int *)(iVar11 + 4) >> 2) <= uVar10)) {
                    FUN_004dd294();
                  }
                  cVar3 = FUN_00692180(*(undefined4 *)(*(int *)(iVar11 + 4) + uVar10 * 4));
                  if (cVar3 != '\0') {
                    FUN_004095b0(iVar5 + 0x88,0,0xffffffff);
                    param_1._0_2_ = (short)param_1 + 1;
                    local_54 = (undefined1 *)0xfcf4af;
                    FUN_005fa380();
                    break;
                  }
                }
              }
              uVar10 = uVar10 + 1;
              uVar7 = FUN_009d2a70();
            } while (uVar10 < uVar7);
            if (local_34 != (uint *)0x0) {
              FUN_00409310((int)local_34 + -1,0xffffffff);
              FUN_004095b0(local_48,0,0xffffffff);
              local_54 = &LAB_00898eaa;
            }
          }
          local_50 = 1;
          FUN_007615a0(local_70);
          local_18 = local_18 + 1;
          local_8 = CONCAT31(local_8._1_3_,4);
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44);
          }
          local_1c = local_1c + 0x10;
          uVar7 = local_2c + 1;
          local_2c = uVar7;
          uVar10 = FUN_0087cb90();
        } while (uVar7 < uVar10);
      }
      local_b4 = 0xf;
      local_b8 = 0;
      local_c8 = local_c8 & 0xffffff00;
      FUN_004095b0(local_4c + 4,0,0xffffffff);
      local_8._0_1_ = 7;
      uVar6 = FUN_006829f0(local_f8,local_cc,&DAT_00cafacc);
      local_8._0_1_ = 8;
      uVar8 = FUN_004fea80(&DAT_00c9746c,(int)(short)param_1);
      uVar6 = FUN_006829f0(local_8c,uVar6,uVar8);
      local_8._0_1_ = 9;
      uVar6 = FUN_006829f0(local_48,uVar6,&DAT_00c5f69c);
      local_8._0_1_ = 10;
      FUN_004095b0(uVar6,0,0xffffffff);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      local_30 = 0xf;
      local_34 = (uint *)0x0;
      local_44 = local_44 & 0xffffff00;
      if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_88);
      }
      local_74 = 0xf;
      local_78 = (uint *)0x0;
      local_88 = local_88 & 0xffffff00;
      local_8._0_1_ = 7;
      if (0xf < local_e0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_f4);
      }
      uVar6 = FUN_004fea80(&DAT_00c9746c,(int)(short)local_18);
      uVar6 = FUN_006829f0(local_f8,local_cc,uVar6);
      local_8._0_1_ = 0xb;
      uVar6 = FUN_006829f0(local_48,uVar6,&DAT_00c75fa0);
      local_8._0_1_ = 0xc;
      FUN_004095b0(uVar6,0,0xffffffff);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      local_30 = 0xf;
      local_34 = (uint *)0x0;
      local_44 = local_44 & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,7);
      if (0xf < local_e0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_f4);
      }
      FUN_004095b0(local_cc,0,0xffffffff);
      local_54 = (undefined1 *)0xfcf4af;
      local_50 = 1;
      FUN_009d5aa0(1,local_70);
      if ((param_2 != '\0') ||
         (iVar5 = FUN_0060aa80(), puVar12 = local_98, (*(byte *)(iVar5 + 0xd5) & 1) != 0)) {
        iVar5 = 0;
        for (uVar10 = 0;
            (puVar12 = local_98, local_98 != (uint *)0x0 &&
            (uVar10 < (uint)(((int)local_94 - (int)local_98) / 0x24))); uVar10 = uVar10 + 1) {
          FUN_009d5aa0(1,(int)local_98 + iVar5);
          iVar5 = iVar5 + 0x24;
        }
        uVar10 = 0;
        local_24 = 0;
        local_4c = FUN_009d2a70();
        iVar5 = local_a8;
        if (local_4c != 0) {
          do {
            if ((iVar5 == 0) || ((uint)(local_a4 - iVar5 >> 2) <= uVar10)) {
              FUN_004dd294();
            }
            iVar11 = *(int *)(iVar5 + uVar10 * 4);
            if (0 < iVar11) {
              iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar11);
              if (iVar5 != 0) {
                uVar6 = FUN_009a7520(local_f8,0,iVar5,0,1,0);
                local_8 = CONCAT31(local_8._1_3_,0xd);
                FUN_004095b0(uVar6,0,0xffffffff);
                if (0xf < local_e0) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_f4);
                }
              }
              local_50 = 1;
              local_38 = (uint *)0x0;
              local_34 = (uint *)0x0;
              local_30 = 0;
              local_54 = &LAB_00898eaa + (((short)param_1 + -2 < (int)uVar10) - 1 & 0x736605);
              local_8._0_1_ = 0xe;
              ppppuVar9 = (undefined4 ****)local_6c[0];
              if (local_58 < 0x10) {
                ppppuVar9 = local_6c;
              }
              FUN_004ff6b0(ppppuVar9,10,local_3c);
              local_1c = 0;
              local_18 = 0;
              while ((local_38 != (uint *)0x0 &&
                     (local_1c < (uint)(((int)local_34 - (int)local_38) / 0x1c)))) {
                FUN_004095b0((int)local_38 + local_18,0,0xffffffff);
                FUN_005ec360();
                cVar3 = FUN_005ec040(0x6ff0);
                if (cVar3 == '\0') {
                  FUN_009d5aa0(1,local_70);
                  local_1c = local_1c + 1;
                  local_18 = local_18 + 0x1c;
                }
                else {
                  local_7c = (uint *)0x0;
                  local_78 = (uint *)0x0;
                  local_74 = 0;
                  local_8 = CONCAT31(local_8._1_3_,0xf);
                  FUN_006d49b0(local_70,local_80,400,
                               *(undefined4 *)(*(int *)(local_20 + 0xa4) + 0x3c));
                  _param_2 = 0;
                  for (uVar10 = 0;
                      (local_7c != (uint *)0x0 &&
                      (uVar10 < (uint)(((int)local_78 - (int)local_7c) / 0x1c)));
                      uVar10 = uVar10 + 1) {
                    iVar5 = (int)local_7c + _param_2;
                    if (*(int *)(iVar5 + 0x14) == 0) {
                      FUN_004096a0(&DAT_00c538ac,1);
                    }
                    FUN_009d5af0(1,iVar5,local_54);
                    _param_2 = _param_2 + 0x1c;
                  }
                  local_8._0_1_ = 0xe;
                  if (local_7c != (uint *)0x0) {
                    if (local_7c != local_78) {
                      puVar12 = local_7c + 6;
                      do {
                        if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
                          FUN_004013b0(puVar12[-5]);
                        }
                        *puVar12 = 0xf;
                        puVar12[-1] = 0;
                        *(undefined1 *)(puVar12 + -5) = 0;
                        puVar13 = puVar12 + 1;
                        puVar12 = puVar12 + 7;
                      } while (puVar13 != local_78);
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(local_7c);
                  }
                  local_1c = local_1c + 1;
                  local_18 = local_18 + 0x1c;
                  local_7c = (uint *)0x0;
                  local_78 = (uint *)0x0;
                  local_74 = 0;
                }
              }
              local_8 = CONCAT31(local_8._1_3_,7);
              if (local_38 != (uint *)0x0) {
                if (local_38 != local_34) {
                  puVar12 = local_38 + 6;
                  do {
                    if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0(puVar12[-5]);
                    }
                    *puVar12 = 0xf;
                    puVar12[-1] = 0;
                    *(undefined1 *)(puVar12 + -5) = 0;
                    puVar13 = puVar12 + 1;
                    puVar12 = puVar12 + 7;
                  } while (puVar13 != local_34);
                }
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_38);
              }
              local_38 = (uint *)0x0;
              local_34 = (uint *)0x0;
              local_30 = 0;
              uVar10 = local_24;
              iVar5 = local_a8;
            }
            uVar10 = uVar10 + 1;
            puVar12 = local_98;
            local_24 = uVar10;
          } while (uVar10 < local_4c);
        }
        uVar10 = 0;
        local_24 = 0;
        local_4c = FUN_009d2a70();
        iVar5 = local_104;
        if (local_4c != 0) {
          do {
            if ((iVar5 == 0) || ((uint)(local_100 - iVar5 >> 2) <= uVar10)) {
              FUN_004dd294();
            }
            iVar11 = *(int *)(iVar5 + uVar10 * 4);
            if (0 < iVar11) {
              iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar11);
              if (iVar5 != 0) {
                uVar6 = FUN_009a7520(local_f8,0,iVar5,0,1,0);
                local_8 = CONCAT31(local_8._1_3_,0x10);
                FUN_004095b0(uVar6,0,0xffffffff);
                if (0xf < local_e0) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_f4);
                }
              }
              if ((int)uVar10 < *(int *)(local_b0 + 0xe0)) {
                sVar4 = FUN_0087cb90();
                local_54 = (undefined1 *)0xfcf4af;
                if ((short)param_1 < sVar4) goto LAB_009b2485;
              }
              else {
LAB_009b2485:
                local_54 = &LAB_00898eaa;
              }
              local_50 = 1;
              local_7c = (uint *)0x0;
              local_78 = (uint *)0x0;
              local_74 = 0;
              local_8._0_1_ = 0x11;
              ppppuVar9 = (undefined4 ****)local_6c[0];
              if (local_58 < 0x10) {
                ppppuVar9 = local_6c;
              }
              FUN_004ff6b0(ppppuVar9,10,local_80);
              local_1c = 0;
              local_18 = 0;
              while ((local_7c != (uint *)0x0 &&
                     (local_1c < (uint)(((int)local_78 - (int)local_7c) / 0x1c)))) {
                FUN_004095b0((int)local_7c + local_18,0,0xffffffff);
                FUN_005ec360();
                cVar3 = FUN_005ec040(0x6ff0);
                if (cVar3 == '\0') {
                  FUN_009d5aa0(1,local_70);
                  local_1c = local_1c + 1;
                  local_18 = local_18 + 0x1c;
                }
                else {
                  local_38 = (uint *)0x0;
                  local_34 = (uint *)0x0;
                  local_30 = 0;
                  local_8 = CONCAT31(local_8._1_3_,0x12);
                  FUN_006d49b0(local_70,local_3c,400,
                               *(undefined4 *)(*(int *)(local_20 + 0xa4) + 0x3c));
                  _param_2 = 0;
                  for (uVar10 = 0;
                      (local_38 != (uint *)0x0 &&
                      (uVar10 < (uint)(((int)local_34 - (int)local_38) / 0x1c)));
                      uVar10 = uVar10 + 1) {
                    iVar5 = (int)local_38 + _param_2;
                    if (*(int *)(iVar5 + 0x14) == 0) {
                      FUN_004096a0(&DAT_00c538ac,1);
                    }
                    FUN_009d5af0(1,iVar5,local_54);
                    _param_2 = _param_2 + 0x1c;
                  }
                  local_8._0_1_ = 0x11;
                  if (local_38 != (uint *)0x0) {
                    if (local_38 != local_34) {
                      puVar12 = local_38 + 6;
                      do {
                        if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
                          FUN_004013b0(puVar12[-5]);
                        }
                        *puVar12 = 0xf;
                        puVar12[-1] = 0;
                        *(undefined1 *)(puVar12 + -5) = 0;
                        puVar13 = puVar12 + 1;
                        puVar12 = puVar12 + 7;
                      } while (puVar13 != local_34);
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(local_38);
                  }
                  local_1c = local_1c + 1;
                  local_18 = local_18 + 0x1c;
                  local_38 = (uint *)0x0;
                  local_34 = (uint *)0x0;
                  local_30 = 0;
                }
              }
              local_8 = CONCAT31(local_8._1_3_,7);
              if (local_7c != (uint *)0x0) {
                if (local_7c != local_78) {
                  puVar12 = local_7c + 6;
                  do {
                    if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0(puVar12[-5]);
                    }
                    *puVar12 = 0xf;
                    puVar12[-1] = 0;
                    *(undefined1 *)(puVar12 + -5) = 0;
                    puVar13 = puVar12 + 1;
                    puVar12 = puVar12 + 7;
                  } while (puVar13 != local_78);
                }
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_7c);
              }
              local_7c = (uint *)0x0;
              local_78 = (uint *)0x0;
              local_74 = 0;
              uVar10 = local_24;
              iVar5 = local_104;
            }
            uVar10 = uVar10 + 1;
            puVar12 = local_98;
            local_24 = uVar10;
          } while (uVar10 < local_4c);
        }
      }
      if (0xf < local_b4) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_c8);
      }
      local_b4 = 0xf;
      local_b8 = 0;
      local_c8 = local_c8 & 0xffffff00;
      if (puVar12 != (uint *)0x0) {
        if (puVar12 != local_94) {
          puVar13 = puVar12 + 6;
          do {
            if (0xf < *puVar13) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(puVar13[-5]);
            }
            *puVar13 = 0xf;
            puVar13[-1] = 0;
            *(undefined1 *)(puVar13 + -5) = 0;
            puVar1 = puVar13 + 3;
            puVar12 = local_98;
            puVar13 = puVar13 + 9;
          } while (puVar1 != local_94);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar12);
      }
      local_98 = (uint *)0x0;
      local_94 = (uint *)0x0;
      local_90 = 0;
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c[0]);
      }
      local_58 = 0xf;
      local_5c = 0;
      local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
      if (local_104 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_104);
      }
      if (local_a8 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_a8);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009b2790 @ 009b2790 (2636 bytes) ---

void __thiscall FUN_009b2790(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *_Str;
  long lVar8;
  char *******pppppppcVar9;
  uint uVar10;
  undefined1 local_b0 [36];
  undefined1 local_8c [4];
  undefined1 local_88;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [28];
  uint *local_54;
  undefined1 local_50 [12];
  undefined1 local_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  char ******local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a746;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 4) != 2) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = param_1;
  (**(code **)(**(int **)(*(int *)(param_1 + 0xa4) + 0x3c) + 0x4c))();
  if (*(int *)(param_2 + 0x48) == 0) {
    uVar4 = *(undefined4 *)(param_2 + 0x40);
  }
  else {
    uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x48) + 0x5c);
  }
  puVar3 = (uint *)(**(code **)(*DAT_00d7c4e4 + 0x18))(uVar4);
  if (puVar3 == (uint *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (puVar3[0x29] == 0x1b) {
    ExceptionList = local_10;
    return;
  }
  if (puVar3[0x29] == 0x1c) {
    ExceptionList = local_10;
    return;
  }
  local_54 = puVar3;
  if ((char)param_3 != '\0') {
    uVar4 = FUN_005f96d0(0x3c8);
    FUN_00409840(uVar4);
    local_8 = 0;
    FUN_009d5af0(1,local_34,0xffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  FUN_009a7520(local_70,*(undefined4 *)(param_2 + 0x48),puVar3,1,*(undefined1 *)(param_2 + 0x52),0);
  FUN_006703d0();
  cVar1 = FUN_0099c120(puVar3[0x29]);
  if (((cVar1 != '\0') && (cVar1 = FUN_009a1810(param_2), cVar1 == '\0')) &&
     (iVar5 = FUN_0060aa80(), (*(byte *)(iVar5 + 0xd5) & 1) != 0)) {
    FUN_00409840(&DAT_00c538ac);
    local_8 = 1;
    FUN_009d5af0(1,local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
    uVar4 = FUN_005f96d0(0x4231);
    FUN_00409840(uVar4);
    local_8 = 2;
    FUN_009d5af0(1,local_34,0xfffcfc);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840(&DAT_00c538ac);
    local_8 = 3;
    FUN_009d5af0(1,local_34,0xffffff);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  iVar5 = *(int *)(param_2 + 0x48);
  if ((iVar5 != 0) &&
     ((cVar1 = FUN_0099c120(puVar3[0x29]), cVar1 == '\0' ||
      (iVar6 = FUN_0060aa80(), (*(byte *)(iVar6 + 0xd5) & 1) == 0)))) {
    if ((*(byte *)(iVar5 + 0x91) & 7) != 0) {
      FUN_009b4840(iVar5);
    }
    if ((puVar3[0x2c] == 0x20000) && (*(short *)(iVar5 + 0x9e) != 0)) {
      FUN_0099eb00(iVar5);
    }
  }
  FUN_00604210();
  if (puVar3[0x65] == 0) {
    if ((*(int *)(param_2 + 0x48) != 0) && (*(int *)(*(int *)(param_2 + 0x48) + 0x70) != 0)) {
      FUN_00605bf0();
      uVar7 = FUN_00621aa0();
      uVar10 = *(uint *)(*(int *)(param_2 + 0x48) + 0x70);
      iVar5 = 0;
      if (uVar7 < uVar10) {
        iVar5 = uVar10 - uVar7;
      }
      param_3 = 0xffffff;
      FUN_006cff30(iVar5,&param_3);
      uVar4 = FUN_006d2df0(local_70,iVar5);
      local_8 = 6;
      iVar5 = param_3;
      goto LAB_009b2a95;
    }
  }
  else {
    if ((*(int *)(param_2 + 0x48) == 0) || (*(int *)(*(int *)(param_2 + 0x48) + 0x70) == 0)) {
      uVar4 = FUN_006d3010(local_70,puVar3[0x65]);
      local_8 = 5;
      iVar5 = 0xffffff;
    }
    else {
      FUN_00605bf0();
      uVar7 = FUN_00621aa0();
      uVar10 = *(uint *)(*(int *)(param_2 + 0x48) + 0x70);
      iVar5 = 0;
      if (uVar7 < uVar10) {
        iVar5 = uVar10 - uVar7;
      }
      param_3 = 0xffffff;
      FUN_006cff30(iVar5,&param_3);
      uVar4 = FUN_006d2df0(local_70,iVar5);
      local_8 = 4;
      iVar5 = param_3;
    }
LAB_009b2a95:
    FUN_009d5af0(1,uVar4,iVar5);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  FUN_009b1b50(puVar3,0);
  if ((*(char *)(param_2 + 0x4c) != '\0') && (*(int *)(param_2 + 0x48) != 0)) {
    uVar4 = FUN_005f96d0(0x1e7);
    FUN_00409840(uVar4);
    local_8 = 7;
    if ((puVar3[0x68] == 1) && ((*puVar3 < 0x9c41 || (50000 < *puVar3)))) {
      uVar10 = 0;
      param_3 = 0;
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(*(int *)(param_2 + 0x48) + 0x96));
      if (iVar5 != 0) {
        param_3 = *(int *)(iVar5 + 200);
        uVar10 = (uint)*(ushort *)(iVar5 + 0xc6);
      }
      local_18 = puVar3[0x69];
      (**(code **)(*DAT_00d7c4e4 + 100))(0x67);
      if (*(ushort *)((int)puVar3 + 0x19e) < 2) {
        if ((ushort)puVar3[0x67] != 0) {
          param_3 = (ushort)puVar3[0x67] + uVar10;
        }
      }
      else {
        param_3 = (int)*(short *)(*(int *)(param_2 + 0x48) + 0x6c);
      }
      iVar5 = FUN_004dcc30();
      uVar4 = FUN_006934a0(local_70,iVar5);
      local_8._0_1_ = 8;
      FUN_00404100(uVar4,0,0xffffffff);
      local_8._0_1_ = 7;
      FUN_006703d0();
      if (0 < iVar5) {
        uVar4 = FUN_009b3930(local_34,0xffffff,1);
        local_8 = CONCAT31(local_8._1_3_,9);
        FUN_009d5aa0(1,uVar4);
        FUN_006703d0();
      }
    }
    else {
      uVar4 = FUN_005f96d0(0x2418);
      FUN_005000d0(uVar4);
    }
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  if ((*(char *)(param_2 + 0x4d) != '\0') && (*(int *)(param_2 + 0x48) != 0)) {
    FUN_00409840(&DAT_00c4f132);
    local_8 = 10;
    FUN_009b3930(local_70,0xffffff,1);
    local_8._0_1_ = 0xc;
    FUN_006703d0();
    if ((puVar3[0x2b] & 0x20) == 0) {
      uVar10 = puVar3[0x29];
      if ((((((int)uVar10 < 1) || (0x11 < (int)uVar10)) &&
           (((int)uVar10 < 0x36 || (0x38 < (int)uVar10)))) &&
          (((int)uVar10 < 0x3b || (0x3c < (int)uVar10)))) &&
         ((puVar3[0x73] != 0x2f || ((short)puVar3[0x67] == 0)))) {
        uVar4 = 0x1ea;
      }
      else {
        if (*(short *)(*(int *)(param_2 + 0x48) + 0x6c) <
            *(short *)(*(int *)(param_2 + 0x48) + 0x6e)) {
          uVar4 = FUN_005f96d0(0x1eb);
          FUN_00409840(uVar4);
          local_8._0_1_ = 0xd;
          uVar4 = FUN_00690c10(*(undefined4 *)(param_2 + 0x48));
          FUN_006934a0(local_34,uVar4);
          local_8._0_1_ = 0xe;
          pppppppcVar9 = (char *******)local_30[0];
          if (local_1c < 0x10) {
            pppppppcVar9 = local_30;
          }
          iVar5 = FUN_006c3f30();
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            iVar5 = iVar5 + 4;
          }
          else {
            iVar5 = *(int *)(iVar5 + 4);
          }
          FUN_004ff500(local_50,"%s,%s",iVar5,pppppppcVar9);
          FUN_004095b0(local_50,0,0xffffffff);
          FUN_006703d0();
          local_8._0_1_ = 0xc;
          FUN_006703d0();
          goto LAB_009b2dba;
        }
        uVar4 = 0x1e9;
      }
      uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar4);
      FUN_004095b0(uVar4,0,0xffffffff);
    }
    else {
      uVar4 = FUN_005f96d0(0x1ea);
      FUN_005000d0(uVar4);
    }
LAB_009b2dba:
    FUN_009d5aa0(1,local_b0);
    local_8 = 0xffffffff;
    FUN_006703d0();
  }
  if (*(char *)(param_2 + 0x4f) != '\0') {
    cVar1 = FUN_00617a50(param_2 + 0x24,&DAT_00c4f132);
    if (cVar1 != '\0') {
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      local_8 = 0xf;
      if (*(uint *)(param_2 + 0x3c) < 0x10) {
        iVar5 = param_2 + 0x28;
      }
      else {
        iVar5 = *(int *)(param_2 + 0x28);
      }
      FUN_004ff6b0(iVar5,10,local_44);
      uVar10 = 0;
      iVar5 = FUN_00916b70();
      if (iVar5 != 0) {
        do {
          FUN_004fb4e0(uVar10);
          if ((local_54[0x29] == 0x15) && (*(char *)(param_2 + 0x4e) != '\0')) {
            if (*(uint *)(param_2 + 0x3c) < 0x10) {
              _Str = (char *)(param_2 + 0x28);
            }
            else {
              _Str = *(char **)(param_2 + 0x28);
            }
            lVar8 = _atol(_Str);
            uVar4 = FUN_006d2df0(local_70,lVar8);
            local_8._0_1_ = 0x10;
            FUN_00500040(uVar4);
            local_8 = CONCAT31(local_8._1_3_,0xf);
            FUN_006703d0();
            param_3 = 0xffffff;
            FUN_006cff30(lVar8,&param_3);
            iVar5 = param_2 + 0x24;
            iVar6 = param_3;
          }
          else {
            iVar6 = 0xffffff;
            iVar5 = FUN_004fb4e0(uVar10);
          }
          FUN_009d5af0(1,iVar5,iVar6);
          uVar10 = uVar10 + 1;
          uVar7 = FUN_00916b70();
        } while (uVar10 < uVar7);
      }
      FUN_004fdc20();
      goto LAB_009b3084;
    }
  }
  if ((*(char *)(param_2 + 0x50) != '\0') && (*(int *)(param_2 + 0x38) != 0)) {
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_8 = 0x11;
    if (*(uint *)(param_2 + 0x3c) < 0x10) {
      iVar5 = param_2 + 0x28;
    }
    else {
      iVar5 = *(int *)(param_2 + 0x28);
    }
    FUN_004ff6b0(iVar5,10,local_44);
    param_3 = 0xffffff;
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (char ******)((uint)local_30[0] & 0xffffff00);
    local_8 = CONCAT31(local_8._1_3_,0x12);
    local_18 = 0;
    iVar5 = FUN_00916b70();
    if (iVar5 != 0) {
      uVar10 = 0;
      do {
        iVar5 = FUN_004fb4e0(uVar10);
        if (*(int *)(iVar5 + 0x14) == 0) {
          FUN_005000d0(&DAT_00c538ac);
        }
        iVar6 = FUN_00535f10(0,1,&DAT_00c99014,1);
        if (iVar6 == 0) {
          uVar10 = FUN_0070b5e0(&DAT_00c99014,1);
          uVar10 = uVar10 & 0xffff;
          if (uVar10 != 0xffffffff) {
            uVar4 = FUN_006030b0(local_70,1,uVar10 - 1);
            local_8._0_1_ = 0x13;
            FUN_004095b0(uVar4,0,0xffffffff);
            local_8._0_1_ = 0x12;
            FUN_006703d0();
            uVar4 = FUN_006030b0(local_70,uVar10 + 1,*(int *)(iVar5 + 0x14) - uVar10);
            local_8._0_1_ = 0x14;
            FUN_00500040(uVar4);
            local_8 = CONCAT31(local_8._1_3_,0x12);
            FUN_006703d0();
            pppppppcVar9 = (char *******)local_30[0];
            if (local_1c < 0x10) {
              pppppppcVar9 = local_30;
            }
            iVar6 = *DAT_00d7c4e4;
            lVar8 = _atol((char *)pppppppcVar9);
            iVar6 = (**(code **)(iVar6 + 0x6c))(lVar8);
            if (iVar6 != 0) {
              param_3 = *(int *)(iVar6 + 4);
            }
            goto LAB_009b3040;
          }
        }
        else {
LAB_009b3040:
          FUN_009d5af0(1,iVar5,param_3);
          param_3 = 0xffffff;
        }
        uVar10 = local_18 + 1;
        local_18 = uVar10;
        uVar7 = FUN_00916b70();
      } while (uVar10 < uVar7);
    }
    FUN_006703d0();
    FUN_004fdc20();
  }
LAB_009b3084:
  local_74 = 0xf;
  local_78 = 0;
  local_88 = 0;
  local_8 = 0x15;
  if (*(int *)(param_2 + 0x48) != 0) {
    bVar2 = *(byte *)(*(int *)(param_2 + 0x48) + 0x91) >> 5 & 3;
    if (bVar2 == 1) {
      uVar4 = FUN_005f96d0(0x27d3);
      FUN_005000d0(uVar4);
      FUN_009d5af0(1,local_8c,0xc148c1);
    }
    else if (bVar2 == 2) {
      FUN_00605bf0();
      iVar5 = FUN_00621aa0();
      uVar10 = (uint)(*(int *)(*(int *)(param_2 + 0x48) + 0xa8) - iVar5) / 0x15180;
      if (uVar10 == 0) {
        uVar10 = 1;
      }
      uVar4 = FUN_005f96d0(0x27d4);
      FUN_005000d0(uVar4);
      FUN_004ff500(local_8c,&DAT_00c48228,uVar10);
      FUN_009d5af0(1,local_8c,0xc148c1);
    }
  }
  cVar1 = FUN_0099c120(local_54[0x29]);
  if (cVar1 != '\0') {
    FUN_0099e1f0();
  }
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined1 *)(param_2 + 0x4c) = 0;
  *(undefined1 *)(param_2 + 0x4d) = 0;
  *(undefined1 *)(param_2 + 0x4e) = 0;
  *(undefined1 *)(param_2 + 0x4f) = 0;
  *(undefined1 *)(param_2 + 0x50) = 0;
  *(undefined1 *)(param_2 + 0x51) = 0;
  *(undefined1 *)(param_2 + 0x52) = 1;
  FUN_009b36a0();
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_009b31e0 @ 009b31e0 (315 bytes) ---

undefined4 __thiscall FUN_009b31e0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x29];
  param_1[0x29] = param_3;
  switch(*(int *)(param_2 + 4) + -1) {
  case 0:
    (**(code **)(*param_1 + 0xa4))(param_2);
    param_1[0x29] = iVar1;
    return 1;
  case 1:
    break;
  case 2:
    FUN_009a74a0(param_2);
    param_1[0x29] = iVar1;
    return 1;
  case 3:
    FUN_009b1950(param_2);
    param_1[0x29] = iVar1;
    return 1;
  case 4:
    FUN_0099c290(param_2);
    param_1[0x29] = iVar1;
    return 1;
  case 6:
    FUN_009a1cf0(param_2);
    param_1[0x29] = iVar1;
    return 1;
  case 7:
    FUN_009b17e0(param_2);
  default:
    param_1[0x29] = iVar1;
    return 1;
  }
  if (*(int **)(param_2 + 0x48) == (int *)0x0) {
    if ((*(int *)(param_2 + 0x40) != param_1[0x2e]) || (param_1[0x2e] == 0)) {
      iVar2 = FUN_0060aa80();
      *(byte *)(iVar2 + 0xd5) = *(byte *)(iVar2 + 0xd5) & 0xfe;
      param_1[0x2e] = *(int *)(param_2 + 0x40);
    }
  }
  else if ((**(int **)(param_2 + 0x48) != param_1[0x2e]) || (param_1[0x2e] == 0)) {
    iVar2 = FUN_0060aa80();
    *(byte *)(iVar2 + 0xd5) = *(byte *)(iVar2 + 0xd5) & 0xfe;
    param_1[0x2e] = **(int **)(param_2 + 0x48);
    FUN_009b2790(param_2,0);
    param_1[0x29] = iVar1;
    return 1;
  }
  FUN_009b2790(param_2,0);
  param_1[0x29] = iVar1;
  return 1;
}



// --- FUN_009b3340 @ 009b3340 (37 bytes) ---

undefined4 __thiscall FUN_009b3340(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  uint uStack_48;
  uint uStack_40;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_19;
  int iStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c1a758;
  pvStack_10 = ExceptionList;
  if ((DAT_00d779dc != 0) && (*(int *)(DAT_00d779dc + 0x10) == 5)) {
    return 0;
  }
  if ((0 < *(int *)(param_2 + 0x40)) || (*(int *)(param_2 + 0x48) != 0)) {
    ExceptionList = &pvStack_10;
    iVar1 = FUN_00604210();
    iStack_14 = *(int *)(iVar1 + 0x208);
    if (iStack_14 != 0) {
      if (*(int *)(param_2 + 0x48) == 0) {
        uVar2 = *(undefined4 *)(param_2 + 0x40);
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x48) + 0x5c);
      }
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar2);
      if (iVar1 != 0) {
        iVar1 = FUN_0099c190(*(undefined4 *)(iVar1 + 0xa4));
        if (iVar1 != 0) {
          iStack_20 = FUN_00694850(0,iVar1);
          if ((iStack_20 != 0) && (*(int *)(iStack_20 + 0x5c) != 0)) {
            FUN_0070b850();
            uStack_64 = *(undefined4 *)(param_2 + 4);
            uStack_8 = 0;
            uStack_1c = 0;
            uStack_1b = 0;
            uStack_19 = 0;
            *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xa8);
            FUN_009b2790(&ppuStack_68,1);
            (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
            *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 4);
            ppuStack_68 = SDETAIL_TIPS::vftable;
            if (0xf < uStack_2c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(uStack_40);
            }
            uStack_2c = 0xf;
            uStack_30 = 0;
            uStack_40 = uStack_40 & 0xffffff00;
            if (0xf < uStack_48) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(uStack_5c);
            }
            ExceptionList = pvStack_10;
            return 1;
          }
        }
      }
    }
  }
  ExceptionList = pvStack_10;
  return 0;
}



// --- FUN_009b3365 @ 009b3365 (336 bytes) ---

undefined4 __fastcall FUN_009b3365(int param_1)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  int unaff_EBX;
  int unaff_EBP;
  bool in_ZF;
  
  if ((!in_ZF) && (*(int *)(in_EAX + 0x10) == 5)) {
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return 0;
  }
  iVar4 = *(int *)(unaff_EBP + 8);
  if ((unaff_EBX < *(int *)(iVar4 + 0x40)) || (*(int *)(iVar4 + 0x48) != unaff_EBX)) {
    iVar2 = FUN_00604210();
    iVar2 = *(int *)(iVar2 + 0x208);
    *(int *)(unaff_EBP + -0x10) = iVar2;
    if (iVar2 != unaff_EBX) {
      if (*(int *)(iVar4 + 0x48) == unaff_EBX) {
        uVar3 = *(undefined4 *)(iVar4 + 0x40);
      }
      else {
        uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x48) + 0x5c);
      }
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar3);
      if (iVar4 != unaff_EBX) {
        iVar4 = FUN_0099c190(*(undefined4 *)(iVar4 + 0xa4));
        if (iVar4 != unaff_EBX) {
          iVar4 = FUN_00694850(unaff_EBX,iVar4);
          if ((iVar4 != unaff_EBX) && (*(int *)(iVar4 + 0x5c) != unaff_EBX)) {
            FUN_0070b850();
            uVar3 = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 4);
            uVar1 = *(undefined4 *)(param_1 + 0xa8);
            *(int *)(unaff_EBP + -4) = unaff_EBX;
            *(int *)(unaff_EBP + -0x1c) = iVar4;
            *(undefined4 *)(unaff_EBP + -0x60) = uVar3;
            uVar5 = (undefined1)unaff_EBX;
            *(undefined1 *)(unaff_EBP + -0x18) = uVar5;
            *(undefined1 *)(unaff_EBP + -0x17) = uVar5;
            *(undefined1 *)(unaff_EBP + -0x15) = uVar5;
            *(undefined4 *)(param_1 + 0xa4) = uVar1;
            FUN_009b2790(unaff_EBP + -100,1);
            (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
            *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 4);
            *(undefined ***)(unaff_EBP + -100) = SDETAIL_TIPS::vftable;
            if (0xf < *(uint *)(unaff_EBP + -0x28)) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x3c));
            }
            *(undefined4 *)(unaff_EBP + -0x28) = 0xf;
            *(int *)(unaff_EBP + -0x2c) = unaff_EBX;
            *(undefined1 *)(unaff_EBP + -0x3c) = uVar5;
            if (0xf < *(uint *)(unaff_EBP + -0x44)) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x58));
            }
            ExceptionList = *(void **)(unaff_EBP + -0xc);
            return 1;
          }
        }
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return 0;
}



// --- FUN_009b34c0 @ 009b34c0 (398 bytes) ---

void __thiscall FUN_009b34c0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int **ppiVar3;
  int *local_8;
  
  local_8 = param_1;
  (**(code **)(*(int *)param_1[0x29] + 0x38))(0);
  (**(code **)(*(int *)param_1[0x2a] + 0x38))(0);
  piVar1 = param_2;
  if (param_2[1] == 0) {
    return;
  }
  if (param_1[0x29] != 0) {
    switch(param_2[1]) {
    case 1:
      (**(code **)(*param_1 + 0xa4))(param_2);
      return;
    case 2:
      goto switchD_009b350d_caseD_2;
    case 3:
      FUN_009a74a0(param_2);
      return;
    case 4:
      FUN_009b1950(param_2);
      return;
    case 5:
      FUN_0099c290(param_2);
      return;
    case 6:
      FUN_0099c2f0(param_2);
      return;
    default:
      return;
    case 8:
      FUN_009b17e0(param_2);
      return;
    case 9:
      FUN_009a1f50(param_2);
      return;
    case 10:
      FUN_009a7390(param_2);
      return;
    case 0xb:
      FUN_0099f320(param_2);
      return;
    case 0xc:
      FUN_009a7440(param_2);
      return;
    }
  }
  return;
switchD_009b350d_caseD_2:
  if ((int *)param_2[0x12] == (int *)0x0) {
    if ((param_2[0x10] == param_1[0x2d]) && (param_1[0x2d] != 0)) goto LAB_009b35a4;
    iVar2 = FUN_0060aa80();
    *(byte *)(iVar2 + 0xd5) = *(byte *)(iVar2 + 0xd5) & 0xfe;
    param_1[0x2d] = piVar1[0x10];
    local_8 = (int *)0x19b;
    ppiVar3 = &local_8;
  }
  else {
    if ((*(int *)param_2[0x12] == param_1[0x2d]) && (param_1[0x2d] != 0)) goto LAB_009b35a4;
    iVar2 = FUN_0060aa80();
    *(byte *)(iVar2 + 0xd5) = *(byte *)(iVar2 + 0xd5) & 0xfe;
    param_1[0x2d] = *(int *)piVar1[0x12];
    param_2 = (int *)0x19b;
    ppiVar3 = &param_2;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(0x80,ppiVar3);
LAB_009b35a4:
  FUN_009b3340(piVar1);
  FUN_009b2790(piVar1,0);
  return;
}



// --- FUN_009b3680 @ 009b3680 (26 bytes) ---

void __thiscall FUN_009b3680(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  return;
}



// --- FUN_009b36a0 @ 009b36a0 (53 bytes) ---

void __fastcall FUN_009b36a0(int *param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1[0xf] + 8);
  local_8 = (*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10)) + 6;
  local_c = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + 0xc;
  (**(code **)(*param_1 + 0x14))(&local_c);
  return;
}



// --- FUN_009b36e0 @ 009b36e0 (46 bytes) ---

undefined4 * __thiscall FUN_009b36e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CGameTipDetail::vftable;
  DAT_00d77980 = 0;
  FUN_009d5780();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009b3720 @ 009b3720 (87 bytes) ---

void __thiscall FUN_009b3720(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  *param_2 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x11) == '\0') {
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



// --- FUN_009b3780 @ 009b3780 (43 bytes) ---

void FUN_009b3780(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  FUN_009cd3d0(param_1,param_2,param_3,2);
  return;
}



// --- FUN_009b37b0 @ 009b37b0 (56 bytes) ---

int * __thiscall FUN_009b37b0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  *param_2 = iVar1;
  param_2[1] = iVar2;
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*param_1 + 8) <= (uint)param_1[1]) {
    FUN_004dd294();
  }
  param_1[1] = param_1[1] + 4;
  return param_2;
}



// --- FUN_009b37f0 @ 009b37f0 (20 bytes) ---

void __thiscall FUN_009b37f0(int param_1,int *param_2)

{
  param_2[1] = **(int **)(param_1 + 4);
  *param_2 = param_1;
  return;
}



// --- FUN_009b3810 @ 009b3810 (18 bytes) ---

void __thiscall FUN_009b3810(int param_1,int *param_2)

{
  param_2[1] = *(int *)(param_1 + 4);
  *param_2 = param_1;
  return;
}



// --- FUN_009b3830 @ 009b3830 (29 bytes) ---

undefined4 * __thiscall FUN_009b3830(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  FUN_006293d0();
  return param_2;
}



// --- FUN_009b3850 @ 009b3850 (220 bytes) ---

undefined4 * __thiscall FUN_009b3850(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1973b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = *param_2;
  *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_2 + 1);
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004095b0(param_2 + 2,0,0xffffffff);
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_2 + 0xb);
  *(undefined2 *)((int)param_1 + 0x2e) = *(undefined2 *)((int)param_2 + 0x2e);
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_2 + 0xc);
  param_1[0x13] = 0xf;
  param_1[0x12] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  FUN_004095b0(param_2 + 0xd,0,0xffffffff);
  param_1[0x14] = param_2[0x14];
  *(undefined2 *)(param_1 + 0x15) = *(undefined2 *)(param_2 + 0x15);
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
  param_1[0x19] = param_2[0x19];
  *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_2 + 0x1a);
  *(undefined2 *)((int)param_1 + 0x6a) = *(undefined2 *)((int)param_2 + 0x6a);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009b3930 @ 009b3930 (52 bytes) ---

int __thiscall FUN_009b3930(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *(undefined1 *)(param_1 + 0x20) = param_4;
  return param_1;
}



// --- FUN_009b3970 @ 009b3970 (139 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009b39e0) */

int FUN_009b3970(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c333a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004095b0(param_2,0,0xffffffff);
  local_8 = 0;
  uVar1 = FUN_0065b4a0(1,param_3);
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(uVar1,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009b3a00 @ 009b3a00 (431 bytes) ---

void __thiscall
FUN_009b3a00(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x15555553 < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_008b6500(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x18);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x18) == '\0') {
        *(undefined1 *)(piVar2 + 6) = 1;
        *(undefined1 *)(iVar4 + 0x18) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x18) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006295b0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x18) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x18) = 0;
        FUN_00629650(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x18) == '\0') {
        *(undefined1 *)(piVar2 + 6) = 1;
        *(undefined1 *)(iVar4 + 0x18) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x18) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00629650(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x18) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x18) = 0;
        FUN_006295b0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x18);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x18) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_009b3bb0 @ 009b3bb0 (178 bytes) ---

void __thiscall FUN_009b3bb0(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar5 = *(undefined4 **)(param_1 + 4);
  bVar2 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar5[1] + 0x19) == '\0') {
    puVar3 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar3;
      bVar2 = *param_3 < *(short *)(puVar5 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar2);
      if (bVar2) {
        puVar3 = (undefined4 *)*puVar5;
      }
      else {
        puVar3 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar3 + 0x19) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_009b3c0a;
    }
    FUN_0092eb20();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_009b3c0a:
  piVar4 = (int *)FUN_009b3a00(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_009b3c70 @ 009b3c70 (35 bytes) ---

undefined4 __thiscall FUN_009b3c70(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 0x24);
  return param_2;
}



// --- FUN_009b3ca0 @ 009b3ca0 (64 bytes) ---

void __fastcall FUN_009b3ca0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00760570(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_009b3cf0 @ 009b3cf0 (39 bytes) ---

undefined4 * __thiscall FUN_009b3cf0(undefined4 *param_1,undefined4 param_2)

{
  FUN_009d6560(param_2);
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *param_1 = CTipWindow::vftable;
  return param_1;
}



// --- FUN_009b3d20 @ 009b3d20 (127 bytes) ---

void __fastcall FUN_009b3d20(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1a778;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CTipWindow::vftable;
  local_8 = 0;
  if ((undefined4 *)param_1[0x14] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x14])(1);
    param_1[0x14] = 0;
  }
  if ((undefined4 *)param_1[0x15] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x15])(1);
    param_1[0x15] = 0;
  }
  if ((undefined4 *)param_1[0x16] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x16])(1);
    param_1[0x16] = 0;
  }
  local_8 = 0xffffffff;
  FUN_009d6520();
  ExceptionList = local_10;
  return;
}



// --- FUN_009b3da0 @ 009b3da0 (100 bytes) ---

void __fastcall FUN_009b3da0(int param_1)

{
  FUN_009c0590();
  if ((*(byte *)(*(int **)(param_1 + 0x50) + 0x2b) & 1) == 0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 0x88))(DAT_00d6fcd8);
  }
  if ((*(byte *)(*(int **)(param_1 + 0x54) + 0x2b) & 1) == 0) {
    (**(code **)(**(int **)(param_1 + 0x54) + 0x88))(DAT_00d6fcd8);
  }
  if ((*(byte *)(*(int **)(param_1 + 0x58) + 0x2b) & 1) == 0) {
    (**(code **)(**(int **)(param_1 + 0x58) + 0x88))(DAT_00d6fcd8);
  }
  return;
}



// --- FUN_009b3e10 @ 009b3e10 (330 bytes) ---

void __thiscall FUN_009b3e10(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  
  FUN_009c0780(param_2);
  iVar2 = *(int *)(param_1 + 0x50);
  if ((*(byte *)(iVar2 + 0xac) & 1) == 0) {
    iVar1 = param_2[1];
    fVar3 = (float)DAT_00d71358;
    *(float *)(iVar2 + 0x54) = (float)*param_2 / (float)DAT_00d71354 + *(float *)(iVar2 + 0x54);
    *(float *)(iVar2 + 0x58) = (float)iVar1 / fVar3 + *(float *)(iVar2 + 0x58);
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x5c);
    FUN_0045b550(0,1);
  }
  iVar2 = *(int *)(param_1 + 0x54);
  if ((*(byte *)(iVar2 + 0xac) & 1) == 0) {
    iVar1 = param_2[1];
    fVar3 = (float)DAT_00d71358;
    *(float *)(iVar2 + 0x54) = (float)*param_2 / (float)DAT_00d71354 + *(float *)(iVar2 + 0x54);
    *(float *)(iVar2 + 0x58) = (float)iVar1 / fVar3 + *(float *)(iVar2 + 0x58);
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x5c);
    FUN_0045b550(0,1);
  }
  iVar2 = *(int *)(param_1 + 0x58);
  if ((*(byte *)(iVar2 + 0xac) & 1) == 0) {
    iVar1 = param_2[1];
    fVar3 = (float)DAT_00d71358;
    *(float *)(iVar2 + 0x54) = (float)*param_2 / (float)DAT_00d71354 + *(float *)(iVar2 + 0x54);
    *(float *)(iVar2 + 0x58) = (float)iVar1 / fVar3 + *(float *)(iVar2 + 0x58);
    *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x5c);
    FUN_0045b550(0,1);
  }
  return;
}



// --- FUN_009b3f60 @ 009b3f60 (73 bytes) ---

void __thiscall FUN_009b3f60(int param_1,undefined4 param_2)

{
  ushort *puVar1;
  
  FUN_009c06a0(param_2);
  if ((char)param_2 == '\0') {
    if (*(int *)(param_1 + 0x50) != 0) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0x50) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (*(int *)(param_1 + 0x54) != 0) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0x54) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (*(int *)(param_1 + 0x58) != 0) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0x58) + 0xac);
      *puVar1 = *puVar1 | 1;
    }
  }
  return;
}



// --- FUN_009b3fb0 @ 009b3fb0 (473 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_009b3fb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a7a6;
  local_10 = ExceptionList;
  local_1c = _DAT_00c8d774 / (float)DAT_00d71354;
  local_34 = 0;
  local_32 = 1;
  local_30 = 3;
  local_2e = 3;
  local_2c = 1;
  local_2a = 2;
  local_18 = (1.0 / (float)DAT_00d71358) * _DAT_00c8d774;
  local_20 = (1.0 / (float)DAT_00d71358) * _DAT_00c60330;
  local_14 = 0.0;
  ExceptionList = &local_10;
  local_24 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (local_24 == 0) {
    iVar2 = 0;
  }
  else {
    local_28 = FUN_004d95b0(0xc4);
    local_8._0_1_ = 1;
    if (local_28 == 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      iVar2 = FUN_0047d530(0);
    }
    else {
      uVar1 = FUN_0047cc50(0,1,1,1,1,4,1,2,1);
      local_8 = (uint)local_8._1_3_ << 8;
      iVar2 = FUN_0047d530(uVar1);
    }
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0x50) = iVar2;
  if (iVar2 != 0) {
    uVar3 = 0;
    do {
      FUN_0047c180(4,2,&local_34);
      FUN_0047c760(uVar3,0,local_14,local_1c,local_18);
      FUN_0047c900(uVar3,&DAT_00d383a4);
      local_14 = local_14 + local_20;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 6);
    iVar2 = FUN_0045b650(8);
    if (iVar2 != 0) {
      FUN_0045c070(iVar2);
    }
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x10));
    FUN_0045b550(0,1);
    FUN_0047beb0();
    FUN_0045b9f0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009b4190 @ 009b4190 (657 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_009b4190(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  DWORD DVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  DWORD DVar12;
  DWORD DVar13;
  undefined4 *puVar14;
  uint uVar15;
  int local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a7dc;
  local_10 = ExceptionList;
  fVar4 = _DAT_00c9e2ec / (float)DAT_00d71354;
  fVar5 = (1.0 / (float)DAT_00d71358) * _DAT_00c9e2ec;
  fVar6 = (1.0 / (float)DAT_00d71358) * _DAT_00c8e0b0;
  local_14 = 0.0;
  ExceptionList = &local_10;
  local_18 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (local_18 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = FUN_004d95b0(0xc4);
    local_8._0_1_ = 1;
    if (iVar9 == 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      iVar9 = FUN_0047d530(0);
    }
    else {
      uVar10 = FUN_0047cc50(0,1,1,1,1,4,1,2,1);
      local_8 = (uint)local_8._1_3_ << 8;
      iVar9 = FUN_0047d530(uVar10);
    }
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0x54) = iVar9;
  if (iVar9 != 0) {
    uVar15 = 0;
    do {
      FUN_0047c180(4,0,0);
      FUN_0047c760(uVar15,local_14,0,fVar4,fVar5);
      FUN_0047c900(uVar15,&DAT_00d383a4);
      local_14 = local_14 + fVar6;
      uVar15 = uVar15 + 1;
    } while (uVar15 < 5);
    iVar9 = FUN_0045b650(8);
    if (iVar9 != 0) {
      FUN_0060d7b0(iVar9);
    }
    FUN_009ecf20(0xd);
    local_18 = FUN_00455150("uiobj14.dds");
    local_8 = 2;
    iVar11 = FUN_009bbd10(&local_18,1);
    iVar9 = local_18;
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar3 = *(undefined2 *)(local_18 + -2);
      piVar1 = (int *)(local_18 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar8 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar8 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar8;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(iVar9,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if (((iVar11 != 0) && (**(int **)(iVar11 + 0x24) != 0)) &&
       (piVar1 = *(int **)(**(int **)(iVar11 + 0x24) + 8), piVar1 != (int *)0x0)) {
      for (puVar14 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar14 != (undefined4 *)0x0;
          puVar14 = (undefined4 *)puVar14[1]) {
        if (puVar14 == &DAT_00d6fb84) {
          bVar7 = 1;
          goto LAB_009b43b8;
        }
      }
      bVar7 = 0;
LAB_009b43b8:
      if ((-(uint)bVar7 & (uint)piVar1) != 0) {
        FUN_0045c070(iVar11);
      }
    }
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x10));
    FUN_0045b550(0,1);
    FUN_0047beb0();
    FUN_0045b9f0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009b4430 @ 009b4430 (657 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_009b4430(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  DWORD DVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  DWORD DVar12;
  DWORD DVar13;
  undefined4 *puVar14;
  uint uVar15;
  int local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a812;
  local_10 = ExceptionList;
  fVar4 = _DAT_00c9e2ec / (float)DAT_00d71354;
  fVar5 = (1.0 / (float)DAT_00d71358) * _DAT_00c9e2ec;
  fVar6 = (1.0 / (float)DAT_00d71358) * _DAT_00c8e0b0;
  local_14 = 0.0;
  ExceptionList = &local_10;
  local_18 = FUN_004d95b0(0xf0);
  local_8 = 0;
  if (local_18 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = FUN_004d95b0(0xc4);
    local_8._0_1_ = 1;
    if (iVar9 == 0) {
      local_8 = (uint)local_8._1_3_ << 8;
      iVar9 = FUN_0047d530(0);
    }
    else {
      uVar10 = FUN_0047cc50(0,1,1,1,1,4,1,2,1);
      local_8 = (uint)local_8._1_3_ << 8;
      iVar9 = FUN_0047d530(uVar10);
    }
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0x58) = iVar9;
  if (iVar9 != 0) {
    uVar15 = 0;
    do {
      FUN_0047c180(4,0,0);
      FUN_0047c760(uVar15,local_14,0,fVar4,fVar5);
      FUN_0047c900(uVar15,&DAT_00d383a4);
      local_14 = local_14 + fVar6;
      uVar15 = uVar15 + 1;
    } while (uVar15 < 5);
    iVar9 = FUN_0045b650(8);
    if (iVar9 != 0) {
      FUN_0060d7b0(iVar9);
    }
    FUN_009ecf20(0xd);
    local_18 = FUN_00455150("uiobj12.dds");
    local_8 = 2;
    iVar11 = FUN_009bbd10(&local_18,1);
    iVar9 = local_18;
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar3 = *(undefined2 *)(local_18 + -2);
      piVar1 = (int *)(local_18 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar8 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar8 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar8;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(iVar9,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if (((iVar11 != 0) && (**(int **)(iVar11 + 0x24) != 0)) &&
       (piVar1 = *(int **)(**(int **)(iVar11 + 0x24) + 8), piVar1 != (int *)0x0)) {
      for (puVar14 = (undefined4 *)(**(code **)(*piVar1 + 8))(); puVar14 != (undefined4 *)0x0;
          puVar14 = (undefined4 *)puVar14[1]) {
        if (puVar14 == &DAT_00d6fb84) {
          bVar7 = 1;
          goto LAB_009b4658;
        }
      }
      bVar7 = 0;
LAB_009b4658:
      if ((-(uint)bVar7 & (uint)piVar1) != 0) {
        FUN_0045c070(iVar11);
      }
    }
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x10));
    FUN_0045b550(0,1);
    FUN_0047beb0();
    FUN_0045b9f0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009b46d0 @ 009b46d0 (96 bytes) ---

void __fastcall FUN_009b46d0(int param_1)

{
  FUN_009c07e0();
  if (*(undefined4 **)(param_1 + 0x50) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x50))(1);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x54) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x54))(1);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  FUN_009b3fb0();
  FUN_009b4190();
  if (*(undefined4 **)(param_1 + 0x58) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x58))(1);
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  FUN_009b4430();
  return;
}



// --- FUN_009b4730 @ 009b4730 (272 bytes) ---

int * FUN_009b4730(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a832;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x10) + param_3;
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0xc) + param_2;
    *(undefined4 *)(iVar2 + 8) = 0x10001;
    FUN_004095b0(param_4,0,0xffffffff);
    *(undefined4 *)(iVar2 + 4) = 0xffffffff;
    piVar3 = (int *)FUN_00401370(0x5c);
    local_8 = 1;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_009d6560(param_1);
      *piVar3 = (int)CTipWindow::vftable;
      piVar3[0x14] = 0;
      piVar3[0x15] = 0;
      piVar3[0x16] = 0;
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      pcVar1 = *(code **)(*piVar3 + 0x38);
      piVar3[3] = 0;
      (*pcVar1)(1);
      FUN_009b3fb0();
      FUN_009b4190();
      FUN_009b4430();
      ExceptionList = local_10;
      return piVar3;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_009b4840 @ 009b4840 (733 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009b4840(int param_1,int param_2)

{
  ushort *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_84 [32];
  undefined4 ***local_64 [4];
  undefined4 local_54;
  uint local_50;
  undefined4 ***local_48 [4];
  undefined4 local_38;
  uint local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  uint local_1c;
  short *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a85c;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(*(int *)(param_1 + 0x50) + 0xac);
  ExceptionList = &local_10;
  *puVar1 = *puVar1 & 0xfffe;
  FUN_009cbd10(&local_24);
  local_24 = local_24 + -3;
  local_20 = local_20 + -2;
  iVar3 = *(int *)(param_1 + 0x50);
  local_30 = (float)local_24 / (float)DAT_00d71354;
  local_14 = 0;
  local_2c = (float)local_20 / (float)DAT_00d71358;
  *(float *)(iVar3 + 0x54) = local_30;
  *(float *)(iVar3 + 0x58) = local_2c;
  local_28 = 0;
  *(undefined4 *)(iVar3 + 0x5c) = 0;
  local_1c = *(byte *)(param_2 + 0x91) & 7;
  local_18 = (short *)(param_2 + 0x60);
  do {
    iVar3 = local_14;
    if (local_14 < (int)local_1c) {
      FUN_005ec360();
      cVar2 = FUN_005ec040(0x44d0);
      local_50 = 0xf;
      local_54 = 0;
      local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
      if (cVar2 == '\0') {
        FUN_004096a0(&DAT_00c53934,4);
        local_8 = 1;
        ppppuVar6 = (undefined4 ****)local_64[0];
        if (local_50 < 0x10) {
          ppppuVar6 = local_64;
        }
        FUN_009cd3d0(1,ppppuVar6,0xffffff,2);
      }
      else {
        FUN_004096a0(&DAT_00c53934,4);
        local_8 = 0;
        ppppuVar6 = (undefined4 ****)local_64[0];
        if (local_50 < 0x10) {
          ppppuVar6 = local_64;
        }
        FUN_009cd3d0(1,ppppuVar6,0xffffff,2);
      }
      if (0xf < local_50) {
        local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_64[0]);
      }
      local_8 = 0xffffffff;
      if (*local_18 == 0) {
        uVar8 = 0x3f800000;
        uVar5 = _DAT_00c8df54;
        uVar7 = _DAT_00c46f4c;
        goto LAB_009b49af;
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*local_18);
      if (iVar3 != 0) {
        FUN_0047ca90(local_14,0,_DAT_00c46f4c,_DAT_00c8df54,_DAT_00c468a4,0x3f800000);
        local_34 = 0xf;
        local_38 = 0;
        local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
        FUN_004095b0(iVar3 + 0x88,0,0xffffffff);
        local_8 = 2;
        if (((*(short *)(param_2 + 0xca) != -1) && (*(short *)(param_2 + 0xca) == local_14)) &&
           (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(param_2 + 0xcc)), iVar4 != 0
           )) {
          uVar5 = FUN_006e4370(local_84,iVar4 + 0x20,iVar3 + 0x88);
          local_8._0_1_ = 3;
          FUN_004095b0(uVar5,0,0xffffffff);
          local_8 = CONCAT31(local_8._1_3_,2);
          FUN_006703d0();
        }
        ppppuVar6 = (undefined4 ****)local_48[0];
        if (local_34 < 0x10) {
          ppppuVar6 = local_48;
        }
        FUN_009cd3d0(0,ppppuVar6,0xffffff,2);
        local_8 = 0xffffffff;
        if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_48[0]);
        }
        local_34 = 0xf;
        local_38 = 0;
        local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
      }
    }
    else {
      uVar8 = 0;
      uVar7 = 0;
      uVar5 = 0;
LAB_009b49af:
      FUN_0047ca90(iVar3,0,0,uVar5,uVar7,uVar8);
      local_14 = iVar3;
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 1;
    if (5 < local_14) {
      FUN_0045b550(0,1);
      ExceptionList = local_10;
      return;
    }
  } while( true );
}




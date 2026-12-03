// Address:   0x005f6100
// Name:      FUN_005f6100
// Size:      1882 bytes
// Signature: undefined FUN_005f6100()
// Callers:   0x005f7b60 (FUN_005f7b60), 0x00977aa0 (FUN_00977aa0), 0x00978600 (FUN_00978600)


/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_005f6100(void)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *******pppppppuVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  short *psVar11;
  undefined2 *puVar12;
  int iVar13;
  int in_ECX;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined1 local_304 [52];
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined1 local_299;
  undefined2 local_298;
  byte local_296;
  byte local_295;
  undefined1 local_294;
  byte local_10b;
  byte local_10a;
  undefined2 local_108;
  undefined1 local_bc [12];
  undefined1 local_b0 [16];
  int local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  int *local_8c;
  int local_88;
  int local_84;
  char *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int *local_74;
  undefined4 *******local_6c [4];
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  uint local_4c [2];
  undefined4 *******local_44 [4];
  undefined4 local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8013;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = in_ECX;
  FUN_005f3640(&local_54,local_4c);
  uVar1 = local_4c[0];
  uVar15 = local_54;
  *(uint *)(in_ECX + 0x3c) = local_4c[0] - local_54;
  FUN_005fd630();
  local_8 = 0;
  FUN_005fa520();
  local_14 = uVar15;
  if (uVar15 < uVar1) {
    local_2c = uVar15 * 0x28;
    while( true ) {
      iVar9 = *(int *)(*(int *)(local_1c + 0x1c) + 4);
      if ((iVar9 == 0) || ((uint)(*(int *)(*(int *)(local_1c + 0x1c) + 8) - iVar9 >> 2) <= local_14)
         ) break;
      uVar15 = (uint)(short)(((short)local_14 - (short)uVar15) + 1);
      local_28 = uVar15;
      pcVar4 = (char *)FUN_004fea80("Character0%d",uVar15);
      local_58 = 0xf;
      local_5c = 0;
      local_6c[0] = (undefined4 *******)((uint)local_6c[0] & 0xffffff00);
      pcVar14 = pcVar4;
      do {
        cVar3 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar3 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar14 - (int)(pcVar4 + 1));
      local_8._0_1_ = 1;
      pcVar4 = (char *)FUN_004fea80("Camera0%d",uVar15);
      local_30 = 0xf;
      local_34 = 0;
      local_44[0] = (undefined4 *******)((uint)local_44[0] & 0xffffff00);
      pcVar14 = pcVar4;
      do {
        cVar3 = *pcVar14;
        pcVar14 = pcVar14 + 1;
      } while (cVar3 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar14 - (int)(pcVar4 + 1));
      local_8 = CONCAT31(local_8._1_3_,2);
      pppppppuVar6 = local_6c[0];
      if (local_58 < 0x10) {
        pppppppuVar6 = local_6c;
      }
      piVar5 = (int *)FUN_005f9230(pppppppuVar6);
      if (piVar5 == (int *)0x0) {
        local_18 = 0;
      }
      else {
        for (puVar7 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[1]) {
          if (puVar7 == &DAT_00d6f9ac) {
            bVar2 = 1;
            goto LAB_005f6270;
          }
        }
        bVar2 = 0;
LAB_005f6270:
        local_18 = -(uint)bVar2 & (uint)piVar5;
      }
      pppppppuVar6 = local_44[0];
      if (local_30 < 0x10) {
        pppppppuVar6 = local_44;
      }
      piVar5 = (int *)FUN_005f9230(pppppppuVar6);
      if (piVar5 == (int *)0x0) {
        local_20 = 0;
      }
      else {
        for (puVar7 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[1]) {
          if (puVar7 == &DAT_00d6f9ac) {
            bVar2 = 1;
            goto LAB_005f62c4;
          }
        }
        bVar2 = 0;
LAB_005f62c4:
        local_20 = -(uint)bVar2 & (uint)piVar5;
      }
      iVar9 = *(int *)(local_1c + 0x1c);
      if ((*(int *)(iVar9 + 4) == 0) ||
         ((uint)(*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 2) <= local_14)) {
        FUN_004dd294();
      }
      iVar13 = local_1c;
      local_24 = *(undefined4 *)(*(int *)(iVar9 + 4) + local_14 * 4);
      iVar16 = local_1c + 0x28;
      FUN_0067d110(&local_88,&local_24);
      iVar8 = local_88;
      iVar9 = *(int *)(iVar13 + 0x2c);
      if ((local_88 == 0) || (local_88 != iVar16)) {
        FUN_004dd294();
      }
      iVar13 = local_84;
      if (local_84 == iVar9) {
        if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44[0]);
        }
joined_r0x005f6398:
        local_8 = local_8 & 0xffffff00;
        local_44[0] = (undefined4 *******)((uint)local_44[0] & 0xffffff00);
        local_34 = 0;
        local_30 = 0xf;
        if (0xf < local_58) {
          local_30 = 0xf;
          local_34 = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_6c[0]);
        }
      }
      else {
        if (iVar8 == 0) {
          FUN_004dd294();
        }
        if (iVar13 == *(int *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        iVar9 = *(int *)(iVar13 + 0x10);
        local_50 = iVar9;
        if (iVar9 == 0) {
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44[0]);
          }
          goto joined_r0x005f6398;
        }
        local_a0 = FUN_00401370(0x294);
        local_8._0_1_ = 3;
        if (local_a0 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_0066acc0(local_24);
        }
        local_8 = CONCAT31(local_8._1_3_,2);
        if (piVar5 == (int *)0x0) {
LAB_005f6753:
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44[0]);
          }
          goto joined_r0x005f6398;
        }
        iVar8 = FUN_0060aa80();
        uVar15 = local_18;
        local_a0 = *(int *)(iVar8 + 0xd4);
        local_299 = (*(byte *)(iVar9 + 0x28) & 4) == 4;
        local_2d0 = *(undefined4 *)(local_18 + 0x88);
        local_2cc = *(undefined4 *)(local_18 + 0x8c);
        local_296 = (byte)(*(ushort *)(iVar9 + 0x28) >> 3) & 0x7f;
        local_298 = *(undefined2 *)(iVar9 + 0x2a);
        local_294 = *(undefined1 *)(iVar9 + 0x2c);
        local_295 = (byte)((ushort)*(undefined2 *)(iVar9 + 0x28) >> 10);
        bVar2 = (byte)((uint)*(undefined4 *)(iVar8 + 0xd0) >> 0x18);
        local_10a = ~(bVar2 >> 1) & 1;
        local_10b = ~(bVar2 >> 2) & 1;
        local_108 = 1;
        cVar3 = (**(code **)(*piVar5 + 0xc))(local_304);
        if (cVar3 == '\0') {
          (**(code **)*piVar5)(1);
          if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_44[0]);
          }
          local_30 = 0xf;
          local_34 = 0;
          local_44[0] = (undefined4 *******)((uint)local_44[0] & 0xffffff00);
          if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_6c[0]);
          }
          local_58 = 0xf;
          local_5c = 0;
          local_6c[0] = (undefined4 *******)((uint)local_6c[0] & 0xffffff00);
          FUN_005f9bf0();
          ExceptionList = local_10;
          return 0;
        }
        FUN_006337d0(3);
        iVar9 = local_20 + 0x88;
        puVar7 = (undefined4 *)(uVar15 + 0x30);
        puVar17 = (undefined4 *)(*(int *)(piVar5[3] + 8) + 0x30);
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar17 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar17 = puVar17 + 1;
        }
        FUN_0062ec60(iVar9);
        FUN_005f9600(iVar9);
        puVar7 = (undefined4 *)piVar5[3];
        uVar15 = 0;
        if (puVar7 != (undefined4 *)0x0) {
          for (puVar10 = (undefined *)(**(code **)*puVar7)(); puVar10 != (undefined *)0x0;
              puVar10 = *(undefined **)(puVar10 + 4)) {
            if (puVar10 == &DAT_00d765c8) {
              bVar2 = 1;
              goto LAB_005f64f7;
            }
          }
          bVar2 = 0;
LAB_005f64f7:
          uVar15 = -(uint)bVar2 & (uint)puVar7;
        }
        iVar9 = local_1c;
        local_78 = local_24;
        local_74 = piVar5;
        FUN_00670620(local_bc,&local_78);
        if (uVar15 != 0) {
          FUN_0045b550(0x40a00000,1);
          FUN_005f5880(piVar5,local_50);
          (**(code **)(**(int **)(iVar9 + 0x34) + 0x88))(*(undefined4 *)(uVar15 + 8),0);
          FUN_006680c0(0x42b00000,0x42d20000);
        }
        local_98 = (**(code **)(*piVar5 + 0x20))();
        local_94 = local_28 - 1;
        local_9c = 0xb3;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_9c);
        local_90 = local_24;
        local_8c = piVar5;
        FUN_00670620(local_b0,&local_90);
        uVar15 = local_14;
        psVar11 = (short *)FUN_005f9350(local_14);
        iVar8 = local_50;
        if (*psVar11 != 0) {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          uVar15 = 0;
          while ((*(int *)(iVar8 + 0x68) != 0 &&
                 (uVar15 < (uint)((*(int *)(iVar8 + 0x6c) - *(int *)(iVar8 + 0x68)) / 0x14)))) {
            if ((*(int *)(iVar8 + 0x68) == 0) ||
               ((uint)((*(int *)(iVar8 + 0x6c) - *(int *)(iVar8 + 0x68)) / 0x14) <= uVar15)) {
              FUN_004dd294();
            }
            if (*(short *)(local_18 + *(int *)(iVar8 + 0x68)) == 0) {
              iVar13 = FUN_005f92e0(uVar15);
              local_28 = (uint)*(ushort *)(iVar13 + 2);
              uVar15 = uVar15 + 1;
              local_18 = local_18 + 0x14;
            }
            else {
              psVar11 = (short *)FUN_005f92e0(uVar15);
              if (*psVar11 == 1) {
                iVar13 = FUN_005f92e0(uVar15);
                local_20 = (uint)*(ushort *)(iVar13 + 2);
              }
              uVar15 = uVar15 + 1;
              local_18 = local_18 + 0x14;
            }
          }
          iVar9 = *(int *)(iVar9 + 0x1c);
          if ((*(int *)(iVar9 + 200) == 0) ||
             ((uint)((*(int *)(iVar9 + 0xcc) - *(int *)(iVar9 + 200)) / 0x28) <= local_14)) {
            FUN_004dd294();
          }
          FUN_005f5000(local_24,*(int *)(iVar9 + 200) + local_2c,local_28,local_20);
          goto LAB_005f6753;
        }
        iVar9 = FUN_004fb4e0(uVar15);
        if (*(uint *)(iVar9 + 0x18) < 0x10) {
          iVar9 = iVar9 + 4;
        }
        else {
          iVar9 = *(int *)(iVar9 + 4);
        }
        local_80 = "..\\Login.cpp";
        local_7c = 0x1cb;
        puVar12 = (undefined2 *)FUN_005f9350(uVar15);
        FUN_004feca0(&local_80,0,"%s\'s ELF TemplateID %d Error!!",iVar9,*puVar12);
        FUN_006703d0();
        local_8 = local_8 & 0xffffff00;
        FUN_006703d0();
      }
      local_2c = local_2c + 0x28;
      local_14 = local_14 + 1;
      if (local_4c[0] <= local_14) break;
      uVar15 = local_54;
    }
  }
  FUN_005f53d0(1);
  FUN_005f5780();
  FUN_0045b550(0,1);
  (**(code **)(**(int **)(local_1c + 0x34) + 0x4c))();
  FUN_006328a0(&DAT_00d38388);
  FUN_005f9bf0();
  ExceptionList = local_10;
  return 1;
}


// Address:   0x0097b480
// Name:      FUN_0097b480
// Size:      1559 bytes
// Signature: undefined FUN_0097b480()
// Callers:   0x0097bac0 (FUN_0097bac0), 0x0097bf80 (FUN_0097bf80)


void FUN_0097b480(int param_1,short param_2)

{
  int *piVar1;
  char cVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint *puVar11;
  char *pcVar12;
  undefined4 uVar13;
  short sVar14;
  int in_ECX;
  char *pcVar15;
  ushort *puVar16;
  uint uVar17;
  undefined1 local_84 [4];
  undefined4 local_80;
  uint local_6c;
  undefined1 local_68 [4];
  undefined4 *local_64;
  undefined4 local_60;
  undefined1 local_5c [8];
  undefined1 local_54 [4];
  undefined2 *local_50;
  undefined2 *local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  undefined1 *local_24;
  int local_20;
  char *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1852d;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_20 = in_ECX;
  FUN_00979e90();
  if (param_2 < 1) {
    sVar14 = -1;
  }
  else {
    sVar14 = param_2;
  }
  *(short *)(in_ECX + 0xc0) = sVar14;
  *(short *)(in_ECX + 0xba) = sVar14;
  *(short *)(in_ECX + 0xbc) = sVar14;
  *(short *)(in_ECX + 0xbe) = sVar14 / 100;
  *(short *)(in_ECX + 0xb8) = sVar14 / 100;
  local_64 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_64 + 0x15) = 1;
  local_64[1] = local_64;
  *local_64 = local_64;
  local_64[2] = local_64;
  local_60 = 0;
  local_8 = 0;
  local_28 = **(int **)(param_1 + 4);
  local_2c = param_1;
  do {
    iVar7 = local_28;
    iVar10 = local_2c;
    local_38 = *(int *)(param_1 + 4);
    if ((local_2c == 0) || (local_2c != param_1)) {
      FUN_004dd294();
    }
    if (iVar7 == local_38) {
      puVar4 = (undefined1 *)(in_ECX + 0xe8);
      if (puVar4 != local_68) {
        FUN_00b2a000(local_5c,puVar4,**(undefined4 **)(in_ECX + 0xec),puVar4,
                     *(undefined4 **)(in_ECX + 0xec));
        FUN_0074a080(local_68);
      }
      if (*(char *)(in_ECX + 0xf4) != '\0') {
        local_50 = (undefined2 *)0x0;
        local_4c = (undefined2 *)0x0;
        local_48 = (undefined4 *)0x0;
        local_20 = **(int **)(in_ECX + 0xec);
        local_8 = CONCAT31(local_8._1_3_,4);
        local_24 = puVar4;
        while( true ) {
          iVar7 = local_20;
          iVar10 = *(int *)(in_ECX + 0xec);
          if ((local_24 == (undefined1 *)0x0) || (local_24 != puVar4)) {
            FUN_004dd294();
          }
          if (iVar7 == iVar10) break;
          if (local_24 == (undefined1 *)0x0) {
            FUN_004dd294();
          }
          if (iVar7 == *(int *)(local_24 + 4)) {
            FUN_004dd294();
          }
          piVar8 = *(int **)(iVar7 + 0x10);
          for (uVar17 = 0;
              (iVar10 = piVar8[0xd], iVar10 != 0 && (uVar17 < (uint)(piVar8[0xe] - iVar10 >> 2)));
              uVar17 = uVar17 + 1) {
            if ((iVar10 == 0) || ((uint)(piVar8[0xe] - iVar10 >> 2) <= uVar17)) {
              FUN_004dd294();
            }
            if (*(short *)(*(int *)(piVar8[0xd] + uVar17 * 4) + 8) == param_2) goto LAB_0097b9e2;
          }
          for (uVar17 = 0;
              (iVar10 = piVar8[0xd], iVar10 != 0 && (uVar17 < (uint)(piVar8[0xe] - iVar10 >> 2)));
              uVar17 = uVar17 + 1) {
            if ((iVar10 == 0) || ((uint)(piVar8[0xe] - iVar10 >> 2) <= uVar17)) {
              FUN_004dd294();
            }
            piVar5 = *(int **)(piVar8[0xd] + uVar17 * 4);
            piVar1 = piVar5 + 1;
            LOCK();
            iVar10 = *piVar1 + -1;
            *piVar1 = iVar10;
            UNLOCK();
            if (iVar10 == 0) {
              (**(code **)(*piVar5 + 4))();
            }
          }
          LOCK();
          iVar10 = piVar8[1] + -1;
          piVar8[1] = iVar10;
          UNLOCK();
          if (iVar10 == 0) {
            (**(code **)(*piVar8 + 4))();
          }
          if (iVar7 == *(int *)(local_24 + 4)) {
            FUN_004dd294();
          }
          puVar6 = local_4c;
          if ((local_50 == (undefined2 *)0x0) ||
             ((uint)((int)local_48 - (int)local_50 >> 1) <=
              (uint)((int)local_4c - (int)local_50 >> 1))) {
            if (local_4c < local_50) {
              FUN_004dd294();
            }
            FUN_005fce90(local_5c,local_54,puVar6,(undefined2 *)(iVar7 + 0xc));
          }
          else {
            *local_4c = *(undefined2 *)(iVar7 + 0xc);
            local_4c = local_4c + 1;
          }
LAB_0097b9e2:
          FUN_00b36cd0();
        }
        uVar17 = 0;
        while (local_50 != (undefined2 *)0x0) {
          if ((uint)((int)local_4c - (int)local_50 >> 1) <= uVar17) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50);
          }
          FUN_0097c260(&local_44,local_50 + uVar17);
          iVar7 = local_38;
          iVar10 = local_3c;
          local_2c = local_44;
          local_28 = local_40;
          while( true ) {
            if ((local_2c == 0) || (local_2c != iVar10)) {
              FUN_004dd294();
            }
            if (local_28 == iVar7) break;
            FUN_00b36cd0();
          }
          FUN_00b2a000(local_5c,local_44,local_40,iVar10,iVar7);
          uVar17 = uVar17 + 1;
        }
      }
      local_8 = 0xffffffff;
      FUN_00b2a000(local_5c,local_68,*local_64,local_68,local_64);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    if (iVar10 == 0) {
      FUN_004dd294();
    }
    if (iVar7 == *(int *)(iVar10 + 4)) {
      FUN_004dd294();
    }
    puVar3 = *(ushort **)(iVar7 + 0x10);
    uVar17 = (int)(short)*puVar3 / 100;
    local_1c = (char *)(uint)*puVar3;
    local_18 = (undefined4 *)(uVar17 & 0xffff);
    local_14 = local_18;
    piVar8 = (int *)FUN_008a7e30(local_5c,&local_14);
    puVar4 = (undefined1 *)*piVar8;
    local_30 = (undefined4 *)piVar8[1];
    local_48 = local_64;
    if ((puVar4 == (undefined1 *)0x0) || (puVar4 != local_68)) {
      FUN_004dd294();
    }
    if (local_30 == local_48) {
LAB_0097b5e0:
      local_14 = (undefined4 *)FUN_004d95b0(0x40);
      local_8._0_1_ = 1;
      if (local_14 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar9 = (undefined4 *)FUN_0097c360();
      }
      local_8 = (uint)local_8._1_3_ << 8;
      local_14 = puVar9;
      if (puVar9 != (undefined4 *)0x0) {
        *(short *)(puVar9 + 2) = (short)uVar17;
        *(ushort *)((int)puVar9 + 0x2a) = puVar3[0x27];
        *(ushort *)(puVar9 + 0xb) = 100 - puVar3[0x28];
        iVar10 = FUN_0060ecb0(&DAT_00c5f6ac,0xffffffff,1);
        if (iVar10 == -1) {
          FUN_004095b0(puVar3 + 2,0,0xffffffff);
        }
        else {
          uVar13 = FUN_006030b0(local_84,0,iVar10);
          local_8._0_1_ = 2;
          FUN_004095b0(uVar13,0,0xffffffff);
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_80);
          }
        }
        *(undefined2 *)(puVar9 + 10) = 0;
        puVar11 = (uint *)FUN_0084c700(&local_18);
        *puVar11 = (uint)puVar9;
        LOCK();
        puVar9[1] = puVar9[1] + 1;
        UNLOCK();
      }
    }
    else {
      if (puVar4 == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      if (local_30 == *(undefined4 **)(puVar4 + 4)) {
        FUN_004dd294();
      }
      local_14 = (undefined4 *)local_30[4];
      if (local_14 == (undefined4 *)0x0) goto LAB_0097b5e0;
    }
    puVar9 = (undefined4 *)FUN_004d95b0(0x54);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      *puVar9 = NiRefObject::vftable;
      puVar9[1] = 0;
      LOCK();
      DAT_00d6f980 = DAT_00d6f980 + 1;
      UNLOCK();
      *puVar9 = SWorldStreamList::vftable;
      puVar9[9] = 0xf;
      puVar9[8] = 0;
      *(undefined1 *)(puVar9 + 4) = 0;
      puVar9[0x10] = 0xf;
      puVar9[0xf] = 0;
      *(undefined1 *)(puVar9 + 0xb) = 0;
    }
    local_18 = puVar9;
    if (puVar9 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar9 + 2) = local_1c._0_2_;
      puVar9[0x12] = *(undefined4 *)(puVar3 + 0x22);
      *(ushort *)(puVar9 + 0x14) = puVar3[0x26];
      *(ushort *)(puVar9 + 0x13) = puVar3[0x24];
      *(ushort *)(local_14 + 10) = *(short *)(local_14 + 10) + puVar3[0x24];
      FUN_004095b0(puVar3 + 0x12,0,0xffffffff);
      *(ushort *)(puVar9 + 0x11) = puVar3[0x20];
      *(ushort *)((int)puVar9 + 0x4e) = puVar3[0x25];
      iVar10 = FUN_0060ecb0(&DAT_00c5f6ac,0xffffffff,1);
      if (*(int *)(puVar3 + 0xc) - 1U < iVar10 + 1U) {
        pcVar12 = (char *)FUN_004fea80(&DAT_00c48228,(int)*(short *)(puVar9 + 2) / 10);
        local_1c = pcVar12 + 1;
        pcVar15 = pcVar12;
        do {
          cVar2 = *pcVar15;
          pcVar15 = pcVar15 + 1;
        } while (cVar2 != '\0');
        FUN_004096a0(pcVar12,(int)pcVar15 - (int)local_1c);
        if (*(uint *)(puVar3 + 0xe) < 0x10) {
          puVar16 = puVar3 + 4;
        }
        else {
          puVar16 = *(ushort **)(puVar3 + 4);
        }
        uVar13 = FUN_004fea80("Error Stream Name in Server: ID[%d] Name[%s]",(int)(short)*puVar3,
                              puVar16,"error.log","..\\WorldServerList.cpp",0x253);
        FUN_004fe8f0(0,uVar13);
      }
      else {
        uVar13 = FUN_006030b0(local_84,iVar10 + 1U,*(int *)(puVar3 + 0xc));
        local_8._0_1_ = 3;
        FUN_004095b0(uVar13,0,0xffffffff);
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_80);
        }
      }
      if ((*(short *)(puVar9 + 0x14) == 0) && (*(short *)((int)puVar9 + 0x4e) == 1)) {
        *(undefined2 *)((int)puVar9 + 0x4e) = 3;
      }
      FUN_0084c690(&local_18);
      LOCK();
      puVar9[1] = puVar9[1] + 1;
      UNLOCK();
    }
    FUN_00b36cd0();
    in_ECX = local_20;
  } while( true );
}


// === GrandFantasia.exe FULL DECOMPILE batch_0506.c (funcs 20201..20240 / 52225) ===

// --- FUN_009890d0 @ 009890d0 (726 bytes) ---

undefined2 * __thiscall
FUN_009890d0(int param_1,undefined2 param_2,ushort param_3,undefined4 param_4,char *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined2 param_10,undefined2 param_11,undefined2 param_12,undefined4 param_13,
            int param_14,undefined2 param_15)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  int local_28;
  undefined2 *local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18bee;
  local_10 = ExceptionList;
  if (4 < param_3) {
    return (undefined2 *)0x0;
  }
  ExceptionList = &local_10;
  puVar2 = (undefined2 *)FUN_009873c0(param_4);
  if (puVar2 == (undefined2 *)0x0) {
    param_14 = FUN_00401370(0x80);
    local_8 = 0;
    if (param_14 == 0) {
      puVar2 = (undefined2 *)0x0;
    }
    else {
      puVar2 = (undefined2 *)FUN_0098b420();
    }
    local_8 = 0xffffffff;
    if (puVar2 == (undefined2 *)0x0) {
      ExceptionList = local_10;
      return (undefined2 *)0x0;
    }
    *puVar2 = param_2;
    puVar2[1] = param_3;
    *(undefined4 *)(puVar2 + 2) = param_4;
    _strcpy_s((char *)(puVar2 + 4),0x15,param_5);
    *(undefined4 *)(puVar2 + 0x10) = param_6;
    *(undefined4 *)(puVar2 + 0x14) = param_8;
    *(undefined4 *)(puVar2 + 0x16) = param_9;
    *(undefined4 *)(puVar2 + 0x12) = param_7;
    puVar2[0x19] = param_11;
    puVar2[0x34] = param_12;
    puVar2[0x18] = param_10;
    *(undefined4 *)(puVar2 + 0x2c) = 0;
    puVar2[0x2e] = 0;
    *(undefined4 *)(puVar2 + 0x30) = 0;
    *(undefined4 *)(puVar2 + 0x32) = 0;
    *(undefined4 *)(puVar2 + 0x36) = param_13;
    FUN_008a7e30(&local_1c,&param_3);
    local_24 = *(undefined2 **)(param_1 + 0xc0);
    local_28 = param_1 + 0xbc;
    cVar1 = FUN_009ef250(&local_28);
    if (cVar1 != '\0') {
      iVar3 = FUN_0087bd80();
      if (*(int *)(iVar3 + 4) != 0) {
        FUN_0098b4f0(1);
      }
      FUN_00b299c0(&local_28,local_1c,local_18);
    }
    local_28 = CONCAT22(local_28._2_2_,param_3);
    local_24 = puVar2;
    FUN_0084c410(local_20,&local_28);
  }
  else {
    if (puVar2[1] != param_3) {
      local_14 = (uint)(ushort)puVar2[1];
      FUN_008a7e30(&local_1c,&local_14);
      local_24 = *(undefined2 **)(param_1 + 0xc0);
      local_28 = param_1 + 0xbc;
      cVar1 = FUN_009ef250(&local_28);
      if (cVar1 != '\0') {
        FUN_00b299c0(&local_28,local_1c,local_18);
      }
      FUN_008a7e30(&local_1c,&param_3);
      local_24 = *(undefined2 **)(param_1 + 0xc0);
      local_28 = param_1 + 0xbc;
      cVar1 = FUN_009ef250(&local_28);
      if (cVar1 != '\0') {
        iVar3 = FUN_0087bd80();
        iVar3 = *(int *)(iVar3 + 4);
        *(undefined2 *)(iVar3 + 2) = (undefined2)local_14;
        FUN_00b299c0(&local_28,local_1c,local_18);
        local_28 = CONCAT22(local_28._2_2_,(undefined2)local_14);
        local_24 = (undefined2 *)iVar3;
        FUN_0084c410(local_20,&local_28);
      }
      local_28 = CONCAT22(local_28._2_2_,param_3);
      local_24 = puVar2;
      FUN_0084c410(local_20,&local_28);
    }
    *puVar2 = param_2;
    puVar2[1] = param_3;
    *(undefined4 *)(puVar2 + 2) = param_4;
    _strcpy_s((char *)(puVar2 + 4),0x15,param_5);
    *(undefined4 *)(puVar2 + 0x10) = param_6;
    *(undefined4 *)(puVar2 + 0x12) = param_7;
    *(undefined4 *)(puVar2 + 0x14) = param_8;
    *(undefined4 *)(puVar2 + 0x16) = param_9;
    puVar2[0x18] = param_10;
    puVar2[0x19] = param_11;
    puVar2[0x34] = param_12;
    *(undefined4 *)(puVar2 + 0x36) = param_13;
    puVar2[0x38] = (undefined2)param_14;
    puVar2[0x39] = param_15;
  }
  ExceptionList = local_10;
  return puVar2;
}



// --- FUN_009893b0 @ 009893b0 (388 bytes) ---

void __thiscall FUN_009893b0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  int local_8;
  
  iVar2 = param_2;
  iVar4 = **(int **)(param_1 + 0xc0);
  while( true ) {
    iVar3 = *(int *)(param_1 + 0xc0);
    if (param_1 == -0xbc) {
      FUN_004dd294();
    }
    if (iVar4 == iVar3) break;
    if (param_1 == -0xbc) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(param_1 + 0xc0)) {
      FUN_004dd294();
    }
    iVar3 = FUN_00604210();
    if ((int)*(short *)(iVar4 + 0xc) != *(int *)(iVar3 + 0x114)) {
      if (iVar4 == *(int *)(param_1 + 0xc0)) {
        FUN_004dd294();
      }
      FUN_0084c690(iVar4 + 0x10);
    }
    FUN_00b36cd0();
  }
  param_2 = 0;
  iVar4 = FUN_009d2a70();
  if (iVar4 != 0) {
    do {
      if ((*(int *)(iVar2 + 4) == 0) ||
         ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2) <= param_2)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(iVar2 + 4);
      iVar4 = *(int *)(iVar3 + param_2 * 4);
      uVar6 = param_2 + 1;
      uVar5 = FUN_009d2a70();
      uVar7 = uVar6;
      local_c = param_2;
      local_8 = iVar4;
      if (uVar6 < uVar5) {
        do {
          if ((iVar3 == 0) || ((uint)(*(int *)(iVar2 + 8) - iVar3 >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          iVar3 = *(int *)(iVar2 + 4);
          iVar1 = *(int *)(iVar3 + uVar7 * 4);
          if (*(short *)(iVar1 + 2) < *(short *)(local_8 + 2)) {
            local_c = uVar7;
            local_8 = iVar1;
          }
          uVar7 = uVar7 + 1;
          uVar5 = FUN_009d2a70();
        } while (uVar7 < uVar5);
        if (local_c != param_2) {
          if ((*(int *)(iVar2 + 4) == 0) ||
             ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2) <= local_c)) {
            FUN_004dd294();
          }
          *(int *)(*(int *)(iVar2 + 4) + local_c * 4) = iVar4;
        }
      }
      if ((*(int *)(iVar2 + 4) == 0) ||
         ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2) <= param_2)) {
        FUN_004dd294();
      }
      *(int *)(*(int *)(iVar2 + 4) + param_2 * 4) = local_8;
      uVar7 = FUN_009d2a70();
      param_2 = uVar6;
    } while (uVar6 < uVar7);
  }
  return;
}



// --- FUN_00989540 @ 00989540 (1486 bytes) ---

void __thiscall FUN_00989540(int *param_1,uint param_2,int *param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  char cVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  int *piVar21;
  int iVar22;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  if (param_2 < 4) {
    bVar6 = FUN_006d6e20(param_1 + 0x42,(param_2 + 0x32) * 100,"..\\TeamWnd.cpp");
    iVar22 = param_2 * 100;
    bVar7 = FUN_006d6e20(param_1 + 0x45,iVar22 + 0x1389,"..\\TeamWnd.cpp");
    bVar8 = FUN_006d6e80(param_1 + 0x46,iVar22 + 0x138a,"..\\TeamWnd.cpp");
    bVar9 = FUN_006d6e20(param_1 + 0x43,iVar22 + 0x138b,"..\\TeamWnd.cpp");
    bVar10 = FUN_006d6dc0(param_1 + 0x40,iVar22 + 0x138c,"..\\TeamWnd.cpp");
    bVar11 = FUN_006d6e20(param_1 + 0x44,iVar22 + 0x138d,"..\\TeamWnd.cpp");
    bVar12 = FUN_006d6dc0(param_1 + 0x41,iVar22 + 0x138e,"..\\TeamWnd.cpp");
    bVar13 = FUN_006d6e80(param_1 + 0x47,iVar22 + 100,"..\\TeamWnd.cpp");
    bVar14 = FUN_006d6e80(param_1 + 0x49,(param_2 + 0x5a) * 100,"..\\TeamWnd.cpp");
    bVar15 = FUN_006d6e20(param_1 + 0x4c,iVar22 + 0x2332,"..\\TeamWnd.cpp");
    bVar16 = FUN_006d6e20(param_1 + 0x4b,iVar22 + 0x233c,"..\\TeamWnd.cpp");
    bVar17 = FUN_006d6dc0(param_1 + 0x4a,iVar22 + 0x235a,"..\\TeamWnd.cpp");
    if ((bVar6 & 1 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 & bVar14 & bVar15 &
         bVar16 & bVar17) != 0) {
      (**(code **)(*(int *)param_1[0x47] + 0x38))(1);
      psVar4 = (short *)param_3;
      sVar2 = *(short *)param_3;
      piVar21 = (int *)param_1[0x42];
      if (sVar2 == 1) {
        psVar1 = (short *)((int)param_3 + 0x32);
        param_3 = (int *)(*piVar21 + 0x48);
        uVar19 = FUN_004fea80(&DAT_00c48228,(int)*psVar1,DAT_00d44290,1);
        (*(code *)*param_3)(uVar19);
        piVar21 = (int *)param_1[0x42];
      }
      (**(code **)(*piVar21 + 0x38))(sVar2 == 1);
      *(undefined4 *)(param_1[0x45] + 0x1c) = *(undefined4 *)(psVar4 + 2);
      (**(code **)(*(int *)param_1[0x45] + 0x48))(psVar4 + 4,DAT_00d44290,1);
      (**(code **)(*(int *)param_1[0x45] + 0x38))(1);
      sVar2 = *psVar4;
      if (sVar2 == 1) {
        FUN_006d1ba0(param_1[0x46],psVar4[0x18]);
        *(undefined4 *)(param_1[0x46] + 0x1c) = *(undefined4 *)(psVar4 + 2);
      }
      (**(code **)(*(int *)param_1[0x46] + 0x38))(sVar2 == 1);
      local_c = FUN_0060aa80();
      local_c = local_c + 0xd0;
      if (*psVar4 == 1) {
        param_3 = (int *)(*(int *)param_1[0x43] + 0x48);
        uVar19 = FUN_004fea80("%d/%d",*(undefined4 *)(psVar4 + 0x10),*(undefined4 *)(psVar4 + 0x12),
                              DAT_00d44290,1);
        (*(code *)*param_3)(uVar19);
        (**(code **)(*(int *)param_1[0x43] + 0x38))(*(byte *)(local_c + 3) >> 3 & 1);
        (**(code **)(*(int *)param_1[0x40] + 0x38))(1);
        FUN_009cd770(*(undefined4 *)(psVar4 + 0x12));
        FUN_009cd840(0);
        FUN_009cdd40(*(undefined4 *)(psVar4 + 0x10));
        FUN_009cdba0();
        (**(code **)(*(int *)param_1[0x41] + 0x38))(1);
        FUN_009cd770(*(undefined4 *)(psVar4 + 0x16));
        FUN_009cd840(0);
        FUN_009cdd40(*(undefined4 *)(psVar4 + 0x14));
        FUN_009cdba0();
      }
      else {
        (**(code **)(*(int *)param_1[0x43] + 0x38))(0);
        (**(code **)(*(int *)param_1[0x40] + 0x38))(0);
        (**(code **)(*(int *)param_1[0x44] + 0x38))(0);
        (**(code **)(*(int *)param_1[0x41] + 0x38))(0);
      }
      if (psVar4[1] == 0) {
        local_14 = *(int *)(*(int *)(param_1[0x47] + 8) + 0xc) + 7;
        iVar3 = ((int *)param_1[0x48])[2];
        local_10 = (*(int *)(*(int *)(param_1[0x47] + 8) + 0x10) - *(int *)(iVar3 + 0x18)) + 1 +
                   *(int *)(iVar3 + 0x10);
        (**(code **)(*(int *)param_1[0x48] + 0x10))(&local_14);
        (**(code **)(*(int *)param_1[0x48] + 0x38))(1);
      }
      param_3 = (int *)(iVar22 + 100);
      puVar20 = (undefined4 *)FUN_00760c80(&param_3);
      *puVar20 = *(undefined4 *)(psVar4 + 2);
      param_3 = (int *)(iVar22 + 0x1fa5);
      local_10 = iVar22 + 0x1fb9;
      if ((int)param_3 < local_10) {
        do {
          local_8 = (int *)0x0;
          cVar18 = FUN_006e3e40(&local_8,param_3,"..\\TeamWnd.cpp");
          if ((cVar18 != '\0') && (local_8[7] == 0)) {
            (**(code **)(*local_8 + 0x38))(0);
          }
          param_3 = (int *)((int)param_3 + 1);
        } while ((int)param_3 < local_10);
      }
      if (*psVar4 == 1) {
        param_3 = (int *)0x0;
        cVar18 = FUN_006e3e40(&param_3,iVar22 + 0x2775,"..\\TeamWnd.cpp");
        if (cVar18 != '\0') {
          (**(code **)(*param_3 + 0x38))(0);
        }
      }
      param_3 = (int *)CONCAT31(param_3._1_3_,1);
      if (*(int *)(psVar4 + 0x2c) == 0) {
        param_3 = (int *)((uint)param_3._1_3_ << 8);
      }
      if (*psVar4 == 1) {
        param_3 = (int *)((uint)param_3 & 0xffffff00);
      }
      uVar5 = (uint)param_3;
      (**(code **)(*(int *)param_1[0x49] + 0x38))(param_3);
      (**(code **)(*(int *)param_1[0x4c] + 0x38))(uVar5);
      (**(code **)(*(int *)param_1[0x4b] + 0x38))(uVar5);
      (**(code **)(*(int *)param_1[0x4a] + 0x38))(uVar5);
      if ((char)param_3 != '\0') {
        iVar22 = (**(code **)(*DAT_00d7c4e4 + 0x10))(psVar4[0x2e]);
        if (iVar22 == 0) {
          return;
        }
        if (*(uint *)(iVar22 + 0x20) < 0x10) {
          iVar22 = iVar22 + 0xc;
        }
        else {
          iVar22 = *(int *)(iVar22 + 0xc);
        }
        (**(code **)(*(int *)param_1[0x4c] + 0x48))(iVar22,DAT_00d44290,1);
        FUN_009cd770(*(undefined4 *)(psVar4 + 0x32));
        FUN_009cd840(0);
        FUN_009cdd40(*(undefined4 *)(psVar4 + 0x30));
        FUN_009cdba0();
        if ((*(byte *)(local_c + 3) & 8) == 0) {
          (**(code **)(*(int *)param_1[0x4b] + 0x4c))();
        }
        else {
          iVar22 = *(int *)param_1[0x4b];
          uVar19 = FUN_004fea80("%d/%d",*(undefined4 *)(psVar4 + 0x30),
                                *(undefined4 *)(psVar4 + 0x32),DAT_00d44290,1);
          (**(code **)(iVar22 + 0x48))(uVar19);
        }
        *(undefined4 *)(param_1[0x4c] + 0x1c) = *(undefined4 *)(psVar4 + 0x2c);
        *(undefined4 *)(param_1[0x4b] + 0x1c) = *(undefined4 *)(psVar4 + 0x2c);
      }
      local_1c = *(int *)(*(int *)(param_1[1] + 8) + 0x14) -
                 *(int *)(*(int *)(param_1[1] + 8) + 0xc);
      local_18 = (param_2 + 1) * 0x53;
      (**(code **)(*param_1 + 0x24))(&local_1c);
    }
  }
  return;
}



// --- FUN_00989b10 @ 00989b10 (194 bytes) ---

void __fastcall FUN_00989b10(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  local_8 = **(int **)(param_1 + 0xc0);
  local_c = param_1 + 0xbc;
  while( true ) {
    iVar2 = local_c;
    iVar1 = *(int *)(param_1 + 0xc0);
    if ((local_c == 0) || (local_c != param_1 + 0xbc)) {
      FUN_004dd294();
    }
    if (local_8 == iVar1) break;
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(local_8 + 0x10);
    if (iVar1 != 0) {
      FUN_006a33a0(local_14,iVar1 + 0x74,**(undefined4 **)(iVar1 + 0x78),iVar1 + 0x74,
                   *(undefined4 **)(iVar1 + 0x78));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(iVar1 + 0x78));
    }
    FUN_00b36cd0();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xc0) + 4);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  *(int *)(*(int *)(param_1 + 0xc0) + 4) = *(int *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(int *)(*(int *)(param_1 + 0xc0) + 8) = *(int *)(param_1 + 0xc0);
  return;
}



// --- FUN_00989bf0 @ 00989bf0 (341 bytes) ---

undefined4 * __fastcall FUN_00989bf0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18c38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CTeamWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0xb5) = 0;
  *(undefined1 *)((int)param_1 + 0xb6) = 0;
  *(undefined1 *)((int)param_1 + 0xb7) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  iVar1 = FUN_00b28680();
  param_1[0x30] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x30] + 4) = param_1[0x30];
  *(undefined4 *)param_1[0x30] = param_1[0x30];
  *(undefined4 *)(param_1[0x30] + 8) = param_1[0x30];
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  local_8._0_1_ = 2;
  iVar1 = FUN_00b28680();
  param_1[0x37] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x37] + 4) = param_1[0x37];
  *(undefined4 *)param_1[0x37] = param_1[0x37];
  *(undefined4 *)(param_1[0x37] + 8) = param_1[0x37];
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  param_1[0x3d] = 0;
  param_1[0x3e] = 1;
  param_1[0x3f] = 1;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x47] = 0;
  FUN_009c0290(0xc);
  DAT_00d77948 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00989d50 @ 00989d50 (262 bytes) ---

void __fastcall FUN_00989d50(undefined4 *param_1)

{
  undefined1 local_18 [4];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c18c82;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CTeamWnd::vftable;
  local_8 = 4;
  if (DAT_00d77944 != (int *)0x0) {
    FUN_00634590(1,param_1[0x2a],*(undefined1 *)(DAT_00d77948 + 0xb4));
    (**(code **)(*DAT_00d77944 + 0xa4))();
  }
  param_1[0x3d] = 0;
  DAT_00d77948 = 0;
  FUN_0098b540(param_1 + 0x2f);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  local_14 = FUN_00603a70();
  if ((local_14 != 0) && (*(int *)(local_14 + 0x2f8) != 2)) {
    FUN_00624fc0();
    FUN_006279f0();
  }
  if (param_1[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00b2a000(local_18,param_1 + 0x36,*(undefined4 *)param_1[0x37],param_1 + 0x36,
               (undefined4 *)param_1[0x37]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x37]);
}



// --- FUN_00989ef0 @ 00989ef0 (151 bytes) ---

void __thiscall FUN_00989ef0(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = param_1 + 0xbc;
  local_c = **(int **)(param_1 + 0xc0);
  local_10 = iVar1;
  local_8 = iVar1;
  while( true ) {
    iVar3 = local_10;
    iVar2 = *(int *)(param_1 + 0xc0);
    if ((local_10 == 0) || (local_10 != iVar1)) {
      FUN_004dd294();
    }
    if (local_c == iVar2) {
      return;
    }
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (local_c == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(local_c + 0x10);
    if ((iVar2 != 0) && (*(short *)(iVar2 + 2) == param_2)) break;
    FUN_00b36cd0();
  }
  FUN_006a33a0(local_18,iVar2 + 0x74,**(undefined4 **)(iVar2 + 0x78),iVar2 + 0x74,
               *(undefined4 **)(iVar2 + 0x78));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(iVar2 + 0x78));
}



// --- FUN_00989fb0 @ 00989fb0 (301 bytes) ---

void __fastcall FUN_00989fb0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_10;
  uint local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0xb5) != '\0') {
    local_8 = param_1;
    FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 0xdc) + 4));
    *(int *)(*(int *)(param_1 + 0xdc) + 4) = *(int *)(param_1 + 0xdc);
    *(undefined4 *)(param_1 + 0xe0) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
    *(int *)(*(int *)(param_1 + 0xdc) + 8) = *(int *)(param_1 + 0xdc);
    local_c = **(int **)(param_1 + 0xc0);
    uVar3 = 0;
    local_10 = param_1 + 0xbc;
    while( true ) {
      iVar2 = local_10;
      iVar1 = *(int *)(param_1 + 0xc0);
      if ((local_10 == 0) || (local_10 != param_1 + 0xbc)) {
        FUN_004dd294();
      }
      if (local_c == iVar1) break;
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (local_c == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_c + 0x10);
      iVar2 = FUN_00604210();
      if (*(int *)(iVar1 + 4) != *(int *)(iVar2 + 0x114)) {
        FUN_00989540(uVar3,iVar1);
        *(short *)(iVar1 + 0x54) = (short)uVar3;
        uVar3 = uVar3 + 1;
      }
      FUN_00b36cd0();
    }
    for (; uVar3 < 4; uVar3 = uVar3 + 1) {
      FUN_00986af0(uVar3);
    }
    local_10 = 0x92;
    local_c = (uint)(DAT_00d43d50 == 0);
    (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_10);
    if (DAT_00d43d50 == 0) {
      (**(code **)(**(int **)(local_8 + 0x120) + 0x38))(0);
    }
  }
  return;
}



// --- FUN_0098a0e0 @ 0098a0e0 (448 bytes) ---

void __thiscall FUN_0098a0e0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  int local_c;
  undefined1 *local_8;
  
  if ((short)param_2 != DAT_00d43d50) {
    FUN_00989ef0(param_2);
    return;
  }
  if (*(char *)(param_1 + 0xb6) != '\0') {
    local_18 = 2;
    local_14 = 0x24c2;
    local_10 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    local_c = 0x3ea;
    local_8 = (undefined1 *)0x1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_c);
    (**(code **)(*DAT_00d76b9c + 0x80))(0xd);
    param_2 = 0x13e;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x8e,&param_2);
    return;
  }
  local_8 = (undefined1 *)**(undefined4 **)(param_1 + 0xc0);
  local_c = param_1 + 0xbc;
  while( true ) {
    puVar2 = local_8;
    iVar1 = local_c;
    local_10 = *(undefined1 **)(param_1 + 0xc0);
    if ((local_c == 0) || (local_c != param_1 + 0xbc)) {
      FUN_004dd294();
    }
    if (puVar2 == local_10) goto LAB_0098a1bd;
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (puVar2 == *(undefined1 **)(iVar1 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(puVar2 + 0x10);
    if (*(short *)(iVar1 + 2) == 0) break;
    FUN_00b36cd0();
  }
  iVar3 = FUN_00604210();
  local_18 = 2;
  if (*(int *)(iVar1 + 4) == *(int *)(iVar3 + 0x114)) {
    local_14 = 0x24c2;
    local_10 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  }
  else {
    local_10 = (undefined1 *)(iVar1 + 8);
    local_14 = 0x2482;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  }
LAB_0098a1bd:
  local_c = 0x3ea;
  local_8 = (undefined1 *)0x1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_c);
  (**(code **)(*DAT_00d76b9c + 0x80))(0xd);
  param_2 = 0x13e;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x8e,&param_2);
  return;
}



// --- FUN_0098a2a0 @ 0098a2a0 (71 bytes) ---

void __fastcall FUN_0098a2a0(int *param_1)

{
  undefined4 uVar1;
  
  if (*(char *)((int)param_1 + 0xb5) == '\0') {
    (**(code **)(*param_1 + 0x5c))(1);
    *(undefined1 *)((int)param_1 + 0xb5) = 1;
    FUN_00989b10();
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar1 = 5;
  FUN_00603a70(5);
  FUN_00623b70(uVar1);
  return;
}



// --- FUN_0098a2f0 @ 0098a2f0 (2546 bytes) ---

undefined4 __thiscall FUN_0098a2f0(int param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  short *psVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 *local_48;
  int local_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 *local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined2 *local_24;
  undefined2 *local_20;
  undefined2 *local_1c;
  undefined4 *local_18;
  undefined2 *local_14;
  int *local_10;
  undefined2 *local_c;
  undefined2 *local_8;
  
  piVar3 = param_2;
  iVar6 = *param_2;
  if (0x13d < iVar6) {
    if (iVar6 == 0x3ea) {
      *(undefined1 *)(param_1 + 0xb5) = 0;
      local_5c = 0x92;
      local_58 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_5c);
      local_54 = 0x91;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_54);
      local_64 = 0xdf;
      local_60 = 8;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x46,&local_64);
      local_6c = 0xdf;
      local_68 = 9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x46,&local_6c);
      FUN_00986ab0();
      FUN_009bca80(param_1,1);
      return 1;
    }
    if (iVar6 != 0x3ec) {
      return 1;
    }
    FUN_00989fb0();
    return 1;
  }
  if (iVar6 == 0x13d) {
    iVar6 = param_2[1];
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar6 + 0x10);
    if (*(uint *)(iVar6 + 0x2c) < 0x10) {
      iVar7 = iVar6 + 0x18;
    }
    else {
      iVar7 = *(int *)(iVar6 + 0x18);
    }
    *(int *)(param_1 + 0xac) = iVar7;
    uVar11 = *(undefined4 *)(param_1 + 0xa8);
    *(undefined2 *)(param_1 + 0xb0) = *(undefined2 *)(iVar6 + 0x30);
    *(undefined2 *)(param_1 + 0xb2) = *(undefined2 *)(iVar6 + 0x32);
    FUN_00604210(uVar11);
    cVar1 = FUN_0067e760(uVar11);
    if (cVar1 != '\0') {
      FUN_00634590(1,*(undefined4 *)(param_1 + 0xa8),0);
      return 1;
    }
    FUN_009877d0();
    return 1;
  }
  switch(iVar6) {
  case 0x26:
    FUN_0098a2a0();
    return 1;
  case 0x27:
    if ((*(char *)(param_1 + 0xb5) == '\0') || (DAT_00d43d50 == 0)) {
      *(int *)(param_1 + 0xa4) = param_2[1];
      return 1;
    }
    break;
  case 0x28:
    iVar6 = param_2[1];
    *(int *)(param_1 + 0xa8) = iVar6;
    *(int *)(param_1 + 0xac) = param_2[2];
    FUN_00604210(iVar6);
    cVar1 = FUN_0067e760(iVar6);
    if (cVar1 != '\0') {
      FUN_00634590(1,*(undefined4 *)(param_1 + 0xa8),0);
      return 1;
    }
    FUN_00988920();
    return 1;
  case 0x29:
    puVar9 = (undefined2 *)0x0;
    local_8 = (undefined2 *)FUN_005f8e70();
    if ((undefined2 *)0x5 < local_8) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_2 + 3,"Team data recv size[%d] more than TEAM_NUM",local_8);
      local_8 = (undefined2 *)0x5;
    }
    local_48 = (undefined4 *)**(undefined4 **)(param_1 + 0xc0);
    local_4c = param_1 + 0xbc;
LAB_0098a400:
    local_38 = *(undefined4 **)(param_1 + 0xc0);
    if ((local_4c == 0) || (local_4c != param_1 + 0xbc)) {
      FUN_004dd294();
    }
    if (local_48 != local_38) {
      iVar6 = FUN_0087bd80();
      local_10 = *(int **)(iVar6 + 4);
      local_c = (undefined2 *)0x0;
      if (local_8 != (undefined2 *)0x0) {
        do {
          piVar3 = (int *)FUN_0060f2f0(local_c);
          if (*(int *)((int)local_10 + 4) == *piVar3) {
            FUN_00b36cd0();
            goto LAB_0098a400;
          }
          local_c = (undefined2 *)((int)local_c + 1);
        } while (local_c < local_8);
      }
      if (local_10 != (int *)0x0) {
        FUN_0098b4f0(1);
      }
      local_40 = local_48;
      local_44 = local_4c;
      FUN_00b36cd0();
      FUN_00b299c0(local_34,local_44,local_40);
      goto LAB_0098a400;
    }
    if (local_8 != (undefined2 *)0x0) {
      do {
        local_10 = (int *)FUN_0060f2f0(puVar9);
        iVar6 = FUN_00604210();
        if (*local_10 == *(int *)(iVar6 + 0x114)) {
          psVar4 = (short *)FUN_00629ac0(puVar9);
          DAT_00d43d50 = *psVar4;
        }
        iVar6 = FUN_0060f2a0(puVar9);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          local_10 = (int *)(iVar6 + 4);
        }
        else {
          local_10 = *(int **)(iVar6 + 4);
        }
        local_c = (undefined2 *)FUN_00629ac0(puVar9);
        local_14 = (undefined2 *)FUN_00629ac0(puVar9);
        local_18 = (undefined4 *)FUN_0060f2f0(puVar9);
        local_1c = (undefined2 *)FUN_00629ac0(puVar9);
        local_20 = (undefined2 *)FUN_00629ac0(puVar9);
        local_24 = (undefined2 *)FUN_00629ac0(puVar9);
        local_28 = (undefined4 *)FUN_0060f2f0(puVar9);
        local_2c = (undefined4 *)FUN_0060f2f0(puVar9);
        local_30 = (undefined4 *)FUN_0060f2f0(puVar9);
        local_38 = (undefined4 *)FUN_0060f2f0(puVar9);
        local_40 = (undefined4 *)FUN_0060f2f0(puVar9);
        local_48 = (undefined4 *)FUN_00629ac0(puVar9);
        puVar5 = (undefined2 *)FUN_00629ac0(puVar9);
        FUN_009890d0(*puVar5,*(undefined2 *)local_48,*local_40,local_10,*local_38,*local_30,
                     *local_2c,*local_28,*local_24,*local_20,*local_1c,*local_18,*local_14,*local_c)
        ;
        puVar9 = (undefined2 *)((int)puVar9 + 1);
      } while (puVar9 < local_8);
    }
    FUN_00989fb0();
    local_48 = (undefined4 *)**(int **)(param_1 + 0xdc);
    local_4c = param_1 + 0xd8;
    while( true ) {
      puVar8 = local_48;
      iVar6 = local_4c;
      local_40 = *(undefined4 **)(param_1 + 0xdc);
      if ((local_4c == 0) || (local_4c != param_1 + 0xd8)) {
        FUN_004dd294();
      }
      if (puVar8 == local_40) break;
      if (iVar6 == 0) {
        FUN_004dd294();
      }
      if (puVar8 == (undefined4 *)*(int *)(iVar6 + 4)) {
        FUN_004dd294();
      }
      psVar4 = (short *)FUN_009873c0(*(undefined4 *)((int)puVar8 + 0x10));
      if (psVar4 != (short *)0x0) {
        if (*psVar4 != 1) {
          FUN_00631980();
        }
        if (puVar8 == (undefined4 *)*(int *)(local_4c + 4)) {
          FUN_004dd294();
        }
        FUN_00987eb0(*(undefined4 *)((int)puVar8 + 0xc),psVar4 + 0x3a);
        if (puVar8 == (undefined4 *)*(int *)(local_4c + 4)) {
          FUN_004dd294();
        }
        FUN_00988630(*(undefined4 *)((int)puVar8 + 0xc),psVar4);
      }
      FUN_00b36cd0();
    }
    break;
  case 0x2a:
    iVar6 = param_2[1];
    if (*(uint *)(iVar6 + 0x30) < 0x10) {
      iVar6 = iVar6 + 0x1c;
    }
    else {
      iVar6 = *(int *)(iVar6 + 0x1c);
    }
    iVar7 = param_2[1];
    iVar6 = FUN_009890d0(*(undefined2 *)(iVar7 + 0x10),*(undefined2 *)(iVar7 + 0x12),
                         *(undefined4 *)(iVar7 + 0x14),iVar6,*(undefined4 *)(iVar7 + 0x34),
                         *(undefined4 *)(iVar7 + 0x38),*(undefined4 *)(iVar7 + 0x3c),
                         *(undefined4 *)(iVar7 + 0x40),*(undefined2 *)(iVar7 + 0x44),
                         *(undefined2 *)(iVar7 + 0x46),*(undefined2 *)(iVar7 + 0x48),
                         *(undefined4 *)(iVar7 + 0x4c),*(undefined2 *)(iVar7 + 0x50),
                         *(undefined2 *)(iVar7 + 0x52));
    if ((iVar6 != 0) && (*(short *)(iVar6 + 0x54) != -1)) {
      FUN_00989540((int)*(short *)(iVar6 + 0x54),iVar6);
      return 1;
    }
    FUN_00989fb0();
    local_48 = (undefined4 *)**(undefined4 **)(param_1 + 0xdc);
    local_4c = param_1 + 0xd8;
    local_44 = local_4c;
    while( true ) {
      local_40 = *(undefined4 **)(param_1 + 0xdc);
      cVar1 = FUN_009ef250(&local_44);
      if (cVar1 == '\0') break;
      iVar6 = FUN_0087bd80();
      iVar6 = FUN_009873c0(*(undefined4 *)(iVar6 + 4));
      if (iVar6 != 0) {
        puVar8 = (undefined4 *)FUN_0087bd80();
        FUN_00987eb0(*puVar8,iVar6 + 0x74);
      }
      FUN_00b36cd0();
    }
    break;
  case 0x2b:
    FUN_0098a0e0((short)param_2[1]);
    return 1;
  case 0x2c:
    iVar6 = param_2[1];
    FUN_00987450(*(undefined4 *)(iVar6 + 0x10),*(undefined2 *)(iVar6 + 0x1c),
                 *(undefined4 *)(iVar6 + 0x14),*(undefined4 *)(iVar6 + 0x18));
    return 1;
  case 0x2d:
    iVar6 = (int)(short)param_2[1];
    *(int *)(param_1 + 0xf8) = iVar6;
    puVar10 = &DAT_00c4f132;
    if (iVar6 == 0) {
      uVar11 = 0x20a;
LAB_0098a89b:
      puVar10 = (undefined1 *)FUN_005f96d0(uVar11);
    }
    else {
      if (iVar6 == 1) {
        uVar11 = 0x209;
        goto LAB_0098a89b;
      }
      FUN_004fe8f0(0,"LootRule Error!","UI.log","..\\TeamWnd.cpp",0x44c);
    }
    if (*(char *)(param_1 + 0xb5) != '\0') {
      FUN_005ef690();
      FUN_00603a70();
      cVar1 = FUN_00624550();
      if (cVar1 == '\0') {
        local_78 = 2;
        local_74 = 0x2da;
        local_70 = puVar10;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_78);
        return 1;
      }
    }
    break;
  case 0x2e:
    iVar6 = param_2[1];
    *(int *)(param_1 + 0xfc) = (int)(short)iVar6;
    puVar10 = &DAT_00c4f132;
    switch((int)(short)iVar6) {
    case 0:
      puVar10 = (undefined1 *)FUN_005f96d0(0x2ceb);
      break;
    case 1:
      puVar10 = (undefined1 *)FUN_005f96d0(0x2cbb);
      break;
    case 2:
      puVar10 = (undefined1 *)FUN_005f96d0(0x2cbc);
      break;
    case 3:
      puVar10 = (undefined1 *)FUN_005f96d0(0x2cec);
      break;
    default:
      FUN_004fe8f0(0,"RollRule Error!","UI.log","..\\TeamWnd.cpp",0x469);
    }
    if (*(char *)(param_1 + 0xb5) != '\0') {
      FUN_005ef690();
      FUN_00603a70();
      cVar1 = FUN_00624550();
      if (cVar1 == '\0') {
        local_84 = 2;
        local_80 = 0x2cc3;
        local_7c = puVar10;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_84);
        return 1;
      }
    }
    break;
  case 0x2f:
    if (*(char *)(param_1 + 0xb5) == '\0') {
      local_50 = 0x91;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_50);
      FUN_009bca80(param_1,0);
      return 1;
    }
    break;
  case 0x30:
    FUN_00987190();
    return 1;
  case 0x31:
    FUN_009874a0((short)param_2[1]);
    return 1;
  case 0x32:
    sVar2 = FUN_00987610(*(undefined4 *)(param_2[1] + 0x10));
    iVar6 = FUN_009873c0(*(undefined4 *)(piVar3[1] + 0x10));
    if ((sVar2 != -1) && (iVar6 != 0)) {
      *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(piVar3[1] + 0x14);
      *(undefined4 *)(iVar6 + 0x60) = *(undefined4 *)(piVar3[1] + 0x20);
      *(undefined4 *)(iVar6 + 100) = *(undefined4 *)(piVar3[1] + 0x1c);
      *(undefined2 *)(iVar6 + 0x5c) = *(undefined2 *)(piVar3[1] + 0x18);
      FUN_00989540((int)sVar2,iVar6);
      return 1;
    }
    break;
  case 0x33:
    iVar6 = param_2[1];
    iVar7 = FUN_009873c0(*(undefined4 *)(iVar6 + 0x14));
    if (iVar7 != 0) {
      local_48 = (undefined4 *)(iVar7 + 0x74);
      FUN_0062c420(iVar6 + 0x18);
      local_40 = (undefined4 *)**(undefined4 **)(param_1 + 0xdc);
      local_44 = param_1 + 0xd8;
      local_3c = local_44;
      while( true ) {
        local_38 = *(undefined4 **)(param_1 + 0xdc);
        cVar1 = FUN_009ef250(&local_3c);
        if (cVar1 == '\0') break;
        iVar7 = FUN_0087bd80();
        if (*(int *)(iVar7 + 4) == *(int *)(iVar6 + 0x14)) {
          puVar8 = (undefined4 *)FUN_0087bd80();
          FUN_00987eb0(*puVar8,local_48);
          return 1;
        }
        FUN_00b36cd0();
      }
    }
    break;
  case 0x34:
    *(int *)(param_1 + 0xf4) = param_2[1];
    return 1;
  case 0x91:
    *(undefined1 *)(param_1 + 0xb6) = 1;
    return 1;
  case 0xa9:
    if (DAT_00d77944 != (int *)0x0) {
      FUN_00634590(1,*(undefined4 *)(param_1 + 0xa8),0);
      (**(code **)(*DAT_00d77944 + 0xa4))();
    }
    *(undefined4 *)(param_1 + 0xf4) = 0;
    return 1;
  }
  return 1;
}



// --- FUN_0098adc0 @ 0098adc0 (1259 bytes) ---

undefined4 __thiscall
FUN_0098adc0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 **ppuVar10;
  undefined4 *puVar11;
  undefined1 local_8c [4];
  undefined4 local_88;
  undefined1 local_74 [28];
  undefined1 local_58 [28];
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar5 = param_5;
  iVar3 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18cb7;
  local_10 = ExceptionList;
  if (((param_3 - 0x1f41U < 0x1a5) && (param_4 == 4)) && (*(int *)(param_5 + 4) == 4)) {
    param_3 = 0;
    ExceptionList = &local_10;
    cVar2 = FUN_006e3e40(&param_3,iVar3,"..\\TeamWnd.cpp");
    if (cVar2 != '\0') {
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(param_3 + 0x1c);
      *param_2 = 1;
      param_2 = (undefined1 *)(((iVar3 + -0x1fa5) / 100 + 1) * 100);
      FUN_006fb9a0(&local_20,&param_2);
      local_14 = *(undefined4 *)(param_1 + 0xdc);
      local_18 = (undefined1 *)(param_1 + 0xd8);
      cVar2 = FUN_00893b70(&local_18);
      if (cVar2 == '\0') {
        iVar3 = FUN_0087bd80();
        iVar3 = FUN_006041d0(*(undefined4 *)(iVar3 + 4));
        if (iVar3 != 0) {
          param_2 = (undefined1 *)0x0;
          FUN_00682420(&local_20,&param_2);
          local_14 = *(undefined4 *)(iVar3 + 0x1b0);
          local_18 = (undefined1 *)(iVar3 + 0x1ac);
          cVar2 = FUN_00629240(&local_18);
          if (cVar2 == '\0') {
            param_2 = *(undefined1 **)(iVar5 + 0x40);
            puVar11 = &param_2;
            ppuVar10 = &local_18;
            FUN_0087bd80(ppuVar10,puVar11);
            FUN_00682420(ppuVar10,puVar11);
            local_20 = FUN_0087bd80();
            local_1c = *(undefined4 *)(local_20 + 8);
            local_20 = local_20 + 4;
            cVar2 = FUN_006237b0(&local_20);
            if (cVar2 != '\0') {
              iVar3 = FUN_0087bd80();
              uVar4 = FUN_006d3880(local_3c,*(undefined4 *)(iVar5 + 0x40),*(int *)(iVar3 + 4) / 10);
              local_8 = 0;
              FUN_00500040(uVar4);
              FUN_006703d0();
              iVar3 = FUN_0087bd80();
              *(undefined2 *)(iVar5 + 0x44) = *(undefined2 *)(iVar3 + 10);
              ExceptionList = local_10;
              return 1;
            }
            FUN_005000d0(&DAT_00c4f132);
          }
        }
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    iVar5 = 0x138a;
    do {
      if (((iVar5 == param_3) && (param_4 == 1)) && (*(int *)(param_5 + 4) == 1)) {
        param_2 = (undefined1 *)0x0;
        ExceptionList = &local_10;
        cVar2 = FUN_006d6e80(&param_2,param_3,"..\\TeamWnd.cpp");
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
        iVar3 = FUN_009873c0(*(undefined4 *)((int)param_2 + 0x1c));
        if (iVar3 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar4 = FUN_006d31d0(local_3c,(int)*(short *)(iVar3 + 0x30));
        local_8 = 1;
        FUN_004095b0(uVar4,0,0xffffffff);
        local_8 = 0xffffffff;
        if (local_24 < 0x10) {
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38f2);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            iVar5 = iVar5 + 4;
          }
          else {
            iVar5 = *(int *)(iVar5 + 4);
          }
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38f1);
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
          pcVar8 = (char *)FUN_004fea80("\n%s%hd\n%s%hd",iVar7,(int)*(short *)(iVar3 + 0x70),iVar5,
                                        (int)*(short *)(iVar3 + 0x72));
          pcVar9 = pcVar8;
          do {
            cVar2 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar2 != '\0');
          FUN_00404210(pcVar8,(int)pcVar9 - (int)(pcVar8 + 1));
          ExceptionList = local_10;
          return 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      iVar5 = iVar5 + 100;
    } while (iVar5 < 0x14b7);
    if ((param_3 - 0x2711U < 0x191) && (param_4 == 6)) {
      param_3 = 0;
      ExceptionList = &local_10;
      cVar2 = FUN_006e3e40(&param_3,iVar3,"..\\TeamWnd.cpp");
      if (cVar2 != '\0') {
        *param_2 = 0;
        psVar6 = (short *)FUN_009873c0(*(undefined4 *)(param_3 + 0x1c));
        if (psVar6 != (short *)0x0) {
          sVar1 = *psVar6;
          if (sVar1 == 1) {
            FUN_005000d0(&DAT_00c4f132);
            ExceptionList = local_10;
            return 1;
          }
          if (sVar1 == 2) {
            uVar4 = FUN_0060e3b0();
            FUN_006ffeb0(uVar4);
            param_2 = (undefined1 *)(uint)(ushort)psVar6[0x34];
            local_8 = 2;
            FUN_006a22c0(&local_20,&param_2);
            local_14 = local_88;
            local_18 = local_8c;
            cVar2 = FUN_00629240(&local_18);
            if (cVar2 == '\0') {
              uVar4 = FUN_005f96d0(0x2baa);
              FUN_00409840(uVar4);
              local_8._0_1_ = 3;
              FUN_00409840(&DAT_00c9a770);
              local_8._0_1_ = 4;
              iVar3 = FUN_0087bd80();
              FUN_004fef10(local_58,local_74,*(int *)(iVar3 + 4) + 4);
              local_8 = CONCAT31(local_8._1_3_,3);
              FUN_006703d0();
              FUN_004095b0(local_58,0,0xffffffff);
              FUN_006703d0();
              local_8 = 0xffffffff;
              FUN_0060ef20();
              ExceptionList = local_10;
              return 1;
            }
            local_8 = 0xffffffff;
            FUN_0060ef20();
          }
          else if (sVar1 == 3) {
            uVar4 = FUN_005f96d0(0x2bab);
            FUN_005000d0(uVar4);
            ExceptionList = local_10;
            return 1;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0098b2b0 @ 0098b2b0 (30 bytes) ---

undefined4 __thiscall FUN_0098b2b0(undefined4 param_1,byte param_2)

{
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0098b2e0 @ 0098b2e0 (175 bytes) ---

void __thiscall FUN_0098b2e0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00634590(0,param_1[0x34],(char)param_1[0x35]);
  }
  else if ((param_2 == 1) || (param_2 == 3)) {
    FUN_00634590(1,param_1[0x34],(char)param_1[0x35]);
    if ((char)param_1[0x35] == '\0') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      FUN_006279f0();
    }
  }
  if ((DAT_00d77948 != 0) && (*(int **)(DAT_00d77948 + 0xf4) != (int *)0x0)) {
    (**(code **)(**(int **)(DAT_00d77948 + 0xf4) + 0x28))();
    *(undefined4 *)(DAT_00d77948 + 0xf4) = 0;
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0098b390 @ 0098b390 (128 bytes) ---

void __thiscall FUN_0098b390(int *param_1,int param_2)

{
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_009cf100(local_2c);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_0098b420 @ 0098b420 (198 bytes) ---

int __fastcall FUN_0098b420(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18cdb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 0x78) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x78) + 4) = *(int *)(param_1 + 0x78);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(int *)(*(int *)(param_1 + 0x78) + 8) = *(int *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)(param_1 + 2) = 0xffff;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x32) = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x54) = 0xffff;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined2 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x72) = 0;
  local_8 = 0;
  FUN_006a2030(*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
  *(int *)(*(int *)(param_1 + 0x78) + 4) = *(int *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(int *)(*(int *)(param_1 + 0x78) + 8) = *(int *)(param_1 + 0x78);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0098b4f0 @ 0098b4f0 (42 bytes) ---

void __fastcall FUN_0098b4f0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_006a33a0(local_c,param_1 + 0x74,**(undefined4 **)(param_1 + 0x78),param_1 + 0x74,
               *(undefined4 **)(param_1 + 0x78));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x78));
}



// --- FUN_0098b540 @ 0098b540 (194 bytes) ---

void FUN_0098b540(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  local_c = param_1;
  while( true ) {
    iVar2 = local_c;
    iVar1 = *(int *)(param_1 + 4);
    if ((local_c == 0) || (local_c != param_1)) {
      FUN_004dd294();
    }
    if (local_8 == iVar1) break;
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(local_8 + 0x10);
    if (iVar1 != 0) {
      FUN_006a33a0(local_14,iVar1 + 0x74,**(undefined4 **)(iVar1 + 0x78),iVar1 + 0x74,
                   *(undefined4 **)(iVar1 + 0x78));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(iVar1 + 0x78));
    }
    FUN_00b36cd0();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_0098b620 @ 0098b620 (30 bytes) ---

undefined4 __thiscall FUN_0098b620(undefined4 param_1,byte param_2)

{
  FUN_00989d50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0098b650 @ 0098b650 (46 bytes) ---

undefined4 * __thiscall FUN_0098b650(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CStackNumWnd::vftable;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  return param_1;
}



// --- FUN_0098b680 @ 0098b680 (46 bytes) ---

undefined4 * __thiscall FUN_0098b680(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CShopBuyConfirmWnd::vftable;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  return param_1;
}



// --- FUN_0098b6b0 @ 0098b6b0 (29 bytes) ---

void __thiscall FUN_0098b6b0(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0xd0) = param_2;
  *(undefined2 *)(param_1 + 0xd2) = param_3;
  return;
}



// --- FUN_0098b6d0 @ 0098b6d0 (46 bytes) ---

undefined4 * __thiscall FUN_0098b6d0(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CShopCheckConformWnd::vftable;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  return param_1;
}



// --- FUN_0098b700 @ 0098b700 (29 bytes) ---

void __thiscall FUN_0098b700(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0xd0) = param_2;
  *(undefined2 *)(param_1 + 0xd2) = param_3;
  return;
}



// --- FUN_0098b720 @ 0098b720 (81 bytes) ---

undefined4 FUN_0098b720(int param_1,undefined4 *param_2)

{
  if (param_1 - 3000U < 0x5b) {
    *param_2 = 2;
    return 1;
  }
  if ((((param_1 != 0x10cc) && (param_1 != 0x1130)) && (param_1 != 0x1194)) && (param_1 != 0x11f8))
  {
    return 0;
  }
  *param_2 = 1;
  return 1;
}



// --- FUN_0098b7a0 @ 0098b7a0 (36 bytes) ---

void __fastcall FUN_0098b7a0(int param_1)

{
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_009bca80(*(int *)(param_1 + 0xfc),1);
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  return;
}



// --- FUN_0098b7d0 @ 0098b7d0 (14 bytes) ---

bool FUN_0098b7d0(int param_1)

{
  return param_1 == 4;
}



// --- FUN_0098b7e0 @ 0098b7e0 (1577 bytes) ---

byte FUN_0098b7e0(int *param_1)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  int local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int *local_8;
  
  cVar1 = FUN_009c0090(param_1);
  if (cVar1 == '\0') {
    return 0;
  }
  param_1 = (int *)CONCAT13(1,param_1._0_3_);
  local_c = 2000;
  piVar4 = param_1;
  piVar7 = param_1;
  do {
    if (local_8[1] == 0) {
      bVar10 = false;
    }
    else {
      uVar20 = 0;
      pTVar19 = &CSlot::RTTI_Type_Descriptor;
      pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar17 = 0;
      iVar8 = local_c + 1000;
      uVar5 = FUN_009c0700(iVar8);
      local_18 = (int *)___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
      if (local_18 == (int *)0x0) {
        FUN_009bfc70("..\\ShopWnd.cpp",iVar8);
      }
      bVar10 = local_18 != (int *)0x0;
    }
    bVar2 = param_1._3_1_ & bVar10;
    param_1 = (int *)CONCAT13(bVar2,param_1._0_3_);
    if (bVar2 != 0) {
      (**(code **)(*local_18 + 0x38))(0);
    }
    if (local_8[1] == 0) {
      bVar10 = false;
      piVar3 = local_1c;
    }
    else {
      uVar20 = 0;
      pTVar19 = &CText::RTTI_Type_Descriptor;
      pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar17 = 0;
      uVar5 = FUN_009c0700(local_c);
      piVar3 = (int *)___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
      local_1c = piVar3;
      if (piVar3 == (int *)0x0) {
        FUN_009bfc70("..\\ShopWnd.cpp",local_c);
      }
      bVar10 = piVar3 != (int *)0x0;
    }
    bVar2 = param_1._3_1_ & bVar10;
    param_1 = (int *)CONCAT13(bVar2,param_1._0_3_);
    if (bVar2 != 0) {
      (**(code **)(*piVar3 + 0x38))(0);
    }
    local_14 = local_c + 100;
    local_10 = 0;
    do {
      iVar8 = local_14;
      if (local_8[1] == 0) {
        bVar10 = false;
      }
      else {
        uVar20 = 0;
        pTVar19 = &CText::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        uVar5 = FUN_009c0700(local_14);
        piVar4 = (int *)___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ShopWnd.cpp",iVar8);
        }
        bVar10 = piVar4 != (int *)0x0;
      }
      bVar2 = param_1._3_1_ & bVar10;
      param_1 = (int *)CONCAT13(bVar2,param_1._0_3_);
      if (bVar2 != 0) {
        (**(code **)(*piVar4 + 0x4c))();
        iVar8 = local_c + 0x1004 + local_10;
        if (local_8[1] == 0) {
          bVar10 = false;
        }
        else {
          uVar20 = 0;
          pTVar19 = &CPicture::RTTI_Type_Descriptor;
          pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar17 = 0;
          uVar5 = FUN_009c0700(iVar8);
          piVar7 = (int *)___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
          if (piVar7 == (int *)0x0) {
            FUN_009bfc70("..\\ShopWnd.cpp",iVar8);
          }
          bVar10 = piVar7 != (int *)0x0;
        }
        bVar2 = param_1._3_1_ & bVar10;
        param_1 = (int *)CONCAT13(bVar2,param_1._0_3_);
        if (bVar2 != 0) {
          (**(code **)(*piVar7 + 0x38))(0);
        }
      }
      if (local_8[1] == 0) {
        bVar10 = false;
      }
      else {
        uVar20 = 0;
        pTVar19 = &CText::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        iVar8 = local_c + 0x44c;
        uVar5 = FUN_009c0700(iVar8);
        piVar4 = (int *)___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ShopWnd.cpp",iVar8);
        }
        bVar10 = piVar4 != (int *)0x0;
      }
      bVar2 = param_1._3_1_ & bVar10;
      param_1 = (int *)CONCAT13(bVar2,param_1._0_3_);
      if (bVar2 != 0) {
        (**(code **)(*piVar4 + 0x4c))();
      }
      if (local_8[1] == 0) {
        bVar10 = false;
      }
      else {
        uVar20 = 0;
        pTVar19 = &CPicture::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        iVar8 = local_c + 0x13ec;
        uVar5 = FUN_009c0700(iVar8);
        piVar7 = (int *)___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\ShopWnd.cpp",iVar8);
        }
        bVar10 = piVar7 != (int *)0x0;
      }
      bVar2 = param_1._3_1_ & bVar10;
      param_1 = (int *)CONCAT13(bVar2,param_1._0_3_);
      if (bVar2 != 0) {
        (**(code **)(*piVar7 + 0x38))(0);
      }
      if (local_8[1] == 0) {
        bVar10 = false;
      }
      else {
        uVar20 = 0;
        pTVar19 = &CPicture::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar17 = 0;
        iVar8 = local_c + 0x13ed;
        uVar5 = FUN_009c0700(iVar8);
        piVar7 = (int *)___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\ShopWnd.cpp",iVar8);
        }
        bVar10 = piVar7 != (int *)0x0;
      }
      bVar2 = param_1._3_1_ & bVar10;
      param_1 = (int *)CONCAT13(bVar2,param_1._0_3_);
      if (bVar2 != 0) {
        (**(code **)(*piVar7 + 0x38))(0);
      }
      piVar3 = local_8;
      local_14 = local_14 + 1;
      local_10 = local_10 + 1;
    } while (local_10 < 3);
    local_c = local_c + 10;
  } while (local_c < 0x834);
  bVar2 = FUN_006d36d0(local_8[1],5000,0x158,"..\\ShopWnd.cpp");
  bVar2 = param_1._3_1_ & bVar2;
  if (piVar3[1] == 0) {
    bVar10 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CText::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar5 = FUN_009c0700(0x13ec);
    iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
    if (iVar8 == 0) {
      FUN_009bfc70("..\\ShopWnd.cpp",0x13ec);
    }
    bVar10 = iVar8 != 0;
    piVar3 = local_8;
  }
  if (piVar3[1] == 0) {
    bVar11 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CButton::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar5 = FUN_009c0700(4000);
    iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
    if (iVar8 == 0) {
      FUN_009bfc70("..\\ShopWnd.cpp",4000);
    }
    bVar11 = iVar8 != 0;
    piVar3 = local_8;
  }
  if (piVar3[1] == 0) {
    bVar12 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CButton::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar5 = FUN_009c0700(0x1004);
    iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
    if (iVar8 == 0) {
      FUN_009bfc70("..\\ShopWnd.cpp",0x1004);
    }
    bVar12 = iVar8 != 0;
    piVar3 = local_8;
  }
  if (piVar3[1] == 0) {
    bVar13 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CButton::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar5 = FUN_009c0700(0x1068);
    iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
    if (iVar8 == 0) {
      FUN_009bfc70("..\\ShopWnd.cpp",0x1068);
    }
    bVar13 = iVar8 != 0;
    piVar3 = local_8;
  }
  if (piVar3[1] == 0) {
    bVar14 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CButton::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar5 = FUN_009c0700(0x10cc);
    iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
    piVar3[0x3c] = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\ShopWnd.cpp",0x10cc);
    }
    bVar14 = piVar3[0x3c] != 0;
  }
  if (piVar3[1] == 0) {
    bVar15 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CButton::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar5 = FUN_009c0700(0x1130);
    iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
    piVar3[0x3d] = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\ShopWnd.cpp",0x1130);
    }
    bVar15 = piVar3[0x3d] != 0;
  }
  if (piVar3[1] == 0) {
    bVar16 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CButton::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar5 = FUN_009c0700(0x1194);
    iVar8 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
    piVar3[0x3e] = iVar8;
    if (iVar8 == 0) {
      FUN_009bfc70("..\\ShopWnd.cpp",0x1194);
    }
    bVar16 = piVar3[0x3e] != 0;
  }
  param_1 = (int *)CONCAT13(bVar2 & bVar10 & bVar11 & bVar12 & bVar13 & bVar14 & bVar15 & bVar16,
                            param_1._0_3_);
  iVar9 = 0x898;
  iVar8 = 3;
  piVar4 = local_8;
  do {
    if (piVar4[1] == 0) {
      bVar10 = false;
    }
    else {
      uVar20 = 0;
      pTVar19 = &CText::RTTI_Type_Descriptor;
      pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar17 = 0;
      uVar5 = FUN_009c0700(iVar9);
      iVar6 = ___RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
      if (iVar6 == 0) {
        FUN_009bfc70("..\\ShopWnd.cpp",iVar9);
      }
      bVar10 = iVar6 != 0;
      piVar4 = local_8;
    }
    bVar2 = param_1._3_1_ & bVar10;
    param_1 = (int *)CONCAT13(bVar2,param_1._0_3_);
    iVar9 = iVar9 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (bVar2 != 0) {
    piVar7 = (int *)(**(code **)(*piVar4 + 0x20))();
    local_20 = (DAT_00d71354 / 2 - piVar7[2]) + *piVar7;
    local_1c = (int *)(((piVar7[1] - piVar7[3]) + DAT_00d71358) / 2);
    (**(code **)(*piVar4 + 0x1c))(&local_20,0);
    FUN_009bfa80(&DAT_00caee34,0);
    param_1 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(10,&param_1);
  }
  return bVar2;
}



// --- FUN_0098be10 @ 0098be10 (708 bytes) ---

void __thiscall FUN_0098be10(int param_1,short param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int *local_8;
  
  piVar3 = param_3;
  iVar4 = (int)param_2;
  if ((int)param_3 < 0) {
    iVar4 = iVar4 + 4000;
    _param_2 = 3;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar8 = 0;
        pTVar7 = &CText::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar2 = FUN_009c0700(iVar4 + -4000);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
        if (piVar3 == (int *)0x0) {
          FUN_009bfc70("..\\ShopWnd.cpp",iVar4 + -4000);
        }
        else {
          (**(code **)(*piVar3 + 0x4c))();
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar8 = 0;
          pTVar7 = &CPicture::RTTI_Type_Descriptor;
          pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar5 = 0;
          uVar2 = FUN_009c0700(iVar4);
          piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
          if (piVar3 == (int *)0x0) {
            FUN_009bfc70("..\\ShopWnd.cpp",iVar4);
          }
          else {
            (**(code **)(*piVar3 + 0x38))(0);
          }
        }
      }
      iVar4 = iVar4 + 1;
      _param_2 = _param_2 + -1;
    } while (_param_2 != 0);
    return;
  }
  cVar1 = FUN_006d6e20(&param_3,iVar4,"..\\ShopWnd.cpp");
  if ((cVar1 != '\0') &&
     (cVar1 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp"), cVar1 != '\0')) {
    if ((int)piVar3 < 10000) {
      (**(code **)(*param_3 + 0x4c))();
      (**(code **)(*local_8 + 0x38))(0);
    }
    else {
      iVar4 = *param_3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,(int)piVar3 / 10000,DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar2);
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  cVar1 = FUN_006d6e20(&param_3,param_2 + 1,"..\\ShopWnd.cpp");
  if ((cVar1 != '\0') &&
     (cVar1 = FUN_006d6e80(&local_8,param_2 + 0xfa1,"..\\ShopWnd.cpp"), cVar1 != '\0')) {
    if ((int)piVar3 < 100) {
      (**(code **)(*param_3 + 0x4c))();
      (**(code **)(*local_8 + 0x38))(0);
    }
    else {
      iVar4 = *param_3;
      uVar2 = FUN_004fea80(&DAT_00c89c54,((int)piVar3 % 10000) / 100,DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar2);
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  cVar1 = FUN_006d6e20(&param_3,param_2 + 2,"..\\ShopWnd.cpp");
  if ((cVar1 != '\0') &&
     (cVar1 = FUN_006d6e80(&local_8,param_2 + 0xfa2,"..\\ShopWnd.cpp"), cVar1 != '\0')) {
    iVar4 = *param_3;
    uVar2 = FUN_004fea80(&DAT_00c89c54,(int)piVar3 % 100,DAT_00d44290,1);
    (**(code **)(iVar4 + 0x48))(uVar2);
    (**(code **)(*local_8 + 0x38))(1);
  }
  return;
}



// --- FUN_0098c0e0 @ 0098c0e0 (292 bytes) ---

void FUN_0098c0e0(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa1,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa1,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_0098c210 @ 0098c210 (292 bytes) ---

void FUN_0098c210(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa2,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa2,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_0098c340 @ 0098c340 (292 bytes) ---

void FUN_0098c340(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa3,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa3,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_0098c470 @ 0098c470 (292 bytes) ---

void FUN_0098c470(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_0098c5a0 @ 0098c5a0 (292 bytes) ---

void FUN_0098c5a0(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa5,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa5,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_0098c6d0 @ 0098c6d0 (292 bytes) ---

void FUN_0098c6d0(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa6,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa6,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_0098c800 @ 0098c800 (292 bytes) ---

void FUN_0098c800(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa7,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa7,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_0098c930 @ 0098c930 (292 bytes) ---

void FUN_0098c930(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa8,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa8,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_0098ca60 @ 0098ca60 (292 bytes) ---

void FUN_0098ca60(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa9,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa9,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_0098cb90 @ 0098cb90 (292 bytes) ---

void FUN_0098cb90(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 5000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 5000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_0098ccc0 @ 0098ccc0 (292 bytes) ---

void FUN_0098ccc0(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0x1389,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0x1389,"..\\ShopWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}




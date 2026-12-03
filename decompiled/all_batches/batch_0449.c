// === GrandFantasia.exe FULL DECOMPILE batch_0449.c (funcs 17921..17960 / 52225) ===

// --- FUN_008b77c0 @ 008b77c0 (48 bytes) ---

void __thiscall FUN_008b77c0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006bc060(*(undefined4 *)(param_1 + 200));
  if (iVar1 != 0) {
    FUN_008b7580(*(undefined4 *)(param_1 + 0xc4),param_2);
  }
  return;
}



// --- FUN_008b77f0 @ 008b77f0 (1120 bytes) ---

void FUN_008b77f0(void)

{
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8._0_2_ = 1;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x32;
  local_8._0_2_ = 1;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x96;
  local_8._0_2_ = 6;
  FUN_00b57430(local_18,&local_c);
  local_c = 500;
  local_8._0_2_ = 10;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x4b0;
  local_8._0_2_ = 0x12;
  FUN_00b57430(local_18,&local_c);
  local_c = 6000;
  local_8._0_2_ = 0x19;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x3c28;
  local_8._0_2_ = 0x21;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x5780;
  local_8._0_2_ = 0x2a;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x7788;
  local_8._0_2_ = 0x31;
  FUN_00b57430(local_18,&local_c);
  local_c = 40000;
  local_8._0_2_ = 0x38;
  FUN_00b57430(local_18,&local_c);
  local_c = 0xce40;
  local_8._0_2_ = 0x3d;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x10680;
  local_8._0_2_ = 0x41;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x14500;
  local_8._0_2_ = 0x46;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x189c0;
  local_8._0_2_ = 0x4c;
  FUN_00b57430(local_18,&local_c);
  local_c = 120000;
  local_8._0_2_ = 0x4e;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x26930;
  local_8._0_2_ = 0x56;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x302b4;
  local_8._0_2_ = 0x5a;
  FUN_00b57430(local_18,&local_c);
  local_c = 0x39c38;
  local_8._0_2_ = 0x5f;
  FUN_00b57430(local_18,&local_c);
  local_c = 280000;
  local_8._0_2_ = 0x61;
  FUN_00b57430(local_18,&local_c);
  local_c = 330000;
  local_8 = CONCAT22(local_8._2_2_,100);
  FUN_00b57430(local_18,&local_c);
  local_c._0_2_ = 1;
  local_8 = 0x32;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 6;
  local_8 = 0x96;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 10;
  local_8 = 500;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x12;
  local_8 = 0x4b0;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x19;
  local_8 = 6000;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x21;
  local_8 = 0x3c28;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x2a;
  local_8 = 0x5780;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x31;
  local_8 = 0x7788;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x38;
  local_8 = 40000;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x3d;
  local_8 = 0xce40;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x41;
  local_8 = 0x10680;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x46;
  local_8 = 0x14500;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x4c;
  local_8 = 0x189c0;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x4e;
  local_8 = 120000;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x56;
  local_8 = 0x26930;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x5a;
  local_8 = 0x302b4;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x5f;
  local_8 = 0x39c38;
  FUN_006a3a70(local_18,&local_c);
  local_c._0_2_ = 0x61;
  local_8 = 280000;
  FUN_006a3a70(local_18,&local_c);
  local_c = CONCAT22(local_c._2_2_,100);
  local_8 = 330000;
  FUN_006a3a70(local_18,&local_c);
  return;
}



// --- FUN_008b7c50 @ 008b7c50 (2201 bytes) ---

void __fastcall FUN_008b7c50(int param_1)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  uint local_c;
  int local_8;
  
  if (*(char *)(*(int *)(param_1 + 0xb0) + 0x20) == '\0') {
    return;
  }
  local_8 = param_1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  local_14 = FUN_00603a70();
  if (*(int *)(local_14 + 8) == 0) {
    local_c = 0;
  }
  else {
    uVar1 = *(ushort *)(*(int *)(local_14 + 8) + 0x200);
    local_c = (uint)uVar1;
    if ((ushort)(uVar1 - 0x1f5) < 8) {
      local_c = 1;
    }
  }
  sVar3 = (short)local_c;
  local_1c = 0;
  if ((sVar3 < 200) && (sVar3 != 0x28)) {
    FUN_006e3de0(&local_1c,sVar3 + 4000,"..\\WorldMapWnd.cpp");
  }
  uVar8 = local_1c;
  local_1c = FUN_0060e440();
  local_1c = local_1c & 0xffff;
  if (*(int **)(DAT_00d7b87c + 0x68) != (int *)0x0) {
    local_1c = (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x18))();
    local_1c = local_1c & 0xffff;
  }
  local_10 = (int *)0x0;
  cVar2 = FUN_006d6e80(&local_10,5000,"..\\WorldMapWnd.cpp");
  piVar11 = local_10;
  if (cVar2 != '\0') {
    if (uVar8 == 0) {
      (**(code **)(*local_10 + 0x38))(0);
      piVar11[7] = 0;
    }
    else {
      local_20 = (*(int *)(local_10[2] + 0x14) - *(int *)(local_10[2] + 0xc)) / 2;
      local_34 = *(int *)(*(int *)(uVar8 + 8) + 0xc) + -4 +
                 ((*(int *)(*(int *)(uVar8 + 8) + 0x14) - *(int *)(*(int *)(uVar8 + 8) + 0xc)) / 2 -
                 local_20);
      local_30 = *(int *)(*(int *)(uVar8 + 8) + 0x10) +
                 ((*(int *)(*(int *)(uVar8 + 8) + 0x18) - *(int *)(*(int *)(uVar8 + 8) + 0x10)) / 2
                 - *(int *)(local_10[2] + 0x18)) + *(int *)(local_10[2] + 0x10);
      (**(code **)(*local_10 + 0x10))(&local_34);
      (**(code **)(*piVar11 + 0x38))(1);
      if (*(int *)(local_14 + 8) == 0) {
        piVar11[7] = 0;
      }
      else {
        piVar11[7] = (int)*(short *)(*(int *)(local_14 + 8) + 0x200);
      }
    }
  }
  iVar6 = FUN_006bc060(0xc);
  if (iVar6 == 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar6 = FUN_00603a70();
    if (*(int *)(iVar6 + 0x2f8) == 2) {
      iVar6 = FUN_00604210();
      local_30 = **(int **)(iVar6 + 0x3fc);
      local_34 = iVar6 + 0x3f8;
      local_10 = (int *)0x0;
      while( true ) {
        piVar11 = local_10;
        uVar8 = local_34;
        iVar7 = FUN_00604210();
        iVar6 = *(int *)(iVar7 + 0x3fc);
        if ((uVar8 == 0) || (uVar8 != iVar7 + 0x3f8U)) {
          FUN_004dd294();
        }
        if (local_30 == iVar6) break;
        if (uVar8 == 0) {
          FUN_004dd294();
        }
        if (local_30 == *(int *)(uVar8 + 4)) {
          FUN_004dd294();
        }
        iVar6 = *(int *)(local_30 + 0x10);
        if (((*(int *)(iVar6 + 4) == *(int *)(local_14 + 4)) ||
            (*(short *)(iVar6 + 0x52) != (short)local_1c)) ||
           ((iVar7 = FUN_00604210(), *(int *)(iVar7 + 0x49c) != 0 &&
            (iVar7 = FUN_00604210(), *(int *)(iVar6 + 4) == *(int *)(iVar7 + 0x4c8)))))
        goto LAB_008b82c2;
        sVar3 = *(short *)(iVar6 + 0x34);
        if (((sVar3 < 0x1f5) || (sVar5 = *(short *)(iVar6 + 0x34), 0x1fc < sVar5)) ||
           (sVar4 = FUN_005f1dc0(), sVar5 != sVar4)) {
          if (*(short *)(iVar6 + 0x34) < 0xc9) goto LAB_008b8158;
LAB_008b82be:
          local_10 = (int *)((int)local_10 + 1);
LAB_008b82c2:
          FUN_00b36cd0();
        }
        else {
          sVar3 = (short)local_c;
LAB_008b8158:
          if (sVar3 == 0) goto LAB_008b82be;
          (**(code **)(*DAT_00d7c4e4 + 0x60))((int)(short)local_c);
          (**(code **)(*DAT_00d7c4e4 + 0x60))((int)sVar3);
          local_24 = FUN_006237e0();
          uVar8 = FUN_006237e0();
          if (uVar8 != local_24) goto LAB_008b82c2;
          local_20 = 0;
          local_18 = (int *)0x0;
          cVar2 = FUN_006e3de0(&local_20,sVar3 + 4000,"..\\WorldMapWnd.cpp");
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_006d6e80(&local_18,(int)local_10 + 0x1389,"..\\WorldMapWnd.cpp"),
             piVar11 = local_18, cVar2 == '\0')) goto LAB_008b82c2;
          if (local_20 != 0) {
            local_24 = (*(int *)(local_18[2] + 0x14) - *(int *)(local_18[2] + 0xc)) / 2;
            local_2c = *(int *)(*(int *)(local_20 + 8) + 0xc) + 4 +
                       ((*(int *)(*(int *)(local_20 + 8) + 0x14) -
                        *(int *)(*(int *)(local_20 + 8) + 0xc)) / 2 - local_24);
            local_28 = *(int *)(*(int *)(local_20 + 8) + 0x10) +
                       ((*(int *)(*(int *)(local_20 + 8) + 0x18) -
                        *(int *)(*(int *)(local_20 + 8) + 0x10)) / 2 - *(int *)(local_18[2] + 0x18))
                       + *(int *)(local_18[2] + 0x10);
            (**(code **)(*local_18 + 0x10))(&local_2c);
            (**(code **)(*piVar11 + 0x38))(1);
            local_24 = (int)local_10 + 0x1389U & 0xffff;
            piVar11[7] = (int)*(short *)(iVar6 + 0x34);
            puVar9 = (undefined2 *)FUN_008b9b70(&local_24);
            *puVar9 = *(undefined2 *)(iVar6 + 0x34);
            goto LAB_008b82be;
          }
          if (local_18 == (int *)0x0) goto LAB_008b82c2;
          (**(code **)(*local_18 + 0x38))(0);
          piVar11[7] = 0;
          FUN_00b36cd0();
        }
      }
      iVar6 = FUN_00604210();
      sVar3 = *(short *)(iVar6 + 0x2dc);
      for (; (int)piVar11 < (int)sVar3; piVar11 = (int *)((int)piVar11 + 1)) {
        local_24 = (int)piVar11 + 0x1389U & 0xffff;
        puVar9 = (undefined2 *)FUN_008b9b70(&local_24);
        *puVar9 = 0;
      }
    }
    else {
      FUN_00602fb0();
    }
  }
  else {
    local_30 = **(int **)(iVar6 + 0xc0);
    local_34 = iVar6 + 0xbc;
    local_10 = (int *)0x0;
    local_24 = local_34;
    while( true ) {
      piVar11 = local_10;
      iVar7 = local_30;
      uVar8 = local_34;
      iVar6 = *(int *)(local_24 + 4);
      if ((local_34 == 0) || (local_34 != local_24)) {
        FUN_004dd294();
      }
      if (iVar7 == iVar6) break;
      if (uVar8 == 0) {
        FUN_004dd294();
      }
      if (iVar7 == *(int *)(uVar8 + 4)) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(iVar7 + 0x10);
      iVar7 = FUN_00604210();
      if ((*(int *)(iVar7 + 0x49c) != 0) &&
         (iVar7 = FUN_00604210(), *(int *)(iVar6 + 4) == *(int *)(iVar7 + 0x4c8)))
      goto LAB_008b8001;
      if ((*(int *)(iVar6 + 4) == *(int *)(local_14 + 4)) ||
         (*(short *)(iVar6 + 0x68) != (short)local_1c)) {
LAB_008b7ffd:
        local_10 = (int *)((int)local_10 + 1);
      }
      else {
        sVar3 = *(short *)(iVar6 + 0x34);
        if (((sVar3 < 0x1f5) || (sVar5 = *(short *)(iVar6 + 0x34), 0x1fc < sVar5)) ||
           (sVar4 = FUN_005f1dc0(), sVar5 != sVar4)) {
          if (200 < *(short *)(iVar6 + 0x34)) goto LAB_008b7ffd;
        }
        else {
          sVar3 = (short)local_c;
        }
        if (sVar3 == 0) goto LAB_008b7ffd;
        (**(code **)(*DAT_00d7c4e4 + 0x60))((int)(short)local_c);
        (**(code **)(*DAT_00d7c4e4 + 0x60))((int)sVar3);
        local_20 = FUN_006237e0();
        uVar8 = FUN_006237e0();
        if (uVar8 == local_20) {
          local_20 = 0;
          local_18 = (int *)0x0;
          FUN_006e3de0(&local_20,sVar3 + 4000,"..\\WorldMapWnd.cpp");
          FUN_006d6e80(&local_18,(int)local_10 + 0x1389,"..\\WorldMapWnd.cpp");
          piVar11 = local_18;
          if (local_20 != 0) {
            uVar8 = (*(int *)(local_18[2] + 0x14) - *(int *)(local_18[2] + 0xc)) / 2;
            local_2c = *(int *)(*(int *)(local_20 + 8) + 0xc) + 4 +
                       ((*(int *)(*(int *)(local_20 + 8) + 0x14) -
                        *(int *)(*(int *)(local_20 + 8) + 0xc)) / 2 - uVar8);
            local_28 = *(int *)(*(int *)(local_20 + 8) + 0x10) +
                       ((*(int *)(*(int *)(local_20 + 8) + 0x18) -
                        *(int *)(*(int *)(local_20 + 8) + 0x10)) / 2 - *(int *)(local_18[2] + 0x18))
                       + *(int *)(local_18[2] + 0x10);
            local_20 = uVar8;
            (**(code **)(*local_18 + 0x10))(&local_2c);
            (**(code **)(*piVar11 + 0x38))(1);
            local_20 = (int)local_10 + 0x1389U & 0xffff;
            piVar11[7] = (int)*(short *)(iVar6 + 0x34);
            puVar9 = (undefined2 *)FUN_008b9b70(&local_20);
            *puVar9 = *(undefined2 *)(iVar6 + 0x34);
            goto LAB_008b7ffd;
          }
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 0x38))(0);
            piVar11[7] = 0;
          }
        }
      }
LAB_008b8001:
      FUN_00b36cd0();
    }
    for (; (int)piVar11 < 5; piVar11 = (int *)((int)piVar11 + 1)) {
      local_24 = (int)piVar11 + 0x1389U & 0xffff;
      puVar9 = (undefined2 *)FUN_008b9b70(&local_24);
      *puVar9 = 0;
    }
  }
  if (*(int *)(local_8 + 4) == 0) {
    return;
  }
  uVar15 = 0;
  pTVar14 = &CPicture::RTTI_Type_Descriptor;
  pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar12 = 0;
  uVar10 = FUN_009c0700(0x13ec);
  piVar11 = (int *)___RTDynamicCast(uVar10,uVar12,pTVar13,pTVar14,uVar15);
  if (piVar11 == (int *)0x0) {
    FUN_009bfc70("..\\WorldMapWnd.cpp",0x13ec);
    return;
  }
  iVar6 = FUN_00604210();
  if (*(int *)(iVar6 + 0x49c) < 0) goto LAB_008b8455;
  iVar6 = FUN_00604210();
  sVar3 = *(short *)(iVar6 + 0x4f4);
  if ((ushort)(sVar3 - 0x1f5U) < 8) {
    if (*(int *)(local_14 + 8) == 0) {
      sVar5 = 0;
    }
    else {
      sVar5 = *(short *)(*(int *)(local_14 + 8) + 0x200);
    }
    sVar4 = (short)local_c;
    if (sVar3 != sVar5) goto LAB_008b83c1;
  }
  else {
LAB_008b83c1:
    sVar4 = sVar3;
    if (200 < sVar3) {
      return;
    }
  }
  if (sVar4 == 0) {
    return;
  }
  (**(code **)(*DAT_00d7c4e4 + 0x60))((int)(short)local_c);
  (**(code **)(*DAT_00d7c4e4 + 0x60))((int)sVar4);
  local_24 = FUN_006237e0();
  uVar8 = FUN_006237e0();
  if (uVar8 != local_24) {
    (**(code **)(*piVar11 + 0x38))(0);
    piVar11[7] = 0;
    return;
  }
  local_20 = 0;
  FUN_006e3de0(&local_20,sVar4 + 4000,"..\\WorldMapWnd.cpp");
  if (local_20 != 0) {
    iVar6 = piVar11[2];
    local_24 = (*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0xc)) / 2;
    local_34 = *(int *)(*(int *)(local_20 + 8) + 0xc) +
               ((*(int *)(*(int *)(local_20 + 8) + 0x14) - *(int *)(*(int *)(local_20 + 8) + 0xc)) /
                2 - local_24);
    local_30 = *(int *)(*(int *)(local_20 + 8) + 0x10) +
               ((*(int *)(*(int *)(local_20 + 8) + 0x18) - *(int *)(*(int *)(local_20 + 8) + 0x10))
                / 2 - *(int *)(iVar6 + 0x18)) + *(int *)(iVar6 + 0x10);
    (**(code **)(*piVar11 + 0x10))(&local_34);
    (**(code **)(*piVar11 + 0x38))(1);
    iVar6 = FUN_00604210();
    piVar11[7] = (int)*(short *)(iVar6 + 0x4f4);
    return;
  }
  if (piVar11 == (int *)0x0) {
    return;
  }
LAB_008b8455:
  (**(code **)(*piVar11 + 0x38))(0);
  piVar11[7] = 0;
  return;
}



// --- FUN_008b84f0 @ 008b84f0 (1471 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008b857e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008b84f0(undefined4 param_1,int *param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  uint uVar4;
  short sVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  short *psVar9;
  ushort *puVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined4 *******pppppppuVar14;
  undefined4 *puVar15;
  char *pcVar16;
  undefined1 local_7c [32];
  int local_5c;
  undefined1 local_58 [4];
  undefined4 ******local_54 [4];
  uint local_44;
  uint local_40;
  undefined1 local_3c [4];
  uint local_38;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  uVar4 = (uint)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c120aa;
  local_10 = ExceptionList;
  if ((int)param_2 - 0xfa1U < 0x66) {
    ExceptionList = &local_10;
    piVar6 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x60))((int)param_2 - 4000);
    if (piVar6 != (int *)0x0) {
      local_24 = 0xf;
      local_28 = 0;
      local_38 = local_38 & 0xffffff00;
      param_2 = piVar6;
      FUN_004095b0(piVar6 + 1,0,0xffffffff);
      local_8 = 0;
      for (puVar15 = *(undefined4 **)piVar6[0x65]; puVar15 != (undefined4 *)piVar6[0x65];
          puVar15 = (undefined4 *)*puVar15) {
        if (puVar15 == (undefined4 *)piVar6[0x65]) {
          FUN_004dd294();
        }
        if ((NAN(_DAT_00c9216c) || NAN((float)puVar15[2])) != (_DAT_00c9216c == (float)puVar15[2]))
        {
          if (puVar15 == (undefined4 *)piVar6[0x65]) {
            FUN_004dd294();
          }
          if ((NAN(_DAT_00c9216c) || NAN((float)puVar15[3])) != (_DAT_00c9216c == (float)puVar15[3])
             ) {
            if (puVar15 == (undefined4 *)piVar6[0x65]) {
              FUN_004dd294();
            }
            uVar7 = FUN_006184a0(local_58,&DAT_00c455b4,puVar15 + 4);
            local_8._0_1_ = 1;
            FUN_00404100(uVar7,0,0xffffffff);
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_54[0]);
            }
            break;
          }
        }
        if (puVar15 == (undefined4 *)piVar6[0x65]) {
          FUN_004dd294();
        }
      }
      if (*param_2 != -1) {
        FUN_004095b0(local_3c,0,0xffffffff);
        if (local_24 < 0x10) {
          ExceptionList = local_10;
          return 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
    }
  }
  else {
    ExceptionList = &local_10;
    if (DAT_00d7574c == 0) {
      ExceptionList = &local_10;
      FUN_005ef300();
    }
    iVar8 = FUN_00603a70();
    if (((*(int *)(iVar8 + 0x2f8) != 2) && (uVar4 - 0x1389 < 5)) &&
       (iVar8 = FUN_006bc060(0xc), iVar8 != 0)) {
      param_2 = (int *)(uVar4 & 0xffff);
      psVar9 = (short *)FUN_008b9b70(&param_2);
      if (*psVar9 != 0) {
        param_2 = (int *)(uVar4 & 0xffff);
        puVar10 = (ushort *)FUN_008b9b70(&param_2);
        param_2 = (int *)(uint)*puVar10;
        FUN_00409840(&DAT_00c4f132);
        local_14 = **(uint **)(iVar8 + 0xc0);
        local_8 = 2;
        local_18 = iVar8 + 0xbc;
        while( true ) {
          uVar4 = local_14;
          iVar11 = local_18;
          local_1c = *(uint *)(iVar8 + 0xc0);
          if ((local_18 == 0) || (local_18 != iVar8 + 0xbc)) {
            FUN_004dd294();
          }
          if (uVar4 == local_1c) break;
          if (iVar11 == 0) {
            FUN_004dd294();
          }
          if (uVar4 == *(uint *)(iVar11 + 4)) {
            FUN_004dd294();
          }
          if ((*(short *)(*(int *)(uVar4 + 0x10) + 0x34) == (short)param_2) &&
             (iVar11 = FUN_0087bd80(), *(short *)(*(int *)(iVar11 + 4) + 0x54) != -1)) {
            iVar11 = FUN_0087bd80();
            uVar2 = *(ushort *)(*(int *)(iVar11 + 4) + 0x68);
            sVar5 = FUN_0060e440();
            if ((uint)uVar2 == (int)sVar5) {
              iVar11 = FUN_0087bd80();
              uVar7 = FUN_00409840(*(int *)(iVar11 + 4) + 8);
              local_8._0_1_ = 3;
              uVar7 = FUN_006829f0(local_58,uVar7,&DAT_00c455b4);
              local_8._0_1_ = 4;
              FUN_00404100(uVar7,0,0xffffffff);
              FUN_006703d0();
              local_8 = CONCAT31(local_8._1_3_,2);
              FUN_006703d0();
            }
          }
          FUN_00b36cd0();
        }
        if (local_28 != 0) {
          puVar12 = (undefined1 *)FUN_0060d750(local_28 + -1);
          *puVar12 = 0;
        }
        FUN_004095b0(local_3c,0,0xffffffff);
        if (local_24 < 0x10) {
          ExceptionList = local_10;
          return 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar8 = FUN_00603a70();
    if (((*(int *)(iVar8 + 0x2f8) == 2) && (5000 < (int)uVar4)) &&
       (iVar8 = FUN_00604210(), (int)uVar4 < *(short *)(iVar8 + 0x400) + 0x1389)) {
      uVar13 = FUN_0060e440();
      param_2 = (int *)(uVar13 & 0xffff);
      if (*(int **)(DAT_00d7b87c + 0x68) != (int *)0x0) {
        uVar13 = (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 0x18))();
        param_2 = (int *)(uVar13 & 0xffff);
      }
      local_14 = uVar4 & 0xffff;
      puVar10 = (ushort *)FUN_008b9b70(&local_14);
      local_14 = (uint)*puVar10;
      FUN_00409840(&DAT_00c4f132);
      local_8 = 5;
      iVar8 = FUN_00604210();
      local_1c = **(int **)(iVar8 + 0x3fc);
      local_20 = iVar8 + 0x3f8;
      while( true ) {
        uVar4 = local_1c;
        iVar11 = local_20;
        local_5c = *(int *)(iVar8 + 0x3fc);
        if ((local_20 == 0) || (local_20 != iVar8 + 0x3f8)) {
          FUN_004dd294();
        }
        if (uVar4 == local_5c) break;
        if (iVar11 == 0) {
          FUN_004dd294();
        }
        if (uVar4 == *(int *)(iVar11 + 4)) {
          FUN_004dd294();
        }
        if (*(short *)(*(int *)(uVar4 + 0x10) + 0x34) == (short)local_14) {
          if (uVar4 == *(int *)(iVar11 + 4)) {
            FUN_004dd294();
          }
          if (*(short *)(*(int *)(uVar4 + 0x10) + 0x50) != -1) {
            if (uVar4 == *(int *)(iVar11 + 4)) {
              FUN_004dd294();
            }
            if (*(short *)(*(int *)(uVar4 + 0x10) + 0x52) == (short)param_2) {
              iVar11 = FUN_0087bd80();
              uVar7 = FUN_00409840(*(int *)(iVar11 + 4) + 8);
              local_8._0_1_ = 6;
              uVar7 = FUN_006829f0(local_7c,uVar7,&DAT_00c455b4);
              local_8._0_1_ = 7;
              FUN_00404100(uVar7,0,0xffffffff);
              FUN_006703d0();
              local_8 = CONCAT31(local_8._1_3_,5);
              FUN_006703d0();
            }
          }
        }
        FUN_00b36cd0();
      }
      if (local_44 != 0) {
        if (local_44 < local_44 - 1) {
          FUN_004dd294();
        }
        pppppppuVar14 = (undefined4 *******)local_54[0];
        if (local_40 < 0x10) {
          pppppppuVar14 = local_54;
        }
        *(undefined1 *)((int)pppppppuVar14 + (local_44 - 1)) = 0;
      }
      FUN_004095b0(local_58,0,0xffffffff);
      if (local_40 < 0x10) {
        ExceptionList = local_10;
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_54[0]);
    }
    if (uVar4 == 5000) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      puVar15 = (undefined4 *)FUN_0062eb70();
      pcVar3 = (char *)*puVar15;
      pcVar16 = pcVar3;
      do {
        cVar1 = *pcVar16;
        pcVar16 = pcVar16 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar16 - (int)(pcVar3 + 1));
      ExceptionList = local_10;
      return 1;
    }
    if (uVar4 == 0x13ec) {
      iVar8 = FUN_00604210();
      FUN_004095b0(iVar8 + 0x4d4,0,0xffffffff);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008b8af0 @ 008b8af0 (524 bytes) ---

void __fastcall FUN_008b8af0(undefined4 *param_1)

{
  uint uVar1;
  undefined1 local_1c [4];
  uint local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1212c;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CWorldMapWnd::vftable;
  uVar1 = param_1[0x2f];
  local_8 = 8;
  local_14 = param_1;
  if (uVar1 < (uint)param_1[0x2e]) {
    FUN_004dd294();
  }
  local_18 = param_1[0x2e];
  if ((uint)param_1[0x2f] < local_18) {
    FUN_004dd294();
  }
  FUN_005fd130(local_1c,param_1 + 0x2d,local_18,param_1 + 0x2d,uVar1);
  uVar1 = param_1[0x33];
  if (uVar1 < (uint)param_1[0x32]) {
    FUN_004dd294();
  }
  local_18 = param_1[0x32];
  if ((uint)param_1[0x33] < local_18) {
    FUN_004dd294();
  }
  FUN_005fd130(local_1c,param_1 + 0x31,local_18,param_1 + 0x31,uVar1);
  uVar1 = param_1[0x37];
  if (uVar1 < (uint)param_1[0x36]) {
    FUN_004dd294();
  }
  local_18 = param_1[0x36];
  if ((uint)param_1[0x37] < local_18) {
    FUN_004dd294();
  }
  FUN_005fd130(local_1c,param_1 + 0x35,local_18,param_1 + 0x35,uVar1);
  uVar1 = param_1[0x3b];
  if (uVar1 < (uint)param_1[0x3a]) {
    FUN_004dd294();
  }
  local_18 = param_1[0x3a];
  if ((uint)param_1[0x3b] < local_18) {
    FUN_004dd294();
  }
  FUN_005fd130(local_1c,param_1 + 0x39,local_18,param_1 + 0x39,uVar1);
  FUN_00bb7300(*(undefined4 *)(param_1[0x3e] + 4));
  *(undefined4 *)(param_1[0x3e] + 4) = param_1[0x3e];
  param_1[0x3f] = 0;
  *(undefined4 *)param_1[0x3e] = param_1[0x3e];
  *(undefined4 *)(param_1[0x3e] + 8) = param_1[0x3e];
  FUN_00602f70(*(undefined4 *)(param_1[0x41] + 4));
  *(undefined4 *)(param_1[0x41] + 4) = param_1[0x41];
  param_1[0x42] = 0;
  *(undefined4 *)param_1[0x41] = param_1[0x41];
  *(undefined4 *)(param_1[0x41] + 8) = param_1[0x41];
  FUN_00b3a590(*(undefined4 *)(param_1[0x44] + 4));
  *(undefined4 *)(param_1[0x44] + 4) = param_1[0x44];
  param_1[0x45] = 0;
  *(undefined4 *)param_1[0x44] = param_1[0x44];
  *(undefined4 *)(param_1[0x44] + 8) = param_1[0x44];
  FUN_006a2030(*(undefined4 *)(local_14[0x47] + 4));
  *(undefined4 *)(local_14[0x47] + 4) = local_14[0x47];
  local_14[0x48] = 0;
  *(undefined4 *)local_14[0x47] = local_14[0x47];
  *(undefined4 *)(local_14[0x47] + 8) = local_14[0x47];
  local_8 = CONCAT31(local_8._1_3_,7);
  FUN_006a33a0(local_1c,local_14 + 0x46,*(undefined4 *)local_14[0x47],local_14 + 0x46,
               (undefined4 *)local_14[0x47]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_14[0x47]);
}



// --- FUN_008b8ea0 @ 008b8ea0 (412 bytes) ---

undefined4 * __thiscall FUN_008b8ea0(undefined4 *param_1,int param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c121ae;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CWorldMapWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  local_8._0_1_ = 4;
  local_8._1_3_ = 0;
  iVar1 = FUN_00bb6da0();
  param_1[0x3e] = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x3e] + 4) = param_1[0x3e];
  *(undefined4 *)param_1[0x3e] = param_1[0x3e];
  *(undefined4 *)(param_1[0x3e] + 8) = param_1[0x3e];
  param_1[0x3f] = 0;
  local_8._0_1_ = 5;
  iVar1 = FUN_006ced20();
  param_1[0x41] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x41] + 4) = param_1[0x41];
  *(undefined4 *)param_1[0x41] = param_1[0x41];
  *(undefined4 *)(param_1[0x41] + 8) = param_1[0x41];
  param_1[0x42] = 0;
  local_8._0_1_ = 6;
  iVar1 = FUN_00b28680();
  param_1[0x44] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x44] + 4) = param_1[0x44];
  *(undefined4 *)param_1[0x44] = param_1[0x44];
  *(undefined4 *)(param_1[0x44] + 8) = param_1[0x44];
  param_1[0x45] = 0;
  local_8._0_1_ = 7;
  iVar1 = FUN_00b28680();
  param_1[0x47] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x47] + 4) = param_1[0x47];
  *(undefined4 *)param_1[0x47] = param_1[0x47];
  *(undefined4 *)(param_1[0x47] + 8) = param_1[0x47];
  param_1[0x48] = 0;
  local_8 = CONCAT31(local_8._1_3_,8);
  if ((param_2 < 0xfc) || (0xff < param_2)) {
    FUN_004fe8f0(0,"ERROR : Wrong WndType for CWorldMapWnd!","UI.log","..\\WorldMapWnd.cpp",0x6e);
  }
  param_1[0x29] = param_1;
  FUN_009c0290(param_2);
  FUN_009bf5a0();
  param_1[0x4a] = param_2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008b9040 @ 008b9040 (1387 bytes) ---

void FUN_008b9040(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_b4 [4];
  undefined1 uStack_b0;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_98;
  undefined4 uStack_94;
  undefined1 local_84 [4];
  undefined4 local_80;
  uint local_6c;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  undefined2 local_48;
  undefined1 local_44 [4];
  uint local_40;
  int local_30;
  uint local_2c;
  undefined1 local_28 [12];
  undefined1 *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12210;
  local_10 = ExceptionList;
  uStack_94 = 0x50;
  piStack_98 = (int *)0x8b906f;
  ExceptionList = &local_10;
  iStack_a0 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
  piStack_98 = (int *)0xffffffff;
  puStack_9c = (undefined1 *)0x0;
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  uStack_a4 = 0x8b908a;
  FUN_004095b0();
  local_8 = 0;
  if ((short)local_30 < 0x11) {
    uVar3 = 0x11U - local_30 & 0xffff;
    do {
      piStack_98 = (int *)0x20;
      puStack_9c = (undefined1 *)0x1;
      iStack_a0 = 0x8b90ac;
      FUN_0065b4a0();
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  piStack_98 = (int *)local_44;
  puStack_9c = (undefined1 *)0x8b90c0;
  FUN_00500860();
  local_14 = 1;
  local_18 = 1;
  do {
    piStack_98 = (int *)local_18;
    puStack_9c = (undefined1 *)0x8b90e1;
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x60))();
    if (*piVar1 != -1) {
      puStack_9c = (undefined1 *)0x8b90f9;
      piStack_98 = piVar1 + 1;
      FUN_00500860();
      piStack_98 = (int *)local_14;
      local_1c = auStack_b4;
      puStack_9c = (undefined1 *)0xf;
      iStack_a0 = 0;
      uStack_b0 = 0;
      FUN_004095b0(piVar1 + 1,0,0xffffffff);
      iVar2 = FUN_008b96d0(local_84);
      piStack_98 = (int *)0xffffffff;
      puStack_9c = (undefined1 *)0x0;
      local_8._0_1_ = 1;
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      uStack_a4 = 0x8b9146;
      iStack_a0 = iVar2;
      FUN_004095b0();
      local_48 = *(undefined2 *)(iVar2 + 0x1c);
      piStack_98 = (int *)local_64;
      puStack_9c = local_28;
      local_8._0_1_ = 2;
      iStack_a0 = 0x8b9165;
      FUN_007ba9e0();
      if (0xf < local_4c) {
        piStack_98 = (int *)local_60;
                    /* WARNING: Subroutine does not return */
        puStack_9c = &UNK_008b9178;
        FUN_004013b0();
      }
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_6c) {
        piStack_98 = (int *)local_80;
                    /* WARNING: Subroutine does not return */
        puStack_9c = &UNK_008b9199;
        FUN_004013b0();
      }
    }
    local_18 = local_18 + 1;
    local_14 = local_14 + 1;
  } while ((short)local_14 < 0x1f);
  piStack_98 = (int *)local_44;
  puStack_9c = (undefined1 *)0x8b91c2;
  FUN_00500860();
  local_18 = 0x1f;
  local_14 = 0x1f;
  do {
    piStack_98 = (int *)local_14;
    puStack_9c = (undefined1 *)0x8b91e1;
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x60))();
    if (*piVar1 != -1) {
      puStack_9c = (undefined1 *)0x8b91f9;
      piStack_98 = piVar1 + 1;
      FUN_00500860();
      piStack_98 = (int *)local_18;
      local_1c = auStack_b4;
      puStack_9c = (undefined1 *)0xf;
      iStack_a0 = 0;
      uStack_b0 = 0;
      FUN_004095b0(piVar1 + 1,0,0xffffffff);
      iVar2 = FUN_008b96d0(local_84);
      piStack_98 = (int *)0xffffffff;
      puStack_9c = (undefined1 *)0x0;
      local_8._0_1_ = 3;
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      uStack_a4 = 0x8b9246;
      iStack_a0 = iVar2;
      FUN_004095b0();
      local_48 = *(undefined2 *)(iVar2 + 0x1c);
      piStack_98 = (int *)local_64;
      puStack_9c = local_28;
      local_8._0_1_ = 4;
      iStack_a0 = 0x8b9265;
      FUN_007ba9e0();
      if (0xf < local_4c) {
        piStack_98 = (int *)local_60;
                    /* WARNING: Subroutine does not return */
        puStack_9c = &UNK_008b9278;
        FUN_004013b0();
      }
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_6c) {
        piStack_98 = (int *)local_80;
                    /* WARNING: Subroutine does not return */
        puStack_9c = &UNK_008b9299;
        FUN_004013b0();
      }
    }
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
  } while ((short)local_18 < 0x25);
  local_18 = 100;
  local_14 = 100;
  do {
    piStack_98 = (int *)local_14;
    puStack_9c = (undefined1 *)0x8b92d1;
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x60))();
    if (*piVar1 != -1) {
      puStack_9c = (undefined1 *)0x8b92e9;
      piStack_98 = piVar1 + 1;
      FUN_00500860();
      piStack_98 = (int *)local_18;
      local_1c = auStack_b4;
      puStack_9c = (undefined1 *)0xf;
      iStack_a0 = 0;
      uStack_b0 = 0;
      FUN_004095b0(piVar1 + 1,0,0xffffffff);
      iVar2 = FUN_008b96d0(local_84);
      piStack_98 = (int *)0xffffffff;
      puStack_9c = (undefined1 *)0x0;
      local_8._0_1_ = 5;
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      uStack_a4 = 0x8b9336;
      iStack_a0 = iVar2;
      FUN_004095b0();
      local_48 = *(undefined2 *)(iVar2 + 0x1c);
      piStack_98 = (int *)local_64;
      puStack_9c = local_28;
      local_8._0_1_ = 6;
      iStack_a0 = 0x8b9355;
      FUN_007ba9e0();
      if (0xf < local_4c) {
        piStack_98 = (int *)local_60;
                    /* WARNING: Subroutine does not return */
        puStack_9c = &UNK_008b9368;
        FUN_004013b0();
      }
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_6c) {
        piStack_98 = (int *)local_80;
                    /* WARNING: Subroutine does not return */
        puStack_9c = &UNK_008b9389;
        FUN_004013b0();
      }
    }
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
  } while ((short)local_18 < 0x67);
  piStack_98 = (int *)local_44;
  puStack_9c = (undefined1 *)0x8b93b2;
  FUN_00500860();
  local_18 = 0x25;
  local_14 = 0x25;
  do {
    iVar2 = local_18;
    piStack_98 = (int *)local_14;
    puStack_9c = (undefined1 *)0x8b93d1;
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x60))();
    if ((*piVar1 != -1) && ((short)iVar2 != 0x28)) {
      puStack_9c = (undefined1 *)0x8b93f3;
      piStack_98 = piVar1 + 1;
      FUN_00500860();
      piStack_98 = (int *)local_18;
      local_1c = auStack_b4;
      puStack_9c = (undefined1 *)0xf;
      iStack_a0 = 0;
      uStack_b0 = 0;
      FUN_004095b0(piVar1 + 1,0,0xffffffff);
      iVar2 = FUN_008b96d0(local_84);
      piStack_98 = (int *)0xffffffff;
      puStack_9c = (undefined1 *)0x0;
      local_8._0_1_ = 7;
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      uStack_a4 = 0x8b9440;
      iStack_a0 = iVar2;
      FUN_004095b0();
      local_48 = *(undefined2 *)(iVar2 + 0x1c);
      piStack_98 = (int *)local_64;
      puStack_9c = local_28;
      local_8._0_1_ = 8;
      iStack_a0 = 0x8b945f;
      FUN_007ba9e0();
      if (0xf < local_4c) {
        piStack_98 = (int *)local_60;
                    /* WARNING: Subroutine does not return */
        puStack_9c = &UNK_008b9472;
        FUN_004013b0();
      }
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_6c) {
        piStack_98 = (int *)local_80;
                    /* WARNING: Subroutine does not return */
        puStack_9c = &UNK_008b9493;
        FUN_004013b0();
      }
    }
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
  } while ((short)local_18 < 0x2f);
  piStack_98 = (int *)local_44;
  puStack_9c = (undefined1 *)0x8b94bc;
  FUN_00500860();
  local_18 = 0x2f;
  local_14 = 0x2f;
  do {
    piStack_98 = (int *)local_14;
    puStack_9c = (undefined1 *)0x8b94e1;
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x60))();
    if (*piVar1 != -1) {
      puStack_9c = (undefined1 *)0x8b94f9;
      piStack_98 = piVar1 + 1;
      FUN_00500860();
      piStack_98 = (int *)local_18;
      local_1c = auStack_b4;
      puStack_9c = (undefined1 *)0xf;
      iStack_a0 = 0;
      uStack_b0 = 0;
      FUN_004095b0(piVar1 + 1,0,0xffffffff);
      iVar2 = FUN_008b96d0(local_84);
      piStack_98 = (int *)0xffffffff;
      puStack_9c = (undefined1 *)0x0;
      local_8._0_1_ = 9;
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      uStack_a4 = 0x8b9546;
      iStack_a0 = iVar2;
      FUN_004095b0();
      local_48 = *(undefined2 *)(iVar2 + 0x1c);
      piStack_98 = (int *)local_64;
      puStack_9c = local_28;
      local_8._0_1_ = 10;
      iStack_a0 = 0x8b9565;
      FUN_007ba9e0();
      if (0xf < local_4c) {
        piStack_98 = (int *)local_60;
                    /* WARNING: Subroutine does not return */
        puStack_9c = &UNK_008b9578;
        FUN_004013b0();
      }
      local_4c = 0xf;
      local_50 = 0;
      local_60 = local_60 & 0xffffff00;
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_6c) {
        piStack_98 = (int *)local_80;
                    /* WARNING: Subroutine does not return */
        puStack_9c = &UNK_008b9599;
        FUN_004013b0();
      }
    }
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
    if (0x3a < (short)local_18) {
      if (0xf < local_2c) {
        piStack_98 = (int *)local_40;
                    /* WARNING: Subroutine does not return */
        puStack_9c = &UNK_008b95c2;
        FUN_004013b0();
      }
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_008b95e0 @ 008b95e0 (114 bytes) ---

undefined1 __thiscall FUN_008b95e0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_006d6e80(param_1 + 0x2c,0x4b0,"..\\WorldMapWnd.cpp");
  FUN_006d36d0(param_1[1],0x2c1,0x127,"..\\WorldMapWnd.cpp");
  FUN_008b6ed0();
  FUN_008b9040();
  FUN_008b77f0();
  (**(code **)(*param_1 + 0x5c))(0);
  return 1;
}



// --- FUN_008b9660 @ 008b9660 (36 bytes) ---

undefined4 * __thiscall FUN_008b9660(undefined4 *param_1,byte param_2)

{
  *param_1 = CWorldMapMenu::vftable;
  FUN_00991ad0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008b9690 @ 008b9690 (56 bytes) ---

void FUN_008b9690(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    *(undefined1 *)(puVar1 + 4) = param_5;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
  }
  return;
}



// --- FUN_008b96d0 @ 008b96d0 (104 bytes) ---

int FUN_008b96d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_stack_00000020;
  undefined2 in_stack_00000024;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8598;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  local_8 = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(&param_2,0,0xffffffff);
  *(undefined2 *)(param_1 + 0x1c) = in_stack_00000024;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008b9740 @ 008b9740 (431 bytes) ---

void __thiscall
FUN_008b9740(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x3ffffffd < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_008b9690(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x10);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x10) == '\0') {
        *(undefined1 *)(piVar2 + 4) = 1;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x10) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00629af0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x10) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x10) = 0;
        FUN_00629370(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x10) == '\0') {
        *(undefined1 *)(piVar2 + 4) = 1;
        *(undefined1 *)(iVar4 + 0x10) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x10) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00629370(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x10) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x10) = 0;
        FUN_00629af0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x10);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x10) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_008b98f0 @ 008b98f0 (178 bytes) ---

void __thiscall FUN_008b98f0(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x11) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_008b994a;
    }
    FUN_006e40e0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_008b994a:
  piVar4 = (int *)FUN_008b9740(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_008b99b0 @ 008b99b0 (440 bytes) ---

undefined4 * __thiscall
FUN_008b99b0(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  char cVar6;
  undefined4 *puVar7;
  short *psVar8;
  bool bVar9;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar3 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_008b9740(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar5 = param_4;
  if (param_4 == local_8) {
    psVar8 = param_5;
    if (*param_5 < *(short *)(param_4 + 0xc)) {
      FUN_008b9740(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar3 == 0) || (iVar3 != param_1)) {
      FUN_004dd294();
    }
    psVar8 = param_5;
    if (iVar5 == local_8) {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(short *)(iVar3 + 0xc) < *param_5) {
        FUN_008b9740(param_2,0,iVar3,param_5);
        return param_2;
      }
    }
    else {
      sVar2 = *param_5;
      sVar1 = *(short *)(iVar5 + 0xc);
      bVar9 = SBORROW2(sVar1,sVar2);
      sVar4 = sVar1 - sVar2;
      if (sVar2 < sVar1) {
        local_c = param_3;
        local_8 = iVar5;
        FUN_006e40e0();
        sVar4 = *psVar8;
        if (*(short *)(local_8 + 0xc) < sVar4) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x11) != '\0') {
            FUN_008b9740(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_008b9740(param_2,1,iVar5,psVar8);
          return param_2;
        }
        bVar9 = SBORROW2(*(short *)(iVar5 + 0xc),sVar4);
        sVar4 = *(short *)(iVar5 + 0xc) - sVar4;
      }
      if (bVar9 != sVar4 < 0) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar5;
        param_3 = param_1;
        FUN_006293d0();
        cVar6 = FUN_00629240(&param_3);
        if ((cVar6 != '\0') || (*psVar8 < *(short *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar5 + 8) + 0x11) != '\0') {
            FUN_008b9740(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_008b9740(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_008b98f0(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_008b9b70 @ 008b9b70 (132 bytes) ---

int __thiscall FUN_008b9b70(int param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_c [8];
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x11) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(short *)(puVar1 + 3) < (short)*param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x11) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || ((short)*param_2 < *(short *)(puVar4 + 3))) {
    param_2 = (ushort *)(uint)*param_2;
    piVar3 = (int *)FUN_008b99b0(local_c,param_1,puVar4,&param_2);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return (int)puVar4 + 0xe;
}



// --- FUN_008b9c00 @ 008b9c00 (30 bytes) ---

undefined4 __thiscall FUN_008b9c00(undefined4 param_1,byte param_2)

{
  FUN_008b8af0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008b9c30 @ 008b9c30 (146 bytes) ---

undefined4 * __thiscall
FUN_008b9c30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12228;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CIEConfirmWnd::vftable;
  param_1[0x35] = param_4;
  param_1[0x36] = param_5;
  param_1[0x37] = param_3;
  local_8 = 0;
  if (DAT_00d775b8 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CDropAnswerWnd!","UI.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\ItemExchangeWnd.h",0x1f);
  }
  DAT_00d775b8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008b9cd0 @ 008b9cd0 (46 bytes) ---

undefined4 * __thiscall FUN_008b9cd0(undefined4 *param_1,byte param_2)

{
  *param_1 = CIEConfirmWnd::vftable;
  DAT_00d775b8 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008b9d10 @ 008b9d10 (123 bytes) ---

void __thiscall FUN_008b9d10(int *param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1[0x34] == 0) {
      if (0 < param_1[0x36]) {
        FUN_00638de0(param_1[0x37],param_1[0x35],(short)param_1[0x36]);
      }
    }
    else if (param_1[0x34] == 1) {
      FUN_00638e40(param_1[0x37],param_1[0x35]);
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008b9d90 @ 008b9d90 (5 bytes) ---

undefined1 FUN_008b9d90(void)

{
  return 1;
}



// --- FUN_008b9da0 @ 008b9da0 (94 bytes) ---

undefined4 FUN_008b9da0(int param_1,undefined4 *param_2)

{
  if ((((param_1 != 5000) && (param_1 != 11000)) && ((param_1 < 2000 || (0x7d5 < param_1)))) &&
     ((param_1 < 3000 || (0xbbc < param_1)))) {
    if (param_1 - 4000U < 3) {
      *param_2 = 1;
      return 1;
    }
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_008b9e20 @ 008b9e20 (31 bytes) ---

void FUN_008b9e20(void)

{
  if (DAT_00d775b8 != 0) {
    FUN_009bca80(DAT_00d775b8,1);
    DAT_00d775b8 = 0;
  }
  return;
}



// --- FUN_008b9e40 @ 008b9e40 (22 bytes) ---

int __fastcall FUN_008b9e40(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0xdc;
  if (DAT_00d775b4 == '\0') {
    iVar1 = param_1 + 0xcc;
  }
  return iVar1;
}



// --- FUN_008b9e60 @ 008b9e60 (233 bytes) ---

void __fastcall FUN_008b9e60(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = FUN_009d4110();
  if (DAT_00d775b4 == '\0') {
    iVar2 = *(int *)(param_1 + 0xd0);
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 0xd4);
      goto LAB_008b9eaa;
    }
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xe0);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 0xe4);
LAB_008b9eaa:
      iVar2 = iVar1 - iVar2 >> 2;
    }
  }
  iVar1 = 6;
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  else if (5 < iVar2) goto LAB_008b9ec3;
  iVar1 = iVar2;
  iVar2 = iVar1;
LAB_008b9ec3:
  if (iVar2 - iVar1 < local_8) {
    local_8 = iVar2 - iVar1;
  }
  FUN_009d3f30(iVar2);
  FUN_009d3f70(0);
  FUN_009d4070(iVar1);
  FUN_009d3fb0(local_8);
  FUN_009d42e0();
  FUN_009c0f00((-(uint)(local_8 != 0) & 0xfffffffd) + 3);
  FUN_009c0f00((iVar1 < iVar2 - local_8) - 1U & 3);
  return;
}



// --- FUN_008b9f50 @ 008b9f50 (97 bytes) ---

void __thiscall FUN_008b9f50(undefined4 param_1,char param_2)

{
  int *piVar1;
  
  FUN_009bfbd0("ITEM_EXCHANGE");
  if (param_2 != '\0') {
    piVar1 = (int *)FUN_00604280();
    (**(code **)(*piVar1 + 0x84))(0);
    FUN_006341b0(0xffffffff);
  }
  if (DAT_00d775b8 != 0) {
    FUN_009bca80(DAT_00d775b8,1);
    DAT_00d775b8 = 0;
  }
  FUN_009bca80(param_1,0);
  return;
}



// --- FUN_008b9fc0 @ 008b9fc0 (145 bytes) ---

int FUN_008b9fc0(undefined4 param_1,int param_2,char param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_00604210();
  if (param_3 != '\0') {
    sVar1 = FUN_006912d0(0,param_1,0,1);
    sVar2 = FUN_006912d0(8,param_1,0,1);
    return ((int)sVar1 + (int)sVar2) / param_2;
  }
  sVar1 = FUN_006912d0(0,param_1,0,0);
  sVar2 = FUN_006912d0(8,param_1,0,0);
  return ((int)sVar1 + (int)sVar2) / param_2;
}



// --- FUN_008ba060 @ 008ba060 (122 bytes) ---

void __fastcall FUN_008ba060(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(5000);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",5000);
    }
    else {
      FUN_009c39f0(*(undefined2 *)(param_1 + 200),0xffffff,0);
      FUN_009c2280(*(int *)(param_1 + 200) == 0,0);
    }
  }
  return;
}



// --- FUN_008ba0e0 @ 008ba0e0 (86 bytes) ---

bool __fastcall FUN_008ba0e0(int param_1)

{
  if (DAT_00d775b4 == '\0') {
    if (*(int *)(param_1 + 0xd0) != 0) {
      return *(uint *)(param_1 + 0xc4) <
             (uint)(*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0) >> 2);
    }
  }
  else if (*(int *)(param_1 + 0xe0) != 0) {
    return *(uint *)(param_1 + 0xc4) <
           (uint)(*(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0) >> 2);
  }
  return false;
}



// --- FUN_008ba140 @ 008ba140 (116 bytes) ---

undefined4 __fastcall FUN_008ba140(int param_1)

{
  uint uVar1;
  char cVar2;
  
  cVar2 = FUN_008ba0e0();
  if (cVar2 == '\0') {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0xc4);
  if (DAT_00d775b4 != '\0') {
    if ((*(int *)(param_1 + 0xe0) == 0) ||
       ((uint)(*(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xe0) >> 2) <= uVar1)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(*(int *)(param_1 + 0xe0) + uVar1 * 4);
  }
  if ((*(int *)(param_1 + 0xd0) == 0) ||
     ((uint)(*(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0) >> 2) <= uVar1)) {
    FUN_004dd294();
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xd0) + uVar1 * 4);
}



// --- FUN_008ba1c0 @ 008ba1c0 (21 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008ba20f) */

int FUN_008ba1c0(void)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  char cVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iStack_c;
  
  cVar5 = FUN_008ba0e0();
  if (cVar5 == '\0') {
    return 0;
  }
  iStack_c = 0;
  bVar4 = false;
  iVar8 = FUN_008ba140();
  puVar10 = *(undefined4 **)(iVar8 + 0x14);
  if (*(undefined4 **)(iVar8 + 0x18) < puVar10) {
    FUN_004dd294();
  }
  do {
    puVar2 = *(undefined4 **)(iVar8 + 0x18);
    if (puVar2 < *(undefined4 **)(iVar8 + 0x14)) {
      FUN_004dd294();
    }
    if (puVar10 == puVar2) {
      return iStack_c;
    }
    if ((*(undefined4 **)(iVar8 + 0x18) <= puVar10) &&
       (FUN_004dd294(), *(undefined4 **)(iVar8 + 0x18) <= puVar10)) {
      FUN_004dd294();
    }
    uVar1 = *(ushort *)(puVar10 + 8);
    uVar3 = *puVar10;
    iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar3);
    if (iVar9 != 0) {
      FUN_00604210();
      sVar6 = FUN_006912d0(0,uVar3,0,1);
      sVar7 = FUN_006912d0(8,uVar3,0,1);
      iVar9 = ((int)sVar7 + (int)sVar6) / (int)(uint)uVar1;
    }
    if (bVar4) {
      if (iVar9 < iStack_c) goto LAB_008ba295;
    }
    else {
      bVar4 = true;
LAB_008ba295:
      iStack_c = iVar9;
    }
    if (*(undefined4 **)(iVar8 + 0x18) <= puVar10) {
      FUN_004dd294();
    }
    puVar10 = puVar10 + 9;
  } while( true );
}



// --- FUN_008ba1d5 @ 008ba1d5 (223 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008ba20f) */

undefined4 FUN_008ba1d5(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -8) = 0;
  *(undefined1 *)(unaff_EBP + -1) = 0;
  iVar6 = FUN_008ba140();
  puVar8 = *(undefined4 **)(iVar6 + 0x14);
  puVar1 = *(undefined4 **)(iVar6 + 0x18);
  iVar6 = iVar6 + 0x10;
  *(int *)(unaff_EBP + -0x10) = iVar6;
  if (puVar1 < puVar8) {
    FUN_004dd294();
  }
  do {
    puVar1 = *(undefined4 **)(iVar6 + 8);
    puVar2 = *(undefined4 **)(iVar6 + 4);
    *(undefined4 **)(unaff_EBP + -0x14) = puVar8;
    if (puVar1 < puVar2) {
      FUN_004dd294();
    }
    if (puVar8 == puVar1) {
      return *(undefined4 *)(unaff_EBP + -8);
    }
    if ((*(undefined4 **)(iVar6 + 8) <= puVar8) &&
       (FUN_004dd294(), *(undefined4 **)(iVar6 + 8) <= puVar8)) {
      FUN_004dd294();
    }
    uVar3 = *puVar8;
    iVar7 = *DAT_00d7c4e4;
    *(uint *)(unaff_EBP + -0xc) = (uint)*(ushort *)(puVar8 + 8);
    iVar7 = (**(code **)(iVar7 + 0x18))(uVar3);
    if (iVar7 != 0) {
      FUN_00604210();
      sVar4 = FUN_006912d0(0,uVar3,0,1);
      sVar5 = FUN_006912d0(8,uVar3,0,1);
      iVar6 = *(int *)(unaff_EBP + -0x10);
      puVar8 = *(undefined4 **)(unaff_EBP + -0x14);
      iVar7 = ((int)sVar5 + (int)sVar4) / *(int *)(unaff_EBP + -0xc);
    }
    if (*(char *)(unaff_EBP + -1) == '\0') {
      *(undefined1 *)(unaff_EBP + -1) = 1;
LAB_008ba295:
      *(int *)(unaff_EBP + -8) = iVar7;
    }
    else if (iVar7 < *(int *)(unaff_EBP + -8)) goto LAB_008ba295;
    if (*(undefined4 **)(iVar6 + 8) <= puVar8) {
      FUN_004dd294();
    }
    puVar8 = puVar8 + 9;
  } while( true );
}



// --- FUN_008ba2c0 @ 008ba2c0 (150 bytes) ---

undefined4 __fastcall FUN_008ba2c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char ***_Src;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined1 local_24 [4];
  char **local_20 [5];
  uint local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CEdit::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x514);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 != 0) {
      local_8 = 0;
      FUN_009c6840(local_24,0);
      _Src = (char ***)local_20[0];
      if (local_c < 0x10) {
        _Src = local_20;
      }
      FID_conflict__sscanf((char *)_Src,"%hu",&local_8);
      if (0xf < local_c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_20[0]);
      }
      return local_8;
    }
    FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x514);
  }
  return 0;
}



// --- FUN_008ba360 @ 008ba360 (113 bytes) ---

bool FUN_008ba360(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar3 = 0;
  iVar2 = FUN_00604210();
  param_1 = param_1 & 0xffff;
  FUN_006823b0(&local_c,&param_1);
  iVar1 = *(int *)(iVar2 + 0x43c);
  if ((local_c == 0) || (local_c != iVar2 + 0x438)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(local_8 + 0x14);
  }
  return param_2 <= iVar3;
}



// --- FUN_008ba3e0 @ 008ba3e0 (217 bytes) ---

void __fastcall FUN_008ba3e0(int param_1)

{
  uint uVar1;
  undefined1 local_c [4];
  uint local_8;
  
  FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 0xb8) + 4));
  *(int *)(*(int *)(param_1 + 0xb8) + 4) = *(int *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(int *)(*(int *)(param_1 + 0xb8) + 8) = *(int *)(param_1 + 0xb8);
  uVar1 = *(uint *)(param_1 + 0xd4);
  if (uVar1 < *(uint *)(param_1 + 0xd0)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0xd0);
  if (*(uint *)(param_1 + 0xd4) < local_8) {
    FUN_004dd294();
  }
  FUN_00754a00(local_c,param_1 + 0xcc,local_8,param_1 + 0xcc,uVar1);
  uVar1 = *(uint *)(param_1 + 0xe4);
  if (uVar1 < *(uint *)(param_1 + 0xe0)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0xe0);
  if (*(uint *)(param_1 + 0xe4) < local_8) {
    FUN_004dd294();
  }
  FUN_00754a00(local_c,param_1 + 0xdc,local_8,param_1 + 0xdc,uVar1);
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  FUN_008ba060();
  return;
}



// --- FUN_008ba4c0 @ 008ba4c0 (115 bytes) ---

undefined2 __thiscall FUN_008ba4c0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_14 [12];
  int local_8;
  
  local_8 = *param_2;
  piVar3 = (int *)FUN_006fb9a0(local_14,&local_8);
  iVar1 = *piVar3;
  local_8 = *(int *)(param_1 + 0xb8);
  iVar2 = piVar3[1];
  if ((iVar1 == 0) || (iVar1 != param_1 + 0xb4)) {
    FUN_004dd294();
  }
  if (iVar2 == local_8) {
    return (short)param_2[2];
  }
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  if (iVar2 == *(int *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  return *(undefined2 *)(iVar2 + 0x10);
}



// --- FUN_008ba540 @ 008ba540 (243 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008ba5d1) */

uint FUN_008ba540(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_8;
  
  cVar2 = FUN_008ba0e0();
  if (cVar2 == '\0') {
    return 0;
  }
  iVar3 = FUN_008ba140();
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 4));
  if (iVar4 != 0) {
    uVar5 = FUN_008ba4c0(iVar3);
    local_8 = (uint)*(ushort *)(iVar4 + 0x19e);
    if (*(ushort *)(iVar4 + 0x19e) == 0) {
      local_8 = 1;
    }
    if ((int)uVar5 <= (int)local_8) {
      local_8 = uVar5;
    }
    puVar6 = *(undefined4 **)(iVar3 + 0x24);
    if (*(undefined4 **)(iVar3 + 0x28) < puVar6) {
      FUN_004dd294();
    }
    while( true ) {
      puVar1 = *(undefined4 **)(iVar3 + 0x28);
      if (puVar1 < *(undefined4 **)(iVar3 + 0x24)) {
        FUN_004dd294();
      }
      if (puVar6 == puVar1) {
        uVar5 = FUN_008ba1c0();
        if (uVar5 < local_8) {
          local_8 = uVar5;
        }
        return local_8;
      }
      if ((*(undefined4 **)(iVar3 + 0x28) <= puVar6) &&
         (FUN_004dd294(), *(undefined4 **)(iVar3 + 0x28) <= puVar6)) {
        FUN_004dd294();
      }
      cVar2 = FUN_008ba360(*puVar6,puVar6[1]);
      if (cVar2 == '\0') break;
      if (*(undefined4 **)(iVar3 + 0x28) <= puVar6) {
        FUN_004dd294();
      }
      puVar6 = puVar6 + 2;
    }
  }
  return 0;
}



// --- FUN_008ba640 @ 008ba640 (414 bytes) ---

void __fastcall FUN_008ba640(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  uVar1 = FUN_008ba540();
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x4b0);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x4b0);
    }
    else {
      if ((uVar1 == 0) || (uVar1 <= *(uint *)(param_1 + 200))) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      FUN_009c0f00(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x708);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x708);
    }
    else {
      if ((uVar1 == 0) || (uVar1 <= *(uint *)(param_1 + 200))) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      FUN_009c0f00(uVar2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x44c);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x44c);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 200) != 0) & 0xfffffffd) + 3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar2 = FUN_009c0700(0x6a4);
    iVar3 = ___RTDynamicCast(uVar2,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x6a4);
    }
    else {
      FUN_009c0f00((-(uint)(*(int *)(param_1 + 200) != 0) & 0xfffffffd) + 3);
    }
  }
  return;
}



// --- FUN_008ba7e0 @ 008ba7e0 (310 bytes) ---

undefined4 FUN_008ba7e0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = param_4;
  if (param_2 == 11000) {
    if ((param_3 == 2) && (*(int *)(param_4 + 4) == 2)) {
      iVar3 = FUN_008ba140();
      if (iVar3 != 0) {
        *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + 0x48) = 0;
        return 1;
      }
    }
  }
  else if ((((param_2 == 5000) || ((1999 < param_2 && (param_2 < 0x7d6)))) ||
           ((2999 < param_2 && (param_2 < 0xbbd)))) &&
          ((param_3 == 2 && (*(int *)(param_4 + 4) == 2)))) {
    param_4 = 0;
    cVar2 = FUN_006e3e40(&param_4,param_2,"..\\ItemExchangeWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_4 + 0x1c) != 0)) {
      *(int *)(iVar1 + 0x40) = *(int *)(param_4 + 0x1c);
      *(undefined4 *)(iVar1 + 0x48) = 0;
      return 1;
    }
  }
  else if ((3999 < param_2) &&
          (((param_2 < 0xfa3 && (param_3 == 1)) && (*(int *)(param_4 + 4) == 1)))) {
    param_4 = 0;
    cVar2 = FUN_006e3e40(&param_4,param_2,"..\\ItemExchangeWnd.cpp");
    iVar3 = param_4;
    if ((cVar2 != '\0') && (*(int *)(param_4 + 0x1c) != 0)) {
      ___RTDynamicCast(iVar1,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                       &SDETAIL_TIPS_UI::RTTI_Type_Descriptor,0);
      uVar4 = FUN_006d1f50(*(undefined4 *)(iVar3 + 0x1c));
      FUN_00500040(uVar4);
      return 1;
    }
  }
  return 0;
}



// --- FUN_008ba920 @ 008ba920 (876 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008babc7) */

void FUN_008ba920(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 ***pppuVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  undefined2 *puVar14;
  TypeDescriptor *pTVar15;
  undefined *puVar16;
  undefined4 uVar17;
  undefined1 local_50 [4];
  undefined4 **local_4c [4];
  undefined4 local_3c;
  uint local_38;
  int *local_34;
  int *local_30;
  undefined *local_2c;
  int local_28;
  int *local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12248;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_008b9e60();
  FUN_009ecf20(0x10);
  local_28 = 300;
  do {
    iVar5 = local_28;
    local_18 = (int *)0x0;
    local_24 = (int *)0x0;
    if (*(int *)(local_14 + 4) != 0) {
      uVar17 = 0;
      pTVar15 = &CSlot::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      iVar4 = local_28 + 0x6a4;
      uVar3 = FUN_009c0700(iVar4);
      local_18 = (int *)___RTDynamicCast(uVar3,uVar12,pTVar13,pTVar15,uVar17);
      if (local_18 == (int *)0x0) {
        FUN_009bfc70("..\\ItemExchangeWnd.cpp",iVar4);
      }
      if (*(int *)(local_14 + 4) != 0) {
        uVar17 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar12 = 0;
        uVar3 = FUN_009c0700(iVar5);
        local_24 = (int *)___RTDynamicCast(uVar3,uVar12,pTVar13,pTVar15,uVar17);
        if (local_24 == (int *)0x0) {
          FUN_009bfc70("..\\ItemExchangeWnd.cpp",iVar5);
        }
      }
    }
    piVar2 = local_18;
    iVar4 = FUN_009d4110();
    uVar8 = iVar4 + -300 + iVar5;
    local_1c = uVar8;
    iVar5 = FUN_008b9e40();
    if ((*(int *)(iVar5 + 4) == 0) ||
       ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar8)) {
      (**(code **)(*piVar2 + 0x38))(0);
      (**(code **)(*local_24 + 0x4c))();
    }
    else {
      (**(code **)(*piVar2 + 0x38))(1);
      piVar2 = DAT_00d7c4e4;
      if ((*(int *)(iVar5 + 4) == 0) ||
         ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      piVar9 = (int *)(uVar8 * 4);
      local_30 = piVar9;
      iVar4 = (**(code **)(*piVar2 + 0x18))
                        (*(undefined4 *)(*(int *)(*(int *)(iVar5 + 4) + (int)piVar9) + 4));
      if (iVar4 != 0) {
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= local_1c)) {
          FUN_004dd294();
        }
        FUN_006d40c0(local_18,*(undefined4 *)(*(int *)((int)piVar9 + *(int *)(iVar5 + 4)) + 4));
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c18);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar4 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar4 + 4);
        }
        local_38 = 0xf;
        local_3c = 0;
        local_4c[0] = (undefined4 **)((uint)local_4c[0] & 0xffffff00);
        pcVar6 = pcVar10;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar6 - (int)(pcVar10 + 1));
        local_8 = 0;
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= local_1c)) {
          FUN_004dd294();
        }
        iVar4 = local_14;
        local_2c = (undefined *)FUN_008ba4c0(*(undefined4 *)(*(int *)(iVar5 + 4) + (int)piVar9));
        local_20 = local_20 & 0xffffff00;
        if (local_2c == (undefined *)0x0) {
LAB_008babd4:
          local_20 = CONCAT31(local_20._1_3_,1);
        }
        else {
          local_34 = *(int **)(iVar4 + 0xe4);
          if (local_34 < *(int **)(iVar4 + 0xe0)) {
            FUN_004dd294();
          }
          if ((*(int *)(iVar5 + 4) == 0) ||
             ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= local_1c)) {
            FUN_004dd294();
          }
          piVar2 = *(int **)(iVar4 + 0xe4);
          piVar9 = (int *)(*(int *)(iVar5 + 4) + (int)local_30);
          if (piVar2 < *(int **)(iVar4 + 0xe0)) {
            FUN_004dd294();
          }
          local_30 = *(int **)(iVar4 + 0xe0);
          if (*(int **)(iVar4 + 0xe4) < local_30) {
            FUN_004dd294();
          }
          piVar11 = local_30;
          if (local_30 != piVar2) {
            do {
              if (*piVar11 == *piVar9) break;
              piVar11 = piVar11 + 1;
            } while (piVar11 != piVar2);
          }
          if (piVar11 == local_34) goto LAB_008babd4;
        }
        puVar16 = local_2c;
        FUN_009c2280(local_20,0);
        if ((int)puVar16 < 1000) {
          puVar14 = (undefined2 *)&DAT_00c89c54;
        }
        else {
          puVar16 = &DAT_00c5f6b8;
          puVar14 = &DAT_00c4f13c;
        }
        FUN_004ff500(local_50,puVar14,puVar16);
        pppuVar7 = (undefined4 ***)local_4c[0];
        if (local_38 < 0x10) {
          pppuVar7 = local_4c;
        }
        (**(code **)(*local_24 + 0x48))(pppuVar7,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c[0]);
        }
        local_38 = 0xf;
        local_3c = 0;
        local_4c[0] = (undefined4 **)((uint)local_4c[0] & 0xffffff00);
      }
    }
    iVar5 = local_28 + 1;
    uVar8 = local_28 - 299;
    local_28 = iVar5;
    if (5 < uVar8) {
      FUN_009ecf70(DAT_00d4499c);
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_008baca0 @ 008baca0 (229 bytes) ---

void __thiscall FUN_008baca0(int param_1,undefined2 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1225a;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CEdit::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(0x514);
    iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ItemExchangeWnd.cpp",0x514);
      ExceptionList = local_10;
      return;
    }
    pcVar4 = (char *)FUN_004fea80(&DAT_00c9dc08,param_2);
    local_14 = 0xf;
    local_18 = 0;
    local_28 = local_28 & 0xffffff00;
    pcVar5 = pcVar4;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar5 - (int)(pcVar4 + 1));
    local_8 = 0;
    FUN_009c98d0(local_2c);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
  }
  ExceptionList = local_10;
  return;
}




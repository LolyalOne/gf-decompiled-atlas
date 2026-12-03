// === GrandFantasia.exe FULL DECOMPILE batch_0514.c (funcs 20521..20560 / 52225) ===

// --- FUN_009b4b23 @ 009b4b23 (20 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009b4b23(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  float10 in_ST0;
  float fVar7;
  float fVar8;
  float fVar9;
  
code_r0x009b4b23:
  fVar9 = (float)in_ST0;
  fVar7 = (float)in_ST0;
  fVar8 = (float)in_ST0;
LAB_009b49af:
  FUN_0047ca90(unaff_EDI,unaff_EBX,(float)in_ST0,fVar7,fVar8,fVar9);
  do {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 2;
    in_ST0 = (float10)0;
    unaff_EDI = unaff_EDI + 1;
    *(int *)(unaff_EBP + -0x10) = unaff_EDI;
    if (5 < unaff_EDI) {
      FUN_0045b550((float)in_ST0,1);
      ExceptionList = *(void **)(unaff_EBP + -0xc);
      return;
    }
    if (*(int *)(unaff_EBP + -0x18) <= unaff_EDI) goto code_r0x009b4b23;
    FUN_005ec360();
    cVar2 = FUN_005ec040(0x44d0);
    *(undefined4 *)(unaff_EBP + -0x4c) = 0xf;
    *(int *)(unaff_EBP + -0x50) = unaff_EBX;
    uVar6 = (undefined1)unaff_EBX;
    *(undefined1 *)(unaff_EBP + -0x60) = uVar6;
    if (cVar2 == '\0') {
      FUN_004096a0(&DAT_00c53934,4);
      iVar3 = *(int *)(unaff_EBP + -0x60);
      *(undefined4 *)(unaff_EBP + -4) = 1;
      if (*(uint *)(unaff_EBP + -0x4c) < 0x10) {
        iVar3 = unaff_EBP + -0x60;
      }
      FUN_009cd3d0(1,iVar3,0xffffff,2);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if (0xf < *(uint *)(unaff_EBP + -0x4c)) {
        uVar5 = *(undefined4 *)(unaff_EBP + -0x60);
        goto LAB_009b497d;
      }
    }
    else {
      FUN_004096a0(&DAT_00c53934,4);
      iVar3 = *(int *)(unaff_EBP + -0x60);
      *(int *)(unaff_EBP + -4) = unaff_EBX;
      if (*(uint *)(unaff_EBP + -0x4c) < 0x10) {
        iVar3 = unaff_EBP + -0x60;
      }
      FUN_009cd3d0(1,iVar3,0xffffff,2);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if (0xf < *(uint *)(unaff_EBP + -0x4c)) {
        uVar5 = *(undefined4 *)(unaff_EBP + -0x60);
LAB_009b497d:
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(uVar5);
      }
    }
    if (**(short **)(unaff_EBP + -0x14) == (short)unaff_EBX) break;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(**(short **)(unaff_EBP + -0x14));
    if (iVar3 != unaff_EBX) {
      FUN_0047ca90(*(undefined4 *)(unaff_EBP + -0x10),unaff_EBX,_DAT_00c46f4c,_DAT_00c8df54,
                   _DAT_00c468a4,0x3f800000);
      *(undefined4 *)(unaff_EBP + -0x30) = 0xf;
      *(int *)(unaff_EBP + -0x34) = unaff_EBX;
      *(undefined1 *)(unaff_EBP + -0x44) = uVar6;
      FUN_004095b0(iVar3 + 0x88,unaff_EBX,0xffffffff);
      sVar1 = *(short *)(*(int *)(unaff_EBP + 8) + 0xca);
      *(undefined4 *)(unaff_EBP + -4) = 2;
      if ((sVar1 != -1) && ((int)sVar1 == *(int *)(unaff_EBP + -0x10))) {
        iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(*(int *)(unaff_EBP + 8) + 0xcc))
        ;
        if (iVar4 != unaff_EBX) {
          uVar5 = FUN_006e4370(unaff_EBP + -0x80,iVar4 + 0x20,iVar3 + 0x88);
          *(undefined1 *)(unaff_EBP + -4) = 3;
          FUN_004095b0(uVar5,unaff_EBX,0xffffffff);
          *(undefined1 *)(unaff_EBP + -4) = 2;
          FUN_006703d0();
        }
      }
      iVar3 = *(int *)(unaff_EBP + -0x44);
      if (*(uint *)(unaff_EBP + -0x30) < 0x10) {
        iVar3 = unaff_EBP + -0x44;
      }
      FUN_009cd3d0(unaff_EBX,iVar3,0xffffff,2);
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      if (0xf < *(uint *)(unaff_EBP + -0x30)) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x44));
      }
      *(undefined4 *)(unaff_EBP + -0x30) = 0xf;
      *(int *)(unaff_EBP + -0x34) = unaff_EBX;
      *(undefined1 *)(unaff_EBP + -0x44) = uVar6;
    }
    unaff_EDI = *(int *)(unaff_EBP + -0x10);
  } while( true );
  fVar9 = 1.0;
  in_ST0 = (float10)0;
  fVar7 = _DAT_00c8df54;
  fVar8 = _DAT_00c46f4c;
  goto LAB_009b49af;
}



// --- FUN_009b4b40 @ 009b4b40 (725 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009b4b40(int param_1,int param_2)

{
  ushort *puVar1;
  byte bVar2;
  float fVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  float fVar9;
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a876;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    uVar8 = (uint)*(ushort *)(param_2 + 0xbe);
    puVar1 = (ushort *)(*(int *)(param_1 + 0x54) + 0xac);
    ExceptionList = &local_10;
    *puVar1 = *puVar1 & 0xfffe;
    FUN_009cbd10(&local_18);
    local_18 = local_18 + -3;
    local_14 = local_14 + -2;
    iVar5 = *(int *)(param_1 + 0x54);
    local_24 = (float)local_18 / (float)DAT_00d71354;
    local_20 = (float)local_14 / (float)DAT_00d71358;
    *(float *)(iVar5 + 0x54) = local_24;
    *(float *)(iVar5 + 0x58) = local_20;
    local_1c = 0;
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    if (*(short *)(param_2 + 0xbe) != 0) {
      local_38 = 0xf;
      local_3c = 0;
      local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c538ac,1);
      local_8 = 0;
      ppppuVar4 = (undefined4 ****)local_4c[0];
      if (local_38 < 0x10) {
        ppppuVar4 = local_4c;
      }
      FUN_009cd3d0(1,ppppuVar4,0xffffff,2);
      local_8 = 0xffffffff;
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c[0]);
      }
      local_38 = 0xf;
      local_3c = 0;
      local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
    if (((*(uint *)(iVar5 + 0xb0) & 0x1800) != 0) && (5 < uVar8)) {
      uVar8 = uVar8 - 5;
    }
    FUN_009d7950(_DAT_00cafb18,_DAT_00c93c2c,_DAT_00cafb1c,_DAT_00cafb20);
    local_8 = 1;
    piVar6 = (int *)FUN_0045b650(8);
    if (piVar6 != (int *)0x0) {
      for (puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)puVar7[1]) {
        if (puVar7 == &DAT_00d6f9bc) {
          bVar2 = 1;
          goto LAB_009b4ce4;
        }
      }
      bVar2 = 0;
LAB_009b4ce4:
      if ((((-(uint)bVar2 & (uint)piVar6) != 0) &&
          (iVar5 = **(int **)((-(uint)bVar2 & (uint)piVar6) + 0x24), iVar5 != 0)) &&
         (piVar6 = *(int **)(iVar5 + 8), piVar6 != (int *)0x0)) {
        for (puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[1]) {
          if (puVar7 == &DAT_00d6fb84) {
            bVar2 = 1;
            goto LAB_009b4d24;
          }
        }
        bVar2 = 0;
LAB_009b4d24:
        piVar6 = (int *)(-(uint)bVar2 & (uint)piVar6);
        if (piVar6 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar6 + 0x4c))();
          fVar9 = (float)iVar5;
          if (iVar5 < 0) {
            fVar9 = fVar9 + _DAT_00c48174;
          }
          iVar5 = (**(code **)(*piVar6 + 0x48))(fVar9);
          fVar3 = (float)iVar5;
          if (iVar5 < 0) {
            fVar3 = fVar3 + _DAT_00c48174;
          }
          FUN_009d79d0(fVar3,fVar9);
        }
      }
    }
    iVar5 = 0;
    do {
      if (iVar5 < (int)uVar8) {
        FUN_0047ca90(iVar5,0,local_34,local_30,local_2c,local_28);
        puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 0x54) + 0xb8) + 0x38);
        *puVar1 = *puVar1 | 8;
      }
      else {
        FUN_0047ca90(iVar5,0,0,0,0,0);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 5);
    FUN_0045b550(0,1);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009b4e20 @ 009b4e20 (834 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009b4e20(int param_1,int param_2)

{
  ushort *puVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float fVar7;
  undefined1 local_5c [28];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a898;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    local_14 = *(ushort *)(param_2 + 0xc4) / 10;
    ExceptionList = &local_10;
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x1cc) == 0x30)) {
      iVar4 = *DAT_00d7c4e4;
      uVar5 = FUN_006e4170(2);
      iVar4 = (**(code **)(iVar4 + 0x134))(uVar5);
      if ((iVar4 != 0) && (sVar2 = *(short *)(iVar4 + 0x14), 0 < sVar2)) {
        puVar1 = (ushort *)(*(int *)(param_1 + 0x58) + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
        FUN_009cbd10(&local_20);
        local_1c = local_1c + -2;
        local_20 = local_20 + -3;
        FUN_00620c80((float)local_20 / (float)DAT_00d71354,(float)local_1c / (float)DAT_00d71358,0);
        FUN_009d7950(_DAT_00cafb28,_DAT_00c93bfc,_DAT_00cafb2c,_DAT_00cafb30);
        local_8 = 0;
        FUN_009d7950(_DAT_00c9e2e8,_DAT_00c93bfc,_DAT_00cafb24,_DAT_00cafb30);
        local_8 = CONCAT31(local_8._1_3_,1);
        uVar5 = FUN_0045b650(8);
        iVar4 = FUN_004130b0(&DAT_00d6f9bc,uVar5);
        if (iVar4 != 0) {
          if (**(int **)(iVar4 + 0x24) == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(undefined4 *)(**(int **)(iVar4 + 0x24) + 8);
          }
          piVar6 = (int *)FUN_004130b0(&DAT_00d6fb84,uVar5);
          if (piVar6 != (int *)0x0) {
            local_18 = (**(code **)(*piVar6 + 0x4c))();
            fVar7 = (float)local_18;
            if (local_18 < 0) {
              fVar7 = fVar7 + _DAT_00c48174;
            }
            local_18 = (**(code **)(*piVar6 + 0x48))(fVar7);
            fVar3 = (float)local_18;
            if (local_18 < 0) {
              fVar3 = fVar3 + _DAT_00c48174;
            }
            FUN_009d79d0(fVar3,fVar7);
            local_18 = (**(code **)(*piVar6 + 0x4c))();
            fVar7 = (float)local_18;
            if (local_18 < 0) {
              fVar7 = fVar7 + _DAT_00c48174;
            }
            local_18 = (**(code **)(*piVar6 + 0x48))(fVar7);
            fVar3 = (float)local_18;
            if (local_18 < 0) {
              fVar3 = fVar3 + _DAT_00c48174;
            }
            FUN_009d79d0(fVar3,fVar7);
          }
        }
        FUN_00409840(&DAT_00c538ac);
        local_8._0_1_ = 2;
        FUN_009b3780(1,local_5c,0xffffff);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006703d0();
        iVar4 = 0;
        do {
          if (iVar4 < sVar2) {
            if (iVar4 < (int)local_14) {
              FUN_0046d0e0(iVar4,0,local_40,local_3c,local_38,local_34);
              puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 0x58) + 0xb8) + 0x38);
              *puVar1 = *puVar1 | 8;
            }
            else {
              FUN_0046d0e0(iVar4,0,local_30,local_2c,local_28,local_24);
              puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 0x58) + 0xb8) + 0x38);
              *puVar1 = *puVar1 | 8;
            }
          }
          else {
            FUN_0047ca90(iVar4,0,0,0,0,0);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 5);
        FUN_0045b550(0,1);
        local_8 = local_8 & 0xffffff00;
        FUN_009d79a0();
        local_8 = 0xffffffff;
        FUN_009d79a0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009b5170 @ 009b5170 (821 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009b5170(int param_1,int param_2)

{
  ushort *puVar1;
  byte bVar2;
  float fVar3;
  short *psVar4;
  undefined4 *******pppppppuVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  float fVar11;
  undefined4 ******local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a8b2;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    return;
  }
  iVar9 = 0;
  psVar4 = (short *)(param_2 + 0x98);
  iVar8 = 6;
  do {
    if (*psVar4 != 0) {
      iVar9 = iVar9 + 1;
    }
    psVar4 = psVar4 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (iVar9 < 1) {
    return;
  }
  ExceptionList = &local_10;
  iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0x5c));
  if (iVar8 == 0) {
    ExceptionList = local_10;
    return;
  }
  param_2 = 0;
  if (*(int *)(iVar8 + 0xa4) == 0x18) {
    if (iVar9 == 1) goto LAB_009b523b;
    if (iVar9 == 3) {
      param_2 = 2;
      iVar9 = param_2;
      goto LAB_009b523b;
    }
    bVar10 = iVar9 == 5;
  }
  else {
    if ((*(int *)(iVar8 + 0xb0) != 0x8000) && (*(int *)(iVar8 + 0xa4) != 0x3e)) {
      ExceptionList = local_10;
      return;
    }
    if ((iVar9 == 1) || (iVar9 == 2)) goto LAB_009b523b;
    bVar10 = iVar9 == 3;
  }
  iVar9 = param_2;
  if (bVar10) {
    param_2 = 3;
    iVar9 = param_2;
  }
LAB_009b523b:
  param_2 = iVar9;
  puVar1 = (ushort *)(*(int *)(param_1 + 0x54) + 0xac);
  *puVar1 = *puVar1 & 0xfffe;
  FUN_009cbd10(&local_18);
  local_18 = local_18 + -3;
  local_14 = local_14 + -2;
  iVar8 = *(int *)(param_1 + 0x54);
  local_24 = (float)local_18 / (float)DAT_00d71354;
  local_20 = (float)local_14 / (float)DAT_00d71358;
  *(float *)(iVar8 + 0x54) = local_24;
  *(float *)(iVar8 + 0x58) = local_20;
  local_1c = 0;
  *(undefined4 *)(iVar8 + 0x5c) = 0;
  if (0 < param_2) {
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = (undefined4 ******)((uint)local_4c[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c538ac,1);
    local_8 = 0;
    pppppppuVar5 = (undefined4 *******)local_4c[0];
    if (local_38 < 0x10) {
      pppppppuVar5 = local_4c;
    }
    FUN_009cd3d0(1,pppppppuVar5,0xffffff,2);
    local_8 = 0xffffffff;
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c[0]);
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = (undefined4 ******)((uint)local_4c[0] & 0xffffff00);
  }
  FUN_009d7950(_DAT_00cafb18,_DAT_00c93c2c,_DAT_00cafb1c,_DAT_00cafb20);
  local_8 = 1;
  piVar6 = (int *)FUN_0045b650(8);
  if (piVar6 != (int *)0x0) {
    for (puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6f9bc) {
        bVar2 = 1;
        goto LAB_009b5374;
      }
    }
    bVar2 = 0;
LAB_009b5374:
    if ((((-(uint)bVar2 & (uint)piVar6) != 0) &&
        (iVar8 = **(int **)((-(uint)bVar2 & (uint)piVar6) + 0x24), iVar8 != 0)) &&
       (piVar6 = *(int **)(iVar8 + 8), piVar6 != (int *)0x0)) {
      for (puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)puVar7[1]) {
        if (puVar7 == &DAT_00d6fb84) {
          bVar2 = 1;
          goto LAB_009b53b4;
        }
      }
      bVar2 = 0;
LAB_009b53b4:
      piVar6 = (int *)(-(uint)bVar2 & (uint)piVar6);
      if (piVar6 != (int *)0x0) {
        iVar8 = (**(code **)(*piVar6 + 0x4c))();
        fVar11 = (float)iVar8;
        if (iVar8 < 0) {
          fVar11 = fVar11 + _DAT_00c48174;
        }
        iVar8 = (**(code **)(*piVar6 + 0x48))(fVar11);
        fVar3 = (float)iVar8;
        if (iVar8 < 0) {
          fVar3 = fVar3 + _DAT_00c48174;
        }
        FUN_009d79d0(fVar3,fVar11);
      }
    }
  }
  iVar8 = 0;
  do {
    if (iVar8 < param_2) {
      FUN_0047ca90(iVar8,0,local_34,local_30,local_2c,local_28);
      puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 0x54) + 0xb8) + 0x38);
      *puVar1 = *puVar1 | 8;
    }
    else {
      FUN_0047ca90(iVar8,0,0,0,0,0);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 5);
  FUN_0045b550(0,1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_009b54b0 @ 009b54b0 (30 bytes) ---

undefined4 __thiscall FUN_009b54b0(undefined4 param_1,byte param_2)

{
  FUN_009b3d20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009b54e0 @ 009b54e0 (96 bytes) ---

void __fastcall FUN_009b54e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = 0x16;
  *(undefined4 *)(param_1 + 0x58) = 0x16;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x50) = iVar1;
  if (iVar1 < 0x16) {
    *(int *)(param_1 + 0x54) = iVar1;
  }
  else {
    *(undefined4 *)(param_1 + 0x54) = 0x16;
  }
  FUN_009d3f70(0);
  FUN_009d3f30(*(undefined4 *)(param_1 + 0x50));
  FUN_009d4070(*(undefined4 *)(param_1 + 0x54));
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0x5c));
  FUN_009d42e0();
  return;
}



// --- FUN_009b5540 @ 009b5540 (62 bytes) ---

void __fastcall FUN_009b5540(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5c) + -1 < 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  FUN_009c0f00(uVar1);
  if (*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x54) < *(int *)(param_1 + 0x5c) + 1) {
    FUN_009c0f00(3);
    return;
  }
  FUN_009c0f00(0);
  return;
}



// --- FUN_009b5580 @ 009b5580 (85 bytes) ---

int __thiscall FUN_009b5580(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= uVar2)) {
      return 0;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 8) + uVar2 * 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) == param_2)) break;
    uVar2 = uVar2 + 1;
  }
  return iVar1;
}



// --- FUN_009b55e0 @ 009b55e0 (313 bytes) ---

void __fastcall FUN_009b55e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  for (local_c = 0;
      (uVar3 = local_c, iVar1 = *(int *)(param_1 + 8), iVar1 != 0 &&
      (local_c < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2))); local_c = local_c + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 8) + uVar3 * 4);
    local_10 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 0x10);
    local_14 = 0;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_14);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_14);
    for (local_8 = 0;
        (uVar3 = local_8, iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
        (local_8 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); local_8 = local_8 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= local_8)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x30) + uVar3 * 4);
      local_18 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x10);
      local_1c = *(undefined4 *)((*(int **)(iVar2 + 0x1c))[2] + 0xc);
      (**(code **)(**(int **)(iVar2 + 0x1c) + 0x10))(&local_1c);
      (**(code **)(**(int **)(iVar2 + 0x1c) + 0x38))(0);
      if (*(int *)(iVar2 + 0x20) != 0) {
        local_20 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0x10);
        local_24 = *(undefined4 *)((*(int **)(iVar2 + 0x20))[2] + 0xc);
        (**(code **)(**(int **)(iVar2 + 0x20) + 0x10))(&local_24);
        (**(code **)(**(int **)(iVar2 + 0x20) + 0x38))(0);
      }
    }
  }
  return;
}



// --- FUN_009b5720 @ 009b5720 (655 bytes) ---

void __fastcall FUN_009b5720(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  (**(code **)(*param_1 + 0x28))();
  local_8 = 0;
  local_18 = 0;
  local_10 = 0;
LAB_009b5740:
  uVar2 = local_10;
  iVar3 = param_1[2];
  if ((iVar3 == 0) || ((uint)(param_1[3] - iVar3 >> 2) <= local_10)) {
    local_1c = (local_18 - *(int *)(*(int *)(param_1[0xc] + 8) + 0x10)) / 0xd;
    iVar3 = FUN_004dcc30();
    param_1[0x14] = iVar3;
    (**(code **)(*param_1 + 0x38))();
    return;
  }
  if ((iVar3 == 0) || ((uint)(param_1[3] - iVar3 >> 2) <= local_10)) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(param_1[2] + uVar2 * 4);
  iVar5 = *(int *)(*(int *)(iVar3 + 0x28) + 8);
  iVar5 = (int)(short)((*(short *)(iVar5 + 0x18) - *(short *)(iVar5 + 0x10)) + 6);
  local_20 = iVar5 * local_8 + 6;
  local_24 = 0;
  local_1c = iVar5;
  (**(code **)(**(int **)(iVar3 + 0x24) + 0xc))(&local_24);
  (**(code **)(**(int **)(iVar3 + 0x28) + 0xc))(&local_24);
  (**(code **)(*param_1 + 0x34))(*(undefined4 *)(iVar3 + 0x24));
  (**(code **)(*param_1 + 0x34))(*(undefined4 *)(iVar3 + 0x28));
  local_8 = local_8 + 1;
  local_14 = 0;
  iVar5 = iVar5 * local_8 + 3;
LAB_009b57ea:
  do {
    iVar4 = *(int *)(iVar3 + 0x30);
    if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0x34) - iVar4 >> 2) <= local_14)) break;
    if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0x34) - iVar4 >> 2) <= local_14)) {
      FUN_004dd294();
    }
    local_c = *(int *)(*(int *)(iVar3 + 0x30) + local_14 * 4);
    if (*(char *)(iVar3 + 0x20) == '\0') {
      if (param_1[2] == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_1[3] - param_1[2] >> 2;
      }
      if (local_10 == iVar4 - 1U) {
        iVar4 = *(int *)(iVar3 + 0x28);
LAB_009b58e7:
        local_18 = *(int *)(*(int *)(iVar4 + 8) + 0x18);
      }
    }
    else {
      local_24 = 0;
      local_20 = iVar5;
      (**(code **)(**(int **)(local_c + 0x1c) + 0xc))(&local_24);
      (**(code **)(*param_1 + 0x34))(*(undefined4 *)(local_c + 0x1c));
      if (*(int *)(local_c + 0x20) != 0) {
        (**(code **)(**(int **)(local_c + 0x20) + 0xc))(&local_24);
        (**(code **)(*param_1 + 0x34))(*(undefined4 *)(local_c + 0x20));
      }
      local_8 = local_8 + 1;
      iVar5 = iVar5 + local_1c;
      if (param_1[2] == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_1[3] - param_1[2] >> 2;
      }
      if (local_10 == iVar4 - 1U) {
        if (*(int *)(iVar3 + 0x30) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar3 + 0x34) - *(int *)(iVar3 + 0x30) >> 2;
        }
        if (local_14 == iVar4 - 1U) {
          iVar4 = *(int *)(local_c + 0x1c);
          goto LAB_009b58e7;
        }
      }
    }
    piVar1 = (int *)param_1[0xf];
    if ((piVar1 != (int *)0x0) &&
       (iVar4 = *(int *)(local_c + 0x1c), *(int *)(iVar4 + 0x1c) == (int)(short)param_1[0x13])) {
      if (*(char *)(iVar4 + 0x20) != '\0') {
        local_2c = *(undefined4 *)(*(int *)(param_1[0xc] + 8) + 0xc);
        local_28 = *(int *)(*(int *)(iVar4 + 8) + 0x10) + -2;
        (**(code **)(*piVar1 + 0x10))(&local_2c);
        (**(code **)(*(int *)param_1[0xf] + 0x38))(1);
        local_14 = local_14 + 1;
        goto LAB_009b57ea;
      }
      (**(code **)(*piVar1 + 0x38))(0);
    }
    local_14 = local_14 + 1;
  } while( true );
  local_10 = local_10 + 1;
  goto LAB_009b5740;
}



// --- FUN_009b59b0 @ 009b59b0 (133 bytes) ---

uint __thiscall FUN_009b59b0(int param_1,short param_2)

{
  undefined4 in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  uVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),param_2);
  if ((7999 < param_2) && (uVar1 = (uint)param_2, (int)uVar1 <= *(int *)(param_1 + 0x28) + 8000)) {
    iVar2 = FUN_009c0700(uVar1);
    uVar1 = 0;
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x3c) != 0) {
        local_c = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 0xc);
        local_8 = *(int *)(*(int *)(iVar2 + 8) + 0x10) + -2;
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))(&local_c);
        (**(code **)(**(int **)(param_1 + 0x3c) + 0x38))(1);
      }
      uVar1 = *(uint *)(iVar2 + 0x1c);
      if (uVar1 != 0xffffffff) {
        return uVar1;
      }
    }
  }
  return uVar1 & 0xffff0000;
}



// --- FUN_009b5a40 @ 009b5a40 (318 bytes) ---

void __thiscall FUN_009b5a40(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 local_c;
  int local_8;
  
  if (((5999 < param_2) && (param_2 <= param_1[8] + 6000)) ||
     ((6999 < param_2 && (param_2 <= param_1[9] + 7000)))) {
    uVar2 = 0;
    while( true ) {
      iVar1 = param_1[2];
      if ((iVar1 == 0) || ((uint)(param_1[3] - iVar1 >> 2) <= uVar2)) goto LAB_009b5ae4;
      if ((iVar1 == 0) || ((uint)(param_1[3] - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(param_1[2] + uVar2 * 4);
      if ((iVar1 != 0) &&
         ((*(int *)(iVar1 + 0x1c) == param_2 ||
          (*(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 4) == param_2)))) break;
      uVar2 = uVar2 + 1;
    }
    bVar3 = *(char *)(iVar1 + 0x20) != '\x01';
    *(bool *)(iVar1 + 0x20) = bVar3;
    FUN_009c0f00(!bVar3);
LAB_009b5ae4:
    (**(code **)(*param_1 + 0x2c))();
    if (param_1[0x14] <= param_1[0x15]) {
      local_8 = *(int *)(*(int *)(param_1[0xd] + 8) + 0x18) -
                *(int *)(((int *)param_1[0xc])[2] + 0x10);
      local_c = 0;
      (**(code **)(*(int *)param_1[0xc] + 0xc))(&local_c);
      (**(code **)(*param_1 + 0x2c))();
      param_1[0x17] = 0;
      return;
    }
    iVar1 = param_1[0x14] - param_1[0x15];
    if ((0 < iVar1) && (param_1[0x17] != 0)) {
      param_1[0x17] = iVar1;
      local_c = 0;
      local_8 = (*(int *)(*(int *)(param_1[0xd] + 8) + 0x18) -
                *(int *)(((int *)param_1[0xc])[2] + 0x10)) + iVar1 * -0xd;
      (**(code **)(*(int *)param_1[0xc] + 0xc))(&local_c);
      (**(code **)(*param_1 + 0x2c))();
    }
  }
  return;
}



// --- FUN_009b5b80 @ 009b5b80 (76 bytes) ---

void __thiscall FUN_009b5b80(int param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    if ((*(int *)(param_2[2] + 0x10) <= *(int *)(*(int *)(*(int *)(param_1 + 0x38) + 8) + 0x10)) &&
       (*(int *)(*(int *)(*(int *)(param_1 + 0x34) + 8) + 0x18) <= *(int *)(param_2[2] + 0x18))) {
      (**(code **)(*param_2 + 0x38))(1);
      return;
    }
    (**(code **)(*param_2 + 0x38))(0);
  }
  return;
}



// --- FUN_009b5bd0 @ 009b5bd0 (147 bytes) ---

void __thiscall FUN_009b5bd0(int *param_1,short param_2,short param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  iVar1 = param_1[0x17];
  if (param_2 < 0) {
    iVar2 = param_3 + iVar1;
    if (param_1[0x14] - param_1[0x15] < iVar2) {
      param_1[0x17] = param_1[0x14] - param_1[0x15];
      param_2 = ((short)iVar1 - (short)param_1[0x17]) * 0xd;
    }
    else {
      param_1[0x17] = iVar2;
    }
  }
  else {
    iVar2 = iVar1 - param_3;
    if (iVar2 < 0) {
      param_2 = (short)iVar1 * 0xd;
      param_1[0x17] = 0;
    }
    else {
      param_1[0x17] = iVar2;
    }
  }
  if (iVar1 != param_1[0x17]) {
    local_8 = (int)param_2;
    local_c = 0;
    (**(code **)(*(int *)param_1[0xc] + 0xc))(&local_c);
    (**(code **)(*param_1 + 0x2c))();
    (**(code **)(*param_1 + 0x48))();
  }
  return;
}



// --- FUN_009b5c70 @ 009b5c70 (117 bytes) ---

void __thiscall FUN_009b5c70(int *param_1,short param_2)

{
  code *pcVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_1[0x14] - param_1[0x15] < (int)param_2) {
    param_2 = (short)param_1[0x14] - (short)param_1[0x15];
  }
  local_c = *(undefined4 *)(((int *)param_1[0xc])[2] + 0xc);
  local_8 = *(int *)(*(int *)(param_1[0xd] + 8) + 0x18) + param_2 * -0xd;
  (**(code **)(*(int *)param_1[0xc] + 0x10))(&local_c);
  pcVar1 = *(code **)(*param_1 + 0x2c);
  param_1[0x17] = (int)param_2;
  (*pcVar1)();
  return;
}



// --- FUN_009b5cf0 @ 009b5cf0 (132 bytes) ---

void __thiscall FUN_009b5cf0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((((param_4 != 0) && (*(int *)(param_4 + 0x30) != 0)) &&
      (*(int *)(param_4 + 0x34) - *(int *)(param_4 + 0x30) >> 2 != 0)) && (param_2 <= param_3)) {
    do {
      piVar1 = (int *)FUN_009c0700(param_2);
      if (piVar1 != (int *)0x0) {
        if ((*(int *)(*(int *)(*(int *)(param_1 + 0x38) + 8) + 0x10) < *(int *)(piVar1[2] + 0x10))
           || (*(int *)(piVar1[2] + 0x18) < *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 8) + 0x18))
           ) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        (**(code **)(*piVar1 + 0x38))(uVar2);
      }
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
  }
  return;
}



// --- FUN_009b5d80 @ 009b5d80 (100 bytes) ---

int FUN_009b5d80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_1 == 1) {
    uVar1 = 0x26e6;
  }
  else if (param_1 == 2) {
    uVar1 = 0x26e7;
  }
  else if (param_1 == 3) {
    uVar1 = 0x26e9;
  }
  else if (param_1 == 4) {
    uVar1 = 0x2b22;
  }
  else if (param_1 == 5) {
    uVar1 = 0x3406;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar1);
  if (0xf < *(uint *)(iVar2 + 0x18)) {
    return *(int *)(iVar2 + 4);
  }
  return iVar2 + 4;
}



// --- FUN_009b5df0 @ 009b5df0 (367 bytes) ---

int FUN_009b5df0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_1 < 0x192) {
    if (param_1 == 0x191) {
      uVar1 = 0x2b23;
    }
    else {
      switch(param_1) {
      case 0x65:
        uVar1 = 0x26ea;
        break;
      case 0x66:
        uVar1 = 0x26eb;
        break;
      case 0x67:
        uVar1 = 0x26ec;
        break;
      case 0x68:
        uVar1 = 0x26ed;
        break;
      case 0x69:
        uVar1 = 0x26ee;
        break;
      case 0x6a:
        uVar1 = 0x26ef;
        break;
      case 0x6b:
        uVar1 = 0x26f0;
        break;
      case 0x6c:
        uVar1 = 0x26f1;
        break;
      case 0xc9:
        uVar1 = 0x26f2;
        break;
      case 0xca:
        uVar1 = 0x26f3;
        break;
      case 0x12d:
        uVar1 = 0x26f4;
        break;
      case 0x12e:
        uVar1 = 0x26f5;
        break;
      case 0x12f:
        uVar1 = 0x26f6;
        break;
      case 0x130:
        uVar1 = 0x26f7;
        break;
      case 0x131:
        uVar1 = 0x26f8;
        break;
      case 0x132:
        uVar1 = 0x26f9;
        break;
      case 0x133:
        uVar1 = 0x2c51;
      }
    }
  }
  else {
    switch(param_1) {
    case 0x192:
      uVar1 = 0x2b24;
      break;
    case 0x193:
      uVar1 = 0x2b25;
      break;
    case 0x194:
      uVar1 = 0x2b26;
      break;
    case 0x195:
      uVar1 = 0x2b27;
      break;
    case 0x196:
      uVar1 = 0x33db;
      break;
    case 0x1f5:
      uVar1 = 0x3407;
      break;
    case 0x1f6:
      uVar1 = 0x3408;
      break;
    case 0x1f7:
      uVar1 = 0x3409;
      break;
    case 0x1f8:
      uVar1 = 0x340a;
      break;
    case 0x1f9:
      uVar1 = 0x340b;
      break;
    case 0x1fa:
      uVar1 = 0x340d;
      break;
    case 0x1fb:
      uVar1 = 0x340c;
    }
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar1);
  if (0xf < *(uint *)(iVar2 + 0x18)) {
    return *(int *)(iVar2 + 4);
  }
  return iVar2 + 4;
}



// --- FUN_009b6120 @ 009b6120 (457 bytes) ---

void __fastcall FUN_009b6120(int *param_1)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  
  iVar6 = 1;
  do {
    (**(code **)(*param_1 + 0xc))(iVar6);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 6);
  iVar6 = 0x65;
  do {
    (**(code **)(*param_1 + 0x14))(iVar6 / 100,iVar6,0xffffffff);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x6d);
  iVar6 = 0xc9;
  do {
    (**(code **)(*param_1 + 0x14))(iVar6 / 100,iVar6,0xffffffff);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0xcb);
  iVar6 = 0x12d;
  do {
    iVar3 = iVar6;
    if (DAT_00d77984 == '\0') {
      if (iVar6 != 0x133) goto LAB_009b61cd;
    }
    else {
      if (iVar6 == 0x133) {
        iVar3 = 0x132;
      }
      else if (iVar6 == 0x132) {
        iVar3 = 0x133;
      }
LAB_009b61cd:
      (**(code **)(*param_1 + 0x14))(iVar3 / 100,iVar3,0xffffffff);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x134);
  iVar6 = 0x191;
  psVar2 = DAT_00d7799c;
  psVar5 = DAT_00d77998;
  do {
    if ((psVar5 == (short *)0x0) || ((int)psVar2 - (int)psVar5 >> 1 == 0)) {
LAB_009b626f:
      (**(code **)(*param_1 + 0x14))(iVar6 / 100,iVar6,0xffffffff);
      psVar2 = DAT_00d7799c;
      psVar5 = DAT_00d77998;
    }
    else {
      psVar1 = psVar2;
      psVar4 = psVar5;
      if (psVar2 < psVar5) {
        FUN_004dd294();
        psVar1 = DAT_00d7799c;
        psVar4 = DAT_00d77998;
      }
      psVar5 = psVar4;
      if (psVar1 < psVar4) {
        FUN_004dd294();
        psVar5 = DAT_00d77998;
        psVar1 = DAT_00d7799c;
      }
      for (; (psVar4 != psVar2 && (*psVar4 != iVar6)); psVar4 = psVar4 + 1) {
      }
      psVar2 = psVar1;
      if (psVar1 < psVar5) {
        FUN_004dd294();
        psVar2 = DAT_00d7799c;
        psVar5 = DAT_00d77998;
      }
      if (psVar1 != psVar4) goto LAB_009b626f;
    }
    iVar6 = iVar6 + 1;
    if (0x196 < iVar6) {
      iVar6 = 0x1f5;
      do {
        (**(code **)(*param_1 + 0x14))(iVar6 / 100,iVar6,0xffffffff);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0x1fc);
      (**(code **)(*param_1 + 0x2c))();
      return;
    }
  } while( true );
}



// --- FUN_009b62f0 @ 009b62f0 (505 bytes) ---

void __fastcall FUN_009b62f0(int *param_1)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 1;
  do {
    (**(code **)(*param_1 + 0xc))(iVar7);
    iVar7 = iVar7 + 1;
  } while (iVar7 < 6);
  sVar6 = 0x65;
  iVar7 = 0x65;
  do {
    if (sVar6 != 0x6a) {
      (**(code **)(*param_1 + 0x14))
                ((int)(short)(((short)(iVar7 / 100) + (short)(iVar7 >> 0x1f)) -
                             (short)((longlong)iVar7 * 0x51eb851f >> 0x3f)),iVar7,0);
    }
    sVar6 = sVar6 + 1;
    iVar7 = iVar7 + 1;
  } while (sVar6 < 0x6d);
  iVar8 = 0xc9;
  iVar7 = 2;
  do {
    (**(code **)(*param_1 + 0x14))
              ((int)(short)(((short)(iVar8 / 100) + (short)(iVar8 >> 0x1f)) -
                           (short)((longlong)iVar8 * 0x51eb851f >> 0x3f)),iVar8,0);
    iVar8 = iVar8 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar8 = 0x12d;
  iVar7 = 7;
  do {
    iVar3 = iVar8;
    if (DAT_00d77984 == '\0') {
      if (iVar8 != 0x133) goto LAB_009b63c0;
    }
    else {
      if (iVar8 == 0x133) {
        iVar3 = 0x132;
      }
      else if (iVar8 == 0x132) {
        iVar3 = 0x133;
      }
LAB_009b63c0:
      (**(code **)(*param_1 + 0x14))
                ((int)(short)(((short)(iVar3 / 100) + (short)(iVar3 >> 0x1f)) -
                             (short)((longlong)iVar3 * 0x51eb851f >> 0x3f)),iVar3,0);
    }
    iVar8 = iVar8 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar7 = 0x191;
  psVar2 = DAT_00d7799c;
  psVar5 = DAT_00d77998;
  do {
    if ((psVar5 == (short *)0x0) || ((int)psVar2 - (int)psVar5 >> 1 == 0)) {
LAB_009b646b:
      (**(code **)(*param_1 + 0x14))
                ((int)(short)(((short)(iVar7 / 100) + (short)(iVar7 >> 0x1f)) -
                             (short)((longlong)iVar7 * 0x51eb851f >> 0x3f)),iVar7,0);
      psVar2 = DAT_00d7799c;
      psVar5 = DAT_00d77998;
    }
    else {
      psVar1 = psVar2;
      psVar4 = psVar5;
      if (psVar2 < psVar5) {
        FUN_004dd294();
        psVar1 = DAT_00d7799c;
        psVar4 = DAT_00d77998;
      }
      psVar5 = psVar4;
      if (psVar1 < psVar4) {
        FUN_004dd294();
        psVar5 = DAT_00d77998;
        psVar1 = DAT_00d7799c;
      }
      for (; (psVar4 != psVar2 && (*psVar4 != iVar7)); psVar4 = psVar4 + 1) {
      }
      psVar2 = psVar1;
      if (psVar1 < psVar5) {
        FUN_004dd294();
        psVar2 = DAT_00d7799c;
        psVar5 = DAT_00d77998;
      }
      if (psVar1 != psVar4) goto LAB_009b646b;
    }
    iVar7 = iVar7 + 1;
    if (0x196 < iVar7) {
      iVar7 = 0x1f5;
      do {
        (**(code **)(*param_1 + 0x14))
                  ((int)(short)(((short)(iVar7 / 100) + (short)(iVar7 >> 0x1f)) -
                               (short)((longlong)iVar7 * 0x51eb851f >> 0x3f)),iVar7,0);
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0x1fc);
      (**(code **)(*param_1 + 0x2c))();
      return;
    }
  } while( true );
}



// --- FUN_009b64f0 @ 009b64f0 (648 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_009b64f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a8f6;
  local_10 = ExceptionList;
  iVar8 = *(int *)(*(int *)(param_1[0xd] + 8) + 0x18);
  iVar1 = *(int *)(*(int *)(param_1[0xc] + 8) + 0xc);
  ExceptionList = &local_10;
  iVar6 = FUN_00401370(200);
  iVar10 = 0;
  local_8 = 0;
  if (iVar6 != 0) {
    iVar10 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar10 + 8) = 0x80001;
  FUN_004096a0("main.dds",8);
  uVar7 = _DAT_00c93d44;
  *(int *)(iVar10 + 0xc) = iVar1;
  uVar3 = _DAT_00c9b82c;
  *(int *)(iVar10 + 0x10) = iVar8;
  uVar4 = _DAT_00c9b83c;
  *(int *)(iVar10 + 0x14) = iVar1 + 10;
  uVar2 = _DAT_00c9a03c;
  *(int *)(iVar10 + 0x18) = iVar8 + 10;
  *(undefined4 *)(iVar10 + 4) = param_2;
  *(undefined4 *)(iVar10 + 0x90) = 1;
  *(undefined4 *)(iVar10 + 0x8c) = 0xffffff;
  *(undefined4 *)(iVar10 + 0x68) = 200;
  uVar7 = FUN_009d7950(uVar2,uVar4,uVar3,uVar7);
  local_8 = 1;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar7 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b830,_DAT_00c9b82c,_DAT_00c9b834);
  local_8 = 2;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar7 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b83c,_DAT_00c9b840,_DAT_00c93d44);
  local_8 = 3;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  uVar7 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b830,_DAT_00c9b840,_DAT_00c9b834);
  local_8 = 4;
  FUN_009d79b0(uVar7);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  iVar8 = FUN_00401370(0x54);
  local_8 = 5;
  if (iVar8 == 0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)FUN_009c0e60(*(undefined4 *)(param_1[0xc] + 0x24));
  }
  local_8 = 0xffffffff;
  if (piVar9 != (int *)0x0) {
    cVar5 = (**(code **)(*piVar9 + 0x30))(iVar10);
    if (cVar5 == '\0') {
      ExceptionList = local_10;
      return (int *)0x0;
    }
    FUN_009c0d50(piVar9,0);
  }
  cVar5 = (**(code **)(*param_1 + 0x58))();
  if (cVar5 == '\0') {
    (**(code **)(*piVar9 + 0x38))(0);
  }
  ExceptionList = local_10;
  return piVar9;
}



// --- FUN_009b6780 @ 009b6780 (416 bytes) ---

void __fastcall FUN_009b6780(int param_1)

{
  rsize_t rVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  pvVar2 = *(void **)(param_1 + 8);
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xc) - (int)pvVar2 >> 2 == 0)) {
    pvVar3 = *(void **)(param_1 + 0xc);
    if (pvVar3 < pvVar2) {
      FUN_004dd294();
    }
    pvVar2 = *(void **)(param_1 + 8);
    if (*(void **)(param_1 + 0xc) < pvVar2) {
      FUN_004dd294();
    }
    if (pvVar2 != pvVar3) {
      iVar5 = *(int *)(param_1 + 0xc) - (int)pvVar3 >> 2;
      rVar1 = iVar5 * 4;
      if (0 < iVar5) {
        _memmove_s(pvVar2,rVar1,pvVar3,rVar1);
      }
      *(void **)(param_1 + 0xc) = (void *)(rVar1 + (int)pvVar2);
    }
    return;
  }
  if ((pvVar2 == (void *)0x0) || (*(int *)(param_1 + 0xc) - (int)pvVar2 >> 2 == 0)) {
    FUN_004dd294();
  }
  iVar5 = **(int **)(param_1 + 8);
  iVar4 = *(int *)(iVar5 + 0x30);
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0x34) - iVar4 >> 2 != 0)) {
    if ((iVar4 == 0) || (*(int *)(iVar5 + 0x34) - iVar4 >> 2 == 0)) {
      FUN_004dd294();
    }
    iVar5 = **(int **)(iVar5 + 0x30);
    FUN_009c0a70(*(undefined4 *)(iVar5 + 0x1c));
    if (0xf < *(uint *)(iVar5 + 0x18)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(iVar5 + 4));
    }
    *(undefined4 *)(iVar5 + 0x18) = 0xf;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    *(undefined1 *)(iVar5 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar5);
  }
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x28));
  FUN_009c0a70(*(undefined4 *)(iVar5 + 0x24));
  pvVar2 = *(void **)(iVar5 + 0x34);
  if (pvVar2 < *(void **)(iVar5 + 0x30)) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(iVar5 + 0x30);
  if (*(void **)(iVar5 + 0x34) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar2) {
    iVar4 = *(int *)(iVar5 + 0x34) - (int)pvVar2 >> 2;
    rVar1 = iVar4 * 4;
    if (0 < iVar4) {
      _memmove_s(pvVar3,rVar1,pvVar2,rVar1);
    }
    *(void **)(iVar5 + 0x34) = (void *)(rVar1 + (int)pvVar3);
  }
  if (*(int *)(iVar5 + 0x30) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar5 + 0x30));
  }
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(undefined4 *)(iVar5 + 0x34) = 0;
  *(undefined4 *)(iVar5 + 0x38) = 0;
  if (0xf < *(uint *)(iVar5 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar5 + 4));
  }
  *(undefined4 *)(iVar5 + 0x18) = 0xf;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined1 *)(iVar5 + 4) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_009b6950 @ 009b6950 (447 bytes) ---

void __thiscall FUN_009b6950(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 ***pppuVar6;
  char *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined1 local_44 [4];
  undefined4 **local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a908;
  local_10 = ExceptionList;
  local_18 = 0;
  ExceptionList = &local_10;
  local_14 = param_1;
  do {
    uVar8 = local_18;
    iVar3 = *(int *)(param_1 + 8);
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xc) - iVar3 >> 2) <= local_18)) {
      ExceptionList = local_10;
      return;
    }
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xc) - iVar3 >> 2) <= local_18)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(*(int *)(param_1 + 8) + uVar8 * 4);
    uVar8 = 0;
    while( true ) {
      iVar2 = *(int *)(iVar3 + 0x30);
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 0x34) - iVar2 >> 2) <= uVar8)) goto LAB_009b6aff;
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 0x34) - iVar2 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar3 + 0x30) + uVar8 * 4);
      if ((*(int *)(iVar2 + 0x24) == param_2) && (*(int *)(iVar2 + 0x20) != 0)) break;
      uVar8 = uVar8 + 1;
      param_1 = local_14;
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2720);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar3 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar3 + 4);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40[0] = (undefined4 **)((uint)local_40[0] & 0xffffff00);
    pcVar4 = pcVar7;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
    local_8 = 0;
    FUN_004ff500(local_44,&DAT_00c89c54,param_3);
    pppuVar6 = (undefined4 ***)local_40[0];
    if (local_2c < 0x10) {
      pppuVar6 = local_40;
    }
    uVar5 = FUN_009f6dc0(1,pppuVar6);
    uVar9 = FUN_009f32a0(uVar5);
    local_24 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar3 = *(int *)(*(int *)(*(int *)(local_14 + 0x30) + 8) + 0x14);
    pppuVar6 = (undefined4 ***)local_40[0];
    if (local_2c < 0x10) {
      pppuVar6 = local_40;
    }
    (**(code **)(**(int **)(iVar2 + 0x20) + 0x48))(pppuVar6,DAT_00d44290,1);
    local_1c = *(undefined4 *)((*(int **)(iVar2 + 0x20))[2] + 0x10);
    local_20 = (iVar3 + -5) - (int)uVar9;
    (**(code **)(**(int **)(iVar2 + 0x20) + 0x10))(&local_20);
    local_8 = 0xffffffff;
    param_1 = local_14;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40[0]);
    }
LAB_009b6aff:
    local_18 = local_18 + 1;
  } while( true );
}



// --- FUN_009b6b20 @ 009b6b20 (330 bytes) ---

int * __thiscall
FUN_009b6b20(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,short param_5,
            int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a928;
  local_10 = ExceptionList;
  iVar3 = 0;
  piVar4 = (int *)0x0;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar2 != 0) {
    iVar3 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = *param_2;
    *(undefined4 *)(iVar3 + 0x10) = param_2[1];
    *(undefined4 *)(iVar3 + 0x14) = param_2[2];
    *(undefined4 *)(iVar3 + 0x18) = param_2[3];
    *(undefined4 *)(iVar3 + 8) = 0x2000001;
    *(int *)(iVar3 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar3 + 0x8c) = param_7;
    *(undefined2 *)(iVar3 + 0x88) = param_8;
    *(undefined4 *)(iVar3 + 0x94) = param_9;
    *(undefined4 *)(iVar3 + 0x90) = param_4;
    iVar2 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_009ccc10(*(undefined4 *)(param_1[0xc] + 0x24));
    }
    local_8 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar4 + 0x30))(iVar3);
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return (int *)0x0;
      }
      piVar4[7] = param_6;
    }
    FUN_009c0d50(piVar4,0);
  }
  cVar1 = (**(code **)(*param_1 + 0x58))();
  if (cVar1 == '\0') {
    (**(code **)(*piVar4 + 0x38))(0);
  }
  ExceptionList = local_10;
  return piVar4;
}



// --- FUN_009b6c70 @ 009b6c70 (90 bytes) ---

void __fastcall FUN_009b6c70(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1a948;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CAchievement::vftable;
  local_8 = 1;
  local_14 = param_1;
  FUN_009b6780();
  local_8 = local_8 & 0xffffff00;
  FUN_006a33a0(local_1c,param_1 + 5,*(undefined4 *)param_1[6],param_1 + 5,(undefined4 *)param_1[6]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[6]);
}



// --- FUN_009b6d00 @ 009b6d00 (447 bytes) ---

void __thiscall FUN_009b6d00(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  longlong lVar7;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a965;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0x40);
  iVar6 = 0;
  local_8 = 0;
  if (local_14 != 0) {
    iVar6 = FUN_009b73e0();
  }
  *(undefined4 *)(iVar6 + 0x3c) = param_2;
  local_8 = 0xffffffff;
  local_14 = iVar6;
  pcVar2 = (char *)(**(code **)(*param_1 + 0x18))(param_2);
  pcVar5 = pcVar2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar5 - (int)(pcVar2 + 1));
  *(int *)(iVar6 + 0x1c) = param_1[8] + 6000;
  *(undefined1 *)(iVar6 + 0x20) = 1;
  uVar3 = (**(code **)(*param_1 + 0x50))(param_1[8] + 6000);
  *(undefined4 *)(iVar6 + 0x24) = uVar3;
  param_1[8] = param_1[8] + 1;
  if (*(uint *)(iVar6 + 0x18) < 0x10) {
    iVar4 = iVar6 + 4;
  }
  else {
    iVar4 = *(int *)(iVar6 + 4);
  }
  uVar3 = FUN_009f6dc0(1,iVar4);
  lVar7 = FUN_009f32a0(uVar3);
  local_1c = *(int *)(*(int *)(param_1[0xc] + 8) + 0xc);
  local_24 = local_1c + 10;
  local_20 = *(int *)(*(int *)(param_1[0xd] + 8) + 0x18);
  if (lVar7 == 0) {
    local_1c = local_1c + 0x16;
    local_18 = local_20 + 0xc;
  }
  else {
    local_1c = (int)lVar7 + local_24;
    local_18 = (int)((ulonglong)lVar7 >> 0x20) + local_20;
  }
  if (*(uint *)(iVar6 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar6 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar6 + 4);
  }
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  pcVar2 = pcVar5;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar2 - (int)(pcVar5 + 1));
  local_8 = 1;
  uVar3 = (**(code **)(*param_1 + 0x54))
                    (&local_24,local_40,1,(short)param_1[9] + 7000,0xffffffff,0xffffff,1,0);
  *(undefined4 *)(iVar6 + 0x28) = uVar3;
  local_8 = 0xffffffff;
  if (local_28 < 0x10) {
    param_1[9] = param_1[9] + 1;
    local_28 = 0xf;
    local_2c = 0;
    local_3c = local_3c & 0xffffff00;
    FUN_0084c690(&local_14);
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_3c);
}



// --- FUN_009b6ed0 @ 009b6ed0 (718 bytes) ---

void __thiscall FUN_009b6ed0(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 ***pppuVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined1 local_8c [4];
  uint local_88;
  undefined4 local_78;
  uint local_74;
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 **local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1a995;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (**(code **)(*param_1 + 0x10))(param_2);
  if (local_14 != 0) {
    local_18 = FUN_00401370(0x28);
    local_8 = 0;
    if (local_18 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_009b7380();
    }
    local_8 = 0xffffffff;
    local_18 = iVar2;
    if (param_2 != 100) {
      pcVar3 = (char *)(**(code **)(*param_1 + 0x1c))(param_3);
      pcVar7 = pcVar3;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar3,(int)pcVar7 - (int)(pcVar3 + 1));
    }
    *(undefined4 *)(iVar2 + 0x24) = param_3;
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar5 = iVar2 + 4;
    }
    else {
      iVar5 = *(int *)(iVar2 + 4);
    }
    uVar4 = FUN_009f6dc0(1,iVar5);
    uVar8 = FUN_009f32a0(uVar4);
    local_28 = *(int *)(*(int *)(*(int *)(local_14 + 0x28) + 8) + 0xc);
    local_24 = *(int *)(*(int *)(param_1[0xd] + 8) + 0x18);
    local_20 = (int)uVar8 + local_28;
    local_1c = (int)((ulonglong)uVar8 >> 0x20) + local_24;
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar2 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar2 + 4);
    }
    local_58 = 0xf;
    local_5c = 0;
    local_6c = local_6c & 0xffffff00;
    pcVar3 = pcVar7;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar3 - (int)(pcVar7 + 1));
    local_8 = 1;
    uVar4 = (**(code **)(*param_1 + 0x54))
                      (&local_28,local_70,1,(short)param_1[10] + 8000,param_3,0xffffff,1,0);
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    local_8 = 0xffffffff;
    if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c);
    }
    param_1[10] = param_1[10] + 1;
    if (-1 < param_4) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2720);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      FUN_00409840(iVar5);
      local_8 = 2;
      FUN_004ff500(local_54,&DAT_00c89c54,param_4);
      pppuVar6 = (undefined4 ***)local_50[0];
      if (local_3c < 0x10) {
        pppuVar6 = local_50;
      }
      uVar4 = FUN_009f6dc0(1,pppuVar6);
      uVar8 = FUN_009f32a0(uVar4);
      local_30 = *(int *)(*(int *)(param_1[0xc] + 8) + 0x14) + -5;
      local_38 = local_30 - (int)uVar8;
      local_34 = *(int *)(*(int *)(param_1[0xd] + 8) + 0x18);
      local_2c = (int)((ulonglong)uVar8 >> 0x20) + local_34;
      pppuVar6 = (undefined4 ***)local_50[0];
      if (local_3c < 0x10) {
        pppuVar6 = local_50;
      }
      FUN_00409840(pppuVar6);
      local_8 = CONCAT31(local_8._1_3_,3);
      uVar4 = (**(code **)(*param_1 + 0x54))
                        (&local_38,local_8c,1,(short)param_1[0xb] + 0x2134,0,0xffff,1,0);
      *(undefined4 *)(iVar2 + 0x20) = uVar4;
      if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_88);
      }
      param_1[0xb] = param_1[0xb] + 1;
      local_74 = 0xf;
      local_78 = 0;
      local_88 = local_88 & 0xffffff00;
      local_8 = 0xffffffff;
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50[0]);
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 **)((uint)local_50[0] & 0xffffff00);
    }
    local_8 = 0xffffffff;
    FUN_0084c690(&local_18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009b71b0 @ 009b71b0 (458 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009b7338) */

undefined4 * __fastcall FUN_009b71b0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  short *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1a9b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CAchievement::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_8 = 0;
  iVar2 = FUN_00b28680();
  param_1[6] = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(undefined4 *)(param_1[6] + 4) = param_1[6];
  *(undefined4 *)param_1[6] = param_1[6];
  *(undefined4 *)(param_1[6] + 8) = param_1[6];
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((DAT_00d77998 == (short *)0x0) || ((int)DAT_00d7799c - (int)DAT_00d77998 >> 1 == 0)) {
    DAT_00d77984 = 0;
    iVar3 = FUN_00b242b0();
    iVar2 = **(int **)(iVar3 + 4);
    while( true ) {
      iVar4 = FUN_00b242b0();
      iVar1 = *(int *)(iVar4 + 4);
      if ((iVar3 == 0) || (iVar3 != iVar4)) {
        FUN_004dd294();
      }
      if (iVar2 == iVar1) break;
      if (iVar3 == 0) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      local_14 = *(uint *)(*(int *)(iVar2 + 0x10) + 0x40);
      if (local_14 == 0x133) {
        DAT_00d77984 = 1;
      }
      local_18 = DAT_00d7799c;
      if (DAT_00d7799c < DAT_00d77998) {
        FUN_004dd294();
      }
      psVar5 = DAT_00d77998;
      if (DAT_00d7799c < DAT_00d77998) {
        FUN_004dd294();
      }
      for (; (psVar5 != local_18 && ((int)*psVar5 != local_14)); psVar5 = psVar5 + 1) {
      }
      local_18 = DAT_00d7799c;
      if (DAT_00d7799c < DAT_00d77998) {
        FUN_004dd294();
      }
      if (local_18 == psVar5) {
        local_18 = (short *)(local_14 & 0xffff);
        FUN_005fda40(&local_18);
      }
      FUN_00b36cd0();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009b7380 @ 009b7380 (88 bytes) ---

int __fastcall FUN_009b7380(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1eeb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  local_8 = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009b73e0 @ 009b73e0 (168 bytes) ---

int __fastcall FUN_009b73e0(int param_1)

{
  undefined1 local_1c [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1a9d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  local_8 = 1;
  local_18 = param_1;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  local_18 = *(uint *)(param_1 + 0x34);
  if (local_18 < *(uint *)(param_1 + 0x30)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x34) < local_14) {
    FUN_004dd294();
  }
  FUN_00754a00(local_1c,param_1 + 0x2c,local_14,param_1 + 0x2c,local_18);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009b7490 @ 009b7490 (30 bytes) ---

undefined4 __thiscall FUN_009b7490(undefined4 param_1,byte param_2)

{
  FUN_009b6c70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009b74c0 @ 009b74c0 (85 bytes) ---

LRESULT FUN_009b74c0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  int iVar2;
  
  if (param_2 == 1) {
    iVar2 = (*DAT_00d779a4)(param_1);
    return -(uint)(iVar2 != 0);
  }
  if (param_2 != 2) {
    LVar1 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar1;
  }
  (*DAT_00d779a8)(param_1);
  DAT_00d779bc = 0;
  return 0;
}



// --- FUN_009b7520 @ 009b7520 (44 bytes) ---

void FUN_009b7520(char param_1)

{
  ShowWindow(DAT_00d779bc,-(uint)(param_1 != '\0') & 4);
  UpdateWindow(DAT_00d779bc);
  return;
}



// --- FUN_009b7550 @ 009b7550 (27 bytes) ---

void FUN_009b7550(void)

{
  if (DAT_00d779bc != (HWND)0x0) {
    DestroyWindow(DAT_00d779bc);
    DAT_00d779bc = (HWND)0x0;
  }
  return;
}



// --- FUN_009b7570 @ 009b7570 (217 bytes) ---

void __thiscall FUN_009b7570(undefined4 *param_1,LPCSTR param_2,int param_3,int param_4)

{
  LPCSTR lpWindowName;
  WNDCLASSEXA local_34;
  
  if ((DAT_00d779b8 != 0) && (DAT_00d779bc == (HWND)0x0)) {
    _memset(&local_34,0,0x30);
    local_34.hInstance = (HINSTANCE)*param_1;
    local_34.cbSize = 0x30;
    local_34.lpfnWndProc = FUN_009b74c0;
    local_34.lpszClassName = param_2;
    local_34.hbrBackground = CreateSolidBrush(0xffffff);
    RegisterClassExA(&local_34);
    if ((uint)param_1[7] < 0x10) {
      lpWindowName = (LPCSTR)(param_1 + 2);
    }
    else {
      lpWindowName = (LPCSTR)param_1[2];
    }
    DAT_00d779bc = CreateWindowExA(8,param_2,lpWindowName,
                                   (-(uint)(DAT_00d71348 != (HWND)0x0) & 0x43310000) + 0xcf0000,
                                   param_3,param_4,param_1[10],param_1[0xb],DAT_00d71348,(HMENU)0x0,
                                   (HINSTANCE)*param_1,(LPVOID)0x0);
    if (DAT_00d779bc == (HWND)0x0) {
      FUN_004fe8f0(0,"ERROR : Create Web Browser Window fail","UI.log","..\\WebBrowser.cpp",0x75);
    }
  }
  return;
}



// --- FUN_009b7650 @ 009b7650 (156 bytes) ---

void __thiscall
FUN_009b7650(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7,char param_8)

{
  uint uVar1;
  
  if (DAT_00d779b8 != 0) {
    if (param_4 != 0) {
      *(int *)(param_1 + 0x28) = param_4;
    }
    if (param_5 != 0) {
      *(int *)(param_1 + 0x2c) = param_5;
    }
    FUN_009b7570(param_2,param_6,param_7);
    if (DAT_00d779bc != (HWND)0x0) {
      uVar1 = GetWindowLongA(DAT_00d779bc,-0x14);
      SetWindowLongA(DAT_00d779bc,-0x14,(uVar1 | 0xfb0000) ^ 0xfb0000 | 0x4000000);
      (*DAT_00d779ac)(DAT_00d779bc,param_3);
      if (param_8 != '\0') {
        ShowWindow(DAT_00d779bc,4);
        UpdateWindow(DAT_00d779bc);
      }
    }
  }
  return;
}



// --- FUN_009b76f0 @ 009b76f0 (54 bytes) ---

void __fastcall FUN_009b76f0(int param_1)

{
  if (DAT_00d779bc != (HWND)0x0) {
    DestroyWindow(DAT_00d779bc);
  }
  if (0xf < *(uint *)(param_1 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}



// --- FUN_009b7730 @ 009b7730 (200 bytes) ---

void __thiscall
FUN_009b7730(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d779b8 != 0) {
    if (param_4 != 0) {
      *(int *)(param_1 + 0x28) = param_4;
    }
    if (param_5 != 0) {
      *(int *)(param_1 + 0x2c) = param_5;
    }
    local_c = 0;
    local_8 = 0;
    iVar1 = FUN_006bc060(0x52);
    if (iVar1 != 0) {
      FUN_00814bd0(&local_c);
    }
    FUN_009b7570(param_2,local_c,local_8);
    if (DAT_00d779bc != (HWND)0x0) {
      uVar2 = GetWindowLongA(DAT_00d779bc,-0x14);
      SetWindowLongA(DAT_00d779bc,-0x10,(uVar2 | 0xfb0000) ^ 0xfb0000 | 0x4000000);
      (*DAT_00d779ac)(DAT_00d779bc,param_3);
      ShowWindow(DAT_00d779bc,5);
      UpdateWindow(DAT_00d779bc);
    }
  }
  return;
}



// --- FUN_009b7800 @ 009b7800 (308 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_009b7800(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1a9eb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = param_2;
  local_8 = 0;
  param_1[10] = param_3;
  param_1[0xb] = param_4;
  FUN_005fa380();
  if (DAT_00d779b8 == (HMODULE)0x0) {
    DAT_00d779b8 = LoadLibraryA("WebBrowser.dll");
    if (DAT_00d779b8 != (HMODULE)0x0) {
      DAT_00d779a4 = GetProcAddress(DAT_00d779b8,"EmbedBrowserObject");
      DAT_00d779a8 = GetProcAddress(DAT_00d779b8,"UnEmbedBrowserObject");
      DAT_00d779ac = GetProcAddress(DAT_00d779b8,"DisplayHTMLPage");
      DAT_00d779b0 = GetProcAddress(DAT_00d779b8,"DisplayHTMLStr");
      _DAT_00d779b4 = GetProcAddress(DAT_00d779b8,"ResizeBrowser");
      if ((((DAT_00d779a4 == (FARPROC)0x0) || (DAT_00d779a8 == (FARPROC)0x0)) ||
          (DAT_00d779ac == (FARPROC)0x0)) ||
         ((DAT_00d779b0 == (FARPROC)0x0 || (_DAT_00d779b4 == (FARPROC)0x0)))) {
        FreeLibrary(DAT_00d779b8);
        DAT_00d779b8 = (HMODULE)0x0;
        FUN_004fe8f0(0,"ERROR : Create Web Browser fail","UI.log","..\\WebBrowser.cpp",0x32);
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009b7940 @ 009b7940 (5 bytes) ---

undefined1 FUN_009b7940(void)

{
  return 1;
}




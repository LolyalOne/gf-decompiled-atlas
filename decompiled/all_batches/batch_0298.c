// === GrandFantasia.exe FULL DECOMPILE batch_0298.c (funcs 11881..11920 / 52225) ===

// --- FUN_006a4df0 @ 006a4df0 (593 bytes) ---

void __thiscall
FUN_006a4df0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_110 [244];
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfecdb;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xfffffee4;
  ExceptionList = &pvStack_10;
  local_1c = param_1;
  FUN_006a2810(param_5);
  iVar2 = *(int *)(param_1 + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0xf4;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0xf4;
    }
    if (0x10c9714U - iVar1 < param_4) {
      FUN_006a2a70();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0xf4;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x10c9714 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0xf4;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_006a1cb0();
        uVar5 = iVar2 + param_4;
      }
      iVar3 = FUN_006a1f10(uVar5,0);
      local_18 = local_18 & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar4 = FUN_006a3890(*(undefined4 *)(param_1 + 4),param_3,iVar3,param_1,iVar3,local_18);
      uVar4 = FUN_006a4480(uVar4,param_4,local_110);
      local_18 = local_18 & 0xffffff00;
      FUN_006a3890(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1,uVar4,local_18);
      iVar2 = *(int *)(param_1 + 4);
      iVar1 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0xf4;
      }
      if (iVar2 != 0) {
        FUN_006a2740(iVar2,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0xf4 + iVar3;
      *(uint *)(param_1 + 8) = (param_4 + iVar1) * 0xf4 + iVar3;
      *(int *)(param_1 + 4) = iVar3;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0xf4) < param_4) {
        FUN_006a4a90(param_3,iVar2,param_4 * 0xf4 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_006a4480(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0xf4,
                     local_110);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0xf4;
        local_8 = 0;
        FUN_006a3e50(param_3,*(int *)(param_1 + 8) + param_4 * -0xf4,local_110);
      }
      else {
        iVar1 = iVar2 + param_4 * -0xf4;
        uVar4 = FUN_006a4a90(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar4;
        FUN_006a4600(param_3,iVar1,iVar2);
        FUN_006a3e50(param_3,param_4 * 0xf4 + param_3,local_110);
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_006c3820();
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@006a4fb4 @ 006a4fb4 (22 bytes) ---

void Catch_All_006a4fb4(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_006a2740(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@006a5066 @ 006a5066 (134 bytes) ---

void Catch_All_006a5066(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0xf4;
  FUN_006a2740(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x18) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EBX * -0xf4;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_006a4a90(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_006a4600();
  FUN_006a3e50();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_006c3820();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_006a50f0 @ 006a50f0 (134 bytes) ---

undefined4 *
FUN_006a50f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfed01;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_006a4350(param_4 + 1);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@006a5176 @ 006a5176 (9 bytes) ---

void Catch_All_006a5176(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_006a5190 @ 006a5190 (692 bytes) ---

void FUN_006a5190(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar3 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x21) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar3 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar3;
  FUN_006298d0();
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0x21) == '\0') {
    piVar8 = piVar6;
    if ((*(char *)(piVar3[2] + 0x21) == '\0') && (piVar8 = (int *)param_3[2], param_3 != piVar3)) {
      piVar6[1] = (int)param_3;
      *param_3 = *piVar3;
      piVar6 = param_3;
      if (param_3 != (int *)piVar3[2]) {
        piVar6 = (int *)param_3[1];
        if (*(char *)((int)piVar8 + 0x21) == '\0') {
          piVar8[1] = (int)piVar6;
        }
        *piVar6 = (int)piVar8;
        param_3[2] = piVar3[2];
        *(int **)(piVar3[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar3[1];
        if ((int *)*puVar1 == piVar3) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar3[1];
      iVar7 = param_3[8];
      *(char *)(param_3 + 8) = (char)piVar3[8];
      *(char *)(piVar3 + 8) = (char)iVar7;
      goto LAB_006a52fa;
    }
  }
  else {
    piVar8 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar8 + 0x21) == '\0') {
    piVar8[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar3) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar8;
  }
  else if ((int *)*piVar6 == piVar3) {
    *piVar6 = (int)piVar8;
  }
  else {
    piVar6[2] = (int)piVar8;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar3) {
    piVar4 = piVar6;
    if (*(char *)((int)piVar8 + 0x21) == '\0') {
      piVar4 = (int *)FUN_006bbd70(piVar8);
    }
    **(undefined4 **)(local_14 + 4) = piVar4;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar3) {
    if (*(char *)((int)piVar8 + 0x21) == '\0') {
      uVar5 = FUN_006a1d20(piVar8);
      *(undefined4 *)(local_1c + 8) = uVar5;
    }
    else {
      *(int **)(local_1c + 8) = piVar6;
    }
  }
LAB_006a52fa:
  if ((char)local_18[8] == '\x01') {
    iVar7 = local_14;
    if (piVar8 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar3 = piVar6;
        if ((char)piVar8[8] != '\x01') break;
        piVar6 = (int *)*piVar3;
        if (piVar8 == piVar6) {
          piVar6 = (int *)piVar3[2];
          if ((char)piVar6[8] == '\0') {
            *(undefined1 *)(piVar6 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            FUN_006a1d60(piVar3);
            piVar6 = (int *)piVar3[2];
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            if ((*(char *)(*piVar6 + 0x20) != '\x01') || (*(char *)(piVar6[2] + 0x20) != '\x01')) {
              if (*(char *)(piVar6[2] + 0x20) == '\x01') {
                *(undefined1 *)(*piVar6 + 0x20) = 1;
                *(undefined1 *)(piVar6 + 8) = 0;
                FUN_006a1dc0(piVar6);
                piVar6 = (int *)piVar3[2];
              }
              *(char *)(piVar6 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(piVar6[2] + 0x20) = 1;
              FUN_006a1d60(piVar3);
              break;
            }
LAB_006a53b8:
            *(undefined1 *)(piVar6 + 8) = 0;
          }
        }
        else {
          if ((char)piVar6[8] == '\0') {
            *(undefined1 *)(piVar6 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            FUN_006a1dc0(piVar3);
            piVar6 = (int *)*piVar3;
            iVar7 = local_14;
          }
          if (*(char *)((int)piVar6 + 0x21) == '\0') {
            if ((*(char *)(piVar6[2] + 0x20) == '\x01') && (*(char *)(*piVar6 + 0x20) == '\x01'))
            goto LAB_006a53b8;
            if (*(char *)(*piVar6 + 0x20) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0x20) = 1;
              *(undefined1 *)(piVar6 + 8) = 0;
              FUN_006a1d60(piVar6);
              piVar6 = (int *)*piVar3;
            }
            *(char *)(piVar6 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(*piVar6 + 0x20) = 1;
            FUN_006a1dc0(piVar3);
            break;
          }
        }
        piVar6 = (int *)piVar3[1];
        piVar8 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(iVar7 + 4) + 4));
    }
    *(undefined1 *)(piVar8 + 8) = 1;
  }
  iVar7 = local_18[5];
  if (iVar7 != 0) {
    iVar2 = local_18[6];
    for (; iVar7 != iVar2; iVar7 = iVar7 + 0xf4) {
      FUN_006c3820();
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18[5]);
  }
  local_18[5] = 0;
  local_18[6] = 0;
  local_18[7] = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_006a5480 @ 006a5480 (104 bytes) ---

void FUN_006a5480(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_006a5480(*(undefined4 *)(param_1 + 8));
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0xf4) {
    FUN_006c3820();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
}



// --- FUN_006a5500 @ 006a5500 (440 bytes) ---

undefined4 * __thiscall
FUN_006a5500(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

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
    FUN_006a4630(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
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
      FUN_006a4630(param_2,1,param_4,param_5);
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
        FUN_006a4630(param_2,0,iVar3,param_5);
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
        FUN_006a1e20();
        sVar4 = *psVar8;
        if (*(short *)(local_8 + 0xc) < sVar4) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x21) != '\0') {
            FUN_006a4630(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_006a4630(param_2,1,iVar5,psVar8);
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
        FUN_006298d0();
        cVar6 = FUN_00629240(&param_3);
        if ((cVar6 != '\0') || (*psVar8 < *(short *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar5 + 8) + 0x21) != '\0') {
            FUN_006a4630(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_006a4630(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_006a4c70(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_006a56c0 @ 006a56c0 (440 bytes) ---

undefined4 * __thiscall
FUN_006a56c0(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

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
    FUN_006a47e0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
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
      FUN_006a47e0(param_2,1,param_4,param_5);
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
        FUN_006a47e0(param_2,0,iVar3,param_5);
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
        FUN_006a1e20();
        sVar4 = *psVar8;
        if (*(short *)(local_8 + 0xc) < sVar4) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x21) != '\0') {
            FUN_006a47e0(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_006a47e0(param_2,1,iVar5,psVar8);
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
        FUN_006298d0();
        cVar6 = FUN_00629240(&param_3);
        if ((cVar6 != '\0') || (*psVar8 < *(short *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar5 + 8) + 0x21) != '\0') {
            FUN_006a47e0(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_006a47e0(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_006a4d30(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_006a5880 @ 006a5880 (170 bytes) ---

void __thiscall FUN_006a5880(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 != 0) {
    iVar1 = *(uint *)(param_1 + 8) - uVar3;
    iVar2 = iVar1 >> 0x1f;
    if (iVar1 / 0xf4 + iVar2 != iVar2) {
      if (*(uint *)(param_1 + 8) < uVar3) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar2 = (int)(param_4 - uVar3) / 0xf4;
      goto LAB_006a58e0;
    }
  }
  iVar2 = 0;
LAB_006a58e0:
  FUN_006a4df0(param_3,param_4,1,param_5);
  uVar3 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar3) {
    FUN_004dd294();
  }
  uVar3 = iVar2 * 0xf4 + uVar3;
  if ((*(uint *)(param_1 + 8) < uVar3) || (uVar3 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  param_2[1] = uVar3;
  return;
}



// --- FUN_006a5930 @ 006a5930 (431 bytes) ---

void __thiscall
FUN_006a5930(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0xcccccca < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_006a50f0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006a1d60(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1dc0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_006a1dc0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_006a1d60(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x20) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_006a5ae0 @ 006a5ae0 (178 bytes) ---

void __thiscall FUN_006a5ae0(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_006a5b3a;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_006a5b3a:
  piVar4 = (int *)FUN_006a4ac0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_006a5ba0 @ 006a5ba0 (211 bytes) ---

undefined4 * __thiscall FUN_006a5ba0(int param_1,short *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  short local_3c [4];
  int local_34;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa2f0;
  local_10 = ExceptionList;
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(short *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) ||
     (ExceptionList = &local_10, *param_2 < *(short *)(puVar4 + 3))) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_3c[0] = *param_2;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_006a3d70(local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar3 = (int *)FUN_006a5500(local_18,param_1,puVar4,local_3c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
    if (local_34 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return puVar4 + 4;
}



// --- FUN_006a5c80 @ 006a5c80 (229 bytes) ---

undefined4 * __thiscall FUN_006a5c80(int param_1,short *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  short local_3c [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa2f0;
  local_10 = ExceptionList;
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(short *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) ||
     (ExceptionList = &local_10, *param_2 < *(short *)(puVar4 + 3))) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_3c[0] = *param_2;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_006ae890(local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar3 = (int *)FUN_006a56c0(local_18,param_1,puVar4,local_3c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
    if (local_34 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    if (local_24 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return puVar4 + 4;
}



// --- FUN_006a5d70 @ 006a5d70 (160 bytes) ---

void __thiscall FUN_006a5d70(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0xf4) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0xf4))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_006a3e80(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0xf4;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_006a5880(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_006a5e10 @ 006a5e10 (174 bytes) ---

void __thiscall FUN_006a5e10(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < (uint)puVar4[3];
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_006a5e68;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= (uint)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_006a5e68:
  piVar3 = (int *)FUN_006a5930(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_006a5ec0 @ 006a5ec0 (440 bytes) ---

undefined4 * __thiscall
FUN_006a5ec0(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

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
    FUN_006a4ac0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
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
      FUN_006a4ac0(param_2,1,param_4,param_5);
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
        FUN_006a4ac0(param_2,0,iVar3,param_5);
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
        FUN_006a1e20();
        sVar4 = *psVar8;
        if (*(short *)(local_8 + 0xc) < sVar4) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x21) != '\0') {
            FUN_006a4ac0(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_006a4ac0(param_2,1,iVar5,psVar8);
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
        FUN_006298d0();
        cVar6 = FUN_00629240(&param_3);
        if ((cVar6 != '\0') || (*psVar8 < *(short *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar5 + 8) + 0x21) != '\0') {
            FUN_006a4ac0(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_006a4ac0(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_006a5ae0(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_006a6080 @ 006a6080 (198 bytes) ---

void __thiscall
FUN_006a6080(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  if (param_4 == local_8) {
    local_8 = *(int *)(param_1 + 4);
    if ((param_5 == 0) || (param_5 != param_1)) {
      FUN_004dd294();
    }
    if (param_6 == local_8) {
      FUN_006a5480(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      iVar1 = **(int **)(param_1 + 4);
      *param_2 = param_1;
      param_2[1] = iVar1;
      return;
    }
  }
  while( true ) {
    if ((param_3 == 0) || (param_3 != param_5)) {
      FUN_004dd294();
    }
    if (param_4 == param_6) break;
    FUN_006298d0();
    FUN_006a5190(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_006a6150 @ 006a6150 (275 bytes) ---

undefined4 * __thiscall FUN_006a6150(int param_1,short *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  short local_3c [2];
  undefined1 local_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35f60;
  local_10 = ExceptionList;
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*(short *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) ||
     (ExceptionList = &local_10, *param_2 < *(short *)(puVar4 + 3))) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_3c[0] = *param_2;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_00663410(local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar3 = (int *)FUN_006a5ec0(local_18,param_1,puVar4,local_3c);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
    if (local_34 != 0) {
      FUN_004fd590(local_34,local_30,local_38,param_2);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    if (local_24 != 0) {
      FUN_004fd590(local_24,local_20,local_28,param_2);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_24);
    }
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return puVar4 + 4;
}



// --- FUN_006a6270 @ 006a6270 (38 bytes) ---

void __fastcall FUN_006a6270(int param_1)

{
  undefined1 local_c [8];
  
  FUN_006a6080(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_006a62b0 @ 006a62b0 (105 bytes) ---

void __fastcall FUN_006a62b0(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if (DAT_00d76160 == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0x24,param_1);
    local_8 = 0;
    if (iVar1 != 0) {
      DAT_00d76160 = FUN_0061ab30(iVar1);
      ExceptionList = local_10;
      return;
    }
    DAT_00d76160 = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006a6320 @ 006a6320 (115 bytes) ---

void __fastcall FUN_006a6320(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xffffffff;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  *(undefined2 *)(param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x66) = 0;
  param_1[0x1a] = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)((int)param_1 + 0x6e) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)((int)param_1 + 0x72) = 0xffff;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  return;
}



// --- FUN_006a63a0 @ 006a63a0 (61 bytes) ---

int __thiscall FUN_006a63a0(int param_1,uint param_2)

{
  if (3 < param_2) {
    FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\game\\Elf.h",499);
  }
  return param_2 * 0x10 + 0x2ac + param_1;
}



// --- FUN_006a63e0 @ 006a63e0 (38 bytes) ---

void __thiscall FUN_006a63e0(int param_1,int param_2)

{
  if (param_2 - 1U < 4) {
    *(int *)(param_1 + 0x338) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 0x338) = 0xfffffffe;
  return;
}



// --- FUN_006a6410 @ 006a6410 (891 bytes) ---

void __thiscall FUN_006a6410(int param_1,short param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  
  sVar3 = 0;
  if (param_3 == '\0') goto LAB_006a6470;
  iVar2 = (int)param_2;
  if (iVar2 < 0xce6) {
    if (iVar2 == 0xce5) {
switchD_006a661c_caseD_1:
      sVar3 = 0x1f;
      goto LAB_006a6470;
    }
    switch(iVar2) {
    case 0xbb9:
      sVar3 = *(short *)(param_1 + 0x304);
      break;
    case 0xbba:
      goto switchD_006a6451_caseD_bba;
    case 0xbbb:
      goto switchD_006a6451_caseD_bbb;
    case 0xbbc:
    case 0xbc2:
      if (*(short *)(param_1 + 0x26a) == 1) {
        return;
      }
    case 0xbbe:
switchD_006a6451_caseD_bbe:
      sVar3 = 0x23;
      break;
    case 0xbbd:
      iVar2 = _rand();
      sVar3 = (ushort)(4 < ((byte)iVar2 & 10)) * 4 + 0x1f;
      break;
    case 0xbbf:
      if (*(short *)(param_1 + 0x26a) == 1) {
        return;
      }
      goto switchD_006a661c_caseD_1;
    case 0xbc0:
    case 0xbc1:
    case 0xc20:
      goto switchD_006a6451_caseD_bc0;
    case 0xbc3:
      iVar2 = _rand();
      if (((byte)iVar2 & 10) < 5) {
        sVar3 = *(short *)(param_1 + 0x264) + 0x14;
        break;
      }
switchD_006a65d4_caseD_3:
      sVar3 = 0x21;
      break;
    case 0xbc4:
      goto switchD_006a6451_caseD_bc4;
    case 0xbc5:
      if (*(short *)(param_1 + 0x26a) == 1) {
        return;
      }
      sVar3 = *(short *)(param_1 + 0x264) + 0x14;
      break;
    case 0xbc6:
    case 0xbc7:
      if (*(short *)(param_1 + 0x26a) == 1) {
        sVar3 = 0x22;
        break;
      }
      iVar2 = _rand();
      if (((byte)iVar2 & 10) < 5) {
        sVar3 = *(short *)(param_1 + 0x264) + 10;
        break;
      }
      goto LAB_006a6548;
    case 0xbc8:
      if (*(short *)(param_1 + 0x26a) == 1) {
        return;
      }
LAB_006a6548:
      sVar3 = 0x22;
      break;
    default:
      goto switchD_006a6451_caseD_bc9;
    case 0xc1d:
      iVar2 = _rand();
      if (((byte)iVar2 & 10) < 5) {
        sVar3 = *(short *)(param_1 + 0x264);
        break;
      }
      goto switchD_006a6451_caseD_bbb;
    case 0xc1e:
      goto switchD_006a6451_caseD_c1e;
    case 0xc1f:
      if (*(short *)(param_1 + 0x26a) == 1) {
        return;
      }
switchD_006a6451_caseD_c1e:
      iVar2 = _rand();
      if ((iVar2 % 10 < 3) || (iVar2 = _rand(), ((5 < iVar2 % 10) - 1 & 0xfffd) == 0xfff9)) {
        sVar3 = 0x1f;
        break;
      }
      goto switchD_006a6451_caseD_bbe;
    case 0xc81:
    case 0xc82:
    case 0xc83:
    case 0xc84:
      switch(*(undefined4 *)(param_1 + 0x340)) {
      case 3:
        goto switchD_006a65d4_caseD_3;
      case 4:
      case 5:
        goto switchD_006a65f0_caseD_cef;
      }
      goto switchD_006a6451_caseD_bc0;
    }
  }
  else {
    switch(iVar2) {
    case 0xce6:
switchD_006a6451_caseD_bc4:
      sVar3 = *(short *)(param_1 + 0x264) + 0x14;
      break;
    case 0xce7:
    case 0xce8:
      switch(*(undefined4 *)(param_1 + 0x340)) {
      case 1:
        goto switchD_006a661c_caseD_1;
      case 2:
        goto switchD_006a6451_caseD_bbb;
      default:
        goto switchD_006a6451_caseD_bc0;
      }
    case 0xce9:
      sVar3 = 0x24;
      if (*(int *)(param_1 + 0x2ec) != 0) {
        FUN_00665700(0x24);
      }
      break;
    case 0xcea:
      if (*(short *)(param_1 + 0x26a) < 2) {
        return;
      }
      sVar3 = 0x23;
      if (*(int *)(param_1 + 0x2ec) != 0) {
        FUN_00665700(0x23);
      }
      break;
    case 0xceb:
      if (*(short *)(param_1 + 0x26a) < 2) {
        return;
      }
      sVar3 = *(short *)(param_1 + 0x264) + 10;
      if (*(int *)(param_1 + 0x2ec) != 0) {
        FUN_00665700(sVar3);
      }
      break;
    case 0xcec:
      if (*(short *)(param_1 + 0x26a) < 2) {
        return;
      }
      goto switchD_006a65d4_caseD_3;
    case 0xcef:
switchD_006a65f0_caseD_cef:
      sVar3 = 0x20;
      break;
    default:
switchD_006a6451_caseD_bc9:
      uVar1 = FUN_004fea80("Wrong animation ID:%hd of Elf for setting Elf animation...",iVar2,
                           "error.log","..\\Elf.cpp",0x47b);
      FUN_004fe8f0(0,uVar1);
      return;
    case 0xd49:
      if (*(short *)(param_1 + 0x26a) < 3) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x340);
      if (iVar2 == 1) goto switchD_006a661c_caseD_1;
      if (iVar2 != 2) {
        if (iVar2 != 3) {
          return;
        }
        sVar3 = *(short *)(param_1 + 0x264);
        break;
      }
      goto switchD_006a6451_caseD_bbe;
    case 0xd4a:
    case 0xd4d:
      if (*(short *)(param_1 + 0x26a) < 3) {
        return;
      }
switchD_006a6451_caseD_bba:
      sVar3 = 0x25;
      break;
    case 0xd4b:
      if (*(short *)(param_1 + 0x26a) < 3) {
        return;
      }
    case 0xcee:
switchD_006a6451_caseD_bbb:
      sVar3 = 0x24;
      break;
    case 0xd4c:
      if (*(short *)(param_1 + 0x26a) < 3) {
        return;
      }
      goto switchD_006a6451_caseD_bbe;
    case 0xd4e:
    case 0xd4f:
      if (*(short *)(param_1 + 0x26a) < 3) {
        return;
      }
    case 0xced:
switchD_006a6451_caseD_bc0:
      sVar3 = *(short *)(param_1 + 0x264);
    }
  }
LAB_006a6470:
  if (*(int *)(param_1 + 0x2ec) != 0) {
    FUN_006659f0((int)param_2);
  }
  if (0 < sVar3) {
    FUN_00665690((int)sVar3);
  }
  return;
}



// --- FUN_006a6970 @ 006a6970 (21 bytes) ---

short __fastcall FUN_006a6970(int param_1)

{
  float fVar1;
  byte bVar2;
  
  fVar1 = *(float *)(param_1 + 0x300);
  bVar2 = 0.0 < fVar1 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8);
  if (0.0 < fVar1 != NAN(fVar1)) {
    return CONCAT11(bVar2,1);
  }
  return (ushort)bVar2 << 8;
}



// --- FUN_006a6a10 @ 006a6a10 (42 bytes) ---

undefined4 __fastcall FUN_006a6a10(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2ec) != 0) {
    iVar1 = FUN_00665660();
    if (((iVar1 == 0xc1d) || (iVar1 == 0xc1e)) || (iVar1 == 0xc1f)) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_006a6a40 @ 006a6a40 (77 bytes) ---

undefined4 __fastcall FUN_006a6a40(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2ec) != 0) {
    iVar1 = FUN_00665660();
    if (((((iVar1 == 0xbba) || (iVar1 == 0xbbd)) || (iVar1 == 0xbc0)) ||
        ((iVar1 == 0xbc3 || (iVar1 == 0xbc6)))) ||
       ((iVar1 == 0xd4a || ((iVar1 == 0xd4c || (iVar1 == 0xd4e)))))) {
      return 1;
    }
  }
  return 0;
}



// --- FUN_006a6ab0 @ 006a6ab0 (22 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006a6ab0(int param_1,float param_2)

{
  *(float *)(param_1 + 0x2f8) = _DAT_00d7136c + param_2;
  return;
}



// --- FUN_006a6ad0 @ 006a6ad0 (83 bytes) ---

uint __fastcall FUN_006a6ad0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x340);
  if ((uVar1 != 4) && (uVar1 != 5)) {
    FUN_00604210();
    uVar1 = FUN_006948f0(*(undefined2 *)(param_1 + 0x260),2);
    if ((uVar1 != 0) && (*(int *)(uVar1 + 0x5c) != 0)) {
      iVar2 = _rand();
      uVar1 = iVar2 / 100;
      if (iVar2 % 100 < 0x14) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_006a6b30 @ 006a6b30 (36 bytes) ---

void __thiscall FUN_006a6b30(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x2ec) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2ec) + 0x14))(param_2);
  }
  return;
}



// --- FUN_006a6b60 @ 006a6b60 (34 bytes) ---

undefined4 __thiscall FUN_006a6b60(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x2f8) < param_2 != (NAN(*(float *)(param_1 + 0x2f8)) || NAN(param_2))) {
    return 1;
  }
  return 0;
}



// --- FUN_006a6b90 @ 006a6b90 (34 bytes) ---

undefined4 __thiscall FUN_006a6b90(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x2f8) < param_2 != (NAN(*(float *)(param_1 + 0x2f8)) || NAN(param_2))) {
    return 1;
  }
  return 0;
}



// --- FUN_006a6bc0 @ 006a6bc0 (8 bytes) ---

int __fastcall FUN_006a6bc0(int param_1)

{
  return (int)*(short *)(param_1 + 0x26a);
}



// --- FUN_006a6bd0 @ 006a6bd0 (7 bytes) ---

undefined4 __fastcall FUN_006a6bd0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x380);
}



// --- FUN_006a6be0 @ 006a6be0 (16 bytes) ---

void __thiscall FUN_006a6be0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x380) = param_2;
  return;
}



// --- FUN_006a6bf0 @ 006a6bf0 (7 bytes) ---

undefined4 __fastcall FUN_006a6bf0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x340);
}



// --- FUN_006a6c00 @ 006a6c00 (756 bytes) ---

void __fastcall FUN_006a6c00(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((*(int *)(param_1 + 0x388) != 0) && (*(int *)(param_1 + 0x2ec) != 0)) {
    switch(*(int *)(param_1 + 0x388)) {
    case 1:
      if (*(short *)(param_1 + 0x26a) == 1) {
        uVar4 = 0xce5;
      }
      else {
        uVar4 = 0xbc8;
      }
      FUN_006a6410(uVar4,0);
      sVar1 = FUN_00665720();
      if ((sVar1 != 0x22) &&
         (sVar1 = FUN_00665720(), (int)sVar1 != *(short *)(param_1 + 0x264) + 10)) {
        iVar3 = _rand();
        if (((byte)iVar3 & 10) < 5) {
          sVar1 = 0x22;
        }
        else {
          sVar1 = *(short *)(param_1 + 0x264) + 10;
        }
        FUN_00665690((int)sVar1);
        FUN_00665700(sVar1);
        return;
      }
      break;
    case 2:
      if (*(short *)(param_1 + 0x26a) == 1) {
        uVar4 = 0xbc3;
      }
      else {
        uVar4 = 0xce6;
      }
      FUN_006a6410(uVar4,0);
      sVar1 = FUN_00665720();
      if ((sVar1 != 0x20) &&
         (sVar1 = FUN_00665720(), (int)sVar1 != *(short *)(param_1 + 0x264) + 0x14)) {
        iVar3 = _rand();
        if (((byte)iVar3 & 10) < 5) {
          sVar1 = 0x20;
        }
        else {
          sVar1 = *(short *)(param_1 + 0x264) + 0x14;
        }
LAB_006a6d36:
        FUN_00665690((int)sVar1);
        FUN_00665700(sVar1);
        return;
      }
      break;
    case 3:
      FUN_006a6410(0xbbb,0);
      sVar1 = FUN_00665720();
      if (sVar1 != 0x1f) {
        FUN_00665690(0x1f);
        FUN_00665700(0x1f);
        return;
      }
      break;
    case 4:
      if (*(short *)(param_1 + 0x26a) == 1) {
        uVar4 = 0xce6;
      }
      else {
        uVar4 = 0xbc2;
      }
      FUN_006a6410(uVar4,0);
      sVar1 = FUN_00665720();
      if (sVar1 != 0x24) {
        FUN_00665690(0x24);
        FUN_00665700(0x24);
        return;
      }
      break;
    case 5:
      FUN_006a6410(0xbb9,0);
      sVar1 = FUN_00665720();
      if (sVar1 != 0x25) {
        FUN_00665690(0x25);
        FUN_00665700(0x25);
        return;
      }
      break;
    case 6:
      FUN_006a6410(0xbb9,0);
      sVar1 = FUN_00665720();
      if (((sVar1 != 0x23) && (sVar1 = FUN_00665720(), sVar1 != *(short *)(param_1 + 0x264))) &&
         (sVar1 = FUN_00665720(), sVar1 != 0x1f)) {
        iVar3 = _rand();
        if (iVar3 % 10 < 3) {
          sVar1 = *(short *)(param_1 + 0x264);
        }
        else {
          iVar3 = _rand();
          sVar1 = (ushort)(iVar3 % 10 < 6) * 4 + 0x1f;
        }
        goto LAB_006a6d36;
      }
      break;
    case 7:
      FUN_006a6410(0xbb9,0);
      sVar1 = *(short *)(param_1 + 0x264);
      sVar2 = FUN_00665720();
      if (sVar2 != sVar1) {
        FUN_00665690((int)sVar1);
        FUN_00665700(*(undefined2 *)(param_1 + 0x264));
      }
    }
  }
  return;
}



// --- FUN_006a6f10 @ 006a6f10 (16 bytes) ---

void __thiscall FUN_006a6f10(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x348) = param_2;
  return;
}



// --- FUN_006a6f20 @ 006a6f20 (16 bytes) ---

void __thiscall FUN_006a6f20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38c) = param_2;
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0438.c (funcs 17481..17520 / 52225) ===

// --- FUN_00894860 @ 00894860 (113 bytes) ---

int __thiscall FUN_00894860(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11170;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00893c20();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_00894680(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@008948d1 @ 008948d1 (18 bytes) ---

void Catch_All_008948d1(void)

{
  code *pcVar1;
  
  FUN_00866ad0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_008948f0 @ 008948f0 (39 bytes) ---

void __fastcall FUN_008948f0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00866a00(local_c,param_1 + 4,**(undefined4 **)(param_1 + 8),param_1 + 4,
               *(undefined4 **)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_00894930 @ 00894930 (105 bytes) ---

void FUN_00894930(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 local_1c [8];
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c111a1;
  pvStack_10 = ExceptionList;
  local_14 = 0;
  local_8 = 1;
  ExceptionList = &pvStack_10;
  *param_1 = param_2;
  FUN_00894860(&param_3);
  local_14 = 1;
  local_8 = local_8 & 0xffffff00;
  FUN_00866a00(local_1c,&param_3,*param_4,&param_3,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4);
}



// --- FUN_008949b0 @ 008949b0 (136 bytes) ---

undefined4 *
FUN_008949b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c111c1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    FUN_00894860(param_4 + 2);
    *(undefined1 *)(puVar1 + 7) = param_5;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00894a38 @ 00894a38 (9 bytes) ---

void Catch_All_00894a38(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00894a50 @ 00894a50 (431 bytes) ---

void __thiscall
FUN_00894a50(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0xffffffd < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_008949b0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x1c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_008f3b70(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_00b28130(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x1c) == '\0') {
        *(undefined1 *)(piVar2 + 7) = 1;
        *(undefined1 *)(iVar4 + 0x1c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x1c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00b28130(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_008f3b70(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x1c);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x1c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00894c00 @ 00894c00 (178 bytes) ---

void __thiscall FUN_00894c00(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)puVar5[1] + 0x1d) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x1d) == '\0');
  }
  local_10 = param_1;
  local_c = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00894c5a;
    }
    FUN_00682230();
  }
  uVar6 = local_8;
  if (*param_3 <= *(short *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00894c5a:
  piVar4 = (int *)FUN_00894a50(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00894cc0 @ 00894cc0 (440 bytes) ---

undefined4 * __thiscall
FUN_00894cc0(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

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
    FUN_00894a50(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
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
      FUN_00894a50(param_2,1,param_4,param_5);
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
        FUN_00894a50(param_2,0,iVar3,param_5);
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
        FUN_00682230();
        sVar4 = *psVar8;
        if (*(short *)(local_8 + 0xc) < sVar4) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x1d) != '\0') {
            FUN_00894a50(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_00894a50(param_2,1,iVar5,psVar8);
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
        FUN_008452b0();
        cVar6 = FUN_00893b70(&param_3);
        if ((cVar6 != '\0') || (*psVar8 < *(short *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar5 + 8) + 0x1d) != '\0') {
            FUN_00894a50(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_00894a50(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_00894c00(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_00894e80 @ 00894e80 (661 bytes) ---

void FUN_00894e80(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_64 [10];
  undefined1 local_3c [4];
  undefined1 local_38;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05018;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x1d) != '\0') {
    local_24 = 0xf;
    local_28 = 0;
    local_38 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_3c);
    local_64[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_64,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_008452b0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x1d) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x1d) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x1d) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[7];
      *(char *)(param_3 + 7) = (char)piVar2[7];
      *(char *)(piVar2 + 7) = (char)iVar6;
      goto LAB_00894fea;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x1d) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      piVar3 = (int *)FUN_00a73e50(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      uVar4 = FUN_00a73e30(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_00894fea:
  if ((char)local_18[7] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[7] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_008f3b70(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(*piVar5 + 0x1c) != '\x01') || (*(char *)(piVar5[2] + 0x1c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x1c) = 1;
                *(undefined1 *)(piVar5 + 7) = 0;
                FUN_00b28130(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 7) = (char)piVar2[7];
              *(undefined1 *)(piVar2 + 7) = 1;
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              FUN_008f3b70(piVar2);
              break;
            }
LAB_008950a8:
            *(undefined1 *)(piVar5 + 7) = 0;
          }
        }
        else {
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_00b28130(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x1c) == '\x01') && (*(char *)(*piVar5 + 0x1c) == '\x01'))
            goto LAB_008950a8;
            if (*(char *)(*piVar5 + 0x1c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              *(undefined1 *)(piVar5 + 7) = 0;
              FUN_008f3b70(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 7) = (char)piVar2[7];
            *(undefined1 *)(piVar2 + 7) = 1;
            *(undefined1 *)(*piVar5 + 0x1c) = 1;
            FUN_00b28130(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 7) = 1;
  }
  piVar2 = local_18;
  FUN_00866a00(local_20,local_18 + 4,*(undefined4 *)local_18[5],local_18 + 4,
               (undefined4 *)local_18[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[5]);
}



// --- FUN_00895160 @ 00895160 (77 bytes) ---

void FUN_00895160(int param_1)

{
  undefined1 local_10 [12];
  
  if (*(char *)(param_1 + 0x1d) == '\0') {
    FUN_00895160(*(undefined4 *)(param_1 + 8));
    FUN_00866a00(local_10,param_1 + 0x10,**(undefined4 **)(param_1 + 0x14),param_1 + 0x10,
                 *(undefined4 **)(param_1 + 0x14));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}



// --- FUN_008951d0 @ 008951d0 (268 bytes) ---

undefined4 * __thiscall FUN_008951d0(int param_1,short *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  short local_3c [2];
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined1 local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c111e0;
  local_10 = ExceptionList;
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar3[1] + 0x1d) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if (*(short *)(puVar1 + 3) < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x1d) == '\0');
  }
  local_14 = param_1;
  if ((puVar3 != *(undefined4 **)(param_1 + 4)) && (*(short *)(puVar3 + 3) <= *param_2)) {
    ExceptionList = &local_10;
    if (param_1 == 0) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    if (puVar3 == *(undefined4 **)(param_1 + 4)) {
      FUN_004dd294();
    }
    ExceptionList = local_10;
    return puVar3 + 4;
  }
  ExceptionList = &local_10;
  local_28 = FUN_00893c20();
  *(undefined1 *)(local_28 + 0x1d) = 1;
  *(int *)(local_28 + 4) = local_28;
  *(int *)local_28 = local_28;
  *(int *)(local_28 + 8) = local_28;
  local_24 = 0;
  local_3c[0] = *param_2;
  local_8 = 0;
  FUN_00894860(local_2c);
  local_8._0_1_ = 1;
  FUN_00894cc0(local_20,param_1,puVar3,local_3c);
  local_14 = *local_34;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00866a00(local_18,local_38,local_14,local_38,local_34);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34);
}



// --- FUN_00895320 @ 00895320 (198 bytes) ---

void __thiscall
FUN_00895320(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_00895160(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_008452b0();
    FUN_00894e80(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_008953f0 @ 008953f0 (98 bytes) ---

undefined4 * __fastcall FUN_008953f0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c111f8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CElfTrainSendWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0xffff;
  param_1[0x2a] = 0;
  FUN_009c0290(0xcc);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00895470 @ 00895470 (33 bytes) ---

undefined4 FUN_00895470(int param_1,undefined4 *param_2)

{
  if (param_1 == 0x1771) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_008954a0 @ 008954a0 (110 bytes) ---

uint FUN_008954a0(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  
  iVar1 = param_4;
  if (param_2 != 0x1771) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = 0;
  if ((param_3 == 2) && (*(int *)(param_4 + 4) == 2)) {
    *param_1 = 1;
    param_2 = 0;
    uVar2 = FUN_006e3e40(&param_2,0x1771,"..\\ElfTrainSendWnd.cpp");
    if (((char)uVar2 == '\0') || (uVar2 = *(uint *)(param_2 + 0x1c), uVar2 == 0)) {
      return uVar2 & 0xffffff00;
    }
    *(uint *)(iVar1 + 0x40) = uVar2;
    *(undefined1 *)(iVar1 + 0x4c) = 0;
    *(undefined1 *)(iVar1 + 0x4d) = 0;
    *(undefined1 *)(iVar1 + 0x4f) = 0;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



// --- FUN_00895510 @ 00895510 (161 bytes) ---

int __thiscall FUN_00895510(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00604210();
  iVar1 = *(int *)(iVar1 + 0x1c);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = (int)*(short *)(param_1 + 0xa4);
  FUN_00603a70(iVar2);
  iVar2 = FUN_00624c70(iVar2);
  if (iVar2 == 0) {
    return -1;
  }
  if ((iVar1 + 10) * 5 - *(int *)(iVar2 + 0x24c) < 1) {
    return param_2;
  }
  iVar2 = FUN_004dcc30();
  iVar1 = FUN_004dcc30();
  if (iVar2 < iVar1) {
    iVar1 = iVar2;
  }
  return iVar1;
}



// --- FUN_008955c0 @ 008955c0 (482 bytes) ---

byte __thiscall FUN_008955c0(int *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(param_1[1],0x7da,0x31a9,"..\\ElfTrainSendWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],0x802,0x269d,"..\\ElfTrainSendWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],6000,0x31ab,"..\\ElfTrainSendWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xbc2,0x269a,"..\\ElfTrainSendWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0xbcc,0x128,"..\\ElfTrainSendWnd.cpp");
  param_2 = (int *)0x0;
  bVar7 = FUN_006d6e20(&param_2,0x7ee,"..\\ElfTrainSendWnd.cpp");
  bVar7 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  if (bVar7 != 0) {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31aa);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    iVar10 = *param_2;
    uVar9 = FUN_004fea80("%s(1-10)",iVar8,DAT_00d44290,1);
    (**(code **)(iVar10 + 0x48))(uVar9);
  }
  bVar2 = FUN_006d6e20(&param_2,0x1773,"..\\ElfTrainSendWnd.cpp");
  bVar7 = bVar7 & bVar2;
  if (bVar7 != 0) {
    (**(code **)(*param_2 + 0x48))(&DAT_00ca47c4,DAT_00d44290,1);
  }
  param_2 = (int *)0x0;
  bVar2 = FUN_0070b390(&param_2,0x7f8,"..\\ElfTrainSendWnd.cpp");
  bVar7 = bVar7 & bVar2;
  if (bVar7 != 0) {
    *(undefined4 *)((int)param_2 + 0xb0) = 1;
    iVar10 = (**(code **)(*param_1 + 0x20))();
    iVar8 = *(int *)(iVar10 + 0xc);
    iVar10 = *(int *)(iVar10 + 4);
    param_2 = (int *)(**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x18))
              (DAT_00d779c4 / 2 - (param_2[2] - *param_2) / 2,
               DAT_00d779c8 / 3 - (iVar8 - iVar10) / 2,0);
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return bVar7;
}



// --- FUN_008957b0 @ 008957b0 (757 bytes) ---

void __fastcall FUN_008957b0(int *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  char *_Str;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined1 local_38 [4];
  undefined4 local_34;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  if (param_1[1] != 0) {
    uVar15 = 0;
    pTVar14 = &CEdit::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    uVar4 = FUN_009c0700(0x7f8);
    iVar5 = ___RTDynamicCast(uVar4,uVar10,pTVar12,pTVar14,uVar15);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ElfTrainSendWnd.cpp",0x7f8);
    }
    else {
      iVar5 = FUN_009c6840(local_38,0);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        _Str = (char *)(iVar5 + 4);
      }
      else {
        _Str = *(char **)(iVar5 + 4);
      }
      uVar6 = _atol(_Str);
      local_8 = uVar6 & 0xffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      if (((((ushort)((short)uVar6 - 1U) < 10) &&
           (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x9c))(param_1[0x2a]), iVar5 != 0)) &&
          (0 < *(int *)(iVar5 + 4))) && (*(int *)(iVar5 + 4) < 0x4b)) {
        iVar7 = (int)(short)param_1[0x29];
        FUN_005ef690(iVar7);
        FUN_00603a70();
        local_10 = FUN_00624c70(iVar7);
        if (local_10 != 0) {
          if (*(int *)(local_10 + 0x254) < *(int *)(iVar5 + 0x18)) {
            if (*(uint *)(local_10 + 0x238) < 0x10) {
              local_14 = (undefined1 *)(local_10 + 0x224);
            }
            else {
              local_14 = *(undefined1 **)(local_10 + 0x224);
            }
            local_18 = 0x247a;
          }
          else {
            iVar7 = FUN_00604210();
            iVar8 = FUN_00895510(*(undefined4 *)(iVar5 + 0x1c));
            iVar9 = iVar8 * (short)local_8 >> 0x1f;
            if ((*(int *)(iVar7 + 0xfc) <= iVar9) &&
               ((*(int *)(iVar7 + 0xfc) < iVar9 ||
                (*(uint *)(iVar7 + 0xf8) < (uint)(iVar8 * (short)local_8))))) {
              local_1c = 2;
              local_18 = 0x238e;
              local_14 = &DAT_00c4f132;
              (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
              (**(code **)(*DAT_00d76b9c + 0x80))(2);
              return;
            }
            uVar4 = *(undefined4 *)(iVar5 + 0x20);
            uVar10 = *(undefined4 *)(iVar5 + 0x40);
            uVar13 = 0;
            uVar11 = 0;
            uVar15 = 0;
            FUN_00604210(0,uVar4,0,0);
            local_c = FUN_006912d0(uVar15,uVar4,uVar11,uVar13);
            uVar4 = *(undefined4 *)(iVar5 + 0x20);
            uVar13 = 0;
            uVar11 = 0;
            local_c = local_c & 0xffff;
            uVar15 = 8;
            FUN_00604210(8,uVar4,0,0);
            sVar2 = FUN_006912d0(uVar15,uVar4,uVar11,uVar13);
            uVar6 = local_8;
            sVar1 = (short)local_8;
            if ((short)(sVar2 + (short)local_c) < (short)((short)uVar10 * sVar1)) {
              local_18 = 0x31ac;
              local_14 = &DAT_00c4f132;
            }
            else {
              uVar11 = 0;
              uVar15 = 0;
              uVar10 = 0xac12;
              uVar4 = 0;
              FUN_00604210(0,0xac12,0,0);
              sVar2 = FUN_006912d0(uVar4,uVar10,uVar15,uVar11);
              uVar11 = 0;
              uVar15 = 0;
              uVar10 = 0xbeaa;
              uVar4 = 0;
              FUN_00604210(0,0xbeaa,0,0);
              sVar3 = FUN_006912d0(uVar4,uVar10,uVar15,uVar11);
              if (sVar1 + -1 <= (int)(short)(sVar3 + sVar2)) {
                FUN_00636890((short)param_1[0x29],3,param_1[0x2a],0,0,uVar6,0);
                *(undefined1 *)(local_10 + 0x19c) = 0;
                (**(code **)(*param_1 + 0x5c))(0);
                return;
              }
              iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0xac12);
              if (iVar5 == 0) {
                return;
              }
              if (*(uint *)(iVar5 + 0xa0) < 0x10) {
                local_14 = (undefined1 *)(iVar5 + 0x8c);
                local_18 = 0x26a9;
              }
              else {
                local_14 = *(undefined1 **)(iVar5 + 0x8c);
                local_18 = 0x26a9;
              }
            }
          }
          local_1c = 2;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          return;
        }
      }
    }
  }
  return;
}



// --- FUN_00895ab0 @ 00895ab0 (1423 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00895ab0(int param_1)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 ****ppppuVar8;
  char *pcVar9;
  short sVar10;
  uint uVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [16];
  uint local_28;
  uint local_24;
  int *local_20;
  int local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11222;
  local_10 = ExceptionList;
  local_18 = 1;
  ExceptionList = &local_10;
  local_1c = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CEdit::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_009c0700(0x7f8);
    iVar5 = ___RTDynamicCast(uVar4,uVar12,pTVar13,pTVar15,uVar16);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\ElfTrainSendWnd.cpp",0x7f8);
    }
    else {
      iVar5 = FUN_009c6840(local_70,0);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar9 = (char *)(iVar5 + 4);
      }
      else {
        pcVar9 = *(char **)(iVar5 + 4);
      }
      uVar6 = _atol(pcVar9);
      local_18 = uVar6 & 0xffff;
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c);
      }
      if ((short)uVar6 < 0xb) {
        if ((short)uVar6 < 1) {
          local_18 = 1;
        }
      }
      else {
        local_18 = 10;
      }
      pcVar7 = (char *)FUN_004fea80(&DAT_00c48228,(int)(short)local_18);
      local_58 = 0xf;
      local_5c = 0;
      local_6c = local_6c & 0xffffff00;
      pcVar9 = pcVar7;
      do {
        cVar2 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar7,(int)pcVar9 - (int)(pcVar7 + 1));
      local_8 = 0;
      FUN_009c98d0(local_70);
      local_8 = 0xffffffff;
      if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_6c);
      }
    }
  }
  uVar6 = (**(code **)(*DAT_00d7c4e4 + 0x9c))(*(undefined4 *)(param_1 + 0xa8));
  if (uVar6 != 0) {
    local_28 = uVar6;
    iVar5 = FUN_00895510(*(undefined4 *)(uVar6 + 0x1c));
    uVar11 = iVar5 * (short)local_18;
    uVar4 = 0xffffff;
    iVar5 = FUN_00604210();
    if ((*(int *)(iVar5 + 0xfc) <= (int)uVar11 >> 0x1f) &&
       ((*(int *)(iVar5 + 0xfc) < (int)uVar11 >> 0x1f || (*(uint *)(iVar5 + 0xf8) < uVar11)))) {
      uVar4 = 0xff;
    }
    local_14 = (int *)0x0;
    local_24 = uVar11;
    cVar2 = FUN_006d6e20(&local_14,0x80c,"..\\ElfTrainSendWnd.cpp");
    if (cVar2 != '\0') {
      if ((int)uVar11 < 10000) {
        (**(code **)(*local_14 + 0x4c))();
      }
      else {
        local_20 = (int *)*local_14;
        uVar12 = FUN_004fea80(&DAT_00c48228,(int)uVar11 / 10000,DAT_00d44290,1);
        (*(code *)local_20[0x12])(uVar12);
        FUN_009cc260(uVar4);
      }
    }
    cVar2 = FUN_006d6e20(&local_14,0x816,"..\\ElfTrainSendWnd.cpp");
    if (cVar2 != '\0') {
      if ((int)uVar11 < 100) {
        if ((int)uVar11 < 0x2711) {
          (**(code **)(*local_14 + 0x4c))();
        }
        else {
          local_28 = *local_14;
          uVar12 = FUN_004fea80(&DAT_00c48228,0,DAT_00d44290,1);
          (**(code **)(local_28 + 0x48))(uVar12);
          FUN_009cc260(uVar4);
        }
      }
      else {
        local_20 = (int *)*local_14;
        uVar12 = FUN_004fea80(&DAT_00c48228,((int)uVar11 % 10000) / 100,DAT_00d44290,1);
        (*(code *)local_20[0x12])(uVar12);
        FUN_009cc260(uVar4);
        uVar6 = local_28;
      }
    }
    cVar2 = FUN_006d6e20(&local_14,0x820,"..\\ElfTrainSendWnd.cpp");
    if (cVar2 != '\0') {
      local_28 = *local_14;
      uVar12 = FUN_004fea80(&DAT_00c48228,(int)uVar11 % 100,DAT_00d44290,1);
      (**(code **)(local_28 + 0x48))(uVar12);
      FUN_009cc260(uVar4);
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(uVar6 + 0x20));
    if (iVar5 != 0) {
      local_20 = (int *)0x0;
      cVar2 = FUN_006e3e40(&local_20,0x1771,"..\\ElfTrainSendWnd.cpp");
      piVar1 = local_20;
      if (cVar2 != '\0') {
        FUN_009c3c50(*(undefined4 *)(uVar6 + 0x20),0,0);
        FUN_006829f0(local_54,iVar5 + 4,&DAT_00c74dd8);
        local_8 = 1;
        FUN_009ecf20(0xe);
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        local_20 = (int *)FUN_00455150(ppppuVar8);
        local_8._0_1_ = 2;
        local_28 = FUN_009bbd10(&local_20,1);
        local_8._0_1_ = 1;
        FUN_00401710();
        if (local_28 != 0) {
          FUN_009c4920(local_28);
          FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8._0_1_ = 3;
          (**(code **)(*piVar1 + 0x34))(local_38);
          local_8._0_1_ = 1;
          FUN_009d79a0();
        }
        FUN_009ecf70(DAT_00d4499c);
        piVar1[7] = *(int *)(uVar6 + 0x20);
        local_8 = 0xffffffff;
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      }
      cVar2 = FUN_006d6e20(&local_14,0x1772,"..\\ElfTrainSendWnd.cpp");
      if (cVar2 != '\0') {
        if (*(uint *)(iVar5 + 0xa0) < 0x10) {
          iVar5 = iVar5 + 0x8c;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x8c);
        }
        (**(code **)(*local_14 + 0x48))(iVar5,DAT_00d44290,1);
      }
      cVar2 = FUN_006d6e20(&local_14,0x1773,"..\\ElfTrainSendWnd.cpp");
      if (cVar2 != '\0') {
        sVar10 = *(short *)(uVar6 + 0x40) * (short)local_18;
        uVar4 = *(undefined4 *)(uVar6 + 0x20);
        uVar14 = 0;
        uVar16 = 0;
        uVar12 = 0;
        FUN_00604210(0,uVar4,0,0);
        local_28 = FUN_006912d0(uVar12,uVar4,uVar16,uVar14);
        uVar4 = *(undefined4 *)(uVar6 + 0x20);
        uVar14 = 0;
        uVar16 = 0;
        local_28 = local_28 & 0xffff;
        uVar12 = 8;
        FUN_00604210(8,uVar4,0,0);
        sVar3 = FUN_006912d0(uVar12,uVar4,uVar16,uVar14);
        sVar3 = (short)local_28 + sVar3;
        local_28 = *local_14;
        uVar4 = FUN_004fea80("%hd/%hd",(int)sVar3,(int)sVar10,DAT_00d44290,1);
        (**(code **)(local_28 + 0x48))(uVar4);
        FUN_009cc260(((sVar10 <= sVar3) - 1 & 0xff000100) + 0xffffff);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00896050 @ 00896050 (727 bytes) ---

undefined4 __thiscall FUN_00896050(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  short sVar7;
  undefined1 local_b8 [28];
  undefined1 local_9c [28];
  undefined1 local_80 [28];
  undefined1 local_64 [28];
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1124f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfTrainSendWnd.cpp",0x6d);
  }
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  if (uVar1 < 0xfab) {
    if (uVar1 == 0xfaa) {
      param_2 = 0;
      cVar2 = FUN_0070b390(&param_2,0x7f8,"..\\ElfTrainSendWnd.cpp");
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      iVar4 = FUN_009c6840(local_48,0);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar5 = (char *)(iVar4 + 4);
      }
      else {
        pcVar5 = *(char **)(iVar4 + 4);
      }
      lVar6 = _atol(pcVar5);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      sVar7 = (short)lVar6 + -1;
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
      if (sVar7 < 1) {
        sVar7 = 1;
      }
      uVar3 = FUN_004fea80(&DAT_00c48228,(int)sVar7);
      FUN_00409840(uVar3);
      local_8 = 1;
      FUN_009c98d0(local_2c);
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      goto LAB_00896311;
    }
    if (uVar1 == 0xbc2) {
      FUN_008957b0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 == 0xbcc) {
      (**(code **)(*param_1 + 0x5c))(0);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 != 4000) {
      ExceptionList = local_10;
      return 1;
    }
    param_2 = 0;
    cVar2 = FUN_0070b390(&param_2,0x7f8,"..\\ElfTrainSendWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    uVar3 = FUN_004fea80(&DAT_00c48228,1);
    FUN_00409840(uVar3);
    local_8 = 0;
    FUN_009c98d0(local_64);
  }
  else if (uVar1 == 0xfb4) {
    param_2 = 0;
    cVar2 = FUN_0070b390(&param_2,0x7f8,"..\\ElfTrainSendWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    iVar4 = FUN_009c6840(local_b8,0);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar4 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar4 + 4);
    }
    lVar6 = _atol(pcVar5);
    FUN_006703d0();
    sVar7 = (short)lVar6 + 1;
    if (10 < sVar7) {
      sVar7 = 10;
    }
    uVar3 = FUN_004fea80(&DAT_00c48228,(int)sVar7);
    FUN_00409840(uVar3);
    local_8 = 2;
    FUN_009c98d0(local_80);
  }
  else {
    if (uVar1 != 0xfbe) {
      ExceptionList = local_10;
      return 1;
    }
    param_2 = 0;
    cVar2 = FUN_0070b390(&param_2,0x7f8,"..\\ElfTrainSendWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    uVar3 = FUN_004fea80(&DAT_00c48228,10);
    FUN_00409840(uVar3);
    local_8 = 3;
    FUN_009c98d0(local_9c);
  }
  local_8 = 0xffffffff;
  FUN_006703d0();
LAB_00896311:
  FUN_00895ab0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00896330 @ 00896330 (587 bytes) ---

undefined4 FUN_00896330(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *_Str;
  long lVar6;
  short sVar7;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11261;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  sVar7 = (short)param_1;
  iVar3 = (int)(short)param_1;
  FUN_00603a70(iVar3);
  iVar3 = FUN_00624c70(iVar3);
  uVar5 = param_2;
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  param_2 = (**(code **)(*DAT_00d7c4e4 + 0x9c))(param_2);
  if (param_2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  *(short *)(local_14 + 0xa4) = sVar7;
  *(undefined4 *)(local_14 + 0xa8) = uVar5;
  param_1 = (int *)0x0;
  cVar2 = FUN_006d6e20(&param_1,0x82a,"..\\ElfTrainSendWnd.cpp");
  if (cVar2 != '\0') {
    if (*(uint *)(iVar3 + 0x238) < 0x10) {
      iVar3 = iVar3 + 0x224;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x224);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x269a);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    iVar1 = *param_1;
    uVar5 = FUN_004fea80("%s : %s",iVar4,iVar3,DAT_00d44290,1);
    (**(code **)(iVar1 + 0x48))(uVar5);
  }
  cVar2 = FUN_006d6e20(&param_1,0x7e4,"..\\ElfTrainSendWnd.cpp");
  if (cVar2 != '\0') {
    if (*(uint *)(param_2 + 0x68) < 0x10) {
      iVar3 = param_2 + 0x54;
    }
    else {
      iVar3 = *(int *)(param_2 + 0x54);
    }
    iVar4 = *param_1;
    uVar5 = FUN_004fea80(&DAT_00c4f13c,iVar3,DAT_00d44290,1);
    (**(code **)(iVar4 + 0x48))(uVar5);
  }
  param_1 = (int *)0x0;
  cVar2 = FUN_0070b390(&param_1,0x7f8,"..\\ElfTrainSendWnd.cpp");
  if (cVar2 != '\0') {
    iVar3 = FUN_009c6840(local_4c,0);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      _Str = (char *)(iVar3 + 4);
    }
    else {
      _Str = *(char **)(iVar3 + 4);
    }
    lVar6 = _atol(_Str);
    sVar7 = (short)lVar6;
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    if (sVar7 < 0xb) {
      if (sVar7 < 1) {
        sVar7 = 1;
      }
    }
    else {
      sVar7 = 10;
    }
    uVar5 = FUN_004fea80(&DAT_00c48228,(int)sVar7);
    FUN_00409840(uVar5);
    local_8 = 0;
    FUN_009c98d0(local_30);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
  }
  FUN_00895ab0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00896590 @ 00896590 (159 bytes) ---

undefined4 __thiscall FUN_00896590(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_2;
  if (iVar1 < 0xfa) {
    if (iVar1 == 0xf9) {
      if ((short)param_1[0x29] == (short)param_2[1]) {
        (**(code **)(*param_1 + 0x5c))(0);
        return 1;
      }
    }
    else if (iVar1 == 0xf7) {
      cVar2 = FUN_00896330((short)param_2[1],param_2[2]);
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x5c))(1);
        return 1;
      }
    }
    else if (iVar1 == 0xf8) {
      cVar2 = FUN_009bf150();
      if (cVar2 != '\0') {
        FUN_00896330((short)param_2[1],param_2[2]);
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return 1;
}



// --- FUN_00896630 @ 00896630 (147 bytes) ---

undefined4 * __fastcall FUN_00896630(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11278;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CUpanishadListWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  FUN_009c0290(0xe1);
  FUN_009bf5a0();
  if (DAT_00d774e0 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CUpanishadListWnd!","UI.log",
                 "..\\UpanishadWnd.cpp",0x2e);
  }
  DAT_00d774e0 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008966f0 @ 008966f0 (31 bytes) ---

undefined4 __thiscall FUN_008966f0(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_00896710 @ 00896710 (3 bytes) ---

void FUN_00896710(void)

{
  return;
}



// --- FUN_00896720 @ 00896720 (97 bytes) ---

undefined4 FUN_00896720(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if ((param_1 - 40000U < 0x15) && (param_1 = param_1 % 5, param_1 == 0)) {
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\UpanishadWnd.cpp");
    if ((cVar2 != '\0') && (0 < *(int *)(param_1 + 0x1c))) {
      *param_2 = 3;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00896790 @ 00896790 (126 bytes) ---

undefined4 FUN_00896790(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = param_2;
  if ((param_2 - 40000U < 0x15) && (param_2 = param_2 % 5, param_2 == 0)) {
    cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\UpanishadWnd.cpp");
    iVar1 = param_2;
    if ((cVar2 != '\0') && (0 < *(int *)(param_2 + 0x1c))) {
      iVar3 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar1 + 0x1c);
      *param_1 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00896810 @ 00896810 (281 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00896810(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  
  iVar2 = FUN_00604210();
  psVar6 = (short *)(iVar2 + 0x151c);
  iVar7 = 41000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CSlot::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(iVar7);
      iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      *(int *)(param_1 + 0xb8) = iVar4;
      if (iVar4 == 0) {
        FUN_009bfc70("..\\UpanishadWnd.cpp",iVar7);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        if (*psVar6 == 0) {
LAB_008968f3:
          fVar1 = _DAT_00c468a0;
          if (*(int *)(*(int *)(param_1 + 0xb8) + 0x50) == 3) goto LAB_0089690e;
        }
        else {
          FUN_00605bf0();
          uVar5 = FUN_00621aa0();
          if (*(uint *)(iVar2 + 0x1518) <= uVar5) goto LAB_008968f3;
          if (*(int *)(*(int *)(param_1 + 0xb8) + 0x50) == 3) {
            FUN_009c2110(0,0);
          }
          FUN_00605bf0();
          iVar4 = FUN_00621aa0();
          iVar4 = iVar4 + (0x3c - *(int *)(iVar2 + 0x1518));
          fVar1 = (float)iVar4;
          if (iVar4 < 0) {
            fVar1 = fVar1 + _DAT_00c48174;
          }
          fVar1 = fVar1 * _DAT_00c8e034;
        }
        FUN_009c35b0(fVar1);
      }
    }
LAB_0089690e:
    iVar7 = iVar7 + 100;
    psVar6 = psVar6 + 1;
    if (0xa1b7 < iVar7) {
      return;
    }
  } while( true );
}



// --- FUN_00896930 @ 00896930 (227 bytes) ---

undefined4 __thiscall FUN_00896930(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  iVar1 = FUN_00604210();
  if (param_2 == 40000) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined2 *)(iVar1 + 0x1514));
    if (iVar2 != 0) {
      *param_3 = 3;
      return 1;
    }
  }
  iVar2 = 0xa029;
  puVar4 = (undefined2 *)(iVar1 + 0x151c);
  do {
    if (((iVar2 + -1 == param_2) || (iVar2 == param_2)) || (iVar2 + 1 == param_2)) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*puVar4);
      if (iVar3 != 0) goto LAB_008969f4;
    }
    iVar2 = iVar2 + 100;
    puVar4 = puVar4 + 1;
  } while (iVar2 < 0xa1b9);
  if (((param_2 == 11000) && (iVar2 = *(int *)(param_1 + 0xbc), -1 < iVar2)) && (iVar2 < 4)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined2 *)(iVar1 + 0x151c + iVar2 * 2));
    if (iVar1 != 0) {
LAB_008969f4:
      *param_3 = 3;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00896a20 @ 00896a20 (380 bytes) ---

undefined4 __thiscall
FUN_00896a20(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  
  iVar1 = FUN_00604210();
  if ((param_3 == 40000) &&
     (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined2 *)(iVar1 + 0x1514)), iVar2 != 0)) {
    iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
    *(uint *)(iVar2 + 0x40) = (uint)*(ushort *)(iVar1 + 0x1514);
    *param_2 = 1;
    return 1;
  }
  iVar2 = 0;
  iVar4 = 0xa029;
  puVar5 = (undefined2 *)(iVar1 + 0x151c);
  while ((((iVar4 + -1 != param_3 && (iVar4 != param_3)) && (iVar4 + 1 != param_3)) ||
         (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*puVar5), iVar3 == 0))) {
    iVar4 = iVar4 + 100;
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 1;
    if (0xa1b8 < iVar4) {
      if (((param_3 == 11000) && (iVar2 = *(int *)(param_1 + 0xbc), -1 < iVar2)) &&
         ((iVar2 < 4 &&
          (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined2 *)(iVar1 + 0x151c + iVar2 * 2)),
          iVar2 != 0)))) {
        iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                 &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
        *(uint *)(iVar2 + 0x40) = (uint)*(ushort *)(iVar1 + 0x151c + *(int *)(param_1 + 0xbc) * 2);
        *param_2 = 1;
        return 1;
      }
      return 0;
    }
  }
  iVar4 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                           &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
  *(uint *)(iVar4 + 0x40) = (uint)*(ushort *)(iVar1 + 0x151c + iVar2 * 2);
  *param_2 = 1;
  return 1;
}



// --- FUN_00896ba0 @ 00896ba0 (67 bytes) ---

void __fastcall FUN_00896ba0(undefined4 *param_1)

{
  *param_1 = CUpanishadWnd::vftable;
  DAT_00d774dc = 0;
  if (param_1[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00896bf0 @ 00896bf0 (240 bytes) ---

void __fastcall FUN_00896bf0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  iVar2 = FUN_00604210();
  iVar3 = *(int *)(param_1 + 0xbc);
  if (((-1 < iVar3) && (iVar3 < 4)) && (*(short *)(iVar2 + 0x151c + iVar3 * 2) != 0)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603a70();
    cVar1 = (**(code **)(**(int **)(iVar3 + 0x1c) + 0x20))();
    if (cVar1 != '\0') {
      local_10 = 2;
      local_c = 0x250a;
      local_8 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      return;
    }
    FUN_00605bf0();
    uVar4 = FUN_00621aa0();
    if (uVar4 < *(uint *)(iVar2 + 0x1518)) {
      local_8 = (undefined1 *)FUN_005f96d0(0x3681);
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      return;
    }
    FUN_00638720(*(undefined2 *)(iVar2 + 0x151c + *(int *)(param_1 + 0xbc) * 2));
  }
  return;
}



// --- FUN_00896ce0 @ 00896ce0 (290 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00896de5) */

byte __thiscall FUN_00896ce0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1128a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    local_8 = 0;
    bVar3 = FUN_006d36d0(param_1[1],20000,0x366f,"..\\UpanishadWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x4e21,0x3671,"..\\UpanishadWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x4e22,0x366f,"..\\UpanishadWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],31000,0x3673,"..\\UpanishadWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0x7919,0x128,"..\\UpanishadWnd.cpp");
    bVar7 = bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7;
    if (bVar7 != 0) {
      FUN_009bfcb0();
    }
    pcVar1 = *(code **)(*param_1 + 0x5c);
    param_1[0x2f] = -1;
    (*pcVar1)(0);
    ExceptionList = local_10;
    return bVar7;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00896e10 @ 00896e10 (1728 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00896e10(undefined4 param_1)

{
  int iVar1;
  byte bVar2;
  DWORD DVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  DWORD DVar10;
  undefined4 ****ppppuVar11;
  undefined *puVar12;
  uint uVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  undefined1 local_74 [4];
  undefined4 ***local_70 [5];
  uint local_5c;
  undefined *local_38;
  int local_34;
  DWORD local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c112bc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_006bbf60(&local_38,&param_1);
  puVar12 = local_38;
  iVar8 = DAT_00d774f4;
  if ((local_38 == (undefined *)0x0) || (local_38 != &DAT_00d774f0)) {
    FUN_004dd294();
  }
  if (local_34 == iVar8) {
    ExceptionList = local_10;
    return 0;
  }
  local_1c = (int *)0x0;
  local_20 = 0;
  local_18 = 40000;
  iVar8 = local_34;
  do {
    uVar13 = local_20;
    if (puVar12 == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (iVar8 == *(int *)(puVar12 + 4)) {
      FUN_004dd294();
    }
    if ((*(int *)(iVar8 + 0x14) == 0) ||
       ((uint)(*(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14) >> 2) <= uVar13)) {
      if (uVar13 < 4) {
        local_20 = uVar13 * 5 + 0x9c41;
        do {
          if (*(int *)(local_14 + 4) != 0) {
            uVar17 = 0;
            pTVar16 = &CSlot::RTTI_Type_Descriptor;
            pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar14 = 0;
            iVar7 = local_20 - 1;
            uVar5 = FUN_009c0700(iVar7);
            piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
            if (piVar6 == (int *)0x0) {
              FUN_009bfc70("..\\UpanishadWnd.cpp",iVar7);
            }
            else {
              FUN_009ecf20(0xd);
              local_24 = FUN_00455150("Slot32.dds");
              local_8 = 3;
              iVar8 = FUN_009bbd10(&local_24,1);
              uVar13 = local_24;
              local_8 = 0xffffffff;
              if (local_24 != 0) {
                local_2c = (uint)*(ushort *)(local_24 - 2);
                piVar9 = (int *)(local_24 - 8);
                LOCK();
                iVar7 = *piVar9;
                *piVar9 = *piVar9 + -1;
                UNLOCK();
                if (iVar7 == 2) {
                  local_30 = GetCurrentThreadId();
                  do {
                    DVar10 = 0;
                    LOCK();
                    DVar3 = local_30;
                    if (DAT_00d5a270 != 0) {
                      DVar10 = DAT_00d5a270;
                      DVar3 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = DVar3;
                    UNLOCK();
                  } while (DVar10 != 0);
                  FUN_00455030(uVar13,local_2c);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
              if (iVar8 != 0) {
                FUN_009c4920(iVar8);
                uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                local_8 = 4;
                (**(code **)(*piVar6 + 0x34))(uVar5);
                local_8 = 0xffffffff;
                FUN_009d79a0();
              }
              FUN_009ecf70(DAT_00d4499c);
              uVar13 = local_20;
              piVar6[7] = 0;
              iVar8 = local_34;
              if (*(int *)(local_14 + 4) != 0) {
                uVar17 = 0;
                pTVar16 = &CText::RTTI_Type_Descriptor;
                pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar14 = 0;
                uVar5 = FUN_009c0700(local_20);
                piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
                if (piVar6 == (int *)0x0) {
                  FUN_009bfc70("..\\UpanishadWnd.cpp",uVar13);
                }
                else {
                  (**(code **)(*piVar6 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                }
                iVar8 = local_34;
                if (*(int *)(local_14 + 4) != 0) {
                  uVar17 = 0;
                  pTVar16 = &CText::RTTI_Type_Descriptor;
                  pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar14 = 0;
                  iVar8 = local_20 + 1;
                  uVar5 = FUN_009c0700(iVar8);
                  piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
                  if (piVar6 == (int *)0x0) {
                    FUN_009bfc70("..\\UpanishadWnd.cpp",iVar8);
                    iVar8 = local_34;
                  }
                  else {
                    (**(code **)(*piVar6 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                    iVar8 = local_34;
                  }
                }
              }
            }
          }
          local_20 = local_20 + 5;
        } while (local_20 < 0x9c55);
      }
      break;
    }
    if (*(int *)(local_14 + 4) != 0) {
      uVar17 = 0;
      pTVar16 = &CSlot::RTTI_Type_Descriptor;
      pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar14 = 0;
      uVar5 = FUN_009c0700(local_18);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\UpanishadWnd.cpp",local_18);
      }
      else {
        if (iVar8 == *(int *)(local_38 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(iVar8 + 0x14) == 0) ||
           ((uint)(*(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14) >> 2) <= uVar13)) {
          FUN_004dd294();
        }
        local_30 = *(DWORD *)(*(int *)(iVar8 + 0x14) + uVar13 * 4);
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x30))(local_30);
        uVar13 = local_20;
        if (iVar7 != 0) {
          FUN_009ecf20(0xf);
          if (*(uint *)(iVar7 + 0x1c) < 0x10) {
            iVar8 = iVar7 + 8;
          }
          else {
            iVar8 = *(int *)(iVar7 + 8);
          }
          uVar5 = FUN_004fea80("%s.dds",iVar8);
          local_24 = FUN_00455150(uVar5);
          local_8 = 0;
          iVar8 = FUN_009bbd10(&local_24,1);
          local_8 = 0xffffffff;
          local_2c = local_24;
          if (local_24 != 0) {
            local_28 = (uint)*(ushort *)(local_24 - 2);
            piVar9 = (int *)(local_24 - 8);
            LOCK();
            iVar1 = *piVar9;
            *piVar9 = *piVar9 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              FUN_00401000();
              FUN_00455030(local_2c,local_28);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar8 != 0) {
            FUN_009c4920(iVar8);
            uVar5 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(*piVar6 + 0x34))(uVar5);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          piVar6[7] = local_30;
          cVar4 = FUN_006d6e20(&local_1c,local_18 + 2,"..\\UpanishadWnd.cpp");
          if (cVar4 != '\0') {
            iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31a3);
            if (*(uint *)(iVar8 + 0x18) < 0x10) {
              iVar8 = iVar8 + 4;
            }
            else {
              iVar8 = *(int *)(iVar8 + 4);
            }
            FUN_00409840(iVar8);
            local_8 = 2;
            FUN_004ff500(local_74,&DAT_00c89c54,*(undefined1 *)(iVar7 + 0xa8));
            bVar2 = *(byte *)(iVar7 + 0xa8);
            iVar8 = FUN_00604210();
            ppppuVar11 = (undefined4 ****)local_70[0];
            if (local_5c < 0x10) {
              ppppuVar11 = local_70;
            }
            (**(code **)(*local_1c + 0x48))
                      (ppppuVar11,
                       ((*(int *)(iVar8 + 0x1c) < (int)(uint)bVar2) - 1 & 0xffff00) + 0xff,1);
            local_8 = 0xffffffff;
            if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_70[0]);
            }
          }
          cVar4 = FUN_006d6e20(&local_1c,local_18 + 1,"..\\UpanishadWnd.cpp");
          uVar13 = local_20;
          iVar8 = local_34;
          if (cVar4 != '\0') {
            if (*(uint *)(iVar7 + 0x8c) < 0x10) {
              iVar7 = iVar7 + 0x78;
            }
            else {
              iVar7 = *(int *)(iVar7 + 0x78);
            }
            (**(code **)(*local_1c + 0x48))(iVar7,DAT_00d44290,1);
            uVar13 = local_20;
            iVar8 = local_34;
          }
        }
      }
    }
    local_18 = local_18 + 5;
    local_20 = uVar13 + 1;
    puVar12 = local_38;
  } while (local_18 < 0x9c54);
  if (iVar8 == *(int *)(local_38 + 4)) {
    FUN_004dd294();
  }
  if (*(int *)(iVar8 + 0x14) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14) >> 2;
  }
  local_20 = 4;
  if (iVar8 < 1) {
    iVar8 = 1;
  }
  else if (3 < iVar8) goto LAB_008973d5;
  local_20 = iVar8;
LAB_008973d5:
  FUN_009d3f30(iVar8);
  FUN_009d3f70(0);
  FUN_009d4070(local_20);
  FUN_009d3fb0(0);
  FUN_009d42e0();
  if (*(int *)(local_14 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CButton::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar5 = FUN_009c0700(30000);
    iVar7 = ___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\UpanishadWnd.cpp",30000);
    }
  }
  FUN_009c0f00(3);
  if (*(int *)(local_14 + 4) != 0) {
    uVar17 = 0;
    pTVar16 = &CButton::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar5 = FUN_009c0700(0x7531);
    iVar7 = ___RTDynamicCast(uVar5,uVar14,pTVar15,pTVar16,uVar17);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\UpanishadWnd.cpp",0x7531);
    }
  }
  FUN_009c0f00(((int)local_20 < iVar8) - 1U & 3);
  *(undefined4 *)(local_14 + 0xa4) = param_1;
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008974e0 @ 008974e0 (1779 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008974e0(int param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  DWORD DVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  DWORD DVar12;
  char *pcVar13;
  undefined4 ****ppppuVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined1 local_78 [4];
  undefined4 ***local_74 [4];
  undefined4 local_64;
  uint local_60;
  int local_3c;
  int local_38;
  DWORD local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c112ee;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_006bbf60(&local_3c,param_1 + 0xa4);
  local_20 = (int *)0x0;
  local_1c = FUN_009d4110();
  local_24 = 0;
  local_18 = 40000;
  do {
    iVar8 = local_3c;
    if (local_3c == 0) {
      FUN_004dd294();
    }
    iVar9 = local_38;
    if (local_38 == *(int *)(iVar8 + 4)) {
      FUN_004dd294();
    }
    if ((*(int *)(iVar9 + 0x14) == 0) ||
       ((uint)(*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x14) >> 2) <= local_1c)) {
      if (local_24 < 4) {
        local_20 = (int *)(local_24 * 5 + 0x9c41);
        do {
          if (*(int *)(param_1 + 4) != 0) {
            uVar18 = 0;
            pTVar17 = &CSlot::RTTI_Type_Descriptor;
            pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar15 = 0;
            iVar8 = (int)local_20 + -1;
            uVar6 = FUN_009c0700(iVar8);
            piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
            if (piVar7 == (int *)0x0) {
              FUN_009bfc70("..\\UpanishadWnd.cpp",iVar8);
            }
            else {
              FUN_009ecf20(0xd);
              local_28 = FUN_00455150("Slot32.dds");
              local_8 = 3;
              iVar8 = FUN_009bbd10(&local_28,1);
              uVar3 = local_28;
              local_8 = 0xffffffff;
              if (local_28 != 0) {
                local_30 = (uint)*(ushort *)(local_28 - 2);
                piVar10 = (int *)(local_28 - 8);
                LOCK();
                iVar9 = *piVar10;
                *piVar10 = *piVar10 + -1;
                UNLOCK();
                if (iVar9 == 2) {
                  local_34 = GetCurrentThreadId();
                  do {
                    DVar12 = 0;
                    LOCK();
                    DVar4 = local_34;
                    if (DAT_00d5a270 != 0) {
                      DVar12 = DAT_00d5a270;
                      DVar4 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = DVar4;
                    UNLOCK();
                  } while (DVar12 != 0);
                  FUN_00455030(uVar3,local_30);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
              if (iVar8 != 0) {
                FUN_009c4920(iVar8);
                uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                local_8 = 4;
                (**(code **)(*piVar7 + 0x34))(uVar6);
                local_8 = 0xffffffff;
                FUN_009d79a0();
              }
              FUN_009ecf70(DAT_00d4499c);
              piVar10 = local_20;
              piVar7[7] = 0;
              iVar9 = local_38;
              if (*(int *)(local_14 + 4) != 0) {
                uVar18 = 0;
                pTVar17 = &CText::RTTI_Type_Descriptor;
                pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar15 = 0;
                uVar6 = FUN_009c0700(local_20);
                piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
                if (piVar7 == (int *)0x0) {
                  FUN_009bfc70("..\\UpanishadWnd.cpp",piVar10);
                }
                else {
                  (**(code **)(*piVar7 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                }
                iVar9 = local_38;
                if (*(int *)(local_14 + 4) != 0) {
                  uVar18 = 0;
                  pTVar17 = &CText::RTTI_Type_Descriptor;
                  pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar15 = 0;
                  iVar8 = (int)local_20 + 1;
                  uVar6 = FUN_009c0700(iVar8);
                  piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
                  if (piVar7 == (int *)0x0) {
                    FUN_009bfc70("..\\UpanishadWnd.cpp",iVar8);
                    iVar9 = local_38;
                  }
                  else {
                    (**(code **)(*piVar7 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                    iVar9 = local_38;
                  }
                }
              }
            }
          }
          local_20 = (int *)((int)local_20 + 5);
          param_1 = local_14;
        } while (local_20 < (int *)0x9c55);
      }
      break;
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar18 = 0;
      pTVar17 = &CSlot::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar6 = FUN_009c0700(local_18);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\UpanishadWnd.cpp",local_18);
      }
      else {
        if (iVar9 == *(int *)(local_3c + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(iVar9 + 0x14) == 0) ||
           ((uint)(*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x14) >> 2) <= local_1c)) {
          FUN_004dd294();
        }
        local_34 = *(DWORD *)(*(int *)(iVar9 + 0x14) + local_1c * 4);
        iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x30))(local_34);
        if (iVar8 != 0) {
          FUN_009ecf20(0xf);
          if (*(uint *)(iVar8 + 0x1c) < 0x10) {
            iVar9 = iVar8 + 8;
          }
          else {
            iVar9 = *(int *)(iVar8 + 8);
          }
          uVar6 = FUN_004fea80("%s.dds",iVar9);
          local_28 = FUN_00455150(uVar6);
          local_8 = 0;
          iVar9 = FUN_009bbd10(&local_28,1);
          local_8 = 0xffffffff;
          local_30 = local_28;
          if (local_28 != 0) {
            local_2c = (uint)*(ushort *)(local_28 - 2);
            piVar10 = (int *)(local_28 - 8);
            LOCK();
            iVar1 = *piVar10;
            *piVar10 = *piVar10 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              FUN_00401000();
              FUN_00455030(local_30,local_2c);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
          if (iVar9 != 0) {
            FUN_009c4920(iVar9);
            uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(*piVar7 + 0x34))(uVar6);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          piVar7[7] = local_34;
          cVar5 = FUN_006d6e20(&local_20,local_18 + 2,"..\\UpanishadWnd.cpp");
          if (cVar5 != '\0') {
            iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31a3);
            if (*(uint *)(iVar9 + 0x18) < 0x10) {
              pcVar13 = (char *)(iVar9 + 4);
            }
            else {
              pcVar13 = *(char **)(iVar9 + 4);
            }
            local_60 = 0xf;
            local_64 = 0;
            local_74[0] = (undefined4 ***)((uint)local_74[0] & 0xffffff00);
            pcVar11 = pcVar13;
            do {
              cVar5 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar5 != '\0');
            FUN_004096a0(pcVar13,(int)pcVar11 - (int)(pcVar13 + 1));
            local_8 = 2;
            FUN_004ff500(local_78,&DAT_00c89c54,*(undefined1 *)(iVar8 + 0xa8));
            bVar2 = *(byte *)(iVar8 + 0xa8);
            iVar9 = FUN_00604210();
            ppppuVar14 = (undefined4 ****)local_74[0];
            if (local_60 < 0x10) {
              ppppuVar14 = local_74;
            }
            (**(code **)(*local_20 + 0x48))
                      (ppppuVar14,
                       ((*(int *)(iVar9 + 0x1c) < (int)(uint)bVar2) - 1 & 0xffff00) + 0xff,1);
            local_8 = 0xffffffff;
            if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_74[0]);
            }
          }
          cVar5 = FUN_006d6e20(&local_20,local_18 + 1,"..\\UpanishadWnd.cpp");
          iVar9 = local_38;
          if (cVar5 != '\0') {
            if (*(uint *)(iVar8 + 0x8c) < 0x10) {
              iVar8 = iVar8 + 0x78;
            }
            else {
              iVar8 = *(int *)(iVar8 + 0x78);
            }
            (**(code **)(*local_20 + 0x48))(iVar8,DAT_00d44290,1);
            iVar9 = local_38;
          }
        }
      }
    }
    local_24 = local_24 + 1;
    local_1c = local_1c + 1;
    local_18 = local_18 + 5;
    param_1 = local_14;
  } while (local_18 < 0x9c54);
  local_1c = FUN_009d4110();
  if (iVar9 == *(int *)(local_3c + 4)) {
    FUN_004dd294();
  }
  iVar8 = local_14;
  if (*(int *)(iVar9 + 0x14) == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x14) >> 2);
  }
  local_20 = (int *)0x4;
  if ((int)piVar7 < 1) {
    piVar7 = (int *)0x1;
  }
  else if (3 < (int)piVar7) goto LAB_00897ac5;
  local_20 = piVar7;
LAB_00897ac5:
  if ((int)piVar7 - (int)local_20 < (int)local_1c) {
    local_1c = (int)piVar7 - (int)local_20;
  }
  FUN_009d3f30(piVar7);
  FUN_009d3f70(0);
  FUN_009d4070(local_20);
  FUN_009d3fb0(local_1c);
  FUN_009d42e0();
  if (*(int *)(iVar8 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar6 = FUN_009c0700(30000);
    iVar9 = ___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar9 == 0) {
      FUN_009bfc70("..\\UpanishadWnd.cpp",30000);
    }
  }
  FUN_009c0f00((-(uint)(local_1c != 0) & 0xfffffffd) + 3);
  if (*(int *)(iVar8 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar6 = FUN_009c0700(0x7531);
    iVar8 = ___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar8 == 0) {
      FUN_009bfc70("..\\UpanishadWnd.cpp",0x7531);
    }
  }
  FUN_009c0f00(((int)local_20 < (int)((int)piVar7 - local_1c)) - 1U & 3);
  ExceptionList = local_10;
  return;
}



// --- FUN_00897be0 @ 00897be0 (207 bytes) ---

undefined4 FUN_00897be0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (0x7919 < uVar1) {
    if (uVar1 == 0x791a) {
      local_18 = 0xd8;
      local_14 = 0xe1;
      local_10 = 0x3674;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    }
    return 1;
  }
  if (uVar1 < 31000) {
    if (uVar1 == 30000) {
      iVar2 = FUN_009d4110();
      iVar2 = iVar2 + -1;
    }
    else {
      if (uVar1 != 0x7531) {
        return 1;
      }
      iVar2 = FUN_009d4110();
      iVar2 = iVar2 + 1;
    }
    FUN_009d3fb0(iVar2);
    FUN_008974e0();
    return 1;
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe1,&local_c);
  return 1;
}



// --- FUN_00897cb0 @ 00897cb0 (29 bytes) ---

undefined4 FUN_00897cb0(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 35000) {
    FUN_008974e0();
  }
  return 1;
}



// --- FUN_00897cd0 @ 00897cd0 (82 bytes) ---

undefined4 FUN_00897cd0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_009d4110();
  iVar1 = iVar1 - param_1;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  iVar2 = FUN_009d40b0();
  if (iVar2 < iVar1) {
    iVar1 = FUN_009d40b0();
  }
  FUN_009d3fb0(iVar1);
  FUN_008974e0();
  return 1;
}



// --- FUN_00897d30 @ 00897d30 (164 bytes) ---

void FUN_00897d30(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar3 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x30))(param_1);
  if (puVar3 != (undefined4 *)0x0) {
    iVar1 = puVar3[0x4f];
    while (iVar1 != 0) {
      puVar3 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x30))(iVar1);
      iVar1 = puVar3[0x4f];
    }
    cVar2 = FUN_00896e10(*puVar3);
    if (cVar2 == '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xcb,&local_c);
    }
    return;
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xcb,&local_c);
  return;
}




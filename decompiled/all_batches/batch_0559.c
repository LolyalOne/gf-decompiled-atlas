// === GrandFantasia.exe FULL DECOMPILE batch_0559.c (funcs 22321..22360 / 52225) ===

// --- FUN_00a1b5d0 @ 00a1b5d0 (98 bytes) ---

void __thiscall FUN_00a1b5d0(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar2 = FUN_00a19f80(param_3);
  local_8 = iVar2;
  if (param_1 == 0) {
    FUN_004dd294();
  }
  local_c = param_1;
  if (iVar2 != *(int *)(param_1 + 4)) {
    cVar1 = FUN_00a19ef0(param_3,iVar2 + 0xc);
    if (cVar1 == '\0') {
      piVar3 = &local_c;
      goto LAB_00a1b61c;
    }
  }
  local_10 = *(undefined4 *)(param_1 + 4);
  local_14 = param_1;
  piVar3 = &local_14;
LAB_00a1b61c:
  iVar2 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar2;
  return;
}



// --- FUN_00a1b640 @ 00a1b640 (108 bytes) ---

undefined4 * __thiscall
FUN_00a1b640(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined1 param_6)

{
  int iVar1;
  
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_5,0,0xffffffff);
  param_1[10] = *(undefined4 *)(param_5 + 0x1c);
  iVar1 = *(int *)(param_5 + 0x20);
  param_1[0xb] = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  *(undefined1 *)(param_1 + 0xc) = param_6;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  return param_1;
}



// --- FUN_00a1b6b0 @ 00a1b6b0 (71 bytes) ---

int __thiscall FUN_00a1b6b0(int param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)*param_2;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  *(undefined4 *)(param_1 + 0x1c) = param_2[1];
  return param_1;
}



// --- FUN_00a1b700 @ 00a1b700 (646 bytes) ---

void FUN_00a1b700(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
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
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x31) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_00a19b80();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x31) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x31) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x31) == '\0') {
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
      iVar6 = param_3[0xc];
      *(char *)(param_3 + 0xc) = (char)piVar2[0xc];
      *(char *)(piVar2 + 0xc) = (char)iVar6;
      goto LAB_00a1b86a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x31) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x31) == '\0') {
      piVar3 = (int *)FUN_00a19b00(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x31) == '\0') {
      uVar4 = FUN_00a19ae0(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_00a1b86a:
  if ((char)local_18[0xc] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[0xc] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[0xc] == '\0') {
            *(undefined1 *)(piVar5 + 0xc) = 1;
            *(undefined1 *)(piVar2 + 0xc) = 0;
            FUN_00a19d10(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x31) == '\0') {
            if ((*(char *)(*piVar5 + 0x30) != '\x01') || (*(char *)(piVar5[2] + 0x30) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x30) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x30) = 1;
                *(undefined1 *)(piVar5 + 0xc) = 0;
                FUN_00a19b20(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 0xc) = (char)piVar2[0xc];
              *(undefined1 *)(piVar2 + 0xc) = 1;
              *(undefined1 *)(piVar5[2] + 0x30) = 1;
              FUN_00a19d10(piVar2);
              break;
            }
LAB_00a1b928:
            *(undefined1 *)(piVar5 + 0xc) = 0;
          }
        }
        else {
          if ((char)piVar5[0xc] == '\0') {
            *(undefined1 *)(piVar5 + 0xc) = 1;
            *(undefined1 *)(piVar2 + 0xc) = 0;
            FUN_00a19b20(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x31) == '\0') {
            if ((*(char *)(piVar5[2] + 0x30) == '\x01') && (*(char *)(*piVar5 + 0x30) == '\x01'))
            goto LAB_00a1b928;
            if (*(char *)(*piVar5 + 0x30) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x30) = 1;
              *(undefined1 *)(piVar5 + 0xc) = 0;
              FUN_00a19d10(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 0xc) = (char)piVar2[0xc];
            *(undefined1 *)(piVar2 + 0xc) = 1;
            *(undefined1 *)(*piVar5 + 0x30) = 1;
            FUN_00a19b20(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 0xc) = 1;
  }
  FUN_00a19e70();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_00a1b9c0 @ 00a1b9c0 (53 bytes) ---

void FUN_00a1b9c0(int param_1)

{
  if (*(char *)(param_1 + 0x31) == '\0') {
    FUN_00a1b9c0(*(undefined4 *)(param_1 + 8));
    FUN_00a19e70();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return;
}



// --- FUN_00a1ba00 @ 00a1ba00 (114 bytes) ---

int FUN_00a1ba00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1f051;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x34);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_00a1b640(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}



// --- Catch_All@00a1ba72 @ 00a1ba72 (9 bytes) ---

void Catch_All_00a1ba72(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00a1ba90 @ 00a1ba90 (43 bytes) ---

void __fastcall FUN_00a1ba90(int param_1)

{
  FUN_00a1b9c0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00a1bac0 @ 00a1bac0 (198 bytes) ---

void __thiscall
FUN_00a1bac0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_00a1b9c0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_00a19b80();
    FUN_00a1b700(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00a1bb90 @ 00a1bb90 (431 bytes) ---

void __thiscall
FUN_00a1bb90(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x71c71c5 < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_00a1ba00(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x30);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x30) == '\0') {
        *(undefined1 *)(piVar2 + 0xc) = 1;
        *(undefined1 *)(iVar4 + 0x30) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x30) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00a19d10(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x30) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x30) = 0;
        FUN_00a19b20(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x30) == '\0') {
        *(undefined1 *)(piVar2 + 0xc) = 1;
        *(undefined1 *)(iVar4 + 0x30) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x30) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00a19b20(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x30) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x30) = 0;
        FUN_00a19d10(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x30);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x30) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00a1bd40 @ 00a1bd40 (434 bytes) ---

void __thiscall FUN_00a1bd40(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  int local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)((int)param_1 + 4);
  puVar11 = (undefined4 *)local_8[1];
  bVar3 = true;
  local_c = CONCAT31(local_c._1_3_,1);
  if (*(char *)((int)puVar11 + 0x31) == '\0') {
    local_18 = *(uint *)(param_3 + 0x14);
    local_10 = *(uint *)(param_3 + 0x18);
    local_1c = param_1;
    local_14 = local_18;
    do {
      uVar1 = puVar11[8];
      if ((uint)puVar11[9] < 0x10) {
        puVar7 = puVar11 + 4;
      }
      else {
        puVar7 = (undefined4 *)puVar11[4];
      }
      uVar8 = local_18;
      if (local_14 < local_18) {
        uVar8 = local_14;
      }
      uVar10 = uVar8;
      if (uVar1 <= uVar8) {
        uVar10 = uVar1;
      }
      puVar5 = (undefined4 *)(param_3 + 4);
      if (0xf < local_10) {
        puVar5 = (undefined4 *)*puVar5;
      }
      local_8 = puVar11;
      uVar6 = FUN_004fe2e0(puVar5,puVar7,uVar10);
      uVar10 = local_14;
      if (uVar6 == 0) {
        if (uVar1 <= uVar8) {
          uVar6 = (uint)(uVar8 != uVar1);
          goto LAB_00a1bdd4;
        }
LAB_00a1be89:
        puVar11 = (undefined4 *)*puVar11;
        bVar3 = true;
        local_c = CONCAT31(local_c._1_3_,1);
      }
      else {
LAB_00a1bdd4:
        if ((int)uVar6 < 0) goto LAB_00a1be89;
        puVar7 = (undefined4 *)(param_3 + 4);
        if (0xf < local_10) {
          puVar7 = (undefined4 *)*puVar7;
        }
        uVar8 = uVar1;
        if (local_14 <= uVar1) {
          uVar8 = local_14;
        }
        if ((uint)puVar11[9] < 0x10) {
          puVar5 = puVar11 + 4;
        }
        else {
          puVar5 = (undefined4 *)puVar11[4];
        }
        uVar8 = FUN_004fe2e0(puVar5,puVar7,uVar8);
        if (uVar8 == 0) {
          if (uVar10 <= uVar1) {
            uVar8 = (uint)(uVar1 != uVar10);
            goto LAB_00a1be25;
          }
        }
        else {
LAB_00a1be25:
          if ((-1 < (int)uVar8) && (*(uint *)(param_3 + 0x1c) < (uint)puVar11[10]))
          goto LAB_00a1be89;
        }
        puVar11 = (undefined4 *)puVar11[2];
        bVar3 = false;
        local_c = local_c & 0xffffff00;
      }
      param_1 = local_1c;
    } while (*(char *)((int)puVar11 + 0x31) == '\0');
  }
  local_20 = (int)param_1;
  local_1c = local_8;
  if (bVar3) {
    if (local_8 == (undefined4 *)**(int **)((int)param_1 + 4)) {
      piVar9 = (int *)FUN_00a1bb90(&local_20,1,local_8,param_3);
      iVar2 = *piVar9;
      param_2[1] = piVar9[1];
      *(undefined1 *)(param_2 + 2) = 1;
      *param_2 = iVar2;
      return;
    }
    FUN_00a19bf0();
  }
  puVar11 = local_1c;
  cVar4 = FUN_00a19ef0(local_1c + 3,param_3);
  if (cVar4 != '\0') {
    piVar9 = (int *)FUN_00a1bb90(&local_20,local_c,local_8,param_3);
    iVar2 = *piVar9;
    param_2[1] = piVar9[1];
    *(undefined1 *)(param_2 + 2) = 1;
    *param_2 = iVar2;
    return;
  }
  param_2[1] = (int)puVar11;
  *(undefined1 *)(param_2 + 2) = 0;
  *param_2 = local_20;
  return;
}



// --- FUN_00a1bf00 @ 00a1bf00 (499 bytes) ---

undefined4 * __thiscall
FUN_00a1bf00(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00a1bb90(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  uVar5 = param_5;
  iVar2 = param_4;
  if (param_4 == local_8) {
    cVar3 = FUN_00a19ef0(param_5,param_4 + 0xc);
    if (cVar3 != '\0') {
      FUN_00a1bb90(param_2,1,iVar2,uVar5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    uVar5 = param_5;
    if (iVar2 == local_8) {
      cVar3 = FUN_00a19ef0(*(int *)(*(int *)(param_1 + 4) + 8) + 0xc,param_5);
      if (cVar3 != '\0') {
        FUN_00a1bb90(param_2,0,*(undefined4 *)(*(int *)(param_1 + 4) + 8),uVar5);
        return param_2;
      }
    }
    else {
      cVar3 = FUN_00a19ef0(param_5,iVar2 + 0xc);
      if (cVar3 != '\0') {
        local_c = param_3;
        local_8 = iVar2;
        FUN_00a19bf0();
        cVar3 = FUN_00a19f60(local_8 + 0xc,uVar5);
        if (cVar3 != '\0') {
          if (*(char *)(*(int *)(local_8 + 8) + 0x31) != '\0') {
            FUN_00a1bb90(param_2,0,local_8,uVar5);
            return param_2;
          }
          FUN_00a1bb90(param_2,1,iVar2,uVar5);
          return param_2;
        }
      }
      cVar3 = FUN_00a19ef0(iVar2 + 0xc,uVar5);
      if (cVar3 != '\0') {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar2;
        param_3 = param_1;
        FUN_00a19b80();
        cVar3 = FUN_00893b70(&param_3);
        if (cVar3 == '\0') {
          cVar3 = FUN_00a19f60(uVar5,local_8 + 0xc);
          if (cVar3 == '\0') goto LAB_00a1c0cf;
        }
        if (*(char *)(*(int *)(iVar2 + 8) + 0x31) != '\0') {
          FUN_00a1bb90(param_2,0,iVar2,uVar5);
          return param_2;
        }
        FUN_00a1bb90(param_2,1,local_8,uVar5);
        return param_2;
      }
    }
  }
LAB_00a1c0cf:
  puVar4 = (undefined4 *)FUN_00a1bd40(local_10,uVar5);
  *param_2 = *puVar4;
  param_2[1] = puVar4[1];
  return param_2;
}



// --- FUN_00a1c100 @ 00a1c100 (38 bytes) ---

void __fastcall FUN_00a1c100(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00a1bac0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00a1c140 @ 00a1c140 (207 bytes) ---

int __thiscall FUN_00a1c140(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_40 [4];
  undefined1 local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [8];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = -1;
  puStack_c = &LAB_00c1f070;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00a19f80(param_2);
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if ((iVar2 == *(int *)(param_1 + 4)) || (cVar1 = FUN_00a19ef0(param_2,iVar2 + 0xc), cVar1 != '\0')
     ) {
    local_14 = 0;
    local_8 = 0;
    local_28 = 0xf;
    local_2c = 0;
    local_3c = 0;
    FUN_004095b0(param_2,0,0xffffffff);
    local_24 = *(undefined4 *)(param_2 + 0x1c);
    local_20 = 0;
    local_8._0_1_ = 1;
    piVar3 = (int *)FUN_00a1bf00(local_1c,param_1,iVar2,local_40);
    param_1 = *piVar3;
    iVar2 = piVar3[1];
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00a19e70();
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (iVar2 == *(int *)(param_1 + 4)) {
    FUN_004dd294();
  }
  ExceptionList = local_10;
  return iVar2 + 0x2c;
}



// --- FUN_00a1c210 @ 00a1c210 (30 bytes) ---

undefined4 __thiscall FUN_00a1c210(undefined4 param_1,byte param_2)

{
  FUN_00a1a5a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00a1c240 @ 00a1c240 (1308 bytes) ---

void FUN_00a1c240(uint param_1,int param_2,int param_3,float *param_4,float param_5,float param_6,
                 float param_7,undefined4 param_8)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  ushort local_c [2];
  ushort local_8 [2];
  
  iVar5 = param_2;
  uVar12 = param_1;
  iVar13 = FUN_004500b0(param_2);
  pfVar15 = param_4;
  local_10 = *(int *)(*(int *)(iVar5 + 0xb8) + 0x24);
  if (*(int *)(uVar12 + 0x10) == 1) {
    pfVar14 = (float *)FUN_00462940(&local_2c,param_4);
    fVar2 = *(float *)(param_3 + 0x30);
    local_2c = *(float *)(param_3 + 0x24) + *pfVar14 * fVar2;
    local_28 = pfVar14[1] * fVar2 + *(float *)(param_3 + 0x28);
    local_24 = pfVar14[2] * fVar2 + *(float *)(param_3 + 0x2c);
    *pfVar15 = local_2c;
    pfVar15[1] = local_28;
    pfVar15[2] = local_24;
  }
  *(float *)(iVar13 + 8) = *pfVar15;
  *(float *)(iVar13 + 0xc) = pfVar15[1];
  *(float *)(iVar13 + 0x10) = pfVar15[2];
  *(float *)(iVar13 + 0x14) = *(float *)(param_3 + 0x30) * param_5;
  *(short *)(iVar13 + 0x18) = (short)param_8;
  (**(code **)(**(int **)(param_2 + 0xb8) + 0x5c))(param_8,local_c,local_8,&param_1);
  iVar5 = param_2;
  param_4 = (float *)(1.0 - (param_6 + param_7));
  *(ushort *)(iVar13 + 0x1a) = local_c[0];
  *(ushort *)(iVar13 + 0x1c) = local_8[0];
  *(undefined2 *)(iVar13 + 0x1e) = (undefined2)param_1;
  if (*(char *)(uVar12 + 0x34) == '\0') {
    *(undefined4 *)(iVar13 + 0x20) = DAT_00d6fbcc;
    *(undefined4 *)(iVar13 + 0x24) = DAT_00d6fbd0;
  }
  else {
    iVar16 = *(int *)(*(int *)(param_2 + 0xb8) + 0x30);
    if (iVar16 == 0) {
      *(undefined4 *)(iVar13 + 0x20) = DAT_00d6fbcc;
      *(undefined4 *)(iVar13 + 0x24) = DAT_00d6fbd0;
    }
    else {
      fVar2 = *(float *)(iVar16 + (param_1 & 0xffff) * 8 + 4);
      pfVar15 = (float *)(iVar16 + (uint)local_8[0] * 8);
      fVar3 = pfVar15[1];
      pfVar14 = (float *)(iVar16 + (uint)local_c[0] * 8);
      fVar4 = pfVar14[1];
      *(float *)(iVar13 + 0x20) =
           *pfVar14 * (float)param_4 + *pfVar15 * param_6 +
           *(float *)(iVar16 + (param_1 & 0xffff) * 8) * param_7;
      *(float *)(iVar13 + 0x24) = fVar2 * param_7 + fVar4 * (float)param_4 + fVar3 * param_6;
    }
  }
  if (*(char *)(uVar12 + 0x35) == '\0') {
    *(undefined4 *)(iVar13 + 0x28) = DAT_00d6f920;
    *(undefined4 *)(iVar13 + 0x2c) = DAT_00d6f924;
    *(undefined4 *)(iVar13 + 0x30) = DAT_00d6f928;
  }
  else {
    iVar16 = *(int *)(*(int *)(param_2 + 0xb8) + 0x28);
    if ((*(char *)(uVar12 + 0x36) == '\0') || (iVar16 == 0)) {
      pfVar15 = (float *)(local_10 + (uint)local_8[0] * 0xc);
      pfVar14 = (float *)(local_10 + (uint)local_c[0] * 0xc);
      pfVar1 = (float *)(local_10 + (param_1 & 0xffff) * 0xc);
      local_1c = (pfVar1[2] - pfVar14[2]) * (pfVar15[1] - pfVar14[1]) -
                 (pfVar1[1] - pfVar14[1]) * (pfVar15[2] - pfVar14[2]);
      local_18 = (pfVar15[2] - pfVar14[2]) * (*pfVar1 - *pfVar14) -
                 (pfVar1[2] - pfVar14[2]) * (*pfVar15 - *pfVar14);
      local_14 = (pfVar1[1] - pfVar14[1]) * (*pfVar15 - *pfVar14) -
                 (*pfVar1 - *pfVar14) * (pfVar15[1] - pfVar14[1]);
    }
    else {
      pfVar15 = (float *)(iVar16 + (param_1 & 0xffff) * 0xc);
      pfVar14 = (float *)(iVar16 + (uint)local_8[0] * 0xc);
      pfVar1 = (float *)(iVar16 + (uint)local_c[0] * 0xc);
      local_1c = *pfVar1 * (float)param_4 + *pfVar14 * param_6 + *pfVar15 * param_7;
      local_18 = pfVar15[1] * param_7 + pfVar14[1] * param_6 + pfVar1[1] * (float)param_4;
      local_14 = pfVar15[2] * param_7 + pfVar1[2] * (float)param_4 + pfVar14[2] * param_6;
    }
    local_2c = local_1c;
    local_28 = local_18;
    local_24 = local_14;
    FUN_0040b670();
    if (*(int *)(uVar12 + 0x10) == 1) {
      pfVar15 = (float *)FUN_00462940(&local_1c,&local_2c);
      local_2c = *pfVar15;
      local_28 = pfVar15[1];
      local_24 = pfVar15[2];
    }
    *(float *)(iVar13 + 0x28) = local_2c;
    *(float *)(iVar13 + 0x2c) = local_28;
    *(float *)(iVar13 + 0x30) = local_24;
  }
  if (*(char *)(uVar12 + 0x37) == '\0') {
    *(undefined4 *)(iVar13 + 0x34) = DAT_00d383a4;
    *(undefined4 *)(iVar13 + 0x38) = DAT_00d383a8;
    *(undefined4 *)(iVar13 + 0x3c) = DAT_00d383ac;
    *(undefined4 *)(iVar13 + 0x40) = DAT_00d383b0;
    return;
  }
  iVar5 = *(int *)(*(int *)(iVar5 + 0xb8) + 0x2c);
  if (iVar5 == 0) {
    *(undefined4 *)(iVar13 + 0x34) = DAT_00d383a4;
    *(undefined4 *)(iVar13 + 0x38) = DAT_00d383a8;
    *(undefined4 *)(iVar13 + 0x3c) = DAT_00d383ac;
    *(undefined4 *)(iVar13 + 0x40) = DAT_00d383b0;
    return;
  }
  iVar16 = (param_1 & 0xffff) * 0x10;
  iVar17 = iVar16 + iVar5;
  fVar2 = *(float *)(iVar17 + 4);
  fVar3 = *(float *)(iVar17 + 8);
  fVar4 = *(float *)(iVar17 + 0xc);
  iVar17 = (uint)local_8[0] * 0x10 + iVar5;
  fVar6 = *(float *)(iVar17 + 4);
  fVar7 = *(float *)(iVar17 + 8);
  fVar8 = *(float *)(iVar17 + 0xc);
  fVar9 = *(float *)((uint)local_c[0] * 0x10 + 4 + iVar5);
  pfVar15 = (float *)((uint)local_c[0] * 0x10 + iVar5);
  fVar10 = pfVar15[2];
  fVar11 = pfVar15[3];
  *(float *)(iVar13 + 0x34) =
       *pfVar15 * (float)param_4 + *(float *)((uint)local_8[0] * 0x10 + iVar5) * param_6 +
       *(float *)(iVar16 + iVar5) * param_7;
  *(float *)(iVar13 + 0x38) = fVar9 * (float)param_4 + fVar6 * param_6 + fVar2 * param_7;
  *(float *)(iVar13 + 0x3c) = fVar10 * (float)param_4 + fVar7 * param_6 + fVar3 * param_7;
  *(float *)(iVar13 + 0x40) = fVar4 * param_7 + fVar11 * (float)param_4 + fVar8 * param_6;
  return;
}



// --- FUN_00a1c760 @ 00a1c760 (409 bytes) ---

uint FUN_00a1c760(float *param_1,undefined4 param_2,float param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  float *pfVar6;
  uint uVar7;
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  ushort local_c [2];
  ushort local_8 [2];
  
  iVar3 = param_4;
  iVar4 = (int)param_3;
  if (*(int *)((int)param_3 + 0xc) == 0) {
    FUN_004500b0(param_4);
  }
  iVar1 = iVar3 + 100;
  local_30 = *param_1 - *(float *)(iVar3 + 0x88);
  local_2c = param_1[1] - *(float *)(iVar3 + 0x8c);
  local_28 = param_1[2] - *(float *)(iVar3 + 0x90);
  param_3 = 1.0 / *(float *)(iVar3 + 0x94);
  pfVar6 = (float *)FUN_004629a0(local_54,&local_30,iVar1);
  local_3c = *pfVar6 * param_3;
  local_38 = pfVar6[1] * param_3;
  local_34 = param_3 * pfVar6[2];
  FUN_004629a0(local_48,param_2,iVar1);
  uVar2 = *(uint *)(iVar3 + 0xb8);
  local_24 = (uint)*(ushort *)(uVar2 + 0x96);
  iVar3 = *(int *)(uVar2 + 0x24);
  param_3 = (float)((uint)param_3 & 0xffffff);
  if (iVar3 != 0) {
    uVar7 = *(uint *)(param_4 + 0xb8);
    local_10 = 0;
    local_14 = uVar7;
    if (*(ushort *)(uVar2 + 0x96) != 0) {
      do {
        FUN_0046e330(local_10,local_8,local_c,&param_1);
        if (((local_8[0] != local_c[0]) && (local_c[0] != (ushort)param_1)) &&
           (cVar5 = FUN_0044e630(&local_3c,local_48,iVar3 + (uint)local_8[0] * 0xc,
                                 iVar3 + (uint)local_c[0] * 0xc,
                                 iVar3 + ((uint)param_1 & 0xffff) * 0xc,
                                 *(undefined1 *)(iVar4 + 0x14),local_54,&local_20,&local_1c,
                                 &local_18), cVar5 != '\0')) {
          param_3 = (float)CONCAT13(1,param_3._0_3_);
          FUN_00a1c240(iVar4,param_4,iVar1,local_54,local_20,local_1c,local_18,local_10 & 0xffff);
          if ((*(int *)(iVar4 + 4) == 1) && (*(int *)(iVar4 + 8) == 1)) {
            return 1;
          }
        }
        uVar7 = local_10 + 1;
        local_10 = uVar7;
      } while ((ushort)uVar7 < (ushort)local_24);
    }
    return CONCAT31((int3)(uVar7 >> 8),param_3._3_1_);
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_00a1c900 @ 00a1c900 (367 bytes) ---

uint FUN_00a1c900(float *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined1 uVar5;
  char cVar6;
  float *pfVar7;
  uint uVar8;
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_2c = *param_1 - *(float *)(param_4 + 0x88);
  iVar1 = param_4 + 100;
  local_28 = param_1[1] - *(float *)(param_4 + 0x8c);
  local_24 = param_1[2] - *(float *)(param_4 + 0x90);
  fVar4 = 1.0 / *(float *)(param_4 + 0x94);
  pfVar7 = (float *)FUN_004629a0(local_50,&local_2c,iVar1);
  local_38 = *pfVar7 * fVar4;
  local_34 = pfVar7[1] * fVar4;
  local_30 = fVar4 * pfVar7[2];
  FUN_004629a0(local_44,param_2,iVar1);
  uVar8 = *(uint *)(param_4 + 0xb8);
  local_20 = (uint)*(ushort *)(uVar8 + 0x96);
  iVar2 = *(int *)(uVar8 + 0x24);
  param_1._3_1_ = 0;
  if (iVar2 == 0) {
    return uVar8 & 0xffffff00;
  }
  local_8 = 0;
  local_c = uVar8;
  uVar5 = 0;
  if (*(ushort *)(uVar8 + 0x96) != 0) {
    do {
      param_1._3_1_ = uVar5;
      uVar8 = local_8 & 0xffff;
      iVar3 = *(int *)(local_c + 0x9c);
      local_10 = (uint)*(ushort *)(iVar3 + uVar8 * 6);
      cVar6 = FUN_0044e630(&local_38,local_44,iVar2 + local_10 * 0xc,
                           iVar2 + (uint)*(ushort *)(iVar3 + 2 + uVar8 * 6) * 0xc,
                           iVar2 + (uint)*(ushort *)(iVar3 + 4 + uVar8 * 6) * 0xc,
                           *(undefined1 *)(param_3 + 0x14),local_50,&local_1c,&local_18,&local_14);
      if (cVar6 != '\0') {
        param_1._3_1_ = 1;
        FUN_00a1c240(param_3,param_4,iVar1,local_50,local_1c,local_18,local_14,uVar8);
        if ((*(int *)(param_3 + 4) == 1) && (*(int *)(param_3 + 8) == 1)) {
          return 1;
        }
      }
      uVar8 = local_8 + 1;
      local_8 = uVar8;
      uVar5 = param_1._3_1_;
    } while ((ushort)uVar8 < (ushort)local_20);
  }
  return CONCAT31((int3)(uVar8 >> 8),param_1._3_1_);
}



// --- FUN_00a1ca80 @ 00a1ca80 (508 bytes) ---

uint FUN_00a1ca80(float *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  undefined4 *puVar7;
  float *pfVar8;
  uint uVar9;
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  ushort local_10 [2];
  ushort local_c [2];
  ushort local_8 [2];
  
  piVar5 = param_4;
  if (*(int *)(param_3 + 0xc) == 0) {
    FUN_004500b0(param_4);
  }
  if (param_4 != (int *)0x0) {
    for (puVar7 = (undefined4 *)(**(code **)(*param_4 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6facc) {
        uVar9 = FUN_00a1c760(param_1,param_2,param_3,param_4);
        return uVar9;
      }
    }
    for (puVar7 = (undefined4 *)(**(code **)(*param_4 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6fad4) {
        uVar9 = FUN_00a1c900(param_1,param_2,param_3,param_4);
        return uVar9;
      }
    }
  }
  piVar1 = param_4 + 0x19;
  local_30 = *param_1 - (float)param_4[0x22];
  local_2c = param_1[1] - (float)param_4[0x23];
  local_28 = param_1[2] - (float)param_4[0x24];
  fVar4 = 1.0 / (float)param_4[0x25];
  pfVar8 = (float *)FUN_004629a0(local_54,&local_30,piVar1);
  local_3c = fVar4 * *pfVar8;
  local_38 = pfVar8[1] * fVar4;
  local_34 = fVar4 * pfVar8[2];
  FUN_004629a0(local_48,param_2,piVar1);
  uVar2 = *(ushort *)(param_4[0x2e] + 0x96);
  local_24 = (uint)uVar2;
  iVar3 = *(int *)(param_4[0x2e] + 0x24);
  param_4 = (int *)0x0;
  if (iVar3 != 0) {
    local_14 = 0;
    if (uVar2 != 0) {
      do {
        (**(code **)(*(int *)piVar5[0x2e] + 0x5c))(local_14,local_10,local_c,local_8);
        cVar6 = FUN_0044e630(&local_3c,local_48,iVar3 + (uint)local_10[0] * 0xc,
                             iVar3 + (uint)local_c[0] * 0xc,iVar3 + (uint)local_8[0] * 0xc,
                             *(undefined1 *)(param_3 + 0x14),local_54,&local_20,&local_1c,&local_18)
        ;
        if (cVar6 != '\0') {
          param_4 = (int *)0x1000000;
          FUN_00a1c240(param_3,piVar5,piVar1,local_54,local_20,local_1c,local_18,local_14 & 0xffff);
          if ((*(int *)(param_3 + 4) == 1) && (*(int *)(param_3 + 8) == 1)) {
            return 1;
          }
        }
        local_14 = local_14 + 1;
      } while ((ushort)local_14 < (ushort)local_24);
    }
    return (uint)param_4 >> 0x18;
  }
  return 0;
}



// --- FUN_00a1cc90 @ 00a1cc90 (130 bytes) ---

uint FUN_00a1cc90(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint in_EAX;
  uint uVar1;
  
  if ((param_4 == 0) ||
     ((*(char *)(param_3 + 0x15) != '\0' && (in_EAX = param_3, (*(byte *)(param_4 + 0xac) & 1) != 0)
      ))) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_00a1d1f0(param_4,param_1,param_2);
  if ((char)uVar1 != '\0') {
    if ((*(byte *)(param_4 + 0xad) & 1) != 0) {
      uVar1 = FUN_00a1cd90(param_1,param_2,param_3);
      return uVar1;
    }
    uVar1 = FUN_00535e20(&DAT_00d6faa0,param_4);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00a1ca80(param_1,param_2,param_3,param_4);
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_00a1cd20 @ 00a1cd20 (108 bytes) ---

undefined1 FUN_00a1cd20(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  
  iVar1 = *(int *)(param_4 + 0xe4);
  uVar3 = 0;
  if (-1 < iVar1) {
    if (((*(int *)(param_3 + 4) == 1) && (*(int *)(param_3 + 8) == 1)) &&
       (*(int *)(param_3 + 0x2c) != 0)) {
      return 1;
    }
    if (((-1 < iVar1) && (iVar1 < (int)(uint)*(ushort *)(param_4 + 0xba))) &&
       (iVar1 = *(int *)(*(int *)(param_4 + 0xb4) + iVar1 * 4), iVar1 != 0)) {
      cVar2 = FUN_00a1cc90(param_1,param_2,param_3,iVar1);
      if (cVar2 != '\0') {
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}



// --- FUN_00a1cd90 @ 00a1cd90 (211 bytes) ---

undefined1 FUN_00a1cd90(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = param_3;
  if ((*(int *)(param_3 + 0xc) == 0) && (*(int *)(param_3 + 4) == 1)) {
    FUN_004500b0(param_4);
    return 1;
  }
  if (param_4 != (int *)0x0) {
    for (puVar5 = (undefined4 *)(**(code **)(*param_4 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6fef4) {
        uVar4 = FUN_00a1cd20(param_1,param_2,param_3,param_4);
        return uVar4;
      }
    }
  }
  uVar6 = (uint)*(ushort *)((int)param_4 + 0xba);
  uVar7 = 0;
  param_3._3_1_ = 0;
  uVar4 = 0;
  if (uVar6 != 0) {
    do {
      param_3._3_1_ = uVar4;
      if (((*(int *)(iVar2 + 4) == 1) && (*(int *)(iVar2 + 8) == 1)) &&
         (*(int *)(iVar2 + 0x2c) != 0)) {
        return 1;
      }
      if (((uVar7 < uVar6) && (iVar1 = *(int *)(param_4[0x2d] + uVar7 * 4), iVar1 != 0)) &&
         (cVar3 = FUN_00a1cc90(param_1,param_2,iVar2,iVar1), cVar3 != '\0')) {
        param_3._3_1_ = 1;
      }
      uVar6 = (uint)*(ushort *)((int)param_4 + 0xba);
      uVar7 = uVar7 + 1;
      uVar4 = param_3._3_1_;
    } while (uVar7 < uVar6);
  }
  return param_3._3_1_;
}



// --- FUN_00a1ce70 @ 00a1ce70 (8 bytes) ---

void __fastcall FUN_00a1ce70(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}



// --- FUN_00a1ce80 @ 00a1ce80 (133 bytes) ---

void __fastcall FUN_00a1ce80(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_10;
  int local_c;
  uint local_8;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  local_8 = 0;
  if (uVar2 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 4) + local_8 * 4);
      uVar4 = local_8 + 1;
      uVar5 = uVar4;
      local_c = iVar3;
      if (uVar4 < uVar2) {
        do {
          iVar1 = *(int *)(*(int *)(param_1 + 4) + uVar5 * 4);
          if (*(float *)(iVar1 + 0x14) < *(float *)(iVar3 + 0x14)) {
            local_10 = iVar1;
            FUN_00865de0(uVar5,&local_c);
            FUN_00865de0(local_8,&local_10);
            iVar3 = iVar1;
            local_c = iVar1;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_1 + 0x10));
      }
      uVar2 = *(uint *)(param_1 + 0x10);
      local_8 = uVar4;
    } while (uVar4 < uVar2);
  }
  return;
}



// --- FUN_00a1cf20 @ 00a1cf20 (130 bytes) ---

void __fastcall FUN_00a1cf20(int param_1)

{
  uint uVar1;
  int *piVar2;
  int local_10;
  int local_c;
  uint local_8;
  
  if (*(uint *)(param_1 + 0x10) != 0) {
    piVar2 = *(int **)(param_1 + 4);
    local_10 = *piVar2;
    uVar1 = 1;
    local_8 = 0;
    local_c = local_10;
    if (1 < *(uint *)(param_1 + 0x10)) {
      do {
        piVar2 = piVar2 + 1;
        if (*(float *)(*piVar2 + 0x14) < *(float *)(local_c + 0x14)) {
          local_c = *piVar2;
          local_8 = uVar1;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0x10));
    }
    FUN_00865de0(local_8,&local_10);
    FUN_00865de0(0,&local_c);
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  return;
}



// --- FUN_00a1cfb0 @ 00a1cfb0 (108 bytes) ---

undefined4 __thiscall FUN_00a1cfb0(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  
  if (param_4 == '\0') {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  cVar1 = FUN_00a1cc90(param_2,param_3,param_1,*(undefined4 *)(param_1 + 0x18));
  if ((cVar1 != '\0') && (*(uint *)(param_1 + 0x2c) != 0)) {
    if (((*(int *)(param_1 + 8) != 1) && (*(int *)(param_1 + 0xc) != 0)) &&
       (1 < *(uint *)(param_1 + 0x2c))) {
      if (*(int *)(param_1 + 4) == 0) {
        FUN_00a1ce80();
        return 1;
      }
      FUN_00a1cf20();
    }
    return 1;
  }
  return 0;
}



// --- FUN_00a1d020 @ 00a1d020 (124 bytes) ---

void __fastcall FUN_00a1d020(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  *param_1 = &PTR_FUN_00cb4ba8;
  if (*(short *)((int)param_1 + 10) != 0) {
    do {
      piVar1 = *(int **)(param_1[1] + uVar4 * 4);
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)piVar1[1];
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar3 = piVar2[1] + -1;
          piVar2[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar3 = piVar2[1] + -1;
          piVar2[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        FUN_004d9690(piVar1,0x44);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)((int)param_1 + 10));
  }
  *param_1 = &PTR_FUN_00c7301c;
  FUN_004d98b0(param_1[1]);
  return;
}



// --- FUN_00a1d0a0 @ 00a1d0a0 (147 bytes) ---

undefined4 * __thiscall FUN_00a1d0a0(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00cb4bac;
  param_1[6] = 0;
  param_1[7] = &PTR_FUN_00c7301c;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = param_3;
  FUN_0045f970(param_2);
  param_1[7] = &PTR_FUN_00cb4ba8;
  param_1[0xb] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 1;
  param_1[4] = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[6] = 0;
  }
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0x37) = 0;
  param_1[0xc] = 0;
  return param_1;
}



// --- FUN_00a1d140 @ 00a1d140 (45 bytes) ---

void __fastcall FUN_00a1d140(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00cb4bac;
  FUN_00a1d020();
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00a1d16a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 4))();
      return;
    }
  }
  return;
}



// --- FUN_00a1d170 @ 00a1d170 (35 bytes) ---

undefined4 __thiscall FUN_00a1d170(undefined4 param_1,byte param_2)

{
  FUN_00a1d020();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x14);
  }
  return param_1;
}



// --- FUN_00a1d1a0 @ 00a1d1a0 (70 bytes) ---

undefined4 * __thiscall FUN_00a1d1a0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00cb4bac;
  FUN_00a1d020();
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x3c);
  }
  return param_1;
}



// --- FUN_00a1d1f0 @ 00a1d1f0 (201 bytes) ---

uint FUN_00a1d1f0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_2 - *(float *)(param_1 + 0x20);
  fVar3 = param_2[1] - *(float *)(param_1 + 0x24);
  fVar4 = param_2[2] - *(float *)(param_1 + 0x28);
  fVar2 = (fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1) -
          *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c);
  if (0.0 >= fVar2) {
    return CONCAT31((uint3)(0.0 < fVar2),1);
  }
  fVar1 = param_3[2] * fVar4 + param_3[1] * fVar3 + *param_3 * fVar1;
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    return (uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.0) << 0xe);
  }
  fVar2 = (*param_3 * *param_3 + param_3[1] * param_3[1] + param_3[2] * param_3[2]) * fVar2;
  if (fVar2 < fVar1 * fVar1 != (fVar2 == fVar1 * fVar1)) {
    return 1;
  }
  return 0;
}



// --- FUN_00a1d2c0 @ 00a1d2c0 (85 bytes) ---

int FUN_00a1d2c0(int param_1,int param_2,int *param_3,int param_4,char param_5)

{
  int iVar1;
  
  if (((DAT_00d6fcd8 != 0) && (param_1 != 0)) && (param_2 != 0)) {
    FUN_0046d370(param_1);
    iVar1 = 0;
    if (param_5 == '\0') {
      iVar1 = *(int *)(param_4 + 4);
    }
    else {
      *(undefined4 *)(param_4 + 4) = 0;
    }
    (**(code **)(*param_3 + 0xc))(param_1,param_2,param_4);
    return *(int *)(param_4 + 4) - iVar1;
  }
  return 0;
}



// --- FUN_00a1d320 @ 00a1d320 (142 bytes) ---

int FUN_00a1d320(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = DAT_00d6fcd8;
  if (DAT_00d6fcd8 != 0) {
    piVar1 = *(int **)(DAT_00d6fcd8 + 8);
    if (piVar1 == (int *)0x0) {
      uVar2 = param_1[1];
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          (**(code **)(**(int **)(*param_1 + uVar5 * 4) + 0x88))(iVar3);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
    }
    else {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
      (**(code **)(*piVar1 + 0x50))(param_1);
    }
    iVar3 = param_1[1];
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar4 = piVar1[1] + -1;
      piVar1[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    return iVar3;
  }
  return 0;
}



// --- FUN_00a1d3c0 @ 00a1d3c0 (113 bytes) ---

undefined4 FUN_00a1d3c0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((DAT_00d6fcd8 != 0) && (param_1 != 0)) {
    piVar1 = *(int **)(DAT_00d6fcd8 + 8);
    if (piVar1 != (int *)0x0) {
      LOCK();
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
      (**(code **)(*piVar1 + 0x48))(param_1);
    }
    FUN_00a1d320(param_2);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x4c))();
    }
    uVar2 = *(undefined4 *)(param_2 + 4);
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar3 = piVar1[1] + -1;
      piVar1[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    return uVar2;
  }
  return 0;
}



// --- FUN_00a1d440 @ 00a1d440 (98 bytes) ---

undefined4 FUN_00a1d440(int param_1,int param_2,int *param_3,int param_4)

{
  if ((param_4 == 0) && (param_4 = param_3[3], param_4 == 0)) {
    return 0;
  }
  if ((DAT_00d6fcd8 != 0) && ((param_1 != 0 && (param_2 != 0)))) {
    FUN_0046d370(param_1);
    *(undefined4 *)(param_4 + 4) = 0;
    (**(code **)(*param_3 + 0xc))(param_1,param_2,param_4);
  }
  FUN_00a1d3c0(param_1,param_4);
  return *(undefined4 *)(param_4 + 4);
}



// --- FUN_00a1d4b0 @ 00a1d4b0 (40 bytes) ---

void __thiscall FUN_00a1d4b0(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  (**(code **)(*DAT_00d6fcd8 + 0x11c))(*(undefined4 *)(param_1 + 0x28),param_2);
  return;
}



// --- FUN_00a1d500 @ 00a1d500 (85 bytes) ---

undefined4 * __thiscall FUN_00a1d500(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045ab60();
  *param_1 = &PTR_FUN_00c4b5c8;
  param_1[7] = 6;
  param_1[8] = 3;
  param_1[9] = 2;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  FUN_0046a3e0();
  param_1[0xe] = param_2;
  *param_1 = &PTR_FUN_00cb4bb0;
  param_1[0xf] = param_3;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return param_1;
}



// --- FUN_00a1d590 @ 00a1d590 (181 bytes) ---

undefined4 * FUN_00a1d590(uint param_1,uint param_2,undefined4 *param_3,undefined1 param_4)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar1 = DAT_00d6fcd8;
  if (DAT_00d6fcd8 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  if (((((param_1 == 0) || ((param_1 & param_1 - 1) != 0)) || (param_2 == 0)) ||
      ((param_2 & param_2 - 1) != 0)) &&
     ((uVar3 = (**(code **)(*DAT_00d6fcd8 + 0x4c))(), (uVar3 & 8) == 0 &&
      (uVar3 = (**(code **)(*piVar1 + 0x4c))(), (uVar3 & 4) == 0)))) {
    return (undefined4 *)0x0;
  }
  iVar4 = FUN_004d95b0(0x44);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_00a1d500(param_1,param_2);
  }
  puVar5[7] = *param_3;
  puVar5[8] = param_3[1];
  puVar5[9] = param_3[2];
  *(undefined1 *)(puVar5 + 0x10) = param_4;
  cVar2 = (**(code **)(*piVar1 + 0x110))(puVar5);
  if (cVar2 == '\0') {
    (**(code **)*puVar5)(1);
    return (undefined4 *)0x0;
  }
  return puVar5;
}



// --- FUN_00a1d650 @ 00a1d650 (65 bytes) ---

undefined4 * __thiscall FUN_00a1d650(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c4b5c8;
  if ((undefined4 *)param_1[10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[10])(1);
  }
  FUN_0046a460();
  FUN_0045aba0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x44);
  }
  return param_1;
}




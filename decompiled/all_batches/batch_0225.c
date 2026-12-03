// === GrandFantasia.exe FULL DECOMPILE batch_0225.c (funcs 8961..9000 / 52225) ===

// --- FUN_0062d1d0 @ 0062d1d0 (229 bytes) ---

undefined4 * __thiscall FUN_0062d1d0(int param_1,short *param_2)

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
    FUN_0062b5e0(local_28);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar3 = (int *)FUN_0062cf60(local_18,param_1,puVar4,local_3c);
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



// --- FUN_0062d2c0 @ 0062d2c0 (273 bytes) ---

undefined4 * __fastcall FUN_0062d2c0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfa33f;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c8e274;
  iVar1 = FUN_00b28680();
  param_1[2] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)param_1[2] = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  param_1[3] = 0;
  local_8._0_1_ = 1;
  iVar1 = FUN_00b28680();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  local_8._0_1_ = 2;
  iVar1 = FUN_00b28680();
  param_1[8] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[8] + 4) = param_1[8];
  *(undefined4 *)param_1[8] = param_1[8];
  *(undefined4 *)(param_1[8] + 8) = param_1[8];
  param_1[9] = 0;
  local_8._0_1_ = 3;
  iVar1 = FUN_00b28680();
  param_1[0xb] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xb] + 4) = param_1[0xb];
  *(undefined4 *)param_1[0xb] = param_1[0xb];
  *(undefined4 *)(param_1[0xb] + 8) = param_1[0xb];
  param_1[0xc] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  iVar1 = FUN_007601f0();
  param_1[0xe] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0xe] + 4) = param_1[0xe];
  *(undefined4 *)param_1[0xe] = param_1[0xe];
  *(undefined4 *)(param_1[0xe] + 8) = param_1[0xe];
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0062d3e0 @ 0062d3e0 (113 bytes) ---

void __fastcall FUN_0062d3e0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfa39a;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00c8e274;
  local_8 = 6;
  local_14 = param_1;
  FUN_006ad1f0();
  if (param_1[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_0062cbd0(local_1c,param_1 + 0xd,*(undefined4 *)param_1[0xe],param_1 + 0xd,
               (undefined4 *)param_1[0xe]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0xe]);
}



// --- FUN_0062d530 @ 0062d530 (30 bytes) ---

undefined4 __thiscall FUN_0062d530(undefined4 param_1,byte param_2)

{
  FUN_0062d3e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0062d560 @ 0062d560 (116 bytes) ---

void __fastcall FUN_0062d560(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x50,param_1);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d76184 = 0;
  }
  else {
    DAT_00d76184 = FUN_0062d2c0(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d76184 == 0) {
    FUN_004fe8f0(0,"ms_pkInstance","error.log",
                 "d:\\workspace\\dj_ud\\elfonline\\elfclient\\xlib\\Singleton.h",0x18);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0062d5e0 @ 0062d5e0 (661 bytes) ---

void FUN_0062d5e0(undefined4 param_1,undefined4 param_2,int *param_3)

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
      goto LAB_0062d74a;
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
      piVar3 = (int *)FUN_00629aa0(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x1d) == '\0') {
      uVar4 = FUN_00629470(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0062d74a:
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
            FUN_00629c10(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(*piVar5 + 0x1c) != '\x01') || (*(char *)(piVar5[2] + 0x1c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x1c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x1c) = 1;
                *(undefined1 *)(piVar5 + 7) = 0;
                FUN_00629490(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 7) = (char)piVar2[7];
              *(undefined1 *)(piVar2 + 7) = 1;
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              FUN_00629c10(piVar2);
              break;
            }
LAB_0062d808:
            *(undefined1 *)(piVar5 + 7) = 0;
          }
        }
        else {
          if ((char)piVar5[7] == '\0') {
            *(undefined1 *)(piVar5 + 7) = 1;
            *(undefined1 *)(piVar2 + 7) = 0;
            FUN_00629490(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x1d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x1c) == '\x01') && (*(char *)(*piVar5 + 0x1c) == '\x01'))
            goto LAB_0062d808;
            if (*(char *)(*piVar5 + 0x1c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x1c) = 1;
              *(undefined1 *)(piVar5 + 7) = 0;
              FUN_00629c10(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 7) = (char)piVar2[7];
            *(undefined1 *)(piVar2 + 7) = 1;
            *(undefined1 *)(*piVar5 + 0x1c) = 1;
            FUN_00629490(piVar2);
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
  FUN_0062b240(local_20,local_18 + 4,*(undefined4 *)local_18[5],local_18 + 4,
               (undefined4 *)local_18[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[5]);
}



// --- FUN_0062d8c0 @ 0062d8c0 (684 bytes) ---

void FUN_0062d8c0(undefined4 param_1,undefined4 param_2,int *param_3)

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
  if (*(char *)((int)param_3 + 0x21) != '\0') {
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
  FUN_006298d0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x21) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x21) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x21) == '\0') {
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
      iVar6 = param_3[8];
      *(char *)(param_3 + 8) = (char)piVar2[8];
      *(char *)(piVar2 + 8) = (char)iVar6;
      goto LAB_0062da2a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x21) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      piVar3 = (int *)FUN_006bbd70(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      uVar4 = FUN_006a1d20(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0062da2a:
  if ((char)local_18[8] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[8] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_006a1d60(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) != '\x01') || (*(char *)(piVar5[2] + 0x20) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x20) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                FUN_006a1dc0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 8) = (char)piVar2[8];
              *(undefined1 *)(piVar2 + 8) = 1;
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              FUN_006a1d60(piVar2);
              break;
            }
LAB_0062dae8:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_006a1dc0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) == '\x01') && (*(char *)(*piVar5 + 0x20) == '\x01'))
            goto LAB_0062dae8;
            if (*(char *)(*piVar5 + 0x20) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              FUN_006a1d60(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 8) = (char)piVar2[8];
            *(undefined1 *)(piVar2 + 8) = 1;
            *(undefined1 *)(*piVar5 + 0x20) = 1;
            FUN_006a1dc0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 8) = 1;
  }
  piVar2 = local_18;
  if (local_18[5] == 0) {
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  FUN_0062a970(local_18[5],local_18[6],local_18 + 4,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[5]);
}



// --- FUN_0062dbb0 @ 0062dbb0 (77 bytes) ---

void FUN_0062dbb0(int param_1)

{
  undefined1 local_10 [12];
  
  if (*(char *)(param_1 + 0x1d) == '\0') {
    FUN_0062dbb0(*(undefined4 *)(param_1 + 8));
    FUN_0062b240(local_10,param_1 + 0x10,**(undefined4 **)(param_1 + 0x14),param_1 + 0x10,
                 *(undefined4 **)(param_1 + 0x14));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}



// --- FUN_0062dc20 @ 0062dc20 (94 bytes) ---

void FUN_0062dc20(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_0062dc20(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0062a970(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_1 + 0x10,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_0062dc90 @ 0062dc90 (684 bytes) ---

void FUN_0062dc90(undefined4 param_1,undefined4 param_2,int *param_3)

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
  if (*(char *)((int)param_3 + 0x21) != '\0') {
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
  FUN_006298d0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x21) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x21) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x21) == '\0') {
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
      iVar6 = param_3[8];
      *(char *)(param_3 + 8) = (char)piVar2[8];
      *(char *)(piVar2 + 8) = (char)iVar6;
      goto LAB_0062ddfa;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x21) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      piVar3 = (int *)FUN_006bbd70(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      uVar4 = FUN_006a1d20(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0062ddfa:
  if ((char)local_18[8] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[8] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_006a1d60(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) != '\x01') || (*(char *)(piVar5[2] + 0x20) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x20) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                FUN_006a1dc0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 8) = (char)piVar2[8];
              *(undefined1 *)(piVar2 + 8) = 1;
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              FUN_006a1d60(piVar2);
              break;
            }
LAB_0062deb8:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_006a1dc0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) == '\x01') && (*(char *)(*piVar5 + 0x20) == '\x01'))
            goto LAB_0062deb8;
            if (*(char *)(*piVar5 + 0x20) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              FUN_006a1d60(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 8) = (char)piVar2[8];
            *(undefined1 *)(piVar2 + 8) = 1;
            *(undefined1 *)(*piVar5 + 0x20) = 1;
            FUN_006a1dc0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 8) = 1;
  }
  piVar2 = local_18;
  if (local_18[5] == 0) {
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  FUN_0062b310(local_18[5],local_18[6],local_18 + 4,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[5]);
}



// --- FUN_0062df80 @ 0062df80 (94 bytes) ---

void FUN_0062df80(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_0062df80(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0062b310(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_1 + 0x10,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_0062dff0 @ 0062dff0 (198 bytes) ---

void __thiscall
FUN_0062dff0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_0062dbb0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_0062d5e0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0062e0c0 @ 0062e0c0 (198 bytes) ---

void __thiscall
FUN_0062e0c0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_0062dc20(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_0062d8c0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0062e190 @ 0062e190 (198 bytes) ---

void __thiscall
FUN_0062e190(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_0062df80(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_0062dc90(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0062e260 @ 0062e260 (38 bytes) ---

void __fastcall FUN_0062e260(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062dff0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0062e2a0 @ 0062e2a0 (38 bytes) ---

void __fastcall FUN_0062e2a0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062e0c0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0062e2e0 @ 0062e2e0 (227 bytes) ---

undefined4 * __fastcall FUN_0062e2e0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bfa404;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = SBaseAttrib::vftable;
  param_1[0x44] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x61] = 0xf;
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  param_1[0x68] = 0xf;
  param_1[0x67] = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  local_8 = 3;
  uStack_7 = 0;
  iVar1 = FUN_00893c20();
  param_1[0x6c] = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(undefined4 *)(param_1[0x6c] + 4) = param_1[0x6c];
  *(undefined4 *)param_1[0x6c] = param_1[0x6c];
  *(undefined4 *)(param_1[0x6c] + 8) = param_1[0x6c];
  param_1[0x6d] = 0;
  local_8 = 4;
  iVar1 = FUN_00b28680();
  param_1[0x6f] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x6f] + 4) = param_1[0x6f];
  *(undefined4 *)param_1[0x6f] = param_1[0x6f];
  *(undefined4 *)(param_1[0x6f] + 8) = param_1[0x6f];
  param_1[0x70] = 0;
  _local_8 = CONCAT31(uStack_7,5);
  FUN_00681310();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0062e3d0 @ 0062e3d0 (6 bytes) ---

undefined * FUN_0062e3d0(void)

{
  return &DAT_00d76a5c;
}



// --- FUN_0062e3e0 @ 0062e3e0 (30 bytes) ---

undefined4 __thiscall FUN_0062e3e0(undefined4 param_1,byte param_2)

{
  FUN_006818e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0062e410 @ 0062e410 (38 bytes) ---

void __fastcall FUN_0062e410(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062e190(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0062e450 @ 0062e450 (1282 bytes) ---

undefined4 * __fastcall FUN_0062e450(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa618;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0062e2e0();
  *param_1 = SCharAttrib::vftable;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0xb6] = 0xf;
  param_1[0xb5] = 0;
  *(undefined1 *)(param_1 + 0xb1) = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_0062c460();
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  local_8._0_1_ = 5;
  iVar1 = FUN_00b28680();
  param_1[0xff] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0xff] + 4) = param_1[0xff];
  *(undefined4 *)param_1[0xff] = param_1[0xff];
  *(undefined4 *)(param_1[0xff] + 8) = param_1[0xff];
  param_1[0x100] = 0;
  local_8._0_1_ = 6;
  iVar1 = FUN_00bb6da0();
  param_1[0x102] = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x102] + 4) = param_1[0x102];
  *(undefined4 *)param_1[0x102] = param_1[0x102];
  *(undefined4 *)(param_1[0x102] + 8) = param_1[0x102];
  param_1[0x103] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  local_8._0_1_ = 8;
  iVar1 = FUN_00b28680();
  param_1[0x109] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x109] + 4) = param_1[0x109];
  *(undefined4 *)param_1[0x109] = param_1[0x109];
  *(undefined4 *)(param_1[0x109] + 8) = param_1[0x109];
  param_1[0x10a] = 0;
  local_8._0_1_ = 9;
  iVar1 = FUN_007601f0();
  param_1[0x10c] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x10c] + 4) = param_1[0x10c];
  *(undefined4 *)param_1[0x10c] = param_1[0x10c];
  *(undefined4 *)(param_1[0x10c] + 8) = param_1[0x10c];
  param_1[0x10d] = 0;
  local_8._0_1_ = 10;
  iVar1 = FUN_009ef620();
  param_1[0x10f] = iVar1;
  *(undefined1 *)(iVar1 + 0x19) = 1;
  *(undefined4 *)(param_1[0x10f] + 4) = param_1[0x10f];
  *(undefined4 *)param_1[0x10f] = param_1[0x10f];
  *(undefined4 *)(param_1[0x10f] + 8) = param_1[0x10f];
  param_1[0x110] = 0;
  local_8._0_1_ = 0xb;
  iVar1 = FUN_00b28680();
  param_1[0x112] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x112] + 4) = param_1[0x112];
  *(undefined4 *)param_1[0x112] = param_1[0x112];
  *(undefined4 *)(param_1[0x112] + 8) = param_1[0x112];
  param_1[0x113] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  local_8._0_1_ = 0xd;
  iVar1 = FUN_007601f0();
  param_1[0x119] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x119] + 4) = param_1[0x119];
  *(undefined4 *)param_1[0x119] = param_1[0x119];
  *(undefined4 *)(param_1[0x119] + 8) = param_1[0x119];
  param_1[0x11a] = 0;
  local_8._0_1_ = 0xe;
  iVar1 = FUN_006ced20();
  param_1[0x11c] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x11c] + 4) = param_1[0x11c];
  *(undefined4 *)param_1[0x11c] = param_1[0x11c];
  *(undefined4 *)(param_1[0x11c] + 8) = param_1[0x11c];
  param_1[0x11d] = 0;
  local_8._0_1_ = 0xf;
  iVar1 = FUN_00b28680();
  param_1[0x11f] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x11f] + 4) = param_1[0x11f];
  *(undefined4 *)param_1[0x11f] = param_1[0x11f];
  *(undefined4 *)(param_1[0x11f] + 8) = param_1[0x11f];
  param_1[0x120] = 0;
  local_8._0_1_ = 0x10;
  iVar1 = FUN_00b28680();
  param_1[0x122] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x122] + 4) = param_1[0x122];
  *(undefined4 *)param_1[0x122] = param_1[0x122];
  *(undefined4 *)(param_1[0x122] + 8) = param_1[0x122];
  param_1[0x123] = 0;
  local_8._0_1_ = 0x11;
  iVar1 = FUN_00b28680();
  param_1[0x125] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x125] + 4) = param_1[0x125];
  *(undefined4 *)param_1[0x125] = param_1[0x125];
  *(undefined4 *)(param_1[0x125] + 8) = param_1[0x125];
  param_1[0x126] = 0;
  param_1[0x130] = 0xf;
  param_1[0x12f] = 0;
  *(undefined1 *)(param_1 + 299) = 0;
  param_1[0x13b] = 0xf;
  param_1[0x13a] = 0;
  *(undefined1 *)(param_1 + 0x136) = 0;
  param_1[0x4f2] = 0;
  param_1[0x4f3] = 0;
  param_1[0x4f4] = 0;
  param_1[0x4f6] = 0;
  param_1[0x4f7] = 0;
  param_1[0x4f8] = 0;
  param_1[0x4fa] = 0;
  param_1[0x4fb] = 0;
  param_1[0x4fc] = 0;
  param_1[0x4ff] = 0;
  param_1[0x500] = 0;
  param_1[0x501] = 0;
  param_1[0x503] = 0;
  param_1[0x504] = 0;
  param_1[0x505] = 0;
  param_1[0x507] = 0;
  param_1[0x508] = 0;
  param_1[0x509] = 0;
  local_8._0_1_ = 0x19;
  iVar1 = FUN_00b28680();
  param_1[0x50c] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x50c] + 4) = param_1[0x50c];
  *(undefined4 *)param_1[0x50c] = param_1[0x50c];
  *(undefined4 *)(param_1[0x50c] + 8) = param_1[0x50c];
  param_1[0x50d] = 0;
  local_8._0_1_ = 0x1a;
  iVar1 = FUN_006ced20();
  param_1[0x510] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[0x510] + 4) = param_1[0x510];
  *(undefined4 *)param_1[0x510] = param_1[0x510];
  *(undefined4 *)(param_1[0x510] + 8) = param_1[0x510];
  param_1[0x511] = 0;
  local_8._0_1_ = 0x1b;
  iVar1 = FUN_00629e60();
  param_1[0x534] = iVar1;
  *(undefined1 *)(iVar1 + 0x59) = 1;
  *(undefined4 *)(param_1[0x534] + 4) = param_1[0x534];
  *(undefined4 *)param_1[0x534] = param_1[0x534];
  *(undefined4 *)(param_1[0x534] + 8) = param_1[0x534];
  param_1[0x535] = 0;
  local_8._0_1_ = 0x1c;
  iVar1 = FUN_007601f0();
  param_1[0x537] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x537] + 4) = param_1[0x537];
  *(undefined4 *)param_1[0x537] = param_1[0x537];
  *(undefined4 *)(param_1[0x537] + 8) = param_1[0x537];
  param_1[0x538] = 0;
  local_8._0_1_ = 0x1d;
  iVar1 = FUN_00629e60();
  param_1[0x53a] = iVar1;
  *(undefined1 *)(iVar1 + 0x59) = 1;
  *(undefined4 *)(param_1[0x53a] + 4) = param_1[0x53a];
  *(undefined4 *)param_1[0x53a] = param_1[0x53a];
  *(undefined4 *)(param_1[0x53a] + 8) = param_1[0x53a];
  param_1[0x53b] = 0;
  local_8._0_1_ = 0x1e;
  iVar1 = FUN_007601f0();
  param_1[0x53d] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x53d] + 4) = param_1[0x53d];
  *(undefined4 *)param_1[0x53d] = param_1[0x53d];
  *(undefined4 *)(param_1[0x53d] + 8) = param_1[0x53d];
  param_1[0x53e] = 0;
  local_8._0_1_ = 0x1f;
  iVar1 = FUN_007601f0();
  param_1[0x540] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x540] + 4) = param_1[0x540];
  *(undefined4 *)param_1[0x540] = param_1[0x540];
  *(undefined4 *)(param_1[0x540] + 8) = param_1[0x540];
  param_1[0x541] = 0;
  param_1[0x54a] = 0;
  param_1[0x54b] = 0;
  param_1[0x54c] = 0;
  param_1[0x559] = 0xf;
  param_1[0x558] = 0;
  *(undefined1 *)(param_1 + 0x554) = 0;
  param_1[0x562] = 0xf;
  param_1[0x561] = 0;
  *(undefined1 *)(param_1 + 0x55d) = 0;
  local_8._0_1_ = 0x23;
  iVar1 = FUN_007f1f80();
  param_1[0x565] = iVar1;
  *(undefined1 *)(iVar1 + 0xf) = 1;
  *(undefined4 *)(param_1[0x565] + 4) = param_1[0x565];
  *(undefined4 *)param_1[0x565] = param_1[0x565];
  *(undefined4 *)(param_1[0x565] + 8) = param_1[0x565];
  param_1[0x566] = 0;
  param_1[0x569] = 0;
  param_1[0x56a] = 0;
  param_1[0x56b] = 0;
  local_8 = CONCAT31(local_8._1_3_,0x25);
  FUN_00681440();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0062e960 @ 0062e960 (6 bytes) ---

undefined * FUN_0062e960(void)

{
  return &DAT_00d76a64;
}



// --- FUN_0062e970 @ 0062e970 (30 bytes) ---

undefined4 __thiscall FUN_0062e970(undefined4 param_1,byte param_2)

{
  FUN_00681a70();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0062e9a0 @ 0062e9a0 (69 bytes) ---

void __thiscall
FUN_0062e9a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  param_1[1] = param_4;
  param_1[2] = param_6;
  param_1[3] = param_2;
  param_1[5] = param_8;
  param_1[4] = param_3;
  param_1[6] = param_9;
  param_1[7] = param_10;
  *param_1 = 2;
  param_1[8] = param_5;
  *(undefined1 *)(param_1 + 9) = param_7;
  return;
}



// --- FUN_0062e9f0 @ 0062e9f0 (53 bytes) ---

void __thiscall
FUN_0062e9f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  param_1[1] = param_4;
  param_1[3] = param_3;
  *param_1 = 3;
  param_1[2] = param_2;
  param_1[4] = *param_5;
  param_1[5] = param_5[1];
  param_1[6] = param_5[2];
  return;
}



// --- FUN_0062ea30 @ 0062ea30 (69 bytes) ---

void __thiscall
FUN_0062ea30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  param_1[1] = param_4;
  param_1[2] = param_6;
  param_1[3] = param_2;
  param_1[5] = param_8;
  param_1[4] = param_3;
  param_1[6] = param_9;
  param_1[7] = param_10;
  *param_1 = 8;
  param_1[8] = param_5;
  *(undefined1 *)(param_1 + 9) = param_7;
  return;
}



// --- FUN_0062ea80 @ 0062ea80 (24 bytes) ---

uint FUN_0062ea80(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if ((int)uVar1 < 0) {
    *param_1 = -uVar1;
    return CONCAT31((int3)(-uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_0062eaa0 @ 0062eaa0 (51 bytes) ---

void FUN_0062eaa0(int param_1)

{
  if (DAT_00d7618c == param_1) {
    DAT_00d7618c = 0;
  }
  return;
}



// --- FUN_0062eae0 @ 0062eae0 (13 bytes) ---

float10 __fastcall FUN_0062eae0(int param_1)

{
  return (float10)*(float *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x88) + 0x44);
}



// --- FUN_0062eaf0 @ 0062eaf0 (99 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0062eaf0(int param_1,float param_2,char param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0xbc);
  if (param_2 < fVar1 == (NAN(param_2) || NAN(fVar1))) {
    fVar1 = param_2 - fVar1;
  }
  else {
    fVar1 = fVar1 - param_2;
  }
  if ((_DAT_00c8bdb4 <= fVar1) || (param_3 != '\0')) {
    *(float *)(param_1 + 0xbc) = param_2;
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      if (*(int *)(param_1 + 8) != 0) {
        param_2 = param_2 * *(float *)(*(int *)(param_1 + 8) + 0x128);
      }
      (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(param_2);
      return;
    }
  }
  return;
}



// --- FUN_0062eb60 @ 0062eb60 (14 bytes) ---

void __fastcall FUN_0062eb60(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0062eb6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xc) + 0x28))();
  return;
}



// --- FUN_0062eb70 @ 0062eb70 (9 bytes) ---

int __fastcall FUN_0062eb70(int param_1)

{
  return *(int *)(param_1 + 8) + 0x110;
}



// --- FUN_0062eb80 @ 0062eb80 (26 bytes) ---

void __thiscall FUN_0062eb80(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x1c))(param_1,param_2);
  return;
}



// --- FUN_0062eba0 @ 0062eba0 (28 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0062eba0(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x1c) + 0x7e) == '\0') {
    *(float *)(param_1 + 0xc4) = _DAT_00d71370 + _DAT_00c4688c;
  }
  return;
}



// --- FUN_0062ebe0 @ 0062ebe0 (71 bytes) ---

void FUN_0062ebe0(int param_1)

{
  int iVar1;
  
  FUN_006810d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x1c));
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    FUN_00678d70(iVar1);
    FUN_0067a290(iVar1);
    FUN_00678d10(iVar1);
  }
  return;
}



// --- FUN_0062ec30 @ 0062ec30 (12 bytes) ---

void FUN_0062ec30(void)

{
  FUN_0067f1e0();
  return;
}



// --- FUN_0062ec40 @ 0062ec40 (12 bytes) ---

void FUN_0062ec40(void)

{
  FUN_0067e4c0();
  return;
}



// --- FUN_0062ec60 @ 0062ec60 (10 bytes) ---

undefined4 __fastcall FUN_0062ec60(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x88);
}



// --- FUN_0062ec70 @ 0062ec70 (22 bytes) ---

void __thiscall FUN_0062ec70(int param_1,int param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x164) = *(undefined4 *)(param_2 + 0x14);
  return;
}



// --- FUN_0062ec90 @ 0062ec90 (19 bytes) ---

void __thiscall FUN_0062ec90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x164) = param_2;
  return;
}




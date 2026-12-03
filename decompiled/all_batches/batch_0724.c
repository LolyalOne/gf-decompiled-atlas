// === GrandFantasia.exe FULL DECOMPILE batch_0724.c (funcs 28921..28960 / 52225) ===

// --- FUN_00b3a950 @ 00b3a950 (175 bytes) ---

void FUN_00b3a950(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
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
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  FUN_00b3a350();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b3aa10 @ 00b3aa10 (257 bytes) ---

void FUN_00b3aa10(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  DWORD DVar7;
  DWORD DVar8;
  
  iVar4 = **(int **)(param_1 + 4);
  while( true ) {
    iVar5 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == iVar5) {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar4 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar4 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar4);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar5 = *(int *)(iVar4 + 0x10);
    if (iVar5 != 0) break;
    FUN_00b36cd0();
  }
  iVar4 = *(int *)(iVar5 + 4);
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      DVar7 = GetCurrentThreadId();
      do {
        DVar8 = 0;
        LOCK();
        DVar6 = DVar7;
        if (DAT_00d5a270 != 0) {
          DVar8 = DAT_00d5a270;
          DVar6 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar6;
        UNLOCK();
      } while (DVar8 != 0);
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_00b3ab20 @ 00b3ab20 (175 bytes) ---

void FUN_00b3ab20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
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
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  FUN_00b3a480();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b3abe0 @ 00b3abe0 (175 bytes) ---

void FUN_00b3abe0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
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
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  FUN_00b39ca0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b3aca0 @ 00b3aca0 (117 bytes) ---

void __thiscall FUN_00b3aca0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_00b3a670(param_3);
  local_8 = iVar1;
  if (param_1 == 0) {
    FUN_004dd294();
  }
  local_c = param_1;
  if (iVar1 != *(int *)(param_1 + 4)) {
    if (*(uint *)(iVar1 + 0x24) < 0x10) {
      iVar3 = iVar1 + 0x10;
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x10);
    }
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_3 + 0x14),iVar3,*(undefined4 *)(iVar1 + 0x20));
    if (-1 < iVar1) {
      piVar2 = &local_c;
      goto LAB_00b3acff;
    }
  }
  local_10 = *(undefined4 *)(param_1 + 4);
  local_14 = param_1;
  piVar2 = &local_14;
LAB_00b3acff:
  iVar1 = piVar2[1];
  *param_2 = *piVar2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00b3ad20 @ 00b3ad20 (48 bytes) ---

int __thiscall FUN_00b3ad20(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  return param_1;
}



// --- FUN_00b3ad50 @ 00b3ad50 (43 bytes) ---

void __thiscall FUN_00b3ad50(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b3a180(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00b3ad80 @ 00b3ad80 (635 bytes) ---

void FUN_00b3ad80(undefined4 param_1,undefined4 param_2,int *param_3)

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
      goto LAB_00b3aeea;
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
      piVar3 = (int *)FUN_00b280f0(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x21) == '\0') {
      uVar4 = FUN_00b28230(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_00b3aeea:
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
            FUN_00760190(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) != '\x01') || (*(char *)(piVar5[2] + 0x20) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x20) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                FUN_008eff70(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 8) = (char)piVar2[8];
              *(undefined1 *)(piVar2 + 8) = 1;
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              FUN_00760190(piVar2);
              break;
            }
LAB_00b3afa8:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar2 + 8) = 0;
            FUN_008eff70(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) == '\x01') && (*(char *)(*piVar5 + 0x20) == '\x01'))
            goto LAB_00b3afa8;
            if (*(char *)(*piVar5 + 0x20) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              FUN_00760190(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 8) = (char)piVar2[8];
            *(undefined1 *)(piVar2 + 8) = 1;
            *(undefined1 *)(*piVar5 + 0x20) = 1;
            FUN_008eff70(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 8) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_00b3b030 @ 00b3b030 (89 bytes) ---

void __fastcall FUN_00b3b030(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_00b3b090 @ 00b3b090 (198 bytes) ---

void __thiscall
FUN_00b3b090(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_00b3a5d0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_00b3ad80(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00b3b160 @ 00b3b160 (431 bytes) ---

void __thiscall
FUN_00b3b160(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_00b3a540(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
          FUN_00760190(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_008eff70(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_008eff70(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        FUN_00760190(*(undefined4 *)(piVar7[1] + 4));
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



// --- FUN_00b3b310 @ 00b3b310 (431 bytes) ---

void __thiscall
FUN_00b3b310(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x7fffffd < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_00bb7270(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x2c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_00bb6d40(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_007b9ff0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_007b9ff0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_00bb6d40(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x2c);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x2c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b3b4c0 @ 00b3b4c0 (174 bytes) ---

void __thiscall FUN_00b3b4c0(int param_1,int *param_2,int *param_3)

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
      bVar2 = *param_3 < (int)puVar5[3];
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
      goto LAB_00b3b518;
    }
    FUN_006a1e20();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00b3b518:
  piVar4 = (int *)FUN_00b3b160(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00b3b570 @ 00b3b570 (282 bytes) ---

void FUN_00b3b570(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  DWORD DVar7;
  DWORD DVar8;
  
  iVar4 = **(int **)(param_1 + 4);
  while( true ) {
    iVar5 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == iVar5) {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar4 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar4 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar4);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar5 = *(int *)(iVar4 + 0x10);
    if (iVar5 != 0) break;
    FUN_00b36cd0();
  }
  if (*(int *)(iVar5 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar5 + 0xc));
  }
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined4 *)(iVar5 + 0x10) = 0;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  iVar4 = *(int *)(iVar5 + 4);
  if (iVar4 != 0) {
    uVar3 = *(undefined2 *)(iVar4 + -2);
    piVar1 = (int *)(iVar4 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      DVar7 = GetCurrentThreadId();
      do {
        DVar8 = 0;
        LOCK();
        DVar6 = DVar7;
        if (DAT_00d5a270 != 0) {
          DVar8 = DAT_00d5a270;
          DVar6 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar6;
        UNLOCK();
      } while (DVar8 != 0);
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar5);
}



// --- FUN_00b3b6a0 @ 00b3b6a0 (370 bytes) ---

void __thiscall FUN_00b3b6a0(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  bool bVar7;
  int local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)((int)param_1 + 4);
  puVar5 = (undefined4 *)local_8[1];
  bVar7 = true;
  local_10 = CONCAT31(local_10._1_3_,1);
  if (*(char *)((int)puVar5 + 0x2d) == '\0') {
    local_18 = *(uint *)(param_3 + 0x14);
    local_1c = *(uint *)(param_3 + 0x18);
    local_20 = param_1;
    local_14 = local_18;
    do {
      uVar1 = puVar5[8];
      if ((uint)puVar5[9] < 0x10) {
        local_c = puVar5 + 4;
      }
      else {
        local_c = (undefined4 *)puVar5[4];
      }
      uVar6 = local_18;
      if (local_14 < local_18) {
        uVar6 = local_14;
      }
      uVar2 = uVar6;
      if (uVar1 <= uVar6) {
        uVar2 = uVar1;
      }
      piVar3 = (int *)(param_3 + 4);
      if (0xf < local_1c) {
        piVar3 = (int *)*piVar3;
      }
      local_8 = puVar5;
      uVar2 = FUN_004fe2e0(piVar3,local_c,uVar2);
      if (uVar2 == 0) {
        if (uVar6 < uVar1) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)(uVar6 != uVar1);
        }
      }
      bVar7 = (int)uVar2 < 0;
      local_10 = CONCAT31(local_10._1_3_,bVar7);
      if (bVar7) {
        puVar5 = (undefined4 *)*puVar5;
      }
      else {
        puVar5 = (undefined4 *)puVar5[2];
      }
      param_1 = local_20;
    } while (*(char *)((int)puVar5 + 0x2d) == '\0');
  }
  local_24 = (int)param_1;
  local_20 = local_8;
  if (bVar7) {
    if (local_8 == (undefined4 *)**(int **)((int)param_1 + 4)) {
      piVar3 = (int *)FUN_00b3b310(&local_24,1,local_8,param_3);
      iVar4 = *piVar3;
      param_2[1] = piVar3[1];
      *(undefined1 *)(param_2 + 2) = 1;
      *param_2 = iVar4;
      return;
    }
    FUN_00535d20();
  }
  puVar5 = local_20;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    iVar4 = param_3 + 4;
  }
  else {
    iVar4 = *(int *)(param_3 + 4);
  }
  iVar4 = FUN_00535f10(0,local_20[8],iVar4,*(undefined4 *)(param_3 + 0x14));
  if (-1 < iVar4) {
    param_2[1] = (int)puVar5;
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = local_24;
    return;
  }
  piVar3 = (int *)FUN_00b3b310(&local_24,local_10,local_8,param_3);
  iVar4 = *piVar3;
  param_2[1] = piVar3[1];
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = iVar4;
  return;
}



// --- FUN_00b3b820 @ 00b3b820 (429 bytes) ---

undefined4 * __thiscall
FUN_00b3b820(int param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  bool bVar8;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = param_3;
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00b3b160(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
    return param_2;
  }
  local_8 = **(int **)(param_1 + 4);
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  iVar4 = param_4;
  if (param_4 == local_8) {
    piVar7 = param_5;
    if (*param_5 < *(int *)(param_4 + 0xc)) {
      FUN_00b3b160(param_2,1,param_4,param_5);
      return param_2;
    }
  }
  else {
    local_8 = *(int *)(param_1 + 4);
    if ((iVar1 == 0) || (iVar1 != param_1)) {
      FUN_004dd294();
    }
    piVar7 = param_5;
    if (iVar4 == local_8) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (*(int *)(iVar1 + 0xc) < *param_5) {
        FUN_00b3b160(param_2,0,iVar1,param_5);
        return param_2;
      }
    }
    else {
      iVar1 = *param_5;
      iVar2 = *(int *)(iVar4 + 0xc);
      bVar8 = SBORROW4(iVar2,iVar1);
      iVar3 = iVar2 - iVar1;
      if (iVar1 < iVar2) {
        local_c = param_3;
        local_8 = iVar4;
        FUN_006a1e20();
        iVar3 = *piVar7;
        if (*(int *)(local_8 + 0xc) < iVar3) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x21) != '\0') {
            FUN_00b3b160(param_2,0,local_8,piVar7);
            return param_2;
          }
          FUN_00b3b160(param_2,1,iVar4,piVar7);
          return param_2;
        }
        bVar8 = SBORROW4(*(int *)(iVar4 + 0xc),iVar3);
        iVar3 = *(int *)(iVar4 + 0xc) - iVar3;
      }
      if (bVar8 != iVar3 < 0) {
        param_4 = *(int *)(param_1 + 4);
        local_c = param_3;
        local_8 = iVar4;
        param_3 = param_1;
        FUN_006298d0();
        cVar5 = FUN_00629240(&param_3);
        if ((cVar5 != '\0') || (*piVar7 < *(int *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar4 + 8) + 0x21) != '\0') {
            FUN_00b3b160(param_2,0,iVar4,piVar7);
            return param_2;
          }
          FUN_00b3b160(param_2,1,local_8,piVar7);
          return param_2;
        }
      }
    }
  }
  puVar6 = (undefined4 *)FUN_00b3b4c0(local_10,piVar7);
  *param_2 = *puVar6;
  param_2[1] = puVar6[1];
  return param_2;
}



// --- FUN_00b3b9d0 @ 00b3b9d0 (38 bytes) ---

void __fastcall FUN_00b3b9d0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00b3b090(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00b3ba10 @ 00b3ba10 (138 bytes) ---

undefined4 * __thiscall FUN_00b3ba10(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_20 [5];
  undefined1 local_c [8];
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x21) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < (int)puVar4[3])) {
    local_20[0] = *param_2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    piVar3 = (int *)FUN_00b3b820(local_c,param_1,puVar4,local_20);
    param_1 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
  }
  if (param_1 == 0) {
    FUN_004dd294();
  }
  if (puVar4 == *(undefined4 **)(param_1 + 4)) {
    FUN_004dd294();
  }
  return puVar4 + 4;
}



// --- FUN_00b3baa0 @ 00b3baa0 (38 bytes) ---

void __fastcall FUN_00b3baa0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00b2a000(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00b3bae0 @ 00b3bae0 (88 bytes) ---

int __fastcall FUN_00b3bae0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c33388;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_007601f0();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b3bb40 @ 00b3bb40 (156 bytes) ---

void FUN_00b3bb40(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      FUN_00bb7300(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x28);
    if (iVar2 != 0) break;
    FUN_009e5710();
  }
  FUN_00b386a0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b3bbe0 @ 00b3bbe0 (94 bytes) ---

void __thiscall FUN_00b3bbe0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_8 = param_1;
  while( true ) {
    if ((param_2 == 0) || (param_2 != param_4)) {
      FUN_004dd294();
    }
    if (param_3 == param_5) break;
    if (param_2 == 0) {
      FUN_004dd294();
    }
    if (param_3 == *(int *)(param_2 + 4)) {
      FUN_004dd294();
    }
    FUN_00b13320(local_14,param_3 + 0xc);
    FUN_00b082f0();
  }
  return;
}



// --- FUN_00b3bc40 @ 00b3bc40 (18 bytes) ---

bool __fastcall FUN_00b3bc40(int param_1)

{
  return (*(uint *)(param_1 + 0xa4) & 0x503000) != 0;
}



// --- FUN_00b3bc60 @ 00b3bc60 (140 bytes) ---

undefined4 __thiscall FUN_00b3bc60(int param_1,int param_2)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar1 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str = (char *)(iVar1 + 4);
  }
  else {
    _Str = *(char **)(iVar1 + 4);
  }
  lVar2 = _atol(_Str);
  *(long *)(param_1 + 0x20) = lVar2;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc21fc,3);
  if (iVar1 != 0) {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc21f8,3);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00b3bcf0 @ 00b3bcf0 (1493 bytes) ---

void FUN_00b3bcf0(undefined4 param_1,undefined4 *param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined1 local_78 [24];
  uint local_60;
  uint local_58;
  undefined4 local_48;
  uint local_44;
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  char *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar1 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33440;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *(undefined4 *)param_3;
  FUN_00b82530();
  FUN_00b75cd0();
  FUN_00b75cd0();
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  local_8 = 0;
  FUN_00b82530();
  FUN_005f8e90();
  *(char **)(param_3 + 0x28) = param_3;
  FUN_00b82530();
  FUN_005f8e90();
  *(char **)(param_3 + 0x2c) = param_3;
  FUN_00b82530();
  FUN_005f8e90();
  *(char **)(param_3 + 0x30) = param_3;
  FUN_00b82530();
  FUN_005f8e90();
  *(char **)(param_3 + 0x34) = param_3;
  FUN_00b82530();
  if (*(int *)(param_3 + 0x4c) != 0) {
    if (*(uint *)(param_3 + 0x50) < 0x10) {
      pcVar3 = param_3 + 0x3c;
    }
    else {
      pcVar3 = *(char **)(param_3 + 0x3c);
    }
    if (*pcVar3 != 'L') {
      if (*(uint *)(param_3 + 0x50) < 0x10) {
        param_3 = param_3 + 0x3c;
      }
      else {
        param_3 = *(char **)(param_3 + 0x3c);
      }
      _atol(param_3);
      pcVar3 = (char *)FUN_00b44050();
      param_3 = pcVar3 + 1;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0();
    }
  }
  FUN_00b82530();
  FUN_00404210();
  FUN_00b3c9b0();
  local_18 = pcVar1 + 0x74;
  FUN_00b82530();
  FUN_00b75cd0();
  *(char **)(pcVar1 + 0x90) = param_3;
  FUN_00b75cd0();
  *(char **)(pcVar1 + 0x94) = param_3;
  FUN_00b82250();
  FUN_00b75cd0();
  *(char **)(pcVar1 + 0xa0) = param_3;
  FUN_00b75cd0();
  FUN_00b3c9b0();
  FUN_00b82530();
  FUN_00b3cc40();
  FUN_00893e80();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b3cab0();
  FUN_00b3cab0();
  FUN_00b75cd0();
  *(char **)(pcVar1 + 0xcc) = param_3;
  FUN_00b75cd0();
  FUN_00b3c9b0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3cab0();
  FUN_00b3cab0();
  FUN_00b75cd0();
  if (*(int *)(local_14 + 0x20) < 6) {
    pcVar1[0xec] = '\0';
    pcVar1[0xed] = '\0';
    pcVar1[0xee] = '\0';
    pcVar1[0xef] = '\0';
    pcVar1[0xf0] = '\0';
    pcVar1[0xf1] = '\0';
    pcVar1[0xf2] = '\0';
    pcVar1[0xf3] = '\0';
  }
  else {
    FUN_00b75cd0();
    FUN_00b75cd0();
    if (1000 < *(uint *)(pcVar1 + 0xec)) {
      *(uint *)(pcVar1 + 0xec) = 1000;
    }
    FUN_00b75cd0();
  }
  FUN_00b75cd0();
  FUN_00b75cd0();
  if (*(int *)(local_14 + 0x20) < 6) {
    pcVar1[0xfc] = '\0';
    pcVar1[0xfd] = '\0';
    pcVar1[0xfe] = '\0';
    pcVar1[0xff] = '\0';
  }
  else {
    FUN_00b75cd0();
  }
  param_1 = 4;
  do {
    FUN_00b75cd0();
    FUN_00b75cd0();
    FUN_0078eab0();
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  FUN_00b3c9b0();
  FUN_00b75cd0();
  *(char **)(pcVar1 + 0x114) = param_3;
  FUN_00b75cd0();
  FUN_00b3c9b0();
  pcVar1[0x11c] = pcVar1[0x11c] * '\n';
  FUN_00b75cd0();
  *(char **)(pcVar1 + 0x120) = param_3;
  FUN_00b3c9b0();
  pcVar1[0x124] = pcVar1[0x124] * '\n';
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3c9b0();
  FUN_00b75cd0();
  param_3 = (char *)0x0;
  param_1 = 0;
  do {
    if ((*(int *)(pcVar1 + 0x104) == 0) ||
       ((uint)((*(int *)(pcVar1 + 0x108) - *(int *)(pcVar1 + 0x104)) / 0xc) <= param_3)) {
      FUN_004dd294();
    }
    FUN_00b75cd0();
    param_3 = (char *)((int)param_3 + 1);
    param_1 = param_1 + 0xc;
  } while (param_1 < 0x30);
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b82530();
  FUN_005ec360();
  cVar2 = FUN_005ec040();
  if (cVar2 == '\0') {
    FUN_004095b0(local_18,0,0xffffffff);
    FUN_00b5bc20(local_78,*param_2);
    local_8._0_1_ = 2;
    FUN_004095b0();
    local_8._0_1_ = 1;
    if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    FUN_004095b0(pcVar1 + 0x140,0,0xffffffff);
    FUN_00b5bc20(local_78,*param_2);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_004095b0();
    if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b3c2e0 @ 00b3c2e0 (862 bytes) ---

void FUN_00b3c2e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_bc;
  uint local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  char *pcStack_ac;
  undefined1 *local_a8;
  char *local_a4;
  undefined1 local_94 [4];
  undefined4 local_90;
  uint local_7c;
  undefined1 local_78 [12];
  int local_6c;
  int local_64;
  int local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  char local_3c [4];
  uint local_38;
  int local_28;
  uint local_24;
  int local_20;
  undefined1 *local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33475;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  if (iVar3 % 3 != 0) {
    local_a4 = (char *)0x3;
    pcStack_ac = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_b0 = 0xb3c336;
    ExceptionList = &local_10;
    local_a8 = (undefined1 *)iVar3;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_a4 = (char *)0x0;
  local_a8 = &DAT_00c4f132;
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  pcStack_ac = (char *)0xb3c367;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < iVar3) {
    local_20 = (iVar3 - 1U) / 3 + 1;
    do {
      local_a4 = (char *)&local_14;
      local_a8 = (undefined1 *)0xb3c394;
      FUN_00b75cd0();
      local_a4 = local_3c;
      local_a8 = (undefined1 *)0xb3c39f;
      FUN_00b82530();
      if (param_2 == 0) {
        local_a4 = (char *)0xb3c3ab;
        FUN_004dd294();
      }
      local_a4 = (char *)&local_14;
      local_a8 = local_78;
      pcStack_ac = (char *)0xb3c3ba;
      piVar2 = (int *)FUN_00b4c080();
      iVar3 = *piVar2;
      iVar1 = piVar2[1];
      local_64 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_a4 = (char *)0xb3c3d5;
        FUN_004dd294();
      }
      if (iVar1 != local_64) {
        if (local_28 == 0) {
          if (iVar3 == 0) {
            local_a4 = (char *)0xb3c3ec;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_a4 = (char *)0xb3c3f6;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_bc;
          local_a4 = (char *)0xf;
          local_a8 = (undefined1 *)0x0;
          local_b8 = local_b8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x74,0,0xffffffff);
          pcStack_ac = (char *)FUN_00b5bc20(local_58,local_14);
          local_a4 = (char *)0xffffffff;
          local_a8 = (undefined1 *)0x0;
          local_8._0_1_ = 1;
          uStack_b0 = 0xb3c43a;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_a4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_a8 = &UNK_00b3c44c;
            FUN_004013b0();
          }
        }
        if (iVar3 == 0) {
          local_a4 = (char *)0xb3c458;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_a4 = (char *)0xb3c462;
          FUN_004dd294();
        }
        local_a4 = (char *)0xffffffff;
        local_a8 = (undefined1 *)0x0;
        pcStack_ac = local_3c;
        uStack_b0 = 0xb3c474;
        FUN_004095b0();
      }
      local_a4 = local_3c;
      local_a8 = (undefined1 *)0xb3c480;
      FUN_00b82530();
      local_5c = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_a4 = (char *)0xb3c496;
        FUN_004dd294();
      }
      if (iVar1 != local_5c) {
        if (local_28 == 0) {
          if (iVar3 == 0) {
            local_a4 = (char *)0xb3c4b0;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_a4 = (char *)0xb3c4ba;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_bc;
          local_a4 = (char *)0xf;
          local_a8 = (undefined1 *)0x0;
          local_b8 = local_b8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x140,0,0xffffffff);
          pcStack_ac = (char *)FUN_00b5bc20(local_58,local_14);
          local_a4 = (char *)0xffffffff;
          local_a8 = (undefined1 *)0x0;
          local_8._0_1_ = 2;
          uStack_b0 = 0xb3c500;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_a4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_a8 = &UNK_00b3c512;
            FUN_004013b0();
          }
        }
        if (iVar3 == 0) {
          local_a4 = (char *)0xb3c51e;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_a4 = (char *)0xb3c528;
          FUN_004dd294();
        }
        local_a4 = (char *)0xffffffff;
        local_a8 = (undefined1 *)0x0;
        pcStack_ac = local_3c;
        uStack_b0 = 0xb3c53d;
        FUN_004095b0();
      }
      local_6c = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_a4 = (char *)0xb3c553;
        FUN_004dd294();
      }
      if (iVar1 != local_6c) {
        if (iVar3 == 0) {
          local_a4 = (char *)0xb3c565;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_a4 = (char *)0xb3c56f;
          FUN_004dd294();
        }
        local_a4 = (char *)0x3;
        local_a8 = (undefined1 *)0x0;
        pcStack_ac = local_94;
        uStack_b0 = 0xb3c587;
        local_1c = (undefined1 *)FUN_006030b0();
        local_8._0_1_ = 3;
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_a4 = (char *)0xb3c598;
          FUN_004dd294();
        }
        local_a4 = (char *)0x3;
        local_a8 = (undefined1 *)0x0;
        pcStack_ac = local_58;
        uStack_b0 = 0xb3c5aa;
        iVar3 = FUN_006030b0();
        local_8._0_1_ = 4;
        if (*(uint *)(local_1c + 0x18) < 0x10) {
          local_a4 = local_1c + 4;
        }
        else {
          local_a4 = *(char **)(local_1c + 4);
        }
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          local_a8 = (undefined1 *)(iVar3 + 4);
        }
        else {
          local_a8 = *(undefined1 **)(iVar3 + 4);
        }
        pcStack_ac = "%s , %s";
        uStack_b0 = local_14;
        uStack_b4 = 3;
        local_b8 = local_18;
        uStack_bc = 0xb3c5e6;
        FUN_00b627d0();
        if (0xf < local_40) {
          local_a4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
          local_a8 = &UNK_00b3c5f7;
          FUN_004013b0();
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_7c) {
          local_a4 = (char *)local_90;
                    /* WARNING: Subroutine does not return */
          local_a8 = &UNK_00b3c61b;
          FUN_004013b0();
        }
      }
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  if (local_24 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_a4 = (char *)local_38;
                    /* WARNING: Subroutine does not return */
  local_a8 = &UNK_00b3c637;
  FUN_004013b0();
}



// --- FUN_00b3c650 @ 00b3c650 (237 bytes) ---

uint __thiscall FUN_00b3c650(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3348f;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Spell.ini",0x15);
  local_8 = 0;
  uVar1 = FUN_00b3cf40(param_2,local_30,param_1,FUN_00b3bcf0,0);
  local_11 = (char)uVar1;
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  if (local_11 != '\0') {
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    FUN_004096a0(".\\data\\Translate\\T_Spell.ini",0x1c);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b3c2e0,0);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    ExceptionList = local_10;
    return uVar1;
  }
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}



// --- FUN_00b3c750 @ 00b3c750 (172 bytes) ---

uint __thiscall FUN_00b3c750(int param_1,char *param_2,uint param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  
  uVar5 = *(uint *)(param_1 + 0x14);
  if (param_4 == 0) {
    if (param_3 < uVar5) {
      return param_3;
    }
  }
  else {
    if (param_4 <= uVar5) {
      uVar2 = uVar5 - param_4;
      if (param_3 < uVar5 - param_4) {
        uVar2 = param_3;
      }
      uVar5 = *(uint *)(param_1 + 0x18);
      piVar1 = (int *)(param_1 + 4);
      piVar6 = piVar1;
      if (0xf < uVar5) {
        piVar6 = (int *)*piVar1;
      }
      pcVar7 = (char *)((int)piVar6 + uVar2);
      while( true ) {
        if (*pcVar7 == *param_2) {
          iVar3 = FUN_004fe2e0(pcVar7,param_2,param_4);
          if (iVar3 == 0) {
            if (0xf < uVar5) {
              return (int)pcVar7 - *piVar1;
            }
            return (int)pcVar7 - (int)piVar1;
          }
        }
        pcVar4 = (char *)FUN_00403d50();
        if (pcVar7 == pcVar4) break;
        pcVar7 = pcVar7 + -1;
      }
    }
    uVar5 = 0xffffffff;
  }
  return uVar5;
}



// --- FUN_00b3c800 @ 00b3c800 (50 bytes) ---

void FUN_00b3c800(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        param_3[1] = param_1[1];
        param_3[2] = param_1[2];
      }
      param_1 = param_1 + 3;
      param_3 = param_3 + 3;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00b3c840 @ 00b3c840 (43 bytes) ---

void FUN_00b3c840(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1 = param_1 + 3;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00b3c870 @ 00b3c870 (96 bytes) ---

void __thiscall FUN_00b3c870(int param_1,int *param_2,uint *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*param_3 < (uint)puVar1[3]) {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[2];
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if ((uint)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2[1] = (int)puVar1;
  *param_2 = param_1;
  param_2[2] = param_1;
  param_2[3] = (int)puVar4;
  return;
}



// --- FUN_00b3c8d0 @ 00b3c8d0 (51 bytes) ---

void __fastcall FUN_00b3c8d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cc21ec;
  if (param_1[3] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00b82090();
  return;
}



// --- FUN_00b3c910 @ 00b3c910 (72 bytes) ---

undefined4 * __thiscall FUN_00b3c910(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc21ec;
  if (param_1[3] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[3]);
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00b82090();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b3c960 @ 00b3c960 (68 bytes) ---

undefined4 * __thiscall FUN_00b3c960(undefined4 *param_1,byte param_2)

{
  *param_1 = std::runtime_error::vftable;
  if (0xf < (uint)param_1[9]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[4]);
  }
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004dcf55();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00b3c9b0 @ 00b3c9b0 (246 bytes) ---

int __thiscall FUN_00b3c9b0(int param_1,undefined1 *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined **local_58 [10];
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c333a8;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(param_1 + 0x10);
  ExceptionList = &local_10;
  if (uVar1 < *(uint *)(param_1 + 0xc)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 0x1c) == uVar1) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = 0;
    FUN_004096a0("CInTextStream::operator >>",0x1a);
    local_8 = 0;
    FUN_0086ea70(local_30);
    local_58[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_58,&DAT_00d2e928);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  uVar2 = _strtoul((char *)**(undefined4 **)(param_1 + 0x1c),&local_14,10);
  *param_2 = (char)uVar2;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b3cab0 @ 00b3cab0 (247 bytes) ---

int __thiscall FUN_00b3cab0(int param_1,undefined2 *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined **local_58 [10];
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c333a8;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(param_1 + 0x10);
  ExceptionList = &local_10;
  if (uVar1 < *(uint *)(param_1 + 0xc)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 0x1c) == uVar1) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = 0;
    FUN_004096a0("CInTextStream::operator >>",0x1a);
    local_8 = 0;
    FUN_0086ea70(local_30);
    local_58[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_58,&DAT_00d2e928);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  uVar2 = _strtoul((char *)**(undefined4 **)(param_1 + 0x1c),&local_14,10);
  *param_2 = (short)uVar2;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b3cbb0 @ 00b3cbb0 (28 bytes) ---

undefined4 * __thiscall FUN_00b3cbb0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0086ed50(param_2);
  *param_1 = &PTR_FUN_00cc21f0;
  return param_1;
}



// --- FUN_00b3cbd0 @ 00b3cbd0 (98 bytes) ---

undefined4 FUN_00b3cbd0(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b3c870(&local_14,param_1);
  param_1 = 0;
  FUN_009e5820(local_14,local_10,local_c,local_8,&param_1,0);
  FUN_00b2a000(&local_c,local_14,local_10,local_c,local_8);
  return param_1;
}



// --- FUN_00b3cc40 @ 00b3cc40 (473 bytes) ---

void FUN_00b3cc40(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *local_24;
  int local_20;
  char *local_1c;
  uint local_10;
  char local_c [7];
  undefined1 local_5;
  
  local_10 = 0;
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    iVar2 = param_1 + 4;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
  }
  FUN_004ff920(*(int *)(param_1 + 0x14) + iVar2,param_1);
  local_24 = local_1c;
  pcVar8 = local_24;
  do {
    local_24 = pcVar8;
    uVar4 = *(uint *)(param_1 + 0x18);
    pcVar8 = (char *)(param_1 + 4);
    pcVar5 = pcVar8;
    if (0xf < uVar4) {
      pcVar5 = *(char **)pcVar8;
    }
    if (pcVar5 == (char *)0x0) {
LAB_00b3ccb4:
      FUN_004dd294();
    }
    else {
      pcVar6 = pcVar8;
      if (0xf < uVar4) {
        pcVar6 = *(char **)pcVar8;
      }
      if (pcVar5 < pcVar6) goto LAB_00b3ccb4;
      if (0xf < uVar4) {
        pcVar8 = *(char **)pcVar8;
      }
      if (pcVar8 + *(int *)(param_1 + 0x14) < pcVar5) goto LAB_00b3ccb4;
    }
    if ((local_20 != -2) && ((local_20 == 0 || (local_20 != param_1)))) {
      FUN_004dd294();
    }
    if (local_24 == pcVar5) {
      return;
    }
    if (local_20 != -2) {
      if (local_20 == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(local_20 + 0x18) < 0x10) {
        pcVar8 = (char *)(local_20 + 4);
      }
      else {
        pcVar8 = *(char **)(local_20 + 4);
      }
      if (local_24 <= pcVar8) {
        FUN_004dd294();
      }
    }
    pcVar8 = local_24 + -1;
    if (local_20 != -2) {
      if (local_20 == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(local_20 + 0x18) < 0x10) {
        iVar2 = local_20 + 4;
      }
      else {
        iVar2 = *(int *)(local_20 + 4);
      }
      if ((char *)(*(int *)(local_20 + 0x14) + iVar2) <= pcVar8) {
        FUN_004dd294();
      }
    }
    local_c[0] = *pcVar8;
    local_c[1] = 0;
    uVar3 = _strtoul(local_c,(char **)0x0,0x10);
    local_5 = (undefined1)uVar3;
    uVar4 = 4;
    if (0x80 - local_10 < 4) {
      uVar4 = 0x80 - local_10;
    }
    uVar9 = 0;
    uVar7 = local_10;
    if (uVar4 != 0) {
      do {
        if (0x7f < uVar7) {
          FUN_006a32c0();
          return;
        }
        if ((uVar3 & 0xff & 1 << ((byte)uVar9 & 0x1f)) == 0) {
          puVar1 = (uint *)(param_2 + (uVar7 >> 5) * 4);
          *puVar1 = *puVar1 & ~(1 << ((byte)uVar7 & 0x1f));
        }
        else {
          puVar1 = (uint *)(param_2 + (uVar7 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << ((byte)uVar7 & 0x1f);
        }
        uVar9 = uVar9 + 1;
        uVar7 = uVar7 + 1;
      } while (uVar9 < uVar4);
    }
    local_10 = local_10 + 4;
    if (0x7f < local_10) {
      return;
    }
    if (local_20 != -2) {
      if (local_20 == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(local_20 + 0x18) < 0x10) {
        pcVar5 = (char *)(local_20 + 4);
      }
      else {
        pcVar5 = *(char **)(local_20 + 4);
      }
      if (local_24 <= pcVar5) {
        FUN_004dd294();
      }
    }
  } while( true );
}



// --- FUN_00b3ce20 @ 00b3ce20 (145 bytes) ---

void __fastcall FUN_00b3ce20(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xf;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0xf;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0xf;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  iVar1 = 3;
  do {
    iVar1 = iVar1 + -1;
    *(undefined4 *)(param_1 + 0xbc + iVar1 * 4) = 0;
  } while (-1 < iVar1);
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0xf;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined1 *)(param_1 + 0x144) = 0;
  return;
}




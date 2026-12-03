// === GrandFantasia.exe FULL DECOMPILE batch_0764.c (funcs 30521..30560 / 52225) ===

// --- FUN_00bb6d40 @ 00bb6d40 (83 bytes) ---

void __thiscall FUN_00bb6d40(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x2d) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_00bb6da0 @ 00bb6da0 (55 bytes) ---

void FUN_00bb6da0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x30);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = 0;
  }
  *(undefined1 *)(puVar1 + 0xb) = 1;
  *(undefined1 *)((int)puVar1 + 0x2d) = 0;
  return;
}



// --- FUN_00bb6de0 @ 00bb6de0 (104 bytes) ---

undefined4 * __fastcall FUN_00bb6de0(undefined4 *param_1)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3776b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc5408;
  uVar1 = FUN_00a593e0();
  param_1[5] = uVar1;
  param_1[6] = 0;
  local_8 = 0;
  uVar1 = FUN_00a593e0();
  param_1[8] = uVar1;
  param_1[9] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb6e50 @ 00bb6e50 (30 bytes) ---

undefined4 __thiscall FUN_00bb6e50(undefined4 param_1,byte param_2)

{
  FUN_00bb5ca0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00bb6e80 @ 00bb6e80 (30 bytes) ---

undefined4 __thiscall FUN_00bb6e80(undefined4 param_1,byte param_2)

{
  FUN_00bb5db0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00bb6eb0 @ 00bb6eb0 (117 bytes) ---

void __thiscall FUN_00bb6eb0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_00b568d0(param_3);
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
      goto LAB_00bb6f0f;
    }
  }
  local_10 = *(undefined4 *)(param_1 + 4);
  local_14 = param_1;
  piVar2 = &local_14;
LAB_00bb6f0f:
  iVar1 = piVar2[1];
  *param_2 = *piVar2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00bb6f30 @ 00bb6f30 (86 bytes) ---

undefined4 * __thiscall
FUN_00bb6f30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined1 param_6)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = param_4;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_5,0,0xffffffff);
  param_1[10] = *(undefined4 *)(param_5 + 0x1c);
  *(undefined1 *)(param_1 + 0xb) = param_6;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  return param_1;
}



// --- FUN_00bb6f90 @ 00bb6f90 (674 bytes) ---

void FUN_00bb6f90(undefined4 param_1,undefined4 param_2,int *param_3)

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
  if (*(char *)((int)param_3 + 0x2d) != '\0') {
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
  FUN_009e5710();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x2d) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x2d) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x2d) == '\0') {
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
      iVar6 = param_3[0xb];
      *(char *)(param_3 + 0xb) = (char)piVar2[0xb];
      *(char *)(piVar2 + 0xb) = (char)iVar6;
      goto LAB_00bb70fa;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x2d) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x2d) == '\0') {
      piVar3 = (int *)FUN_00b28110(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x2d) == '\0') {
      uVar4 = FUN_00535d00(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_00bb70fa:
  if ((char)local_18[0xb] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[0xb] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[0xb] == '\0') {
            *(undefined1 *)(piVar5 + 0xb) = 1;
            *(undefined1 *)(piVar2 + 0xb) = 0;
            FUN_00bb6d40(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x2d) == '\0') {
            if ((*(char *)(*piVar5 + 0x2c) != '\x01') || (*(char *)(piVar5[2] + 0x2c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x2c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x2c) = 1;
                *(undefined1 *)(piVar5 + 0xb) = 0;
                FUN_007b9ff0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 0xb) = (char)piVar2[0xb];
              *(undefined1 *)(piVar2 + 0xb) = 1;
              *(undefined1 *)(piVar5[2] + 0x2c) = 1;
              FUN_00bb6d40(piVar2);
              break;
            }
LAB_00bb71b8:
            *(undefined1 *)(piVar5 + 0xb) = 0;
          }
        }
        else {
          if ((char)piVar5[0xb] == '\0') {
            *(undefined1 *)(piVar5 + 0xb) = 1;
            *(undefined1 *)(piVar2 + 0xb) = 0;
            FUN_007b9ff0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x2d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x2c) == '\x01') && (*(char *)(*piVar5 + 0x2c) == '\x01'))
            goto LAB_00bb71b8;
            if (*(char *)(*piVar5 + 0x2c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x2c) = 1;
              *(undefined1 *)(piVar5 + 0xb) = 0;
              FUN_00bb6d40(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 0xb) = (char)piVar2[0xb];
            *(undefined1 *)(piVar2 + 0xb) = 1;
            *(undefined1 *)(*piVar5 + 0x2c) = 1;
            FUN_007b9ff0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 0xb) = 1;
  }
  if ((uint)local_18[9] < 0x10) {
    local_18[9] = 0xf;
    local_18[8] = 0;
    *(undefined1 *)(local_18 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18[4]);
}



// --- FUN_00bb7270 @ 00bb7270 (114 bytes) ---

int FUN_00bb7270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37791;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_00bb6f30(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}



// --- Catch_All@00bb72e2 @ 00bb72e2 (9 bytes) ---

void Catch_All_00bb72e2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00bb7300 @ 00bb7300 (78 bytes) ---

void FUN_00bb7300(int param_1)

{
  if (*(char *)(param_1 + 0x2d) != '\0') {
    return;
  }
  FUN_00bb7300(*(undefined4 *)(param_1 + 8));
  if (0xf < *(uint *)(param_1 + 0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_00bb7360 @ 00bb7360 (174 bytes) ---

undefined4 * __thiscall FUN_00bb7360(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c377b3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cc53f4;
  piVar1 = (int *)(DAT_00d7cee0 + 4);
  local_14 = param_1;
  iVar3 = FUN_00a34630(DAT_00d7cee0,*(undefined4 *)(DAT_00d7cee0 + 4),&local_14);
  FUN_006fba10(1);
  *piVar1 = iVar3;
  **(int **)(iVar3 + 4) = iVar3;
  *param_1 = &PTR_FUN_00cc540c;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_8 = 1;
  pcVar4 = param_2;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(param_2,(int)pcVar4 - (int)(param_2 + 1));
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb7410 @ 00bb7410 (3 bytes) ---

undefined4 __fastcall FUN_00bb7410(undefined4 param_1)

{
  return param_1;
}



// --- FUN_00bb7420 @ 00bb7420 (67 bytes) ---

undefined4 * __thiscall FUN_00bb7420(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc540c;
  if (0xf < (uint)param_1[7]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[2]);
  }
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00cc53f4;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00bb7470 @ 00bb7470 (81 bytes) ---

undefined4 * __fastcall FUN_00bb7470(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_8;
  
  *param_1 = &PTR_FUN_00cc53f4;
  piVar1 = (int *)(DAT_00d7cee0 + 4);
  local_8 = param_1;
  iVar2 = FUN_00a34630(DAT_00d7cee0,*(undefined4 *)(DAT_00d7cee0 + 4),&local_8);
  FUN_006fba10(1);
  *piVar1 = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  *param_1 = &PTR_FUN_00cc541c;
  return param_1;
}



// --- FUN_00bb74d0 @ 00bb74d0 (81 bytes) ---

undefined4 * __fastcall FUN_00bb74d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_8;
  
  *param_1 = &PTR_FUN_00cc53f4;
  piVar1 = (int *)(DAT_00d7cee0 + 4);
  local_8 = param_1;
  iVar2 = FUN_00a34630(DAT_00d7cee0,*(undefined4 *)(DAT_00d7cee0 + 4),&local_8);
  FUN_006fba10(1);
  *piVar1 = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  *param_1 = &PTR_FUN_00cc542c;
  return param_1;
}



// --- FUN_00bb7530 @ 00bb7530 (81 bytes) ---

undefined4 * __fastcall FUN_00bb7530(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_8;
  
  *param_1 = &PTR_FUN_00cc53f4;
  piVar1 = (int *)(DAT_00d7cee0 + 4);
  local_8 = param_1;
  iVar2 = FUN_00a34630(DAT_00d7cee0,*(undefined4 *)(DAT_00d7cee0 + 4),&local_8);
  FUN_006fba10(1);
  *piVar1 = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  *param_1 = &PTR_FUN_00cc543c;
  return param_1;
}



// --- FUN_00bb7590 @ 00bb7590 (198 bytes) ---

void __thiscall
FUN_00bb7590(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_00bb7300(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_009e5710();
    FUN_00bb6f90(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00bb7660 @ 00bb7660 (38 bytes) ---

void __fastcall FUN_00bb7660(int param_1)

{
  undefined1 local_c [8];
  
  FUN_00bb7590(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00bb76a0 @ 00bb76a0 (30 bytes) ---

undefined4 __thiscall FUN_00bb76a0(undefined4 param_1,byte param_2)

{
  FUN_00bb6300();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00bb76c1 @ 00bb76c1 (59 bytes) ---

void FUN_00bb76c1(undefined4 param_1,undefined4 param_2,char *param_3,va_list param_4)

{
  int iVar1;
  
  iVar1 = _sprintf(&DAT_00d7cee8,
                   "------------------------------------------------------------------------------\n%s: %d\n"
                   ,param_1,param_2);
  _vsprintf(&DAT_00d7cee8 + iVar1,param_3,param_4);
  OutputDebugStringA(&DAT_00d7cee8);
  return;
}



// --- FUN_00bb76fc @ 00bb76fc (34 bytes) ---

void FUN_00bb76fc(char *param_1,va_list param_2)

{
  _vsprintf(&DAT_00d7d2e8,param_1,param_2);
  OutputDebugStringA(&DAT_00d7d2e8);
  return;
}



// --- FUN_00bb771e @ 00bb771e (1 bytes) ---

void FUN_00bb771e(void)

{
  return;
}



// --- FUN_00bb771f @ 00bb771f (1 bytes) ---

void FUN_00bb771f(void)

{
  return;
}



// --- FUN_00bb7720 @ 00bb7720 (23 bytes) ---

undefined4 * __fastcall FUN_00bb7720(undefined4 *param_1)

{
  *param_1 = lapis::CLogger::vftable;
  FUN_004ffae0();
  return param_1;
}



// --- FUN_00bb7737 @ 00bb7737 (19 bytes) ---

void __fastcall FUN_00bb7737(undefined4 *param_1)

{
  *param_1 = lapis::CLogger::vftable;
  FUN_00403ea0(1,0);
  return;
}



// --- FUN_00bb774a @ 00bb774a (27 bytes) ---

undefined4 __thiscall FUN_00bb774a(undefined4 param_1,byte param_2)

{
  FUN_00bb7737();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00bb7766 @ 00bb7766 (68 bytes) ---

void __thiscall FUN_00bb7766(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 6;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = *(undefined2 *)param_2;
  *param_1 = param_1[6];
  param_1[1] = param_1[7];
  param_1[2] = param_1[8];
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_1 + 9);
  param_1[4] = *(undefined4 *)((int)param_1 + 0x26);
  param_1[5] = *(undefined4 *)((int)param_1 + 0x2a);
  return;
}



// --- FUN_00bb77e0 @ 00bb77e0 (17 bytes) ---

void FUN_00bb77e0(wchar_t *param_1)

{
  _wcstol(param_1,(wchar_t **)0x0,10);
  return;
}



// --- __wfsopen @ 00bb77f6 (188 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __wfsopen
   
   Library: Visual Studio 2005 Release */

FILE * __cdecl __wfsopen(wchar_t *_Filename,wchar_t *_Mode,int _ShFlag)

{
  undefined4 *puVar1;
  FILE *pFVar2;
  undefined1 local_14 [8];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00d35b70;
  uStack_c = 0xbb7802;
  if (((_Filename == (wchar_t *)0x0) || (_Mode == (wchar_t *)0x0)) || (*_Mode == L'\0')) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
  }
  else {
    pFVar2 = (FILE *)FUN_004ee67d();
    if (pFVar2 == (FILE *)0x0) {
      puVar1 = (undefined4 *)FUN_004ddbe9();
      *puVar1 = 0x18;
    }
    else {
      local_8 = (undefined *)0x0;
      if (*_Filename != L'\0') {
        pFVar2 = __wopenfile(_Filename,_Mode,_ShFlag,pFVar2);
        local_8 = (undefined *)0xfffffffe;
        FUN_00bb78b2();
        return pFVar2;
      }
      puVar1 = (undefined4 *)FUN_004ddbe9();
      *puVar1 = 0x16;
      __local_unwind4(&DAT_00d39fcc,local_14,0xfffffffe);
    }
  }
  return (FILE *)0x0;
}



// --- FUN_00bb78b2 @ 00bb78b2 (10 bytes) ---

void FUN_00bb78b2(void)

{
  int unaff_EBP;
  
  FUN_004ddacc(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// --- __wfopen @ 00bb78bc (19 bytes) ---

/* Library Function - Single Match
    __wfopen
   
   Library: Visual Studio 2005 Release */

FILE * __cdecl __wfopen(wchar_t *_Filename,wchar_t *_Mode)

{
  FILE *pFVar1;
  
  pFVar1 = __wfsopen(_Filename,_Mode,0x40);
  return pFVar1;
}



// --- __wopenfile @ 00bb78cf (652 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __wopenfile
   
   Library: Visual Studio 2005 Release */

FILE * __cdecl __wopenfile(wchar_t *_Filename,wchar_t *_Mode,int _ShFlag,FILE *_File)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  wchar_t wVar5;
  undefined4 *puVar6;
  int iVar7;
  errno_t eVar8;
  uint _OpenFlag;
  wchar_t *_Str1;
  wchar_t *pwVar9;
  uint uVar10;
  
  bVar3 = false;
  bVar2 = false;
  bVar4 = false;
  for (pwVar9 = _Mode; *pwVar9 == L' '; pwVar9 = pwVar9 + 1) {
  }
  wVar5 = *pwVar9;
  if (wVar5 == L'a') {
    _OpenFlag = 0x109;
LAB_00bb793c:
    uVar10 = DAT_00d71330 | 2;
  }
  else {
    if (wVar5 != L'r') {
      if (wVar5 != L'w') goto LAB_00bb790a;
      _OpenFlag = 0x301;
      goto LAB_00bb793c;
    }
    _OpenFlag = 0;
    uVar10 = DAT_00d71330 | 1;
  }
  bVar1 = true;
  pwVar9 = pwVar9 + 1;
  wVar5 = *pwVar9;
  if (wVar5 != L'\0') {
    do {
      if (!bVar1) break;
      if ((ushort)wVar5 < 0x54) {
        if (wVar5 == L'S') {
          if (bVar2) goto LAB_00bb7a69;
          bVar2 = true;
          _OpenFlag = _OpenFlag | 0x20;
        }
        else if (wVar5 != L' ') {
          if (wVar5 == L'+') {
            if ((_OpenFlag & 2) != 0) goto LAB_00bb7a69;
            _OpenFlag = _OpenFlag & 0xfffffffe | 2;
            uVar10 = uVar10 & 0xfffffffc | 0x80;
          }
          else if (wVar5 == L',') {
            bVar4 = true;
LAB_00bb7a69:
            bVar1 = false;
          }
          else if (wVar5 == L'D') {
            if ((_OpenFlag & 0x40) != 0) goto LAB_00bb7a69;
            _OpenFlag = _OpenFlag | 0x40;
          }
          else if (wVar5 == L'N') {
            _OpenFlag = _OpenFlag | 0x80;
          }
          else {
            if (wVar5 != L'R') goto LAB_00bb790a;
            if (bVar2) goto LAB_00bb7a69;
            bVar2 = true;
            _OpenFlag = _OpenFlag | 0x10;
          }
        }
      }
      else if (wVar5 == L'T') {
        if ((_OpenFlag & 0x1000) != 0) goto LAB_00bb7a69;
        _OpenFlag = _OpenFlag | 0x1000;
      }
      else if (wVar5 == L'b') {
        if ((_OpenFlag & 0xc000) != 0) goto LAB_00bb7a69;
        _OpenFlag = _OpenFlag | 0x8000;
      }
      else if (wVar5 == L'c') {
        if (bVar3) goto LAB_00bb7a69;
        bVar3 = true;
        uVar10 = uVar10 | 0x4000;
      }
      else if (wVar5 == L'n') {
        if (bVar3) goto LAB_00bb7a69;
        bVar3 = true;
        uVar10 = uVar10 & 0xffffbfff;
      }
      else {
        if (wVar5 != L't') goto LAB_00bb790a;
        if ((_OpenFlag & 0xc000) != 0) goto LAB_00bb7a69;
        _OpenFlag = _OpenFlag | 0x4000;
      }
      pwVar9 = pwVar9 + 1;
      wVar5 = *pwVar9;
    } while (wVar5 != L'\0');
    if (bVar4) {
      for (; *pwVar9 == L' '; pwVar9 = pwVar9 + 1) {
      }
      iVar7 = _wcsncmp(L"ccs=",pwVar9,4);
      if (iVar7 != 0) goto LAB_00bb790a;
      _Str1 = pwVar9 + 4;
      iVar7 = __wcsicmp(_Str1,L"UTF-8");
      if (iVar7 == 0) {
        pwVar9 = pwVar9 + 9;
        _OpenFlag = _OpenFlag | 0x40000;
      }
      else {
        iVar7 = __wcsicmp(_Str1,L"UTF-16LE");
        if (iVar7 == 0) {
          pwVar9 = pwVar9 + 0xc;
          _OpenFlag = _OpenFlag | 0x20000;
        }
        else {
          iVar7 = __wcsicmp(_Str1,L"UNICODE");
          if (iVar7 != 0) goto LAB_00bb790a;
          pwVar9 = pwVar9 + 0xb;
          _OpenFlag = _OpenFlag | 0x10000;
        }
      }
    }
  }
  for (; *pwVar9 == L' '; pwVar9 = pwVar9 + 1) {
  }
  if (*pwVar9 == L'\0') {
    eVar8 = __wsopen_s((int *)&_Mode,_Filename,_OpenFlag,_ShFlag,0x180);
    if (eVar8 != 0) {
      return (FILE *)0x0;
    }
    _DAT_00d7074c = _DAT_00d7074c + 1;
    _File->_flag = uVar10;
    _File->_cnt = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_tmpfname = (char *)0x0;
    _File->_file = (int)_Mode;
    return _File;
  }
LAB_00bb790a:
  puVar6 = (undefined4 *)FUN_004ddbe9();
  *puVar6 = 0x16;
  FUN_004dd270(0,0,0,0,0);
  return (FILE *)0x0;
}



// --- FUN_00bb7b5b @ 00bb7b5b (1876 bytes) ---

undefined4 FUN_00bb7b5b(undefined4 *param_1,LPCWSTR param_2,uint param_3,int param_4,byte param_5)

{
  byte *pbVar1;
  byte bVar2;
  uint *in_EAX;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  int *piVar7;
  HANDLE pvVar8;
  long lVar9;
  int iVar10;
  byte bVar11;
  int unaff_EDI;
  bool bVar12;
  longlong lVar13;
  _SECURITY_ATTRIBUTES local_3c;
  undefined4 local_30;
  int local_2c;
  uint local_28 [2];
  HANDLE local_20;
  uint local_1c;
  DWORD local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  byte local_7;
  byte local_6;
  byte local_5;
  
  bVar12 = (param_3 & 0x80) == 0;
  local_28[0] = 0;
  local_2c = 0;
  local_6 = 0;
  local_3c.nLength = 0xc;
  local_3c.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar12) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  local_3c.bInheritHandle = (BOOL)bVar12;
  iVar3 = FUN_004f92fd(local_28);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  iVar3 = __get_osplatform(&local_2c);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x74000) != 0 || (local_28[0] != 0x8000)))) {
    local_5 = local_5 | 0x80;
  }
  uVar4 = param_3 & 3;
  if (uVar4 == 0) {
    local_c = 0x80000000;
  }
  else {
    if (uVar4 == 1) {
      if (((param_3 & 8) == 0) || ((param_3 & 0x70000) == 0)) {
        local_c = 0x40000000;
        goto LAB_00bb7c44;
      }
    }
    else if (uVar4 != 2) goto LAB_00bb7c00;
    local_c = 0xc0000000;
  }
LAB_00bb7c44:
  if (param_4 == 0x10) {
    local_14 = 0;
  }
  else if (param_4 == 0x20) {
    local_14 = 1;
  }
  else if (param_4 == 0x30) {
    local_14 = 2;
  }
  else if (param_4 == 0x40) {
    local_14 = 3;
  }
  else {
    if (param_4 != 0x80) goto LAB_00bb7c00;
    local_14 = (uint)(local_c == 0x80000000);
  }
  uVar4 = param_3 & 0x700;
  if (uVar4 < 0x401) {
    if ((uVar4 == 0x400) || (uVar4 == 0)) {
      local_18 = 3;
    }
    else if (uVar4 == 0x100) {
      local_18 = 4;
    }
    else {
      if (uVar4 == 0x200) goto LAB_00bb7d4e;
      if (uVar4 != 0x300) goto LAB_00bb7c00;
      local_18 = 2;
    }
  }
  else {
    if (uVar4 != 0x500) {
      if (uVar4 == 0x600) {
LAB_00bb7d4e:
        local_18 = 5;
        goto LAB_00bb7cf8;
      }
      if (uVar4 != 0x700) {
LAB_00bb7c00:
        puVar5 = (undefined4 *)FUN_004ddbfc();
        *puVar5 = 0;
        *in_EAX = 0xffffffff;
        puVar5 = (undefined4 *)FUN_004ddbe9();
        *puVar5 = 0x16;
        FUN_004dd270(0,0,0,0,0);
        return 0x16;
      }
    }
    local_18 = 1;
  }
LAB_00bb7cf8:
  local_10 = 0x80;
  if (((param_3 & 0x100) != 0) && (-1 < (char)(~(byte)DAT_00d7075c & param_5))) {
    local_10 = 1;
  }
  if ((param_3 & 0x40) != 0) {
    local_10 = local_10 | 0x4000000;
    local_c = local_c | 0x10000;
    if (local_2c == 2) {
      local_14 = local_14 | 4;
    }
  }
  if ((param_3 & 0x1000) != 0) {
    local_10 = local_10 | 0x100;
  }
  if ((param_3 & 0x20) == 0) {
    if ((param_3 & 0x10) != 0) {
      local_10 = local_10 | 0x10000000;
    }
  }
  else {
    local_10 = local_10 | 0x8000000;
  }
  uVar4 = __alloc_osfhnd();
  *in_EAX = uVar4;
  if (uVar4 == 0xffffffff) {
    puVar5 = (undefined4 *)FUN_004ddbfc();
    *puVar5 = 0;
    *in_EAX = 0xffffffff;
    puVar5 = (undefined4 *)FUN_004ddbe9();
    *puVar5 = 0x18;
    goto LAB_00bb7e16;
  }
  *param_1 = 1;
  local_20 = CreateFileW(param_2,local_c,local_14,&local_3c,local_18,local_10,(HANDLE)0x0);
  if (local_20 == (HANDLE)0xffffffff) {
    if (((local_c & 0xc0000000) == 0xc0000000) && ((param_3 & 1) != 0)) {
      local_c = local_c & 0x7fffffff;
      local_20 = CreateFileW(param_2,local_c,local_14,&local_3c,local_18,local_10,(HANDLE)0x0);
      if (local_20 != (HANDLE)0xffffffff) goto LAB_00bb7e22;
    }
    pbVar1 = (byte *)((&DAT_00d7e4a0)[(int)*in_EAX >> 5] + 4 + (*in_EAX & 0x1f) * 0x38);
    *pbVar1 = *pbVar1 & 0xfe;
    DVar6 = GetLastError();
    FUN_004ddc0f(DVar6);
    goto LAB_00bb7e16;
  }
LAB_00bb7e22:
  DVar6 = GetFileType(local_20);
  if (DVar6 == 0) {
    pbVar1 = (byte *)((&DAT_00d7e4a0)[(int)*in_EAX >> 5] + 4 + (*in_EAX & 0x1f) * 0x38);
    *pbVar1 = *pbVar1 & 0xfe;
    DVar6 = GetLastError();
    FUN_004ddc0f(DVar6);
    CloseHandle(local_20);
    if (DVar6 == 0) {
      puVar5 = (undefined4 *)FUN_004ddbe9();
      *puVar5 = 0xd;
    }
    goto LAB_00bb7e16;
  }
  if (DVar6 == 2) {
    local_5 = local_5 | 0x40;
  }
  else if (DVar6 == 3) {
    local_5 = local_5 | 8;
  }
  __set_osfhnd(*in_EAX,(intptr_t)local_20);
  bVar11 = local_5 | 1;
  *(byte *)((&DAT_00d7e4a0)[(int)*in_EAX >> 5] + 4 + (*in_EAX & 0x1f) * 0x38) = bVar11;
  pbVar1 = (byte *)((&DAT_00d7e4a0)[(int)*in_EAX >> 5] + 0x24 + (*in_EAX & 0x1f) * 0x38);
  *pbVar1 = *pbVar1 & 0x80;
  local_7 = local_5 & 0x48;
  if (local_7 == 0) {
    bVar2 = local_5 & 0x80;
    local_5 = bVar11;
    if (bVar2 == 0) goto LAB_00bb802d;
    if ((param_3 & 2) == 0) goto LAB_00bb7f5d;
    local_1c = __lseek_nolock(*in_EAX,-1,2);
    if (local_1c == 0xffffffff) {
      piVar7 = (int *)FUN_004ddbfc();
      bVar11 = local_5;
      if (*piVar7 == 0x83) goto LAB_00bb7f5d;
    }
    else {
      local_30 = 0;
      iVar3 = FUN_004eea23(*in_EAX,&local_30,1);
      if ((((iVar3 != 0) || ((short)local_30 != 0x1a)) ||
          (iVar3 = __chsize_nolock(*in_EAX,CONCAT44(unaff_EDI,(int)local_1c >> 0x1f)), iVar3 != -1))
         && (lVar9 = __lseek_nolock(*in_EAX,0,0), bVar11 = local_5, lVar9 != -1)) goto LAB_00bb7f5d;
    }
LAB_00bb7f0f:
    __close_nolock(*in_EAX);
    goto LAB_00bb7e16;
  }
LAB_00bb7f5d:
  local_5 = bVar11;
  if ((local_5 & 0x80) != 0) {
    if ((param_3 & 0x74000) == 0) {
      if ((local_28[0] & 0x74000) == 0) {
        param_3 = param_3 | 0x4000;
      }
      else {
        param_3 = param_3 | local_28[0] & 0x74000;
      }
    }
    uVar4 = param_3 & 0x74000;
    if (uVar4 == 0x4000) {
      local_6 = 0;
    }
    else if ((uVar4 == 0x10000) || (uVar4 == 0x14000)) {
      if ((param_3 & 0x301) == 0x301) goto LAB_00bb7fcc;
    }
    else if ((uVar4 == 0x20000) || (uVar4 == 0x24000)) {
LAB_00bb7fcc:
      local_6 = 2;
    }
    else if ((uVar4 == 0x40000) || (uVar4 == 0x44000)) {
      local_6 = 1;
    }
    if (((param_3 & 0x70000) != 0) && (local_1c = 0, (local_5 & 0x40) == 0)) {
      uVar4 = local_c & 0xc0000000;
      if (uVar4 == 0x40000000) {
        if (local_18 == 0) goto LAB_00bb802d;
        if (2 < local_18) {
          if (local_18 < 5) {
            lVar13 = __lseeki64_nolock(*in_EAX,0x200000000,unaff_EDI);
            if (lVar13 == 0) goto LAB_00bb822f;
            lVar13 = __lseeki64_nolock(*in_EAX,0,unaff_EDI);
            uVar4 = (uint)lVar13 & (uint)((ulonglong)lVar13 >> 0x20);
            goto LAB_00bb81c5;
          }
LAB_00bb8024:
          if (local_18 != 5) goto LAB_00bb802d;
        }
LAB_00bb822f:
        iVar3 = 0;
        if (local_6 == 1) {
          local_1c = 0xbfbbef;
          local_18 = 3;
        }
        else {
          if (local_6 != 2) goto LAB_00bb802d;
          local_1c = 0xfeff;
          local_18 = 2;
        }
        do {
          iVar10 = __write(*in_EAX,(void *)((int)&local_1c + iVar3),local_18 - iVar3);
          if (iVar10 == -1) {
            __close_nolock(*in_EAX);
            puVar5 = (undefined4 *)FUN_004ddbe9();
            return *puVar5;
          }
          iVar3 = iVar3 + iVar10;
        } while (iVar3 < (int)local_18);
      }
      else {
        if (uVar4 != 0x80000000) {
          if ((uVar4 == 0xc0000000) && (local_18 != 0)) {
            if (2 < local_18) {
              if (4 < local_18) goto LAB_00bb8024;
              lVar13 = __lseeki64_nolock(*in_EAX,0x200000000,unaff_EDI);
              if (lVar13 != 0) {
                lVar13 = __lseeki64_nolock(*in_EAX,0,unaff_EDI);
                if (lVar13 == -1) goto LAB_00bb7f0f;
                goto LAB_00bb814e;
              }
            }
            goto LAB_00bb822f;
          }
          goto LAB_00bb802d;
        }
LAB_00bb814e:
        iVar3 = FUN_004eea23(*in_EAX,&local_1c,3);
        if (iVar3 == -1) goto LAB_00bb7f0f;
        if (iVar3 == 2) {
LAB_00bb81d3:
          if ((local_1c & 0xffff) == 0xfffe) {
            __close_nolock(*in_EAX);
            puVar5 = (undefined4 *)FUN_004ddbe9();
            *puVar5 = 0x16;
            return 0x16;
          }
          if ((local_1c & 0xffff) == 0xfeff) {
            lVar9 = __lseek_nolock(*in_EAX,2,0);
            if (lVar9 == -1) goto LAB_00bb7f0f;
            local_6 = 2;
            goto LAB_00bb802d;
          }
        }
        else if (iVar3 == 3) {
          if (local_1c == 0xbfbbef) {
            local_6 = 1;
            goto LAB_00bb802d;
          }
          goto LAB_00bb81d3;
        }
        uVar4 = __lseek_nolock(*in_EAX,0,0);
LAB_00bb81c5:
        if (uVar4 == 0xffffffff) goto LAB_00bb7f0f;
      }
    }
  }
LAB_00bb802d:
  uVar4 = local_c;
  pbVar1 = (byte *)((&DAT_00d7e4a0)[(int)*in_EAX >> 5] + 0x24 + (*in_EAX & 0x1f) * 0x38);
  *pbVar1 = *pbVar1 ^ (*pbVar1 ^ local_6) & 0x7f;
  pbVar1 = (byte *)((&DAT_00d7e4a0)[(int)*in_EAX >> 5] + 0x24 + (*in_EAX & 0x1f) * 0x38);
  *pbVar1 = (char)(param_3 >> 0x10) << 7 | *pbVar1 & 0x7f;
  if ((local_7 == 0) && ((param_3 & 8) != 0)) {
    pbVar1 = (byte *)((&DAT_00d7e4a0)[(int)*in_EAX >> 5] + 4 + (*in_EAX & 0x1f) * 0x38);
    *pbVar1 = *pbVar1 | 0x20;
  }
  if (((local_c & 0xc0000000) == 0xc0000000) && ((param_3 & 1) != 0)) {
    CloseHandle(local_20);
    pvVar8 = CreateFileW(param_2,uVar4 & 0x7fffffff,local_14,&local_3c,3,local_10,(HANDLE)0x0);
    if (pvVar8 == (HANDLE)0xffffffff) {
      DVar6 = GetLastError();
      FUN_004ddc0f(DVar6);
      pbVar1 = (byte *)((&DAT_00d7e4a0)[(int)*in_EAX >> 5] + 4 + (*in_EAX & 0x1f) * 0x38);
      *pbVar1 = *pbVar1 & 0xfe;
      __free_osfhnd(*in_EAX);
LAB_00bb7e16:
      puVar5 = (undefined4 *)FUN_004ddbe9();
      return *puVar5;
    }
    *(HANDLE *)((*in_EAX & 0x1f) * 0x38 + (&DAT_00d7e4a0)[(int)*in_EAX >> 5]) = pvVar8;
  }
  return 0;
}



// --- FID_conflict:__sopen_helper @ 00bb82b5 (153 bytes) ---

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    __sopen_helper
    __wsopen_helper
   
   Library: Visual Studio 2005 Release */

errno_t __cdecl
FID_conflict___sopen_helper
          (char *_Filename,int _OFlag,int _ShFlag,int _PMode,int *_PFileHandle,int _BSecure)

{
  undefined4 *puVar1;
  errno_t eVar2;
  undefined4 local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00d35b90;
  uStack_c = 0xbb82c1;
  local_20[0] = 0;
  if (((_PFileHandle == (int *)0x0) || (*_PFileHandle = -1, _Filename == (char *)0x0)) ||
     ((_BSecure != 0 && ((_PMode & 0xfffffe7fU) != 0)))) {
    puVar1 = (undefined4 *)FUN_004ddbe9();
    eVar2 = 0x16;
    *puVar1 = 0x16;
    FUN_004dd270(0,0,0,0,0);
  }
  else {
    local_8 = (undefined *)0x0;
    eVar2 = FUN_00bb7b5b(local_20,_Filename,_OFlag,_ShFlag,_PMode);
    local_8 = (undefined *)0xfffffffe;
    FUN_00bb8353();
    if (eVar2 != 0) {
      *_PFileHandle = -1;
    }
  }
  return eVar2;
}



// --- FUN_00bb8353 @ 00bb8353 (46 bytes) ---

void FUN_00bb8353(void)

{
  byte *pbVar1;
  int unaff_EBP;
  int unaff_ESI;
  uint *unaff_EDI;
  
  if (*(int *)(unaff_EBP + -0x1c) != unaff_ESI) {
    if (*(int *)(unaff_EBP + -0x20) != unaff_ESI) {
      pbVar1 = (byte *)((&DAT_00d7e4a0)[(int)*unaff_EDI >> 5] + 4 + (*unaff_EDI & 0x1f) * 0x38);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    __unlock_fhandle(*unaff_EDI);
  }
  return;
}



// --- __wsopen_s @ 00bb8381 (30 bytes) ---

/* Library Function - Single Match
    __wsopen_s
   
   Library: Visual Studio 2005 Release */

errno_t __cdecl
__wsopen_s(int *_FileHandle,wchar_t *_Filename,int _OpenFlag,int _ShareFlag,int _PermissionFlag)

{
  errno_t eVar1;
  
  eVar1 = FID_conflict___sopen_helper
                    ((char *)_Filename,_OpenFlag,_ShareFlag,_PermissionFlag,_FileHandle,1);
  return eVar1;
}



// --- _wcsncmp @ 00bb839f (53 bytes) ---

/* Library Function - Single Match
    _wcsncmp
   
   Library: Visual Studio 2005 Release */

int __cdecl _wcsncmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  if (_MaxCount != 0) {
    for (; ((_MaxCount = _MaxCount - 1, _MaxCount != 0 && (*_Str1 != L'\0')) && (*_Str1 == *_Str2));
        _Str1 = _Str1 + 1) {
      _Str2 = _Str2 + 1;
    }
    return (uint)(ushort)*_Str1 - (uint)(ushort)*_Str2;
  }
  return 0;
}



// --- __Stoulx @ 00bb83d4 (406 bytes) ---

/* Library Function - Single Match
    __Stoulx
   
   Library: Visual Studio 2005 Release */

uint __Stoulx(byte *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint local_18;
  uint local_c;
  byte local_5;
  
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  bVar1 = *param_1;
  pbVar6 = param_1;
  while (iVar2 = _isspace((uint)bVar1), iVar2 != 0) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  local_5 = *pbVar6;
  if ((local_5 == 0x2d) || (local_5 == 0x2b)) {
    pbVar6 = pbVar6 + 1;
  }
  else {
    local_5 = 0x2b;
  }
  if ((((int)param_3 < 0) || (param_3 == 1)) || (0x24 < (int)param_3)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    *param_2 = param_1;
    return 0;
  }
  pbVar7 = pbVar6;
  if ((int)param_3 < 1) {
    if (*pbVar6 != 0x30) {
      param_3 = 10;
      goto LAB_00bb847d;
    }
    if ((pbVar6[1] != 0x78) && (pbVar6[1] != 0x58)) {
      param_3 = 8;
      goto LAB_00bb847d;
    }
    param_3 = 0x10;
  }
  else if (((param_3 != 0x10) || (*pbVar6 != 0x30)) || ((pbVar6[1] != 0x78 && (pbVar6[1] != 0x58))))
  goto LAB_00bb847d;
  pbVar6 = pbVar6 + 2;
  pbVar7 = pbVar6;
LAB_00bb847d:
  for (; *pbVar6 == 0x30; pbVar6 = pbVar6 + 1) {
  }
  local_c = 0;
  uVar9 = param_3;
  iVar2 = _tolower((int)(char)*pbVar6);
  pvVar3 = _memchr("0123456789abcdefghijklmnopqrstuvwxyz",iVar2,uVar9);
  pbVar8 = pbVar6;
  if (pvVar3 == (void *)0x0) {
    cVar5 = param_3._3_1_;
  }
  else {
    do {
      cVar5 = (char)pvVar3 + '\b';
      local_18 = local_c;
      local_c = local_c * param_3 + (int)cVar5;
      pbVar8 = pbVar8 + 1;
      uVar9 = param_3;
      iVar2 = _tolower((int)(char)*pbVar8);
      pvVar3 = _memchr("0123456789abcdefghijklmnopqrstuvwxyz",iVar2,uVar9);
    } while (pvVar3 != (void *)0x0);
  }
  if (pbVar7 == pbVar8) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  iVar2 = (int)(pbVar8 + -(int)(char)(&DAT_00ccd220)[param_3]) - (int)pbVar6;
  if ((-1 < iVar2) &&
     (((pbVar8 + -(int)(char)(&DAT_00ccd220)[param_3] != pbVar6 && -1 < iVar2 ||
       (local_c < local_c - (int)cVar5)) || ((local_c - (int)cVar5) / param_3 != local_18)))) {
    puVar4 = (undefined4 *)FUN_004ddbe9();
    *puVar4 = 0x22;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
    local_c = 0xffffffff;
    local_5 = 0x2b;
  }
  if (local_5 == 0x2d) {
    local_c = -local_c;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = pbVar8;
    return local_c;
  }
  return local_c;
}



// --- __Stolx @ 00bb856a (163 bytes) ---

/* Library Function - Single Match
    __Stolx
   
   Library: Visual Studio 2005 Release */

uint __Stolx(byte *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int *piVar7;
  
  pbVar2 = param_1;
  piVar7 = param_2;
  if (param_2 == (int *)0x0) {
    piVar7 = (int *)&param_1;
  }
  bVar1 = *param_1;
  pbVar6 = param_1;
  while (iVar3 = _isspace((uint)bVar1), iVar3 != 0) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  bVar1 = *pbVar6;
  if ((bVar1 == 0x2d) || (bVar1 == 0x2b)) {
    param_2 = (int *)CONCAT13(bVar1,param_2._0_3_);
    pbVar6 = pbVar6 + 1;
  }
  else {
    param_2 = (int *)CONCAT13(0x2b,param_2._0_3_);
  }
  uVar4 = __Stoulx(pbVar6,piVar7,param_3,param_4);
  if (pbVar6 == (byte *)*piVar7) {
    *piVar7 = (int)pbVar2;
  }
  if (((pbVar2 != (byte *)*piVar7) || (uVar4 == 0)) &&
     ((param_2._3_1_ != '+' || (uVar4 < 0x80000000)))) {
    if (param_2._3_1_ != '-') {
      return uVar4;
    }
    if (uVar4 < 0x80000001) {
      return -uVar4;
    }
  }
  puVar5 = (undefined4 *)FUN_004ddbe9();
  *puVar5 = 0x22;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 1;
  }
  return (param_2._3_1_ == '-') + 0x7fffffff;
}




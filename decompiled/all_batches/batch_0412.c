// === GrandFantasia.exe FULL DECOMPILE batch_0412.c (funcs 16441..16480 / 52225) ===

// --- FUN_008346d0 @ 008346d0 (110 bytes) ---

void __thiscall FUN_008346d0(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x2d) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(short *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x2d) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(short *)(local_8 + 3))) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00834740 @ 00834740 (635 bytes) ---

void FUN_00834740(undefined4 param_1,undefined4 param_2,int *param_3)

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
  if (*(char *)((int)param_3 + 0x19) != '\0') {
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
  FUN_00629860();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x19) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x19) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x19) == '\0') {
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
      iVar6 = param_3[6];
      *(char *)(param_3 + 6) = (char)piVar2[6];
      *(char *)(piVar2 + 6) = (char)iVar6;
      goto LAB_008348aa;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x19) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x19) == '\0') {
      piVar3 = (int *)FUN_00807490(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x19) == '\0') {
      uVar4 = FUN_00826990(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_008348aa:
  if ((char)local_18[6] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[6] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[6] == '\0') {
            *(undefined1 *)(piVar5 + 6) = 1;
            *(undefined1 *)(piVar2 + 6) = 0;
            FUN_0081c440(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x19) == '\0') {
            if ((*(char *)(*piVar5 + 0x18) != '\x01') || (*(char *)(piVar5[2] + 0x18) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x18) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x18) = 1;
                *(undefined1 *)(piVar5 + 6) = 0;
                FUN_0081c4a0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 6) = (char)piVar2[6];
              *(undefined1 *)(piVar2 + 6) = 1;
              *(undefined1 *)(piVar5[2] + 0x18) = 1;
              FUN_0081c440(piVar2);
              break;
            }
LAB_00834968:
            *(undefined1 *)(piVar5 + 6) = 0;
          }
        }
        else {
          if ((char)piVar5[6] == '\0') {
            *(undefined1 *)(piVar5 + 6) = 1;
            *(undefined1 *)(piVar2 + 6) = 0;
            FUN_0081c4a0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x19) == '\0') {
            if ((*(char *)(piVar5[2] + 0x18) == '\x01') && (*(char *)(*piVar5 + 0x18) == '\x01'))
            goto LAB_00834968;
            if (*(char *)(*piVar5 + 0x18) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x18) = 1;
              *(undefined1 *)(piVar5 + 6) = 0;
              FUN_0081c440(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 6) = (char)piVar2[6];
            *(undefined1 *)(piVar2 + 6) = 1;
            *(undefined1 *)(*piVar5 + 0x18) = 1;
            FUN_0081c4a0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 6) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_008349f0 @ 008349f0 (198 bytes) ---

void __thiscall
FUN_008349f0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_008454e0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_00629860();
    FUN_00834740(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_00834ac0 @ 00834ac0 (22 bytes) ---

undefined4 __thiscall FUN_00834ac0(undefined4 param_1,undefined4 param_2)

{
  FUN_008467d0(param_2);
  return param_1;
}



// --- FUN_00834ae0 @ 00834ae0 (38 bytes) ---

void __fastcall FUN_00834ae0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_008349f0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00834b20 @ 00834b20 (30 bytes) ---

undefined4 __thiscall FUN_00834b20(undefined4 param_1,byte param_2)

{
  FUN_00833d80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00834b50 @ 00834b50 (39 bytes) ---

undefined4 * __thiscall FUN_00834b50(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CNPCTalkConfirmWnd::vftable;
  DAT_00d772b0 = param_1;
  return param_1;
}



// --- FUN_00834bb0 @ 00834bb0 (65 bytes) ---

void __thiscall FUN_00834bb0(int *param_1,int param_2,undefined4 param_3)

{
  if (param_1[0x34] == 0) {
    (**(code **)(*param_1 + 0xa4))();
    return;
  }
  if (param_2 == 0) {
    FUN_006351f0(param_3);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00834c00 @ 00834c00 (339 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00834c88) */
/* WARNING: Removing unreachable block (ram,0x00834c31) */
/* WARNING: Removing unreachable block (ram,0x00834cf8) */

void __fastcall FUN_00834c00(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0xf4);
  if (*(undefined4 **)(param_1 + 0xf8) < puVar4) {
    FUN_004dd294();
  }
  while( true ) {
    puVar1 = *(undefined4 **)(param_1 + 0xf8);
    if (puVar1 < *(undefined4 **)(param_1 + 0xf4)) {
      FUN_004dd294();
    }
    if (puVar4 == puVar1) break;
    if (*(undefined4 **)(param_1 + 0xf8) <= puVar4) {
      FUN_004dd294();
    }
    (**(code **)(*(int *)*puVar4 + 0x38))(0);
    if (*(undefined4 **)(param_1 + 0xf8) <= puVar4) {
      FUN_004dd294();
    }
    puVar4 = puVar4 + 1;
  }
  uVar3 = *(uint *)(param_1 + 0x104);
  if (*(uint *)(param_1 + 0x108) < uVar3) {
    FUN_004dd294();
  }
  while( true ) {
    uVar2 = *(uint *)(param_1 + 0x108);
    if (uVar2 < *(uint *)(param_1 + 0x104)) {
      FUN_004dd294();
    }
    if (uVar3 == uVar2) break;
    if (*(uint *)(param_1 + 0x108) <= uVar3) {
      FUN_004dd294();
    }
    if (*(int *)(uVar3 + 0x10) != 0) {
      (**(code **)(**(int **)(uVar3 + 0x10) + 0x38))(0);
    }
    if (*(int *)(uVar3 + 0x14) != 0) {
      (**(code **)(**(int **)(uVar3 + 0x14) + 0x38))(0);
    }
    if (*(uint *)(param_1 + 0x108) <= uVar3) {
      FUN_004dd294();
    }
    uVar3 = uVar3 + 0x1c;
  }
  puVar4 = *(undefined4 **)(param_1 + 0xd4);
  if (*(undefined4 **)(param_1 + 0xd8) < puVar4) {
    FUN_004dd294();
  }
  while( true ) {
    puVar1 = *(undefined4 **)(param_1 + 0xd8);
    if (puVar1 < *(undefined4 **)(param_1 + 0xd4)) {
      FUN_004dd294();
    }
    if (puVar4 == puVar1) break;
    if (*(undefined4 **)(param_1 + 0xd8) <= puVar4) {
      FUN_004dd294();
    }
    (**(code **)(*(int *)*puVar4 + 0x38))(0);
    if (*(undefined4 **)(param_1 + 0xd8) <= puVar4) {
      FUN_004dd294();
    }
    puVar4 = puVar4 + 1;
  }
  if (*(int *)(param_1 + 0xb8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  }
  return;
}



// --- FUN_00834d60 @ 00834d60 (427 bytes) ---

int __thiscall FUN_00834d60(int param_1,int param_2,uint param_3,undefined2 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0cb69;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  local_8 = 0;
  if ((*(int *)(param_1 + 0x124) == 0) ||
     ((uint)(*(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  iVar2 = *(int *)(param_1 + 0x124);
  iVar6 = param_3 * 4;
  if (*(int *)(iVar6 + iVar2) < 0) {
    if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x128) - iVar2 >> 2) <= param_3)) {
      FUN_004dd294();
    }
    if (-10 < *(int *)(iVar6 + *(int *)(param_1 + 0x124))) {
      uVar3 = FUN_004fb4e0(param_3);
      FUN_004095b0(uVar3,0,0xffffffff);
      if ((*(int *)(param_1 + 0x124) == 0) ||
         ((uint)(*(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 2) <= param_3)) {
        FUN_004dd294();
      }
      if ((*(int *)(iVar6 + *(int *)(param_1 + 0x124)) != -3) &&
         (piVar4 = (int *)FUN_0060f2f0(param_3), *piVar4 != -4)) {
        ExceptionList = local_10;
        return param_2;
      }
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        pcVar7 = (char *)(param_2 + 4);
      }
      else {
        pcVar7 = *(char **)(param_2 + 4);
      }
      uVar5 = _atol(pcVar7);
      *param_4 = (short)uVar5;
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x50))(uVar5 & 0xffff);
      if (iVar6 == 0) {
        FUN_005000d0(&DAT_00ca1ae4);
        ExceptionList = local_10;
        return param_2;
      }
      FUN_004095b0(iVar6 + 4,0,0xffffffff);
      ExceptionList = local_10;
      return param_2;
    }
  }
  piVar4 = DAT_00d7c4e4;
  if ((*(int *)(param_1 + 0x124) == 0) ||
     ((uint)(*(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  pcVar7 = (char *)(**(code **)(*piVar4 + 0x44))(*(undefined4 *)(*(int *)(param_1 + 0x124) + iVar6))
  ;
  if (*pcVar7 == '\0') {
    pcVar7 = "NULL????";
  }
  pcVar8 = pcVar7;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar8 - (int)(pcVar7 + 1));
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_00834f10 @ 00834f10 (107 bytes) ---

uint __thiscall FUN_00834f10(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x50))(param_2);
  uVar2 = FUN_006ae890(iVar1 + 0xac);
  uVar3 = 0;
  do {
    if (local_10 == 0) {
LAB_00834f81:
      return uVar2 & 0xffffff00;
    }
    uVar2 = local_c - local_10 >> 2;
    if (uVar2 <= uVar3) {
      if (local_10 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_10);
      }
      goto LAB_00834f81;
    }
    if (*(int *)(param_1 + 0x160) == *(int *)(local_10 + uVar3 * 4)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_10);
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_00834f90 @ 00834f90 (403 bytes) ---

void __fastcall FUN_00834f90(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0cbeb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CNPCTalkWnd::vftable;
  local_8 = 8;
  FUN_009bfbd0("NPCTALK");
  if (param_1[0x51] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x51]);
  }
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  if (param_1[0x4d] != 0) {
    FUN_004fd590(param_1[0x4d],param_1[0x4e],param_1 + 0x4c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4d]);
  }
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  if (param_1[0x49] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x49]);
  }
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  if (param_1[0x41] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x41]);
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  if (param_1[0x3d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3d]);
  }
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  if (param_1[0x39] != 0) {
    FUN_004fd590(param_1[0x39],param_1[0x3a],param_1 + 0x38,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  if (param_1[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  if (param_1[0x31] != 0) {
    FUN_004fd590(param_1[0x31],param_1[0x32],param_1 + 0x30,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00835140 @ 00835140 (1032 bytes) ---

void __fastcall FUN_00835140(int param_1)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 ****ppppuVar7;
  short sVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined1 local_8c [4];
  undefined4 local_88;
  uint local_74;
  undefined4 local_70;
  undefined2 local_6c;
  undefined4 local_68;
  bool local_64;
  int *local_60;
  undefined1 local_58;
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  uint *local_34;
  uint *local_30;
  undefined4 local_2c;
  uint *local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0cc10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined2 *)(param_1 + 0x11a) = 0;
  local_18 = 0;
  local_14 = param_1;
  do {
    iVar4 = local_14;
    local_8 = 0xffffffff;
    if ((*(int *)(local_14 + 0x124) == 0) ||
       ((uint)(*(int *)(local_14 + 0x128) - *(int *)(local_14 + 0x124) >> 2) <= local_18)) {
      sVar3 = *(short *)(local_14 + 0x118) + *(short *)(local_14 + 0x11a);
      *(short *)(local_14 + 0x112) = sVar3;
      if (sVar3 < *(short *)(local_14 + 0x114)) {
        *(short *)(local_14 + 0x114) = sVar3;
      }
      ExceptionList = local_10;
      return;
    }
    local_1c = 0;
    FUN_00834d60(local_8c,local_18,&local_1c);
    local_34 = (uint *)0x0;
    local_30 = (uint *)0x0;
    local_2c = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0xf4);
    local_8 = 1;
    if ((puVar6 == (undefined4 *)0x0) ||
       ((int)*(undefined4 **)(iVar4 + 0xf8) - (int)puVar6 >> 2 == 0)) {
      FUN_006f2580();
      return;
    }
    if (*(undefined4 **)(iVar4 + 0xf8) < puVar6) {
      FUN_004dd294();
    }
    if ((*(undefined4 **)(iVar4 + 0xf8) < puVar6) || (puVar6 < *(undefined4 **)(iVar4 + 0xf4))) {
      FUN_004dd294();
    }
    if (*(undefined4 **)(iVar4 + 0xf8) <= puVar6) {
      FUN_004dd294();
    }
    FUN_006d49b0(local_8c,local_38,0xb4,*puVar6);
    puVar10 = local_34;
    if (local_30 < local_34) {
      FUN_004dd294();
    }
    while( true ) {
      puVar1 = local_30;
      local_24 = puVar10;
      if (local_30 < local_34) {
        FUN_004dd294();
      }
      if (puVar10 == puVar1) break;
      if (local_30 <= puVar10) {
        FUN_004dd294();
      }
      sVar3 = 0;
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      FUN_004095b0(puVar10,0,0xffffffff);
      uVar5 = local_1c;
      local_8 = CONCAT31(local_8._1_3_,2);
      if (*(short *)(local_14 + 0x11a) < 0x1e) {
        sVar2 = (short)local_1c;
        if (((ushort)(sVar2 - 0x663U) < 3) &&
           (iVar4 = FUN_00604180(0), local_20 = iVar4, iVar4 != 0)) {
          uVar5 = uVar5 & 0xffff;
          sVar8 = 0;
          if (uVar5 == 0x663) {
            sVar8 = 1;
          }
          else if (uVar5 == 0x664) {
            sVar8 = 2;
          }
          else if (uVar5 == 0x665) {
            sVar8 = sVar2 + -0x662;
          }
          do {
            if (3 < (uint)(int)sVar3) {
              FUN_004fe8f0(0,"_index < X_SKILL_AMOUNT","error.log",
                           "d:\\workspace\\dj_ud\\elfonline\\elfclient\\ui_game\\../Game/Elf.h",499)
              ;
              iVar4 = local_20;
            }
            if (*(int *)(sVar3 * 0x10 + 0x2ac + iVar4) == (int)sVar8) goto LAB_0083535c;
            sVar3 = sVar3 + 1;
          } while (sVar3 < 4);
          puVar10 = local_24;
        }
        else {
LAB_0083535c:
          iVar4 = local_14;
          puVar6 = (undefined4 *)FUN_008384f0((int)*(short *)(local_14 + 0x11a));
          ppppuVar7 = (undefined4 ****)local_50[0];
          bVar12 = local_3c < 0x10;
          puVar11 = &local_70;
          for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
          if (bVar12) {
            ppppuVar7 = local_50;
          }
          (**(code **)(*local_60 + 0x48))(ppppuVar7,DAT_00d44290,1);
          iVar9 = local_14;
          uVar5 = local_18;
          local_70._2_2_ = *(short *)(local_14 + 0x11a) + 600;
          local_70._0_2_ = (short)local_18;
          if ((*(int *)(local_14 + 0x124) == 0) ||
             ((uint)(*(int *)(local_14 + 0x128) - *(int *)(local_14 + 0x124) >> 2) <= local_18)) {
            FUN_004dd294();
          }
          puVar10 = local_34;
          local_68 = *(undefined4 *)(*(int *)(iVar9 + 0x124) + uVar5 * 4);
          local_6c = (undefined2)local_1c;
          local_58 = 0;
          if (local_30 < local_34) {
            FUN_004dd294();
          }
          sVar3 = *(short *)(iVar9 + 0x11a);
          *(short *)(iVar9 + 0x11a) = sVar3 + 1;
          local_64 = local_24 == puVar10;
          if ((*(int *)(iVar4 + 0x104) == 0) ||
             ((uint)((*(int *)(iVar4 + 0x108) - *(int *)(iVar4 + 0x104)) / 0x1c) <= (uint)(int)sVar3
             )) {
            FUN_004dd294();
          }
          puVar6 = &local_70;
          puVar11 = (undefined4 *)(*(int *)(iVar4 + 0x104) + sVar3 * 0x1c);
          for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar11 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar11 = puVar11 + 1;
          }
          puVar10 = local_24;
        }
        local_8 = CONCAT31(local_8._1_3_,1);
        local_24 = puVar10;
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
      }
      else {
        local_8 = CONCAT31(local_8._1_3_,1);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      if (local_30 <= puVar10) {
        FUN_004dd294();
      }
      puVar10 = puVar10 + 7;
    }
    if (local_34 != (uint *)0x0) {
      if (local_34 != local_30) {
        puVar10 = local_34 + 6;
        do {
          if (0xf < *puVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(puVar10[-5]);
          }
          *puVar10 = 0xf;
          puVar10[-1] = 0;
          *(undefined1 *)(puVar10 + -5) = 0;
          puVar1 = puVar10 + 1;
          puVar10 = puVar10 + 7;
        } while (puVar1 != local_30);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    local_34 = (uint *)0x0;
    local_30 = (uint *)0x0;
    local_2c = 0;
    local_8 = 0xffffffff;
    if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_88);
    }
    local_18 = local_18 + 1;
  } while( true );
}



// --- FUN_00835560 @ 00835560 (837 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008355bb) */

void __thiscall FUN_00835560(int param_1,uint *param_2,uint param_3)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_34 [16];
  undefined1 local_24 [8];
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar8 = param_3;
  psVar1 = (short *)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0cc2a;
  local_10 = ExceptionList;
  local_14 = param_1;
  if ((char)*(short *)((int)param_2 + 0xc) == '\0') {
    psVar3 = *(short **)(param_1 + 0x104);
    ExceptionList = &local_10;
    if (*(short **)(param_1 + 0x108) < psVar3) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    while( true ) {
      param_2 = *(uint **)(param_1 + 0x108);
      if (param_2 < *(short **)(param_1 + 0x104)) {
        FUN_004dd294();
      }
      if ((uint *)psVar3 == param_2) break;
      if (*(short **)(param_1 + 0x108) <= psVar3) {
        FUN_004dd294();
      }
      if ((char)psVar3[6] != '\0') {
        if (*(short **)(param_1 + 0x108) <= psVar3) {
          FUN_004dd294();
        }
        if (*psVar1 == *psVar3) {
          if (*(short **)(param_1 + 0x108) <= psVar3) {
            FUN_004dd294();
          }
          *(char *)(psVar1 + 0xc) = (char)psVar3[0xc];
          ExceptionList = local_10;
          return;
        }
      }
      if (*(short **)(param_1 + 0x108) <= psVar3) {
        FUN_004dd294();
      }
      psVar3 = psVar3 + 0xe;
    }
  }
  else {
    local_18 = *(uint *)(param_3 + 4);
    piVar6 = (int *)((int)param_2 + 8);
    ExceptionList = &local_10;
    param_2 = (uint *)FUN_006fb9a0(local_24,piVar6);
    if ((*param_2 == 0) || (*param_2 != uVar8)) {
      FUN_004dd294();
    }
    if (param_2[1] == local_18) {
      iVar5 = *piVar6;
      if (((iVar5 < 0) || ((9999 < iVar5 && (iVar5 < 55000)))) ||
         ((58999 < iVar5 && (iVar5 < 0x10000)))) {
        sVar2 = 0x11;
        if (iVar5 == -3) {
          uVar8 = (uint)(ushort)psVar1[2];
          FUN_00604210(uVar8);
          sVar2 = FUN_00688f10(uVar8);
          if (sVar2 == 2) {
            iVar5 = FUN_00604210();
            iVar5 = *(int *)(iVar5 + 0x1c);
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x50))(psVar1[2]);
            iVar7 = 0;
            if (iVar4 != 0) {
              iVar7 = (int)*(short *)(iVar4 + 0x44);
            }
            uVar8 = iVar5 - iVar7;
            sVar2 = 0x16;
            if (9 < (int)uVar8) {
              sVar2 = 0x14;
            }
            if (uVar8 - 5 < 5) {
              sVar2 = 0x15;
            }
            if (uVar8 < 5) {
              sVar2 = 0x16;
            }
          }
          else if (sVar2 == 3) {
            sVar2 = 0x13;
          }
          else if (sVar2 == 4) {
            sVar2 = 0x12;
          }
          else {
            sVar2 = 0x11;
          }
        }
        else if (iVar5 == -4) {
          sVar2 = 0x1b;
        }
      }
      else {
        sVar2 = 0;
      }
    }
    else {
      psVar3 = (short *)FUN_00838570(piVar6);
      sVar2 = *psVar3;
      if (((sVar2 == 0x10) || (sVar2 == 0x17)) || (sVar2 == 0x19)) {
        *(undefined1 *)(psVar1 + 0xc) = 1;
      }
    }
    iVar5 = FUN_008384f0((int)sVar2);
    FUN_009ecf20(0x10);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    param_2 = (uint *)FUN_00455150(iVar5);
    local_8 = 0;
    iVar5 = FUN_009bbd10(&param_2,0);
    local_8 = 0xffffffff;
    local_14 = (int)param_2;
    if (param_2 != (uint *)0x0) {
      param_3 = (uint)*(ushort *)((int)param_2 + -2);
      piVar6 = (int *)((int)param_2 + -8);
      LOCK();
      iVar4 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        FUN_00401000();
        FUN_00455030(local_14,param_3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_0047b620(0);
    *(ushort *)(iVar5 + 0x1c) = *(ushort *)(iVar5 + 0x1c) & 0xfff5 | 4;
    FUN_00506500(1);
    FUN_009ecf70(DAT_00d4499c);
    iVar4 = *(int *)(*(int *)(psVar1 + 10) + 8);
    param_3 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
    local_1c = *(int *)(iVar4 + 0x14) - *(int *)(iVar4 + 0xc);
    FUN_009d7950(0,0,(float)local_1c,(float)(int)param_3);
    local_8 = 1;
    FUN_009c4920(iVar5);
    (**(code **)(**(int **)(psVar1 + 10) + 0x34))(local_34);
    *(int *)(*(int *)(psVar1 + 10) + 0x1c) = (int)sVar2;
    (**(code **)(**(int **)(psVar1 + 10) + 0x38))(1);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008358b0 @ 008358b0 (870 bytes) ---

byte __thiscall FUN_008358b0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  bool bVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  undefined2 local_3c;
  undefined2 local_3a;
  int *local_2c;
  int *local_28;
  undefined1 local_20 [8];
  uint local_18;
  int *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  cVar3 = FUN_009c0090(param_2);
  if (cVar3 != '\0') {
    param_2._3_1_ = FUN_006e3de0(param_1 + 0x2a,3,"..\\NPCTalk.cpp");
    param_2._3_1_ = param_2._3_1_ & 1;
    bVar4 = FUN_006d6e20(param_1 + 0x2e,5,"..\\NPCTalk.cpp");
    bVar5 = FUN_006e3de0(param_1 + 0x2b,4,"..\\NPCTalk.cpp");
    bVar6 = FUN_006d36d0(param_1[1],4,0x128,"..\\NPCTalk.cpp");
    bVar7 = FUN_0070b400(param_1 + 0x2f,0x66,"..\\NPCTalk.cpp");
    param_2._3_1_ = param_2._3_1_ & bVar4 & bVar5 & bVar6 & bVar7;
    if (param_2._3_1_ != 0) {
      FUN_009d3f30((int)*(short *)((int)param_1 + 0x112));
      FUN_009d3f70(0);
      FUN_009d4070((int)(short)param_1[0x45]);
      FUN_009d3fb0((int)(short)param_1[0x44]);
      FUN_009d42e0();
    }
    piVar11 = (int *)0x0;
    local_14 = (int *)0x0;
    local_8 = (int *)0x0;
    local_c = 0x96;
    local_10 = 0x19;
    do {
      if (param_1[1] == 0) {
        bVar12 = false;
      }
      else {
        uVar17 = 0;
        pTVar16 = &CPicture::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar8 = FUN_009c0700(local_c);
        piVar9 = (int *)___RTDynamicCast(uVar8,uVar14,pTVar15,pTVar16,uVar17);
        local_8 = piVar9;
        if (piVar9 == (int *)0x0) {
          FUN_009bfc70("..\\NPCTalk.cpp",local_c);
        }
        bVar12 = piVar9 != (int *)0x0;
      }
      param_2._3_1_ = param_2._3_1_ & bVar12;
      if (param_2._3_1_ != 0) {
        (**(code **)(*local_8 + 0x38))(0);
        FUN_0084c690(&local_8);
      }
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    local_10 = 500;
    local_c = 0x1e;
    do {
      iVar10 = local_10;
      if (param_1[1] == 0) {
        bVar12 = false;
      }
      else {
        uVar17 = 0;
        pTVar16 = &CText::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar8 = FUN_009c0700(local_10);
        piVar11 = (int *)___RTDynamicCast(uVar8,uVar14,pTVar15,pTVar16,uVar17);
        local_14 = piVar11;
        if (piVar11 == (int *)0x0) {
          FUN_009bfc70("..\\NPCTalk.cpp",iVar10);
        }
        bVar12 = piVar11 != (int *)0x0;
      }
      param_2._3_1_ = param_2._3_1_ & bVar12;
      if (param_2._3_1_ != 0) {
        (**(code **)(*piVar11 + 0x38))(0);
        uVar1 = param_1[0x3d];
        if ((uVar1 == 0) ||
           ((uint)((int)(param_1[0x3f] - uVar1) >> 2) <= (uint)((int)(param_1[0x3e] - uVar1) >> 2)))
        {
          local_18 = param_1[0x3e];
          if (local_18 < uVar1) {
            FUN_004dd294();
          }
          FUN_00a0b610(local_20,param_1 + 0x3c,local_18,&local_14);
        }
        else {
          puVar2 = (undefined4 *)param_1[0x3e];
          *puVar2 = piVar11;
          param_1[0x3e] = (int)(puVar2 + 1);
        }
      }
      local_10 = local_10 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
    local_c = 700;
    local_14 = (int *)0x1e;
    do {
      if (param_1[1] == 0) {
        bVar12 = false;
      }
      else {
        uVar17 = 0;
        pTVar16 = &CText::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        iVar10 = local_c + -100;
        uVar8 = FUN_009c0700(iVar10);
        piVar11 = (int *)___RTDynamicCast(uVar8,uVar14,pTVar15,pTVar16,uVar17);
        if (piVar11 == (int *)0x0) {
          FUN_009bfc70("..\\NPCTalk.cpp",iVar10);
        }
        bVar12 = piVar11 != (int *)0x0;
      }
      if ((param_2._3_1_ & bVar12) != 0) {
        (**(code **)(*piVar11 + 0x38))(0);
      }
      if (param_1[1] == 0) {
        bVar13 = false;
      }
      else {
        uVar17 = 0;
        pTVar16 = &CPicture::RTTI_Type_Descriptor;
        pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar8 = FUN_009c0700(local_c);
        piVar9 = (int *)___RTDynamicCast(uVar8,uVar14,pTVar15,pTVar16,uVar17);
        local_8 = piVar9;
        if (piVar9 == (int *)0x0) {
          FUN_009bfc70("..\\NPCTalk.cpp",local_c);
        }
        bVar13 = piVar9 != (int *)0x0;
      }
      piVar9 = local_8;
      param_2._3_1_ = param_2._3_1_ & bVar12 & bVar13;
      if (param_2._3_1_ != 0) {
        (**(code **)(*local_8 + 0x38))(0);
      }
      local_3c = 0xffff;
      local_3a = 0xffff;
      local_28 = piVar9;
      local_2c = piVar11;
      FUN_009173a0(&local_3c);
      local_c = local_c + 1;
      local_14 = (int *)((int)local_14 + -1);
    } while (local_14 != (int *)0x0);
    if (param_2._3_1_ != 0) {
      (**(code **)(*param_1 + 0x5c))(0);
      FUN_009bfcb0();
      FUN_009bfa80("NPCTALK",0);
    }
    return param_2._3_1_;
  }
  return 0;
}



// --- FUN_00835c20 @ 00835c20 (3044 bytes) ---

void __fastcall FUN_00835c20(int param_1)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  long lVar8;
  short *psVar9;
  int *piVar10;
  char *pcVar11;
  undefined4 ****ppppuVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  undefined4 *puVar18;
  undefined1 local_b4 [4];
  uint local_b0;
  int local_ac;
  undefined4 local_a8;
  short local_a4 [2];
  undefined4 ***local_a0 [3];
  int *local_94;
  int *local_90;
  uint local_8c;
  undefined1 local_88 [4];
  uint local_84;
  undefined1 local_7c [4];
  int local_78;
  int local_74;
  uint local_70;
  undefined1 local_6c [4];
  undefined4 ***local_68 [2];
  undefined1 local_60 [4];
  int local_5c;
  int local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  undefined4 local_1c;
  long local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0cc7d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_3c = param_1;
  FUN_00834c00();
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x48))(*(undefined4 *)(param_1 + 0x154));
  local_48 = uVar3;
  local_30 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_30 + 0x15) = 1;
  local_30[1] = local_30;
  *local_30 = local_30;
  local_30[2] = local_30;
  local_2c = 0;
  local_8._1_3_ = 0;
  if (uVar3 != 0) {
    local_44 = 0;
    do {
      local_8c = 0xf;
      local_90 = (int *)0x0;
      local_a0[0] = (undefined4 ***)((uint)local_a0[0] & 0xffffff00);
      local_78 = 0;
      local_74 = 0;
      local_70 = 0;
      local_8 = CONCAT31(local_8._1_3_,2);
      uVar4 = FUN_008384f0(local_44);
      FUN_004095b0(uVar4,0,0xffffffff);
      ppppuVar12 = (undefined4 ****)local_a0[0];
      if (local_8c < 0x10) {
        ppppuVar12 = local_a0;
      }
      FUN_004ff6b0(ppppuVar12,0x23,local_7c);
      if (local_78 != 0) {
        iVar7 = local_74 - local_78 >> 0x1f;
        if ((local_74 - local_78) / 0x1c + iVar7 == iVar7) {
          FUN_004fd590(local_78,local_74,local_7c,local_3c);
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_78);
        }
        uVar3 = 0;
        local_18 = 0;
        while (local_4c = uVar3, local_78 != 0) {
          uVar16 = (local_74 - local_78) / 0x1c;
          if (uVar16 <= uVar3) {
            FUN_004fd590(local_78,local_74,local_7c,local_3c);
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_78);
          }
          local_5c = 0;
          local_58 = 0;
          local_54 = 0;
          local_8 = CONCAT31(local_8._1_3_,3);
          if (uVar16 <= uVar3) {
            FUN_004dd294();
          }
          iVar7 = local_78 + uVar3 * 0x1c;
          if (*(uint *)(local_78 + 0x18 + uVar3 * 0x1c) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
          FUN_004ff6b0(iVar7,0x3a,local_60);
          if (local_5c != 0) {
            iVar7 = local_58 - local_5c >> 0x1f;
            if ((local_58 - local_5c) / 0x1c + iVar7 == iVar7) {
              FUN_004fd590(local_5c,local_58,local_60,local_3c);
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_5c);
            }
            uVar16 = 0;
            while (param_1 = local_3c, uVar3 = local_4c, local_38 = uVar16, local_5c != 0) {
              uVar3 = (local_58 - local_5c) / 0x1c;
              if (uVar3 <= uVar16) {
                FUN_004fd590(local_5c,local_58,local_60,local_3c);
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_5c);
              }
              local_24 = 0;
              local_20 = 0;
              local_1c = 0;
              local_8 = CONCAT31(local_8._1_3_,4);
              if (uVar3 <= uVar16) {
                FUN_004dd294();
              }
              iVar7 = local_5c + uVar16 * 0x1c;
              if (*(uint *)(local_5c + 0x18 + uVar16 * 0x1c) < 0x10) {
                iVar7 = iVar7 + 4;
              }
              else {
                iVar7 = *(int *)(iVar7 + 4);
              }
              FUN_004ff6b0(iVar7,0x20,local_28);
              if (local_24 == 0) {
                local_24 = 0;
                local_20 = 0;
                local_1c = 0;
                uVar16 = uVar16 + 1;
              }
              else {
                iVar7 = local_20 - local_24 >> 0x1f;
                iVar14 = (local_20 - local_24) / 0x1c + iVar7;
                if (iVar14 == iVar7) {
                  FUN_004fd590(local_24,local_20,local_28,local_3c);
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_24);
                }
                if (iVar14 == iVar7) {
                  FUN_004dd294();
                }
                iVar14 = local_20;
                iVar7 = local_24;
                uVar3 = *(uint *)(local_24 + 0x14);
                uVar16 = uVar3;
                if (0xc < uVar3) {
                  uVar16 = 0xd;
                }
                if (*(uint *)(local_24 + 0x18) < 0x10) {
                  iVar5 = local_24 + 4;
                }
                else {
                  iVar5 = *(int *)(local_24 + 4);
                }
                iVar5 = FUN_004fe2e0(iVar5,"FamilyElfKing",uVar16);
                if (((iVar5 == 0) && (0xc < uVar3)) && (uVar3 == 0xd)) {
                  puVar6 = (undefined2 *)FUN_00838570(&local_18);
                  *puVar6 = 0x19;
                  iVar7 = local_24;
                  iVar14 = local_20;
                }
                if (iVar7 != 0) {
                  iVar5 = iVar14 - iVar7 >> 0x1f;
                  iVar15 = (iVar14 - iVar7) / 0x1c + iVar5;
                  if ((uint)(iVar15 - iVar5) < 3) {
LAB_00836351:
                    FUN_004fd590(iVar7,iVar14,local_28,local_3c);
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(local_24);
                  }
                  if (iVar15 == iVar5) {
                    FUN_004dd294();
                    iVar7 = local_24;
                    iVar14 = local_20;
                  }
                  if (*(int *)(iVar7 + 0x14) == 0) goto LAB_00836351;
                  iVar5 = iVar14 - iVar7 >> 0x1f;
                  if ((iVar14 - iVar7) / 0x1c + iVar5 == iVar5) {
                    FUN_004dd294();
                    iVar7 = local_24;
                  }
                  iVar7 = FUN_00535f10(0,*(undefined4 *)(iVar7 + 0x14),"Service",7);
                  if (iVar7 == 0) {
                    if ((local_24 == 0) || ((uint)((local_20 - local_24) / 0x1c) < 2)) {
                      FUN_004dd294();
                    }
                    if (*(uint *)(local_24 + 0x34) < 0x10) {
                      pcVar17 = (char *)(local_24 + 0x20);
                    }
                    else {
                      pcVar17 = *(char **)(local_24 + 0x20);
                    }
                    local_14 = _atol(pcVar17);
                    if ((local_24 == 0) || ((uint)((local_20 - local_24) / 0x1c) < 3)) {
                      FUN_004dd294();
                    }
                    if (*(uint *)(local_24 + 0x50) < 0x10) {
                      pcVar17 = (char *)(local_24 + 0x3c);
                    }
                    else {
                      pcVar17 = *(char **)(local_24 + 0x3c);
                    }
                    lVar8 = _atol(pcVar17);
                    sVar1 = (short)lVar8;
                    if ((ushort)(sVar1 - 1U) < 0xf) {
                      psVar9 = (short *)FUN_00838570(&local_14);
                      *psVar9 = sVar1;
                    }
                    if (sVar1 == 0x14) {
                      puVar6 = (undefined2 *)FUN_00838570(&local_14);
                      *puVar6 = 0x1a;
                    }
                    else if (sVar1 == 0x3d) {
                      puVar6 = (undefined2 *)FUN_00838570(&local_14);
                      *puVar6 = 0xc;
                    }
                    else if (sVar1 == 0x17) {
                      puVar6 = (undefined2 *)FUN_00838570(&local_14);
                      *puVar6 = 0xd;
                    }
                    else if (sVar1 == 0x3f) {
                      puVar6 = (undefined2 *)FUN_00838570(&local_14);
                      *puVar6 = 6;
                    }
                    else if (sVar1 == 0x40) {
                      puVar6 = (undefined2 *)FUN_00838570(&local_14);
                      *puVar6 = 0;
                    }
                    else {
                      if ((sVar1 == 0x42) || (sVar1 == 0x43)) {
                        puVar6 = (undefined2 *)FUN_00838570(&local_14);
                        *puVar6 = 1;
                      }
                      if (sVar1 == 0x47) {
                        puVar6 = (undefined2 *)FUN_00838570(&local_14);
                        *puVar6 = 7;
                      }
                      else if (sVar1 == 0x48) {
                        puVar6 = (undefined2 *)FUN_00838570(&local_14);
                        *puVar6 = 5;
                      }
                      else if ((sVar1 == 0x49) || (sVar1 == 0x4a)) {
                        puVar6 = (undefined2 *)FUN_00838570(&local_14);
                        *puVar6 = 0x1c;
                      }
                    }
                  }
                  if ((local_24 == 0) ||
                     (iVar7 = local_20 - local_24 >> 0x1f,
                     (local_20 - local_24) / 0x1c + iVar7 == iVar7)) {
                    FUN_004dd294();
                  }
                  iVar7 = FUN_00535f10(0,*(undefined4 *)(local_24 + 0x14),&DAT_00ca1bc4,4);
                  if (iVar7 == 0) {
                    if ((local_24 == 0) || ((uint)((local_20 - local_24) / 0x1c) < 2)) {
                      FUN_004dd294();
                    }
                    if (*(uint *)(local_24 + 0x34) < 0x10) {
                      pcVar17 = (char *)(local_24 + 0x20);
                    }
                    else {
                      pcVar17 = *(char **)(local_24 + 0x20);
                    }
                    local_18 = _atol(pcVar17);
                    puVar6 = (undefined2 *)FUN_00838570(&local_18);
                    *puVar6 = 0x1b;
                  }
                  if ((local_24 == 0) ||
                     (iVar7 = local_20 - local_24 >> 0x1f,
                     (local_20 - local_24) / 0x1c + iVar7 == iVar7)) {
                    FUN_004dd294();
                  }
                  iVar7 = FUN_00535f10(0,*(undefined4 *)(local_24 + 0x14),"ReviveArea",10);
                  puVar18 = local_30;
                  if ((iVar7 == 0) && (local_18 != 0)) {
                    piVar10 = (int *)FUN_006fb9a0(&local_ac,&local_18);
                    if (((undefined1 *)*piVar10 == (undefined1 *)0x0) ||
                       ((undefined1 *)*piVar10 != local_34)) {
                      FUN_004dd294();
                    }
                    if ((undefined4 *)piVar10[1] == puVar18) {
                      puVar6 = (undefined2 *)FUN_00838570(&local_18);
                      *puVar6 = 0x10;
                    }
                    else {
                      puVar6 = (undefined2 *)FUN_00838570(&local_18);
                      *puVar6 = 0x17;
                    }
                  }
                  if ((local_24 == 0) ||
                     (iVar7 = local_20 - local_24 >> 0x1f,
                     (local_20 - local_24) / 0x1c + iVar7 == iVar7)) {
                    FUN_004dd294();
                  }
                  iVar7 = FUN_00535f10(0,*(undefined4 *)(local_24 + 0x14),&DAT_00ca1bb4,3);
                  puVar18 = local_30;
                  if ((iVar7 == 0) && (local_18 != 0)) {
                    piVar10 = (int *)FUN_006fb9a0(local_b4,&local_18);
                    if (((undefined1 *)*piVar10 == (undefined1 *)0x0) ||
                       ((undefined1 *)*piVar10 != local_34)) {
                      FUN_004dd294();
                    }
                    if ((undefined4 *)piVar10[1] == puVar18) {
                      puVar6 = (undefined2 *)FUN_00838570(&local_18);
                      *puVar6 = 0x18;
                    }
                    else {
                      puVar6 = (undefined2 *)FUN_00838570(&local_18);
                      *puVar6 = 0x17;
                    }
                  }
                  iVar7 = local_24;
                  iVar14 = local_20;
                  if (local_24 != 0) goto LAB_00836351;
                }
                local_24 = 0;
                local_20 = 0;
                local_1c = 0;
                uVar16 = local_38 + 1;
              }
            }
          }
          local_54 = 0;
          local_58 = 0;
          local_5c = 0;
          uVar3 = uVar3 + 1;
        }
      }
      local_70 = 0;
      local_74 = 0;
      local_78 = 0;
      local_8._0_1_ = 0;
      if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_a0[0]);
      }
      local_44 = local_44 + 1;
    } while (local_44 < 8);
    if (*(uint *)(local_48 + 0x20) < 0x10) {
      pcVar17 = (char *)(local_48 + 0xc);
    }
    else {
      pcVar17 = *(char **)(local_48 + 0xc);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
    pcVar11 = pcVar17;
    do {
      cVar2 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar17,(int)pcVar11 - (int)(pcVar17 + 1));
    local_8._0_1_ = 5;
    local_70 = 0xf;
    local_74 = 0;
    local_84 = local_84 & 0xffffff00;
    FUN_004096a0(&DAT_00c538ac,1);
    local_8._0_1_ = 6;
    local_8c = 0xf;
    local_90 = (int *)0x0;
    local_a0[0] = (undefined4 ***)((uint)local_a0[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c455b4,1);
    local_8._0_1_ = 7;
    FUN_004fef10(local_6c,local_a4,local_88);
    if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a0[0]);
    }
    local_8c = 0xf;
    local_90 = (int *)0x0;
    local_a0[0] = (undefined4 ***)((uint)local_a0[0] & 0xffffff00);
    local_8._0_1_ = 5;
    if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_84);
    }
    ppppuVar12 = (undefined4 ****)local_68[0];
    if (local_54 < 0x10) {
      ppppuVar12 = local_68;
    }
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x48))(ppppuVar12,DAT_00d44290,1);
    local_8._0_1_ = 0;
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68[0]);
    }
  }
  local_8._0_1_ = 0;
  local_14 = 0;
  local_38 = 0;
  local_18 = 0;
  do {
    if ((int)*(short *)(param_1 + 0x11a) + (int)*(short *)(param_1 + 0x118) <= (int)local_38) break;
    local_48 = (int)*(short *)(param_1 + 0x110) + local_38;
    if ((int)local_48 < (int)*(short *)(param_1 + 0x118)) {
      uVar3 = *(uint *)(param_1 + 0xf4);
      if ((uVar3 == 0) || ((uint)((int)(*(uint *)(param_1 + 0xf8) - uVar3) >> 2) <= local_48)) {
        FUN_006f2580();
        return;
      }
      if (*(uint *)(param_1 + 0xf8) < uVar3) {
        FUN_004dd294();
      }
      puVar18 = (undefined4 *)(uVar3 + local_48 * 4);
      local_b0 = uVar3;
      if ((*(undefined4 **)(param_1 + 0xf8) < puVar18) ||
         (puVar18 < *(undefined4 **)(param_1 + 0xf4))) {
        FUN_004dd294();
      }
      if (*(undefined4 **)(param_1 + 0xf8) <= puVar18) {
        FUN_004dd294();
      }
      iVar7 = *(int *)(*(int *)(param_1 + 4) + 8);
      piVar10 = (int *)*puVar18;
      local_50 = *(int *)(iVar7 + 0xc) + 0x17;
      local_4c = *(int *)(iVar7 + 0x10) + 0x2d + local_18;
      (**(code **)(*piVar10 + 0x10))(&local_50);
      (**(code **)(*piVar10 + 0x38))(1);
    }
    if ((int)*(short *)(param_1 + 0x118) <= (int)((int)*(short *)(param_1 + 0x110) + local_38)) {
      local_44 = (uint)(short)(((short)local_38 - *(short *)(param_1 + 0x118)) +
                              *(short *)(param_1 + 0x110));
      if ((*(int *)(param_1 + 0x104) == 0) ||
         ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0x1c) <= local_44)) {
        FUN_004dd294();
      }
      iVar7 = *(int *)(*(int *)(param_1 + 4) + 8);
      puVar18 = (undefined4 *)(*(int *)(param_1 + 0x104) + local_44 * 0x1c);
      psVar9 = local_a4;
      for (iVar14 = 7; piVar10 = local_94, iVar14 != 0; iVar14 = iVar14 + -1) {
        *(undefined4 *)psVar9 = *puVar18;
        puVar18 = puVar18 + 1;
        psVar9 = psVar9 + 2;
      }
      local_40 = *(int *)(iVar7 + 0xc);
      local_3c = *(int *)(iVar7 + 0x10);
      if (local_94 != (int *)0x0) {
        local_40 = local_40 + 0x3c;
        local_3c = local_3c + 0x2d + local_18;
        (**(code **)(*local_94 + 0x10))(&local_40);
        (**(code **)(*piVar10 + 0x38))(1);
      }
      if (local_90 != (int *)0x0) {
        iVar7 = *(int *)(*(int *)(param_1 + 4) + 8);
        local_40 = *(int *)(iVar7 + 0xc) + 0x19;
        local_3c = *(int *)(iVar7 + 0x10) + 0x2d + local_18;
        (**(code **)(*local_90 + 0x10))(&local_40);
        FUN_00835560(local_a4,local_34);
        if ((*(int *)(param_1 + 0x104) == 0) ||
           ((uint)((*(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104)) / 0x1c) <= local_44)) {
          FUN_004dd294();
        }
        psVar9 = local_a4;
        puVar18 = (undefined4 *)(*(int *)(param_1 + 0x104) + local_44 * 0x1c);
        for (iVar7 = 7; piVar10 = local_94, iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar18 = *(undefined4 *)psVar9;
          psVar9 = psVar9 + 2;
          puVar18 = puVar18 + 1;
        }
      }
      if (local_a4[0] == *(short *)(param_1 + 0x116)) {
        if (0x18 < local_14) {
          local_14 = 0;
        }
        piVar13 = (int *)FUN_009cd680(local_14);
        piVar13 = (int *)*piVar13;
        local_14 = local_14 + 1;
        if ((piVar13 != (int *)0x0) && (piVar10 != (int *)0x0)) {
          local_a8 = *(undefined4 *)(piVar10[2] + 0x10);
          local_ac = *(int *)(piVar10[2] + 0xc) + -0x26;
          (**(code **)(*piVar13 + 0x10))(&local_ac);
          (**(code **)(*piVar13 + 0x38))(1);
        }
      }
    }
    local_38 = local_38 + 1;
    local_18 = local_18 + 0x10;
  } while (local_18 < 0x140);
  local_8 = 0xffffffff;
  FUN_00b2a000(local_b4,local_34,*local_30,local_34,local_30);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_00836840 @ 00836840 (138 bytes) ---

void __fastcall FUN_00836840(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x112);
  if ((int)sVar1 < *(short *)(param_1 + 0x110) + 0x14) {
    *(short *)(param_1 + 0x110) = sVar1 + -0x14;
  }
  if (*(short *)(param_1 + 0x110) < 0) {
    *(undefined2 *)(param_1 + 0x110) = 0;
  }
  FUN_009d3f30((int)sVar1);
  FUN_009d3f70(0);
  FUN_009d4070((int)*(short *)(param_1 + 0x114));
  FUN_009d3fb0((int)*(short *)(param_1 + 0x110));
  FUN_009d42e0();
  FUN_00835c20();
  return;
}



// --- FUN_008368d0 @ 008368d0 (37 bytes) ---

undefined4 __thiscall FUN_008368d0(int param_1,int param_2,undefined2 param_3)

{
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 0x66) {
    *(undefined2 *)(param_1 + 0x110) = param_3;
    FUN_00836840();
  }
  return 1;
}



// --- FUN_00836900 @ 00836900 (372 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00836991) */
/* WARNING: Removing unreachable block (ram,0x00836a22) */

undefined1 __thiscall FUN_00836900(int param_1,int param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined2 *puVar4;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\NPCTalk.cpp",0x103);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  cVar3 = FUN_009bf150();
  if (cVar3 == '\0') {
    return 0;
  }
  if ((599 < uVar1) && (uVar1 < (int)*(short *)(param_1 + 0x11a) + 600U)) {
    puVar4 = *(undefined2 **)(param_1 + 0x104);
    if (*(undefined2 **)(param_1 + 0x108) < puVar4) {
      FUN_004dd294();
    }
    while( true ) {
      puVar2 = *(undefined2 **)(param_1 + 0x108);
      if (puVar2 < *(undefined2 **)(param_1 + 0x104)) {
        FUN_004dd294();
      }
      if (puVar4 == puVar2) break;
      if (*(undefined2 **)(param_1 + 0x108) <= puVar4) {
        FUN_004dd294();
      }
      if ((int)(short)puVar4[1] == uVar1) {
        if (*(undefined2 **)(param_1 + 0x108) <= puVar4) {
          FUN_004dd294();
        }
        *(undefined2 *)(param_1 + 0x116) = *puVar4;
        FUN_00836840();
      }
      if (*(undefined2 **)(param_1 + 0x108) <= puVar4) {
        FUN_004dd294();
      }
      puVar4 = puVar4 + 0xe;
    }
  }
  if ((699 < uVar1) && (uVar1 < (int)*(short *)(param_1 + 0x11a) + 700U)) {
    puVar4 = *(undefined2 **)(param_1 + 0x104);
    if (*(undefined2 **)(param_1 + 0x108) < puVar4) {
      FUN_004dd294();
    }
    while( true ) {
      puVar2 = *(undefined2 **)(param_1 + 0x108);
      if (puVar2 < *(undefined2 **)(param_1 + 0x104)) {
        FUN_004dd294();
      }
      if (puVar4 == puVar2) break;
      if (*(undefined2 **)(param_1 + 0x108) <= puVar4) {
        FUN_004dd294();
      }
      if ((int)(short)puVar4[1] == uVar1) {
        if (*(undefined2 **)(param_1 + 0x108) <= puVar4) {
          FUN_004dd294();
        }
        *(undefined2 *)(param_1 + 0x116) = *puVar4;
        FUN_00836840();
      }
      if (*(undefined2 **)(param_1 + 0x108) <= puVar4) {
        FUN_004dd294();
      }
      puVar4 = puVar4 + 0xe;
    }
  }
  return 1;
}



// --- FUN_00836a80 @ 00836a80 (1720 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00836c14) */

undefined4 __thiscall FUN_00836a80(int *param_1,short *param_2)

{
  short sVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 ******ppppppuVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  short *psVar11;
  uint uVar12;
  uint uVar13;
  undefined1 local_88 [28];
  undefined1 local_6c [4];
  undefined4 *****local_68 [5];
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  short *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = (int)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0cca5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == (short *)0x0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\NPCTalk.cpp",0x123);
  }
  local_14 = *(uint *)(*(int *)(iVar6 + 8) + 4);
  switch(local_14) {
  case 3:
    FUN_006d1f20();
    local_24 = 0x3ea;
    local_20 = 1;
    puVar4 = &local_24;
    goto LAB_00836afd;
  case 4:
    if ((param_1[0x56] == 0) && ((param_1[0x49] == 0 || (param_1[0x4a] - param_1[0x49] >> 2 == 0))))
    {
      FUN_00604210();
      cVar2 = FUN_0067e650();
      if (cVar2 == '\0') {
        FUN_00635190(param_1[0x57]);
      }
      FUN_009c0f00(3);
      param_1[0x56] = param_1[0x57];
      ExceptionList = local_10;
      return 1;
    }
    FUN_006d1f20();
    local_2c = 0x3ea;
    local_28 = 1;
    puVar4 = &local_2c;
LAB_00836afd:
    (**(code **)(*DAT_00d76b9c + 0x10))(0x13,puVar4);
    FUN_006341b0(0xffffffff);
    break;
  default:
    if ((599 < local_14) && (local_14 < (int)*(short *)((int)param_1 + 0x11a) + 600U)) {
      psVar11 = (short *)param_1[0x41];
      local_1c = param_1 + 0x40;
      local_18 = psVar11;
      if ((short *)param_1[0x42] < psVar11) {
        FUN_004dd294();
      }
      while( true ) {
        param_2 = (short *)param_1[0x42];
        if (param_2 < (short *)param_1[0x41]) {
          FUN_004dd294();
        }
        if (psVar11 == param_2) {
          ExceptionList = local_10;
          return 1;
        }
        if ((short *)param_1[0x42] <= psVar11) {
          FUN_004dd294();
        }
        if ((int)psVar11[1] == local_14) break;
        if ((short *)param_1[0x42] <= psVar11) {
          FUN_004dd294();
        }
        psVar11 = psVar11 + 0xe;
      }
      local_18 = psVar11;
      if ((short *)param_1[0x42] <= psVar11) {
        FUN_004dd294();
      }
      sVar1 = *psVar11;
      *(short *)((int)param_1 + 0x116) = sVar1;
      if (param_1[0x49] == 0) {
        sVar3 = 0;
      }
      else {
        sVar3 = (short)(param_1[0x4a] - param_1[0x49] >> 2);
      }
      if (sVar1 < sVar3) {
        param_2 = (short *)(int)sVar1;
        if ((param_1[0x49] == 0) || ((short *)(param_1[0x4a] - param_1[0x49] >> 2) <= param_2)) {
          FUN_004dd294();
        }
        if (((*(int *)(param_1[0x49] + (int)param_2 * 4) == 0x11c9) ||
            (piVar5 = (int *)FUN_0060f2f0((int)*(short *)((int)param_1 + 0x116)), *piVar5 == 0xbff))
           || (piVar5 = (int *)FUN_0060f2f0((int)*(short *)((int)param_1 + 0x116)),
              *piVar5 == 0x1743)) {
          iVar6 = FUN_00754880();
          *(undefined1 *)(iVar6 + 0x18) = 1;
        }
      }
      if ((short *)param_1[0x42] <= psVar11) {
        FUN_004dd294();
      }
      if ((char)psVar11[0xc] == '\x01') {
        if (param_1[0x29] == 0) {
          param_2 = (short *)FUN_00401370(0xd8);
          local_8 = 0;
          if (param_2 == (short *)0x0) {
            iVar6 = 0;
          }
          else {
            iVar6 = FUN_00834b50(param_1);
          }
          local_8 = 0xffffffff;
          param_1[0x29] = iVar6;
          if (iVar6 != 0) {
            local_1c = (int *)0x0;
            local_18 = (short *)0x0;
            FUN_00834d60(local_6c,(int)*(short *)((int)param_1 + 0x116),&param_2);
            local_8 = 1;
            ppppppuVar7 = (undefined4 ******)local_68[0];
            if (local_54 < 0x10) {
              ppppppuVar7 = local_68;
            }
            piVar5 = (int *)FUN_0060f2f0((int)*(short *)((int)param_1 + 0x116));
            if (*piVar5 == 0x1020) {
              ppppppuVar7 = (undefined4 ******)FUN_005f96d0(0x35f);
            }
            piVar5 = (int *)FUN_0060f2f0((int)*(short *)((int)param_1 + 0x116));
            if (*piVar5 == 0x1021) {
              ppppppuVar7 = (undefined4 ******)FUN_005f96d0(0x360);
            }
            piVar5 = (int *)FUN_0060f2f0((int)*(short *)((int)param_1 + 0x116));
            if (*piVar5 == 0x1022) {
              ppppppuVar7 = (undefined4 ******)FUN_005f96d0(0x361);
            }
            piVar5 = (int *)FUN_0060f2f0((int)*(short *)((int)param_1 + 0x116));
            if (*piVar5 == 0xe87) {
              ppppppuVar7 = (undefined4 ******)FUN_005f96d0(0x274c);
            }
            piVar5 = (int *)FUN_0060f2f0((int)*(short *)((int)param_1 + 0x116));
            if (*piVar5 == 0x11c9) {
              ppppppuVar7 = (undefined4 ******)FUN_005f96d0(0x2832);
            }
            piVar5 = (int *)FUN_0060f2f0((int)*(short *)((int)param_1 + 0x116));
            if ((*piVar5 == 0xbff) ||
               (piVar5 = (int *)FUN_0060f2f0((int)*(short *)((int)param_1 + 0x116)),
               *piVar5 == 0x1743)) {
              ppppppuVar7 = (undefined4 ******)FUN_005f96d0(0x313e);
            }
            FUN_00409840(ppppppuVar7);
            local_8._0_1_ = 2;
            cVar2 = FUN_009d02a0(local_88,&local_1c,3,(int)*(short *)((int)param_1 + 0x116),1,0,0,0)
            ;
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_006703d0();
            if (cVar2 == '\0') {
              if ((int *)param_1[0x29] != (int *)0x0) {
                (**(code **)(*(int *)param_1[0x29] + 0x98))(1);
                param_1[0x29] = 0;
              }
              param_1[0x29] = 0;
              (**(code **)(*DAT_00d76b9c + 0x80))(2);
              FUN_006703d0();
            }
            else {
              pcVar8 = (char *)FUN_005f96d0(0x127);
              pcVar9 = (char *)FUN_005f96d0(0x24f);
              if ((*pcVar8 != '\0') && (*pcVar9 != '\0')) {
                FUN_009ce5a0(pcVar8,pcVar9,0);
              }
              FUN_009ce170();
              FUN_006703d0();
            }
          }
        }
      }
      else {
        if ((short *)param_1[0x42] <= psVar11) {
          FUN_004dd294();
        }
        if ((*(int *)(psVar11 + 10) != 0) &&
           (iVar6 = FUN_00754880(), *(int *)(*(int *)(iVar6 + 0x14) + 0x1c) == 0xf)) {
          param_2 = (short *)0x0;
          uVar12 = 1;
          do {
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            uVar13 = uVar12;
            FUN_00603a70(uVar12);
            iVar6 = FUN_00624c70(uVar13);
            if (iVar6 != 0) {
              param_2 = (short *)((int)param_2 + 1);
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < 6);
          if ((short)param_2 == 0) {
            local_50 = 2;
            local_4c = 0x2540;
            local_48 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_50);
            ExceptionList = local_10;
            return 1;
          }
        }
        FUN_006351f0(*(undefined2 *)((int)param_1 + 0x116));
        sVar1 = *(short *)((int)param_1 + 0x116);
        if ((param_1[0x49] == 0) || ((uint)(param_1[0x4a] - param_1[0x49] >> 2) <= (uint)(int)sVar1)
           ) {
          FUN_004dd294();
        }
        iVar6 = param_1[0x49];
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar10 = FUN_00603a70();
        *(undefined4 *)(iVar10 + 0x364) = *(undefined4 *)(iVar6 + sVar1 * 4);
        param_1[0x58] = 0;
        param_1[0x56] = 0;
        if (param_1[0x49] == 0) {
          uVar12 = 0;
        }
        else {
          uVar12 = param_1[0x4a] - param_1[0x49] >> 2;
        }
        if (((uint)(int)*(short *)((int)param_1 + 0x116) < uVar12) &&
           ((piVar5 = (int *)FUN_0060f2f0((int)*(short *)((int)param_1 + 0x116)), *piVar5 == -3 ||
            (piVar5 = (int *)FUN_0060f2f0((int)*(short *)((int)param_1 + 0x116)), *piVar5 == -4))))
        {
          (**(code **)(*DAT_00d76b9c + 8))(0x15);
          local_30 = (**(code **)(*param_1 + 0x20))();
          local_34 = 0x48;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_34);
          local_38 = param_1[0x57];
          local_3c = 0x3b;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_3c);
          local_44 = 0x3c;
          local_40 = 0;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_44);
        }
      }
    }
    break;
  case 100:
    *(short *)(param_1 + 0x44) = (short)param_1[0x44] + -1;
    FUN_00836840();
    break;
  case 0x65:
    *(short *)(param_1 + 0x44) = (short)param_1[0x44] + 1;
    FUN_00836840();
    break;
  case 0x66:
    break;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008371c0 @ 008371c0 (38 bytes) ---

undefined4 __thiscall FUN_008371c0(int param_1,short param_2)

{
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(*(int *)(param_1 + 4) + 0x28) != 0)) {
    *(short *)(param_1 + 0x110) = *(short *)(param_1 + 0x110) - param_2;
    FUN_00836840();
  }
  return 1;
}



// --- FUN_008371f0 @ 008371f0 (1981 bytes) ---

undefined4 * __fastcall FUN_008371f0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ce0f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009bf5e0();
  *param_1 = CNPCTalkWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  *(undefined2 *)((int)param_1 + 0x112) = 0;
  *(undefined2 *)(param_1 + 0x45) = 0x14;
  *(undefined2 *)((int)param_1 + 0x116) = 0xffff;
  *(undefined2 *)(param_1 + 0x46) = 0;
  *(undefined2 *)((int)param_1 + 0x11a) = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  local_8._0_1_ = 8;
  local_8._1_3_ = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 *)((int)param_1 + 0x151) = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  FUN_009c0290(0x13);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map000.dds",10);
  local_8._0_1_ = 9;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map011.dds",10);
  local_8._0_1_ = 10;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map012.dds",10);
  local_8._0_1_ = 0xb;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map013.dds",10);
  local_8._0_1_ = 0xc;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map014.dds",10);
  local_8._0_1_ = 0xd;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map015.dds",10);
  local_8._0_1_ = 0xe;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map016.dds",10);
  local_8._0_1_ = 0xf;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map017.dds",10);
  local_8._0_1_ = 0x10;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map018.dds",10);
  local_8._0_1_ = 0x11;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map019.dds",10);
  local_8._0_1_ = 0x12;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map020.dds",10);
  local_8._0_1_ = 0x13;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map021.dds",10);
  local_8._0_1_ = 0x14;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map022.dds",10);
  local_8._0_1_ = 0x15;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map023.dds",10);
  local_8._0_1_ = 0x16;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map024.dds",10);
  local_8._0_1_ = 0x17;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map017.dds",10);
  local_8._0_1_ = 0x18;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map027.dds",10);
  local_8._0_1_ = 0x19;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map025.dds",10);
  local_8._0_1_ = 0x1a;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map029.dds",10);
  local_8._0_1_ = 0x1b;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("map030.dds",10);
  local_8._0_1_ = 0x1c;
  FUN_00500860(local_30);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  uVar1 = FUN_00409840("missionlevel0.dds");
  local_8._0_1_ = 0x1d;
  FUN_00500860(uVar1);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  uVar1 = FUN_00409840("missionlevel1.dds");
  local_8._0_1_ = 0x1e;
  FUN_00500860(uVar1);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  uVar1 = FUN_00409840("missionlevel2.dds");
  local_8._0_1_ = 0x1f;
  FUN_00500860(uVar1);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  uVar1 = FUN_00409840("map000.dds");
  local_8._0_1_ = 0x20;
  FUN_00500860(uVar1);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  uVar1 = FUN_00409840("map028.dds");
  local_8._0_1_ = 0x21;
  FUN_00500860(uVar1);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  uVar1 = FUN_00409840("map000.dds");
  local_8._0_1_ = 0x22;
  FUN_00500860(uVar1);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  uVar1 = FUN_00409840("map000.dds");
  local_8._0_1_ = 0x23;
  FUN_00500860(uVar1);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  uVar1 = FUN_00409840("map000.dds");
  local_8._0_1_ = 0x24;
  FUN_00500860(uVar1);
  local_8._0_1_ = 8;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  uVar1 = FUN_00409840("map051.dds");
  local_8 = CONCAT31(local_8._1_3_,0x25);
  FUN_00500860(uVar1);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00837a10 @ 00837a10 (558 bytes) ---

void __thiscall FUN_00837a10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 ***pppuVar7;
  int in_stack_00000018;
  uint in_stack_0000001c;
  undefined1 local_34 [4];
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c0ce31;
  local_10 = ExceptionList;
  uVar3 = *(uint *)(param_1 + 0xe8);
  iVar1 = param_1 + 0xe0;
  local_8 = 0;
  uStack_7 = 0;
  ExceptionList = &local_10;
  if (uVar3 < *(uint *)(param_1 + 0xe4)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 0xe4);
  if (*(uint *)(param_1 + 0xe8) < local_14) {
    FUN_004dd294();
  }
  FUN_005fd130(local_18,iVar1,local_14,iVar1,uVar3);
  *(undefined2 *)(param_1 + 0x110) = 0;
  *(undefined2 *)(param_1 + 0x112) = 0;
  *(undefined2 *)(param_1 + 0x116) = 0xffff;
  *(undefined2 *)(param_1 + 0x114) = 0x14;
  puVar5 = (undefined4 *)FUN_009cd680(0);
  FUN_006d49b0(&param_2,iVar1,0xf0,*puVar5);
  if (in_stack_00000018 != 0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c96e38,2);
    local_8 = 1;
    FUN_00500860(local_34);
    FUN_00500860(local_34);
    local_8 = 0;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  *(undefined2 *)(param_1 + 0x118) = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xe4) == 0) {
      sVar4 = 0;
    }
    else {
      sVar4 = (short)((*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4)) / 0x1c);
    }
    sVar2 = *(short *)(param_1 + 0x118);
    if ((sVar4 <= sVar2) || (0x1d < sVar2)) break;
    uVar6 = FUN_008384f0((int)sVar2);
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
    FUN_004095b0(uVar6,0,0xffffffff);
    local_14 = (uint)*(short *)(param_1 + 0x118);
    uVar3 = *(uint *)(param_1 + 0xf4);
    local_8 = 2;
    if ((uVar3 == 0) || ((uint)((int)(*(uint *)(param_1 + 0xf8) - uVar3) >> 2) <= local_14)) {
      FUN_006f2580();
      break;
    }
    if (*(uint *)(param_1 + 0xf8) < uVar3) {
      FUN_004dd294();
    }
    puVar5 = (undefined4 *)(uVar3 + local_14 * 4);
    local_14 = uVar3;
    if ((*(undefined4 **)(param_1 + 0xf8) < puVar5) || (puVar5 < *(undefined4 **)(param_1 + 0xf4)))
    {
      FUN_004dd294();
    }
    if (*(undefined4 **)(param_1 + 0xf8) <= puVar5) {
      FUN_004dd294();
    }
    pppuVar7 = (undefined4 ***)local_30[0];
    if (local_1c < 0x10) {
      pppuVar7 = local_30;
    }
    (**(code **)(*(int *)*puVar5 + 0x48))(pppuVar7,DAT_00d44290,1);
    local_8 = 0;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
    *(short *)(param_1 + 0x118) = *(short *)(param_1 + 0x118) + 1;
  }
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00837c50 @ 00837c50 (479 bytes) ---

void __fastcall FUN_00837c50(int *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  
  iVar1 = param_1[0x49];
  if ((iVar1 != 0) && (param_1[0x4a] - iVar1 >> 2 == 1)) {
    if ((iVar1 == 0) || (param_1[0x4a] - iVar1 >> 2 == 0)) {
      FUN_004dd294();
    }
    piVar3 = (int *)param_1[0x49];
    if (*piVar3 != -2) {
      if ((piVar3 == (int *)0x0) || (param_1[0x4a] - (int)piVar3 >> 2 == 0)) {
        FUN_004dd294();
      }
      if ((*(int *)param_1[0x49] != -3) && (piVar3 = (int *)FUN_0060f2f0(), *piVar3 != -4))
      goto LAB_00837d82;
    }
    FUN_006351f0();
    cVar2 = (**(code **)(*DAT_00d76b9c + 8))();
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x20))();
      (**(code **)(*DAT_00d76b9c + 0x10))();
      (**(code **)(*DAT_00d76b9c + 0x10))();
      (**(code **)(*DAT_00d76b9c + 0x10))();
    }
    (**(code **)(*DAT_00d76b9c + 0x10))();
    FUN_00836840();
    return;
  }
LAB_00837d82:
  pcVar4 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x44))();
  pcVar5 = pcVar4;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar5 - (int)(pcVar4 + 1));
  FUN_00837a10();
  FUN_00835140();
  (**(code **)(*DAT_00d7c4e4 + 0x38))();
  FUN_009c15e0();
  FUN_00836840();
  return;
}



// --- FUN_00837e30 @ 00837e30 (1065 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008380dc) */

void __fastcall FUN_00837e30(int *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  char *_Str;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_4c [4];
  int *local_48;
  int *local_44;
  int local_40;
  undefined1 local_3c [4];
  undefined4 *local_38;
  int local_34;
  undefined1 local_30 [4];
  undefined1 local_2c [8];
  undefined1 local_24 [4];
  undefined4 *local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  int *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ce4b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_38 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_38 + 0x15) = 1;
  local_38[1] = local_38;
  *local_38 = local_38;
  local_38[2] = local_38;
  local_34 = 0;
  local_8 = 0;
  iVar7 = 0;
  for (uVar8 = 0;
      (iVar5 = param_1[0x49], iVar5 != 0 && (uVar8 < (uint)(param_1[0x4a] - iVar5 >> 2)));
      uVar8 = uVar8 + 1) {
    if ((iVar5 == 0) || ((uint)(param_1[0x4a] - iVar5 >> 2) <= uVar8)) {
      FUN_004dd294();
    }
    iVar5 = param_1[0x49];
    if (*(int *)(iVar5 + uVar8 * 4) == -3) {
LAB_00837eeb:
      if ((param_1[0x4d] == 0) || ((uint)((param_1[0x4e] - param_1[0x4d]) / 0x1c) <= uVar8)) {
        FUN_004dd294();
      }
      iVar5 = param_1[0x4d] + iVar7;
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        _Str = (char *)(iVar5 + 4);
      }
      else {
        _Str = *(char **)(iVar5 + 4);
      }
      local_1c = (undefined1 *)_atol(_Str);
      local_18 = (undefined4 *)CONCAT22(local_18._2_2_,(short)uVar8);
      FUN_00b57430(local_30,&local_1c);
    }
    else {
      if ((iVar5 == 0) || ((uint)(param_1[0x4a] - iVar5 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      if (*(int *)(param_1[0x49] + uVar8 * 4) == -4) goto LAB_00837eeb;
    }
    iVar7 = iVar7 + 0x1c;
  }
  if (local_34 == 0) {
    local_1c = (undefined1 *)0x3ea;
    local_18 = (undefined4 *)&DAT_00000001;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_1c);
    FUN_006d1f20();
    local_8 = 0xffffffff;
    FUN_00b2a000(local_24,local_3c,*local_38,local_3c,local_38);
  }
  else {
    local_48 = (int *)0x0;
    local_44 = (int *)0x0;
    local_40 = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_18 = (undefined4 *)*local_38;
    local_1c = local_3c;
    while( true ) {
      puVar2 = local_18;
      puVar1 = local_1c;
      local_20 = local_38;
      if ((local_1c == (undefined1 *)0x0) || (local_1c != local_3c)) {
        FUN_004dd294();
      }
      if (puVar2 == local_20) break;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      if (puVar2 == *(undefined4 **)(puVar1 + 4)) {
        FUN_004dd294();
      }
      local_14 = puVar2 + 3;
      cVar3 = FUN_00834f10(puVar2[3]);
      if (cVar3 == '\0') {
LAB_00838080:
        FUN_00b36cd0();
      }
      else {
        if (puVar2 == *(undefined4 **)(puVar1 + 4)) {
          FUN_004dd294();
        }
        piVar6 = local_44;
        if ((local_48 == (int *)0x0) ||
           ((uint)(local_40 - (int)local_48 >> 2) <= (uint)((int)local_44 - (int)local_48 >> 2))) {
          if (local_44 < local_48) {
            FUN_004dd294();
          }
          FUN_006c7090(local_2c,local_4c,piVar6,local_14);
          goto LAB_00838080;
        }
        *local_44 = *local_14;
        local_44 = local_44 + 1;
        FUN_00b36cd0();
      }
    }
    if ((local_48 == (int *)0x0) || (iVar7 = (int)local_44 - (int)local_48 >> 2, iVar7 == 0)) {
      local_1c = (undefined1 *)0x3ea;
      local_18 = (undefined4 *)&DAT_00000001;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_1c);
      FUN_006d1f20();
    }
    else if (iVar7 == 1) {
      local_14 = (int *)*local_48;
      piVar6 = (int *)FUN_006fb9a0(local_2c,&local_14);
      puVar1 = (undefined1 *)*piVar6;
      puVar2 = (undefined4 *)piVar6[1];
      local_20 = local_38;
      if ((puVar1 == (undefined1 *)0x0) || (puVar1 != local_3c)) {
        FUN_004dd294();
      }
      if (puVar2 == local_20) {
        uVar4 = 0;
      }
      else {
        if (puVar1 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (puVar2 == *(undefined4 **)(puVar1 + 4)) {
          FUN_004dd294();
        }
        uVar4 = *(undefined2 *)(puVar2 + 4);
      }
      FUN_006351f0(uVar4);
      cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0x15);
      if (cVar3 != '\0') {
        local_18 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
        local_1c = (undefined1 *)0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_1c);
        local_18 = (undefined4 *)param_1[0x57];
        local_1c = (undefined1 *)0x3b;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_1c);
        local_1c = (undefined1 *)0x3c;
        local_18 = (undefined4 *)0x0;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_1c);
      }
      if ((param_1[0x49] != 0) &&
         (local_18 = (undefined4 *)(param_1[0x4a] - param_1[0x49] >> 2),
         local_18 == (undefined4 *)0x1)) {
        local_1c = (undefined1 *)0x3c;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_1c);
      }
      local_1c = (undefined1 *)0x3ea;
      local_18 = (undefined4 *)&DAT_00000001;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_1c);
    }
    else {
      FUN_00837c50();
    }
    if (local_48 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    local_48 = (int *)0x0;
    local_44 = (int *)0x0;
    local_40 = 0;
    local_8 = 0xffffffff;
    FUN_00b2a000(local_2c,local_3c,*local_38,local_3c,local_38);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38);
}



// --- FUN_00838270 @ 00838270 (434 bytes) ---

undefined4 __thiscall FUN_00838270(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = *param_2;
  if (iVar1 < 0x188) {
    if (iVar1 == 0x187) {
      if (param_1[0x57] == param_2[1]) {
        uVar3 = FUN_005f96d0(0x128);
        FUN_009c15e0(uVar3);
        param_1[0x56] = -1;
        return 1;
      }
    }
    else {
      if (iVar1 == 0x3b) {
        param_1[0x56] = param_2[1];
        return 1;
      }
      if (iVar1 == 0x3e) {
        param_1[0x58] = param_2[1];
        return 1;
      }
      if (iVar1 == 0x80) {
        param_1[0x47] = *(int *)(param_2[1] + 0x10);
        FUN_006706d0(param_2[1] + 0x14);
        FUN_005fe5e0(param_2[1] + 0x24);
        FUN_005fcbb0(param_2[1] + 0x34);
        *(undefined1 *)(param_1 + 0x54) = *(undefined1 *)(param_2[1] + 0x44);
        param_1[0x55] = *(int *)(param_2[1] + 0x48);
        if (param_1[0x56] != 0) {
          param_1[0x57] = param_1[0x56];
        }
        if (param_1[0x58] != 0) {
          FUN_00837e30();
          FUN_009c0f00(0);
          return 1;
        }
        FUN_00837c50();
        FUN_009c0f00(0);
        return 1;
      }
    }
  }
  else if (iVar1 == 0x3e9) {
    cVar2 = FUN_009bf710();
    if (cVar2 != '\0') {
      FUN_009bfcb0();
    }
    (**(code **)(*param_1 + 0x5c))(1);
  }
  else if (iVar1 == 0x3ea) {
    param_1[0x58] = 0;
    if ((char)param_2[1] != '\0') {
      FUN_006341b0(0xffffffff);
    }
    FUN_00834c00();
    (**(code **)(*param_1 + 0x5c))(0);
    if (DAT_00d772b0 != (int *)0x0) {
      (**(code **)(*DAT_00d772b0 + 0xa4))();
      return 1;
    }
  }
  return 1;
}



// --- FUN_00838430 @ 00838430 (62 bytes) ---

undefined4 * __thiscall FUN_00838430(undefined4 *param_1,byte param_2)

{
  *param_1 = CNPCTalkConfirmWnd::vftable;
  if (param_1[0x34] != 0) {
    *(undefined4 *)(param_1[0x34] + 0xa4) = 0;
  }
  DAT_00d772b0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00838480 @ 00838480 (42 bytes) ---

void FUN_00838480(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    do {
      puVar1 = param_1 + 7;
      puVar3 = param_3;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_1 = *puVar3;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
      }
      param_1 = puVar1;
    } while (puVar1 != param_2);
  }
  return;
}



// --- FUN_008384b0 @ 008384b0 (59 bytes) ---

int __thiscall FUN_008384b0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00916cf0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x1c;
}



// --- FUN_008384f0 @ 008384f0 (119 bytes) ---

uint __thiscall FUN_008384f0(int param_1,uint param_2)

{
  uint uVar1;
  uint extraout_ECX;
  uint uVar2;
  uint unaff_EBX;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    unaff_EBX = *(uint *)(param_1 + 8);
    uVar2 = param_2;
    if (param_2 < (uint)((int)(unaff_EBX - uVar1) / 0x1c)) goto LAB_00838528;
  }
  FUN_006f2580();
  uVar2 = extraout_ECX;
LAB_00838528:
  if (unaff_EBX < uVar1) {
    FUN_004dd294();
    uVar2 = param_2;
  }
  uVar1 = uVar1 + uVar2 * 0x1c;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 8) <= uVar1) {
    FUN_004dd294();
  }
  return uVar1;
}



// --- FUN_00838570 @ 00838570 (130 bytes) ---

undefined4 * __thiscall FUN_00838570(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  int local_c;
  undefined2 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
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
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(param_1 + 4)) || (*param_2 < (int)puVar4[3])) {
    local_c = *param_2;
    local_8 = 0;
    piVar3 = (int *)FUN_00760ab0(local_14,param_1,puVar4,&local_c);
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



// --- FUN_00838600 @ 00838600 (30 bytes) ---

undefined4 __thiscall FUN_00838600(undefined4 param_1,byte param_2)

{
  FUN_00834f90();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00838630 @ 00838630 (9 bytes) ---

void FUN_00838630(void)

{
  FUN_009bfd00();
  return;
}



// --- FUN_00838640 @ 00838640 (288 bytes) ---

byte __thiscall FUN_00838640(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  bVar3 = FUN_006d6e20(param_1 + 0x29,0x7da,"..\\NotifyWnd.cpp");
  bVar4 = FUN_0070b390(param_1 + 0x2b,1000,"..\\NotifyWnd.cpp");
  bVar5 = FUN_006d6e20(param_1 + 0x2a,0x7e4,"..\\NotifyWnd.cpp");
  bVar5 = bVar3 & 1 & bVar4 & bVar5;
  if (bVar5 != 0) {
    FUN_0045b9f0();
    *(undefined4 *)(param_1[0x2b] + 0xb0) = 1;
    iVar6 = (**(code **)(*param_1 + 0x20))();
    iVar1 = *(int *)(iVar6 + 0xc);
    iVar6 = *(int *)(iVar6 + 4);
    piVar7 = (int *)(**(code **)(*param_1 + 0x20))();
    (**(code **)(*param_1 + 0x18))
              (((*piVar7 - piVar7[2]) + DAT_00d779c4) / 2,DAT_00d779c8 / 5 - (iVar1 - iVar6) / 2,0);
    FUN_009bf470(0,0);
    FUN_009bf470(1,0);
    (**(code **)(*param_1 + 0x5c))(0);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
  }
  return bVar5;
}



// --- FUN_00838760 @ 00838760 (639 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00838760(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = _DAT_00d7136c;
  if (NAN((float)param_1[0x33]) == ((float)param_1[0x33] == 0.0)) {
    if (((float)param_1[0x33] < _DAT_00d7136c == (NAN((float)param_1[0x33]) || NAN(_DAT_00d7136c)))
       || ((float)param_1[0x33] + _DAT_00c46894 <= _DAT_00d7136c)) {
      if (_DAT_00c46894 + (float)param_1[0x33] < _DAT_00d7136c !=
          (NAN(_DAT_00c46894 + (float)param_1[0x33]) || NAN(_DAT_00d7136c))) {
        param_1[0x33] = 0;
        FUN_009c4920(0);
        puVar1 = (ushort *)(*(int *)(param_1[0x29] + 4) + 0xac);
        *puVar1 = *puVar1 | 1;
        (**(code **)(*(int *)param_1[0x29] + 0x38))(0);
        FUN_009c4920(0);
        puVar1 = (ushort *)(*(int *)(param_1[0x2a] + 4) + 0xac);
        *puVar1 = *puVar1 | 1;
        (**(code **)(*(int *)param_1[0x2a] + 0x38))(0);
      }
    }
    else {
      local_18 = ((float)param_1[0x33] - _DAT_00d7136c) * _DAT_00c468a4;
      local_14 = local_18;
      local_10 = local_18;
      local_c = local_18;
      (**(code **)(*(int *)param_1[0x29] + 0x20))(&local_18);
      (**(code **)(*(int *)param_1[0x2a] + 0x20))(&local_18);
    }
  }
  if (NAN((float)param_1[0x34]) == ((float)param_1[0x34] == 0.0)) {
    if (NAN((float)param_1[0x33]) == ((float)param_1[0x33] == 0.0)) {
      iVar2 = *(int *)(param_1[0x29] + 8);
      iVar3 = ((int *)param_1[0x2b])[2];
      local_c = (float)(((*(int *)(iVar2 + 0x10) - *(int *)(*(int *)(param_1[0x2a] + 8) + 0x10)) -
                        *(int *)(iVar2 + 0x10)) + *(int *)(*(int *)(param_1[0x2a] + 8) + 0x18) + 8 +
                       *(int *)(iVar2 + 0x18));
      local_10 = (float)(((*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x14)) + DAT_00d71354) / 2);
      (**(code **)(*(int *)param_1[0x2b] + 0x10))(&local_10);
    }
    else {
      iVar2 = ((int *)param_1[0x2b])[2];
      local_c = *(float *)(*(int *)(param_1[0x29] + 8) + 0x10);
      local_10 = (float)(((*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 0x14)) + DAT_00d71354) / 2);
      (**(code **)(*(int *)param_1[0x2b] + 0x10))(&local_10);
    }
    if ((local_8 <= (float)param_1[0x34]) || ((float)param_1[0x34] + _DAT_00c46894 <= local_8)) {
      if ((float)param_1[0x34] + _DAT_00c46894 < local_8 !=
          (NAN((float)param_1[0x34] + _DAT_00c46894) || NAN(local_8))) {
        param_1[0x34] = 0;
        FUN_009c5940();
        (**(code **)(*(int *)param_1[0x2b] + 0x38))(0);
      }
    }
    else {
      local_18 = ((float)param_1[0x34] - local_8) * _DAT_00c468a4;
      local_14 = local_18;
      local_10 = local_18;
      local_c = local_18;
      (**(code **)(*(int *)param_1[0x2b] + 0x20))(&local_18);
    }
  }
  if ((NAN((float)param_1[0x33]) != ((float)param_1[0x33] == 0.0)) &&
     (NAN((float)param_1[0x34]) != ((float)param_1[0x34] == 0.0))) {
    (**(code **)(*param_1 + 0x5c))(0);
    return;
  }
  return;
}



// --- FUN_008389e0 @ 008389e0 (87 bytes) ---

void __fastcall FUN_008389e0(int param_1)

{
  FUN_00838760();
  FUN_009bf130();
  if ((*(int *)(param_1 + 0xa4) != 0) &&
     ((*(byte *)(*(int *)(*(int *)(param_1 + 0xa4) + 4) + 0xac) & 1) == 0)) {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  if ((*(int *)(param_1 + 0xa8) != 0) &&
     ((*(byte *)(*(int *)(*(int *)(param_1 + 0xa8) + 4) + 0xac) & 1) == 0)) {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  return;
}



// --- FUN_00838a40 @ 00838a40 (131 bytes) ---

undefined4 * __fastcall FUN_00838a40(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ce76;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CNotifyWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x32] = 0xf;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  local_8 = 1;
  FUN_009c0290(3);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00838ad0 @ 00838ad0 (62 bytes) ---

void __fastcall FUN_00838ad0(undefined4 *param_1)

{
  *param_1 = CNotifyWnd::vftable;
  if (0xf < (uint)param_1[0x32]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2d]);
  }
  param_1[0x32] = 0xf;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  FUN_009c01e0();
  return;
}



// --- FUN_00838b20 @ 00838b20 (945 bytes) ---

void __thiscall FUN_00838b20(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 ****ppppuVar4;
  int iVar5;
  undefined4 ***local_74 [4];
  undefined4 local_64;
  uint local_60;
  undefined4 ***local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined1 local_40 [4];
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0cea8;
  local_10 = ExceptionList;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_8 = 0;
  local_60 = 0xf;
  local_64 = 0;
  local_74[0] = (undefined4 ***)((uint)local_74[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 1;
  local_44 = 0xf;
  local_48 = 0;
  local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_004ff6b0(param_2,10,local_40);
  if (local_3c != 0) {
    iVar1 = local_38 - local_3c >> 0x1f;
    iVar5 = (local_38 - local_3c) / 0x1c + iVar1;
    if (iVar5 != iVar1) {
      if (iVar5 == iVar1) {
        FUN_004dd294();
      }
      FUN_004095b0(local_3c,0,0xffffffff);
    }
    if ((local_3c != 0) && (1 < (uint)((local_38 - local_3c) / 0x1c))) {
      FUN_004095b0(local_3c + 0x1c,0,0xffffffff);
    }
  }
  local_20 = 0x200;
  local_1c = 0x20;
  DAT_00d75954 = FUN_009f6dc0(2);
  ppppuVar4 = (undefined4 ****)local_74[0];
  if (local_60 < 0x10) {
    ppppuVar4 = local_74;
  }
  iVar1 = FUN_00605ea0(ppppuVar4,param_3,&local_20,2,0);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
    FUN_00506500(1);
    FUN_009c4920(iVar1);
    uVar2 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
    local_8._0_1_ = 3;
    (**(code **)(*(int *)param_1[0x29] + 0x34))(uVar2);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_009d79a0();
    local_18 = DAT_00d75938;
    local_14 = DAT_00d7593c;
    (**(code **)(*(int *)param_1[0x29] + 0x14))(&local_18);
    (**(code **)(*param_1 + 0x24))(&local_18);
  }
  iVar5 = (**(code **)(*param_1 + 0x20))();
  iVar1 = *(int *)(iVar5 + 0xc);
  iVar5 = *(int *)(iVar5 + 4);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
  local_14 = DAT_00d779c8 / 5 - (iVar1 - iVar5) / 2;
  local_18 = (DAT_00d779c4 - (piVar3[2] - *piVar3)) / 2;
  (**(code **)(*param_1 + 0x1c))(&local_18,0);
  DAT_00d75954 = FUN_009f6dc0(2);
  ppppuVar4 = (undefined4 ****)local_58[0];
  if (local_44 < 0x10) {
    ppppuVar4 = local_58;
  }
  iVar1 = FUN_00605ea0(ppppuVar4,param_3,&local_20,2,0);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
    FUN_00506500(1);
    FUN_009c4920(iVar1);
    uVar2 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
    local_8._0_1_ = 4;
    (**(code **)(*(int *)param_1[0x2a] + 0x34))(uVar2);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_009d79a0();
    local_18 = FUN_004dcc30();
    local_14 = FUN_004dcc30();
    (**(code **)(*(int *)param_1[0x2a] + 0x14))(&local_18);
    local_24 = *(int *)(*(int *)(param_1[0x29] + 8) + 0x18) + 5;
    local_28 = (DAT_00d779c4 - local_18) / 2;
    (**(code **)(*(int *)param_1[0x2a] + 0x10))(&local_28);
  }
  if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_58[0]);
  }
  local_44 = 0xf;
  local_48 = 0;
  local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
  if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_74[0]);
  }
  local_60 = 0xf;
  local_64 = 0;
  local_74[0] = (undefined4 ***)((uint)local_74[0] & 0xffffff00);
  if (local_3c == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_004fd590(local_3c,local_38,local_40,param_3);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_3c);
}



// --- FUN_00838ee0 @ 00838ee0 (410 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00838ee0(int *param_1,char *param_2,undefined4 param_3,char param_4)

{
  ushort *puVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0ceba;
  local_10 = ExceptionList;
  if (param_2 != (char *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x5c))(1);
    pcVar4 = param_2;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    if ((pcVar4 != param_2 + 1) && (param_4 != '\0')) {
      param_1[0x33] = (int)(_DAT_00d7136c + _DAT_00c46898);
      FUN_00838b20(param_2,param_3);
      puVar1 = (ushort *)(*(int *)(param_1[0x29] + 4) + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
      (**(code **)(*(int *)param_1[0x29] + 0x20))(&DAT_00ca1d1c);
      puVar1 = (ushort *)(*(int *)(param_1[0x2a] + 4) + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
      (**(code **)(*(int *)param_1[0x2a] + 0x20))(&DAT_00ca1d1c);
      ExceptionList = local_10;
      return;
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    param_1[0x34] = (int)(_DAT_00d7136c + _DAT_00c46898);
    pcVar4 = param_2;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(param_2,(int)pcVar4 - (int)(param_2 + 1));
    local_8 = 0;
    FUN_009c9580(local_34,param_3,0,1);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar3 = ((int *)param_1[0x2b])[2];
    local_14 = *(int *)(*(int *)(param_1[0x29] + 8) + 0x18) + 0x14;
    local_18 = ((*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x14)) + DAT_00d779c4) / 2;
    (**(code **)(*(int *)param_1[0x2b] + 0x10))(&local_18);
    (**(code **)(*(int *)param_1[0x2b] + 0x20))(&DAT_00ca1d1c);
  }
  ExceptionList = local_10;
  return;
}




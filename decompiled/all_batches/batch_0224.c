// === GrandFantasia.exe FULL DECOMPILE batch_0224.c (funcs 8921..8960 / 52225) ===

// --- FUN_0062b5e0 @ 0062b5e0 (150 bytes) ---

int __thiscall FUN_0062b5e0(int param_1,int param_2)

{
  void *_Src;
  void *_Dst;
  rsize_t _DstSize;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  
  uVar2 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x7fffffff < uVar3) {
      FUN_006a2a70();
      uVar2 = extraout_ECX;
    }
    iVar1 = FUN_006a1f70(uVar3,uVar2);
    *(int *)(param_1 + 4) = iVar1;
    *(int *)(param_1 + 8) = iVar1;
    *(uint *)(param_1 + 0xc) = iVar1 + uVar3 * 2;
    uVar3 = *(uint *)(param_2 + 8);
    if (uVar3 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    _Src = *(void **)(param_2 + 4);
    if (*(void **)(param_2 + 8) < _Src) {
      FUN_004dd294();
    }
    _Dst = *(void **)(param_1 + 4);
    iVar1 = (int)(uVar3 - (int)_Src) >> 1;
    _DstSize = iVar1 * 2;
    if (iVar1 != 0) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return param_1;
}



// --- FUN_0062b680 @ 0062b680 (647 bytes) ---

void __thiscall
FUN_0062b680(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_ECX;
  uint uVar8;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa240;
  local_10 = ExceptionList;
  local_1c = param_5[1];
  local_20 = *param_5;
  local_18 = param_5[2];
  iVar5 = *(int *)(param_1 + 4);
  local_14 = &stack0xffffffd4;
  if (iVar5 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (*(int *)(param_1 + 0xc) - iVar5) / 0xc;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
    }
    ExceptionList = &local_10;
    puVar3 = &stack0xffffffd4;
    if (0x15555555U - iVar4 < param_4) {
      ExceptionList = &local_10;
      FUN_006a2a70();
      iVar5 = extraout_ECX;
      puVar3 = local_14;
    }
    local_14 = puVar3;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
    }
    if (uVar8 < iVar4 + param_4) {
      if (0x15555555 - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
      }
      if (uVar8 < iVar5 + param_4) {
        iVar5 = FUN_007b9f50();
        uVar8 = iVar5 + param_4;
      }
      iVar4 = FUN_00629a40(uVar8,0);
      uVar1 = param_4 >> 8;
      param_4 = uVar1 << 8;
      local_8 = 0;
      uVar6 = FUN_00629c90(*(undefined4 *)(param_1 + 4),param_3,iVar4,param_1,iVar4,param_4);
      uVar6 = FUN_006c0d70(uVar6,uVar2,&local_20);
      param_4 = uVar1 << 8;
      FUN_00629c90(param_3,*(undefined4 *)(param_1 + 8),uVar6,param_1,iVar4,param_4);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar4 + uVar8 * 0xc;
      *(uint *)(param_1 + 8) = iVar4 + (uVar2 + iVar7) * 0xc;
      *(int *)(param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(param_1 + 8);
    if ((uint)((iVar5 - param_3) / 0xc) < param_4) {
      FUN_006c0db0(param_3,iVar5,param_4 * 0xc + param_3);
      local_8 = 2;
      FUN_006c0d70(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0xc,&local_20
                  );
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0xc;
      FUN_00629f40(param_3,*(int *)(param_1 + 8) + param_4 * -0xc,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + param_4 * -0xc;
    uVar6 = FUN_006c0db0(iVar4,iVar5,iVar5);
    *(undefined4 *)(param_1 + 8) = uVar6;
    FUN_006c0cf0(param_3,iVar4,iVar5);
    FUN_00629f40(param_3,param_4 * 0xc + param_3,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@0062b82e @ 0062b82e (9 bytes) ---

void Catch_All_0062b82e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + 0x14));
}



// --- FUN_0062b920 @ 0062b920 (674 bytes) ---

void FUN_0062b920(undefined4 param_1,undefined4 param_2,int *param_3)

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
  if (*(char *)((int)param_3 + 0x3d) != '\0') {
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
  FUN_006297f0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x3d) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x3d) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x3d) == '\0') {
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
      iVar6 = param_3[0xf];
      *(char *)(param_3 + 0xf) = (char)piVar2[0xf];
      *(char *)(piVar2 + 0xf) = (char)iVar6;
      goto LAB_0062ba8a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x3d) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x3d) == '\0') {
      piVar3 = (int *)FUN_006297d0(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x3d) == '\0') {
      uVar4 = FUN_006297b0(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0062ba8a:
  if ((char)local_18[0xf] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[0xf] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[0xf] == '\0') {
            *(undefined1 *)(piVar5 + 0xf) = 1;
            *(undefined1 *)(piVar2 + 0xf) = 0;
            FUN_00629b50(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x3d) == '\0') {
            if ((*(char *)(*piVar5 + 0x3c) != '\x01') || (*(char *)(piVar5[2] + 0x3c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x3c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x3c) = 1;
                *(undefined1 *)(piVar5 + 0xf) = 0;
                FUN_00629bb0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 0xf) = (char)piVar2[0xf];
              *(undefined1 *)(piVar2 + 0xf) = 1;
              *(undefined1 *)(piVar5[2] + 0x3c) = 1;
              FUN_00629b50(piVar2);
              break;
            }
LAB_0062bb48:
            *(undefined1 *)(piVar5 + 0xf) = 0;
          }
        }
        else {
          if ((char)piVar5[0xf] == '\0') {
            *(undefined1 *)(piVar5 + 0xf) = 1;
            *(undefined1 *)(piVar2 + 0xf) = 0;
            FUN_00629bb0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x3d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x3c) == '\x01') && (*(char *)(*piVar5 + 0x3c) == '\x01'))
            goto LAB_0062bb48;
            if (*(char *)(*piVar5 + 0x3c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x3c) = 1;
              *(undefined1 *)(piVar5 + 0xf) = 0;
              FUN_00629b50(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 0xf) = (char)piVar2[0xf];
            *(undefined1 *)(piVar2 + 0xf) = 1;
            *(undefined1 *)(*piVar5 + 0x3c) = 1;
            FUN_00629bb0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 0xf) = 1;
  }
  if ((uint)local_18[0xb] < 0x10) {
    local_18[0xb] = 0xf;
    local_18[10] = 0;
    *(undefined1 *)(local_18 + 6) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18[6]);
}



// --- FUN_0062bc00 @ 0062bc00 (28 bytes) ---

void __thiscall FUN_0062bc00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0062a970(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_0062bc20 @ 0062bc20 (166 bytes) ---

void __thiscall FUN_0062bc20(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0xc + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0xc;
      goto LAB_0062bc7e;
    }
  }
  iVar3 = 0;
LAB_0062bc7e:
  FUN_0062b680(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0xc;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_0062bcd0 @ 0062bcd0 (78 bytes) ---

void FUN_0062bcd0(int param_1)

{
  if (*(char *)(param_1 + 0x3d) != '\0') {
    return;
  }
  FUN_0062bcd0(*(undefined4 *)(param_1 + 8));
  if (0xf < *(uint *)(param_1 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0xf;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_0062bd30 @ 0062bd30 (664 bytes) ---

void FUN_0062bd30(undefined4 param_1,undefined4 param_2,int *param_3)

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
      goto LAB_0062be9a;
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
LAB_0062be9a:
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
LAB_0062bf58:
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
            goto LAB_0062bf58;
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
  if (local_18[5] == 0) {
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18[5]);
}



// --- FUN_0062c000 @ 0062c000 (646 bytes) ---

void FUN_0062c000(undefined4 param_1,undefined4 param_2,int *param_3)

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
  if (*(char *)((int)param_3 + 0x59) != '\0') {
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
  FUN_00629940();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x59) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x59) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x59) == '\0') {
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
      iVar6 = param_3[0x16];
      *(char *)(param_3 + 0x16) = (char)piVar2[0x16];
      *(char *)(piVar2 + 0x16) = (char)iVar6;
      goto LAB_0062c16a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x59) == '\0') {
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
    if (*(char *)((int)piVar7 + 0x59) == '\0') {
      piVar3 = (int *)FUN_00629730(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x59) == '\0') {
      uVar4 = FUN_00629710(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_0062c16a:
  if ((char)local_18[0x16] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[0x16] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[0x16] == '\0') {
            *(undefined1 *)(piVar5 + 0x16) = 1;
            *(undefined1 *)(piVar2 + 0x16) = 0;
            FUN_006296b0(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x59) == '\0') {
            if ((*(char *)(*piVar5 + 0x58) != '\x01') || (*(char *)(piVar5[2] + 0x58) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x58) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x58) = 1;
                *(undefined1 *)(piVar5 + 0x16) = 0;
                FUN_00629750(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 0x16) = (char)piVar2[0x16];
              *(undefined1 *)(piVar2 + 0x16) = 1;
              *(undefined1 *)(piVar5[2] + 0x58) = 1;
              FUN_006296b0(piVar2);
              break;
            }
LAB_0062c228:
            *(undefined1 *)(piVar5 + 0x16) = 0;
          }
        }
        else {
          if ((char)piVar5[0x16] == '\0') {
            *(undefined1 *)(piVar5 + 0x16) = 1;
            *(undefined1 *)(piVar2 + 0x16) = 0;
            FUN_00629750(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x59) == '\0') {
            if ((*(char *)(piVar5[2] + 0x58) == '\x01') && (*(char *)(*piVar5 + 0x58) == '\x01'))
            goto LAB_0062c228;
            if (*(char *)(*piVar5 + 0x58) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x58) = 1;
              *(undefined1 *)(piVar5 + 0x16) = 0;
              FUN_006296b0(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 0x16) = (char)piVar2[0x16];
            *(undefined1 *)(piVar2 + 0x16) = 1;
            *(undefined1 *)(*piVar5 + 0x58) = 1;
            FUN_00629750(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 0x16) = 1;
  }
  FUN_0062a0d0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_0062c2c0 @ 0062c2c0 (69 bytes) ---

void FUN_0062c2c0(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_0062c2c0(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_0062c320 @ 0062c320 (129 bytes) ---

void FUN_0062c320(int param_1)

{
  if (*(char *)(param_1 + 0x59) != '\0') {
    return;
  }
  FUN_0062c320(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x4c) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x4c));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (0xf < *(uint *)(param_1 + 0x44)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x44) = 0xf;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  if (0xf < *(uint *)(param_1 + 0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x28) = 0xf;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_0062c3c0 @ 0062c3c0 (28 bytes) ---

void __thiscall FUN_0062c3c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0062b310(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_0062c3e0 @ 0062c3e0 (38 bytes) ---

void __fastcall FUN_0062c3e0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062b400(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0062c420 @ 0062c420 (55 bytes) ---

int __thiscall FUN_0062c420(int param_1,int param_2)

{
  undefined1 local_c [8];
  
  if (param_1 != param_2) {
    FUN_006a33a0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,
                 *(undefined4 **)(param_1 + 4));
    FUN_005fa180(param_2);
  }
  return param_1;
}



// --- FUN_0062c460 @ 0062c460 (120 bytes) ---

void __fastcall FUN_0062c460(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0xf;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0xf;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  return;
}



// --- FUN_0062c4e0 @ 0062c4e0 (215 bytes) ---

void __fastcall FUN_0062c4e0(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0xd8));
  }
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  if (*(int *)(param_1 + 0x88) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x88));
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_004fd590(*(int *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x78),param_1 + 0x70,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x74));
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (0xf < *(uint *)(param_1 + 0x6c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x58));
  }
  *(undefined4 *)(param_1 + 0x6c) = 0xf;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  if (0xf < *(uint *)(param_1 + 0x40)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x40) = 0xf;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  if (0xf < *(uint *)(param_1 + 0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_0062c5d0 @ 0062c5d0 (38 bytes) ---

void __fastcall FUN_0062c5d0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062b170(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0062c610 @ 0062c610 (26 bytes) ---

undefined4 __fastcall FUN_0062c610(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (((*(uint *)(param_1 + 0x40) >> 0xf & 1) == 0) && ((*(byte *)(param_1 + 0x28e) & 1) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}



// --- FUN_0062c630 @ 0062c630 (43 bytes) ---

int __fastcall FUN_0062c630(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}



// --- FUN_0062c660 @ 0062c660 (43 bytes) ---

int __fastcall FUN_0062c660(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_007f1f80();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0xf) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}



// --- FUN_0062c690 @ 0062c690 (155 bytes) ---

void __thiscall FUN_0062c690(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0xc) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0xc))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_006c0cb0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0xc;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_0062bc20(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_0062c730 @ 0062c730 (198 bytes) ---

void __thiscall
FUN_0062c730(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_0062bcd0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_006297f0();
    FUN_0062b920(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0062c800 @ 0062c800 (136 bytes) ---

undefined4 *
FUN_0062c800(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa2b1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    FUN_0062b5e0(param_4 + 2);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@0062c888 @ 0062c888 (9 bytes) ---

void Catch_All_0062c888(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_0062c8a0 @ 0062c8a0 (38 bytes) ---

void __fastcall FUN_0062c8a0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062b240(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0062c8e0 @ 0062c8e0 (64 bytes) ---

void __fastcall FUN_0062c8e0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0062a970(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_0062c930 @ 0062c930 (167 bytes) ---

int __fastcall FUN_0062c930(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfa2d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_006ced20();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  iVar1 = FUN_006ced20();
  *(int *)(param_1 + 0x10) = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 0x10) + 4) = *(int *)(param_1 + 0x10);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(int *)(*(int *)(param_1 + 0x10) + 8) = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  iVar1 = FUN_00629e20();
  *(int *)(param_1 + 0x1c) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(param_1 + 0x1c) + 4) = *(int *)(param_1 + 0x1c);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(int *)(*(int *)(param_1 + 0x1c) + 8) = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0062c9e0 @ 0062c9e0 (50 bytes) ---

int __fastcall FUN_0062c9e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 0x58) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x58) + 4) = *(int *)(param_1 + 0x58);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(int *)(*(int *)(param_1 + 0x58) + 8) = *(int *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return param_1;
}



// --- FUN_0062ca20 @ 0062ca20 (431 bytes) ---

void __thiscall
FUN_0062ca20(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_0062c800(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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



// --- FUN_0062cbd0 @ 0062cbd0 (198 bytes) ---

void __thiscall
FUN_0062cbd0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_0062c2c0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_0062bd30(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0062cca0 @ 0062cca0 (198 bytes) ---

void __thiscall
FUN_0062cca0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_0062c320(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_00629940();
    FUN_0062c000(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_0062cd70 @ 0062cd70 (39 bytes) ---

void __fastcall FUN_0062cd70(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062b240(local_c,param_1 + 4,**(undefined4 **)(param_1 + 8),param_1 + 4,
               *(undefined4 **)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 8));
}



// --- FUN_0062cdb0 @ 0062cdb0 (64 bytes) ---

void __fastcall FUN_0062cdb0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0062b310(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_0062ce00 @ 0062ce00 (178 bytes) ---

void __thiscall FUN_0062ce00(int param_1,int *param_2,short *param_3)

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
      goto LAB_0062ce5a;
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
LAB_0062ce5a:
  piVar4 = (int *)FUN_0062ca20(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_0062cec0 @ 0062cec0 (65 bytes) ---

void __fastcall FUN_0062cec0(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0062b310(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 4,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_0062cf10 @ 0062cf10 (38 bytes) ---

void __fastcall FUN_0062cf10(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062c730(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0062cf60 @ 0062cf60 (440 bytes) ---

undefined4 * __thiscall
FUN_0062cf60(int param_1,undefined4 *param_2,int param_3,int param_4,short *param_5)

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
    FUN_0062ca20(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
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
      FUN_0062ca20(param_2,1,param_4,param_5);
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
        FUN_0062ca20(param_2,0,iVar3,param_5);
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
            FUN_0062ca20(param_2,0,local_8,psVar8);
            return param_2;
          }
          FUN_0062ca20(param_2,1,iVar5,psVar8);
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
            FUN_0062ca20(param_2,0,iVar5,psVar8);
            return param_2;
          }
          FUN_0062ca20(param_2,1,local_8,psVar8);
          return param_2;
        }
      }
    }
  }
  puVar7 = (undefined4 *)FUN_0062ce00(local_10,psVar8);
  *param_2 = *puVar7;
  param_2[1] = puVar7[1];
  return param_2;
}



// --- FUN_0062d120 @ 0062d120 (38 bytes) ---

void __fastcall FUN_0062d120(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062cbd0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0062d160 @ 0062d160 (38 bytes) ---

void __fastcall FUN_0062d160(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0062cca0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_0062d1a0 @ 0062d1a0 (30 bytes) ---

undefined4 __thiscall FUN_0062d1a0(undefined4 param_1,byte param_2)

{
  FUN_00627ae0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}




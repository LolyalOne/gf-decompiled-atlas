// === GrandFantasia.exe FULL DECOMPILE batch_0466.c (funcs 18601..18640 / 52225) ===

// --- FUN_008f1030 @ 008f1030 (198 bytes) ---

void __thiscall
FUN_008f1030(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_008f0940(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_008f0090();
    FUN_008f0640(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_008f1100 @ 008f1100 (43 bytes) ---

void __thiscall FUN_008f1100(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008f0400(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_008f1130 @ 008f1130 (84 bytes) ---

int FUN_008f1130(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_008f0520(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x2c) * -0x2c;
}



// --- FUN_008f1190 @ 008f1190 (65 bytes) ---

void __fastcall FUN_008f1190(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00799b20(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1 + 4,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



// --- FUN_008f11e0 @ 008f11e0 (59 bytes) ---

void __fastcall FUN_008f11e0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_008f0f90(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_008f1220 @ 008f1220 (571 bytes) ---

void __thiscall
FUN_008f1220(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_48 [8];
  undefined4 uStack_40;
  uint uStack_2c;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14108;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffac;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_008f0220(param_5);
  iVar2 = *(int *)(param_1 + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x2c;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
    }
    if (0x5d1745dU - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x5d1745d - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_0091ebb0();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_008a1a30(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_008f0400(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_008f0ff0(uVar3,param_4,local_48);
      local_1c = local_1c & 0xffffff00;
      FUN_008f0400(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x2c;
      }
      if (iVar2 != 0) {
        FUN_00799b20(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x2c + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x2c + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x2c) < param_4) {
        FUN_008f1100(param_3,iVar2,param_4 * 0x2c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_008f0ff0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x2c,
                     local_48);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x2c;
        local_8 = 0;
        FUN_008f0a60(param_3,*(int *)(param_1 + 8) + param_4 * -0x2c,local_48);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x2c;
        uVar3 = FUN_008f1100(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_008f1130(param_3,iVar1,iVar2);
        FUN_008f0a60(param_3,param_4 * 0x2c + param_3,local_48);
      }
    }
  }
  if (0xf < uStack_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_40);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@008f13d7 @ 008f13d7 (22 bytes) ---

void Catch_All_008f13d7(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00799d10(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@008f1480 @ 008f1480 (122 bytes) ---

void Catch_All_008f1480(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x2c;
  FUN_00799d10(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EBX * -0x2c;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_008f1100(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_008f1130();
  FUN_008f0a60();
  if (0xf < *(uint *)(unaff_EBP + -0x28)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x3c));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_008f1500 @ 008f1500 (113 bytes) ---

undefined2 *
FUN_008f1500(undefined2 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c14128;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = (undefined2)param_2;
  FUN_008f0cd0(&param_3);
  if (param_4 != 0) {
    FUN_00799b20(param_4,param_5,&param_3,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008f1580 @ 008f1580 (30 bytes) ---

undefined4 __thiscall FUN_008f1580(undefined4 param_1,byte param_2)

{
  FUN_008ed1c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008f15b0 @ 008f15b0 (370 bytes) ---

int __thiscall FUN_008f15b0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar5 >> 0x1f;
    iVar5 = iVar5 / 0x2c + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0x2c;
      }
      if (uVar6 <= uVar3) {
        uVar4 = FUN_008f0c80(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        FUN_00799b20(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x2c) * 0x2c + *(int *)(param_1 + 4)
        ;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x2c;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
          FUN_00799d10(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(param_1 + 4));
        }
        uVar4 = FUN_0091ebb0();
        cVar2 = FUN_0091ef10(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = FUN_008f1100(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      iVar5 = FUN_0091ebb0();
      iVar5 = iVar5 * 0x2c + *(int *)(param_2 + 4);
      FUN_008f0c80(*(int *)(param_2 + 4),iVar5,iVar1);
      uVar4 = FUN_008f1100(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_008f11e0();
  return param_1;
}



// --- FUN_008f1730 @ 008f1730 (167 bytes) ---

void __thiscall FUN_008f1730(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 != 0) {
    iVar1 = *(uint *)(param_1 + 8) - uVar3;
    iVar2 = iVar1 >> 0x1f;
    if (iVar1 / 0x2c + iVar2 != iVar2) {
      if (*(uint *)(param_1 + 8) < uVar3) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar2 = (int)(param_4 - uVar3) / 0x2c;
      goto LAB_008f1790;
    }
  }
  iVar2 = 0;
LAB_008f1790:
  FUN_008f1220(param_3,param_4,1,param_5);
  uVar3 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar3) {
    FUN_004dd294();
  }
  uVar3 = iVar2 * 0x2c + uVar3;
  if ((*(uint *)(param_1 + 8) < uVar3) || (uVar3 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  param_2[1] = uVar3;
  return;
}



// --- FUN_008f17e0 @ 008f17e0 (136 bytes) ---

undefined4 *
FUN_008f17e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14151;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    FUN_008f0cd0(param_4 + 2);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@008f1868 @ 008f1868 (9 bytes) ---

void Catch_All_008f1868(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_008f1880 @ 008f1880 (38 bytes) ---

void __fastcall FUN_008f1880(int param_1)

{
  undefined1 local_c [8];
  
  FUN_008f1030(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_008f18c0 @ 008f18c0 (157 bytes) ---

void __thiscall FUN_008f18c0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x2c) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x2c))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_008f09c0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x2c;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_008f1730(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_008f1960 @ 008f1960 (431 bytes) ---

void __thiscall
FUN_008f1960(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_008f17e0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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



// --- FUN_008f1b10 @ 008f1b10 (178 bytes) ---

void __thiscall FUN_008f1b10(int param_1,int *param_2,short *param_3)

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
      goto LAB_008f1b6a;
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
LAB_008f1b6a:
  piVar4 = (int *)FUN_008f1960(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_008f1bd0 @ 008f1bd0 (684 bytes) ---

void FUN_008f1bd0(undefined4 param_1,undefined4 param_2,int *param_3)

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
      goto LAB_008f1d3a;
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
LAB_008f1d3a:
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
LAB_008f1df8:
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
            goto LAB_008f1df8;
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
  piVar2 = local_18;
  if (local_18[5] == 0) {
    local_18[5] = 0;
    local_18[6] = 0;
    local_18[7] = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
  FUN_00799b20(local_18[5],local_18[6],local_18 + 4,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[5]);
}



// --- FUN_008f1ec0 @ 008f1ec0 (94 bytes) ---

void FUN_008f1ec0(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_008f1ec0(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00799b20(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_1 + 0x10,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_008f1f30 @ 008f1f30 (198 bytes) ---

void __thiscall
FUN_008f1f30(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_008f1ec0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_008f1bd0(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_008f2000 @ 008f2000 (38 bytes) ---

void __fastcall FUN_008f2000(int param_1)

{
  undefined1 local_c [8];
  
  FUN_008f1f30(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_008f2040 @ 008f2040 (116 bytes) ---

void __thiscall FUN_008f2040(int param_1,short param_2,char param_3)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0xb4) != 0) && (*(int *)(param_1 + 0xb8) != 0)) &&
     (*(int *)(param_1 + 0xbc) != 0)) {
    iVar1 = (int)param_2;
    if (param_3 != '\0') {
      FUN_009c77b0(iVar1);
      FUN_009c77b0(iVar1);
      FUN_009c77b0(iVar1);
      return;
    }
    FUN_009c7b70(iVar1);
    FUN_009c7b70(iVar1);
    FUN_009c7b70(iVar1);
  }
  return;
}



// --- FUN_008f20c0 @ 008f20c0 (137 bytes) ---

void __fastcall FUN_008f20c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 200) != 0) && (iVar1 = *(int *)(param_1 + 0xb4), iVar1 != 0)) {
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    iVar4 = *(int *)(iVar1 + 0x50);
    if (iVar2 < *(int *)(iVar1 + 0x50)) {
      iVar4 = iVar2;
    }
    iVar3 = *(int *)(iVar1 + 0x58);
    if (iVar2 - iVar4 < *(int *)(iVar1 + 0x58)) {
      iVar3 = iVar2 - iVar4;
    }
    FUN_009d3f30(iVar2);
    FUN_009d3f70(0);
    FUN_009d4070(iVar4);
    FUN_009d3fb0(iVar3);
    FUN_009d42e0();
    return;
  }
  return;
}



// --- FUN_008f2150 @ 008f2150 (90 bytes) ---

undefined4 __thiscall FUN_008f2150(int param_1,int param_2)

{
  if ((((param_2 != 0) && (*(int *)(param_1 + 0xb4) != 0)) && (*(int *)(param_1 + 0xb8) != 0)) &&
     (*(int *)(param_1 + 0xbc) != 0)) {
    if (0 < param_2) {
      FUN_008f2040(param_2,1);
      FUN_008f20c0();
      return 1;
    }
    FUN_008f2040(-param_2,0);
    FUN_008f20c0();
  }
  return 1;
}



// --- FUN_008f21b0 @ 008f21b0 (128 bytes) ---

undefined4 __thiscall FUN_008f21b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  if (((iVar1 == 0) || (*(int *)(param_1 + 0xb8) == 0)) || (*(int *)(param_1 + 0xbc) == 0)) {
    return 0;
  }
  if (*(int *)(*(int *)(param_2 + 8) + 4) != 0x138b) {
    return 1;
  }
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  iVar2 = iVar2 - *(int *)(iVar1 + 0x50);
  if (iVar2 < param_3) {
    param_3 = iVar2;
  }
  param_3 = param_3 - *(int *)(iVar1 + 0x58);
  if (param_3 < 0) {
    uVar3 = 1;
    param_3 = -param_3;
  }
  else {
    if (param_3 < 1) goto LAB_008f221b;
    uVar3 = 0;
  }
  FUN_008f2040(param_3,uVar3);
LAB_008f221b:
  FUN_008f20c0();
  return 1;
}



// --- FUN_008f2230 @ 008f2230 (211 bytes) ---

void __fastcall FUN_008f2230(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if ((((*(int *)(param_1 + 0xb4) != 0) && (*(int *)(param_1 + 0xb8) != 0)) &&
      (*(int *)(param_1 + 0xbc) != 0)) &&
     (((*(int *)(param_1 + 0xa8) != 0 && (*(int *)(param_1 + 0xac) != 0)) &&
      (*(int *)(param_1 + 0xb0) != 0)))) {
    local_8 = **(undefined4 **)(param_1 + 0xf4);
    local_14 = param_1 + 0xf0;
    iVar3 = 0;
    local_c = local_14;
    while( true ) {
      local_10 = *(undefined4 *)(param_1 + 0xf4);
      cVar1 = FUN_009ef250(&local_14);
      if (cVar1 == '\0') break;
      FUN_0087bd80();
      iVar2 = FUN_006aca10();
      iVar3 = iVar3 + iVar2;
      FUN_006298d0();
    }
    if (iVar3 != 0) {
      FUN_009c4d60(iVar3);
      FUN_009c4d60(iVar3);
      FUN_009c4d60(iVar3);
    }
  }
  return;
}



// --- FUN_008f2310 @ 008f2310 (1406 bytes) ---

void __fastcall FUN_008f2310(int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_60 [4];
  undefined4 local_5c;
  uint local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  uint local_2c;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14198;
  local_10 = ExceptionList;
  if (((((*(int *)(param_1 + 0xb4) != 0) && (*(int *)(param_1 + 0xb8) != 0)) &&
       (*(int *)(param_1 + 0xbc) != 0)) &&
      ((*(int *)(param_1 + 0xa8) != 0 && (*(int *)(param_1 + 0xac) != 0)))) &&
     (*(int *)(param_1 + 0xb0) != 0)) {
    ExceptionList = &local_10;
    FUN_008f2230();
    if ((*(short *)(param_1 + 0xcc) == 0) || (*(short *)(param_1 + 0xee) == 0)) {
      puVar3 = &DAT_00c5f6ac;
    }
    else {
      puVar3 = (undefined1 *)FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0xcc));
    }
    FUN_00409840(puVar3);
    local_8 = 0;
    FUN_006d5370(local_44,DAT_00d44290,1);
    uVar4 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0xec));
    FUN_005000d0(uVar4);
    FUN_006d5370(local_44,DAT_00d44290,1);
    uVar4 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0xee));
    FUN_005000d0(uVar4);
    FUN_006d5370(local_44,DAT_00d44290,1);
    FUN_009c5940();
    FUN_009c5940();
    FUN_009c5940();
    *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0xb0) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xb8) + 0xb0) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xb0) = 1;
    local_1c = **(int **)(param_1 + 0xf4);
    local_20 = param_1 + 0xf0;
    while( true ) {
      iVar1 = local_1c;
      local_14 = *(int *)(param_1 + 0xf4);
      if ((local_20 == 0) || (local_20 != param_1 + 0xf0)) {
        FUN_004dd294();
      }
      if (iVar1 == local_14) break;
      uVar7 = 0;
      while( true ) {
        if (local_20 == 0) {
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(local_20 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(iVar1 + 0x14) == 0) ||
           ((uint)((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14)) / 0x24) <= uVar7)) break;
        if (iVar1 == *(int *)(local_20 + 4)) {
          FUN_004dd294();
        }
        if (*(short *)(iVar1 + 0xc) != -1) {
          if (iVar1 == *(int *)(local_20 + 4)) {
            FUN_004dd294();
          }
          uVar4 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar1 + 0xc));
          FUN_00409840(uVar4);
          local_8._0_1_ = 1;
          FUN_009c9580(local_60,0xff00,0,0);
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_5c);
          }
          if (iVar1 == *(int *)(local_20 + 4)) {
            FUN_004dd294();
          }
          uVar9 = 0;
          uVar8 = 0;
          uVar4 = 0xff00;
          iVar5 = FUN_00826950(uVar7);
          FUN_009c9580(iVar5 + 4,uVar4,uVar8,uVar9);
          if (*(char *)(param_1 + 0xa4) == '\0') {
            FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbbb,0x3173,"..\\ElfSchoolWnd.cpp");
            if (iVar1 == *(int *)(local_20 + 4)) {
              FUN_004dd294();
            }
            iVar5 = FUN_00826950(uVar7);
            uVar4 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar5 + 0x22));
            FUN_00409840(uVar4);
            local_8._0_1_ = 3;
          }
          else {
            FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbbb,0x3174,"..\\ElfSchoolWnd.cpp");
            if (iVar1 == *(int *)(local_20 + 4)) {
              FUN_004dd294();
            }
            iVar5 = FUN_00826950(uVar7);
            uVar4 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar5 + 0x20));
            FUN_00409840(uVar4);
            local_8._0_1_ = 2;
          }
          FUN_009c9580(local_60,0xff00,0,0);
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_006703d0();
        }
        uVar7 = uVar7 + 1;
      }
      FUN_006298d0();
    }
    local_14 = -1;
    piVar6 = (int *)FUN_007e6f60(local_28,&local_14);
    local_20 = *piVar6;
    iVar1 = piVar6[1];
    local_14 = *(int *)(param_1 + 0xf4);
    local_1c = iVar1;
    local_18 = param_1 + 0xf0;
    cVar2 = FUN_009ef250(&local_18);
    if (cVar2 != '\0') {
      uVar7 = 0;
      while( true ) {
        if (local_20 == 0) {
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(local_20 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(iVar1 + 0x14) == 0) ||
           ((uint)((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14)) / 0x24) <= uVar7)) break;
        FUN_00409840(&DAT_00c5f6ac);
        local_8._0_1_ = 4;
        FUN_009c9580(local_60,0xff00,0,0);
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_5c);
        }
        if (iVar1 == *(int *)(local_20 + 4)) {
          FUN_004dd294();
        }
        uVar9 = 0;
        uVar8 = 0;
        uVar4 = 0xff00;
        iVar5 = FUN_00826950(uVar7);
        FUN_009c9580(iVar5 + 4,uVar4,uVar8,uVar9);
        if (*(char *)(param_1 + 0xa4) == '\0') {
          FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbbb,0x3173,"..\\ElfSchoolWnd.cpp");
          if (iVar1 == *(int *)(local_20 + 4)) {
            FUN_004dd294();
          }
          iVar5 = FUN_00826950(uVar7);
          uVar4 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar5 + 0x22));
          FUN_00409840(uVar4);
          local_8._0_1_ = 6;
        }
        else {
          FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbbb,0x3174,"..\\ElfSchoolWnd.cpp");
          if (iVar1 == *(int *)(local_20 + 4)) {
            FUN_004dd294();
          }
          iVar5 = FUN_00826950(uVar7);
          uVar4 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar5 + 0x20));
          FUN_00409840(uVar4);
          local_8._0_1_ = 5;
        }
        FUN_009c9580(local_60,0xff00,0,0);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006703d0();
        uVar7 = uVar7 + 1;
      }
    }
    FUN_008f20c0();
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008f28a0 @ 008f28a0 (559 bytes) ---

byte __thiscall FUN_008f28a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  int *piVar19;
  int local_c;
  int local_8;
  
  cVar3 = FUN_009c0090(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  bVar4 = FUN_006d36d0(param_1[1],0x3e9,0x3171,"..\\ElfSchoolWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x3ea,0x3172,"..\\ElfSchoolWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x3eb,0x3173,"..\\ElfSchoolWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0xbb9,0x29b2,"..\\ElfSchoolWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0xbba,0x27c,"..\\ElfSchoolWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0xbbb,0x3174,"..\\ElfSchoolWnd.cpp");
  bVar10 = FUN_006d6e20(param_1 + 0x2a,0x7d1,"..\\ElfSchoolWnd.cpp");
  bVar11 = FUN_006d6e20(param_1 + 0x2b,0x7d2,"..\\ElfSchoolWnd.cpp");
  bVar12 = FUN_006d6e20(param_1 + 0x2c,0x7d3,"..\\ElfSchoolWnd.cpp");
  bVar13 = FUN_0070b390(param_1 + 0x2d,0xfa1,"..\\ElfSchoolWnd.cpp");
  bVar14 = FUN_0070b390(param_1 + 0x2e,0xfa2,"..\\ElfSchoolWnd.cpp");
  bVar15 = FUN_0070b390(param_1 + 0x2f,0xfa3,"..\\ElfSchoolWnd.cpp");
  bVar16 = FUN_006e3de0(param_1 + 0x30,0x1389,"..\\ElfSchoolWnd.cpp");
  bVar17 = FUN_006e3de0(param_1 + 0x31,0x138a,"..\\ElfSchoolWnd.cpp");
  bVar18 = FUN_0070b400(param_1 + 0x32,0x138b,"..\\ElfSchoolWnd.cpp");
  if (DAT_00d77360 != (int *)0x0) {
    piVar19 = (int *)(**(code **)(*DAT_00d77360 + 0x20))();
    iVar1 = piVar19[1];
    iVar2 = *piVar19;
    piVar19 = (int *)(**(code **)(*param_1 + 0x20))();
    local_c = (*piVar19 - piVar19[2]) + iVar2;
    local_8 = iVar1;
    (**(code **)(*param_1 + 0x1c))(&local_c,0);
  }
  *(undefined2 *)(param_1 + 0x3b) = 0x1e;
  FUN_008f2310();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar4 & 1 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 &
         bVar14 & bVar15 & bVar16 & bVar17 & bVar18;
}



// --- FUN_008f2ad0 @ 008f2ad0 (222 bytes) ---

undefined4 __thiscall FUN_008f2ad0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x1389) {
    if (((*(int *)(param_1 + 0xb4) != 0) && (*(int *)(param_1 + 0xb8) != 0)) &&
       (*(int *)(param_1 + 0xbc) != 0)) {
      FUN_009c77b0(1);
      FUN_009c77b0(1);
      FUN_009c77b0(1);
    }
  }
  else {
    if (iVar1 != 0x138a) {
      if (iVar1 != 0x138c) {
        return 1;
      }
      *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
      FUN_008f2310();
      FUN_008f20c0();
      return 1;
    }
    if (((*(int *)(param_1 + 0xb4) != 0) && (*(int *)(param_1 + 0xb8) != 0)) &&
       (*(int *)(param_1 + 0xbc) != 0)) {
      FUN_009c7b70(1);
      FUN_009c7b70(1);
      FUN_009c7b70(1);
      FUN_008f20c0();
      return 1;
    }
  }
  FUN_008f20c0();
  return 1;
}



// --- FUN_008f2bb0 @ 008f2bb0 (91 bytes) ---

void __fastcall FUN_008f2bb0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c141b8;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CElfSchoolWnd::vftable;
  DAT_00d7770c = 0;
  local_8 = 1;
  local_14 = param_1;
  FUN_008f4d80(local_1c,param_1 + 0x3c,*(undefined4 *)param_1[0x3d],param_1 + 0x3c,
               (undefined4 *)param_1[0x3d]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x3d]);
}



// --- FUN_008f2c70 @ 008f2c70 (280 bytes) ---

undefined4 * __fastcall FUN_008f2c70(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c141e6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfSchoolWnd::vftable;
  *(undefined2 *)(param_1 + 0x33) = 0;
  param_1[0x3a] = 0xf;
  param_1[0x39] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  *(undefined2 *)(param_1 + 0x3b) = 0;
  *(undefined2 *)((int)param_1 + 0xee) = 0;
  local_8._0_1_ = 1;
  iVar1 = FUN_007601f0();
  param_1[0x3d] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x3d] + 4) = param_1[0x3d];
  *(undefined4 *)param_1[0x3d] = param_1[0x3d];
  *(undefined4 *)(param_1[0x3d] + 8) = param_1[0x3d];
  param_1[0x3e] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_009c0290(200);
  if (DAT_00d7770c != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CItemMallNewDetailWnd!","UI.log",
                 "..\\ElfSchoolWnd.cpp",0x24);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x29) = 1;
  DAT_00d7770c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008f2d90 @ 008f2d90 (3177 bytes) ---

void __thiscall FUN_008f2d90(int param_1,uint param_2)

{
  undefined4 ****ppppuVar1;
  char cVar2;
  undefined4 ***pppuVar3;
  undefined4 ***pppuVar4;
  bool bVar5;
  undefined2 *puVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *****pppppuVar9;
  undefined4 ****ppppuVar10;
  uint uVar11;
  undefined4 ****ppppuStack_164;
  undefined4 ***pppuStack_160;
  undefined4 *****pppppuStack_15c;
  undefined4 *****pppppuStack_158;
  undefined1 local_140 [4];
  undefined4 ***local_13c;
  undefined1 local_138 [4];
  undefined4 ***local_134;
  undefined4 ***local_130;
  short local_12c [4];
  uint local_124;
  undefined4 local_114;
  uint local_110;
  undefined2 local_10c;
  undefined2 uStack_10a;
  undefined2 uStack_108;
  undefined4 ****local_104;
  undefined4 ***local_100;
  undefined4 ***local_fc;
  undefined4 ***local_f8;
  undefined4 ***local_f4;
  undefined4 local_f0;
  undefined4 ***local_ec;
  undefined4 ***local_e8;
  undefined4 ***local_e4;
  undefined4 ***local_e0;
  undefined4 ***local_dc;
  undefined4 ***local_d8;
  undefined1 local_d4 [4];
  undefined4 ****local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined4 ****local_c0;
  undefined4 **local_bc;
  undefined4 local_b8;
  undefined4 ***local_b4;
  undefined4 ***local_b0;
  undefined1 local_ac [8];
  undefined4 ***local_a4;
  undefined4 ***local_a0;
  undefined4 ***local_9c;
  undefined4 ***local_98;
  undefined4 ***local_94;
  undefined4 ***local_90;
  undefined4 *****local_88;
  undefined1 local_84 [4];
  undefined1 local_80 [4];
  undefined4 ***local_7c;
  undefined4 ***local_78;
  uint local_74;
  undefined2 local_70 [2];
  undefined4 **local_6c;
  undefined4 ***local_68;
  undefined4 ***local_64;
  undefined4 ***local_60;
  undefined4 ***local_5c;
  undefined4 local_58;
  undefined4 ***local_54;
  undefined4 ***local_50;
  undefined1 *local_4c;
  int local_48;
  undefined4 ****local_44;
  undefined4 ***local_40;
  undefined2 local_3c [2];
  undefined1 local_38 [4];
  undefined4 ***local_34;
  undefined4 ***local_30;
  undefined4 local_2c;
  undefined1 local_25;
  undefined4 **local_24;
  undefined4 ***local_20;
  undefined4 ***local_1c;
  undefined4 ***local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1427f;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    return;
  }
  pppppuStack_158 = *(undefined4 ******)(*(int *)(param_1 + 0xf4) + 4);
  pppppuStack_15c = (undefined4 ******)0x8f2dda;
  ExceptionList = &local_10;
  local_48 = param_1;
  FUN_008f4bd0();
  *(int *)(*(int *)(param_1 + 0xf4) + 4) = *(int *)(param_1 + 0xf4);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
  *(int *)(*(int *)(param_1 + 0xf4) + 8) = *(int *)(param_1 + 0xf4);
  *(undefined2 *)(local_48 + 0xec) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(local_48 + 0xee) = *(undefined2 *)(param_2 + 0x12);
  pppppuStack_158 = (undefined4 *****)0x8f2e0f;
  local_5c = (undefined4 ***)FUN_00893c20();
  *(undefined1 *)((int)local_5c + 0x1d) = 1;
  ((undefined4 ****)local_5c)[1] = local_5c;
  *local_5c = local_5c;
  ((undefined4 ****)local_5c)[2] = local_5c;
  local_58 = 0;
  local_8._1_3_ = 0;
  param_2 = 0;
  local_14 = 0;
  while( true ) {
    local_8._0_1_ = 0;
    if ((*(int *)(iVar7 + 0x38) == 0) ||
       ((uint)(*(int *)(iVar7 + 0x3c) - *(int *)(iVar7 + 0x38) >> 1) <= param_2)) break;
    pppppuStack_158 = (undefined4 *****)0x0;
    pppppuStack_15c = (undefined4 *****)&DAT_00c4f132;
    local_12c[0] = 0;
    local_110 = 0xf;
    local_114 = 0;
    local_124 = local_124 & 0xffffff00;
    pppuStack_160 = (undefined4 ***)0x8f2e7e;
    FUN_004096a0();
    local_10c = 0;
    uStack_10a = 0;
    local_12c[0] = (short)param_2 + 1;
    local_8 = CONCAT31(local_8._1_3_,1);
    if ((*(int *)(iVar7 + 0x28) == 0) ||
       ((uint)((*(int *)(iVar7 + 0x2c) - *(int *)(iVar7 + 0x28)) / 0x1c) <= param_2)) {
      pppppuStack_158 = (undefined4 *****)0x8f2ec2;
      FUN_004dd294();
    }
    pppuStack_160 = (undefined4 ***)(*(int *)(iVar7 + 0x28) + local_14);
    pppppuStack_158 = (undefined4 *****)0xffffffff;
    pppppuStack_15c = (undefined4 *****)0x0;
    ppppuStack_164 = (undefined4 ****)0x8f2ed7;
    FUN_004095b0();
    if ((*(int *)(iVar7 + 0x38) == 0) ||
       ((uint)(*(int *)(iVar7 + 0x3c) - *(int *)(iVar7 + 0x38) >> 1) <= param_2)) {
      pppppuStack_158 = (undefined4 *****)0x8f2eee;
      FUN_004dd294();
    }
    uStack_10a = *(undefined2 *)(*(int *)(iVar7 + 0x38) + param_2 * 2);
    if ((*(int *)(iVar7 + 0x18) == 0) ||
       ((uint)(*(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x18) >> 1) <= param_2)) {
      pppppuStack_158 = (undefined4 *****)0x8f2f13;
      FUN_004dd294();
    }
    local_10c = *(undefined2 *)(*(int *)(iVar7 + 0x18) + param_2 * 2);
    pppppuStack_158 = (undefined4 *****)&local_10c;
    pppppuStack_15c = &local_44;
    pppuStack_160 = (undefined4 ***)0x8f2f34;
    FUN_007f2160();
    local_90 = local_5c;
    if (((undefined4 *****)local_44 == (undefined4 *****)0x0) || (local_44 != &local_60)) {
      pppppuStack_158 = (undefined4 *****)0x8f2f50;
      FUN_004dd294();
    }
    pppuVar4 = local_40;
    if (local_40 == local_90) {
      local_d0 = (undefined4 *****)0x0;
      local_cc = 0;
      local_c8 = 0;
      pppppuStack_158 = (undefined4 *****)local_12c;
      local_8._0_1_ = 2;
      pppppuStack_15c = (undefined4 *****)0x8f2f87;
      FUN_008f45d0();
      pppppuStack_158 = (undefined4 *****)0x8f2f8f;
      local_20 = (undefined4 ***)FUN_007601f0();
      *(undefined1 *)((int)local_20 + 0x21) = 1;
      *(undefined4 ****)((int)local_20 + 4) = local_20;
      *local_20 = local_20;
      *(undefined4 ****)((int)local_20 + 8) = local_20;
      local_1c = (undefined4 ***)0x0;
      local_18 = &ppppuStack_164;
      local_8._0_1_ = 3;
      FUN_008f3f20(local_d4);
      puVar6 = (undefined2 *)FUN_008f4380(local_84,CONCAT22(uStack_108,uStack_10a));
      local_3c[0] = *puVar6;
      pppppuStack_158 = (undefined4 *****)(puVar6 + 2);
      local_8._0_1_ = 4;
      pppppuStack_15c = (undefined4 *****)0x8f2fec;
      FUN_008f3f20();
      pppppuStack_158 = (undefined4 *****)local_3c;
      pppppuStack_15c = (undefined4 *****)&local_f0;
      local_8._0_1_ = 5;
      pppuStack_160 = (undefined4 ***)0x8f3003;
      FUN_008f4820();
      if ((undefined4 ****)local_34 != (undefined4 ****)0x0) {
        pppppuStack_158 = (undefined4 *****)param_2;
        pppppuStack_15c = (undefined4 *****)local_38;
        pppuStack_160 = local_30;
        ppppuStack_164 = (undefined4 ****)local_34;
        FUN_008bd930();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      local_34 = (undefined4 ***)0x0;
      local_30 = (undefined4 ***)0x0;
      local_2c = 0;
      local_8._0_1_ = 3;
      if ((undefined4 ****)local_7c == (undefined4 ****)0x0) {
        local_18 = &pppuStack_160;
        ppppuStack_164 = (undefined4 ****)&local_24;
        FUN_008f4e90();
        ppppuStack_164 = (undefined4 ****)CONCAT22(uStack_10a,local_10c);
        puVar6 = (undefined2 *)FUN_008f4f90(local_ac);
        local_70[0] = *puVar6;
        pppppuStack_158 = (undefined4 *****)(puVar6 + 2);
        local_8._0_1_ = 6;
        pppppuStack_15c = (undefined4 *****)0x8f3098;
        FUN_008f4e90();
        pppppuStack_158 = (undefined4 *****)local_70;
        pppppuStack_15c = (undefined4 *****)local_138;
        local_8._0_1_ = 7;
        pppuStack_160 = (undefined4 ***)0x8f30af;
        FUN_008f5260();
        pppuStack_160 = (undefined4 ***)*local_68;
        pppppuStack_158 = (undefined4 *****)local_68;
        ppppuStack_164 = (undefined4 ****)&local_6c;
        local_8 = CONCAT31(local_8._1_3_,6);
        pppppuStack_15c = (undefined4 *****)ppppuStack_164;
        FUN_008f4d80(local_140);
        pppppuStack_158 = (undefined4 *****)local_68;
                    /* WARNING: Subroutine does not return */
        pppppuStack_15c = (undefined4 *****)&UNK_008f30d8;
        FUN_004013b0();
      }
      pppppuStack_158 = (undefined4 *****)param_2;
      pppppuStack_15c = (undefined4 *****)local_80;
      pppuStack_160 = local_78;
      ppppuStack_164 = (undefined4 ****)local_7c;
      FUN_008bd930();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
    if ((undefined4 *****)local_44 == (undefined4 *****)0x0) {
      pppppuStack_158 = (undefined4 *****)0x8f31a2;
      FUN_004dd294();
    }
    if (pppuVar4 == local_44[1]) {
      pppppuStack_158 = (undefined4 *****)0x8f31af;
      FUN_004dd294();
    }
    pppppuStack_158 = (undefined4 *****)&uStack_10a;
    pppppuStack_15c = (undefined4 *****)&local_54;
    local_18 = pppuVar4 + 4;
    pppuStack_160 = (undefined4 ***)0x8f31c5;
    FUN_007e6f60();
    if (pppuVar4 == local_44[1]) {
      pppppuStack_158 = (undefined4 *****)0x8f31d2;
      FUN_004dd294();
    }
    local_b0 = (undefined4 ***)pppuVar4[5];
    if (((undefined4 ****)local_54 == (undefined4 ****)0x0) || (local_54 != pppuVar4 + 4)) {
      pppppuStack_158 = (undefined4 *****)0x8f31ee;
      FUN_004dd294();
    }
    if (local_50 == local_b0) {
      local_c0 = (undefined4 *****)0x0;
      local_bc = (undefined4 ***)0x0;
      local_b8 = 0;
      pppppuStack_158 = (undefined4 *****)local_12c;
      local_8._0_1_ = 8;
      pppppuStack_15c = (undefined4 *****)0x8f3228;
      FUN_008f45d0();
      local_4c = (undefined1 *)&ppppuStack_164;
      FUN_008f3f20(local_c4);
      puVar6 = (undefined2 *)FUN_008f4380(local_84,CONCAT22(uStack_108,uStack_10a));
      local_3c[0] = *puVar6;
      pppppuStack_158 = (undefined4 *****)(puVar6 + 2);
      local_8._0_1_ = 9;
      pppppuStack_15c = (undefined4 *****)0x8f3266;
      FUN_008f3f20();
      local_8 = CONCAT31(local_8._1_3_,10);
      if (pppuVar4 == local_44[1]) {
        pppppuStack_158 = (undefined4 *****)0x8f3277;
        FUN_004dd294();
      }
      pppppuStack_158 = (undefined4 *****)local_3c;
      pppppuStack_15c = &local_104;
      pppuStack_160 = (undefined4 ***)0x8f328a;
      FUN_008f4820();
      if ((undefined4 ****)local_34 != (undefined4 ****)0x0) {
        pppppuStack_158 = (undefined4 *****)param_2;
        pppppuStack_15c = (undefined4 *****)local_38;
        pppuStack_160 = local_30;
        ppppuStack_164 = (undefined4 ****)local_34;
        FUN_008bd930();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34);
      }
      local_34 = (undefined4 ****)0x0;
      local_30 = (undefined4 ****)0x0;
      local_2c = 0;
      if ((undefined4 ****)local_7c != (undefined4 ****)0x0) {
        pppppuStack_158 = (undefined4 *****)param_2;
        pppppuStack_15c = (undefined4 *****)local_80;
        pppuStack_160 = local_78;
        ppppuStack_164 = (undefined4 ****)local_7c;
        FUN_008bd930();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_7c);
      }
      if ((undefined4 *****)local_c0 != (undefined4 *****)0x0) {
        pppppuStack_158 = (undefined4 *****)param_2;
        pppppuStack_15c = (undefined4 *****)local_c4;
        pppuStack_160 = (undefined4 ***)local_bc;
        ppppuStack_164 = local_c0;
        FUN_008bd930();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_c0);
      }
      local_c0 = (undefined4 *****)0x0;
      local_bc = (undefined4 **)0x0;
      local_b8 = 0;
    }
    else {
      if ((undefined4 ****)local_54 == (undefined4 ****)0x0) {
        pppppuStack_158 = (undefined4 *****)0x8f332b;
        FUN_004dd294();
      }
      if (local_50 == (undefined4 ***)local_54[1]) {
        pppppuStack_158 = (undefined4 *****)0x8f333b;
        FUN_004dd294();
      }
      pppppuStack_158 = (undefined4 *****)local_12c;
      pppppuStack_15c = (undefined4 ******)0x8f334d;
      FUN_008f45d0();
    }
    local_8._0_1_ = 0;
    if (0xf < local_110) {
      pppppuStack_158 = (undefined4 *****)local_124;
                    /* WARNING: Subroutine does not return */
      pppppuStack_15c = (undefined4 *****)&UNK_008f3365;
      FUN_004013b0();
    }
    param_2 = param_2 + 1;
    local_14 = local_14 + 0x1c;
  }
  local_ec = &local_60;
  local_4c = (undefined1 *)0x1;
  bVar5 = true;
  local_f0 = 0;
  local_e8 = local_5c;
  do {
    pppuVar3 = local_e8;
    pppuVar4 = local_ec;
    ppppuVar10 = (undefined4 ****)*local_5c;
    if (((undefined4 ****)local_ec == (undefined4 ****)0x0) ||
       ((undefined4 ****)local_ec != &local_60)) {
      pppppuStack_158 = (undefined4 *****)0x8f33b3;
      FUN_004dd294();
    }
    if ((undefined4 ****)pppuVar3 == ppppuVar10) {
      pppppuStack_158 = (undefined4 *****)0x8f3aa4;
      FUN_008f2310();
      pppuStack_160 = (undefined4 ***)*local_5c;
      pppppuStack_158 = (undefined4 *****)local_5c;
      ppppuStack_164 = &local_60;
      local_8 = 0xffffffff;
      pppppuStack_15c = (undefined4 *****)ppppuStack_164;
      FUN_008f5670(local_140);
      pppppuStack_158 = (undefined4 *****)local_5c;
                    /* WARNING: Subroutine does not return */
      pppppuStack_15c = (undefined4 *****)&UNK_008f3ad0;
      FUN_004013b0();
    }
    pppppuStack_158 = (undefined4 *****)0x8f33d6;
    local_dc = pppuVar4;
    local_d8 = pppuVar3;
    FUN_00682230();
    if ((undefined4 ****)local_dc == (undefined4 ****)0x0) {
      pppppuStack_158 = (undefined4 *****)0x8f33e3;
      FUN_004dd294();
    }
    pppuVar3 = local_d8;
    if (local_d8 == (undefined4 ***)local_dc[1]) {
      pppppuStack_158 = (undefined4 *****)0x8f33f9;
      FUN_004dd294();
    }
    local_1c = (undefined4 ***)pppuVar3[5];
    local_20 = pppuVar3 + 4;
    local_24 = (undefined4 ***)0x0;
    local_f8 = pppuVar4;
    while( true ) {
      pppuVar4 = local_20;
      local_f4 = local_e8;
      pppppuStack_158 = (undefined4 *****)0x8f342d;
      FUN_00682230();
      if ((undefined4 ****)local_f8 == (undefined4 ****)0x0) {
        pppppuStack_158 = (undefined4 *****)0x8f343a;
        FUN_004dd294();
      }
      pppuVar3 = local_f4;
      if (local_f4 == (undefined4 ***)local_f8[1]) {
        pppppuStack_158 = (undefined4 *****)0x8f3450;
        FUN_004dd294();
      }
      ppppuVar10 = (undefined4 ****)*pppuVar3[5];
      if (((undefined4 ****)pppuVar4 == (undefined4 ****)0x0) || (pppuVar4 != pppuVar3 + 4)) {
        pppppuStack_158 = (undefined4 *****)0x8f3465;
        FUN_004dd294();
      }
      pppuVar3 = local_1c;
      pppuVar4 = local_20;
      if ((undefined4 ****)local_1c == ppppuVar10) break;
      local_54 = local_20;
      local_50 = local_1c;
      pppppuStack_158 = (undefined4 *****)0x8f3482;
      FUN_006a1e20();
      if ((undefined4 ****)local_54 == (undefined4 ****)0x0) {
        pppppuStack_158 = (undefined4 *****)0x8f348c;
        FUN_004dd294();
      }
      if (local_50 == (undefined4 ***)local_54[1]) {
        pppppuStack_158 = (undefined4 *****)0x8f349c;
        FUN_004dd294();
      }
      iVar7 = local_48;
      if (*(short *)(local_50 + 3) == 0) {
        pppppuStack_158 = (undefined4 *****)&local_18;
        pppppuStack_15c = &local_44;
        pppppuVar9 = (undefined4 *****)(local_48 + 0xf0);
        local_18 = (undefined4 ****)0xffffffff;
        pppuStack_160 = (undefined4 ***)0x8f34c8;
        FUN_007e6f60();
        local_13c = *(undefined4 ****)(iVar7 + 0xf4);
        if (((undefined4 *****)local_44 == (undefined4 *****)0x0) ||
           ((undefined4 *****)local_44 != pppppuVar9)) {
          pppppuStack_158 = (undefined4 *****)0x8f34e1;
          FUN_004dd294();
        }
        if (local_40 == local_13c) {
          local_a4 = local_20;
          local_a0 = pppuVar3;
          pppppuStack_158 = (undefined4 *****)0x8f350a;
          FUN_006a1e20();
          if ((undefined4 ****)local_a4 == (undefined4 ****)0x0) {
            pppppuStack_158 = (undefined4 *****)0x8f3517;
            FUN_004dd294();
          }
          pppuVar4 = local_a0;
          if (local_a0 == (undefined4 ***)local_a4[1]) {
            pppppuStack_158 = (undefined4 *****)0x8f352d;
            FUN_004dd294();
          }
          local_18 = &ppppuStack_164;
          FUN_008f3f20(pppuVar4 + 4);
          puVar6 = (undefined2 *)FUN_008f4400(local_84,0xffffffff);
          local_3c[0] = *puVar6;
          pppppuStack_158 = (undefined4 *****)(puVar6 + 2);
          local_8._0_1_ = 0xb;
          pppppuStack_15c = (undefined4 *****)0x8f3563;
          FUN_008f3f20();
          pppppuStack_158 = (undefined4 *****)local_3c;
          pppppuStack_15c = &local_c0;
          local_8._0_1_ = 0xc;
          pppuStack_160 = (undefined4 ***)0x8f3579;
          FUN_008f4820();
          if ((undefined4 ****)local_34 != (undefined4 ****)0x0) {
            if (local_34 != local_30) {
              ppppuVar10 = (undefined4 ****)(local_34 + 7);
              do {
                if ((undefined4 ***)0xf < *ppppuVar10) {
                  pppppuStack_158 = (undefined4 *****)ppppuVar10[-5];
                    /* WARNING: Subroutine does not return */
                  pppppuStack_15c = (undefined4 *****)&UNK_008f359e;
                  FUN_004013b0();
                }
                *ppppuVar10 = (undefined4 ***)0xf;
                ppppuVar10[-1] = (undefined4 ***)0x0;
                *(undefined1 *)(ppppuVar10 + -5) = 0;
                ppppuVar1 = ppppuVar10 + 2;
                ppppuVar10 = ppppuVar10 + 9;
              } while (ppppuVar1 != (undefined4 ****)local_30);
            }
            pppppuStack_158 = (undefined4 *****)local_34;
                    /* WARNING: Subroutine does not return */
            pppppuStack_15c = (undefined4 *****)&UNK_008f35c0;
            FUN_004013b0();
          }
          local_34 = (undefined4 ****)0x0;
          local_30 = (undefined4 ****)0x0;
          local_2c = 0;
          local_8._0_1_ = 0;
          if ((undefined4 ****)local_7c != (undefined4 ****)0x0) {
            if (local_7c != local_78) {
              ppppuVar10 = (undefined4 ****)(local_7c + 7);
              do {
                if ((undefined4 ***)0xf < *ppppuVar10) {
                  pppppuStack_158 = (undefined4 *****)ppppuVar10[-5];
                    /* WARNING: Subroutine does not return */
                  pppppuStack_15c = (undefined4 *****)&UNK_008f35f6;
                  FUN_004013b0();
                }
                *ppppuVar10 = (undefined4 ***)0xf;
                ppppuVar10[-1] = (undefined4 ***)0x0;
                *(undefined1 *)(ppppuVar10 + -5) = 0;
                ppppuVar1 = ppppuVar10 + 2;
                ppppuVar10 = ppppuVar10 + 9;
              } while (ppppuVar1 != (undefined4 ****)local_78);
            }
            goto LAB_008f382b;
          }
        }
        else {
          uVar11 = 0;
          local_14 = 0;
          while( true ) {
            local_64 = local_1c;
            local_68 = local_20;
            pppppuStack_158 = (undefined4 *****)0x8f3634;
            FUN_006a1e20();
            if ((undefined4 ****)local_68 == (undefined4 ****)0x0) {
              pppppuStack_158 = (undefined4 *****)0x8f363e;
              FUN_004dd294();
            }
            pppuVar4 = local_64;
            if (local_64 == (undefined4 ***)local_68[1]) {
              pppppuStack_158 = (undefined4 *****)0x8f364e;
              FUN_004dd294();
            }
            pppuVar3 = (undefined4 ***)pppuVar4[5];
            if ((pppuVar3 == (undefined4 ***)0x0) ||
               ((uint)(((int)pppuVar4[6] - (int)pppuVar3) / 0x24) <= uVar11)) break;
            local_fc = local_1c;
            local_100 = local_20;
            pppppuStack_158 = (undefined4 *****)0x8f3694;
            FUN_006a1e20();
            if ((undefined4 ****)local_100 == (undefined4 ****)0x0) {
              pppppuStack_158 = (undefined4 *****)0x8f36a1;
              FUN_004dd294();
            }
            pppuVar4 = local_fc;
            if (local_fc == (undefined4 ***)local_100[1]) {
              pppppuStack_158 = (undefined4 *****)0x8f36b7;
              FUN_004dd294();
            }
            if (((undefined4 ***)pppuVar4[5] == (undefined4 ***)0x0) ||
               ((uint)(((int)pppuVar4[6] - (int)pppuVar4[5]) / 0x24) <= uVar11)) {
              pppppuStack_158 = (undefined4 *****)0x8f36dd;
              FUN_004dd294();
            }
            iVar7 = (int)pppuVar4[5] + local_14;
            if ((undefined4 *****)local_44 == (undefined4 *****)0x0) {
              pppppuStack_158 = (undefined4 *****)0x8f36ed;
              FUN_004dd294();
            }
            if (local_40 == local_44[1]) {
              pppppuStack_158 = (undefined4 *****)0x8f36fd;
              FUN_004dd294();
            }
            pppppuStack_15c = (undefined4 ******)0x8f3709;
            pppppuStack_158 = (undefined4 *****)iVar7;
            FUN_008f45d0();
            uVar11 = uVar11 + 1;
            local_14 = local_14 + 0x24;
          }
        }
      }
      else {
        local_134 = pppuVar4;
        local_130 = pppuVar3;
        pppppuStack_158 = (undefined4 *****)0x8f372c;
        FUN_006a1e20();
        pppuVar4 = local_134;
        if ((undefined4 ****)local_134 == (undefined4 ****)0x0) {
          pppppuStack_158 = (undefined4 *****)0x8f373b;
          FUN_004dd294();
        }
        pppuVar3 = local_130;
        if (local_130 == (undefined4 ***)pppuVar4[1]) {
          pppppuStack_158 = (undefined4 *****)0x8f374b;
          FUN_004dd294();
        }
        local_18 = &ppppuStack_164;
        FUN_008f3f20(pppuVar3 + 4);
        puVar6 = (undefined2 *)FUN_008f4380(local_84,local_4c);
        local_3c[0] = *puVar6;
        pppppuStack_158 = (undefined4 *****)(puVar6 + 2);
        local_8._0_1_ = 0xd;
        pppppuStack_15c = (undefined4 *****)0x8f3783;
        FUN_008f3f20();
        pppppuStack_158 = (undefined4 *****)local_3c;
        pppppuStack_15c = &local_d0;
        local_8._0_1_ = 0xe;
        pppuStack_160 = (undefined4 ***)0x8f37a0;
        FUN_008f4820();
        if ((undefined4 ****)local_34 != (undefined4 ****)0x0) {
          if (local_34 != local_30) {
            ppppuVar10 = (undefined4 ****)(local_34 + 7);
            do {
              if ((undefined4 ***)0xf < *ppppuVar10) {
                pppppuStack_158 = (undefined4 *****)ppppuVar10[-5];
                    /* WARNING: Subroutine does not return */
                pppppuStack_15c = (undefined4 *****)&UNK_008f37bf;
                FUN_004013b0();
              }
              *ppppuVar10 = (undefined4 ***)0xf;
              ppppuVar10[-1] = (undefined4 ***)0x0;
              *(undefined1 *)(ppppuVar10 + -5) = 0;
              ppppuVar1 = ppppuVar10 + 2;
              ppppuVar10 = ppppuVar10 + 9;
            } while (ppppuVar1 != (undefined4 ****)local_30);
          }
          pppppuStack_158 = (undefined4 *****)local_34;
                    /* WARNING: Subroutine does not return */
          pppppuStack_15c = (undefined4 *****)&UNK_008f37e1;
          FUN_004013b0();
        }
        local_34 = (undefined4 ****)0x0;
        local_30 = (undefined4 ****)0x0;
        local_2c = 0;
        local_8._0_1_ = 0;
        if ((undefined4 ****)local_7c != (undefined4 ****)0x0) {
          if (local_7c != local_78) {
            ppppuVar10 = (undefined4 ****)(local_7c + 7);
            do {
              if ((undefined4 ***)0xf < *ppppuVar10) {
                pppppuStack_158 = (undefined4 *****)ppppuVar10[-5];
                    /* WARNING: Subroutine does not return */
                pppppuStack_15c = (undefined4 *****)&UNK_008f380f;
                FUN_004013b0();
              }
              *ppppuVar10 = (undefined4 ***)0xf;
              ppppuVar10[-1] = (undefined4 ***)0x0;
              *(undefined1 *)(ppppuVar10 + -5) = 0;
              ppppuVar1 = ppppuVar10 + 2;
              ppppuVar10 = ppppuVar10 + 9;
            } while (ppppuVar1 != (undefined4 ****)local_78);
          }
LAB_008f382b:
          local_8._0_1_ = 0;
          local_2c = 0;
          local_30 = (undefined4 ***)0x0;
          local_34 = (undefined4 ***)0x0;
                    /* WARNING: Subroutine does not return */
          pppppuStack_15c = (undefined4 *****)&UNK_008f3831;
          FUN_004013b0();
        }
      }
      if (bVar5) {
        local_14 = 0;
        local_18 = (undefined4 ****)0x0;
        while( true ) {
          local_e0 = local_1c;
          local_e4 = local_20;
          pppppuStack_158 = (undefined4 *****)0x8f3860;
          FUN_006a1e20();
          pppuVar4 = local_e4;
          if ((undefined4 ****)local_e4 == (undefined4 ****)0x0) {
            pppppuStack_158 = (undefined4 *****)0x8f386f;
            FUN_004dd294();
          }
          pppuVar3 = local_e0;
          if (local_e0 == (undefined4 ***)pppuVar4[1]) {
            pppppuStack_158 = (undefined4 *****)0x8f387f;
            FUN_004dd294();
          }
          pppuVar4 = (undefined4 ***)pppuVar3[5];
          if ((pppuVar4 == (undefined4 ***)0x0) ||
             ((uint)(((int)pppuVar3[6] - (int)pppuVar4) / 0x24) <= local_14)) break;
          pppppuStack_158 = (undefined4 *****)0x8f38ae;
          iVar7 = FUN_00604210();
          pppppuStack_15c = *(undefined4 ******)(iVar7 + 0x110);
          local_74 = 0xf;
          local_78 = (undefined4 ****)0x0;
          local_88 = (undefined4 *****)((uint)local_88 & 0xffffff00);
          pcVar8 = (char *)pppppuStack_15c;
          do {
            cVar2 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar2 != '\0');
          pppppuStack_158 = (undefined4 *****)((int)pcVar8 - (int)((int)pppppuStack_15c + 1));
          pppuStack_160 = (undefined4 ***)0x8f38e8;
          FUN_004096a0();
          local_8 = CONCAT31(local_8._1_3_,0xf);
          local_b4 = local_20;
          local_b0 = local_1c;
          pppppuStack_158 = (undefined4 *****)0x8f3909;
          FUN_006a1e20();
          pppuVar4 = local_b4;
          if ((undefined4 ****)local_b4 == (undefined4 ****)0x0) {
            pppppuStack_158 = (undefined4 *****)0x8f3918;
            FUN_004dd294();
          }
          pppuVar3 = local_b0;
          if (local_b0 == (undefined4 ***)pppuVar4[1]) {
            pppppuStack_158 = (undefined4 *****)0x8f3928;
            FUN_004dd294();
          }
          if (((undefined4 ***)pppuVar3[5] == (undefined4 ***)0x0) ||
             ((uint)(((int)pppuVar3[6] - (int)pppuVar3[5]) / 0x24) <= local_14)) {
            pppppuStack_158 = (undefined4 *****)0x8f394f;
            FUN_004dd294();
          }
          pppppuStack_15c = local_88;
          if (local_74 < 0x10) {
            pppppuStack_15c = &local_88;
          }
          pppppuStack_158 = (undefined4 *****)local_78;
          pppuStack_160 = *(undefined4 ****)((int)local_18 + (int)(pppuVar3[5] + 6));
          ppppuStack_164 = (undefined4 ****)0x0;
          iVar7 = FUN_00535f10();
          local_25 = iVar7 == 0;
          local_8._0_1_ = 0;
          if (0xf < local_74) {
            pppppuStack_158 = local_88;
                    /* WARNING: Subroutine does not return */
            pppppuStack_15c = (undefined4 *****)&UNK_008f3997;
            FUN_004013b0();
          }
          if ((bool)local_25) {
            *(short *)(local_48 + 0xcc) = (short)local_4c;
            bVar5 = false;
          }
          local_14 = local_14 + 1;
          local_18 = local_18 + 9;
        }
      }
      pppuVar3 = local_1c;
      pppuVar4 = local_20;
      local_9c = local_20;
      local_98 = local_1c;
      pppppuStack_158 = (undefined4 *****)0x8f39da;
      FUN_006a1e20();
      if ((undefined4 ****)local_9c == (undefined4 ****)0x0) {
        pppppuStack_158 = (undefined4 *****)0x8f39e7;
        FUN_004dd294();
      }
      if (local_98 == (undefined4 ***)local_9c[1]) {
        pppppuStack_158 = (undefined4 *****)0x8f39fd;
        FUN_004dd294();
      }
      if (*(short *)(local_98 + 3) != 0) {
        local_94 = pppuVar4;
        local_90 = pppuVar3;
        pppppuStack_158 = (undefined4 *****)0x8f3a20;
        FUN_006a1e20();
        pppuVar4 = local_94;
        if ((undefined4 ****)local_94 == (undefined4 ****)0x0) {
          pppppuStack_158 = (undefined4 *****)0x8f3a2f;
          FUN_004dd294();
        }
        pppuVar3 = local_90;
        if (local_90 == (undefined4 ***)pppuVar4[1]) {
          pppppuStack_158 = (undefined4 *****)0x8f3a3f;
          FUN_004dd294();
        }
        pppuVar4 = (undefined4 ***)pppuVar3[5];
        if (pppuVar4 == (undefined4 ***)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = ((int)pppuVar3[6] - (int)pppuVar4) / 0x24;
        }
        local_4c = (undefined1 *)((int)local_4c + iVar7);
      }
      if (100 < (short)local_4c) break;
      pppppuStack_158 = (undefined4 *****)0x8f3a72;
      FUN_006a1e20();
      local_f8 = local_ec;
    }
    pppppuStack_158 = (undefined4 *****)0x8f3a8b;
    FUN_00682230();
  } while( true );
}



// --- FUN_008f3af0 @ 008f3af0 (120 bytes) ---

undefined4 __thiscall FUN_008f3af0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0x16e) {
      if (param_2[1] != 0) {
        FUN_008f2d90(param_2[1]);
        FUN_008f20c0();
        return 1;
      }
    }
    else if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
  }
  else if (iVar1 == 0x3ec) {
    FUN_008f20c0();
  }
  return 1;
}



// --- FUN_008f3b70 @ 008f3b70 (83 bytes) ---

void __thiscall FUN_008f3b70(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x1d) == '\0') {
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



// --- FUN_008f3bd0 @ 008f3bd0 (82 bytes) ---

undefined2 * FUN_008f3bd0(int param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -0x12;
    *puVar2 = *(undefined2 *)(param_2 + -0x24);
    FUN_004095b0(param_2 + -0x20,0,0xffffffff);
    param_3[-2] = *(undefined2 *)(param_2 + -4);
    param_3[-1] = *(undefined2 *)(param_2 + -2);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_008f3c30 @ 008f3c30 (68 bytes) ---

void FUN_008f3c30(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 2,0,0xffffffff);
      param_1[0x10] = param_3[0x10];
      param_1[0x11] = param_3[0x11];
      param_1 = param_1 + 0x12;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008f3c80 @ 008f3c80 (88 bytes) ---

int FUN_008f3c80(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_008f3bd0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x24) * -0x24;
}



// --- FUN_008f3ce0 @ 008f3ce0 (131 bytes) ---

undefined2 * FUN_008f3ce0(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c142a1;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x12) {
    local_8 = 1;
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = *param_1;
      *(undefined4 *)(param_3 + 0xe) = 0xf;
      *(undefined4 *)(param_3 + 0xc) = 0;
      *(undefined1 *)(param_3 + 4) = 0;
      FUN_004095b0(param_1 + 2,0,0xffffffff);
      param_3[0x10] = param_1[0x10];
      param_3[0x11] = param_1[0x11];
    }
    param_3 = param_3 + 0x12;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@008f3d63 @ 008f3d63 (56 bytes) ---

int Catch_All_008f3d63(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x24) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}




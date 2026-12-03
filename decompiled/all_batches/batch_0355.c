// === GrandFantasia.exe FULL DECOMPILE batch_0355.c (funcs 14161..14200 / 52225) ===

// --- FUN_007609c0 @ 007609c0 (38 bytes) ---

undefined4 __thiscall FUN_007609c0(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 0x84);
  return param_2;
}



// --- FUN_007609f0 @ 007609f0 (38 bytes) ---

undefined4 __thiscall FUN_007609f0(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 0x94);
  return param_2;
}



// --- FUN_00760a20 @ 00760a20 (38 bytes) ---

undefined4 __thiscall FUN_00760a20(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 0xa4);
  return param_2;
}



// --- FUN_00760a50 @ 00760a50 (38 bytes) ---

undefined4 __thiscall FUN_00760a50(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 0xb4);
  return param_2;
}



// --- FUN_00760a80 @ 00760a80 (38 bytes) ---

undefined4 __thiscall FUN_00760a80(int param_1,undefined4 param_2)

{
  FUN_006ae890(param_1 + 0xc4);
  return param_2;
}



// --- FUN_00760ab0 @ 00760ab0 (429 bytes) ---

undefined4 * __thiscall
FUN_00760ab0(int param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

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
    FUN_0084c260(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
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
      FUN_0084c260(param_2,1,param_4,param_5);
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
        FUN_0084c260(param_2,0,iVar1,param_5);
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
        FUN_00a98aa0();
        iVar3 = *piVar7;
        if (*(int *)(local_8 + 0xc) < iVar3) {
          if (*(char *)(*(int *)(local_8 + 8) + 0x15) != '\0') {
            FUN_0084c260(param_2,0,local_8,piVar7);
            return param_2;
          }
          FUN_0084c260(param_2,1,iVar4,piVar7);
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
        FUN_00b36cd0();
        cVar5 = FUN_00893b70(&param_3);
        if ((cVar5 != '\0') || (*piVar7 < *(int *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar4 + 8) + 0x15) != '\0') {
            FUN_0084c260(param_2,0,iVar4,piVar7);
            return param_2;
          }
          FUN_0084c260(param_2,1,local_8,piVar7);
          return param_2;
        }
      }
    }
  }
  puVar6 = (undefined4 *)FUN_00b57430(local_10,piVar7);
  *param_2 = *puVar6;
  param_2[1] = puVar6[1];
  return param_2;
}



// --- FUN_00760c60 @ 00760c60 (28 bytes) ---

void __thiscall FUN_00760c60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00760570(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_00760c80 @ 00760c80 (131 bytes) ---

undefined4 * __thiscall FUN_00760c80(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [8];
  int local_c [2];
  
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
    local_c[0] = *param_2;
    local_c[1] = 0;
    piVar3 = (int *)FUN_00760ab0(local_14,param_1,puVar4,local_c);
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



// --- FUN_00760d10 @ 00760d10 (53 bytes) ---

int __thiscall FUN_00760d10(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00760780(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x24;
}



// --- FUN_00760d50 @ 00760d50 (90 bytes) ---

undefined4 * FUN_00760d50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c123f8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = param_2;
  FUN_0062b5e0(&param_3);
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00760db0 @ 00760db0 (90 bytes) ---

undefined4 * FUN_00760db0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c123f8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = param_2;
  FUN_006ae890(&param_3);
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00760e10 @ 00760e10 (44 bytes) ---

void FUN_00760e10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00760870(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_00760e40 @ 00760e40 (38 bytes) ---

void __fastcall FUN_00760e40(int param_1)

{
  undefined1 local_c [8];
  
  FUN_007606b0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00760e80 @ 00760e80 (134 bytes) ---

undefined4 *
FUN_00760e80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05741;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_0062b5e0(param_4 + 1);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00760f06 @ 00760f06 (9 bytes) ---

void Catch_All_00760f06(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00760f20 @ 00760f20 (43 bytes) ---

void __thiscall FUN_00760f20(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00760600(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00760f50 @ 00760f50 (30 bytes) ---

undefined4 __thiscall FUN_00760f50(undefined4 param_1,byte param_2)

{
  FUN_0075ba40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00760f80 @ 00760f80 (431 bytes) ---

void __thiscall
FUN_00760f80(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_00760e80(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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



// --- FUN_00761130 @ 00761130 (603 bytes) ---

void __thiscall FUN_00761130(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined1 local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05758;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffb4;
  uVar5 = 0;
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_004095b0(param_5,0,0xffffffff);
  local_24 = *(undefined4 *)(param_5 + 0x1c);
  local_20 = *(undefined1 *)(param_5 + 0x20);
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x24;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
    }
    if (0x71c71c7U - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x71c71c7 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_006aca10();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_00760130(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00760600(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_00760d10(uVar3,param_4,local_40);
      local_1c = local_1c & 0xffffff00;
      FUN_00760600(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
      }
      if (iVar2 != 0) {
        FUN_00760570(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar5 * 0x24;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 0x24;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x24) < param_4) {
        FUN_00760f20(param_3,iVar2,param_4 * 0x24 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00760d10(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x24,
                     local_40);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x24;
        local_8 = 0;
        FUN_00760830(param_3,*(int *)(param_1 + 8) + param_4 * -0x24,local_40);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x24;
        uVar3 = FUN_00760f20(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00760e10(param_3,iVar1,iVar2);
        FUN_00760830(param_3,param_4 * 0x24 + param_3,local_40);
      }
    }
  }
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00761305 @ 00761305 (22 bytes) ---

void Catch_All_00761305(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00760c60(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@007613b0 @ 007613b0 (130 bytes) ---

void Catch_All_007613b0(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x24;
  FUN_00760c60(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EDI * -0x24;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_00760f20(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00760e10();
  FUN_00760830();
  if (0xf < *(uint *)(unaff_EBP + -0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x38));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00761440 @ 00761440 (174 bytes) ---

void __thiscall FUN_00761440(int param_1,int *param_2,int *param_3)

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
      goto LAB_00761498;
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
LAB_00761498:
  piVar4 = (int *)FUN_00760f80(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_007614f0 @ 007614f0 (168 bytes) ---

void __thiscall FUN_007614f0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x24 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x24;
      goto LAB_00761550;
    }
  }
  iVar3 = 0;
LAB_00761550:
  FUN_00761130(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x24;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_007615a0 @ 007615a0 (157 bytes) ---

void __thiscall FUN_007615a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x24) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x24))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00760780(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x24;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_007614f0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00761640 @ 00761640 (13 bytes) ---

void __thiscall FUN_00761640(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// --- FUN_00761660 @ 00761660 (96 bytes) ---

undefined4 __thiscall FUN_00761660(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if ((*(int *)(param_1 + 4) == 0) ||
       ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(iVar1 + uVar2 * 4) != 0) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 8) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar2 * 4) = param_2;
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x90);
  return 1;
}



// --- FUN_007616c0 @ 007616c0 (55 bytes) ---

undefined4 __thiscall FUN_007616c0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (param_2 < (uint)(*(int *)(param_1 + 8) - iVar1 >> 2))) {
    return *(undefined4 *)(iVar1 + param_2 * 4);
  }
  FUN_004dd294();
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
}



// --- FUN_00761700 @ 00761700 (172 bytes) ---

void __fastcall FUN_00761700(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_009d2a70();
  if (iVar1 != 0) {
    do {
      if ((*(int *)(param_1 + 4) == 0) ||
         ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + uVar3 * 4);
      if (iVar1 != 0) {
        if (0xf < *(uint *)(iVar1 + 0x48)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 0x34));
        }
        *(undefined4 *)(iVar1 + 0x48) = 0xf;
        *(undefined4 *)(iVar1 + 0x44) = 0;
        *(undefined1 *)(iVar1 + 0x34) = 0;
        if (0xf < *(uint *)(iVar1 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar1 + 0x18));
        }
        *(undefined4 *)(iVar1 + 0x2c) = 0xf;
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined1 *)(iVar1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      uVar3 = uVar3 + 1;
      uVar2 = FUN_009d2a70();
    } while (uVar3 < uVar2);
  }
  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_007617c0 @ 007617c0 (129 bytes) ---

undefined4 __fastcall FUN_007617c0(uint *param_1)

{
  uint uVar1;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0577b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[4] = 0;
  uVar1 = 0;
  local_14 = param_1;
  do {
    local_14 = (uint *)FUN_00401370(0x4c);
    local_8 = 0;
    if (local_14 == (uint *)0x0) {
      local_14 = (uint *)0x0;
    }
    else {
      local_14 = (uint *)FUN_006ef390();
    }
    local_8 = 0xffffffff;
    if (local_14 != (uint *)0x0) {
      *local_14 = uVar1;
      FUN_0084c690(&local_14);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x90);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00761850 @ 00761850 (67 bytes) ---

int __fastcall FUN_00761850(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0578d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_8 = 0;
  FUN_007617c0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007618a0 @ 007618a0 (88 bytes) ---

void FUN_007618a0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (pcVar2 != param_1 + 1) {
    FUN_0063b240(param_1);
    param_1 = (char *)0xa4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x66,&param_1);
    if (DAT_00d7592c == 6) {
      FUN_005f3560(1);
    }
  }
  return;
}



// --- FUN_00761900 @ 00761900 (29 bytes) ---

uint FUN_00761900(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  return (uint)CONCAT21(CONCAT11(param_3,param_2),param_1);
}



// --- FUN_00761920 @ 00761920 (333 bytes) ---

void __fastcall FUN_00761920(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c057d2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CCaptchaWnd::vftable;
  local_8 = 3;
  if (param_1[0x29] != 0) {
    FUN_00401430(param_1[0x29]);
    param_1[0x29] = 0;
  }
  piVar1 = (int *)param_1[0x2c];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x2c] = 0;
  }
  piVar1 = (int *)param_1[0x2a];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x2a] = 0;
  }
  piVar1 = (int *)param_1[0x2b];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x2b] = 0;
  }
  FUN_009bb530(0);
  FUN_009bb460(0);
  FUN_009bca80(param_1,0);
  piVar1 = (int *)param_1[0x2c];
  local_8._0_1_ = 2;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x2b];
  local_8._0_1_ = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x2a];
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00761a70 @ 00761a70 (205 bytes) ---

undefined4 __thiscall FUN_00761a70(int *param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    FUN_006d36d0(param_1[1],6,0x2744,"..\\CaptchaWnd.cpp");
    FUN_006d36d0(param_1[1],0x238c,0x127,"..\\CaptchaWnd.cpp");
    FUN_006d6e80(param_1 + 0x2d,2,"..\\CaptchaWnd.cpp");
    piVar1 = param_1 + 0x2e;
    FUN_0070b390(piVar1,1000,"..\\CaptchaWnd.cpp");
    FUN_006e3de0(param_1 + 0x2f,0x238c,"..\\CaptchaWnd.cpp");
    FUN_006d6e20(param_1 + 0x31,9,"..\\CaptchaWnd.cpp");
    *(undefined4 *)(*piVar1 + 0xa0) = 6;
    *(undefined4 *)(*piVar1 + 0xb4) = 2;
    (**(code **)(*param_1 + 0x5c))(0);
  }
  return 1;
}



// --- FUN_00761b40 @ 00761b40 (125 bytes) ---

void __fastcall FUN_00761b40(int *param_1)

{
  int *piVar1;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  if (DAT_00d7592c == 6) {
    FUN_005f3560();
    FUN_009bfcb0();
    FUN_009bb490(param_1[0x2e]);
    return;
  }
  local_c = (*piVar1 - piVar1[2]) + DAT_00d779c4;
  local_8 = (piVar1[1] - piVar1[3]) + -0x62;
  if ((char)param_1[0x34] == '\0') {
    local_8 = (piVar1[1] - piVar1[3]) + -0x3c;
  }
  local_8 = local_8 + DAT_00d779c8;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  return;
}



// --- FUN_00761bc0 @ 00761bc0 (454 bytes) ---

undefined4 * __fastcall FUN_00761bc0(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0580e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CCaptchaWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  local_8 = 3;
  FUN_009c0290(0x66);
  FUN_009bf5a0();
  param_1[0x29] = 0;
  piVar5 = (int *)param_1[0x2a];
  if (piVar5 != (int *)0x0) {
    LOCK();
    iVar1 = piVar5[1] + -1;
    piVar5[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar5 + 4))();
    }
    param_1[0x2a] = 0;
  }
  param_1[0x32] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  piVar3 = (int *)FUN_009f3360(0x100,0x40,1);
  piVar5 = (int *)param_1[0x2a];
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar1 = piVar5[1] + -1;
      piVar5[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    param_1[0x2a] = piVar3;
    if (piVar3 != (int *)0x0) {
      LOCK();
      piVar3[1] = piVar3[1] + 1;
      UNLOCK();
    }
  }
  if ((**(int **)(param_1[0x2a] + 0x24) == 0) ||
     (piVar5 = *(int **)(**(int **)(param_1[0x2a] + 0x24) + 8), piVar5 == (int *)0x0)) {
    piVar5 = (int *)0x0;
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6fb84) {
        bVar2 = 1;
        goto LAB_00761cf4;
      }
    }
    bVar2 = 0;
LAB_00761cf4:
    piVar5 = (int *)(-(uint)bVar2 & (uint)piVar5);
  }
  piVar3 = (int *)param_1[0x2b];
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar1 = piVar3[1] + -1;
      piVar3[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    param_1[0x2b] = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar5 = *(int **)(param_1[0x2b] + 0x44);
  piVar3 = (int *)param_1[0x2c];
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar1 = piVar3[1] + -1;
      piVar3[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    param_1[0x2c] = piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00761d90 @ 00761d90 (33 bytes) ---

void __fastcall FUN_00761d90(int *param_1)

{
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  (**(code **)(*param_1 + 0x20))();
  FUN_00761b40();
  return;
}



// --- FUN_00761dc0 @ 00761dc0 (29 bytes) ---

void __thiscall FUN_00761dc0(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0xd0) != param_2) {
    *(char *)(param_1 + 0xd0) = param_2;
    FUN_00761b40();
  }
  return;
}



// --- FUN_00761de0 @ 00761de0 (123 bytes) ---

undefined4 FUN_00761de0(int param_1)

{
  undefined4 ***pppuVar1;
  undefined1 local_2c [4];
  undefined4 **local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05820;
  local_10 = ExceptionList;
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x238c) {
    ExceptionList = &local_10;
    FUN_009c6840(local_2c,0);
    local_8 = 0;
    pppuVar1 = (undefined4 ***)local_28[0];
    if (local_14 < 0x10) {
      pppuVar1 = local_28;
    }
    FUN_007618a0(pppuVar1);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00761e60 @ 00761e60 (211 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00761e60(int param_1,char param_2)

{
  uint uVar1;
  undefined4 ***pppuVar2;
  undefined1 local_2c [4];
  undefined4 **local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05832;
  local_10 = ExceptionList;
  if (param_1 == 0) {
    ExceptionList = &local_10;
    uVar1 = FUN_004fe8f0(0,"ERROR : Caller is null(CLoginWnd::KeyPressed)!","UI.log",
                         "..\\CaptchaWnd.cpp",0x133);
    ExceptionList = local_10;
    return uVar1 & 0xffffff00;
  }
  ExceptionList = &local_10;
  uVar1 = FUN_009bf150();
  if (((char)uVar1 != '\0') && (param_2 == '\r')) {
    FUN_009c6840(local_2c,0);
    local_8 = 0;
    pppuVar2 = (undefined4 ***)local_28[0];
    if (local_14 < 0x10) {
      pppuVar2 = local_28;
    }
    uVar1 = FUN_007618a0(pppuVar2);
    if (DAT_00d7592c != 6) {
      *(float *)(DAT_00d779d4 + 0xac) = _DAT_00d71370 + _DAT_00c8d77c;
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}




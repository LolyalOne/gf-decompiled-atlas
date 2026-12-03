// === GrandFantasia.exe FULL DECOMPILE batch_0200.c (funcs 7961..8000 / 52225) ===

// --- FUN_005fe950 @ 005fe950 (188 bytes) ---

void __thiscall
FUN_005fe950(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  int iStack_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *puStack_20;
  
  puStack_20 = (undefined1 *)param_5;
  local_2c = 0;
  local_28 = param_3;
  local_24 = param_4;
  if (param_2 == 0) {
    iStack_30 = 0x5fe982;
    FUN_004dd294();
  }
  local_2c = param_2;
  iStack_30 = 0x5fe98b;
  iVar1 = FUN_005fe280();
  if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 8)) {
    puStack_20 = (undefined1 *)0x5fe99a;
    FUN_004dd294();
  }
  if (param_1 == 0) {
    puStack_20 = (undefined1 *)0x5fe9ad;
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 8)) {
    puStack_20 = (undefined1 *)0x5fe9bd;
    FUN_004dd294();
  }
  if (param_1 == 0) {
    puStack_20 = (undefined1 *)0x5fe9d0;
    FUN_004dd294();
  }
  puStack_20 = &stack0x00000014;
  puStack_34 = (undefined1 *)&local_2c;
  iStack_30 = iVar1 + param_5;
  uStack_38 = 0x5fe9ec;
  FUN_005fa8f0();
  FUN_005fa8f0(&uStack_38,iVar1);
  FUN_005fc870();
  return;
}



// --- FUN_005fea10 @ 005fea10 (28 bytes) ---

void __thiscall FUN_005fea10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005fd550(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_005fea30 @ 005fea30 (577 bytes) ---

void __thiscall
FUN_005fea30(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_44 [8];
  undefined4 uStack_3c;
  uint uStack_28;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8578;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffb0;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_005fa4c0(param_5);
  iVar2 = *(int *)(param_1 + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x28;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
    }
    if (0x6666666U - iVar1 < param_4) {
      FUN_006a2a70();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x6666666 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_0078d300();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_005f90b0(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_005fac70(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_005fd280(uVar3,param_4,local_44);
      local_1c = local_1c & 0xffffff00;
      FUN_005fac70(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
      }
      if (iVar2 != 0) {
        FUN_005fb420(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar5 * 0x28;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 0x28;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x28) < param_4) {
        FUN_005fd460(param_3,iVar2,param_4 * 0x28 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_005fd280(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x28,
                     local_44);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x28;
        local_8 = 0;
        FUN_005fb460(param_3,*(int *)(param_1 + 8) + param_4 * -0x28,local_44);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x28;
        uVar3 = FUN_005fd460(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_005fe480(param_3,iVar1,iVar2);
        FUN_005fb460(param_3,param_4 * 0x28 + param_3,local_44);
      }
    }
  }
  if (0xf < uStack_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_3c);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@005febe9 @ 005febe9 (22 bytes) ---

void Catch_All_005febe9(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_005fd1a0(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@005fec96 @ 005fec96 (134 bytes) ---

void Catch_All_005fec96(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x28;
  FUN_005fd1a0(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EDI * -0x28;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_005fd460(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_005fe480();
  FUN_005fb460();
  if (0xf < *(uint *)(unaff_EBP + -0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x38));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_005fed20 @ 005fed20 (54 bytes) ---

int __thiscall FUN_005fed20(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_005fd590(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_005fed60 @ 005fed60 (175 bytes) ---

void FUN_005fed60(int param_1)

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
        FUN_006a2030(*(undefined4 *)(iVar1 + 8));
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
  FUN_005fdef0();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_005fee20 @ 005fee20 (107 bytes) ---

void __thiscall FUN_005fee20(uint *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 **ppuVar2;
  undefined1 *local_3c;
  undefined4 uStack_38;
  undefined1 *local_34;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 uStack_28;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  uVar1 = *param_1;
  if (uVar1 < param_2) {
    uStack_28 = param_3;
    iStack_2c = param_2 - uVar1;
    local_3c = (undefined1 *)&uStack_38;
    FUN_005fa870();
    local_3c = (undefined1 *)0x5fee4c;
    FUN_005fe950();
    return;
  }
  if (param_2 < uVar1) {
    local_34 = auStack_30;
    uStack_38 = 0x5fee5f;
    FUN_005fa870();
    ppuVar2 = &local_3c;
    FUN_005fa140(local_10);
    FUN_005fa8f0(ppuVar2,param_2);
    FUN_005fdbb0(local_1c);
  }
  return;
}



// --- FUN_005fee90 @ 005fee90 (375 bytes) ---

int __thiscall FUN_005fee90(int param_1,int param_2)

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
    iVar5 = iVar5 / 0x28 + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0x28;
      }
      if (uVar6 <= uVar3) {
        uVar4 = FUN_005fd2c0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        FUN_005fb420(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x28) * 0x28
        ;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x28;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
          FUN_005fd1a0(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(param_1 + 4));
        }
        uVar4 = FUN_0078d300();
        cVar2 = FUN_005fae00(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = FUN_005fd460(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      iVar5 = FUN_0078d300();
      iVar5 = *(int *)(param_2 + 4) + iVar5 * 0x28;
      FUN_005fd2c0(*(int *)(param_2 + 4),iVar5,iVar1);
      uVar4 = FUN_005fd460(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_005fe800();
  return param_1;
}



// --- FUN_005ff010 @ 005ff010 (64 bytes) ---

void __fastcall FUN_005ff010(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_005fd550(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_005ff060 @ 005ff060 (285 bytes) ---

void __thiscall FUN_005ff060(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint in_stack_00000020;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8598;
  local_10 = ExceptionList;
  uVar2 = *(uint *)(param_1 + 4);
  iVar4 = 0;
  local_8 = 0;
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (int)(*(int *)(param_1 + 8) - uVar2) / 0x1c;
  }
  if (uVar3 < param_2) {
    if (uVar2 != 0) {
      iVar4 = (int)(*(int *)(param_1 + 8) - uVar2) / 0x1c;
    }
    local_14 = *(uint *)(param_1 + 8);
    ExceptionList = &local_10;
    if (local_14 < uVar2) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    FUN_00500480(param_1,local_14,param_2 - iVar4,&param_3);
  }
  else {
    ExceptionList = &local_10;
    if (uVar2 != 0) {
      uVar3 = *(uint *)(param_1 + 8);
      ExceptionList = &local_10;
      if (param_2 < (uint)((int)(uVar3 - uVar2) / 0x1c)) {
        ExceptionList = &local_10;
        if (uVar3 < uVar2) {
          ExceptionList = &local_10;
          FUN_004dd294();
        }
        uVar2 = *(uint *)(param_1 + 4);
        if (*(uint *)(param_1 + 8) < uVar2) {
          FUN_004dd294();
        }
        uVar1 = uVar2 + param_2 * 0x1c;
        local_14 = uVar2;
        if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
          FUN_004dd294();
        }
        FUN_005fd130(local_18,param_1,uVar1,param_1,uVar3);
      }
    }
  }
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005ff180 @ 005ff180 (274 bytes) ---

void __thiscall
FUN_005ff180(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint in_stack_00000024;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf85b8;
  local_10 = ExceptionList;
  uVar2 = *(uint *)(param_1 + 4);
  iVar4 = 0;
  local_8 = 0;
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (int)(*(int *)(param_1 + 8) - uVar2) / 0x28;
  }
  if (uVar3 < param_2) {
    if (uVar2 != 0) {
      iVar4 = (int)(*(int *)(param_1 + 8) - uVar2) / 0x28;
    }
    uVar3 = *(uint *)(param_1 + 8);
    ExceptionList = &local_10;
    if (uVar3 < uVar2) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    FUN_005fea30(param_1,uVar3,param_2 - iVar4,&param_3);
  }
  else {
    ExceptionList = &local_10;
    if (uVar2 != 0) {
      uVar3 = *(uint *)(param_1 + 8);
      ExceptionList = &local_10;
      if (param_2 < (uint)((int)(uVar3 - uVar2) / 0x28)) {
        ExceptionList = &local_10;
        if (uVar3 < uVar2) {
          ExceptionList = &local_10;
          FUN_004dd294();
        }
        uVar2 = *(uint *)(param_1 + 4);
        if (*(uint *)(param_1 + 8) < uVar2) {
          FUN_004dd294();
        }
        uVar1 = uVar2 + param_2 * 0x28;
        local_14 = uVar2;
        if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
          FUN_004dd294();
        }
        FUN_005fdcd0(local_18,param_1,uVar1,param_1,uVar3);
      }
    }
  }
  if (0xf < in_stack_00000024) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_5);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005ff2a0 @ 005ff2a0 (103 bytes) ---

void __thiscall
FUN_005ff2a0(int param_1,int *param_2,int param_3,uint param_4,int param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_6;
  if ((param_3 == 0) || (param_3 != param_5)) {
    FUN_004dd294();
  }
  if (param_4 != param_6) {
    param_6 = param_6 & 0xffffff00;
    uVar2 = FUN_005fd510(uVar1,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,param_6);
    FUN_005fd550(uVar2,*(undefined4 *)(param_1 + 8),param_1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_005ff310 @ 005ff310 (43 bytes) ---

void __thiscall FUN_005ff310(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_005fe4b0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_005ff340 @ 005ff340 (62 bytes) ---

int FUN_005ff340(int param_1,int param_2,int param_3)

{
  FUN_005fe590(param_1,param_2,param_3,param_3,param_3,0);
  return param_3 + (param_2 - param_1 >> 4) * -0x10;
}



// --- FUN_005ff380 @ 005ff380 (38 bytes) ---

void __fastcall FUN_005ff380(int param_1)

{
  undefined1 local_c [8];
  
  FUN_005fe350(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4))
  ;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_005ff3c0 @ 005ff3c0 (85 bytes) ---

void FUN_005ff3c0(undefined4 param_1)

{
  FUN_004096a0(&DAT_00c4f132,0);
  FUN_005ff180(param_1);
  return;
}



// --- FUN_005ff420 @ 005ff420 (59 bytes) ---

void __fastcall FUN_005ff420(int param_1)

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
  FUN_005ff2a0(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_005ff460 @ 005ff460 (477 bytes) ---

void __thiscall
FUN_005ff460(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined1 local_2c [4];
  int iStack_28;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf85d8;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_005fb170(param_5);
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  local_8 = 0;
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar2 >> 4;
  }
  if (param_4 != 0) {
    if (iVar2 != 0) {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (0xfffffffU - iVar1 < param_4) {
      FUN_006a2a70();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0xfffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (uVar5 < iVar1 + param_4) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
        }
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_005f9110(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_005fe4b0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_005fed20(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_005fe4b0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_005fd550(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = uVar5 * 0x10 + iVar1;
      *(uint *)(param_1 + 8) = (param_4 + iVar4) * 0x10 + iVar1;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) >> 4) < param_4) {
        FUN_005ff310(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_005fed20(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_005fd490(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_005ff310(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_005ff340(param_3,iVar2,local_1c);
        FUN_005fd490(param_3,param_4 * 0x10 + param_3,local_2c);
      }
    }
  }
  if (iStack_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iStack_28);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@005ff5d9 @ 005ff5d9 (22 bytes) ---

void Catch_All_005ff5d9(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_005fea10(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@005ff662 @ 005ff662 (122 bytes) ---

void Catch_All_005ff662(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_005fea10(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_005ff310(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_005ff340();
  FUN_005fd490();
  if (*(int *)(unaff_EBP + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_005ff6e0 @ 005ff6e0 (657 bytes) ---

int __fastcall FUN_005ff6e0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bf86b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  local_8 = 0xe;
  uStack_7 = 0;
  iVar3 = FUN_00b28680();
  *(int *)(param_1 + 0xf8) = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0xf8) + 4) = *(int *)(param_1 + 0xf8);
  *(undefined4 *)*(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  *(int *)(*(int *)(param_1 + 0xf8) + 8) = *(int *)(param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0xfc) = 0;
  _local_8 = CONCAT31(uStack_7,0xf);
  FUN_006a2030(*(undefined4 *)(*(int *)(param_1 + 0xf8) + 4));
  *(int *)(*(int *)(param_1 + 0xf8) + 4) = *(int *)(param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  *(int *)(*(int *)(param_1 + 0xf8) + 8) = *(int *)(param_1 + 0xf8);
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00605470(local_18,param_1,uVar2,param_1,uVar1);
  uVar1 = *(uint *)(param_1 + 0x18);
  if (uVar1 < *(uint *)(param_1 + 0x14)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 0x14);
  if (*(uint *)(param_1 + 0x18) < local_14) {
    FUN_004dd294();
  }
  FUN_005fd130(local_18,param_1 + 0x10,local_14,param_1 + 0x10,uVar1);
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005fa010();
  FUN_005f9fb0();
  FUN_005fa010();
  FUN_005fa010();
  FUN_005fa010();
  FUN_005f9fb0();
  FUN_005fe780();
  uVar1 = *(uint *)(param_1 + 0xcc);
  if (uVar1 < *(uint *)(param_1 + 200)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 200);
  if (*(uint *)(param_1 + 0xcc) < local_14) {
    FUN_004dd294();
  }
  FUN_005fdcd0(local_18,param_1 + 0xc4,local_14,param_1 + 0xc4,uVar1);
  uVar1 = *(uint *)(param_1 + 0xdc);
  if (uVar1 < *(uint *)(param_1 + 0xd8)) {
    FUN_004dd294();
  }
  local_14 = *(uint *)(param_1 + 0xd8);
  if (*(uint *)(param_1 + 0xdc) < local_14) {
    FUN_004dd294();
  }
  FUN_005ff2a0(local_18,param_1 + 0xd4,local_14,param_1 + 0xd4,uVar1);
  FUN_005f9fb0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_005ff980 @ 005ff980 (532 bytes) ---

void __fastcall FUN_005ff980(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00605470(local_18,param_1,uVar2,param_1,uVar1);
  uVar1 = *(uint *)(param_1 + 0x18);
  if (uVar1 < *(uint *)(param_1 + 0x14)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0x14);
  if (*(uint *)(param_1 + 0x18) < local_8) {
    FUN_004dd294();
  }
  FUN_005fd130(local_18,param_1 + 0x10,local_8,param_1 + 0x10,uVar1);
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005f9fb0();
  FUN_005fa010();
  FUN_005f9fb0();
  FUN_005fa010();
  FUN_005fa010();
  FUN_005fa010();
  FUN_005f9fb0();
  FUN_005fe780();
  uVar1 = *(uint *)(param_1 + 0xcc);
  if (uVar1 < *(uint *)(param_1 + 200)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 200);
  if (*(uint *)(param_1 + 0xcc) < local_8) {
    FUN_004dd294();
  }
  FUN_005fdcd0(local_18,param_1 + 0xc4,local_8,param_1 + 0xc4,uVar1);
  uVar1 = *(uint *)(param_1 + 0xdc);
  if (uVar1 < *(uint *)(param_1 + 0xd8)) {
    FUN_004dd294();
  }
  local_8 = *(uint *)(param_1 + 0xd8);
  if (*(uint *)(param_1 + 0xdc) < local_8) {
    FUN_004dd294();
  }
  FUN_005ff2a0(local_18,param_1 + 0xd4,local_8,param_1 + 0xd4,uVar1);
  FUN_005f9fb0();
  local_c = **(int **)(param_1 + 0xf8);
  local_10 = param_1 + 0xf4;
  while( true ) {
    iVar4 = local_c;
    iVar3 = local_10;
    local_14 = *(int *)(param_1 + 0xf8);
    if ((local_10 == 0) || (local_10 != param_1 + 0xf4)) {
      FUN_004dd294();
    }
    if (iVar4 == local_14) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar4 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar4 + 0x10) != 0) {
      if (iVar4 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      local_8 = *(uint *)(iVar4 + 0x10);
      if (local_8 != 0) {
        FUN_005fdef0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_8);
      }
      if (iVar4 == *(int *)(iVar3 + 4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar4 + 0x10) = 0;
    }
    FUN_00b36cd0();
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0xf8) + 4);
  if (*(char *)(iVar3 + 0x15) == '\0') {
    FUN_006a2030(*(undefined4 *)(iVar3 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar3);
  }
  *(int *)(*(int *)(param_1 + 0xf8) + 4) = *(int *)(param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  *(int *)(*(int *)(param_1 + 0xf8) + 8) = *(int *)(param_1 + 0xf8);
  return;
}



// --- FUN_005ffbc0 @ 005ffbc0 (324 bytes) ---

int __thiscall FUN_005ffbc0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar6 = *(int *)(param_2 + 4);
    if ((iVar6 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar6 >> 4, uVar7 == 0)) {
      FUN_005ff420();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 8) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      uVar4 = FUN_005fe420(iVar6,*(undefined4 *)(param_2 + 8),iVar1);
      FUN_005fd550(uVar4,*(undefined4 *)(param_1 + 8),param_1,param_2);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4) * 0x10 + *(int *)(param_1 + 4);
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 4;
    }
    if (uVar7 <= uVar3) {
      if (iVar1 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - iVar1 >> 4;
      }
      iVar5 = iVar5 * 0x10 + iVar6;
      FUN_005fe420(iVar6,iVar5,iVar1);
      uVar4 = FUN_005fe450(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_005fea10(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
    }
    cVar2 = FUN_005fae50(iVar6);
    if (cVar2 != '\0') {
      uVar4 = FUN_005fe450(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar4;
    }
  }
  return param_1;
}



// --- FUN_005ffd10 @ 005ffd10 (227 bytes) ---

void __thiscall FUN_005ffd10(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf86c8;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(param_1 + 4);
  iVar3 = 0;
  local_8 = 0;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (int)(*(int *)(param_1 + 8) - uVar1) >> 4;
  }
  if (uVar2 < param_2) {
    if (uVar1 != 0) {
      iVar3 = (int)(*(int *)(param_1 + 8) - uVar1) >> 4;
    }
    uVar2 = *(uint *)(param_1 + 8);
    ExceptionList = &local_10;
    if (uVar2 < uVar1) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    FUN_005ff460(param_1,uVar2,param_2 - iVar3,&param_3);
  }
  else {
    ExceptionList = &local_10;
    if (uVar1 != 0) {
      uVar2 = *(uint *)(param_1 + 8);
      ExceptionList = &local_10;
      if (param_2 < (uint)((int)(uVar2 - uVar1) >> 4)) {
        ExceptionList = &local_10;
        if (uVar2 < uVar1) {
          ExceptionList = &local_10;
          FUN_004dd294();
        }
        uVar1 = *(uint *)(param_1 + 4);
        if (*(uint *)(param_1 + 8) < uVar1) {
          FUN_004dd294();
        }
        uVar4 = param_2 * 0x10 + uVar1;
        local_14 = uVar1;
        if ((*(uint *)(param_1 + 8) < uVar4) || (uVar4 < *(uint *)(param_1 + 4))) {
          FUN_004dd294();
        }
        FUN_005ff2a0(local_18,param_1,uVar4,param_1,uVar2);
      }
    }
  }
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_005ffe00 @ 005ffe00 (684 bytes) ---

void FUN_005ffe00(undefined4 param_1,undefined4 param_2,int *param_3)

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
      goto LAB_005fff6a;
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
LAB_005fff6a:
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
LAB_00600028:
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
            goto LAB_00600028;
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
  FUN_004fd590(local_18[5],local_18[6],local_18 + 4,param_1);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(piVar2[5]);
}



// --- FUN_006000f0 @ 006000f0 (94 bytes) ---

void FUN_006000f0(int param_1)

{
  if (*(char *)(param_1 + 0x21) != '\0') {
    return;
  }
  FUN_006000f0(*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_004fd590(*(int *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_1 + 0x10,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_00600160 @ 00600160 (89 bytes) ---

void __fastcall FUN_00600160(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf87a5;
  pvStack_10 = ExceptionList;
  local_8 = 0xf;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_005ff980();
  local_8 = CONCAT31(local_8._1_3_,0xe);
  FUN_006a33a0(local_1c,param_1 + 0xf4,**(undefined4 **)(param_1 + 0xf8),param_1 + 0xf4,
               *(undefined4 **)(param_1 + 0xf8));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0xf8));
}



// --- FUN_006003e0 @ 006003e0 (198 bytes) ---

void __thiscall
FUN_006003e0(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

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
      FUN_006000f0(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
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
    FUN_005ffe00(local_c,param_3,param_4);
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



// --- FUN_006004b0 @ 006004b0 (30 bytes) ---

undefined4 __thiscall FUN_006004b0(undefined4 param_1,byte param_2)

{
  FUN_005f8ac0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006004f0 @ 006004f0 (23 bytes) ---

void __fastcall FUN_006004f0(undefined4 *param_1)

{
  param_1[1] = &PTR_FUN_00c8ba34;
  *param_1 = &PTR_LAB_00c8ba3c;
  param_1[1] = &PTR_LAB_00c8ba38;
  return;
}



// --- FUN_006005a0 @ 006005a0 (503 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006005a0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_00663fd0(".\\map\\model\\S099\\S099_camera_out.nif");
  uVar2 = FUN_00663d10("Camera01");
  FUN_009e9270(uVar2);
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  cVar1 = FUN_006008a0();
  if ((cVar1 == '\0') || (DAT_00d7592c == 8)) {
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00600de0(_DAT_00c8ba54);
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00600df0(_DAT_00c8ba50);
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00600e00(_DAT_00c8b620);
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00602ae0(uVar2,99);
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00601aa0();
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    FUN_00601bb0(uVar2,0);
    iVar3 = FUN_0060aa80();
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x60))(99);
    if (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0x9c) < 0x10) {
        iVar4 = iVar4 + 0x88;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x88);
      }
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      FUN_006c8540(iVar4,0);
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      FUN_006c77f0(1);
      if (*(char *)(iVar3 + 0xcc) == '\0') {
        uVar2 = *(undefined4 *)(iVar3 + 0xc0);
      }
      else {
        uVar2 = 0;
      }
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      FUN_006c7620(uVar2);
      if (*(char *)(iVar3 + 0xcc) == '\0') {
        uVar2 = *(undefined4 *)(iVar3 + 0xc4);
      }
      else {
        uVar2 = 0;
      }
      if (DAT_00d75738 == 0) {
        FUN_005ef280();
      }
      FUN_006c7700(uVar2);
    }
  }
  return;
}



// --- FUN_006007b0 @ 006007b0 (31 bytes) ---

undefined4 * __thiscall FUN_006007b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c8ba34;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006007f0 @ 006007f0 (45 bytes) ---

undefined4 * __thiscall FUN_006007f0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_00c8ba3c;
  param_1[1] = &PTR_LAB_00c8ba38;
  param_1[1] = &PTR_FUN_00c8ba34;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00600820 @ 00600820 (108 bytes) ---

void __fastcall FUN_00600820(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if (DAT_00d77adc == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00401370(0xec,param_1);
    local_8 = 0;
    if (iVar1 != 0) {
      DAT_00d77adc = FUN_009e50f0(iVar1);
      ExceptionList = local_10;
      return;
    }
    DAT_00d77adc = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00600890 @ 00600890 (14 bytes) ---

void __fastcall FUN_00600890(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0060089c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x5c) + 0x34))();
  return;
}



// --- FUN_006008a0 @ 006008a0 (8 bytes) ---

bool __fastcall FUN_006008a0(int param_1)

{
  return *(int *)(param_1 + 0x5c) != 0;
}



// --- FUN_006008b0 @ 006008b0 (19 bytes) ---

void __thiscall FUN_006008b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  return;
}



// --- FUN_006008d0 @ 006008d0 (20 bytes) ---

void __fastcall FUN_006008d0(int param_1)

{
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00675ca0();
    return;
  }
  return;
}



// --- FUN_006008f0 @ 006008f0 (26 bytes) ---

void __thiscall FUN_006008f0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_00675d10(param_2);
  }
  return;
}




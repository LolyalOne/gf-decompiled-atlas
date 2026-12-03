// === GrandFantasia.exe FULL DECOMPILE batch_0398.c (funcs 15881..15920 / 52225) ===

// --- FUN_00801a50 @ 00801a50 (44 bytes) ---

void FUN_00801a50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b6cec0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_00801a80 @ 00801a80 (97 bytes) ---

undefined4 __fastcall FUN_00801a80(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_007f2160(&local_c,param_1 + 0xf0);
  iVar1 = *(int *)(param_1 + 0x150);
  if ((local_c == 0) || (local_c != param_1 + 0x14c)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(local_8 + 0x18);
  }
  return 0;
}



// --- FUN_00801af0 @ 00801af0 (98 bytes) ---

undefined4 __fastcall FUN_00801af0(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_006a22c0(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x144);
  if ((local_c == 0) || (local_c != param_1 + 0x140)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(local_8 + 0x10);
  }
  return 0;
}



// --- FUN_00801b60 @ 00801b60 (98 bytes) ---

undefined4 __fastcall FUN_00801b60(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_0068a770(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x488);
  if ((local_c == 0) || (local_c != param_1 + 0x484)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(local_8 + 0x10);
  }
  return 0;
}



// --- FUN_00801bd0 @ 00801bd0 (98 bytes) ---

undefined4 __fastcall FUN_00801bd0(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_0068a770(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x494);
  if ((local_c == 0) || (local_c != param_1 + 0x490)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(local_8 + 0x10);
  }
  return 0;
}



// --- FUN_00801c40 @ 00801c40 (105 bytes) ---

undefined4 __thiscall FUN_00801c40(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_006fb9a0(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0x47c);
  if ((local_c == 0) || (local_c != param_1 + 0x478)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    *param_3 = *(undefined4 *)(local_8 + 0x10);
    return 1;
  }
  return 0;
}



// --- FUN_00801cb0 @ 00801cb0 (153 bytes) ---

int __thiscall FUN_00801cb0(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar1 = **(int **)(param_1 + 0x47c);
  local_8 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x47c);
    if (param_1 == -0x478) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x478) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x47c)) {
      FUN_004dd294();
    }
    if ((int)param_2 == *(int *)(iVar1 + 0xc) / 1000000) {
      if (iVar1 == *(int *)(param_1 + 0x47c)) {
        FUN_004dd294();
      }
      local_8 = local_8 + *(int *)(iVar1 + 0x10);
    }
    FUN_00b36cd0();
  }
  return local_8;
}



// --- FUN_00801d50 @ 00801d50 (103 bytes) ---

void __thiscall FUN_00801d50(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_c [4];
  undefined4 local_8;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar2;
      local_8 = CONCAT31(local_8._1_3_,*param_3 < (int)puVar3[3]);
      if (*param_3 < (int)puVar3[3]) {
        puVar2 = (undefined4 *)*puVar3;
      }
      else {
        puVar2 = (undefined4 *)puVar3[2];
      }
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  puVar3 = (undefined4 *)FUN_0084c260(local_c,local_8,puVar3,param_3);
  uVar1 = puVar3[1];
  *param_2 = *puVar3;
  param_2[1] = uVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00801dc0 @ 00801dc0 (202 bytes) ---

int __thiscall FUN_00801dc0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b370;
  local_10 = ExceptionList;
  uVar3 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
  }
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar4 != 0) {
    if (0xfffffff < uVar4) {
      FUN_00538270();
      uVar3 = extraout_ECX;
    }
    iVar2 = FUN_0080f3e0(uVar4,uVar3);
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar2;
    *(uint *)(param_1 + 0xc) = uVar4 * 0x10 + iVar2;
    uVar4 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar4 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar1) {
      FUN_004dd294();
    }
    param_2 = uVar1 & 0xffffff00;
    uVar3 = FUN_00408bb0(uVar1,uVar4,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00801e8a @ 00801e8a (18 bytes) ---

void Catch_All_00801e8a(void)

{
  code *pcVar1;
  
  FUN_006b4ab0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00801ea0 @ 00801ea0 (296 bytes) ---

int __thiscall FUN_00801ea0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar6 = *(int *)(param_2 + 4);
    if ((iVar6 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar6 >> 4, uVar7 == 0)) {
      FUN_00a3eea0();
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
      FUN_00801a20(iVar6,*(undefined4 *)(param_2 + 8),iVar1);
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
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar1 >> 4;
      }
      iVar4 = iVar4 * 0x10 + iVar6;
      FUN_00801a20(iVar6,iVar4,iVar1);
      uVar5 = FUN_00adba70(iVar4,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar5;
      return param_1;
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 4;
    }
    cVar2 = FUN_007ba440(iVar6);
    if (cVar2 != '\0') {
      uVar5 = FUN_00adba70(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar5;
    }
  }
  return param_1;
}



// --- FUN_00801fd0 @ 00801fd0 (52 bytes) ---

void FUN_00801fd0(int param_1,int param_2)

{
  if (param_1 != param_2) {
    do {
      if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(int *)(param_1 + 4));
      }
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00802010 @ 00802010 (113 bytes) ---

int __thiscall FUN_00802010(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b380;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_0074a080(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00802081 @ 00802081 (18 bytes) ---

void Catch_All_00802081(void)

{
  code *pcVar1;
  
  FUN_00b3baa0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_008020a0 @ 008020a0 (39 bytes) ---

void FUN_008020a0(int param_1,int param_2,undefined4 param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_00801ea0(param_3);
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008020d0 @ 008020d0 (91 bytes) ---

void FUN_008020d0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c0b3a1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_00801dc0(param_3);
    }
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@0080212b @ 0080212b (54 bytes) ---

void Catch_All_0080212b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00802170 @ 00802170 (140 bytes) ---

int FUN_00802170(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0b3c9;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  local_18 = param_3;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  for (; local_8 = CONCAT31(local_8._1_3_,1), param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = param_3;
    if (param_3 != 0) {
      FUN_00801dc0(local_2c);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@008021fc @ 008021fc (76 bytes) ---

int Catch_All_008021fc(void)

{
  int iVar1;
  int extraout_ECX;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_008cdf40(iVar2);
  }
  __CxxThrowException_8(0,0);
  if (*(int *)(unaff_EBP + -0x24) != extraout_ECX) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_00802250 @ 00802250 (28 bytes) ---

void __thiscall FUN_00802250(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00801fd0(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_00802270 @ 00802270 (54 bytes) ---

int __thiscall FUN_00802270(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008020d0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0x10 + param_2;
}



// --- FUN_008022b0 @ 008022b0 (105 bytes) ---

void FUN_008022b0(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 local_1c [8];
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c0b401;
  pvStack_10 = ExceptionList;
  local_14 = 0;
  local_8 = 1;
  ExceptionList = &pvStack_10;
  *param_1 = param_2;
  FUN_00802010(&param_3);
  local_14 = 1;
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_1c,&param_3,*param_4,&param_3,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4);
}



// --- FUN_00802330 @ 00802330 (43 bytes) ---

void __thiscall FUN_00802330(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00802170(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00802360 @ 00802360 (136 bytes) ---

undefined4 *
FUN_00802360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0b421;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    *(undefined2 *)(puVar1 + 3) = *param_4;
    FUN_00802010(param_4 + 2);
    *(undefined1 *)(puVar1 + 7) = param_5;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@008023e8 @ 008023e8 (9 bytes) ---

void Catch_All_008023e8(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00802400 @ 00802400 (477 bytes) ---

void __thiscall
FUN_00802400(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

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
  puStack_c = &LAB_00c0b438;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffc8;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_00801dc0(param_5);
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
      FUN_00538270();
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
      iVar1 = FUN_0080f3e0(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00802170(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_00802270(uVar3,param_4,local_2c);
      local_1c = local_1c & 0xffffff00;
      FUN_00802170(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
        FUN_00801fd0(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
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
        FUN_00802330(param_3,local_1c,param_4 * 0x10 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00802270(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3 >> 4),local_2c
                    );
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x10;
        local_8 = 0;
        FUN_008020a0(param_3,*(int *)(param_1 + 8) + param_4 * -0x10,local_2c);
      }
      else {
        iVar2 = local_1c + param_4 * -0x10;
        uVar3 = FUN_00802330(iVar2,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00aaf150(param_3,iVar2,local_1c);
        FUN_008020a0(param_3,param_4 * 0x10 + param_3,local_2c);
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



// --- Catch_All@00802579 @ 00802579 (22 bytes) ---

void Catch_All_00802579(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00802250(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00802602 @ 00802602 (122 bytes) ---

void Catch_All_00802602(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x10;
  FUN_00802250(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = unaff_EDI * 0x10;
  uVar2 = FUN_00802330(iVar1 + unaff_EDI * -0x10,iVar1,iVar1);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00aaf150();
  FUN_008020a0();
  if (*(int *)(unaff_EBP + -0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(unaff_EBP + -0x24));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00802680 @ 00802680 (431 bytes) ---

void __thiscall
FUN_00802680(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_00802360(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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



// --- FUN_00802830 @ 00802830 (139 bytes) ---

void __thiscall FUN_00802830(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  if ((uVar2 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar2) >> 4 == 0)) {
    iVar1 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar2) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar1 = (int)(param_4 - uVar2) >> 4;
  }
  FUN_00802400(param_3,param_4,1,param_5);
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  uVar2 = iVar1 * 0x10 + uVar2;
  if ((*(uint *)(param_1 + 8) < uVar2) || (uVar2 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar2;
  *param_2 = param_1;
  return;
}



// --- FUN_008028c0 @ 008028c0 (178 bytes) ---

void __thiscall FUN_008028c0(int param_1,int *param_2,short *param_3)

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
      goto LAB_0080291a;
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
LAB_0080291a:
  piVar4 = (int *)FUN_00802680(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00802980 @ 00802980 (127 bytes) ---

void __thiscall FUN_00802980(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 4) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 4))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_008020d0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x10;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00802830(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00802a00 @ 00802a00 (11 bytes) ---

void FUN_00802a00(void)

{
  FUN_00802a10();
  return;
}



// --- FUN_00802a10 @ 00802a10 (30 bytes) ---

undefined4 __thiscall FUN_00802a10(undefined4 param_1,byte param_2)

{
  FUN_008017a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00802a40 @ 00802a40 (43 bytes) ---

void FUN_00802a40(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((short)param_1 != 0) {
    uVar2 = param_1;
    FUN_00604210(param_1);
    cVar1 = FUN_0067ef00(uVar2);
    if (cVar1 != '\0') {
      FUN_00637120(param_1);
    }
  }
  return;
}



// --- FUN_00802a70 @ 00802a70 (69 bytes) ---

undefined4 FUN_00802a70(int param_1)

{
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\CollectionWnd.cpp",0x26c);
  }
  else if ((*(int *)(*(int *)(param_1 + 8) + 4) == 0x1451) && (*(int *)(param_1 + 0x1c) != 0)) {
    return 1;
  }
  return 0;
}



// --- FUN_00802ac0 @ 00802ac0 (149 bytes) ---

void FUN_00802ac0(int param_1,undefined4 param_2,short *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (*param_3 < 0) {
    *param_3 = 0;
  }
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    uVar1 = (int)(*(int *)(param_1 + 8) - uVar1) >> 2 & 0xffff;
  }
  uVar2 = (uVar1 & 0xffff) / 10;
  if ((uVar1 & 0xffff) % 10 != 0) {
    uVar2 = uVar2 + 1;
  }
  uVar1 = 3;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  else if (2 < uVar2) goto LAB_00802b10;
  uVar1 = uVar2;
LAB_00802b10:
  iVar3 = uVar2 - uVar1;
  if ((int)*param_3 <= (int)(uVar2 - uVar1)) {
    iVar3 = (int)*param_3;
  }
  *param_3 = (short)iVar3;
  FUN_009d3f30(uVar2);
  FUN_009d3f70(0);
  FUN_009d4070(uVar1);
  FUN_009d3fb0((int)*param_3);
  FUN_009d42e0();
  return;
}



// --- FUN_00802b60 @ 00802b60 (151 bytes) ---

undefined4 __thiscall FUN_00802b60(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if ((((param_2 < 0x1389) || (0x13a6 < param_2)) && ((param_2 < 0x13ed || (0x140a < param_2)))) &&
     (param_2 != 0x1451)) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x1c) != 0) {
        *param_3 = 2;
      }
      return 1;
    }
    FUN_009bfc70("..\\CollectionWnd.cpp",param_2);
  }
  return 0;
}



// --- FUN_00802c00 @ 00802c00 (278 bytes) ---

void __fastcall FUN_00802c00(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = param_1;
  while( true ) {
    uVar3 = local_8;
    iVar1 = *(int *)(param_1 + 0xf4);
    uVar4 = 0;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2) <= local_8)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xf8) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xf4) + uVar3 * 4);
    local_10 = *(int *)(*(int *)(*(int *)(param_1 + 0xd4) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 0x10);
    local_14 = 0;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_14);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_14);
    for (; (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
           (uVar4 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      if (iVar2 != 0) {
        local_18 = *(int *)(*(int *)(*(int *)(local_c + 0xd4) + 8) + 0x10) -
                   *(int *)((*(int **)(iVar2 + 4))[2] + 0x10);
        local_1c = 0;
        (**(code **)(**(int **)(iVar2 + 4) + 0xc))(&local_1c);
        (**(code **)(**(int **)(iVar2 + 4) + 0x38))(0);
      }
      param_1 = local_c;
    }
    local_8 = local_8 + 1;
  }
  return;
}



// --- FUN_00802d20 @ 00802d20 (68 bytes) ---

void __thiscall FUN_00802d20(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
    if ((*(int *)(iVar1 + 0x10) <= *(int *)(param_2[2] + 0x10)) &&
       (*(int *)(param_2[2] + 0x18) <= *(int *)(iVar1 + 0x18))) {
      (**(code **)(*param_2 + 0x38))(1);
      return;
    }
    (**(code **)(*param_2 + 0x38))(0);
  }
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0286.c (funcs 11401..11440 / 52225) ===

// --- FUN_00682230 @ 00682230 (137 bytes) ---

void __fastcall FUN_00682230(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x1d) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x1d) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x1d);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x1d);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x1d);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x1d);
    }
    if (*(char *)(param_1[1] + 0x1d) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x1d) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}



// --- FUN_006822c0 @ 006822c0 (38 bytes) ---

undefined4 * __thiscall FUN_006822c0(undefined4 *param_1,byte param_2)

{
  param_1[6] = 0;
  *param_1 = lapis::CEvent::vftable;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006822f0 @ 006822f0 (74 bytes) ---

void FUN_006822f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = param_3;
    puVar1[1] = param_2;
    puVar1[3] = *param_4;
    puVar1[4] = param_4[1];
    puVar1[5] = param_4[2];
    puVar1[6] = param_4[3];
    *(undefined1 *)(puVar1 + 7) = param_5;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  }
  return;
}



// --- FUN_00682340 @ 00682340 (110 bytes) ---

void __thiscall FUN_00682340(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)local_8[1] + 0x21) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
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



// --- FUN_006823b0 @ 006823b0 (110 bytes) ---

void __thiscall FUN_006823b0(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)local_8[1] + 0x19) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x19) == '\0');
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



// --- FUN_00682420 @ 00682420 (107 bytes) ---

void __thiscall FUN_00682420(int param_1,int *param_2,int *param_3)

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
  if (*(char *)((int)local_8[1] + 0x1d) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if ((int)puVar2[3] < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x1d) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < (int)local_8[3])) {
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



// --- FUN_00682490 @ 00682490 (146 bytes) ---

undefined4 * __thiscall FUN_00682490(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd9f0;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x1d) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_006822f0(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 7));
    if (*(char *)((int)local_18 + 0x1d) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00682490(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00682490(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00682522 @ 00682522 (22 bytes) ---

void Catch_All_00682522(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00629fa0(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00682540 @ 00682540 (110 bytes) ---

void __thiscall FUN_00682540(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)local_8[1] + 0x11) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x11) == '\0');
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



// --- FUN_006825b0 @ 006825b0 (110 bytes) ---

void __thiscall FUN_006825b0(int param_1,int *param_2,ushort *param_3)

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
  if (*(char *)((int)local_8[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(ushort *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(ushort *)(local_8 + 3))) {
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



// --- FUN_00682620 @ 00682620 (129 bytes) ---

void __thiscall FUN_00682620(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00682490(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x1d) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x1d);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x1d);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x1d);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x1d);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_006826b0 @ 006826b0 (431 bytes) ---

void __thiscall
FUN_006826b0(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_006822f0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
          FUN_00629c10(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_00629490(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_00629490(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_00629c10(*(undefined4 *)(piVar7[1] + 4));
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



// --- FUN_00682860 @ 00682860 (174 bytes) ---

void __thiscall FUN_00682860(int param_1,int *param_2,int *param_3)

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
      bVar2 = *param_3 < (int)puVar5[3];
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
      goto LAB_006828b8;
    }
    FUN_00682230();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_006828b8:
  piVar4 = (int *)FUN_006826b0(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00682910 @ 00682910 (79 bytes) ---

undefined4 __thiscall FUN_00682910(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x15555555 < param_2) {
    uVar1 = FUN_006a2a70();
  }
  iVar2 = FUN_00629a40(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = iVar2 + param_2 * 0xc;
  return 1;
}



// --- FUN_00682960 @ 00682960 (113 bytes) ---

int __thiscall FUN_00682960(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfda00;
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
  FUN_005fa180(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@006829d1 @ 006829d1 (18 bytes) ---

void Catch_All_006829d1(void)

{
  code *pcVar1;
  
  FUN_006a3fc0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_006829f0 @ 006829f0 (161 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00682a76) */

int FUN_006829f0(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c333a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004095b0(param_2,0,0xffffffff);
  local_8 = 0;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00404210(param_3,(int)pcVar2 - (int)(param_3 + 1));
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(uVar3,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00682aa0 @ 00682aa0 (171 bytes) ---

int __thiscall FUN_00682aa0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfda10;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    iVar4 = (*(int *)(param_2 + 8) - iVar4) / 0xc;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_00682910(iVar4);
  if (cVar3 != '\0') {
    uVar1 = *(uint *)(param_2 + 8);
    local_8 = 0;
    if (uVar1 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    uVar2 = *(uint *)(param_2 + 4);
    if (*(uint *)(param_2 + 8) < uVar2) {
      FUN_004dd294();
    }
    param_2 = uVar2 & 0xffffff00;
    uVar5 = FUN_00629c90(uVar2,uVar1,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00682b4b @ 00682b4b (18 bytes) ---

void Catch_All_00682b4b(void)

{
  code *pcVar1;
  
  FUN_006b4ab0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00682b60 @ 00682b60 (113 bytes) ---

int __thiscall FUN_00682b60(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfda20;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00893c20();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x1d) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_00682620(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00682bd1 @ 00682bd1 (18 bytes) ---

void Catch_All_00682bd1(void)

{
  code *pcVar1;
  
  FUN_0062c8a0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00682bf0 @ 00682bf0 (68 bytes) ---

void FUN_00682bf0(int param_1,int param_2,int param_3)

{
  undefined1 local_c [8];
  
  if (param_1 != param_2) {
    do {
      if (param_1 != param_3) {
        FUN_006a33a0(local_c,param_1,**(undefined4 **)(param_1 + 4),param_1,
                     *(undefined4 **)(param_1 + 4));
        FUN_005fa180(param_3);
      }
      param_1 = param_1 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00682c40 @ 00682c40 (74 bytes) ---

void __fastcall FUN_00682c40(int param_1)

{
  undefined1 local_1c [8];
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfa2d3;
  pvStack_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &pvStack_10;
  local_14 = param_1;
  FUN_00631ee0(local_1c,param_1 + 0x18,**(undefined4 **)(param_1 + 0x1c),param_1 + 0x18,
               *(undefined4 **)(param_1 + 0x1c));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 0x1c));
}



// --- FUN_00682d00 @ 00682d00 (103 bytes) ---

void FUN_00682d00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 local_1c [8];
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bfda51;
  pvStack_10 = ExceptionList;
  local_14 = 0;
  local_8 = 1;
  ExceptionList = &pvStack_10;
  *param_1 = param_2;
  FUN_00682b60(&param_3);
  local_14 = 1;
  local_8 = local_8 & 0xffffff00;
  FUN_0062b240(local_1c,&param_3,*param_4,&param_3,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4);
}



// --- FUN_00682d80 @ 00682d80 (56 bytes) ---

void FUN_00682d80(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    do {
      uVar1 = *(undefined4 *)(param_3 + -8);
      iVar2 = param_2 + -0xc;
      *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
      *(undefined4 *)(param_2 + -8) = uVar1;
      uVar1 = *(undefined4 *)(param_3 + -4);
      *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
      *(undefined4 *)(param_2 + -4) = uVar1;
      param_3 = param_3 + -0xc;
      param_2 = iVar2;
    } while (iVar2 != param_1);
  }
  return;
}



// --- FUN_00682dc0 @ 00682dc0 (134 bytes) ---

undefined4 *
FUN_00682dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfda71;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x20);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_00682b60(param_4 + 1);
    *(undefined1 *)(puVar1 + 7) = param_5;
    *(undefined1 *)((int)puVar1 + 0x1d) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00682e46 @ 00682e46 (9 bytes) ---

void Catch_All_00682e46(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00682e60 @ 00682e60 (149 bytes) ---

void FUN_00682e60(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_28 [4];
  undefined4 *local_24;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfda99;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  local_18 = param_3;
  ExceptionList = &pvStack_10;
  local_24 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_24 + 0x15) = 1;
  local_24[1] = local_24;
  *local_24 = local_24;
  local_24[2] = local_24;
  local_20 = 0;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    local_8 = CONCAT31(local_8._1_3_,2);
    if (param_3 != 0) {
      FUN_00682960(local_28);
    }
    uVar1 = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    param_3 = param_3 + 0xc;
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  local_8 = 0xffffffff;
  FUN_006a33a0(auStack_1c,local_28,*local_24,local_28,local_24);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_24);
}



// --- Catch_All@00682ef5 @ 00682ef5 (76 bytes) ---

void Catch_All_00682ef5(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  int iVar3;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar3 = *(int *)(unaff_EBP + -0x14); iVar3 != iVar1; iVar3 = iVar3 + 0xc) {
    FUN_00b0d150(iVar3);
  }
  __CxxThrowException_8(0,0);
  uVar2 = **(undefined4 **)(unaff_EBP + -0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_006a33a0(unaff_EBP + -0x18,unaff_EBP + -0x24,uVar2,unaff_EBP + -0x24,
               *(undefined4 **)(unaff_EBP + -0x20));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x20));
}



// --- FUN_00682f60 @ 00682f60 (431 bytes) ---

void __thiscall
FUN_00682f60(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_00682dc0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
          FUN_00629c10(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_00629490(*(undefined4 *)(piVar7[1] + 4));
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
          FUN_00629490(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x1c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x1c) = 0;
        FUN_00629c10(*(undefined4 *)(piVar7[1] + 4));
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



// --- FUN_00683110 @ 00683110 (81 bytes) ---

int FUN_00683110(int param_1,int param_2,int param_3)

{
  FUN_00682d80(param_1,param_2,param_3,param_3,param_3,0);
  return param_3 + ((param_2 - param_1) / 0xc) * -0xc;
}



// --- FUN_00683170 @ 00683170 (91 bytes) ---

void FUN_00683170(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bfdac1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_00682960(param_3);
    }
    param_1 = param_1 + 0xc;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@006831cb @ 006831cb (54 bytes) ---

void Catch_All_006831cb(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0xc) {
    FUN_00b0d150(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00683210 @ 00683210 (174 bytes) ---

void __thiscall FUN_00683210(int param_1,int *param_2,int *param_3)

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
      bVar2 = *param_3 < (int)puVar5[3];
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
      goto LAB_00683268;
    }
    FUN_00682230();
  }
  uVar6 = local_8;
  if (*param_3 <= (int)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00683268:
  piVar4 = (int *)FUN_00682f60(&local_10,uVar6,puVar5,param_3);
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_006832c0 @ 006832c0 (43 bytes) ---

void __thiscall FUN_006832c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00682e60(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_006832f0 @ 006832f0 (53 bytes) ---

int __thiscall FUN_006832f0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00683170(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0xc;
}



// --- FUN_00683330 @ 00683330 (569 bytes) ---

void __thiscall FUN_00683330(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_ECX;
  uint uVar6;
  undefined1 local_28 [4];
  undefined4 *puStack_24;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfdad8;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffcc;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_00682960(param_5);
  uVar1 = param_4;
  iVar4 = *(int *)(param_1 + 4);
  uVar6 = 0;
  local_8 = 0;
  if (iVar4 != 0) {
    uVar6 = (*(int *)(param_1 + 0xc) - iVar4) / 0xc;
  }
  if (param_4 != 0) {
    if (iVar4 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
    }
    if (0x15555555U - iVar2 < param_4) {
      FUN_006a2a70();
      iVar4 = extraout_ECX;
    }
    iVar2 = param_3;
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
    }
    if (uVar6 < iVar3 + uVar1) {
      if (0x15555555 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
      }
      if (uVar6 < iVar4 + uVar1) {
        iVar4 = FUN_007b9f50();
        uVar6 = iVar4 + uVar1;
      }
      param_4 = FUN_00629a40(uVar6,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      param_5 = param_4;
      param_4 = FUN_00682e60(*(undefined4 *)(param_1 + 4),param_3,param_4,param_1,param_4,local_1c);
      param_4 = FUN_006832f0(param_4,uVar1,local_28);
      local_1c = local_1c & 0xffffff00;
      FUN_00682e60(param_3,*(undefined4 *)(param_1 + 8),param_4,param_1,param_4,local_1c);
      iVar4 = *(int *)(param_1 + 4);
      iVar2 = 0;
      local_8 = 0;
      if (iVar4 != 0) {
        iVar2 = (*(int *)(param_1 + 8) - iVar4) / 0xc;
      }
      if (iVar4 != 0) {
        FUN_00b0d190(iVar4,*(undefined4 *)(param_1 + 8),param_1,param_4);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = param_5 + uVar6 * 0xc;
      *(uint *)(param_1 + 8) = param_5 + (uVar1 + iVar2) * 0xc;
      *(int *)(param_1 + 4) = param_5;
    }
    else {
      param_5 = *(int *)(param_1 + 8);
      if ((uint)((param_5 - param_3) / 0xc) < uVar1) {
        iVar4 = param_5;
        param_5 = uVar1 * 0xc;
        FUN_006832c0(param_3,iVar4,uVar1 * 0xc + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_006832f0(*(int *)(param_1 + 8),uVar1 - (*(int *)(param_1 + 8) - iVar2) / 0xc,local_28);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_5;
        local_8 = 0;
        FUN_00682bf0(iVar2,*(int *)(param_1 + 8) - param_5,local_28);
      }
      else {
        param_4 = param_5 + uVar1 * -0xc;
        uVar5 = FUN_006832c0(param_4,param_5,param_5);
        *(undefined4 *)(param_1 + 8) = uVar5;
        FUN_00683110(iVar2,param_4,param_5);
        FUN_00682bf0(iVar2,uVar1 * 0xc + iVar2,local_28);
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_006a33a0(&param_2,local_28,*puStack_24,local_28,puStack_24);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(puStack_24);
}



// --- Catch_All@006834e5 @ 006834e5 (22 bytes) ---

void Catch_All_006834e5(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_00b10480(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@0068358e @ 0068358e (135 bytes) ---

void Catch_All_0068358e(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0xc;
  FUN_00b10480(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EBX * -0xc;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_006832c0(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00683110();
  FUN_00682bf0();
  uVar2 = **(undefined4 **)(unaff_EBP + -0x20);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_006a33a0(unaff_EBP + 8,unaff_EBP + -0x24,uVar2,unaff_EBP + -0x24,
               *(undefined4 **)(unaff_EBP + -0x20));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x20));
}



// --- FUN_00683630 @ 00683630 (166 bytes) ---

void __thiscall FUN_00683630(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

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
      goto LAB_0068368e;
    }
  }
  iVar3 = 0;
LAB_0068368e:
  FUN_00683330(param_3,param_4,1,param_5);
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




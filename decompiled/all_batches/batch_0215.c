// === GrandFantasia.exe FULL DECOMPILE batch_0215.c (funcs 8561..8600 / 52225) ===

// --- FUN_0061aa60 @ 0061aa60 (72 bytes) ---

void FUN_0061aa60(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf9988;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_0046d680();
  local_8 = 0xffffffff;
  FUN_0061a9c0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0061aab0 @ 0061aab0 (35 bytes) ---

undefined4 __thiscall FUN_0061aab0(undefined4 param_1,byte param_2)

{
  FUN_0061a9c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_0061aae0 @ 0061aae0 (30 bytes) ---

undefined4 __thiscall FUN_0061aae0(undefined4 param_1,byte param_2)

{
  FUN_0061a0a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0061ab10 @ 0061ab10 (31 bytes) ---

void __thiscall FUN_0061ab10(int param_1,float param_2,float param_3)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00481920(param_2 / param_3,1);
  }
  return;
}



// --- FUN_0061ab30 @ 0061ab30 (92 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0061ab30(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf99a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009f7ee0(0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00c8ddbc;
  if (param_1[8] != 0) {
    FUN_00481920(_DAT_00c8ddb8,1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0061aba0 @ 0061aba0 (88 bytes) ---

undefined4 __thiscall FUN_0061aba0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0) {
    iVar1 = FUN_009f7a50(0x100,0x100,0);
    *param_2 = iVar1;
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      UNLOCK();
      iVar1 = *param_2;
      if (iVar1 != 0) goto LAB_0061abdb;
    }
    return 0;
  }
LAB_0061abdb:
  (**(code **)*param_1)(iVar1,param_3);
  return 1;
}



// --- FUN_0061ac00 @ 0061ac00 (36 bytes) ---

undefined4 * __thiscall FUN_0061ac00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c8ddbc;
  FUN_009f7960();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0061ac30 @ 0061ac30 (201 bytes) ---

undefined4 __fastcall FUN_0061ac30(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf99cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76164 != (int *)0x0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"CIndicator NOT NULL","error.log","..\\Indicator.cpp",0x12,param_1);
  }
  iVar2 = FUN_00401370(0xbc);
  local_8 = 0;
  if (iVar2 == 0) {
    DAT_00d76164 = (int *)0x0;
  }
  else {
    DAT_00d76164 = (int *)FUN_00690460(10,1);
  }
  local_8 = 0xffffffff;
  cVar1 = (**(code **)(*DAT_00d76164 + 0xc))("indicator",iVar2);
  if (cVar1 != '\0') {
    DAT_00d76168 = 0;
    ExceptionList = local_10;
    return 1;
  }
  if (DAT_00d76164 != (int *)0x0) {
    (**(code **)(*DAT_00d76164 + 4))(1);
    DAT_00d76164 = (int *)0x0;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0061ad00 @ 0061ad00 (37 bytes) ---

void FUN_0061ad00(void)

{
  if (DAT_00d76164 != (int *)0x0) {
    (**(code **)(*DAT_00d76164 + 4))(1);
    DAT_00d76164 = (int *)0x0;
  }
  DAT_00d76168 = 0;
  return;
}



// --- FUN_0061ad30 @ 0061ad30 (37 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0061ad30(void)

{
  if ((DAT_00d76164 != (int *)0x0) && (DAT_00d76168 != '\0')) {
    (**(code **)(*DAT_00d76164 + 8))(_DAT_00d7136c);
  }
  return;
}



// --- FUN_0061ad60 @ 0061ad60 (127 bytes) ---

void FUN_0061ad60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d76164 != 0) {
    local_10 = param_1;
    local_c = param_2;
    local_8 = 0;
    cVar2 = FUN_00607290(&local_10);
    if (cVar2 != '\0') {
      local_10 = *(undefined4 *)(DAT_00d75944 + 0x30);
      local_c = *(undefined4 *)(DAT_00d75944 + 0x34);
      local_8 = *(undefined4 *)(DAT_00d75944 + 0x38);
      iVar1 = *(int *)(DAT_00d76164 + 8);
      *(undefined4 *)(iVar1 + 0x54) = local_10;
      *(undefined4 *)(iVar1 + 0x58) = local_c;
      *(undefined4 *)(iVar1 + 0x5c) = local_8;
      FUN_0045e950(*(undefined4 *)(DAT_00d76164 + 8),0);
    }
  }
  return;
}



// --- FUN_0061ade0 @ 0061ade0 (25 bytes) ---

undefined4 FUN_0061ade0(void)

{
  if ((DAT_00d76164 != 0) && (DAT_00d76168 != '\0')) {
    return *(undefined4 *)(DAT_00d76164 + 8);
  }
  return 0;
}



// --- FUN_0061ae00 @ 0061ae00 (68 bytes) ---

int * __thiscall FUN_0061ae00(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != param_2) {
    if (iVar1 != 0) {
      LOCK();
      iVar2 = *(int *)(iVar1 + 8) + -1;
      *(int *)(iVar1 + 8) = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*(int *)(iVar1 + 4) + 4))();
      }
    }
    *param_1 = param_2;
    if (param_2 != 0) {
      LOCK();
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      UNLOCK();
    }
  }
  return param_1;
}



// --- FUN_0061ae50 @ 0061ae50 (7 bytes) ---

void __fastcall FUN_0061ae50(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c927c4;
  return;
}



// --- FUN_0061ae60 @ 0061ae60 (144 bytes) ---

void __fastcall FUN_0061ae60(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bf99f3;
  local_10 = ExceptionList;
  iVar1 = param_1[2];
  local_8 = 1;
  ExceptionList = &local_10;
  piVar4 = param_1;
  if (iVar1 != 0) {
    LOCK();
    iVar3 = *(int *)(iVar1 + 8) + -1;
    ExceptionList = &local_10;
    *(int *)(iVar1 + 8) = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 4))();
    }
  }
  piVar2 = (int *)param_1[1];
  local_8 = local_8 & 0xffffff00;
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar1 = piVar2[1] + -1;
    piVar2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  param_1 = (int *)*param_1;
  local_8 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 4))(piVar4);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0061aef0 @ 0061aef0 (78 bytes) ---

void __thiscall FUN_0061aef0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  iVar1 = param_2[1];
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  iVar1 = param_2[2];
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_0061af40 @ 0061af40 (68 bytes) ---

undefined1 __thiscall FUN_0061af40(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  if (*(int *)(param_1 + 0x1c) == param_2) {
    return 1;
  }
  if (param_2 != DAT_00c46ec8) {
    cVar2 = FUN_00412b10(param_2,&param_2);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  *(undefined1 *)(param_1 + 0x28) = 1;
  return 1;
}



// --- FUN_0061af90 @ 0061af90 (330 bytes) ---

void __thiscall FUN_0061af90(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  FUN_00414200(3,param_3,0);
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) < 2)) {
    *(undefined4 *)(param_2 + 0x18) = 0;
    uVar5 = *(uint *)(param_1 + 0xc);
    if ((*(uint *)(param_2 + 0x1c) != uVar5) &&
       ((uVar5 == DAT_00c46ec8 || (cVar2 = FUN_00412b10(uVar5,&param_3), cVar2 != '\0')))) {
      *(uint *)(param_2 + 0x1c) = uVar5;
      *(undefined1 *)(param_2 + 0x28) = 1;
    }
    return;
  }
  while( true ) {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) <= uVar5))
    goto LAB_0061b05c;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if ((*(int *)(param_1 + 0x14) == 0) ||
       ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) <= uVar5)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(int *)(iVar1 + uVar5 * 4) == param_3) break;
    uVar5 = uVar5 + 1;
  }
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x18) - iVar1 >> 2;
  }
  if (uVar5 == iVar3 - 1U) {
    *(undefined4 *)(param_2 + 0x18) = 0;
    return;
  }
  if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar1 >> 2) <= uVar5 + 1)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x14) + (uVar5 + 1) * 4);
LAB_0061b05c:
  uVar5 = *(uint *)(param_1 + 0xc);
  if (*(uint *)(param_2 + 0x1c) != uVar5) {
    if (uVar5 != DAT_00c46ec8) {
      piVar4 = *(int **)(*(int *)(param_2 + 0x80) + (uVar5 % *(uint *)(param_2 + 0x7c)) * 4);
      if (piVar4 == (int *)0x0) {
        return;
      }
      while (uVar5 != piVar4[1]) {
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) {
          return;
        }
      }
    }
    *(uint *)(param_2 + 0x1c) = uVar5;
    *(undefined1 *)(param_2 + 0x28) = 1;
  }
  FUN_00414b10(3,*(undefined4 *)(param_1 + 0xc),0);
  return;
}



// --- FUN_0061b0f0 @ 0061b0f0 (78 bytes) ---

void __thiscall FUN_0061b0f0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  
  if (param_2 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6fa50) {
        bVar2 = 1;
        goto LAB_0061b120;
      }
    }
    bVar2 = 0;
LAB_0061b120:
    if (((-(uint)bVar2 & (uint)param_2) != 0) &&
       (iVar1 = *(int *)((-(uint)bVar2 & (uint)param_2) + 0xbc), iVar1 != 0)) {
      *(undefined4 *)(iVar1 + 0x10) = *param_1;
    }
  }
  return;
}



// --- FUN_0061b150 @ 0061b150 (148 bytes) ---

void FUN_0061b150(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  iVar2 = param_1;
  puStack_c = &LAB_00bf9a38;
  local_10 = ExceptionList;
  if ((param_1 != 0) && (param_2 != 0)) {
    piVar1 = *(int **)(param_2 + 0xc);
    ExceptionList = &local_10;
    if (piVar1 != (int *)0x0) {
      LOCK();
      ExceptionList = &local_10;
      piVar1[1] = piVar1[1] + 1;
      UNLOCK();
    }
    local_8 = 0;
    if (piVar1 != (int *)0x0) {
      FUN_0045a920(piVar1);
    }
    param_1 = iVar2;
    FUN_0061bc00(iVar3,&param_1);
    local_8 = 0xffffffff;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0061b1f0 @ 0061b1f0 (100 bytes) ---

void __thiscall FUN_0061b1f0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0xc);
  while( true ) {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if (param_1 == -8) {
      FUN_004dd294();
    }
    if (puVar2 == puVar1) break;
    if (param_1 == -8) {
      FUN_004dd294();
    }
    if (puVar2 == *(undefined4 **)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if (puVar2[2] != 0) {
      FUN_00416e00(param_2);
    }
    if (puVar2 == *(undefined4 **)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}



// --- FUN_0061b260 @ 0061b260 (115 bytes) ---

uint __thiscall FUN_0061b260(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint local_c;
  int local_8;
  
  FUN_0061c810(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0xc);
  uVar2 = param_1 + 8;
  if ((local_c == 0) || (local_c != uVar2)) {
    uVar2 = FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      uVar2 = FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      uVar2 = FUN_004dd294();
    }
    if ((*(int *)(local_8 + 8) != 0) &&
       (uVar2 = param_3, *(uint *)(*(int *)(local_8 + 8) + 0x1c) != param_3)) {
      uVar2 = FUN_0061af40(param_3);
      return uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}



// --- FUN_0061b2e0 @ 0061b2e0 (111 bytes) ---

undefined4 __thiscall FUN_0061b2e0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint local_c;
  int local_8;
  
  FUN_0061c810(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0xc);
  if ((local_c == 0) || (local_c != param_1 + 8U)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(local_8 + 8) != 0) {
      *param_3 = *(undefined4 *)(*(int *)(local_8 + 8) + 0x40);
      return 1;
    }
  }
  return 0;
}



// --- FUN_0061b350 @ 0061b350 (127 bytes) ---

undefined4 __thiscall FUN_0061b350(int param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  int iVar1;
  uint local_c;
  int local_8;
  
  FUN_0061c810(&local_c,&param_2);
  iVar1 = *(int *)(param_1 + 0xc);
  if ((local_c == 0) || (local_c != param_1 + 8U)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(local_8 + 8) != 0) {
      iVar1 = FUN_00413660(param_3);
      if (iVar1 != 0) {
        *param_4 = *(float *)(iVar1 + 0x34) - *(float *)(iVar1 + 0x30);
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_0061b3d0 @ 0061b3d0 (61 bytes) ---

bool __fastcall FUN_0061b3d0(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_0061c810(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0xc);
  if ((local_c == 0) || (local_c != param_1 + 8)) {
    FUN_004dd294();
  }
  return local_8 != iVar1;
}



// --- FUN_0061b410 @ 0061b410 (267 bytes) ---

undefined4 __thiscall FUN_0061b410(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9a51;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0061c810(&local_18,&param_2);
  iVar1 = *(int *)(param_1 + 0xc);
  if ((local_18 == 0) || (local_18 != param_1 + 8U)) {
    FUN_004dd294();
  }
  if (local_14 != iVar1) {
    if (local_18 == 0) {
      FUN_004dd294();
    }
    if (local_14 == *(int *)(local_18 + 4)) {
      FUN_004dd294();
    }
    iVar2 = param_3;
    iVar1 = *(int *)(local_14 + 8);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x1c) != param_3) {
        cVar3 = FUN_0061af40(param_3);
        if (cVar3 != '\0') {
          param_2 = FUN_004d95b0(0x20);
          local_8 = 0;
          if (param_2 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_0061ca80(param_4);
          }
          local_8 = 0xffffffff;
          FUN_0061bb20(uVar4);
          FUN_0061ae00(uVar4);
          iVar5 = FUN_0061bb20();
          *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar5 + 8);
          FUN_00414b10(3,iVar2,0);
          ExceptionList = local_10;
          return 1;
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0061b520 @ 0061b520 (343 bytes) ---

undefined4 __thiscall
FUN_0061b520(int param_1,int param_2,undefined4 param_3,int *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar2 = param_4;
  puStack_c = &LAB_00bf9a72;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_4 == (int *)0x0) {
    return 0;
  }
  iVar4 = param_5 - (int)param_4 >> 2;
  ExceptionList = &local_10;
  if (iVar4 != 0) {
    ExceptionList = &local_10;
    if (iVar4 == 0) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    iVar4 = *piVar2;
    FUN_0061c810(&local_18,&param_2);
    iVar1 = *(int *)(param_1 + 0xc);
    if ((local_18 == 0) || (local_18 != param_1 + 8)) {
      FUN_004dd294();
    }
    if (local_14 != iVar1) {
      if (local_18 == 0) {
        FUN_004dd294();
      }
      if (local_14 == *(int *)(local_18 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_14 + 8);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0x40) == iVar4) {
          FUN_004135d0();
          FUN_00414200(3,iVar4,0);
        }
        cVar3 = FUN_0061af40(iVar4);
        if (cVar3 != '\0') {
          param_2 = FUN_004d95b0(0x20);
          local_8._0_1_ = 1;
          if (param_2 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_0061cb90(&param_3);
          }
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_0061bb20(uVar5);
          FUN_0061ae00(uVar5);
          iVar6 = FUN_0061bb20();
          *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar6 + 8);
          FUN_00414b10(3,iVar4,0);
          FUN_006b4ab0();
          ExceptionList = local_10;
          return 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_4);
}



// --- FUN_0061b6c0 @ 0061b6c0 (12 bytes) ---

undefined4 __fastcall FUN_0061b6c0(undefined4 param_1)

{
  FUN_0061d750();
  return param_1;
}



// --- FUN_0061b6d0 @ 0061b6d0 (127 bytes) ---

int FUN_0061b6d0(void)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf9a8b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_004d95b0(0x40);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d758e4 = 0;
  }
  else {
    iVar2 = iVar1;
    FUN_0061d750();
    DAT_00d758e4 = iVar1;
    iVar1 = iVar2;
  }
  local_8 = 0xffffffff;
  if (DAT_00d758e4 != 0) {
    FUN_005075a0(iVar1);
    ExceptionList = local_10;
    return DAT_00d758e4;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0061b750 @ 0061b750 (860 bytes) ---

uint FUN_0061b750(uint param_1)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  uint3 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *local_40;
  int *local_3c;
  int local_38;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  undefined2 local_13;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  uVar8 = param_1;
  puStack_c = &LAB_00bf9ab5;
  local_10 = ExceptionList;
  local_40 = (int *)0x0;
  local_3c = (int *)0x0;
  local_38 = 0;
  local_18 = (int *)0x0;
  local_1c = (int *)0x0;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  ExceptionList = &local_10;
  local_24 = FUN_00455150(param_1);
  local_8 = CONCAT31(local_8._1_3_,3);
  iVar6 = FUN_00455150(uVar8);
  param_1 = iVar6;
  FUN_0061c790(&local_2c,&param_1);
  if (iVar6 != 0) {
    uVar2 = *(undefined2 *)(iVar6 + -2);
    piVar7 = (int *)(iVar6 + -8);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_30 = *(uint *)(local_20 + 0xc);
  if ((local_2c == 0) || (local_2c != local_20 + 8)) {
    FUN_004dd294();
  }
  if (local_28 == local_30) {
    piVar7 = (int *)FUN_00416b60(uVar8,0,1,0);
    if (piVar7 == (int *)0x0) goto LAB_0061b8a5;
    LOCK();
    piVar7[1] = piVar7[1] + 1;
    UNLOCK();
    local_18 = piVar7;
    uVar8 = FUN_00414880(0);
    FUN_006676e0(uVar8);
  }
  else {
    if (local_2c == 0) {
      FUN_004dd294();
    }
    if (local_28 == *(uint *)(local_2c + 4)) {
      FUN_004dd294();
    }
    piVar7 = (int *)FUN_00414880(0);
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
      local_1c = piVar7;
    }
    if (local_28 == *(uint *)(local_2c + 4)) {
      FUN_004dd294();
    }
    piVar7 = *(int **)(local_28 + 0xc);
    if (piVar7 != (int *)0x0) {
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
      local_18 = piVar7;
    }
  }
  piVar5 = local_18;
  piVar7 = local_1c;
  uVar10 = 0;
  if (local_1c != (int *)0x0) {
    if (local_3c != local_18) {
      if (local_3c != (int *)0x0) {
        LOCK();
        iVar6 = local_3c[1] + -1;
        local_3c[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*local_3c + 4))();
        }
      }
      local_3c = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
    if (local_40 != piVar7) {
      if (local_40 != (int *)0x0) {
        LOCK();
        iVar6 = local_40[1] + -1;
        local_40[1] = iVar6;
        UNLOCK();
        if (iVar6 == 0) {
          (**(code **)(*local_40 + 4))();
        }
      }
      local_40 = piVar7;
      LOCK();
      piVar7[1] = piVar7[1] + 1;
      UNLOCK();
    }
    if (local_38 != 0) {
      LOCK();
      iVar6 = *(int *)(local_38 + 8) + -1;
      *(int *)(local_38 + 8) = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*(int *)(local_38 + 4) + 4))();
      }
      local_38 = 0;
    }
    piVar7 = (int *)piVar7[3];
    if (piVar7 != (int *)0x0) {
      for (puVar9 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        if (puVar9 == &DAT_00d6f9ac) {
          bVar3 = 1;
          goto LAB_0061b9d4;
        }
      }
      bVar3 = 0;
LAB_0061b9d4:
      uVar10 = -(uint)bVar3 & (uint)piVar7;
    }
    uVar4 = (uint3)param_1;
    param_1 = (uint)(uVar4 & 0xff);
    local_13 = 0;
    local_11 = 0;
    local_28 = uVar10;
    FUN_0061d880(&local_40,&local_24,&local_28,&local_13,(int)&param_1 + 1);
    iVar6 = local_24;
    local_8._0_1_ = 2;
    if (local_24 != 0) {
      uVar2 = *(undefined2 *)(local_24 + -2);
      piVar7 = (int *)(local_24 + -8);
      LOCK();
      iVar1 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar6,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8._0_1_ = 1;
    LOCK();
    iVar6 = local_1c[1] + -1;
    local_1c[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      (**(code **)(*local_1c + 4))();
    }
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_18 != (int *)0x0) {
      LOCK();
      iVar6 = local_18[1] + -1;
      local_18[1] = iVar6;
      UNLOCK();
      if (iVar6 == 0) {
        (**(code **)(*local_18 + 4))();
      }
    }
    local_8 = 0xffffffff;
    FUN_0061ae60();
    ExceptionList = local_10;
    return uVar10;
  }
LAB_0061b8a5:
  iVar6 = local_24;
  local_8._0_1_ = 2;
  if (local_24 != 0) {
    uVar2 = *(undefined2 *)(local_24 + -2);
    piVar7 = (int *)(local_24 + -8);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar6 = local_18[1] + -1;
    local_18[1] = iVar6;
    UNLOCK();
    if (iVar6 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  local_8 = 0xffffffff;
  FUN_0061ae60();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0061bab0 @ 0061bab0 (98 bytes) ---

void __fastcall FUN_0061bab0(int param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_0061c810(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0xc);
  if ((local_c == 0) || (local_c != param_1 + 8)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    FUN_0061d9c0(local_8 + 8);
  }
  return;
}



// --- FUN_0061bb20 @ 0061bb20 (36 bytes) ---

int __fastcall FUN_0061bb20(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (param_1[1] == *(int *)(*param_1 + 4)) {
    FUN_004dd294();
  }
  return param_1[1] + 8;
}



// --- FUN_0061bb50 @ 0061bb50 (50 bytes) ---

int __thiscall FUN_0061bb50(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 * 2 + 1;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar1)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 0x14) + uVar1 * 8;
}



// --- FUN_0061bb90 @ 0061bb90 (26 bytes) ---

void FUN_0061bb90(void)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x14);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// --- FUN_0061bbb0 @ 0061bbb0 (66 bytes) ---

void FUN_0061bbb0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
    puVar1[3] = param_3[1];
    puVar1[4] = param_3[2];
  }
  return;
}



// --- FUN_0061bc00 @ 0061bc00 (97 bytes) ---

void FUN_0061bc00(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (FUN_0061b0f0(param_1), (*(byte *)(param_1 + 0xad) & 1) != 0)) {
    uVar1 = *(ushort *)(param_1 + 0xba);
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (uVar3 < *(ushort *)(param_1 + 0xba)) {
          uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
        }
        else {
          uVar2 = 0;
        }
        FUN_0061bc00(uVar2,param_2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}



// --- FUN_0061bc70 @ 0061bc70 (171 bytes) ---

undefined8 FUN_0061bc70(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  void *pvVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar4 = ExceptionList;
  puStack_c = &LAB_00bf9a19;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != 0) {
    LOCK();
    ExceptionList = &local_10;
    *(int *)(param_2 + -8) = *(int *)(param_2 + -8) + 1;
    UNLOCK();
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  local_8 = 0;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar1 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_2,uVar3);
      param_4 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
    ExceptionList = local_10;
    return CONCAT44(param_4,param_1);
  }
  ExceptionList = pvVar4;
  return CONCAT44(param_4,param_1);
}



// --- FUN_0061bd20 @ 0061bd20 (55 bytes) ---

int FUN_0061bd20(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (param_1 != param_2) {
    iVar2 = param_3 - (int)param_1;
    do {
      *(undefined4 *)(iVar2 + (int)param_1) = *param_1;
      *(undefined4 *)(iVar2 + 4 + (int)param_1) = param_1[1];
      param_1 = param_1 + 2;
    } while (param_1 != param_2);
  }
  return param_3 + (iVar1 >> 3) * 8;
}



// --- FUN_0061bd60 @ 0061bd60 (66 bytes) ---

void FUN_0061bd60(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int *param_5)

{
  while( true ) {
    if ((param_1 == 0) || (param_1 != param_3)) {
      FUN_004dd294();
    }
    if (param_2 == param_4) break;
    *param_5 = *param_5 + 1;
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (param_2 == *(undefined4 **)(param_1 + 4)) {
      FUN_004dd294();
    }
    param_2 = (undefined4 *)*param_2;
  }
  return;
}



// --- FUN_0061bdb0 @ 0061bdb0 (180 bytes) ---

void __thiscall FUN_0061bdb0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= (uint)(param_3 * 2))) {
    FUN_004dd294();
  }
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(iVar2 + param_3 * 0x10);
  if ((iVar3 == 0) || (iVar3 != param_1 + 4)) {
    FUN_004dd294();
  }
  if (*(int *)(iVar2 + param_3 * 0x10 + 4) == iVar1) {
    iVar1 = *(int *)(param_1 + 8);
    *param_2 = param_1 + 4;
    param_2[1] = iVar1;
    return;
  }
  uVar5 = param_3 * 2 + 1;
  if ((*(int *)(param_1 + 0x14) == 0) ||
     ((uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 3) <= uVar5)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar5 * 8);
  piVar4 = *(int **)(*(int *)(param_1 + 0x14) + 4 + uVar5 * 8);
  if (iVar1 == 0) {
    FUN_004dd294();
  }
  if (piVar4 == *(int **)(iVar1 + 4)) {
    FUN_004dd294();
  }
  param_2[1] = *piVar4;
  *param_2 = iVar1;
  return;
}




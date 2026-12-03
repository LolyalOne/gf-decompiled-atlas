// === GrandFantasia.exe FULL DECOMPILE batch_0002.c (funcs 41..80 / 52225) ===

// --- FUN_004018e0 @ 004018e0 (157 bytes) ---

void __fastcall FUN_004018e0(int *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  uVar1 = rdtsc();
  uVar4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  iVar3 = FUN_004018a0((int)uVar1,uVar4,&local_c);
  local_8 = 0;
  do {
    if (iVar3 == 0) {
      return;
    }
    if (iVar3 == 1) {
      LOCK();
      iVar2 = *param_1;
      if (*param_1 == 1) {
        *param_1 = 2;
        iVar2 = iVar3;
      }
      iVar3 = iVar2;
      UNLOCK();
      if (iVar3 == 1) {
        iVar3 = 2;
        goto LAB_00401930;
      }
      if (iVar3 != 0) goto LAB_00401930;
    }
    else {
LAB_00401930:
      local_8 = local_8 + 1;
      FUN_004019f0(param_1,iVar3,local_8);
      iVar3 = DAT_00d5a2d4;
      do {
        if (*param_1 == 0) break;
        iVar3 = iVar3 + -1;
      } while (0 < iVar3);
      local_c = FUN_00401980((int)uVar1,uVar4);
    }
    LOCK();
    iVar3 = *param_1;
    if (iVar3 == 0) {
      *param_1 = local_c;
      iVar3 = 0;
    }
    UNLOCK();
  } while( true );
}



// --- FUN_00401980 @ 00401980 (25 bytes) ---

uint FUN_00401980(void)

{
  uint uVar1;
  
  rdtsc();
  uVar1 = __allshr();
  return uVar1 | 2;
}



// --- FUN_004019a0 @ 004019a0 (1 bytes) ---

void FUN_004019a0(void)

{
  return;
}



// --- FUN_004019f0 @ 004019f0 (102 bytes) ---

void FUN_004019f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 0) {
    if (param_3 == 1) {
      Sleep(0);
      return;
    }
    DAT_00d5a2dc = DAT_00d5a2dc * 0x343fd + 0x269ec3;
    if ((param_3 < 0) || (0x20 < param_3)) {
      param_3 = 0x20;
    }
    Sleep((int)((uint)(DAT_00d5a2dc * 2) >> (0xcU - (char)(param_3 >> 3) & 0x1f)) / 1000000);
  }
  return;
}



// --- FUN_00401a60 @ 00401a60 (213 bytes) ---

int FUN_00401a60(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char local_5;
  
  local_5 = '\0';
  iVar5 = 0;
  do {
    iVar1 = *param_1;
    iVar2 = 0;
    piVar4 = param_3;
    if (param_2 != 0) {
      do {
        if (iVar1 == *piVar4) {
          if (iVar2 != param_2) {
            if (param_3[iVar2 * 3 + 1] != iVar1) {
              LOCK();
              iVar3 = *param_1;
              if (iVar1 == iVar3) {
                *param_1 = param_3[iVar2 * 3 + 1];
                iVar3 = iVar1;
              }
              UNLOCK();
              if (iVar3 != iVar1) goto LAB_00401b1f;
            }
            local_5 = (char)param_3[iVar2 * 3 + 2];
            goto LAB_00401b1f;
          }
          break;
        }
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 3;
      } while (iVar2 != param_2);
    }
    if (iVar5 != 0) {
      if (iVar5 == 1) {
        Sleep(0);
      }
      else {
        DAT_00d5a2dc = DAT_00d5a2dc * 0x343fd + 0x269ec3;
        if ((iVar5 < 0) || (iVar2 = iVar5, 0x20 < iVar5)) {
          iVar2 = 0x20;
        }
        Sleep((int)((uint)(DAT_00d5a2dc * 2) >> (0xcU - (char)(iVar2 >> 3) & 0x1f)) / 1000000);
      }
    }
LAB_00401b1f:
    iVar5 = iVar5 + 1;
    if (local_5 != '\0') {
      return iVar1;
    }
  } while( true );
}



// --- FUN_00401b40 @ 00401b40 (42 bytes) ---

undefined4 * __thiscall FUN_00401b40(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  *param_1 = param_2;
  LOCK();
  iVar1 = *param_2;
  if (iVar1 == 0) {
    *param_2 = 1;
    iVar1 = 0;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_004018e0();
  }
  return param_1;
}



// --- FUN_00401b70 @ 00401b70 (26 bytes) ---

void __fastcall FUN_00401b70(undefined4 *param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = *(int *)*param_1;
  *(int *)*param_1 = 0;
  UNLOCK();
  if (iVar1 != 1) {
    FUN_00401890(iVar1,iVar1 >> 0x1f);
  }
  return;
}



// --- FUN_00401b90 @ 00401b90 (74 bytes) ---

undefined4 * __thiscall FUN_00401b90(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  param_1[1] = param_3;
  *param_1 = param_2;
  LOCK();
  iVar1 = *param_2;
  *param_2 = 0;
  UNLOCK();
  if (iVar1 != 1) {
    FUN_00401890(iVar1,iVar1 >> 0x1f);
  }
  LOCK();
  iVar1 = *(int *)param_1[1];
  if (iVar1 == 0) {
    *(int *)param_1[1] = 1;
    iVar1 = 0;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_004018e0();
  }
  return param_1;
}



// --- FUN_00401be0 @ 00401be0 (55 bytes) ---

void __fastcall FUN_00401be0(undefined4 *param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = *(int *)param_1[1];
  *(int *)param_1[1] = 0;
  UNLOCK();
  if (iVar1 != 1) {
    FUN_00401890(iVar1,iVar1 >> 0x1f);
  }
  LOCK();
  iVar1 = *(int *)*param_1;
  if (iVar1 == 0) {
    *(int *)*param_1 = 1;
    iVar1 = 0;
  }
  UNLOCK();
  if (iVar1 != 0) {
    FUN_004018e0();
    return;
  }
  return;
}



// --- FUN_00401c20 @ 00401c20 (129 bytes) ---

int __thiscall FUN_00401c20(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x28) == param_1 + 0x20) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  iVar4 = 0;
  piVar2 = *(int **)(iVar1 + 0x10);
  do {
    piVar3 = piVar2;
    iVar4 = iVar4 + 1;
    piVar2 = (int *)*piVar3;
    if (param_2 <= iVar4) {
      if (piVar2 != (int *)0x0) goto LAB_00401c74;
      break;
    }
  } while (piVar2 != (int *)0x0);
  FUN_004066e0(iVar1);
  FUN_00406730(param_1 + 8,iVar1);
LAB_00401c74:
  *param_3 = *(undefined4 *)(iVar1 + 0x10);
  *param_4 = (int)piVar3;
  *(int **)(iVar1 + 0x10) = piVar2;
  *(undefined4 *)*param_4 = 0;
  *(short *)(iVar1 + 0x14) = *(short *)(iVar1 + 0x14) + (short)iVar4;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - iVar4;
  return iVar4;
}



// --- FUN_00401cb0 @ 00401cb0 (73 bytes) ---

int __fastcall FUN_00401cb0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  LOCK();
  iVar3 = *param_1;
  if (iVar3 == 0) {
    *param_1 = 1;
    iVar3 = 0;
  }
  UNLOCK();
  if (iVar3 != 0) {
    FUN_004018e0();
  }
  iVar1 = (&DAT_00d60468)[param_1[1]];
  iVar2 = param_1[0x90];
  LOCK();
  iVar3 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar3 != 1) {
    FUN_00401890(iVar3,iVar3 >> 0x1f);
  }
  return iVar1 * iVar2;
}



// --- FUN_00401d00 @ 00401d00 (184 bytes) ---

int __fastcall FUN_00401d00(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedbe8;
  local_10 = ExceptionList;
  LOCK();
  iVar4 = *param_1;
  ExceptionList = &local_10;
  if (iVar4 == 0) {
    ExceptionList = &local_10;
    *param_1 = 1;
    iVar4 = 0;
  }
  UNLOCK();
  if (iVar4 != 0) {
    FUN_004018e0();
  }
  local_8 = 0xffffffff;
  if (param_1[1] != 0) {
    iVar1 = *(int *)(&DAT_00d60fa4 + param_1[1] * 4);
    uVar2 = (&DAT_00d60e44)[param_1[1]];
    iVar3 = param_1[0xe];
    LOCK();
    iVar4 = *param_1;
    *param_1 = 0;
    UNLOCK();
    if (iVar4 != 1) {
      FUN_00401890(iVar4,iVar4 >> 0x1f);
    }
    ExceptionList = local_10;
    return iVar3 * ((uint)(iVar1 << 0xd) % uVar2);
  }
  LOCK();
  iVar4 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar4 != 1) {
    FUN_00401890(iVar4,iVar4 >> 0x1f);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00401dc0 @ 00401dc0 (176 bytes) ---

void __thiscall FUN_00401dc0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_8;
  
  iVar2 = param_2;
  *(int *)(param_1 + 4) = param_2;
  local_8 = param_1;
  FUN_004066d0(param_1 + 8);
  FUN_004066d0(param_1 + 0x20);
  piVar4 = (int *)(param_1 + 0x248);
  piVar1 = (int *)(param_1 + 0x244);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *piVar4 = 0x40;
  *piVar1 = 0x10;
  if (iVar2 != 0) {
    param_2 = (int)(0x100000 / (longlong)(int)((&DAT_00d60e44)[iVar2] * (&DAT_00d60468)[iVar2]));
    local_8 = 1;
    piVar3 = &param_2;
    if (param_2 < 2) {
      piVar3 = &local_8;
    }
    if (*piVar4 <= *piVar3) {
      piVar3 = piVar4;
    }
    iVar2 = *piVar3;
    *piVar4 = iVar2;
    if (*piVar1 <= iVar2) {
      piVar4 = piVar1;
    }
    iVar2 = *piVar4;
    *(undefined4 *)(param_1 + 0x240) = 0;
    *piVar1 = iVar2;
    return;
  }
  *(undefined4 *)(param_1 + 0x240) = 0;
  return;
}



// --- FUN_00401ea0 @ 00401ea0 (340 bytes) ---

void __thiscall FUN_00401ea0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedbfa;
  local_10 = ExceptionList;
  if (*(int *)(DAT_00d60464 + ((uint)param_2 >> 0x1b) * 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(DAT_00d60464 + ((uint)param_2 >> 0x1b) * 4) +
                    ((uint)param_2 >> 0xd & 0x3fff) * 4);
  }
  ExceptionList = &local_10;
  if (*(int *)(iVar2 + 0x10) == 0) {
    ExceptionList = &local_10;
    FUN_004066e0(iVar2);
    FUN_00406730(param_1 + 8,iVar2);
  }
  param_1[0xf] = param_1[0xf] + 1;
  *(short *)(iVar2 + 0x14) = *(short *)(iVar2 + 0x14) + -1;
  if (*(short *)(iVar2 + 0x14) == 0) {
    param_1[0xf] = param_1[0xf] -
                   (uint)(*(int *)(iVar2 + 4) << 0xd) /
                   (uint)(&DAT_00d60e44)[*(byte *)(iVar2 + 0x16)];
    FUN_004066e0(iVar2);
    param_1[0xe] = param_1[0xe] + -1;
    LOCK();
    iVar1 = *param_1;
    *param_1 = 0;
    UNLOCK();
    if (iVar1 != 1) {
      FUN_00401890(iVar1,iVar1 >> 0x1f);
    }
    LOCK();
    iVar1 = DAT_00d61104;
    if (DAT_00d61104 == 0) {
      DAT_00d61104 = 1;
      iVar1 = 0;
    }
    UNLOCK();
    if (iVar1 != 0) {
      FUN_004018e0();
    }
    local_8 = 0;
    FUN_00406180(iVar2);
    iVar2 = DAT_00d61104;
    local_8 = 0xffffffff;
    LOCK();
    DAT_00d61104 = 0;
    UNLOCK();
    if (iVar2 != 1) {
      FUN_00401890(iVar2,iVar2 >> 0x1f);
    }
    LOCK();
    iVar2 = *param_1;
    if (iVar2 == 0) {
      *param_1 = 1;
      iVar2 = 0;
    }
    UNLOCK();
    if (iVar2 != 0) {
      FUN_004018e0();
      ExceptionList = local_10;
      return;
    }
  }
  else {
    *param_2 = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 **)(iVar2 + 0x10) = param_2;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00402000 @ 00402000 (38 bytes) ---

void FUN_00402000(int *param_1)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    do {
      piVar1 = (int *)*param_1;
      FUN_00401ea0(param_1);
      param_1 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}



// --- FUN_00402030 @ 00402030 (241 bytes) ---

undefined4 __thiscall FUN_00402030(int param_1,int param_2,char param_3)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedc0c;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x244) == 0) {
    return 0;
  }
  if ((param_3 != '\0') || (*(int *)(param_1 + 0x240) != *(int *)(param_1 + 0x244))) {
    ExceptionList = &local_10;
    FUN_00401b90(&DAT_00d61108 + param_2 * 0xa0,param_1);
    iVar1 = *(int *)(param_1 + 0x244);
    local_8 = 0;
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x240) != iVar1) {
        *(int *)(param_1 + 0x244) = iVar1 + -1;
LAB_004020fe:
        local_8 = 0xffffffff;
        FUN_00401be0();
        ExceptionList = local_10;
        return 1;
      }
      if (param_3 != '\0') {
        *(int *)(param_1 + 0x244) = iVar1 + -1;
        iVar1 = *(int *)(param_1 + 0x240) + -1;
        *(int *)(param_1 + 0x240) = iVar1;
        FUN_00402000(*(undefined4 *)(param_1 + 0x40 + iVar1 * 8));
        goto LAB_004020fe;
      }
    }
    local_8 = 0xffffffff;
    FUN_00401be0();
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00402130 @ 00402130 (531 bytes) ---

void __fastcall FUN_00402130(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedc1e;
  local_10 = ExceptionList;
  LOCK();
  iVar8 = *param_1;
  ExceptionList = &local_10;
  *param_1 = 0;
  UNLOCK();
  if (iVar8 != 1) {
    FUN_00401890();
  }
  uVar1 = *(uint *)(&DAT_00d60fa4 + param_1[1] * 4);
  LOCK();
  iVar8 = DAT_00d61104;
  if (DAT_00d61104 == 0) {
    DAT_00d61104 = 1;
    iVar8 = 0;
  }
  UNLOCK();
  if (iVar8 != 0) {
    FUN_004018e0();
  }
  local_8 = 0;
  piVar6 = (int *)FUN_00406310();
  if (piVar6 != (int *)0x0) {
    FUN_00405960();
  }
  iVar8 = DAT_00d61104;
  local_8 = 0xffffffff;
  LOCK();
  DAT_00d61104 = 0;
  UNLOCK();
  if (iVar8 != 1) {
    FUN_00401890();
  }
  if (piVar6 == (int *)0x0) {
    FUN_00403100(0,"tcmalloc\\central_freelist.cc",0x14d);
    LOCK();
    iVar8 = *param_1;
    if (iVar8 == 0) {
      *param_1 = 1;
      iVar8 = 0;
    }
    UNLOCK();
    if (iVar8 != 0) {
      FUN_004018e0();
      ExceptionList = local_10;
      return;
    }
  }
  else {
    uVar9 = 0;
    if (uVar1 != 0) {
      do {
        uVar7 = *piVar6 + uVar9;
        uVar9 = uVar9 + 1;
        *(ushort *)(DAT_00d60464 + 0x84 + (uVar7 & 0xffff) * 2) =
             (ushort)(uVar7 >> 9) & 0x380 | (ushort)param_1[1];
      } while (uVar9 < uVar1);
    }
    iVar8 = *piVar6;
    iVar2 = (&DAT_00d60e44)[param_1[1]];
    local_14 = 0;
    piVar5 = (int *)(iVar8 * 0x2000);
    piVar4 = piVar6 + 4;
    while (piVar3 = piVar5, (int *)(iVar2 + (int)piVar3) <= (int *)(iVar8 * 0x2000) + uVar1 * 0x800)
    {
      local_14 = local_14 + 1;
      *piVar4 = (int)piVar3;
      piVar5 = (int *)(iVar2 + (int)piVar3);
      piVar4 = piVar3;
    }
    *piVar4 = 0;
    *(undefined2 *)(piVar6 + 5) = 0;
    LOCK();
    iVar8 = *param_1;
    if (iVar8 == 0) {
      *param_1 = 1;
      iVar8 = 0;
    }
    UNLOCK();
    if (iVar8 != 0) {
      FUN_004018e0();
    }
    FUN_00406730();
    param_1[0xe] = param_1[0xe] + 1;
    param_1[0xf] = param_1[0xf] + local_14;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00402350 @ 00402350 (79 bytes) ---

uint FUN_00402350(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = DAT_00d5a2e0;
  uVar1 = DAT_00d5a2e0 + 1;
  if (0x57 < DAT_00d5a2e0) {
    uVar2 = DAT_00d5a2e0 % 0x58;
    uVar1 = uVar2;
  }
  DAT_00d5a2e0 = uVar1;
  if (uVar2 == param_1) {
    return param_1 & 0xffffff00;
  }
  uVar2 = FUN_00402030(param_1,param_2);
  return uVar2;
}



// --- FUN_004023a0 @ 004023a0 (92 bytes) ---

uint __fastcall FUN_004023a0(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x244);
  if (*(int *)(param_1 + 0x240) < (int)uVar2) {
LAB_004023f4:
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  if (uVar2 != *(uint *)(param_1 + 0x248)) {
    cVar1 = FUN_00402350(*(undefined4 *)(param_1 + 4),0);
    if (cVar1 == '\0') {
      uVar2 = FUN_00402350(*(undefined4 *)(param_1 + 4),1);
      if ((char)uVar2 == '\0') goto LAB_004023f8;
    }
    uVar2 = *(uint *)(param_1 + 0x244);
    if ((int)uVar2 < *(int *)(param_1 + 0x248)) {
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + 0x244) = uVar2;
      goto LAB_004023f4;
    }
  }
LAB_004023f8:
  return uVar2 & 0xffffff00;
}



// --- FUN_00402400 @ 00402400 (210 bytes) ---

void __thiscall FUN_00402400(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedc30;
  local_10 = ExceptionList;
  LOCK();
  iVar3 = *param_1;
  ExceptionList = &local_10;
  if (iVar3 == 0) {
    ExceptionList = &local_10;
    *param_1 = 1;
    iVar3 = 0;
  }
  UNLOCK();
  if (iVar3 != 0) {
    FUN_004018e0();
  }
  local_8 = 0;
  if ((param_4 == (&DAT_00d60468)[param_1[1]]) && (cVar2 = FUN_004023a0(), cVar2 != '\0')) {
    iVar3 = param_1[0x90];
    param_1[0x90] = iVar3 + 1;
    param_1[iVar3 * 2 + 0x10] = (int)param_2;
    param_1[iVar3 * 2 + 0x11] = param_3;
    LOCK();
    iVar3 = *param_1;
    *param_1 = 0;
    UNLOCK();
  }
  else {
    if (param_2 != (int *)0x0) {
      do {
        piVar1 = (int *)*param_2;
        FUN_00401ea0(param_2);
        param_2 = piVar1;
      } while (piVar1 != (int *)0x0);
    }
    LOCK();
    iVar3 = *param_1;
    *param_1 = 0;
    UNLOCK();
  }
  local_8 = 0xffffffff;
  if (iVar3 != 1) {
    FUN_00401890(iVar3,iVar3 >> 0x1f);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_004024e0 @ 004024e0 (56 bytes) ---

void FUN_004024e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00401c20(param_1,param_2,param_3);
  if (iVar1 == 0) {
    FUN_00402130();
    FUN_00401c20(param_1,param_2,param_3);
  }
  return;
}



// --- FUN_00402520 @ 00402520 (271 bytes) ---

int * __thiscall FUN_00402520(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  LOCK();
  iVar3 = *param_1;
  if (iVar3 == 0) {
    *param_1 = 1;
    iVar3 = 0;
  }
  UNLOCK();
  if (iVar3 != 0) {
    FUN_004018e0();
  }
  piVar2 = param_4;
  piVar1 = param_3;
  if ((param_4 == (int *)(&DAT_00d60468)[param_1[1]]) && (0 < param_1[0x90])) {
    iVar3 = param_1[0x90] + -1;
    param_1[0x90] = iVar3;
    *param_2 = param_1[iVar3 * 2 + 0x10];
    *param_3 = param_1[iVar3 * 2 + 0x11];
    LOCK();
    iVar3 = *param_1;
    *param_1 = 0;
    UNLOCK();
    if (iVar3 != 1) {
      FUN_00401890(iVar3,iVar3 >> 0x1f);
    }
    return piVar2;
  }
  *param_2 = 0;
  *param_3 = 0;
  piVar4 = (int *)FUN_00401c20(param_4,param_2,param_3);
  if (piVar4 == (int *)0x0) {
    FUN_00402130();
    piVar4 = (int *)FUN_00401c20(piVar2,param_2,piVar1);
  }
  if (piVar4 != (int *)0x0) {
    while ((int)piVar4 < (int)piVar2) {
      param_3 = (int *)0x0;
      param_4 = (int *)0x0;
      iVar3 = FUN_00401c20((int)piVar2 - (int)piVar4,&param_3,&param_4);
      if (iVar3 == 0) break;
      piVar4 = (int *)((int)piVar4 + iVar3);
      if (param_3 != (int *)0x0) {
        *param_4 = *param_2;
        *param_2 = (int)param_3;
      }
    }
  }
  LOCK();
  iVar3 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar3 != 1) {
    FUN_00401890(iVar3,iVar3 >> 0x1f);
  }
  return piVar4;
}



// --- FUN_00402630 @ 00402630 (51 bytes) ---

undefined1 __thiscall FUN_00402630(int param_1,int param_2)

{
  if (param_2 < 0x401) {
    return *(undefined1 *)((param_2 + 7U >> 3) + 0x160 + param_1);
  }
  return *(undefined1 *)((param_2 + 0x3c7fU >> 7) + 0x160 + param_1);
}



// --- FUN_004026b0 @ 004026b0 (64 bytes) ---

int __fastcall FUN_004026b0(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 >> 0x10 != 0) {
    iVar1 = 0x10;
    param_1 = param_1 >> 0x10;
  }
  if (param_1 >> 8 != 0) {
    iVar1 = iVar1 + 8;
    param_1 = param_1 >> 8;
  }
  if (param_1 >> 4 != 0) {
    iVar1 = iVar1 + 4;
    param_1 = param_1 >> 4;
  }
  if (param_1 >> 2 != 0) {
    iVar1 = iVar1 + 2;
    param_1 = param_1 >> 2;
  }
  if ((param_1 & 0xfffffffe) != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}



// --- FUN_004026f0 @ 004026f0 (360 bytes) ---

uint FUN_004026f0(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 8;
  if (param_1 < 0x40001) {
    if (param_1 < 0x80) {
      if (param_1 < 0x10) goto LAB_004027bf;
      uVar3 = 0x10;
    }
    else {
      bVar1 = FUN_004026b0();
      iVar2 = 1 << (bVar1 & 0x1f);
      uVar3 = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
      if (0x2000 < uVar3) goto LAB_00402739;
    }
  }
  else {
LAB_00402739:
    uVar3 = 0x2000;
  }
  if ((0xf < param_1) && (uVar3 < 0x10)) {
    FUN_00403100(1,"tcmalloc\\common.cc",0x5e,0);
  }
LAB_004027bf:
  if ((uVar3 & uVar3 - 1) != 0) {
    FUN_00403100(1,"tcmalloc\\common.cc",0x5f,0);
  }
  return uVar3;
}



// --- FUN_00402860 @ 00402860 (67 bytes) ---

int FUN_00402860(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return param_1;
  }
  iVar1 = FUN_004dcc30();
  if (iVar1 < 2) {
    iVar1 = 2;
  }
  if (DAT_00d5a2f0 < iVar1) {
    iVar1 = DAT_00d5a2f0;
  }
  return iVar1;
}



// --- FUN_004028b0 @ 004028b0 (1181 bytes) ---

void __fastcall FUN_004028b0(int param_1)

{
  char *_Str;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *local_c;
  uint local_8;
  
  if (DAT_00d5a2f0 == 0) {
    _Str = (char *)FUN_0040a780("TCMALLOC_TRANSFER_NUM_OBJ");
    if (_Str == (char *)0x0) {
      DAT_00d5a2f0 = 0x8000;
    }
    else {
      DAT_00d5a2f0 = _strtol(_Str,(char **)0x0,10);
    }
  }
  local_c = (uint *)(param_1 + 0x9dc);
  local_8 = 1;
  uVar5 = 8;
  do {
    uVar1 = FUN_004026f0(uVar5);
    if (uVar5 % uVar1 != 0) {
      FUN_00403100(1,"tcmalloc\\common.cc",0x8d,0);
    }
    if (uVar5 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_004dcc30();
      if (iVar2 < 2) {
        iVar2 = 2;
      }
      if (DAT_00d5a2f0 < iVar2) {
        iVar2 = DAT_00d5a2f0;
      }
    }
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 0x2000;
      if (uVar4 >> 3 < uVar4 % uVar5) {
        do {
          uVar4 = uVar4 + 0x2000;
        } while (uVar4 >> 3 < uVar4 % uVar5);
      }
    } while (uVar4 / uVar5 < (uint)((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2));
    uVar4 = uVar4 >> 0xd;
    if ((((int)local_8 < 2) || (uVar4 != local_c[0x58])) ||
       ((uVar4 << 0xd) / uVar5 != (local_c[0x58] << 0xd) / *local_c)) {
      local_8 = local_8 + 1;
      local_c[0x59] = uVar4;
      local_c[1] = uVar5;
      local_c = local_c + 1;
    }
    else {
      *local_c = uVar5;
    }
    uVar5 = uVar5 + uVar1;
  } while (uVar5 < 0x40001);
  if (local_8 != 0x58) {
    FUN_00403100(1,"tcmalloc\\common.cc",0xb1,0);
  }
  iVar2 = 0;
  uVar5 = 1;
  piVar6 = (int *)(param_1 + 0x9e0);
  do {
    iVar3 = *piVar6;
    for (; iVar2 <= iVar3; iVar2 = iVar2 + 8) {
      if (iVar2 < 0x401) {
        uVar1 = iVar2 + 7U >> 3;
      }
      else {
        uVar1 = iVar2 + 0x3c7fU >> 7;
      }
      *(char *)(param_1 + 0x160 + uVar1) = (char)uVar5;
    }
    uVar5 = uVar5 + 1;
    piVar6 = piVar6 + 1;
    iVar2 = iVar3 + 8;
  } while (uVar5 < 0x58);
  uVar5 = 0;
  local_c = (uint *)0x3c7f;
  local_8 = 7;
  do {
    if ((int)uVar5 < 0x401) {
      uVar1 = local_8 >> 3;
    }
    else {
      uVar1 = (uint)local_c >> 7;
    }
    uVar1 = (uint)*(byte *)(param_1 + 0x160 + uVar1);
    if ((uVar1 == 0) || (0x57 < uVar1)) {
      FUN_00403100(1,"tcmalloc\\common.cc",0xc3,0);
    }
    if ((1 < uVar1) && (uVar5 <= *(uint *)(param_1 + 0x9d8 + uVar1 * 4))) {
      FUN_00403100(1,"tcmalloc\\common.cc",199,0);
    }
    uVar1 = *(uint *)(param_1 + 0x9dc + uVar1 * 4);
    if ((uVar1 < uVar5) || (uVar1 == 0)) {
      FUN_00403100(1,"tcmalloc\\common.cc",0xcc,0);
    }
    iVar2 = DAT_00d5a2f0;
    iVar3 = 8;
    if (0x400 < uVar5) {
      iVar3 = 0x80;
    }
    local_8 = local_8 + iVar3;
    local_c = (uint *)((int)local_c + iVar3);
    uVar5 = uVar5 + iVar3;
  } while (uVar5 < 0x40001);
  uVar5 = 1;
  do {
    iVar3 = *(int *)(param_1 + 0x9dc + uVar5 * 4);
    if (iVar3 != 0) {
      iVar3 = FUN_004dcc30();
      if (iVar3 < 2) {
        iVar3 = 2;
      }
      if (iVar2 < iVar3) {
        iVar3 = iVar2;
      }
    }
    *(int *)(param_1 + uVar5 * 4) = iVar3;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x58);
  return;
}



// --- FUN_00402d50 @ 00402d50 (324 bytes) ---

int FUN_00402d50(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar5 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bedc48;
  local_10 = ExceptionList;
  if (param_1 < 0x800000) {
    LOCK();
    iVar3 = DAT_00d5a300;
    if (DAT_00d5a300 == 0) {
      DAT_00d5a300 = 1;
      iVar3 = 0;
    }
    UNLOCK();
    ExceptionList = &local_10;
    if (iVar3 != 0) {
      ExceptionList = &local_10;
      FUN_004018e0();
    }
    uVar2 = -DAT_00d5a2e8 & 3;
    local_8 = 0;
    iVar3 = DAT_00d5a2e8;
    if (DAT_00d5a2ec < uVar2 + uVar5) {
      iVar3 = FUN_0040ab60(0x800000,&param_1,4);
      iVar1 = DAT_00d5a300;
      if (iVar3 == 0) {
        local_8 = 0xffffffff;
        LOCK();
        UNLOCK();
        iVar4 = DAT_00d5a300 >> 0x1f;
        bVar6 = DAT_00d5a300 != 1;
        DAT_00d5a300 = iVar3;
        if (bVar6) {
          FUN_00401890(iVar1,iVar4);
        }
        ExceptionList = local_10;
        return 0;
      }
      uVar2 = 0;
      DAT_00d5a2ec = param_1;
    }
    iVar4 = DAT_00d5a300;
    uVar5 = uVar5 + uVar2;
    iVar1 = iVar3 + uVar2;
    DAT_00d5a2ec = DAT_00d5a2ec - uVar5;
    DAT_00d5a2e8 = iVar3 + uVar5;
    bVar6 = CARRY4(DAT_00d5a2f8,uVar5);
    DAT_00d5a2f8 = DAT_00d5a2f8 + uVar5;
    DAT_00d5a2fc = DAT_00d5a2fc + (uint)bVar6;
    local_8 = 0xffffffff;
    LOCK();
    DAT_00d5a300 = 0;
    UNLOCK();
    if (iVar4 != 1) {
      FUN_00401890(iVar4,iVar4 >> 0x1f);
    }
  }
  else {
    ExceptionList = &local_10;
    iVar1 = FUN_0040ab60(param_1,0,4);
    if (iVar1 != 0) {
      bVar6 = CARRY4(DAT_00d5a2f8,uVar5);
      DAT_00d5a2f8 = DAT_00d5a2f8 + uVar5;
      DAT_00d5a2fc = DAT_00d5a2fc + (uint)bVar6;
      ExceptionList = local_10;
      return iVar1;
    }
  }
  ExceptionList = local_10;
  return iVar1;
}



// --- FUN_00402ea0 @ 00402ea0 (12 bytes) ---

undefined8 FUN_00402ea0(void)

{
  return CONCAT44(DAT_00d5a2fc,DAT_00d5a2f8);
}



// --- FUN_00402eb0 @ 00402eb0 (23 bytes) ---

void FUN_00402eb0(void *param_1,uint param_2)

{
  __write(2,param_1,param_2);
  return;
}



// --- FUN_00402ed0 @ 00402ed0 (53 bytes) ---

undefined4 __thiscall FUN_00402ed0(int *param_1,void *param_2,size_t param_3)

{
  if (param_1[1] - *param_1 < (int)param_3) {
    return 0;
  }
  _memcpy((void *)*param_1,param_2,param_3);
  *param_1 = *param_1 + param_3;
  return 1;
}



// --- FUN_00402f10 @ 00402f10 (131 bytes) ---

undefined4 FUN_00402f10(undefined4 param_1,undefined4 param_2,int param_3)

{
  int extraout_ECX;
  char *_Size;
  char *_Src;
  longlong lVar1;
  char local_28 [22];
  char local_12 [6];
  int local_c;
  int *local_8;
  
  lVar1 = CONCAT44(param_2,param_1);
  local_c = param_3 >> 0x1f;
  _Src = local_12;
  do {
    _Src = _Src + -1;
    lVar1 = __aulldvrm(lVar1,param_3,local_c);
    *_Src = "0123456789abcdef"[extraout_ECX];
    if (lVar1 == 0) break;
  } while (local_28 < _Src);
  _Size = local_12 + -(int)_Src;
  if (local_8[1] - *local_8 < (int)_Size) {
    return 0;
  }
  _memcpy((void *)*local_8,_Src,(size_t)_Size);
  *local_8 = (int)(_Size + *local_8);
  return 1;
}



// --- FUN_00402fa0 @ 00402fa0 (67 bytes) ---

void FUN_00402fa0(int *param_1,char *param_2)

{
  int iVar1;
  
  if (0 < param_1[1]) {
    iVar1 = __vsnprintf_s((char *)*param_1,param_1[1],0xffffffff,param_2,&stack0x0000000c);
    if ((iVar1 < 0) || (param_1[1] < iVar1)) {
      param_1[1] = 0;
      return;
    }
    *param_1 = *param_1 + iVar1;
    param_1[1] = param_1[1] - iVar1;
  }
  return;
}



// --- FUN_00402ff0 @ 00402ff0 (250 bytes) ---

uint __thiscall FUN_00402ff0(int *param_1,uint *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  
  if ((undefined1 *)*param_1 < (undefined1 *)param_1[1]) {
    *(undefined1 *)*param_1 = 0x20;
    *param_1 = *param_1 + 1;
  }
  switch(*param_2) {
  case 0:
    pcVar1 = (char *)param_2[2];
    pcVar3 = pcVar1;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    uVar4 = FUN_00402ed0(pcVar1,(int)pcVar3 - (int)(pcVar1 + 1));
    return uVar4;
  case 1:
    uVar4 = param_2[3];
    if ((0 < (int)uVar4) || (-1 < (int)uVar4)) {
      uVar4 = FUN_00402f10(param_2[2],uVar4,10);
      return uVar4;
    }
    cVar2 = FUN_00402ed0(&DAT_00c45520,1);
    if ((cVar2 != '\0') &&
       (cVar2 = FUN_00402f10(-param_2[2],-(param_2[3] + (uint)(param_2[2] != 0)),10), cVar2 != '\0')
       ) {
      return 1;
    }
    break;
  case 2:
    uVar4 = FUN_00402f10(param_2[2],param_2[3],10);
    return uVar4;
  case 3:
    cVar2 = FUN_00402ed0(&DAT_00c45524,2);
    if ((cVar2 != '\0') && (cVar2 = FUN_00402f10(param_2[2],0,0x10), cVar2 != '\0')) {
      return 1;
    }
    break;
  default:
    return *param_2 & 0xffffff00;
  }
  return 0;
}



// --- FUN_00403100 @ 00403100 (495 bytes) ---

void FUN_00403100(int param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  size_t _Size;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  bool bVar6;
  undefined1 *local_d4;
  undefined1 local_cc [199];
  undefined1 local_5;
  
  local_d4 = local_cc;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  _Size = (int)pcVar2 - (int)(param_2 + 1);
  if ((int)_Size < 0xc9) {
    _memcpy(local_cc,param_2,_Size);
    local_d4 = local_d4 + _Size;
    if (0 < (int)(&stack0xfffffffc + -(int)local_d4)) {
      *local_d4 = DAT_00c45518;
      local_d4 = local_cc + _Size + 1;
      cVar1 = FUN_00402f10(param_3,param_3 >> 0x1f,10);
      if ((((cVar1 != '\0') && (cVar1 = FUN_00402ed0(&DAT_00c4551c,1), cVar1 != '\0')) &&
          (cVar1 = FUN_00402ff0(&stack0x00000010), cVar1 != '\0')) &&
         ((cVar1 = FUN_00402ff0(&stack0x00000020), cVar1 != '\0' &&
          (cVar1 = FUN_00402ff0(&stack0x00000030), cVar1 != '\0')))) {
        FUN_00402ff0(&stack0x00000040);
      }
    }
    if (&stack0xfffffffc <= local_d4) {
      local_d4 = &local_5;
    }
  }
  *local_d4 = 10;
  if (param_1 == 0) {
    (*(code *)PTR_FUN_00d3803c)(local_cc,local_d4 + (1 - (int)local_cc));
    return;
  }
  LOCK();
  iVar3 = DAT_00d5e310;
  if (DAT_00d5e310 == 0) {
    DAT_00d5e310 = 1;
    iVar3 = 0;
  }
  UNLOCK();
  if (iVar3 != 0) {
    FUN_004018e0();
  }
  iVar3 = DAT_00d5e310;
  bVar6 = DAT_00d5a308 == '\0';
  if (bVar6) {
    DAT_00d5a308 = '\x01';
  }
  LOCK();
  DAT_00d5e310 = 0;
  UNLOCK();
  if (iVar3 != 1) {
    FUN_00401890(iVar3,iVar3 >> 0x1f);
  }
  (*(code *)PTR_FUN_00d3803c)(local_cc,local_d4 + (1 - (int)local_cc));
  if ((bVar6) && (param_1 == 2)) {
    piVar4 = (int *)FUN_00403670();
    (**(code **)(*piVar4 + 0x18))(&DAT_00d5a310,0x4000);
    pcVar2 = &DAT_00d5a310;
    do {
      pcVar5 = pcVar2;
      pcVar2 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    (*(code *)PTR_FUN_00d3803c)(&DAT_00d5a310,pcVar5 + -0xd5a310);
  }
                    /* WARNING: Subroutine does not return */
  _abort();
}



// --- FUN_00403300 @ 00403300 (31 bytes) ---

void FUN_00403300(char *param_1,size_t param_2,char *param_3)

{
  __vsnprintf_s(param_1,param_2,0xffffffff,param_3,&stack0x00000010);
  return;
}



// --- FUN_00403330 @ 00403330 (36 bytes) ---

undefined4 * __thiscall FUN_00403330(undefined4 *param_1,byte param_2)

{
  *param_1 = std::bad_alloc::vftable;
  FUN_004dcf55();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00403360 @ 00403360 (170 bytes) ---

void FUN_00403360(int param_1,char *param_2,va_list param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 *puVar4;
  char local_25c [600];
  
  __vsnprintf_s(local_25c,599,0xffffffff,param_2,param_3);
  if (local_25c[0] != '\0') {
    pcVar3 = local_25c;
    do {
      pcVar2 = pcVar3;
      pcVar3 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    if (pcVar2[-1] != '\n') {
      puVar4 = (undefined2 *)&stack0xfffffda3;
      do {
        pcVar3 = (char *)((int)puVar4 + 1);
        puVar4 = (undefined2 *)((int)puVar4 + 1);
      } while (*pcVar3 != '\0');
      *puVar4 = DAT_00c455b4;
    }
  }
  pcVar3 = local_25c;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0040a900(local_25c,(int)pcVar3 - (int)(local_25c + 1));
  if (param_1 == -4) {
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  return;
}



// --- FUN_00403430 @ 00403430 (7 bytes) ---

void __fastcall FUN_00403430(undefined4 *param_1)

{
  *param_1 = SysAllocator::vftable;
  return;
}



// --- FUN_00403440 @ 00403440 (7 bytes) ---

void __fastcall FUN_00403440(undefined4 *param_1)

{
  *param_1 = MallocExtension::vftable;
  return;
}




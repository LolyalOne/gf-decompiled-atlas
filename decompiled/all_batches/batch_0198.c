// === GrandFantasia.exe FULL DECOMPILE batch_0198.c (funcs 7881..7920 / 52225) ===

// --- FUN_005fae50 @ 005fae50 (78 bytes) ---

undefined4 __thiscall FUN_005fae50(int param_1,uint param_2)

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
  if (0xfffffff < param_2) {
    uVar1 = FUN_006a2a70();
  }
  iVar2 = FUN_005f9110(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = param_2 * 0x10 + iVar2;
  return 1;
}



// --- FUN_005faea0 @ 005faea0 (191 bytes) ---

/* WARNING: Removing unreachable block (ram,0x005faeb4) */

void __thiscall FUN_005faea0(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_14 [4];
  uint local_10;
  uint *local_c;
  uint local_8;
  
  uVar3 = param_1[2];
  uVar4 = param_2 + 0x1f >> 5;
  local_c = param_1;
  if ((uVar3 != 0) && (uVar4 < (uint)((int)(param_1[3] - uVar3) >> 2))) {
    local_8 = param_1[3];
    if (local_8 < uVar3) {
      FUN_004dd294();
    }
    uVar3 = param_1[2];
    if (param_1[3] < uVar3) {
      FUN_004dd294();
    }
    uVar1 = uVar3 + uVar4 * 4;
    local_10 = uVar3;
    if ((param_1[3] < uVar1) || (uVar1 < param_1[2])) {
      FUN_004dd294();
    }
    FUN_00605470(local_14,param_1 + 1,uVar1,param_1 + 1,local_8);
  }
  *local_c = param_2;
  if ((param_2 & 0x1f) != 0) {
    if ((param_1[2] == 0) || ((uint)((int)(param_1[3] - param_1[2]) >> 2) <= uVar4 - 1)) {
      FUN_004dd294();
    }
    puVar2 = (uint *)(param_1[2] + (uVar4 - 1) * 4);
    *puVar2 = *puVar2 & (1 << (sbyte)(param_2 & 0x1f)) - 1U;
  }
  return;
}



// --- FUN_005faf60 @ 005faf60 (79 bytes) ---

undefined4 __thiscall FUN_005faf60(int param_1,uint param_2)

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
  if (0xccccccc < param_2) {
    uVar1 = FUN_006a2a70();
  }
  iVar2 = FUN_005f8fb0(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = iVar2 + param_2 * 0x14;
  return 1;
}



// --- FUN_005fafb0 @ 005fafb0 (439 bytes) ---

void __thiscall
FUN_005fafb0(int param_1,undefined4 param_2,void *param_3,uint param_4,undefined1 *param_5)

{
  void *_Dst;
  rsize_t rVar1;
  void *_Dst_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint local_8;
  
  iVar3 = *(int *)(param_1 + 4);
  param_5 = (undefined1 *)CONCAT13(*param_5,param_5._0_3_);
  if (iVar3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc) - iVar3;
  }
  uVar5 = CONCAT44(iVar4,iVar3);
  if (param_4 != 0) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - iVar3;
    }
    if (-iVar3 - 1U < param_4) {
      uVar5 = FUN_006a2a70();
    }
    local_8 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar3 = (int)uVar5;
    if (iVar3 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar3;
    }
    if (local_8 < iVar4 + param_4) {
      if (-(local_8 >> 1) - 1 < local_8) {
        local_8 = 0;
      }
      else {
        local_8 = local_8 + (local_8 >> 1);
      }
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar3;
      }
      if (local_8 < iVar4 + param_4) {
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 8) - iVar3;
        }
        local_8 = iVar3 + param_4;
      }
      _Dst = (void *)FUN_00403e40(local_8);
      rVar1 = (int)param_3 - (int)*(void **)(param_1 + 4);
      if (rVar1 != 0) {
        _memmove_s(_Dst,rVar1,*(void **)(param_1 + 4),rVar1);
      }
      _Dst_00 = (void *)FUN_005fa420(rVar1 + (int)_Dst,param_4,(int)&param_5 + 3);
      rVar1 = *(int *)(param_1 + 8) - (int)param_3;
      if (rVar1 != 0) {
        _memmove_s(_Dst_00,rVar1,param_3,rVar1);
      }
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar3;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar3);
      }
      *(void **)(param_1 + 4) = _Dst;
      *(uint *)(param_1 + 0xc) = (int)_Dst + local_8;
      *(uint *)(param_1 + 8) = (int)_Dst + param_4 + iVar4;
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((uint)(iVar3 - (int)param_3) < param_4) {
      FUN_005fa210(param_3,iVar3,(int)param_3 + param_4);
      FUN_005fa420(*(int *)(param_1 + 8),(int)param_3 + (param_4 - *(int *)(param_1 + 8)),
                   (int)&param_5 + 3);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4;
      FUN_005f9760(param_3,*(int *)(param_1 + 8) - param_4,(int)&param_5 + 3);
      return;
    }
    uVar2 = FUN_005fa210(iVar3 - param_4,iVar3,iVar3);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_005f9780(param_3,iVar3 - param_4,iVar3);
    FUN_005f9760(param_3,(int)param_3 + param_4,(int)&param_5 + 3);
  }
  return;
}



// --- FUN_005fb170 @ 005fb170 (172 bytes) ---

int __thiscall FUN_005fb170(int param_1,uint param_2)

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
  puStack_c = &LAB_00bf82b0;
  local_10 = ExceptionList;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    iVar4 = (*(int *)(param_2 + 8) - iVar4) / 0x14;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_005faf60(iVar4);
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
    uVar5 = FUN_005f98c0(uVar2,uVar1,*(undefined4 *)(param_1 + 4),param_1,param_2,param_2);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@005fb21c @ 005fb21c (18 bytes) ---

void Catch_All_005fb21c(void)

{
  code *pcVar1;
  
  FUN_006b4ab0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_005fb230 @ 005fb230 (114 bytes) ---

int FUN_005fb230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf82d1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x30);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_005faa00(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}



// --- Catch_All@005fb2a2 @ 005fb2a2 (9 bytes) ---

void Catch_All_005fb2a2(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_005fb2c0 @ 005fb2c0 (89 bytes) ---

int FUN_005fb2c0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_005fab80(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x1c) * 0x1c;
}



// --- FUN_005fb320 @ 005fb320 (249 bytes) ---

void FUN_005fb320(uint *param_1,uint *param_2,uint param_3,undefined4 param_4,uint *param_5,
                 uint param_6,char *param_7)

{
  uint uVar1;
  
  while ((param_2 != param_5 || (param_3 != param_6))) {
    if (param_1 == (uint *)0x0) {
      FUN_004dd294();
    }
    if (*param_7 == '\0') {
      if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
        FUN_004dd294();
      }
      uVar1 = param_1[2];
      if (param_1[3] < uVar1) {
        FUN_004dd294();
      }
      if (*param_1 <= ((int)((int)param_2 - uVar1) >> 2) * 0x20 + param_3) {
        FUN_004dd294();
      }
      *param_2 = *param_2 & ~(1 << ((byte)param_3 & 0x1f));
    }
    else {
      if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
        FUN_004dd294();
      }
      uVar1 = param_1[2];
      if (param_1[3] < uVar1) {
        FUN_004dd294();
      }
      if (*param_1 <= ((int)((int)param_2 - uVar1) >> 2) * 0x20 + param_3) {
        FUN_004dd294();
      }
      *param_2 = *param_2 | 1 << ((byte)param_3 & 0x1f);
    }
    uVar1 = param_1[2];
    if (param_1[3] < uVar1) {
      FUN_004dd294();
    }
    if (*param_1 < ((int)((int)param_2 - uVar1) >> 2) * 0x20 + 1 + param_3) {
      FUN_004dd294();
    }
    if (param_3 < 0x1f) {
      param_3 = param_3 + 1;
    }
    else {
      param_3 = 0;
      param_2 = param_2 + 1;
    }
  }
  return;
}



// --- FUN_005fb420 @ 005fb420 (61 bytes) ---

void FUN_005fb420(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (uint *)(param_1 + 0x1c);
    do {
      if (0xf < *puVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-5]);
      }
      *puVar1 = 0xf;
      puVar1[-1] = 0;
      *(undefined1 *)(puVar1 + -5) = 0;
      param_1 = param_1 + 0x28;
      puVar1 = puVar1 + 10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_005fb460 @ 005fb460 (84 bytes) ---

void FUN_005fb460(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 2,0,0xffffffff);
      param_1[0x10] = param_3[0x10];
      param_1[0x11] = param_3[0x11];
      param_1[0x12] = param_3[0x12];
      param_1[0x13] = param_3[0x13];
      param_1 = param_1 + 0x14;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_005fb4c0 @ 005fb4c0 (152 bytes) ---

void FUN_005fb4c0(undefined2 *param_1,int param_2,undefined2 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bf82f1;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != (undefined2 *)0x0) {
      *param_1 = *param_3;
      *(undefined4 *)(param_1 + 0xe) = 0xf;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined1 *)(param_1 + 4) = 0;
      FUN_004095b0(param_3 + 2,0,0xffffffff);
      param_1[0x10] = param_3[0x10];
      param_1[0x11] = param_3[0x11];
      param_1[0x12] = param_3[0x12];
      param_1[0x13] = param_3[0x13];
    }
    param_1 = param_1 + 0x14;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@005fb558 @ 005fb558 (54 bytes) ---

void Catch_All_005fb558(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    FUN_005faaf0(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_005fb590 @ 005fb590 (97 bytes) ---

undefined2 * FUN_005fb590(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_004095b0(param_1 + 2,0,0xffffffff);
    param_3[0x10] = param_1[0x10];
    param_3[0x11] = param_1[0x11];
    param_3[0x12] = param_1[0x12];
    param_3[0x13] = param_1[0x13];
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_005fb600 @ 005fb600 (441 bytes) ---

undefined4 *
FUN_005fb600(undefined4 *param_1,uint *param_2,uint *param_3,uint param_4,undefined4 param_5,
            uint *param_6,uint param_7,uint *param_8,uint *param_9,uint param_10)

{
  uint uVar1;
  
  while ((param_3 != param_6 || (param_4 != param_7))) {
    if (param_2 == (uint *)0x0) {
      FUN_004dd294();
    }
    if (param_8 == (uint *)0x0) {
      FUN_004dd294();
    }
    if ((param_2 == (uint *)0x0) || (param_3 == (uint *)0x0)) {
      FUN_004dd294();
    }
    uVar1 = param_2[2];
    if (param_2[3] < uVar1) {
      FUN_004dd294();
    }
    if (*param_2 <= ((int)((int)param_3 - uVar1) >> 2) * 0x20 + param_4) {
      FUN_004dd294();
    }
    if ((*param_3 & 1 << ((byte)param_4 & 0x1f)) == 0) {
      if ((param_8 == (uint *)0x0) || (param_9 == (uint *)0x0)) {
        FUN_004dd294();
      }
      uVar1 = param_8[2];
      if (param_8[3] < uVar1) {
        FUN_004dd294();
      }
      if (*param_8 <= ((int)((int)param_9 - uVar1) >> 2) * 0x20 + param_10) {
        FUN_004dd294();
      }
      *param_9 = *param_9 & ~(1 << ((byte)param_10 & 0x1f));
    }
    else {
      if ((param_8 == (uint *)0x0) || (param_9 == (uint *)0x0)) {
        FUN_004dd294();
      }
      uVar1 = param_8[2];
      if (param_8[3] < uVar1) {
        FUN_004dd294();
      }
      if (*param_8 <= ((int)((int)param_9 - uVar1) >> 2) * 0x20 + param_10) {
        FUN_004dd294();
      }
      *param_9 = *param_9 | 1 << ((byte)param_10 & 0x1f);
    }
    uVar1 = param_8[2];
    if (param_8[3] < uVar1) {
      FUN_004dd294();
    }
    if (*param_8 < ((int)((int)param_9 - uVar1) >> 2) * 0x20 + 1 + param_10) {
      FUN_004dd294();
    }
    if (param_10 < 0x1f) {
      param_10 = param_10 + 1;
    }
    else {
      param_10 = 0;
      param_9 = param_9 + 1;
    }
    uVar1 = param_2[2];
    if (param_2[3] < uVar1) {
      FUN_004dd294();
    }
    if (*param_2 < ((int)((int)param_3 - uVar1) >> 2) * 0x20 + 1 + param_4) {
      FUN_004dd294();
    }
    if (param_4 < 0x1f) {
      param_4 = param_4 + 1;
    }
    else {
      param_3 = param_3 + 1;
      param_4 = 0;
    }
  }
  *param_1 = 0;
  param_1[1] = param_9;
  param_1[2] = param_10;
  if (param_8 == (uint *)0x0) {
    FUN_004dd294();
  }
  *param_1 = param_8;
  return param_1;
}



// --- FUN_005fb7c0 @ 005fb7c0 (425 bytes) ---

undefined4 *
FUN_005fb7c0(undefined4 *param_1,undefined4 param_2,uint *param_3,int param_4,uint *param_5,
            uint *param_6,int param_7,uint *param_8,uint *param_9,int param_10)

{
  uint *puVar1;
  uint uVar2;
  
  while ((param_3 != param_6 || (param_4 != param_7))) {
    if (param_7 == 0) {
      if ((param_5 == (uint *)0x0) || (param_6 == (uint *)0x0)) {
        FUN_004dd294();
      }
      puVar1 = (uint *)param_5[2];
      if ((uint *)param_5[3] < puVar1) {
        FUN_004dd294();
      }
      if (param_6 <= puVar1) {
        FUN_004dd294();
      }
      param_6 = param_6 + -1;
      param_7 = 0x1f;
    }
    else {
      param_7 = param_7 + -1;
    }
    if (param_5 == (uint *)0x0) {
      FUN_004dd294();
    }
    if (param_10 == 0) {
      if ((param_8 == (uint *)0x0) || (param_9 == (uint *)0x0)) {
        FUN_004dd294();
      }
      puVar1 = (uint *)param_8[2];
      if ((uint *)param_8[3] < puVar1) {
        FUN_004dd294();
      }
      if (param_9 <= puVar1) {
        FUN_004dd294();
      }
      param_9 = param_9 + -1;
      param_10 = 0x1f;
    }
    else {
      param_10 = param_10 + -1;
    }
    if (param_8 == (uint *)0x0) {
      FUN_004dd294();
    }
    if ((param_5 == (uint *)0x0) || (param_6 == (uint *)0x0)) {
      FUN_004dd294();
    }
    uVar2 = param_5[2];
    if (param_5[3] < uVar2) {
      FUN_004dd294();
    }
    if (*param_5 <= (uint)(((int)((int)param_6 - uVar2) >> 2) * 0x20 + param_7)) {
      FUN_004dd294();
    }
    if ((*param_6 & 1 << ((byte)param_7 & 0x1f)) == 0) {
      if ((param_8 == (uint *)0x0) || (param_9 == (uint *)0x0)) {
        FUN_004dd294();
      }
      uVar2 = param_8[2];
      if (param_8[3] < uVar2) {
        FUN_004dd294();
      }
      if (*param_8 <= (uint)(((int)((int)param_9 - uVar2) >> 2) * 0x20 + param_10)) {
        FUN_004dd294();
      }
      *param_9 = *param_9 & ~(1 << ((byte)param_10 & 0x1f));
    }
    else {
      if ((param_8 == (uint *)0x0) || (param_9 == (uint *)0x0)) {
        FUN_004dd294();
      }
      uVar2 = param_8[2];
      if (param_8[3] < uVar2) {
        FUN_004dd294();
      }
      if (*param_8 <= (uint)(((int)((int)param_9 - uVar2) >> 2) * 0x20 + param_10)) {
        FUN_004dd294();
      }
      *param_9 = *param_9 | 1 << ((byte)param_10 & 0x1f);
    }
  }
  *param_1 = 0;
  param_1[1] = param_9;
  param_1[2] = param_10;
  if (param_8 == (uint *)0x0) {
    FUN_004dd294();
  }
  *param_1 = param_8;
  return param_1;
}



// --- FUN_005fb970 @ 005fb970 (98 bytes) ---

undefined2 * FUN_005fb970(int param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x28;
    puVar2 = param_3 + -0x14;
    *puVar2 = *(undefined2 *)(param_2 + -0x28);
    FUN_004095b0(param_2 + -0x24,0,0xffffffff);
    param_3[-4] = *(undefined2 *)(param_2 + -8);
    param_3[-3] = *(undefined2 *)(param_2 + -6);
    param_3[-2] = *(undefined2 *)(param_2 + -4);
    param_3[-1] = *(undefined2 *)(param_2 + -2);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_005fb9e0 @ 005fb9e0 (284 bytes) ---

int __thiscall FUN_005fb9e0(int param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  char cVar2;
  undefined4 uVar3;
  rsize_t _DstSize;
  uint uVar4;
  int iVar5;
  
  if (param_1 == param_2) {
    return param_1;
  }
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 != 0) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 != iVar5) {
      _Dst = *(void **)(param_1 + 4);
      if (_Dst == (void *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(param_1 + 8) - (int)_Dst;
      }
      if ((uint)(iVar1 - iVar5) <= uVar4) {
        _DstSize = iVar1 - (int)*(void **)(param_2 + 4);
        if (0 < (int)_DstSize) {
          _memmove_s(_Dst,_DstSize,*(void **)(param_2 + 4),_DstSize);
        }
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4));
        return param_1;
      }
      if (_Dst == (void *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(param_1 + 0xc) - (int)_Dst;
      }
      if (uVar4 < (uint)(iVar1 - iVar5)) {
        if (_Dst != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(_Dst);
        }
        if (*(int *)(param_2 + 4) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
        }
        cVar2 = FUN_005fadb0(iVar5);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar3 = FUN_005fa210(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar3;
        return param_1;
      }
      if (_Dst == (void *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - (int)_Dst;
      }
      iVar5 = *(int *)(param_2 + 4) + iVar5;
      FUN_005f9570(*(int *)(param_2 + 4),iVar5,_Dst);
      uVar3 = FUN_005fa210(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
  }
  FUN_005fa010();
  return param_1;
}



// --- FUN_005fbb00 @ 005fbb00 (177 bytes) ---

void __thiscall FUN_005fbb00(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 8) - uVar1;
  }
  if (uVar2 < param_2) {
    if (uVar1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - uVar1;
    }
    uVar2 = *(uint *)(param_1 + 8);
    if (uVar2 < uVar1) {
      FUN_004dd294();
    }
    FUN_005fafb0(param_1,uVar2,param_2 - iVar3,&param_3);
    return;
  }
  if (uVar1 != 0) {
    param_3 = *(uint *)(param_1 + 8);
    if (param_2 < param_3 - uVar1) {
      if (param_3 < uVar1) {
        FUN_004dd294();
      }
      uVar1 = *(uint *)(param_1 + 4);
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      param_2 = param_2 + uVar1;
      local_8 = uVar1;
      if ((*(uint *)(param_1 + 8) < param_2) || (param_2 < *(uint *)(param_1 + 4))) {
        FUN_004dd294();
      }
      FUN_005f99c0(local_c,param_1,param_2,param_1,param_3);
    }
  }
  return;
}



// --- FUN_005fbbc0 @ 005fbbc0 (187 bytes) ---

void __thiscall FUN_005fbbc0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_c [4];
  uint local_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (int)(*(int *)(param_1 + 8) - uVar2) >> 2;
  }
  if (uVar3 < param_2) {
    if (uVar2 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)(*(int *)(param_1 + 8) - uVar2) >> 2;
    }
    uVar3 = *(uint *)(param_1 + 8);
    if (uVar3 < uVar2) {
      FUN_004dd294();
    }
    FUN_006c6ed0(param_1,uVar3,param_2 - iVar4,&stack0x00000008);
    return;
  }
  if (uVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 8);
    if (param_2 < (uint)((int)(uVar3 - uVar2) >> 2)) {
      if (uVar3 < uVar2) {
        FUN_004dd294();
      }
      uVar2 = *(uint *)(param_1 + 4);
      if (*(uint *)(param_1 + 8) < uVar2) {
        FUN_004dd294();
      }
      uVar1 = uVar2 + param_2 * 4;
      local_8 = uVar2;
      if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
        FUN_004dd294();
      }
      FUN_00605470(local_c,param_1,uVar1,param_1,uVar3);
    }
  }
  return;
}



// --- FUN_005fbc80 @ 005fbc80 (429 bytes) ---

undefined4 * __thiscall
FUN_005fbc80(int param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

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
    FUN_006ae3b0(param_2,1,*(undefined4 *)(param_1 + 4),param_5);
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
      FUN_006ae3b0(param_2,1,param_4,param_5);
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
        FUN_006ae3b0(param_2,0,iVar1,param_5);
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
            FUN_006ae3b0(param_2,0,local_8,piVar7);
            return param_2;
          }
          FUN_006ae3b0(param_2,1,iVar4,piVar7);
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
        cVar5 = FUN_00629240(&param_3);
        if ((cVar5 != '\0') || (*piVar7 < *(int *)(local_8 + 0xc))) {
          if (*(char *)(*(int *)(iVar4 + 8) + 0x15) != '\0') {
            FUN_006ae3b0(param_2,0,iVar4,piVar7);
            return param_2;
          }
          FUN_006ae3b0(param_2,1,local_8,piVar7);
          return param_2;
        }
      }
    }
  }
  puVar6 = (undefined4 *)FUN_00670620(local_10,piVar7);
  *param_2 = *puVar6;
  param_2[1] = puVar6[1];
  return param_2;
}



// --- FUN_005fbe30 @ 005fbe30 (471 bytes) ---

void __thiscall
FUN_005fbe30(int param_1,undefined4 param_2,void *param_3,uint param_4,ushort *param_5)

{
  rsize_t rVar1;
  int iVar2;
  void *_Dst;
  void *_Dst_00;
  undefined4 uVar3;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  param_5 = (ushort *)(uint)*param_5;
  iVar6 = *(int *)(param_1 + 4);
  if (iVar6 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0xc) - iVar6 >> 1;
  }
  if (param_4 != 0) {
    if (iVar6 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar6 >> 1;
    }
    uVar4 = param_4;
    if (0x7fffffffU - iVar2 < param_4) {
      FUN_006a2a70();
      iVar6 = extraout_ECX;
      uVar4 = extraout_EDX;
    }
    if (iVar6 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar6 >> 1;
    }
    if (uVar5 < iVar2 + uVar4) {
      if (0x7fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar6 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 8) - iVar6 >> 1;
      }
      if (uVar5 < iVar2 + uVar4) {
        if (iVar6 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(param_1 + 8) - iVar6 >> 1;
        }
        uVar5 = iVar6 + uVar4;
      }
      _Dst = (void *)FUN_006a1f70(uVar5,0);
      iVar6 = (int)param_3 - (int)*(void **)(param_1 + 4) >> 1;
      rVar1 = iVar6 * 2;
      if (iVar6 != 0) {
        _memmove_s(_Dst,rVar1,*(void **)(param_1 + 4),rVar1);
      }
      _Dst_00 = (void *)FUN_005fa3e0((void *)(rVar1 + (int)_Dst),param_4,&param_5);
      iVar6 = *(int *)(param_1 + 8) - (int)param_3 >> 1;
      if (iVar6 != 0) {
        rVar1 = iVar6 * 2;
        _memmove_s(_Dst_00,rVar1,param_3,rVar1);
      }
      iVar6 = *(int *)(param_1 + 4);
      if (iVar6 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 8) - iVar6 >> 1;
      }
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar6);
      }
      *(void **)(param_1 + 4) = _Dst;
      *(void **)(param_1 + 0xc) = (void *)((int)_Dst + uVar5 * 2);
      *(void **)(param_1 + 8) = (void *)((int)_Dst + (param_4 + iVar2) * 2);
      return;
    }
    iVar6 = *(int *)(param_1 + 8);
    if ((uint)(iVar6 - (int)param_3 >> 1) < uVar4) {
      FUN_005f9bc0(param_3,iVar6,(void *)(uVar4 * 2 + (int)param_3));
      FUN_005fa3e0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - (int)param_3 >> 1),
                   &param_5);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar4 * 2;
      FUN_005f9890(param_3,*(int *)(param_1 + 8) + uVar4 * -2,&param_5);
      return;
    }
    iVar2 = iVar6 + uVar4 * -2;
    uVar3 = FUN_005f9bc0(iVar2,iVar6,iVar6);
    *(undefined4 *)(param_1 + 8) = uVar3;
    FUN_005f9860(param_3,iVar2,iVar6);
    FUN_005f9890(param_3,(void *)(uVar4 * 2 + (int)param_3),&param_5);
  }
  return;
}



// --- FUN_005fc010 @ 005fc010 (439 bytes) ---

void __thiscall
FUN_005fc010(int param_1,undefined4 param_2,void *param_3,uint param_4,undefined1 *param_5)

{
  void *_Dst;
  rsize_t rVar1;
  void *_Dst_00;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint local_8;
  
  iVar3 = *(int *)(param_1 + 4);
  param_5 = (undefined1 *)CONCAT13(*param_5,param_5._0_3_);
  if (iVar3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0xc) - iVar3;
  }
  uVar5 = CONCAT44(iVar4,iVar3);
  if (param_4 != 0) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - iVar3;
    }
    if (-iVar3 - 1U < param_4) {
      uVar5 = FUN_006a2a70();
    }
    local_8 = (uint)((ulonglong)uVar5 >> 0x20);
    iVar3 = (int)uVar5;
    if (iVar3 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 8) - iVar3;
    }
    if (local_8 < iVar4 + param_4) {
      if (-(local_8 >> 1) - 1 < local_8) {
        local_8 = 0;
      }
      else {
        local_8 = local_8 + (local_8 >> 1);
      }
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar3;
      }
      if (local_8 < iVar4 + param_4) {
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(param_1 + 8) - iVar3;
        }
        local_8 = iVar3 + param_4;
      }
      _Dst = (void *)FUN_005ef720(local_8);
      rVar1 = (int)param_3 - (int)*(void **)(param_1 + 4);
      if (rVar1 != 0) {
        _memmove_s(_Dst,rVar1,*(void **)(param_1 + 4),rVar1);
      }
      _Dst_00 = (void *)FUN_005fa420(rVar1 + (int)_Dst,param_4,(int)&param_5 + 3);
      rVar1 = *(int *)(param_1 + 8) - (int)param_3;
      if (rVar1 != 0) {
        _memmove_s(_Dst_00,rVar1,param_3,rVar1);
      }
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 8) - iVar3;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar3);
      }
      *(void **)(param_1 + 4) = _Dst;
      *(uint *)(param_1 + 0xc) = (int)_Dst + local_8;
      *(uint *)(param_1 + 8) = (int)_Dst + param_4 + iVar4;
      return;
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((uint)(iVar3 - (int)param_3) < param_4) {
      FUN_005fa210(param_3,iVar3,(int)param_3 + param_4);
      FUN_005fa420(*(int *)(param_1 + 8),(int)param_3 + (param_4 - *(int *)(param_1 + 8)),
                   (int)&param_5 + 3);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4;
      FUN_005f9760(param_3,*(int *)(param_1 + 8) - param_4,(int)&param_5 + 3);
      return;
    }
    uVar2 = FUN_005fa210(iVar3 - param_4,iVar3,iVar3);
    *(undefined4 *)(param_1 + 8) = uVar2;
    FUN_005f9780(param_3,iVar3 - param_4,iVar3);
    FUN_005f9760(param_3,(int)param_3 + param_4,(int)&param_5 + 3);
  }
  return;
}



// --- FUN_005fc1d0 @ 005fc1d0 (322 bytes) ---

int __thiscall FUN_005fc1d0(int param_1,int param_2)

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
    iVar5 = iVar5 / 0x14 + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0x14;
      }
      if (uVar6 <= uVar3) {
        FUN_005f9700(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x14) * 0x14
        ;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x14;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
        uVar4 = FUN_005f8f50();
        cVar2 = FUN_005faf60(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = *(undefined4 *)(param_1 + 4);
        iVar5 = *(int *)(param_2 + 4);
      }
      else {
        iVar5 = FUN_005f8f50();
        iVar5 = *(int *)(param_2 + 4) + iVar5 * 0x14;
        FUN_005f9700(*(int *)(param_2 + 4),iVar5,iVar1);
        uVar4 = *(undefined4 *)(param_1 + 8);
      }
      uVar4 = FUN_00b10da0(iVar5,*(undefined4 *)(param_2 + 8),uVar4);
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_005fa950();
  return param_1;
}



// --- FUN_005fc320 @ 005fc320 (431 bytes) ---

void __thiscall
FUN_005fc320(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  if (0x7fffffd < *(uint *)(param_1 + 8)) {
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
  piVar5 = (int *)FUN_005fb230(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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
  cVar1 = *(char *)(piVar5[1] + 0x2c);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          FUN_006294f0(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_00629550(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        *(undefined1 *)(piVar2 + 0xb) = 1;
        *(undefined1 *)(iVar4 + 0x2c) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x2c) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          FUN_00629550(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x2c) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x2c) = 0;
        FUN_006294f0(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0x2c);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 4);
  *param_2 = param_1;
  param_2[1] = (int)piVar5;
  *(undefined1 *)(iVar4 + 0x2c) = 1;
  ExceptionList = local_10;
  return;
}



// --- FUN_005fc4d0 @ 005fc4d0 (674 bytes) ---

void FUN_005fc4d0(undefined4 param_1,undefined4 param_2,int *param_3)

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
      goto LAB_005fc63a;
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
      piVar3 = (int *)FUN_005f9090(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x2d) == '\0') {
      uVar4 = FUN_005f9070(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_005fc63a:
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
            FUN_006294f0(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x2d) == '\0') {
            if ((*(char *)(*piVar5 + 0x2c) != '\x01') || (*(char *)(piVar5[2] + 0x2c) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x2c) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x2c) = 1;
                *(undefined1 *)(piVar5 + 0xb) = 0;
                FUN_00629550(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 0xb) = (char)piVar2[0xb];
              *(undefined1 *)(piVar2 + 0xb) = 1;
              *(undefined1 *)(piVar5[2] + 0x2c) = 1;
              FUN_006294f0(piVar2);
              break;
            }
LAB_005fc6f8:
            *(undefined1 *)(piVar5 + 0xb) = 0;
          }
        }
        else {
          if ((char)piVar5[0xb] == '\0') {
            *(undefined1 *)(piVar5 + 0xb) = 1;
            *(undefined1 *)(piVar2 + 0xb) = 0;
            FUN_00629550(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x2d) == '\0') {
            if ((*(char *)(piVar5[2] + 0x2c) == '\x01') && (*(char *)(*piVar5 + 0x2c) == '\x01'))
            goto LAB_005fc6f8;
            if (*(char *)(*piVar5 + 0x2c) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x2c) = 1;
              *(undefined1 *)(piVar5 + 0xb) = 0;
              FUN_006294f0(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 0xb) = (char)piVar2[0xb];
            *(undefined1 *)(piVar2 + 0xb) = 1;
            *(undefined1 *)(*piVar5 + 0x2c) = 1;
            FUN_00629550(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 0xb) = 1;
  }
  if ((uint)local_18[10] < 0x10) {
    local_18[10] = 0xf;
    local_18[9] = 0;
    *(undefined1 *)(local_18 + 5) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18[5]);
}



// --- FUN_005fc7b0 @ 005fc7b0 (78 bytes) ---

void FUN_005fc7b0(int param_1)

{
  if (*(char *)(param_1 + 0x2d) != '\0') {
    return;
  }
  FUN_005fc7b0(*(undefined4 *)(param_1 + 8));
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



// --- FUN_005fc810 @ 005fc810 (44 bytes) ---

void FUN_005fc810(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005fb2c0(param_1,param_2,param_3,param_2,param_2,0);
  return;
}



// --- FUN_005fc840 @ 005fc840 (43 bytes) ---

void __thiscall FUN_005fc840(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_005fabc0(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_005fc870 @ 005fc870 (95 bytes) ---

void FUN_005fc870(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  if (param_4 == 0) {
    FUN_004dd294(0,param_5,param_6,param_7);
  }
  if (param_1 == 0) {
    FUN_004dd294(0,param_2,param_3,param_4);
  }
  FUN_005fb320(param_1);
  return;
}



// --- FUN_005fc8d0 @ 005fc8d0 (193 bytes) ---

undefined4
FUN_005fc8d0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,undefined4 param_9,undefined4 param_10)

{
  uint local_c;
  uint local_8;
  
  FUN_005fa8f0(param_1,((param_6 - param_3 >> 2) * 0x20 - param_4) + param_7);
  local_8 = local_8 & 0xffffff00;
  local_c = local_c & 0xffffff00;
  if (param_8 == 0) {
    FUN_004dd294(0,param_9,param_10,param_1,local_c,local_8);
  }
  if (param_5 == 0) {
    FUN_004dd294(0,param_6,param_7,param_8);
  }
  if (param_2 == 0) {
    FUN_004dd294(0,param_3,param_4,param_5);
  }
  FUN_005fb600(&param_8,param_2);
  return param_1;
}



// --- FUN_005fc9a0 @ 005fc9a0 (193 bytes) ---

undefined4
FUN_005fc9a0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,undefined4 param_9,undefined4 param_10)

{
  uint local_c;
  uint local_8;
  
  FUN_005fab20(param_1,((param_6 - param_3 >> 2) * 0x20 - param_4) + param_7);
  local_8 = local_8 & 0xffffff00;
  local_c = local_c & 0xffffff00;
  if (param_8 == 0) {
    FUN_004dd294(0,param_9,param_10,param_1,local_c,local_8);
  }
  if (param_5 == 0) {
    FUN_004dd294(0,param_6,param_7,param_8);
  }
  if (param_2 == 0) {
    FUN_004dd294(0,param_3,param_4,param_5);
  }
  FUN_005fb7c0(&param_8,param_2);
  return param_1;
}



// --- FUN_005fca70 @ 005fca70 (46 bytes) ---

void FUN_005fca70(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_005fcab0 @ 005fcab0 (89 bytes) ---

int FUN_005fcab0(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bf8311;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_005fb170(param_1);
    }
    param_3 = param_3 + 0x10;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@005fcb09 @ 005fcb09 (56 bytes) ---

int Catch_All_005fcb09(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10) {
    FUN_005fca70(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_005fcb50 @ 005fcb50 (90 bytes) ---

int FUN_005fcb50(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_005fb970(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x28) * -0x28;
}



// --- FUN_005fcbb0 @ 005fcbb0 (286 bytes) ---

int __thiscall FUN_005fcbb0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    iVar4 = *(int *)(param_2 + 4);
    if ((iVar4 == 0) || (uVar7 = *(int *)(param_2 + 8) - iVar4 >> 1, uVar7 == 0)) {
      FUN_005f9fb0();
      return param_1;
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 8) - iVar1 >> 1;
    }
    if (uVar7 <= uVar5) {
      FUN_005f97f0(iVar4,*(undefined4 *)(param_2 + 8),iVar1);
      if (*(int *)(param_2 + 4) != 0) {
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1) * 2;
        return param_1;
      }
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 1;
    }
    if (uVar7 <= uVar5) {
      if (iVar1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar1 >> 1;
      }
      iVar6 = iVar4 + iVar6 * 2;
      FUN_005f97f0(iVar4,iVar6,iVar1);
      uVar3 = FUN_005f9bc0(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1;
    }
    cVar2 = FUN_006a34d0(iVar4);
    if (cVar2 != '\0') {
      uVar3 = FUN_005f9bc0(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 8) = uVar3;
    }
  }
  return param_1;
}



// --- FUN_005fcce0 @ 005fcce0 (284 bytes) ---

int __thiscall FUN_005fcce0(int param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  char cVar2;
  undefined4 uVar3;
  rsize_t _DstSize;
  uint uVar4;
  int iVar5;
  
  if (param_1 == param_2) {
    return param_1;
  }
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 != 0) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 != iVar5) {
      _Dst = *(void **)(param_1 + 4);
      if (_Dst == (void *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(param_1 + 8) - (int)_Dst;
      }
      if ((uint)(iVar1 - iVar5) <= uVar4) {
        _DstSize = iVar1 - (int)*(void **)(param_2 + 4);
        if (0 < (int)_DstSize) {
          _memmove_s(_Dst,_DstSize,*(void **)(param_2 + 4),_DstSize);
        }
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4));
        return param_1;
      }
      if (_Dst == (void *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(param_1 + 0xc) - (int)_Dst;
      }
      if (uVar4 < (uint)(iVar1 - iVar5)) {
        if (_Dst != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(_Dst);
        }
        if (*(int *)(param_2 + 4) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
        }
        cVar2 = FUN_005efbb0(iVar5);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar3 = FUN_005fa210(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar3;
        return param_1;
      }
      if (_Dst == (void *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 8) - (int)_Dst;
      }
      iVar5 = *(int *)(param_2 + 4) + iVar5;
      FUN_005f9570(*(int *)(param_2 + 4),iVar5,_Dst);
      uVar3 = FUN_005fa210(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
  }
  FUN_005fa010();
  return param_1;
}



// --- FUN_005fce00 @ 005fce00 (131 bytes) ---

undefined4 * __thiscall FUN_005fce00(int param_1,int *param_2)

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
    piVar3 = (int *)FUN_005fbc80(local_14,param_1,puVar4,local_c);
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




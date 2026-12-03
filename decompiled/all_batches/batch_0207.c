// === GrandFantasia.exe FULL DECOMPILE batch_0207.c (funcs 8241..8280 / 52225) ===

// --- FUN_0060d5f0 @ 0060d5f0 (185 bytes) ---

uint __thiscall FUN_0060d5f0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8ed8;
  local_10 = ExceptionList;
  if ((*param_2 != 0) && (uVar4 = 0, *(short *)(param_1 + 10) != 0)) {
    iVar1 = *(int *)(param_1 + 4);
    do {
      if (*(int *)(iVar1 + (uint)uVar4 * 4) == *param_2) {
        uVar5 = (uint)uVar4;
        piVar2 = *(int **)(iVar1 + uVar5 * 4);
        local_8 = 0;
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar3 = piVar2[1] + -1;
          ExceptionList = &local_10;
          piVar2[1] = iVar3;
          UNLOCK();
          if (iVar3 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
          *(undefined4 *)(iVar1 + uVar5 * 4) = 0;
        }
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
        if (uVar5 == *(ushort *)(param_1 + 10) - 1) {
          *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) - 1;
        }
        ExceptionList = local_10;
        return uVar5;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(param_1 + 10));
  }
  return 0xffffffff;
}



// --- FUN_0060d6b0 @ 0060d6b0 (156 bytes) ---

void __thiscall FUN_0060d6b0(int param_1,ushort param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 < *(ushort *)(param_1 + 10)) {
    if (*param_3 == 0) {
      if (*(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) != 0) {
        *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + -1;
      }
    }
    else if (*(int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4) == 0) {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
    }
  }
  else {
    *(ushort *)(param_1 + 10) = param_2 + 1;
    if (*param_3 != 0) {
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
    }
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + (uint)param_2 * 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)*param_3) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar3 = piVar2[1] + -1;
      piVar2[1] = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar3 = *param_3;
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      LOCK();
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      UNLOCK();
    }
  }
  return;
}



// --- FUN_0060d750 @ 0060d750 (48 bytes) ---

int __thiscall FUN_0060d750(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 0x14) < param_2) {
    FUN_004dd294();
  }
  if (0xf < *(uint *)(param_1 + 0x18)) {
    return *(int *)(param_1 + 4) + param_2;
  }
  return param_1 + 4 + param_2;
}



// --- FUN_0060d780 @ 0060d780 (44 bytes) ---

int * __thiscall FUN_0060d780(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar1 = *(uint *)(param_1 + 8);
  *param_2 = 0;
  if (uVar1 < uVar2) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  param_2[1] = uVar2;
  return param_2;
}



// --- FUN_0060d7b0 @ 0060d7b0 (150 bytes) ---

void FUN_0060d7b0(int *param_1)

{
  int iVar1;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8ed8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    param_1[1] = param_1[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  FUN_00579c80(&local_14,&param_1);
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar1 = local_14[1] + -1;
    local_14[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    LOCK();
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0060d850 @ 0060d850 (57 bytes) ---

ushort __thiscall FUN_0060d850(int param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 10);
  if (*(ushort *)(param_1 + 8) <= uVar1) {
    FUN_004fbdc0((uint)*(ushort *)(param_1 + 0xe) + (uint)uVar1);
  }
  FUN_0060d6b0(uVar1,param_2);
  return uVar1;
}



// --- FUN_0060d890 @ 0060d890 (112 bytes) ---

int __thiscall FUN_0060d890(int param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1eeb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_004095b0(param_2 + 0x1c,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0060d900 @ 0060d900 (72 bytes) ---

void FUN_0060d900(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_0060d950 @ 0060d950 (71 bytes) ---

int FUN_0060d950(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_004095b0(param_1,0,0xffffffff);
    FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
    param_1 = param_1 + 0x38;
    param_3 = param_3 + 0x38;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_0060d9a0 @ 0060d9a0 (71 bytes) ---

int FUN_0060d9a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x38;
    param_3 = param_3 + -0x38;
    FUN_004095b0(iVar1,0,0xffffffff);
    FUN_004095b0(param_2 + -0x1c,0,0xffffffff);
    param_2 = iVar1;
  } while (iVar1 != param_1);
  return param_3;
}



// --- FUN_0060d9f0 @ 0060d9f0 (102 bytes) ---

undefined4 *
FUN_0060d9f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_stack_00000024;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bf8ef8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = param_2;
  param_1[7] = 0xf;
  param_1[6] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_004095b0(&param_3,0,0xffffffff);
  if (0xf < in_stack_00000024) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0060da60 @ 0060da60 (139 bytes) ---

int __thiscall FUN_0060da60(int param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1eeb8;
  local_10 = ExceptionList;
  pcVar2 = (char *)*param_2;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  FUN_004095b0(param_2 + 1,0,0xffffffff);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0060daf0 @ 0060daf0 (89 bytes) ---

int FUN_0060daf0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_0060d950(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x38) * 0x38;
}



// --- FUN_0060db50 @ 0060db50 (89 bytes) ---

void FUN_0060db50(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (uint *)(param_1 + 0x34);
    do {
      if (0xf < *puVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-5]);
      }
      *puVar1 = 0xf;
      puVar1[-1] = 0;
      *(undefined1 *)(puVar1 + -5) = 0;
      if (0xf < puVar1[-7]) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-0xc]);
      }
      puVar1[-7] = 0xf;
      puVar1[-8] = 0;
      *(undefined1 *)(puVar1 + -0xc) = 0;
      param_1 = param_1 + 0x38;
      puVar1 = puVar1 + 0xe;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0060dbb0 @ 0060dbb0 (58 bytes) ---

void FUN_0060dbb0(int param_1,int param_2,int param_3)

{
  if (param_1 != param_2) {
    do {
      FUN_004095b0(param_3,0,0xffffffff);
      FUN_004095b0(param_3 + 0x1c,0,0xffffffff);
      param_1 = param_1 + 0x38;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_0060dbf0 @ 0060dbf0 (96 bytes) ---

int FUN_0060dbf0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_0060d9a0(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x38) * -0x38;
}



// --- FUN_0060dc50 @ 0060dc50 (89 bytes) ---

int FUN_0060dc50(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bf8f21;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    local_8 = 1;
    if (param_3 != 0) {
      FUN_0060d890(param_1);
    }
    param_3 = param_3 + 0x38;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@0060dca9 @ 0060dca9 (56 bytes) ---

int Catch_All_0060dca9(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x38) {
    FUN_0060d900(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar2;
}



// --- FUN_0060dcf0 @ 0060dcf0 (76 bytes) ---

undefined4 __thiscall FUN_0060dcf0(int param_1,uint param_2)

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
  if (0x3fffffff < param_2) {
    uVar1 = FUN_006a2a70();
  }
  iVar2 = FUN_00674370(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  iVar2 = iVar2 + param_2 * 4;
  *(int *)(param_1 + 0xc) = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// --- FUN_0060dd40 @ 0060dd40 (91 bytes) ---

void FUN_0060dd40(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00bf8f41;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_0060d890(param_3);
    }
    param_1 = param_1 + 0x38;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@0060dd9b @ 0060dd9b (54 bytes) ---

void Catch_All_0060dd9b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x38) {
    FUN_0060d900(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0060dde0 @ 0060dde0 (28 bytes) ---

void __thiscall FUN_0060dde0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0060db50(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_0060de00 @ 0060de00 (44 bytes) ---

void FUN_0060de00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0060dbf0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_0060de30 @ 0060de30 (85 bytes) ---

void __thiscall FUN_0060de30(uint param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  uint local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0060daf0(param_4 + 0x38,*(undefined4 *)(param_1 + 8),param_4,param_2,param_2,local_8);
  FUN_0060db50(*(int *)(param_1 + 8) + -0x38,*(int *)(param_1 + 8),param_1,param_2);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x38;
  param_2[1] = param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_0060de90 @ 0060de90 (59 bytes) ---

int __thiscall FUN_0060de90(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0060dd40(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x38;
}



// --- FUN_0060ded0 @ 0060ded0 (43 bytes) ---

void __thiscall FUN_0060ded0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_0060dc50(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_0060df00 @ 0060df00 (610 bytes) ---

int __thiscall
FUN_0060df00(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_54 [4];
  undefined4 uStack_50;
  uint uStack_3c;
  uint uStack_34;
  undefined4 uStack_24;
  uint uStack_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf8f58;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffa0;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_0060d890(param_5);
  iVar1 = *(int *)(param_1 + 4);
  uVar4 = 0;
  local_8 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 0xc) - iVar1;
    iVar1 = iVar3 * -0x6db6db6d;
    uVar4 = iVar3 / 0x38;
  }
  if (param_4 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x38;
    }
    if (0x4924924U - iVar1 < param_4) {
      FUN_006a2a70();
    }
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x38;
    }
    if (uVar4 < iVar1 + param_4) {
      if (0x4924924 - (uVar4 >> 1) < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + (uVar4 >> 1);
      }
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 != 0) {
        iVar1 = (*(int *)(param_1 + 8) - iVar1) / 0x38;
      }
      if (uVar4 < iVar1 + param_4) {
        iVar1 = FUN_0060d510();
        uVar4 = iVar1 + param_4;
      }
      iVar1 = FUN_0060d590(uVar4,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar2 = FUN_0060dc50(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar2 = FUN_0060de90(uVar2,param_4,local_54);
      local_1c = local_1c & 0xffffff00;
      FUN_0060dc50(param_3,*(undefined4 *)(param_1 + 8),uVar2,param_1,uVar2,local_1c);
      iVar3 = *(int *)(param_1 + 4);
      if (iVar3 != 0) {
        iVar3 = (*(int *)(param_1 + 8) - iVar3) / 0x38;
      }
      if (*(int *)(param_1 + 4) != 0) {
        FUN_0060db50(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,uVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar4 * 0x38;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar3) * 0x38;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      local_1c = *(uint *)(param_1 + 8);
      if ((uint)((int)(local_1c - param_3) / 0x38) < param_4) {
        FUN_0060ded0(param_3,local_1c,param_4 * 0x38 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0060de90(*(undefined4 *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x38
                     ,local_54);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x38;
        local_8 = 0;
        iVar1 = FUN_0060dbb0(param_3,*(int *)(param_1 + 8) + param_4 * -0x38,local_54);
      }
      else {
        iVar1 = local_1c + param_4 * -0x38;
        uVar2 = FUN_0060ded0(iVar1,local_1c,local_1c);
        *(undefined4 *)(param_1 + 8) = uVar2;
        FUN_0060de00(param_3,iVar1,local_1c);
        iVar1 = FUN_0060dbb0(param_3,param_4 * 0x38 + param_3,local_54);
      }
    }
  }
  if (0xf < uStack_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_34);
  }
  uStack_20 = 0xf;
  uStack_24 = 0;
  uStack_34 = uStack_34 & 0xffffff00;
  if (0xf < uStack_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(uStack_50);
  }
  ExceptionList = pvStack_10;
  return iVar1;
}



// --- Catch_All@0060e0cb @ 0060e0cb (22 bytes) ---

void Catch_All_0060e0cb(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_0060dde0(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@0060e187 @ 0060e187 (175 bytes) ---

void Catch_All_0060e187(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x38;
  FUN_0060dde0(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  iVar1 = __CxxThrowException_8(0,0);
  *(int *)(unaff_EBP + 0x14) = (iVar1 - unaff_EDI) * 8;
  uVar2 = FUN_0060ded0(extraout_ECX + (iVar1 - unaff_EDI) * -8,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_0060de00();
  FUN_0060dbb0();
  if (0xf < *(uint *)(unaff_EBP + -0x1c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x30));
  }
  *(undefined4 *)(unaff_EBP + -0x1c) = 0xf;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined1 *)(unaff_EBP + -0x30) = 0;
  if (0xf < *(uint *)(unaff_EBP + -0x38)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x4c));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_0060e240 @ 0060e240 (178 bytes) ---

void __thiscall FUN_0060e240(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x38 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x38;
      goto LAB_0060e2a4;
    }
  }
  iVar3 = 0;
LAB_0060e2a4:
  FUN_0060df00(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x38;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_0060e300 @ 0060e300 (162 bytes) ---

void __thiscall FUN_0060e300(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x38) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x38))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_0060dd40(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x38;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_0060e240(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_0060e3b0 @ 0060e3b0 (6 bytes) ---

undefined2 * FUN_0060e3b0(void)

{
  return &DAT_00d75fb8;
}



// --- FUN_0060e3c0 @ 0060e3c0 (15 bytes) ---

void FUN_0060e3c0(undefined2 param_1)

{
  DAT_00d760e0 = param_1;
  return;
}



// --- FUN_0060e3d0 @ 0060e3d0 (15 bytes) ---

void FUN_0060e3d0(undefined2 param_1)

{
  DAT_00d75fb8 = param_1;
  return;
}



// --- FUN_0060e3e0 @ 0060e3e0 (13 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060e3e0(undefined4 param_1)

{
  _DAT_00d760f4 = param_1;
  return;
}



// --- FUN_0060e3f0 @ 0060e3f0 (13 bytes) ---

void FUN_0060e3f0(undefined4 param_1)

{
  DAT_00d760b8 = param_1;
  return;
}



// --- FUN_0060e400 @ 0060e400 (13 bytes) ---

void FUN_0060e400(undefined1 param_1)

{
  DAT_00d760f0 = param_1;
  return;
}



// --- FUN_0060e410 @ 0060e410 (13 bytes) ---

void FUN_0060e410(undefined1 param_1)

{
  DAT_00d760f8 = param_1;
  return;
}



// --- FUN_0060e420 @ 0060e420 (15 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060e420(undefined2 param_1)

{
  _DAT_00d760de = param_1;
  return;
}



// --- FUN_0060e430 @ 0060e430 (15 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060e430(undefined2 param_1)

{
  _DAT_00d760dc = param_1;
  return;
}




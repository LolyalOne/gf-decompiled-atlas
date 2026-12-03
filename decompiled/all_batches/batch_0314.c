// === GrandFantasia.exe FULL DECOMPILE batch_0314.c (funcs 12521..12560 / 52225) ===

// --- FUN_006c8160 @ 006c8160 (119 bytes) ---

void __thiscall FUN_006c8160(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    uVar2 = FUN_004fea80(&DAT_00c46f74,"sound\\",param_2);
    iVar3 = FUN_006c8c90(uVar2);
    if ((iVar3 != 0) &&
       (((iVar3 = FUN_004fbc80(uVar2,*(undefined4 *)(param_1 + 0x8c)), iVar3 != 0 &&
         (piVar1 = *(int **)(iVar3 + 0x14), piVar1 != (int *)0x0)) &&
        (iVar3 = (**(code **)(*piVar1 + 0xf8))(), iVar3 == 1)))) {
      (**(code **)(*piVar1 + 0xf0))();
    }
  }
  return;
}



// --- FUN_006c81e0 @ 006c81e0 (467 bytes) ---

int * __thiscall
FUN_006c81e0(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            char param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined1 *local_24;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00129;
  local_10 = ExceptionList;
  if (((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) &&
     (param_2 != (char *)0x0)) {
    pcVar3 = param_2;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (pcVar3 != param_2 + 1) {
      ExceptionList = &local_10;
      FUN_004fc230(param_2);
      local_8 = 0;
      puVar4 = local_24;
      if (local_24 == (undefined1 *)0x0) {
        puVar4 = &DAT_00c4f132;
      }
      piVar5 = (int *)FUN_006c91b0(puVar4);
      if (piVar5 != (int *)0x0) {
        if ((param_7 == 0) && (*(int *)(param_1 + 0x70) < 200)) {
          piVar5 = (int *)FUN_006c7c90(piVar5,param_3,param_8);
        }
LAB_006c837b:
        local_8 = 0xffffffff;
        FUN_004fbb70();
        ExceptionList = local_10;
        return piVar5;
      }
      piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x38) + 0x50))(param_3);
      if (piVar5 == (int *)0x0) {
        pcVar3 = "Failed to create sound %s";
        puVar4 = &stack0x00000017;
      }
      else {
        puVar4 = local_24;
        if (local_24 == (undefined1 *)0x0) {
          puVar4 = &DAT_00c4f132;
        }
        (**(code **)(*piVar5 + 0x9c))(puVar4);
        uVar1 = param_4;
        (**(code **)(*piVar5 + 0x94))(param_4);
        if ((char)uVar1 == '\0') {
          (**(code **)(*piVar5 + 0x8c))(param_5);
        }
        cVar2 = (**(code **)(*piVar5 + 0xa8))();
        if (cVar2 != '\0') {
          if (param_6 != '\0') {
            FUN_006c8c00(piVar5);
            if (local_24 == (undefined1 *)0x0) {
              local_24 = &DAT_00c4f132;
            }
            FUN_006c9530(local_24,piVar5);
          }
          goto LAB_006c837b;
        }
        (**(code **)*piVar5)(1);
        pcVar3 = "Failed to load sound %s";
        puVar4 = (undefined1 *)((int)&param_2 + 3);
      }
      DAT_00d715ac = "error.log";
      FUN_004fe9a0(puVar4,pcVar3,param_2);
      local_8 = 0xffffffff;
      FUN_004fbb70();
      ExceptionList = local_10;
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}



// --- FUN_006c83c0 @ 006c83c0 (384 bytes) ---

void __thiscall FUN_006c83c0(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  pbVar2 = (byte *)FUN_004fea80("%s%s%s",&DAT_00c9367c,param_2,&DAT_00c93684);
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    pbVar3 = (byte *)(**(code **)(**(int **)(param_1 + 0x2c) + 0xa0))();
    pbVar7 = pbVar2;
    do {
      bVar1 = *pbVar7;
      bVar8 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_006c8433:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_006c8438;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar8 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_006c8433;
      pbVar7 = pbVar7 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_006c8438:
    if (iVar4 == 0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xf0))();
  }
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    pbVar3 = (byte *)(**(code **)(**(int **)(param_1 + 0x30) + 0xa0))();
    pbVar7 = pbVar2;
    do {
      bVar1 = *pbVar7;
      bVar8 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_006c8480:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_006c8485;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar8 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_006c8480;
      pbVar7 = pbVar7 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_006c8485:
    if (iVar4 == 0) {
      uVar5 = 0;
      if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x2c) + 0xf0))();
        uVar5 = *(undefined4 *)(param_1 + 0x2c);
      }
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(param_1 + 0x30) = uVar5;
      goto LAB_006c8520;
    }
    FUN_006c8ce0(*(undefined4 *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x2c);
  piVar6 = (int *)FUN_006c81e0(pbVar2,1,1,1,0,1,0);
  *(int **)(param_1 + 0x2c) = piVar6;
  if (piVar6 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar6 + 0xe4))(param_3 == 0);
  (**(code **)(**(int **)(param_1 + 0x2c) + 0xd0))
            (*(float *)(param_1 + 8) * *(float *)(param_1 + 4));
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x110))(0);
  (**(code **)(**(int **)(param_1 + 0x2c) + 0xf0))();
LAB_006c8520:
  if (*(int *)(param_1 + 0x3c) == 2) {
    *(undefined4 *)(param_1 + 0xac) = 2;
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  return;
}



// --- FUN_006c8540 @ 006c8540 (389 bytes) ---

undefined4 __thiscall FUN_006c8540(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  if ((((*(int *)(param_1 + 0x38) == 0) || (*(int *)(param_1 + 0x34) == 0)) || (param_2 == 0)) ||
     (*(int *)(param_1 + 0x24) != 0)) {
    return 0;
  }
  pbVar2 = (byte *)FUN_004fea80("%s%s%s",&DAT_00c9367c,param_2,&DAT_00c93684);
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    pbVar3 = (byte *)(**(code **)(**(int **)(param_1 + 0x20) + 0xa0))();
    pbVar5 = pbVar2;
    do {
      bVar1 = *pbVar5;
      bVar6 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_006c85c0:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_006c85c5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar6 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_006c85c0;
      pbVar5 = pbVar5 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_006c85c5:
    if (iVar4 == 0) {
      return 0;
    }
  }
  iVar4 = FUN_006c81e0(pbVar2,1,1,0,0,1,0);
  *(int *)(param_1 + 0x24) = iVar4;
  if (iVar4 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_006c8ce0(*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x24) + 0xe4))(param_3 == 0);
  (**(code **)(**(int **)(param_1 + 0x24) + 0xd0))
            (*(float *)(param_1 + 8) * *(float *)(param_1 + 4));
  (**(code **)(**(int **)(param_1 + 0x24) + 0x110))(0);
  (**(code **)(**(int **)(param_1 + 0x24) + 0xf0))();
  if (((*(int *)(param_1 + 0x3c) == 1) || (*(int *)(param_1 + 0x3c) == 0)) &&
     (iVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0xf8))(), iVar4 != 1)) {
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 1;
  }
  if (*(int **)(param_1 + 0x20) == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x20) + 0xf0))();
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(int **)(param_1 + 0x2c) == *(int **)(param_1 + 0x20)) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xf0))();
  }
  return 1;
}



// --- FUN_006c86d0 @ 006c86d0 (212 bytes) ---

undefined4 __thiscall FUN_006c86d0(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  
  if (((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) &&
     (param_2 != (char *)0x0)) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((pcVar2 != param_2 + 1) && (*(int *)(param_1 + 0x18) == 0)) {
      iVar3 = FUN_0060aa80();
      if (*(char *)(iVar3 + 0xcc) == '\0') {
        piVar4 = (int *)FUN_006c81e0(param_2,1,1,1,1,1,0);
        if (piVar4 != (int *)0x0) {
          if ((param_3 != 0) && (*(int **)(param_1 + 0x20) != (int *)0x0)) {
            (**(code **)(**(int **)(param_1 + 0x20) + 0xf0))();
            *(int **)(param_1 + 0x1c) = piVar4;
          }
          (**(code **)(*piVar4 + 0xe4))(param_4 == 0);
          (**(code **)(*piVar4 + 0xd0))(*(float *)(param_1 + 0xc) * *(float *)(param_1 + 4));
          (**(code **)(*piVar4 + 0xec))();
          return 1;
        }
      }
    }
  }
  return 0;
}



// --- FUN_006c87b0 @ 006c87b0 (260 bytes) ---

int * __thiscall
FUN_006c87b0(int param_1,char *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,undefined4 param_7)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  if (((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x34) != 0)) &&
     (param_2 != (char *)0x0)) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (pcVar3 != param_2 + 1) {
      iVar4 = FUN_0060aa80();
      if (*(char *)(iVar4 + 0xcc) == '\0') {
        piVar5 = (int *)FUN_006c81e0(param_2,0,1,1,1,~-(uint)((char)param_7 != '\0') & param_6,
                                     param_7);
        if (piVar5 == (int *)0x0) {
          return (int *)0x0;
        }
        piVar5[0x15] = *param_3;
        piVar5[0x16] = param_3[1];
        pcVar2 = *(code **)(*piVar5 + 0xe4);
        piVar5[0x17] = param_3[2];
        (*pcVar2)(param_6 == 0);
        (**(code **)(*piVar5 + 0xd0))(*(float *)(param_1 + 0xc) * *(float *)(param_1 + 4));
        (**(code **)(*piVar5 + 200))(param_4,param_5);
        (**(code **)(*piVar5 + 0x110))(0);
        (**(code **)(*piVar5 + 0xf0))();
        if (*(int *)(param_1 + 0x18) == 0) {
          (**(code **)(*piVar5 + 0xec))();
        }
        return piVar5;
      }
    }
  }
  return (int *)0x0;
}



// --- FUN_006c88c0 @ 006c88c0 (82 bytes) ---

void FUN_006c88c0(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = 5;
  bVar5 = true;
  pcVar3 = param_1;
  pcVar4 = "NULL";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (!bVar5) {
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar7 = 0;
    uVar6 = 0;
    uVar1 = FUN_004fea80(&DAT_00c46f74,"sound\\",param_1,0,0);
    FUN_006c86d0(uVar1,uVar6,uVar7);
  }
  return;
}



// --- FUN_006c8920 @ 006c8920 (113 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c8920(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar2 = 5;
  bVar5 = true;
  pcVar3 = param_1;
  pcVar4 = "NULL";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (!bVar5) {
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar8 = 0;
    uVar7 = 0;
    iVar2 = FUN_0060aa80(0,0);
    fVar6 = (float)*(int *)(iVar2 + 0x2c) * _DAT_00c9368c;
    uVar1 = FUN_004fea80(&DAT_00c46f74,"sound\\",param_1,param_2,param_3,fVar6);
    FUN_006c87b0(uVar1,param_2,param_3,fVar6,uVar7,uVar8);
  }
  return;
}



// --- FUN_006c89a0 @ 006c89a0 (98 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c89a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  uVar5 = 0;
  uVar4 = 1;
  iVar1 = FUN_0060aa80(1,0);
  fVar3 = (float)*(int *)(iVar1 + 0x2c) * _DAT_00c9368c * _DAT_00c926dc;
  uVar2 = FUN_004fea80(&DAT_00c46f74,"sound\\",param_1,param_2,param_3,fVar3);
  FUN_006c87b0(uVar2,param_2,param_3,fVar3,uVar4,uVar5);
  return;
}



// --- FUN_006c8a10 @ 006c8a10 (102 bytes) ---

void __thiscall FUN_006c8a10(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  *(uint *)(param_1 + 0xc) = param_2;
  if (0 < (int)param_2) {
    uVar2 = FUN_004013f0(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 4));
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  uVar4 = *(uint *)(param_1 + 8);
  if ((int)param_2 < (int)*(uint *)(param_1 + 8)) {
    uVar4 = param_2;
  }
  iVar3 = 0;
  if (0 < (int)uVar4) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 4) = *(undefined4 *)(iVar1 + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar4);
  }
  if (iVar1 != 0) {
    FUN_00401430(iVar1);
  }
  return;
}



// --- FUN_006c8a80 @ 006c8a80 (34 bytes) ---

void __fastcall FUN_006c8a80(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00c9361c;
  if (param_1[1] != 0) {
    FUN_00401430(param_1[1]);
    param_1[1] = 0;
  }
  return;
}



// --- FUN_006c8ab0 @ 006c8ab0 (30 bytes) ---

undefined4 __thiscall FUN_006c8ab0(undefined4 param_1,byte param_2)

{
  FUN_006c8a80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c8ae0 @ 006c8ae0 (282 bytes) ---

void __fastcall FUN_006c8ae0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) == 1) {
    if (*(int **)(param_1 + 0x20) == (int *)0x0) goto LAB_006c8bef;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0xf8))();
    if ((iVar1 != 0) || (*(int *)(param_1 + 0x1c) != 0)) goto LAB_006c8bef;
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x3c) == 2) {
      if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xf8))();
        if ((iVar1 == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
          *(undefined4 *)(param_1 + 0xa8) = 0;
          *(undefined4 *)(param_1 + 0xac) = 2;
          FUN_006c7840();
          return;
        }
      }
      goto LAB_006c8bef;
    }
    if (*(int **)(param_1 + 0x20) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0xf8))();
      if (((iVar1 == 0) && (*(int *)(param_1 + 0x1c) == 0)) && (*(int *)(param_1 + 0xa8) == 1)) {
        if (*(int *)(param_1 + 0x2c) == 0) {
          *(undefined4 *)(param_1 + 0xa8) = 0;
          *(undefined4 *)(param_1 + 0xac) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0xac) = 2;
        }
      }
    }
    if (*(int **)(param_1 + 0x2c) == (int *)0x0) goto LAB_006c8bef;
    iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0xf8))();
    if (((iVar1 != 0) || (*(int *)(param_1 + 0x1c) != 0)) || (*(int *)(param_1 + 0xa8) != 2))
    goto LAB_006c8bef;
    if (*(int *)(param_1 + 0x20) == 0) {
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xac) = 2;
      FUN_006c7840();
      return;
    }
  }
  *(undefined4 *)(param_1 + 0xac) = 1;
LAB_006c8bef:
  FUN_006c7840();
  return;
}



// --- FUN_006c8c00 @ 006c8c00 (60 bytes) ---

int __thiscall FUN_006c8c00(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 8) == iVar1) {
    if (iVar1 == 0) {
      iVar1 = 0x10;
    }
    else {
      iVar1 = iVar1 * 2;
    }
    FUN_006c8a10(iVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4) = param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return *(int *)(param_1 + 8) + -1;
}



// --- FUN_006c8c40 @ 006c8c40 (73 bytes) ---

void __thiscall FUN_006c8c40(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00401430(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xc) < param_2) {
    FUN_006c8a10(param_2);
  }
  *(int *)(param_1 + 8) = param_2;
  return;
}



// --- FUN_006c8c90 @ 006c8c90 (72 bytes) ---

undefined4 __thiscall FUN_006c8c90(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  
  if (0 < (int)*(uint *)(param_1 + 0x10)) {
    uVar2 = 0x811c9dc5;
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      param_2 = param_2 + 1;
      uVar2 = uVar2 * 0x1000193 ^ (int)cVar1;
      cVar1 = *param_2;
    }
    *(uint *)(param_1 + 4) = uVar2;
    return *(undefined4 *)(*(int *)(param_1 + 0xc) + (uVar2 % *(uint *)(param_1 + 0x10)) * 4);
  }
  return 0;
}



// --- FUN_006c8ce0 @ 006c8ce0 (75 bytes) ---

void FUN_006c8ce0(int *param_1)

{
  code *pcVar1;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xf0))();
    FUN_0045a8d0();
    FUN_00578f70();
    pcVar1 = *(code **)(*param_1 + 0xac);
    param_1[7] = 0;
    (*pcVar1)();
    (**(code **)*param_1)(1);
  }
  return;
}



// --- FUN_006c8d30 @ 006c8d30 (141 bytes) ---

void __fastcall FUN_006c8d30(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00080;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 8);
  ExceptionList = &local_10;
  while( true ) {
    local_8 = 0xffffffff;
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) break;
    if (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) != 0) {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar2 * 4);
      local_8 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    }
  }
  FUN_006c8c40(0);
  ExceptionList = local_10;
  return;
}



// --- Catch_All@006c8da3 @ 006c8da3 (13 bytes) ---

undefined * Catch_All_006c8da3(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_006c8db0;
}



// --- FUN_006c8de0 @ 006c8de0 (70 bytes) ---

void __thiscall FUN_006c8de0(int param_1,float param_2)

{
  if ((0.0 < *(float *)(param_1 + 0x10) != NAN(*(float *)(param_1 + 0x10))) &&
     (*(float *)(param_1 + 0x14) <= param_2 - *(float *)(param_1 + 0x10))) {
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_006c8ce0(*(int *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



// --- FUN_006c8e30 @ 006c8e30 (77 bytes) ---

void __thiscall FUN_006c8e30(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x6c) + param_2 * 4);
  iVar3 = (**(code **)(*piVar1 + 0xf8))();
  if (iVar3 != 1) {
    FUN_006c8ce0(piVar1);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
    iVar3 = *(int *)(param_1 + 0x6c);
    uVar2 = *(undefined4 *)(iVar3 + param_2 * 4);
    *(undefined4 *)(iVar3 + param_2 * 4) = *(undefined4 *)(iVar3 + *(int *)(param_1 + 0x70) * 4);
    *(undefined4 *)(*(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x70) * 4) = uVar2;
  }
  return;
}



// --- FUN_006c8e80 @ 006c8e80 (74 bytes) ---

void __fastcall FUN_006c8e80(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0017b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c93640;
  local_8 = 0;
  FUN_006c8d30();
  FUN_006c8a80();
  ExceptionList = local_10;
  return;
}



// --- FUN_006c8ed0 @ 006c8ed0 (94 bytes) ---

undefined4 * __thiscall FUN_006c8ed0(undefined4 *param_1,byte param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0017b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c93640;
  local_8 = 0;
  FUN_006c8d30();
  FUN_006c8a80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c8f40 @ 006c8f40 (145 bytes) ---

void __fastcall FUN_006c8f40(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00140;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 8);
  ExceptionList = &local_10;
  while( true ) {
    do {
      local_8 = 0xffffffff;
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        FUN_006c8c40(0);
        ExceptionList = local_10;
        return;
      }
    } while (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
    local_8 = 0;
    if (iVar1 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
  }
  FUN_004fbb70();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- Catch_All@006c8fba @ 006c8fba (13 bytes) ---

undefined * Catch_All_006c8fba(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_006c8fc7;
}



// --- FUN_006c8ff0 @ 006c8ff0 (106 bytes) ---

void __fastcall FUN_006c8ff0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if (0 < iVar1) {
    if ((*(int *)(param_1 + 0xa4) < 0) || (iVar1 <= *(int *)(param_1 + 0xa4))) {
      *(int *)(param_1 + 0xa4) = iVar1 + -1;
    }
    iVar1 = *(int *)(param_1 + 0xa4);
    *(int *)(param_1 + 0xa4) = iVar1 + -1;
    FUN_006c8e30(iVar1);
  }
  if (0 < *(int *)(param_1 + 0x70)) {
    if (*(int *)(param_1 + 0x70) <= *(int *)(param_1 + 0xa0)) {
      *(undefined4 *)(param_1 + 0xa0) = 0;
    }
    iVar1 = *(int *)(param_1 + 0xa0);
    *(int *)(param_1 + 0xa0) = iVar1 + 1;
    FUN_006c8e30(iVar1);
  }
  return;
}



// --- FUN_006c9060 @ 006c9060 (158 bytes) ---

void __fastcall FUN_006c9060(int param_1)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c00158;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 8);
  ExceptionList = &local_10;
  while( true ) {
    do {
      local_8 = 0xffffffff;
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        FUN_006c8c40(0);
        ExceptionList = local_10;
        return;
      }
    } while (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
    if (iVar1 != 0) break;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4) = 0;
  }
  local_8 = 1;
  FUN_006c8d30();
  FUN_006c8a80();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- Catch_All@006c90e7 @ 006c90e7 (13 bytes) ---

undefined * Catch_All_006c90e7(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return &DAT_006c90f4;
}



// --- FUN_006c9120 @ 006c9120 (137 bytes) ---

undefined4 * __thiscall FUN_006c9120(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0017b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c93640;
  param_1[2] = &PTR_FUN_00c9361c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_006c8a10(0);
  local_8 = 0;
  FUN_006c8d30();
  FUN_006c8c40(param_2);
  if (0 < (int)param_1[4]) {
    _memset((void *)param_1[3],0,param_1[4] * 4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c91b0 @ 006c91b0 (53 bytes) ---

undefined4 __thiscall FUN_006c91b0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006c8c90(param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_004fbc80(param_2,*(undefined4 *)(param_1 + 4));
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 0x14);
    }
  }
  return 0;
}



// --- FUN_006c91f0 @ 006c91f0 (94 bytes) ---

undefined4 * __thiscall FUN_006c91f0(undefined4 *param_1,byte param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0017b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c9363c;
  local_8 = 0;
  FUN_006c8f40();
  FUN_006c8a80();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c9260 @ 006c9260 (86 bytes) ---

undefined4 * __fastcall FUN_006c9260(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00198;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c9361c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_006c8a10(0);
  local_8 = 0;
  FUN_006c9120(0x11);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006c92c0 @ 006c92c0 (102 bytes) ---

void __fastcall FUN_006c92c0(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c001ce;
  local_10 = ExceptionList;
  local_8 = 1;
  ExceptionList = &local_10;
  FUN_006c9060();
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_00c93640;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_006c8d30();
  FUN_006c8a80();
  FUN_006c8a80();
  ExceptionList = local_10;
  return;
}



// --- FUN_006c9330 @ 006c9330 (196 bytes) ---

int * __thiscall FUN_006c9330(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)FUN_00401370(0x18);
  iVar2 = param_3;
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar3 = piVar1;
  }
  local_8 = 0xffffffff;
  *piVar3 = param_3;
  FUN_004fbfe0(param_2);
  FUN_004fb670(iVar2,&param_3);
  iVar2 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x10) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_006c8a10(iVar2);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  for (iVar2 = *(int *)(param_1 + 0x10) + -2; param_3 <= iVar2; iVar2 = iVar2 + -1) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4 + 4) =
         *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar2 * 4);
  }
  *(int **)(*(int *)(param_1 + 0xc) + param_3 * 4) = piVar3;
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_006c9400 @ 006c9400 (30 bytes) ---

undefined4 __thiscall FUN_006c9400(undefined4 param_1,byte param_2)

{
  FUN_006c7f00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006c9430 @ 006c9430 (233 bytes) ---

int __thiscall FUN_006c9430(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c364db;
  local_10 = ExceptionList;
  if ((int)*(uint *)(param_1 + 0x10) < 1) {
    return 0;
  }
  uVar2 = 0x811c9dc5;
  cVar1 = *param_2;
  pcVar5 = param_2;
  while (cVar1 != '\0') {
    pcVar5 = pcVar5 + 1;
    uVar2 = uVar2 * 0x1000193 ^ (int)cVar1;
    cVar1 = *pcVar5;
  }
  ExceptionList = &local_10;
  *(uint *)(param_1 + 4) = uVar2;
  uVar2 = uVar2 % *(uint *)(param_1 + 0x10);
  if (*(int *)(*(int *)(param_1 + 0xc) + uVar2 * 4) == 0) {
    puVar3 = (undefined4 *)FUN_00401370(0x18);
    local_8 = 0;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &PTR_FUN_00c9363c;
      puVar3[2] = &PTR_FUN_00c9361c;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      FUN_006c8a10(0);
    }
    *(undefined4 **)(*(int *)(param_1 + 0xc) + uVar2 * 4) = puVar3;
  }
  local_8 = 0xffffffff;
  iVar4 = FUN_004fbc80(param_2,*(undefined4 *)(param_1 + 4));
  if (iVar4 == 0) {
    iVar4 = FUN_006c9330(param_2,*(undefined4 *)(param_1 + 4));
  }
  ExceptionList = local_10;
  return iVar4;
}



// --- FUN_006c9530 @ 006c9530 (22 bytes) ---

void FUN_006c9530(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006c9430(param_1);
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}



// --- FUN_006c9550 @ 006c9550 (7 bytes) ---

void __fastcall FUN_006c9550(undefined4 *param_1)

{
  *param_1 = IUIBridge::vftable;
  return;
}



// --- FUN_006c9560 @ 006c9560 (263 bytes) ---

int __fastcall FUN_006c9560(undefined4 param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c001eb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ed170(0xd,&DAT_00c4f132,".\\ui\\",param_1);
  FUN_009ed170(0xe,&DAT_00c4f132,".\\ui\\itemicon\\");
  FUN_009ed170(0xf,&DAT_00c4f132,".\\ui\\skillicon\\");
  FUN_009ed170(0x10,&DAT_00c4f132,".\\ui\\uiicon\\");
  FUN_009ed170(0x11,&DAT_00c4f132,".\\ui\\emblem\\");
  FUN_009ed170(0x12,&DAT_00c4f132,".\\ui\\map\\");
  FUN_009ed170(0x13,&DAT_00c4f132,".\\ui\\loadingframe\\");
  FUN_009ed170(0x14,&DAT_00c4f132,".\\ui\\dm\\");
  iVar1 = FUN_00401370(100);
  local_8 = 0;
  if (iVar1 == 0) {
    DAT_00d76b9c = 0;
  }
  else {
    DAT_00d76b9c = FUN_006fb7c0(iVar1);
  }
  local_8 = 0xffffffff;
  if (DAT_00d76b9c == 0) {
    FUN_004fe8f0(0,"INIT UI FAILED!!","error.log","..\\IUIDispatch.cpp",0x88);
  }
  ExceptionList = local_10;
  return DAT_00d76b9c;
}



// --- FUN_006c9670 @ 006c9670 (34 bytes) ---

void FUN_006c9670(void)

{
  if (DAT_00d76b9c != (int *)0x0) {
    (**(code **)(*DAT_00d76b9c + 0x28))(1);
    DAT_00d76b9c = (int *)0x0;
  }
  FUN_006cef60();
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0454.c (funcs 18121..18160 / 52225) ===

// --- FUN_008c9920 @ 008c9920 (110 bytes) ---

void FUN_008c9920(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  if (param_2 <= param_3) {
    *(undefined4 *)(param_1 + param_2 * 4) = param_4;
    return;
  }
  do {
    iVar3 = (param_2 + -1) / 2;
    puVar1 = (undefined4 *)(param_1 + iVar3 * 4);
    cVar2 = (*param_5)(puVar1,&param_4);
    if (cVar2 == '\0') {
      *(undefined4 *)(param_1 + param_2 * 4) = param_4;
      return;
    }
    *(undefined4 *)(param_1 + param_2 * 4) = *puVar1;
    param_2 = iVar3;
  } while (param_3 < iVar3);
  *(undefined4 *)(param_1 + iVar3 * 4) = param_4;
  return;
}



// --- FUN_008c99a0 @ 008c99a0 (149 bytes) ---

void FUN_008c99a0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = (int)param_3 - (int)param_1 >> 2;
  iVar9 = param_2 - (int)param_1 >> 2;
  iVar7 = iVar9;
  iVar8 = iVar6;
  while (iVar4 = iVar7, iVar4 != 0) {
    iVar7 = iVar8 % iVar4;
    iVar8 = iVar4;
  }
  if ((iVar8 < iVar6) && (0 < iVar8)) {
    puVar5 = param_1 + iVar8;
    do {
      uVar1 = *puVar5;
      puVar2 = puVar5;
      puVar3 = puVar5 + iVar9;
      if (puVar5 + iVar9 == param_3) {
        puVar3 = param_1;
      }
      while (puVar3 != puVar5) {
        *puVar2 = *puVar3;
        iVar7 = (int)param_3 - (int)puVar3 >> 2;
        puVar2 = puVar3;
        if (iVar9 < iVar7) {
          puVar3 = puVar3 + iVar9;
        }
        else {
          puVar3 = param_1 + (iVar9 - iVar7);
        }
      }
      iVar8 = iVar8 + -1;
      puVar5 = puVar5 + -1;
      *puVar2 = uVar1;
    } while (0 < iVar8);
  }
  return;
}



// --- FUN_008c9a40 @ 008c9a40 (63 bytes) ---

int __thiscall FUN_008c9a40(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x14) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0x14;
}



// --- FUN_008c9a80 @ 008c9a80 (65 bytes) ---

int __thiscall FUN_008c9a80(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0xdc) <= param_2)) {
    FUN_004dd294();
  }
  return param_2 * 0xdc + *(int *)(param_1 + 4);
}



// --- FUN_008c9ad0 @ 008c9ad0 (87 bytes) ---

int FUN_008c9ad0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 0x37;
      puVar4 = (undefined4 *)((param_3 - (int)param_1) + (int)puVar2);
      for (iVar1 = 0x37; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar2 = puVar3;
    } while (puVar3 != param_2);
  }
  return (((int)param_2 - (int)param_1) / 0xdc) * 0xdc + param_3;
}



// --- FUN_008c9b30 @ 008c9b30 (89 bytes) ---

int FUN_008c9b30(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (param_1 != param_2) {
    iVar2 = param_3 - (int)param_2;
    do {
      param_2 = param_2 + -0x37;
      puVar4 = param_2;
      puVar5 = (undefined4 *)(iVar2 + (int)param_2);
      for (iVar3 = 0x37; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    } while (param_2 != param_1);
  }
  return param_3 + (iVar1 / 0xdc) * -0xdc;
}



// --- FUN_008c9b90 @ 008c9b90 (80 bytes) ---

void FUN_008c9b90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = (*param_4)(param_2,param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  cVar2 = (*param_4)(param_3,param_2);
  if (cVar2 != '\0') {
    uVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = uVar1;
  }
  cVar2 = (*param_4)(param_2,param_1);
  if (cVar2 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
  }
  return;
}



// --- FUN_008c9be0 @ 008c9be0 (114 bytes) ---

void FUN_008c9be0(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_2 * 2;
  iVar5 = param_2;
  while (iVar4 = iVar2 + 2, iVar4 < param_3) {
    iVar1 = param_1 + iVar4 * 4;
    cVar3 = (*param_5)(iVar1,iVar1 + -4);
    if (cVar3 != '\0') {
      iVar4 = iVar2 + 1;
    }
    *(undefined4 *)(param_1 + iVar5 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
    iVar5 = iVar4;
    iVar2 = iVar4 * 2;
  }
  if (iVar4 == param_3) {
    *(undefined4 *)(param_1 + iVar5 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    iVar5 = param_3 + -1;
  }
  FUN_008c9920(param_1,iVar5,param_2,param_4,param_5);
  return;
}



// --- FUN_008c9c60 @ 008c9c60 (54 bytes) ---

void FUN_008c9c60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    do {
      if (param_3 != (undefined4 *)0x0) {
        puVar2 = param_1;
        puVar3 = param_3;
        for (iVar1 = 0x37; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_1 = param_1 + 0x37;
      param_3 = param_3 + 0x37;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_008c9ca0 @ 008c9ca0 (35 bytes) ---

void __fastcall FUN_008c9ca0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
    }
  }
  return;
}



// --- FUN_008c9cd0 @ 008c9cd0 (44 bytes) ---

void FUN_008c9cd0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != param_2) {
    do {
      puVar1 = param_1 + 0x37;
      puVar3 = param_3;
      for (iVar2 = 0x37; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_1 = *puVar3;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
      }
      param_1 = puVar1;
    } while (puVar1 != param_2);
  }
  return;
}



// --- FUN_008c9d00 @ 008c9d00 (51 bytes) ---

void FUN_008c9d00(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        puVar2 = param_3;
        puVar3 = param_1;
        for (iVar1 = 0x37; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x37;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_008c9d40 @ 008c9d40 (161 bytes) ---

void FUN_008c9d40(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 2;
  if (0x28 < iVar1) {
    iVar1 = iVar1 + 1;
    iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    iVar1 = iVar2 * 4 + param_1;
    FUN_008c9b90(param_1,iVar1,iVar2 * 8 + param_1,param_4);
    FUN_008c9b90(param_2 + iVar2 * -4,param_2,iVar2 * 4 + param_2,param_4);
    iVar3 = param_3 + iVar2 * -4;
    FUN_008c9b90(param_3 + iVar2 * -8,iVar3,param_3,param_4);
    FUN_008c9b90(iVar1,param_2,iVar3,param_4);
    return;
  }
  FUN_008c9b90(param_1,param_2,param_3,param_4);
  return;
}



// --- FUN_008c9df0 @ 008c9df0 (64 bytes) ---

void FUN_008c9df0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  iVar2 = iVar3 - (param_2 - param_1 >> 0x1f) >> 1;
  while (0 < iVar2) {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + -1;
    FUN_008c9be0(param_1,iVar2,iVar3,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
  }
  return;
}



// --- FUN_008c9e30 @ 008c9e30 (44 bytes) ---

void FUN_008c9e30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_008c9b30(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_008c9e60 @ 008c9e60 (410 bytes) ---

void FUN_008c9e60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_c;
  undefined4 *local_8;
  
  puVar6 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1);
  FUN_008c9d40(param_2,puVar6,param_3 + -1,param_4);
  puVar1 = puVar6;
  while (puVar4 = puVar1, param_2 < puVar4) {
    puVar1 = puVar4 + -1;
    cVar3 = (*param_4)(puVar1,puVar4);
    if ((cVar3 != '\0') || (cVar3 = (*param_4)(puVar4,puVar1), cVar3 != '\0')) break;
  }
  do {
    puVar6 = puVar6 + 1;
    puVar1 = puVar6;
    local_8 = puVar6;
    local_c = puVar4;
    puVar7 = puVar4;
    if (param_3 <= puVar6) break;
    cVar3 = (*param_4)(puVar6,puVar4);
    if ((cVar3 != '\0') || (cVar3 = (*param_4)(puVar4,puVar6), cVar3 != '\0')) break;
  } while( true );
joined_r0x008c9ef5:
  puVar5 = puVar4;
  if (param_3 <= puVar1) {
joined_r0x008c9f2d:
    while (param_2 < puVar4) {
      puVar5 = puVar5 + -1;
      cVar3 = (*param_4)(puVar5,puVar7);
      puVar6 = local_8;
      if (cVar3 == '\0') {
        cVar3 = (*param_4)(puVar7,puVar5);
        puVar4 = local_c;
        if (cVar3 != '\0') break;
        uVar2 = puVar7[-1];
        puVar7 = puVar7 + -1;
        *puVar7 = *puVar5;
        *puVar5 = uVar2;
      }
      local_c = local_c + -1;
      puVar4 = local_c;
    }
    if (puVar4 == param_2) {
      if (puVar1 == param_3) {
        *param_1 = puVar7;
        param_1[1] = puVar6;
        return;
      }
      if (puVar6 != puVar1) {
        uVar2 = *puVar7;
        *puVar7 = *puVar6;
        *puVar6 = uVar2;
      }
      uVar2 = *puVar7;
      *puVar7 = *puVar1;
      puVar6 = puVar6 + 1;
      *puVar1 = uVar2;
      puVar1 = puVar1 + 1;
      local_8 = puVar6;
      puVar7 = puVar7 + 1;
    }
    else {
      puVar4 = puVar4 + -1;
      local_c = puVar4;
      if (puVar1 == param_3) {
        puVar7 = puVar7 + -1;
        if (puVar4 != puVar7) {
          uVar2 = *puVar4;
          *puVar4 = *puVar7;
          *puVar7 = uVar2;
        }
        puVar5 = puVar6 + -1;
        uVar2 = *puVar7;
        puVar6 = puVar6 + -1;
        *puVar7 = *puVar5;
        *puVar6 = uVar2;
        local_8 = puVar6;
      }
      else {
        uVar2 = *puVar1;
        *puVar1 = *puVar4;
        *puVar4 = uVar2;
        puVar1 = puVar1 + 1;
      }
    }
    goto joined_r0x008c9ef5;
  }
  cVar3 = (*param_4)(puVar7,puVar1);
  puVar4 = local_c;
  if (cVar3 == '\0') {
    cVar3 = (*param_4)(puVar1,puVar7);
    puVar5 = local_c;
    local_8 = puVar6;
    if (cVar3 != '\0') goto joined_r0x008c9f2d;
    uVar2 = *puVar6;
    *puVar6 = *puVar1;
    puVar6 = puVar6 + 1;
    *puVar1 = uVar2;
  }
  puVar1 = puVar1 + 1;
  local_8 = puVar6;
  goto joined_r0x008c9ef5;
}



// --- FUN_008ca000 @ 008ca000 (157 bytes) ---

void FUN_008ca000(int param_1,int param_2,code *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 != param_2) && (iVar4 = param_1 + 4, iVar4 != param_2)) {
    iVar3 = param_1 + 8;
    do {
      cVar2 = (*param_3)(iVar4,param_1);
      if (cVar2 == '\0') {
        cVar2 = (*param_3)(iVar4,iVar3 + -8);
        iVar1 = iVar3 + -8;
        if (cVar2 != '\0') {
          do {
            iVar5 = iVar1;
            cVar2 = (*param_3)(iVar4,iVar5 + -4);
            iVar1 = iVar5 + -4;
          } while (cVar2 != '\0');
          if ((iVar5 != iVar4) && (iVar4 != iVar3)) {
            FUN_008c99a0(iVar5,iVar4,iVar3,0,0);
          }
        }
      }
      else if ((param_1 != iVar4) && (iVar4 != iVar3)) {
        FUN_008c99a0(param_1,iVar4,iVar3,0,0);
      }
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 4;
    } while (iVar4 != param_2);
  }
  return;
}



// --- FUN_008ca0a0 @ 008ca0a0 (110 bytes) ---

void __thiscall FUN_008ca0a0(int param_1,int *param_2,short *param_3)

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



// --- FUN_008ca110 @ 008ca110 (57 bytes) ---

int __thiscall FUN_008ca110(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008c9d00(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_3 * 0xdc + param_2;
}



// --- FUN_008ca150 @ 008ca150 (75 bytes) ---

void FUN_008ca150(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    FUN_008c9be0(param_1,0,param_2 + -4 >> 2,uVar1,param_3);
  }
  return;
}



// --- FUN_008ca1a0 @ 008ca1a0 (43 bytes) ---

void __thiscall FUN_008ca1a0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_008c9c60(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_008ca1d0 @ 008ca1d0 (111 bytes) ---

void FUN_008ca1d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12b4b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 != param_2) {
    do {
      local_8 = 0;
      FUN_008c2fa0();
      piVar1 = *(int **)(param_1 + 0xc);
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
      param_1 = param_1 + 0x14;
    } while (param_1 != param_2);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008ca250 @ 008ca250 (80 bytes) ---

void FUN_008ca250(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        iVar1 = param_3[3];
        param_1[3] = iVar1;
        if (iVar1 != 0) {
          LOCK();
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          UNLOCK();
        }
        param_1[4] = param_3[4];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 5;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_008ca2a0 @ 008ca2a0 (49 bytes) ---

int __thiscall FUN_008ca2a0(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 8,0,0xffffffff);
  return param_2;
}



// --- FUN_008ca2e0 @ 008ca2e0 (49 bytes) ---

int __thiscall FUN_008ca2e0(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 0x28,0,0xffffffff);
  return param_2;
}



// --- FUN_008ca320 @ 008ca320 (49 bytes) ---

int __thiscall FUN_008ca320(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 0x1c,0,0xffffffff);
  return param_2;
}



// --- FUN_008ca360 @ 008ca360 (49 bytes) ---

int __thiscall FUN_008ca360(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x18) = 0xf;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004095b0(param_1 + 0x38,0,0xffffffff);
  return param_2;
}



// --- FUN_008ca3a0 @ 008ca3a0 (79 bytes) ---

void __fastcall FUN_008ca3a0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  if (uVar2 != uVar1) {
    local_8 = param_1 & 0xffffff00;
    uVar3 = FUN_008c9ad0(uVar1,*(undefined4 *)(param_1 + 8),uVar2,local_8,local_8,local_8);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  return;
}



// --- FUN_008ca3f0 @ 008ca3f0 (228 bytes) ---

void FUN_008ca3f0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = param_2 - param_1;
  do {
    iVar1 = iVar1 >> 2;
    if (iVar1 < 0x21) {
LAB_008ca482:
      if (1 < iVar1) {
        FUN_008ca000(param_1,param_2,param_4);
      }
      return;
    }
    if (param_3 < 1) {
      if (0x20 < iVar1) {
        if (4 < (int)(param_2 - param_1 & 0xfffffffcU)) {
          FUN_008c9df0(param_1,param_2,param_4,0,0);
        }
        FUN_008ca150(param_1,param_2,param_4);
        return;
      }
      goto LAB_008ca482;
    }
    FUN_008c9e60(&local_c,param_1,param_2,param_4);
    param_3 = param_3 / 2 + (param_3 / 2) / 2;
    if ((int)(local_c - param_1 & 0xfffffffcU) < (int)(param_2 - local_8 & 0xfffffffcU)) {
      FUN_008ca3f0(param_1,local_c,param_3,param_4);
      param_1 = local_8;
    }
    else {
      FUN_008ca3f0(local_8,param_2,param_3,param_4);
      param_2 = local_c;
    }
    iVar1 = param_2 - param_1;
  } while( true );
}



// --- FUN_008ca4e0 @ 008ca4e0 (64 bytes) ---

void __fastcall FUN_008ca4e0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_008ca1d0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_008ca530 @ 008ca530 (669 bytes) ---

void __thiscall
FUN_008ca530(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int extraout_ECX;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 local_f0 [55];
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12b60;
  local_10 = ExceptionList;
  puVar8 = local_f0;
  for (iVar6 = 0x37; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *param_5;
    param_5 = param_5 + 1;
    puVar8 = puVar8 + 1;
  }
  iVar6 = *(int *)(param_1 + 4);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (*(int *)(param_1 + 0xc) - iVar6) / 0xdc;
  }
  if (param_4 != 0) {
    if (iVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar6) / 0xdc;
    }
    ExceptionList = &local_10;
    local_14 = &stack0xffffff04;
    if (0x129e412U - iVar3 < param_4) {
      ExceptionList = &local_10;
      local_14 = &stack0xffffff04;
      FUN_00538270();
      iVar6 = extraout_ECX;
    }
    if (iVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(param_1 + 8) - iVar6) / 0xdc;
    }
    if (uVar7 < iVar3 + param_4) {
      if (0x129e412 - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (*(int *)(param_1 + 8) - iVar6) / 0xdc;
      }
      if (uVar7 < iVar6 + param_4) {
        iVar6 = FUN_008c98a0();
        uVar7 = iVar6 + param_4;
      }
      iVar3 = FUN_008c98c0(uVar7,0);
      uVar1 = param_4 >> 8;
      param_4 = uVar1 << 8;
      local_8 = 0;
      uVar4 = FUN_008c9c60(*(undefined4 *)(param_1 + 4),param_3,iVar3,param_1,iVar3,param_4);
      uVar4 = FUN_008ca110(uVar4,uVar2,local_f0);
      param_4 = uVar1 << 8;
      FUN_008c9c60(param_3,*(undefined4 *)(param_1 + 8),uVar4,param_1,iVar3,param_4);
      iVar6 = *(int *)(param_1 + 4);
      if (iVar6 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - iVar6) / 0xdc;
      }
      if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar6);
      }
      *(uint *)(param_1 + 0xc) = uVar7 * 0xdc + iVar3;
      *(uint *)(param_1 + 8) = (uVar2 + iVar5) * 0xdc + iVar3;
      *(int *)(param_1 + 4) = iVar3;
      ExceptionList = local_10;
      return;
    }
    iVar6 = *(int *)(param_1 + 8);
    if ((uint)((iVar6 - param_3) / 0xdc) < param_4) {
      FUN_008ca1a0(param_3,iVar6,param_4 * 0xdc + param_3);
      local_8 = 2;
      FUN_008ca110(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0xdc,local_f0
                  );
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0xdc;
      FUN_008c9cd0(param_3,*(int *)(param_1 + 8) + param_4 * -0xdc,local_f0);
      ExceptionList = local_10;
      return;
    }
    iVar3 = iVar6 + param_4 * -0xdc;
    uVar4 = FUN_008ca1a0(iVar3,iVar6,iVar6);
    *(undefined4 *)(param_1 + 8) = uVar4;
    FUN_008c9e30(param_3,iVar3,iVar6);
    FUN_008c9cd0(param_3,param_4 * 0xdc + param_3,local_f0);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@008ca6e9 @ 008ca6e9 (9 bytes) ---

void Catch_All_008ca6e9(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + 0x14));
}



// --- FUN_008ca7f0 @ 008ca7f0 (156 bytes) ---

int __thiscall FUN_008ca7f0(int param_1,int param_2)

{
  rsize_t _DstSize;
  void *_Src;
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  
  uVar2 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      FUN_00538270();
      uVar2 = extraout_ECX;
    }
    iVar1 = FUN_005364a0(uVar3,uVar2);
    *(int *)(param_1 + 4) = iVar1;
    *(int *)(param_1 + 8) = iVar1;
    *(uint *)(param_1 + 0xc) = iVar1 + uVar3 * 4;
    uVar3 = *(uint *)(param_2 + 8);
    if (uVar3 < *(uint *)(param_2 + 4)) {
      FUN_004dd294();
    }
    _Src = *(void **)(param_2 + 4);
    if (*(void **)(param_2 + 8) < _Src) {
      FUN_004dd294();
    }
    _Dst = *(void **)(param_1 + 4);
    iVar1 = (int)(uVar3 - (int)_Src) >> 2;
    _DstSize = iVar1 * 4;
    if (iVar1 != 0) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)_Dst);
  }
  return param_1;
}



// --- FUN_008ca890 @ 008ca890 (116 bytes) ---

void __thiscall FUN_008ca890(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12b70;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = FUN_007b0190(param_2);
  if (cVar3 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    param_2 = param_2 & 0xffffff00;
    local_8 = 0;
    FUN_008ca250(iVar1,uVar2,param_3,param_1,param_2,param_2);
    *(uint *)(param_1 + 8) = iVar1 + uVar2 * 0x14;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@008ca904 @ 008ca904 (18 bytes) ---

void Catch_All_008ca904(void)

{
  code *pcVar1;
  
  FUN_008ca4e0();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_008ca920 @ 008ca920 (170 bytes) ---

void __thiscall FUN_008ca920(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 != 0) {
    iVar1 = *(uint *)(param_1 + 8) - uVar3;
    iVar2 = iVar1 >> 0x1f;
    if (iVar1 / 0xdc + iVar2 != iVar2) {
      if (*(uint *)(param_1 + 8) < uVar3) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar2 = (int)(param_4 - uVar3) / 0xdc;
      goto LAB_008ca980;
    }
  }
  iVar2 = 0;
LAB_008ca980:
  FUN_008ca530(param_3,param_4,1,param_5);
  uVar3 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar3) {
    FUN_004dd294();
  }
  uVar3 = iVar2 * 0xdc + uVar3;
  if ((*(uint *)(param_1 + 8) < uVar3) || (uVar3 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  *param_2 = param_1;
  param_2[1] = uVar3;
  return;
}



// --- FUN_008ca9d0 @ 008ca9d0 (99 bytes) ---

undefined4 __thiscall FUN_008ca9d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12b88;
  local_10 = ExceptionList;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_008ca890(param_2,&local_24);
  local_8 = 0xffffffff;
  FUN_008c39e0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008caa40 @ 008caa40 (160 bytes) ---

void __thiscall FUN_008caa40(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0xdc) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0xdc))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_008c9d00(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0xdc;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_008ca920(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_008caae0 @ 008caae0 (90 bytes) ---

undefined4 * FUN_008caae0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c123f8;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  *param_1 = param_2;
  FUN_008ca7f0(&param_3);
  if (param_4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008cab40 @ 008cab40 (431 bytes) ---

void __thiscall
FUN_008cab40(int param_1,int *param_2,char param_3,undefined4 *param_4,undefined4 param_5)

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
  piVar5 = (int *)FUN_008bd9f0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),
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




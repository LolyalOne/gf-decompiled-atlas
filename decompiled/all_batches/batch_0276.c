// === GrandFantasia.exe FULL DECOMPILE batch_0276.c (funcs 11001..11040 / 52225) ===

// --- FUN_006694c0 @ 006694c0 (129 bytes) ---

void __thiscall FUN_006694c0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_00679c70(param_2,param_3,param_4);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2 & 0xffff);
  if (iVar2 != 0) {
    if (*(char *)(iVar2 + 0x70) == '\0') {
      uVar5 = 0;
    }
    else {
      cVar1 = FUN_00b3bc40();
      if (cVar1 == '\0') {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
    }
    FUN_00669230(uVar5);
  }
  if (*(char *)(param_1 + 0x10b) != '\0') {
    uVar6 = 0;
    uVar4 = 0;
    uVar3 = 3;
    uVar5 = FUN_0062ed40(3,0,0);
    FUN_00632b80(uVar5,uVar3,uVar4,uVar6);
    *(undefined1 *)(param_1 + 0x10b) = 0;
  }
  return;
}



// --- FUN_00669550 @ 00669550 (345 bytes) ---

void __fastcall FUN_00669550(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfc93e;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x1b4) != 0) {
    piVar2 = (int *)**(int **)(iVar1 + 0x1b0);
    ExceptionList = &local_10;
    local_14 = param_1;
    if (piVar2 == *(int **)(iVar1 + 0x1b0)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    iVar3 = *(int *)piVar2[5];
    while( true ) {
      if (piVar2 == (int *)*(int *)(iVar1 + 0x1b0)) {
        FUN_004dd294();
      }
      iVar6 = piVar2[5];
      if (piVar2 == (int *)0xfffffff0) {
        FUN_004dd294();
      }
      if (iVar3 == iVar6) break;
      if (piVar2 == (int *)0xfffffff0) {
        FUN_004dd294();
      }
      if (iVar3 == piVar2[5]) {
        FUN_004dd294();
      }
      iVar6 = *(int *)(iVar3 + 0xc);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar6);
      if (((iVar4 != 0) && (*(int *)(iVar4 + 0x3c) != 0)) &&
         (iVar5 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x3c),&DAT_00c8e3f4,3), iVar5 == 0)) {
        FUN_00678d70(iVar6);
        iVar5 = *(int *)(iVar4 + 0x24);
        if ((*(char *)(*(int *)(local_14 + 8) + 0x134) == '\0') && (iVar5 != 0)) {
          if (*(uint *)(iVar4 + 0x40) < 0x10) {
            iVar4 = iVar4 + 0x2c;
          }
          else {
            iVar4 = *(int *)(iVar4 + 0x2c);
          }
          local_18 = FUN_00455150(iVar4);
          local_8 = 0;
          FUN_00679bb0(iVar6,iVar5,&local_18);
          local_8 = 0xffffffff;
          FUN_00401710();
        }
      }
      FUN_008452b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006696b0 @ 006696b0 (1047 bytes) ---

void __fastcall FUN_006696b0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bfcaa0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c91748;
  local_8 = 0x18;
  FUN_006691d0();
  uVar3 = 0;
  while( true ) {
    iVar1 = param_1[0x45];
    if ((iVar1 == 0) || ((uint)(param_1[0x46] - iVar1 >> 2) <= uVar3)) break;
    if ((iVar1 == 0) || ((uint)(param_1[0x46] - iVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar1 = param_1[0x45];
    if (*(int *)(iVar1 + uVar3 * 4) != 0) {
      if ((iVar1 == 0) || ((uint)(param_1[0x46] - iVar1 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar1 = param_1[0x45];
      if (DAT_00d758e4 == 0) {
        FUN_0061b6d0();
      }
      FUN_0061bab0(*(undefined4 *)(iVar1 + uVar3 * 4));
    }
    uVar3 = uVar3 + 1;
  }
  param_1[0x9f] = 0;
  if (param_1[0xa1] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xa1]);
  }
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  if (param_1[0x9b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x9b]);
  }
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  if (param_1[0x97] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x97]);
  }
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  if (param_1[0x93] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x93]);
  }
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  if (param_1[0x8f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x8f]);
  }
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  if (param_1[0x8b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x8b]);
  }
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  if (param_1[0x87] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x87]);
  }
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  if (param_1[0x83] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x83]);
  }
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  if (param_1[0x7f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7f]);
  }
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  if (param_1[0x7b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7b]);
  }
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  if (param_1[0x77] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x77]);
  }
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  if (param_1[0x73] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x73]);
  }
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  if (param_1[0x6f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6f]);
  }
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  if (param_1[0x6b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x6b]);
  }
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  if (param_1[0x67] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x67]);
  }
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  if (param_1[99] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[99]);
  }
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  if (param_1[0x5f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5f]);
  }
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  if (param_1[0x5b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5b]);
  }
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  if (param_1[0x57] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x57]);
  }
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  if (param_1[0x53] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x53]);
  }
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  if (param_1[0x4f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4f]);
  }
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  if (param_1[0x4b] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4b]);
  }
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  if (param_1[0x45] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x45]);
  }
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  piVar2 = (int *)param_1[0x41];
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
  local_8 = 0xffffffff;
  FUN_00630d50();
  ExceptionList = local_10;
  return;
}



// --- FUN_00669b10 @ 00669b10 (440 bytes) ---

void __thiscall FUN_00669b10(int *param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (*(char *)(param_1[2] + 0x118) == '\0') {
    iVar5 = DAT_00d7c554 + 0x28;
  }
  else {
    iVar5 = DAT_00d7c554 + 0x1c;
  }
  iVar5 = FUN_0067d2f0(iVar5,param_2);
  if (iVar5 == 0) {
    uVar2 = param_2 & 0xff;
    if (uVar2 == 0) {
      uVar2 = 0x30;
    }
    uVar3 = FUN_004fea80("%c%d Equip Not Found!! ",uVar2,param_2 >> 8,"error.log",
                         "..\\Character.cpp",0x591);
    FUN_004fe8f0(0,uVar3);
    return;
  }
  if (param_1[3] == 0) {
    return;
  }
  FUN_006b5440(iVar5);
  FUN_009ecf20(4);
  if (**(char **)(iVar5 + 0xc) == '\0') {
    if (param_3 == 6) {
      *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) | 1;
      FUN_00670a40(5);
      (**(code **)(*param_1 + 0x78))(5,~(*(byte *)(param_1 + 0x42) >> 1) & 1);
    }
    else {
      FUN_00670a70(*(undefined1 *)(iVar5 + 4),*(undefined1 *)(iVar5 + 5),1);
    }
    goto LAB_00669c31;
  }
  uVar3 = FUN_00670a20(iVar5 + 0xc,iVar5 + 0x10);
  if (DAT_00d758e4 == 0) {
    FUN_0061b6d0();
  }
  puVar4 = (undefined4 *)FUN_0061b3d0(uVar3);
  if ((char)puVar4 != '\0') {
    if (param_3 == 1) {
      uVar6 = 0;
    }
    else if (param_3 == 4) {
      uVar6 = 1;
    }
    else {
      puVar4 = (undefined4 *)(param_3 + -6);
      if (puVar4 != (undefined4 *)0x0) goto LAB_00669c11;
      uVar6 = 2;
    }
    puVar4 = (undefined4 *)FUN_0060f2f0(uVar6);
    *puVar4 = uVar3;
  }
LAB_00669c11:
  bVar1 = *(byte *)(param_1 + 0x42);
  if (((bVar1 & 4) == 0) || (param_3 != 1)) {
    if (param_3 == 6) {
      *(byte *)(param_1 + 0x42) = bVar1 | 1;
      FUN_00670d40(5,CONCAT31((int3)((uint)puVar4 >> 8),~(bVar1 >> 1)) & 0xffffff01);
    }
  }
  else {
    (**(code **)(*param_1 + 0x78))(0,0);
  }
LAB_00669c31:
  if (**(char **)(iVar5 + 8) != '\0') {
    FUN_00670ab0(iVar5 + 8);
  }
  FUN_009ecf70(DAT_00d4499c);
  return;
}



// --- FUN_00669cd0 @ 00669cd0 (45 bytes) ---

void __thiscall FUN_00669cd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004095b0(param_2,0,0xffffffff);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x160) = param_3;
  return;
}



// --- FUN_00669d00 @ 00669d00 (167 bytes) ---

void __thiscall FUN_00669d00(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined1 local_10 [12];
  
  if (*(int *)(param_1 + 0xfc) == 1) {
    return;
  }
  if (param_2 == 8) {
    if ((*(byte *)(param_1 + 0x109) & 8) == 0) {
      if ((*(byte *)(param_1 + 0x109) & 2) == 0) {
        return;
      }
      FUN_005f9470();
      uVar3 = 2;
      goto LAB_00669d7c;
    }
  }
  else {
    if (param_2 != 7) {
      return;
    }
    if ((*(byte *)(param_1 + 0x109) & 4) == 0) {
      if ((*(byte *)(param_1 + 0x109) & 1) == 0) {
        return;
      }
      FUN_005f9470();
      uVar3 = 1;
      goto LAB_00669d7c;
    }
  }
  FUN_005f9470();
  uVar3 = 0;
LAB_00669d7c:
  iVar1 = FUN_005fad40(local_10,uVar3);
  puVar2 = (uint *)FUN_005fa450();
  *puVar2 = *puVar2 | 1 << ((byte)*(undefined4 *)(iVar1 + 8) & 0x1f);
  return;
}



// --- FUN_00669db0 @ 00669db0 (1305 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00669db0(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [12];
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcac3;
  local_10 = ExceptionList;
  local_20 = 0;
  if (param_2 == 0) {
    if ((*(int *)(param_1 + 0x114) == 0) ||
       (ExceptionList = &local_10,
       (uint)(*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2) < 4)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    iVar5 = *(int *)(param_1 + 0x114);
    if (DAT_00d758e4 == 0) {
      FUN_0061b6d0();
    }
    FUN_0061bab0(*(undefined4 *)(iVar5 + 0xc));
    if (param_3 == 7) {
      if ((*(int *)(param_1 + 0x114) == 0) ||
         ((uint)(*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2) < 4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0x114) + 0xc) = 0;
    }
    else if (param_3 == 8) {
      puVar4 = (undefined4 *)FUN_0060f2f0(4);
      *puVar4 = 0;
    }
  }
  else {
    ExceptionList = &local_10;
    if (DAT_00d758e4 == 0) {
      ExceptionList = &local_10;
      FUN_0061b6d0();
    }
    cVar2 = FUN_0061b3d0(param_2);
    if (cVar2 != '\0') {
      if (param_3 == 7) {
        piVar3 = (int *)FUN_0060f2f0(3);
        *piVar3 = param_2;
      }
      else if (param_3 == 8) {
        piVar3 = (int *)FUN_0060f2f0(4);
        *piVar3 = param_2;
      }
    }
  }
  if (param_4 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(int *)(param_4 + 0xa4);
  }
  iVar5 = local_18;
  if (param_3 == 7) {
    if (param_2 != 0) {
      FUN_00669d00(7);
      if (((((iVar5 == 8) || (iVar5 == 10)) || (iVar5 == 0xc)) ||
          ((iVar5 == 0x10 || (iVar5 == 0x25)))) ||
         ((iVar5 == 0x26 || ((iVar5 == 0x37 || (iVar5 == 0x3b)))))) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
      *(byte *)(param_1 + 0x109) =
           *(byte *)(param_1 + 0x109) ^ (cVar2 * '\x04' ^ *(byte *)(param_1 + 0x109)) & 4;
    }
    local_20 = ~(uint)(*(byte *)(param_1 + 0x109) >> 2) & 1;
    if (*(int *)(param_1 + 0xfc) == 1) {
      local_14 = *(int *)(param_1 + 0xec);
    }
    else {
      local_14 = *(int *)(param_1 + 0xf0 + local_20 * 4);
    }
    if ((((iVar5 == 8) || (iVar5 == 10)) || (iVar5 == 0xc)) ||
       (((iVar5 == 0x10 || (iVar5 == 0x25)) ||
        ((iVar5 == 0x26 || ((iVar5 == 0x37 || (iVar5 == 0x3b)))))))) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
    *(byte *)(param_1 + 0x109) =
         *(byte *)(param_1 + 0x109) ^ (cVar2 * '\x04' ^ *(byte *)(param_1 + 0x109)) & 4;
    if ((*(byte *)(param_1 + 0x109) & 4) != 0) {
      *(byte *)(param_1 + 0x109) = *(byte *)(param_1 + 0x109) & 0xf5;
    }
    *(byte *)(param_1 + 0x109) =
         *(byte *)(param_1 + 0x109) ^ (param_2 != 0 ^ *(byte *)(param_1 + 0x109)) & 1;
    if (param_4 == 0) {
      bVar8 = 1;
    }
    else {
      bVar8 = ~(byte)(*(uint *)(param_4 + 0xb0) >> 2) & 1;
    }
    iVar5 = FUN_005fad40(local_3c,local_20);
    puVar6 = (uint *)FUN_005fa450();
    uVar7 = 1 << ((byte)*(undefined4 *)(iVar5 + 8) & 0x1f);
    uVar9 = local_20;
    if (bVar8 == 0) {
      *puVar6 = *puVar6 & ~uVar7;
    }
    else {
      *puVar6 = *puVar6 | uVar7;
    }
  }
  else {
    if (param_3 != 8) {
      if (param_3 == 10) {
        *(byte *)(param_1 + 0x109) =
             (((local_18 == 0x38) * '\x02' | local_18 == 0xd) * '\x02' | local_18 == 0xe) << 5 |
             *(byte *)(param_1 + 0x109) & 0x1f;
        *(byte *)(param_1 + 0x10a) =
             *(byte *)(param_1 + 0x10a) ^ (local_18 == 0x3c ^ *(byte *)(param_1 + 0x10a)) & 1;
        FUN_0045c950(param_2);
        if (*(int *)(param_1 + 0xfc) == 2) {
          FUN_00668fb0(1,1);
        }
      }
      goto LAB_0066a2ab;
    }
    if (param_2 != 0) {
      FUN_00669d00(8);
      if ((iVar5 == 0x11) || (iVar5 == 0x29)) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
      *(byte *)(param_1 + 0x109) =
           *(byte *)(param_1 + 0x109) ^ (cVar2 << 3 ^ *(byte *)(param_1 + 0x109)) & 8;
    }
    local_1c = 2;
    if ((*(byte *)(param_1 + 0x109) & 8) == 0) {
      if (*(int *)(param_1 + 0xfc) == 1) {
        local_14 = *(int *)(param_1 + 0xe8);
      }
      else {
        local_14 = *(int *)(param_1 + 0xf8);
      }
    }
    else {
      local_1c = 0;
      if (*(int *)(param_1 + 0xfc) == 1) {
        local_24 = FUN_00455150(&DAT_00c91740);
        local_8 = 0;
        local_20 = 1;
        local_14 = FUN_00670f70(&local_24);
      }
      else {
        local_14 = *(int *)(param_1 + 0xf0);
      }
      local_8 = 0xffffffff;
      if ((local_20 & 1) != 0) {
        FUN_00401710();
      }
    }
    if ((iVar5 == 0x11) || (iVar5 == 0x29)) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
    *(byte *)(param_1 + 0x109) =
         *(byte *)(param_1 + 0x109) ^ (cVar2 << 3 ^ *(byte *)(param_1 + 0x109)) & 8;
    if ((*(byte *)(param_1 + 0x109) & 8) != 0) {
      *(byte *)(param_1 + 0x109) = *(byte *)(param_1 + 0x109) & 0xfb;
    }
    *(byte *)(param_1 + 0x109) =
         *(byte *)(param_1 + 0x109) ^ ((param_2 != 0) * '\x02' ^ *(byte *)(param_1 + 0x109)) & 2;
    if (param_4 == 0) {
      bVar8 = 1;
    }
    else {
      bVar8 = ~(byte)(*(uint *)(param_4 + 0xb0) >> 2) & 1;
    }
    iVar5 = FUN_005fad40(local_30,local_1c);
    puVar6 = (uint *)FUN_005fa450();
    uVar7 = 1 << ((byte)*(undefined4 *)(iVar5 + 8) & 0x1f);
    uVar9 = local_1c;
    if (bVar8 == 0) {
      *puVar6 = *puVar6 & ~uVar7;
    }
    else {
      *puVar6 = *puVar6 | uVar7;
    }
  }
  if (local_14 != 0) {
    if ((param_2 != 0) && (param_3 != 10)) {
      FUN_00667b80(local_18,local_14);
    }
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(local_14,param_2,1,1);
    if (uVar9 != 3) {
      FUN_005fad40(local_3c,uVar9);
      cVar2 = FUN_005fa790();
      if (cVar2 == '\0') {
        fVar1 = 0.0;
      }
      else {
        fVar1 = 1.0;
      }
      *(float *)(*(int *)(param_1 + 0xf0 + uVar9 * 4) + 0x60) = ABS(fVar1);
      FUN_005fad40(local_48,uVar9);
      cVar2 = FUN_005fa790();
      if (cVar2 == '\0') {
        FUN_00669230(1);
      }
    }
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(_DAT_00d7136c);
  }
LAB_0066a2ab:
  FUN_00667890(local_18);
  ExceptionList = local_10;
  return;
}



// --- FUN_0066a2d0 @ 0066a2d0 (41 bytes) ---

void __thiscall FUN_0066a2d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x15c) = param_2;
  FUN_004095b0(param_3,0,0xffffffff);
  return;
}



// --- FUN_0066a300 @ 0066a300 (777 bytes) ---

undefined4 __fastcall FUN_0066a300(int param_1)

{
  float10 fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar4 = *DAT_00d7c4e4;
  iVar3 = FUN_00604210();
  iVar4 = (**(code **)(iVar4 + 0x60))((int)*(short *)(iVar3 + 0x200));
  if (iVar4 == 0) {
    return 0;
  }
  if ((*(byte *)(iVar4 + 0x180) & 1) != 0) {
    return 0;
  }
  if ((*(uint *)(iVar4 + 0x180) >> 1 & 1) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = *(int *)(param_1 + 4);
    iVar5 = FUN_00603a70();
    if ((*(int *)(iVar5 + 0x2cc) == iVar3) && (*(int *)(iVar5 + 0x2cc) != 0)) {
      return 1;
    }
  }
  if (*(int *)(iVar4 + 0x20) == 5) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar7 = *(undefined4 *)(param_1 + 4);
    FUN_00603a70(uVar7);
    cVar2 = FUN_00625290(uVar7);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  if (*(int *)(iVar4 + 0x20) == 8) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x160);
    uVar8 = 0;
    FUN_00603a70(uVar7,0);
    cVar2 = FUN_00625390(uVar7,uVar8);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  if (*(int *)(iVar4 + 0x20) == 0xb) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x160);
    FUN_00603a70(uVar7);
    cVar2 = FUN_00623cd0(uVar7);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if ((((*(byte *)(iVar3 + 0x2ca) & 4) == 0) && (*(int *)(iVar4 + 0x20) == 1)) &&
     (*(int *)(param_1 + 8) != 0)) {
    FUN_00604210();
    cVar2 = FUN_0067f700();
    if (((cVar2 != '\0') && (cVar2 = FUN_0067f700(), cVar2 != '\0')) &&
       (iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x1c),
       fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x99), fVar1 = (float10)iVar3,
       fVar6 < fVar1 != (fVar6 == fVar1))) {
      uVar7 = *(undefined4 *)(param_1 + 4);
      FUN_005ef690(uVar7);
      FUN_00603a70();
      cVar2 = FUN_00625090(uVar7);
      if ((cVar2 == '\0') &&
         ((iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x160) == 0 ||
          (iVar3 = FUN_00604210(),
          *(int *)(iVar3 + 0x160) != *(int *)(*(int *)(param_1 + 8) + 0x160))))) {
        iVar3 = FUN_00604210();
        if (*(int *)(iVar3 + 0x49c) == 0) {
          return 1;
        }
        iVar3 = *(int *)(param_1 + 4);
        iVar5 = FUN_00604210();
        if (*(int *)(iVar5 + 0x4c8) != iVar3) {
          return 1;
        }
      }
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (((*(byte *)(iVar3 + 0x2ca) & 4) != 0) && (*(int *)(iVar4 + 0x20) == 1)) {
    FUN_00604210();
    cVar2 = FUN_006700d0();
    if ((cVar2 != '\0') &&
       (iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x1c),
       fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x99), fVar1 = (float10)iVar3,
       fVar6 < fVar1 != (fVar6 == fVar1))) {
      uVar7 = *(undefined4 *)(param_1 + 4);
      FUN_005ef690(uVar7);
      FUN_00603a70();
      cVar2 = FUN_00625090(uVar7);
      if ((cVar2 == '\0') &&
         ((iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x160) == 0 ||
          (iVar3 = FUN_00604210(),
          *(int *)(iVar3 + 0x160) != *(int *)(*(int *)(param_1 + 8) + 0x160))))) {
        iVar3 = FUN_00604210();
        if (*(int *)(iVar3 + 0x49c) == 0) {
          return 1;
        }
        iVar3 = *(int *)(param_1 + 4);
        iVar5 = FUN_00604210();
        if (*(int *)(iVar5 + 0x4c8) != iVar3) {
          return 1;
        }
      }
    }
  }
  if (*(int *)(iVar4 + 0x20) == 0xc) {
    uVar7 = *(undefined4 *)(param_1 + 4);
    FUN_005ef690(uVar7);
    FUN_00603a70();
    cVar2 = FUN_00625090(uVar7);
    if (cVar2 == '\0') {
      return 1;
    }
  }
  return 0;
}



// --- FUN_0066a610 @ 0066a610 (746 bytes) ---

bool __fastcall FUN_0066a610(int param_1)

{
  float10 fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar4 = *DAT_00d7c4e4;
  iVar3 = FUN_00604210();
  iVar4 = (**(code **)(iVar4 + 0x60))((int)*(short *)(iVar3 + 0x200));
  if (iVar4 == 0) {
    return true;
  }
  if ((*(byte *)(iVar4 + 0x180) & 1) != 0) {
    return true;
  }
  if ((*(uint *)(iVar4 + 0x180) >> 1 & 1) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = *(int *)(param_1 + 4);
    iVar5 = FUN_00603a70();
    if ((*(int *)(iVar5 + 0x2cc) == iVar3) && (*(int *)(iVar5 + 0x2cc) != 0)) {
      return false;
    }
  }
  if (*(int *)(iVar4 + 0x20) == 5) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar7 = *(undefined4 *)(param_1 + 4);
    FUN_00603a70(uVar7);
    cVar2 = FUN_00625290(uVar7);
    if (cVar2 != '\0') {
      return false;
    }
  }
  if (*(int *)(iVar4 + 0x20) == 8) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x160);
    uVar8 = 0;
    FUN_00603a70(uVar7,0);
    cVar2 = FUN_00625390(uVar7,uVar8);
    if (cVar2 != '\0') {
      return false;
    }
  }
  if (*(int *)(iVar4 + 0x20) == 0xb) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x160);
    FUN_00603a70(uVar7);
    cVar2 = FUN_00623cd0(uVar7);
    if (cVar2 != '\0') {
      return false;
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if ((((*(byte *)(iVar3 + 0x2ca) & 4) == 0) && (*(int *)(iVar4 + 0x20) == 1)) &&
     (*(int *)(param_1 + 8) != 0)) {
    FUN_00604210();
    cVar2 = FUN_0067f700();
    if (((cVar2 != '\0') && (cVar2 = FUN_0067f700(), cVar2 != '\0')) &&
       (iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x1c),
       fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x99), fVar1 = (float10)iVar3,
       fVar6 < fVar1 != (fVar6 == fVar1))) {
      uVar7 = *(undefined4 *)(param_1 + 4);
      FUN_005ef690(uVar7);
      FUN_00603a70();
      cVar2 = FUN_00625090(uVar7);
      if ((cVar2 == '\0') &&
         ((iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x160) == 0 ||
          (iVar3 = FUN_00604210(),
          *(int *)(iVar3 + 0x160) != *(int *)(*(int *)(param_1 + 8) + 0x160))))) {
        iVar3 = FUN_00604210();
        if (*(int *)(iVar3 + 0x49c) == 0) {
          return false;
        }
        iVar3 = *(int *)(param_1 + 4);
        iVar5 = FUN_00604210();
        if (*(int *)(iVar5 + 0x4c8) != iVar3) {
          return false;
        }
      }
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (((*(byte *)(iVar3 + 0x2ca) & 4) != 0) && (*(int *)(iVar4 + 0x20) == 1)) {
    FUN_00604210();
    cVar2 = FUN_006700d0();
    if ((cVar2 != '\0') &&
       (iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x1c),
       fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x99), fVar1 = (float10)iVar4,
       fVar6 < fVar1 != (fVar6 == fVar1))) {
      uVar7 = *(undefined4 *)(param_1 + 4);
      FUN_005ef690(uVar7);
      FUN_00603a70();
      cVar2 = FUN_00625090(uVar7);
      if (cVar2 == '\0') {
        iVar4 = FUN_00604210();
        if ((*(int *)(iVar4 + 0x160) != 0) &&
           (iVar4 = FUN_00604210(),
           *(int *)(iVar4 + 0x160) == *(int *)(*(int *)(param_1 + 8) + 0x160))) {
          return true;
        }
        iVar4 = FUN_00604210();
        if ((*(int *)(iVar4 + 0x49c) != 0) &&
           (iVar4 = *(int *)(param_1 + 4), iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x4c8) == iVar4)
           ) {
          return true;
        }
        uVar7 = *(undefined4 *)(param_1 + 4);
        FUN_00604210(uVar7);
        iVar4 = FUN_0067ebf0(uVar7);
        return -1 < iVar4;
      }
    }
  }
  return true;
}



// --- FUN_0066a900 @ 0066a900 (161 bytes) ---

void __thiscall FUN_0066a900(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined *puVar3;
  
  if ((((byte)(*(uint *)(*(int *)(param_1 + 0x1c) + 0x40) >> 0xf) & 1) !=
       ((byte)(*param_2 >> 0xf) & 1)) && ((*param_2 >> 0xf & 1) != 0)) {
    FUN_00669230(0);
  }
  if ((((byte)(*(uint *)(*(int *)(param_1 + 0x1c) + 0x40) >> 10) & 1) !=
       ((byte)(*param_2 >> 10) & 1)) &&
     (puVar1 = *(undefined4 **)(param_1 + 0xc), puVar1 != (undefined4 *)0x0)) {
    for (puVar3 = (undefined *)(**(code **)*puVar1)(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_0066a973;
      }
    }
    bVar2 = 0;
LAB_0066a973:
    if ((-(uint)bVar2 & (uint)puVar1) != 0) {
      FUN_00670ce0(*param_2 >> 10 & 0xffffff01);
    }
  }
  FUN_0062eb80(param_2);
  return;
}



// --- FUN_0066a9b0 @ 0066a9b0 (280 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0066a9b0(int param_1,int param_2,short param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_2 == 2) || ((char)param_4 != '\0')) ||
      ((uVar1 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x40), (uVar1 >> 9 & 1) == 0 &&
       ((uVar1 >> 0x12 & 1) == 0)))) &&
     ((cVar2 = FUN_006683b0(), cVar2 != '\0' && (iVar3 = FUN_00668320(param_2), iVar3 != 0)))) {
    param_4 = 1;
    if (DAT_00d758e4 == 0) {
      FUN_0061b6d0();
    }
    FUN_0061b2e0(iVar3,&param_4);
    iVar4 = (int)param_3;
    switch(iVar4) {
    case 1:
    case 3:
      if (DAT_00d758e4 == 0) {
        FUN_0061b6d0();
      }
      FUN_0061b260(iVar3,iVar4);
      break;
    case 2:
      if ((param_4 != 3) && (param_4 != iVar4)) {
        if (DAT_00d758e4 == 0) {
          FUN_0061b6d0();
        }
        FUN_0061b410(iVar3,iVar4,3);
      }
      break;
    case 4:
      if ((param_4 != 1) && (param_4 != iVar4)) {
        if (DAT_00d758e4 == 0) {
          FUN_0061b6d0();
        }
        FUN_0061b410(iVar3,iVar4,1);
      }
    }
    FUN_0045b590(_DAT_00d7136c);
    FUN_0045b550(_DAT_00d7136c,1);
  }
  return;
}



// --- FUN_0066aae0 @ 0066aae0 (238 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0066aae0(int param_1)

{
  float fVar1;
  
  if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x40) >> 0x11 & 1) == 0) {
    fVar1 = _DAT_00d71370 - *(float *)(param_1 + 0x120);
    if (fVar1 < _DAT_00c46898 == (NAN(fVar1) || NAN(_DAT_00c46898))) {
      if (*(int *)(param_1 + 0x10c) == 1) {
        FUN_0066a9b0(0,2,0);
        FUN_0066a9b0(1,2,0);
        FUN_0066a9b0(2,2,0);
        FUN_0066a9b0(3,2,0);
        FUN_0066a9b0(4,2,0);
        *(undefined4 *)(param_1 + 0x10c) = 3;
      }
      else if (*(int *)(param_1 + 0x10c) == 3) {
        FUN_0066a9b0(0,4,0);
        FUN_0066a9b0(1,4,0);
        FUN_0066a9b0(2,4,0);
        FUN_0066a9b0(3,4,0);
        FUN_0066a9b0(4,4,0);
        *(undefined4 *)(param_1 + 0x10c) = 1;
      }
      *(float *)(param_1 + 0x120) = _DAT_00d71370;
      *(undefined4 *)(param_1 + 0x124) = 0;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0066abd0 @ 0066abd0 (237 bytes) ---

void __fastcall FUN_0066abd0(int param_1)

{
  int iVar1;
  uint uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcad5;
  local_10 = ExceptionList;
  uVar2 = 0;
  ExceptionList = &local_10;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x114);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x118) - iVar1 >> 2) <= uVar2)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x118) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    if (*(int *)(uVar2 * 4 + *(int *)(param_1 + 0x114)) != 0) {
      FUN_006ae890(param_1 + 0x128);
      local_8 = 0;
      if ((*(int *)(param_1 + 0x114) == 0) ||
         ((uint)(*(int *)(param_1 + 0x118) - *(int *)(param_1 + 0x114) >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(param_1 + 0x114);
      if (DAT_00d758e4 == 0) {
        FUN_0061b6d0();
      }
      local_8 = 0xffffffff;
      FUN_0061b520(*(undefined4 *)(iVar1 + uVar2 * 4));
    }
    uVar2 = uVar2 + 1;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0066acc0 @ 0066acc0 (1000 bytes) ---

undefined4 * __thiscall FUN_0066acc0(undefined4 *param_1,uint param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_24 [8];
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcc4d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_00630f10(param_2);
  *param_1 = &PTR_FUN_00c91748;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3f] = 1;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x41] = 0;
  *(undefined1 *)((int)param_1 + 0x10b) = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  local_14 = param_1 + 0x9f;
  *(undefined2 *)(param_1 + 0x9e) = 0;
  local_8._0_1_ = 0x17;
  local_8._1_3_ = 0;
  *local_14 = 0;
  param_2 = 0xffffffff;
  FUN_006705b0(1,&param_2);
  local_8._0_1_ = 0x18;
  FUN_005faea0(3);
  param_1[0xa4] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  piVar1 = (int *)param_1[5];
  local_8._0_1_ = 0x19;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar5 = piVar1[1] + -1;
    piVar1[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[5] = 0;
  }
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 0;
  param_2 = FUN_00401370(200);
  local_8._0_1_ = 0x1a;
  if (param_2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_006b5b40();
  }
  local_8 = CONCAT31(local_8._1_3_,0x19);
  param_1[7] = uVar6;
  param_1[0x43] = 1;
  local_18 = 0;
  param_2 = 5;
  do {
    puVar2 = (undefined4 *)param_1[0x45];
    if ((puVar2 == (undefined4 *)0x0) ||
       ((uint)(param_1[0x47] - (int)puVar2 >> 2) <= (uint)(param_1[0x46] - (int)puVar2 >> 2))) {
      local_14 = (undefined4 *)param_1[0x46];
      if (local_14 < puVar2) {
        FUN_004dd294();
      }
      FUN_006c7090(local_24,param_1 + 0x44,local_14,&local_18);
    }
    else {
      puVar2 = (undefined4 *)param_1[0x46];
      *puVar2 = 0;
      param_1[0x46] = puVar2 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  param_1[0x48] = 0;
  local_18 = 2;
  param_1[0x49] = 0;
  uVar3 = param_1[0x4b];
  if ((uVar3 == 0) ||
     ((uint)((int)(param_1[0x4d] - uVar3) >> 2) <= (uint)((int)(param_1[0x4c] - uVar3) >> 2))) {
    param_2 = param_1[0x4c];
    if (param_2 < uVar3) {
      FUN_004dd294();
    }
    FUN_006c7090(local_24,param_1 + 0x4a,param_2,&local_18);
  }
  else {
    puVar2 = (undefined4 *)param_1[0x4c];
    *puVar2 = 2;
    param_1[0x4c] = puVar2 + 1;
  }
  uVar3 = param_1[0x4b];
  param_2 = 4;
  if ((uVar3 == 0) ||
     ((uint)((int)(param_1[0x4d] - uVar3) >> 2) <= (uint)((int)(param_1[0x4c] - uVar3) >> 2))) {
    uVar4 = param_1[0x4c];
    if (uVar4 < uVar3) {
      FUN_004dd294();
    }
    FUN_006c7090(local_24,param_1 + 0x4a,uVar4,&param_2);
  }
  else {
    puVar2 = (undefined4 *)param_1[0x4c];
    *puVar2 = 4;
    param_1[0x4c] = puVar2 + 1;
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0066b0b0 @ 0066b0b0 (10 bytes) ---

void __thiscall FUN_0066b0b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x10c) != (int)(short)param_2) {
    switch((int)(short)param_2) {
    case 1:
    case 4:
      *(undefined4 *)(param_1 + 0x10c) = 1;
      break;
    case 2:
    case 3:
      *(undefined4 *)(param_1 + 0x10c) = 3;
    }
    FUN_0066a9b0(0,param_2,param_3);
    FUN_0066a9b0(1,param_2,param_3);
    FUN_0066a9b0(2,param_2,param_3);
    FUN_0066a9b0(3,param_2,param_3);
    FUN_0066a9b0(4,param_2,param_3);
  }
  return;
}



// --- FUN_0066b0ba @ 0066b0ba (112 bytes) ---

void __fastcall FUN_0066b0ba(int param_1)

{
  undefined4 uVar1;
  int in_EAX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  
  if (*(int *)(param_1 + 0x10c) != in_EAX) {
    switch(in_EAX) {
    case 1:
    case 4:
      *(undefined4 *)(param_1 + 0x10c) = 1;
      break;
    case 2:
    case 3:
      *(undefined4 *)(param_1 + 0x10c) = 3;
    }
    uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
    FUN_0066a9b0(0,unaff_EBX,uVar1);
    FUN_0066a9b0(1,unaff_EBX,uVar1);
    FUN_0066a9b0(2,unaff_EBX,uVar1);
    FUN_0066a9b0(3,unaff_EBX,uVar1);
    FUN_0066a9b0(4,unaff_EBX,uVar1);
  }
  return;
}



// --- FUN_0066b140 @ 0066b140 (1092 bytes) ---

void __thiscall FUN_0066b140(int *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  undefined4 *puVar7;
  uint3 extraout_var;
  int iVar8;
  undefined *puVar9;
  undefined4 uVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  char *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcc67;
  local_10 = ExceptionList;
  iVar8 = *(int *)(param_1[7] + 0x88);
  local_14 = *(int *)(iVar8 + 0x2c);
  local_18 = *(undefined4 *)(iVar8 + 0x38);
  local_30 = *(undefined4 *)(iVar8 + 0x10);
  local_2c = *(undefined4 *)(iVar8 + 0x14);
  local_28 = *(undefined4 *)(iVar8 + 0x18);
  ExceptionList = &local_10;
  puVar7 = (undefined4 *)FUN_0062ed40();
  local_24 = *puVar7;
  local_20 = puVar7[1];
  local_1c = puVar7[2];
  cVar6 = *(char *)(param_1[2] + 300);
  if (cVar6 == '\x01') {
    bVar2 = true;
LAB_0066b1ca:
    bVar3 = false;
  }
  else if (cVar6 == '\x02') {
    bVar2 = false;
    bVar3 = true;
  }
  else {
    if (cVar6 != '\x03') {
      bVar2 = false;
      goto LAB_0066b1ca;
    }
    bVar2 = true;
    bVar3 = true;
  }
  FUN_00667de0(CONCAT31((int3)((uint)local_20 >> 8),!bVar2));
  if (param_1[3] != 0) {
    if (((bVar3) || ((*(byte *)(param_1 + 0x42) & 2) != 0)) ||
       ((*(byte *)(param_1 + 0x42) & 1) == 0)) {
      iVar8 = (uint)extraout_var << 8;
    }
    else {
      iVar8 = CONCAT31(extraout_var,1);
    }
    FUN_00670d40(5,iVar8);
  }
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x38))("UI045.wav");
    (**(code **)(*param_1 + 0x4c))(0,0);
    iVar8 = param_1[3];
    if (iVar8 != 0) {
      FUN_006709e0();
    }
    FUN_0062ec60();
    FUN_00675990();
    cVar6 = FUN_00673930(*(undefined4 *)(param_1[7] + 0x88));
    *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = 0x3f800000;
    if (iVar8 != 0) {
      *(undefined4 *)(iVar8 + 0x20) = 0x3f800000;
      uVar10 = (**(code **)(*param_1 + 4))();
      fVar11 = (float10)FUN_00630920(uVar10);
      fVar14 = (float)fVar11;
      uVar13 = 0;
      uVar12 = 3;
      uVar10 = FUN_0062ed40(3,0,fVar14);
      FUN_00632b80(uVar10,uVar12,uVar13,fVar14);
    }
    FUN_006788f0();
  }
  else {
    iVar8 = FUN_0067d2f0(DAT_00d7c554 + 0x70,param_2);
    if (iVar8 == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_3 + 3,"PicID(%ld) Not Found For Chair! ",param_2);
      ExceptionList = local_10;
      return;
    }
    (**(code **)(*param_1 + 0x4c))(0,0);
    puVar7 = (undefined4 *)param_1[3];
    if (puVar7 != (undefined4 *)0x0) {
      for (puVar9 = (undefined *)(**(code **)*puVar7)(); puVar9 != (undefined *)0x0;
          puVar9 = *(undefined **)(puVar9 + 4)) {
        if (puVar9 == &DAT_00d765c8) {
          bVar4 = 1;
          goto LAB_0066b286;
        }
      }
      bVar4 = 0;
LAB_0066b286:
      if ((-(uint)bVar4 & (uint)puVar7) != 0) {
        FUN_006709e0();
      }
    }
    FUN_0062ec60();
    FUN_00675990();
    iVar1 = param_1[3];
    if (iVar1 == 0) goto LAB_0066b51d;
    if ((char)param_3 != '\0') {
      FUN_00673930(*(undefined4 *)(param_1[7] + 0x88));
    }
    uVar5 = FUN_006732b0(iVar8 + 0x1c,*(undefined4 *)(param_1[7] + 0x88),
                         *(undefined4 *)(param_1[2] + 0x130));
    param_3 = CONCAT13(uVar5,(undefined3)param_3);
    FUN_009ecf20(0x15);
    FUN_0062eee0(iVar8);
    FUN_009ecf70(DAT_00d4499c);
    *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = *(undefined4 *)(iVar8 + 0x20);
    if (param_1[0x3f] != 0) {
      FUN_00669230(0);
      FUN_006390e0(4,0,0);
    }
    (**(code **)(*param_1 + 0x38))("UI055.wav");
    uVar10 = (**(code **)(*param_1 + 4))();
    fVar11 = (float10)FUN_00630920(uVar10);
    fVar14 = (float)fVar11;
    uVar13 = 0;
    uVar12 = 3;
    uVar10 = FUN_0062ed40(3,0,fVar14);
    FUN_00632b80(uVar10,uVar12,uVar13,fVar14);
    *(undefined4 *)(iVar1 + 0x20) = 0x3f800000;
    cVar6 = param_3._3_1_;
  }
  if (cVar6 != '\0') {
    (**(code **)(*param_1 + 0x14))(&local_24,0);
    if (param_1[4] != 0) {
      (**(code **)(*(int *)param_1[4] + 0x3c))(*(undefined4 *)(param_1[3] + 8));
    }
    if (param_4 != '\0') {
      param_3 = FUN_00455150(&DAT_00c8e330);
      local_44 = 0x3f800000;
      local_48 = 1;
      local_40 = 2;
      local_3c = 0xffffffff;
      if (param_3 != 0) {
        LOCK();
        *(int *)(param_3 + -8) = *(int *)(param_3 + -8) + 1;
        UNLOCK();
      }
      local_34 = "s33052";
      local_8._0_1_ = 1;
      local_8._1_3_ = 0;
      local_38 = param_3;
      (**(code **)(*param_1 + 0x1c))(&local_48);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_006702d0();
      local_8 = 0xffffffff;
      FUN_00401710();
    }
    (**(code **)(*(int *)param_1[7] + 0x6c))();
    uVar10 = *(undefined4 *)(param_1[2] + 0x78);
    FUN_0062ec60(uVar10);
    FUN_00675730(uVar10);
    uVar10 = *(undefined4 *)(param_1[2] + 0x7c);
    FUN_0062ec60(uVar10);
    FUN_00675860(uVar10);
    if (((uint)((int *)param_1[7])[0x10] >> 9 & 1) == 0) {
      cVar6 = (**(code **)(*(int *)param_1[7] + 0x20))();
      if (cVar6 == '\0') goto LAB_0066b51d;
      uVar10 = 2;
    }
    else {
      uVar10 = 4;
    }
    FUN_0066b0b0(uVar10,1);
  }
LAB_0066b51d:
  if (local_14 == 0) {
    FUN_006752c0(local_18);
  }
  else {
    FUN_00675a50(&local_30,local_14);
  }
  *(undefined1 *)(param_1[2] + 0x134) = 0;
  iVar8 = param_1[7];
  *(undefined1 *)(iVar8 + 0x80) = 0;
  *(undefined1 *)(iVar8 + 0xa5) = 0;
  iVar8 = FUN_0062ec60();
  *(byte *)(iVar8 + 0x40) = *(byte *)(iVar8 + 0x40) & 0xfd;
  ExceptionList = local_10;
  return;
}



// --- FUN_0066b590 @ 0066b590 (637 bytes) ---

void __thiscall FUN_0066b590(int *param_1,int param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  undefined3 uVar9;
  uint3 extraout_var;
  undefined *puVar6;
  uint uVar7;
  undefined4 uVar8;
  char cStack0000000b;
  undefined4 uVar10;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcc81;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00611610(param_1[1]);
  *(undefined1 *)(param_1[2] + 0x134) = param_3;
  *(undefined1 *)(param_1[7] + 0x80) = 1;
  iVar5 = FUN_0062ec60();
  *(byte *)(iVar5 + 0x40) = *(byte *)(iVar5 + 0x40) | 2;
  iVar5 = (int)*(char *)(param_1[2] + 300);
  cStack0000000b = '\0';
  if (iVar5 == 1) {
    uVar9 = 0;
    bVar2 = true;
  }
  else {
    if (iVar5 == 2) {
      uVar9 = 0;
      bVar2 = false;
      bVar3 = true;
      goto LAB_0066b611;
    }
    uVar9 = (undefined3)((uint)(iVar5 + -3) >> 8);
    if (iVar5 + -3 == 0) {
      bVar2 = true;
      bVar3 = true;
      goto LAB_0066b611;
    }
    bVar2 = false;
  }
  bVar3 = false;
LAB_0066b611:
  FUN_00667de0(CONCAT31(uVar9,!bVar2));
  if (param_1[3] != 0) {
    if (((bVar3) || ((*(byte *)(param_1 + 0x42) & 2) != 0)) ||
       ((*(byte *)(param_1 + 0x42) & 1) == 0)) {
      iVar5 = (uint)extraout_var << 8;
    }
    else {
      iVar5 = CONCAT31(extraout_var,1);
    }
    FUN_00670d40(5,iVar5);
  }
  (**(code **)(*param_1 + 0x4c))(0,0);
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar6 = (undefined *)(**(code **)*puVar1)(); puVar6 != (undefined *)0x0;
        puVar6 = *(undefined **)(puVar6 + 4)) {
      if (puVar6 == &DAT_00d765c8) {
        bVar4 = 1;
        goto LAB_0066b684;
      }
    }
    bVar4 = 0;
LAB_0066b684:
    uVar7 = -(uint)bVar4 & (uint)puVar1;
    if (uVar7 != 0) {
      FUN_006709e0();
      FUN_0062ec60();
      FUN_00675360();
      FUN_0068f3a0(1);
      FUN_0062ec60();
      FUN_00675990();
      FUN_00632130();
      *(undefined4 *)(uVar7 + 0x20) = 0x3f800000;
      puVar1 = *(undefined4 **)(param_2 + 0xc);
      if (puVar1 != (undefined4 *)0x0) {
        for (puVar6 = (undefined *)(**(code **)*puVar1)(); puVar6 != (undefined *)0x0;
            puVar6 = *(undefined **)(puVar6 + 4)) {
          if (puVar6 == &DAT_00d765c8) {
            bVar4 = 1;
            goto LAB_0066b6f9;
          }
        }
        bVar4 = 0;
LAB_0066b6f9:
        if ((-(uint)bVar4 & (uint)puVar1) != 0) {
          local_18 = FUN_00455150(&DAT_00c8e330);
          local_24 = 0x3f800000;
          local_28 = 1;
          local_20 = 2;
          local_1c = 0xffffffff;
          if (local_18 != 0) {
            LOCK();
            *(int *)(local_18 + -8) = *(int *)(local_18 + -8) + 1;
            UNLOCK();
          }
          local_14 = "s33052";
          local_8._0_1_ = 1;
          local_8._1_3_ = 0;
          (**(code **)(*param_1 + 0x1c))(&local_28);
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_006702d0();
          local_8 = 0xffffffff;
          FUN_00401710();
          uVar10 = *(undefined4 *)(param_1[2] + 0x130);
          uVar8 = FUN_0062ec60(uVar10);
          cStack0000000b = FUN_00671060((int)*(char *)(param_1[2] + 0x134),uVar7,uVar8,uVar10);
        }
      }
      if (param_1[0x3f] != 0) {
        FUN_00669230(0);
        FUN_006390e0(4,0,0);
      }
      (**(code **)(*param_1 + 0x38))("UI055.wav");
      if (cStack0000000b != '\0') {
        FUN_0066b0b0(4,1);
        FUN_00669550();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0066b810 @ 0066b810 (765 bytes) ---

void __thiscall FUN_0066b810(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  undefined3 uVar12;
  uint3 extraout_var;
  undefined *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  float10 fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined1 local_1c [11];
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcc9b;
  local_10 = ExceptionList;
  iVar7 = param_1[2];
  if (*(int *)(iVar7 + 0x13c) == 0) {
    return;
  }
  if (*(int *)(iVar7 + 0x140) - *(int *)(iVar7 + 0x13c) >> 2 == 0) {
    return;
  }
  ExceptionList = &local_10;
  if (param_2 == 0) goto LAB_0066ba86;
  iVar7 = (int)*(char *)(iVar7 + 300);
  local_11 = '\0';
  if (iVar7 == 1) {
    uVar12 = 0;
    bVar2 = true;
LAB_0066b889:
    bVar3 = false;
  }
  else if (iVar7 == 2) {
    uVar12 = 0;
    bVar2 = false;
    bVar3 = true;
  }
  else {
    uVar12 = (undefined3)((uint)(iVar7 + -3) >> 8);
    if (iVar7 + -3 != 0) {
      bVar2 = false;
      goto LAB_0066b889;
    }
    bVar2 = true;
    bVar3 = true;
  }
  ExceptionList = &local_10;
  FUN_00667de0(CONCAT31(uVar12,!bVar2));
  if (param_1[3] != 0) {
    if (((bVar3) || ((*(byte *)(param_1 + 0x42) & 2) != 0)) ||
       ((*(byte *)(param_1 + 0x42) & 1) == 0)) {
      iVar7 = (uint)extraout_var << 8;
    }
    else {
      iVar7 = CONCAT31(extraout_var,1);
    }
    FUN_00670d40(5,iVar7);
  }
  (**(code **)(*param_1 + 0x4c))(0,0);
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar8 = (undefined *)(**(code **)*puVar1)(); puVar8 != (undefined *)0x0;
        puVar8 = *(undefined **)(puVar8 + 4)) {
      if (puVar8 == &DAT_00d765c8) {
        bVar4 = 1;
        goto LAB_0066b8f7;
      }
    }
    bVar4 = 0;
LAB_0066b8f7:
    uVar9 = -(uint)bVar4 & (uint)puVar1;
    if (uVar9 != 0) {
      (**(code **)(*param_1 + 0x38))("UI045.wav");
      puVar1 = *(undefined4 **)(iVar5 + 0xc);
      if (puVar1 != (undefined4 *)0x0) {
        for (puVar8 = (undefined *)(**(code **)*puVar1)(); puVar8 != (undefined *)0x0;
            puVar8 = *(undefined **)(puVar8 + 4)) {
          if (puVar8 == &DAT_00d765c8) {
            bVar4 = 1;
            goto LAB_0066b944;
          }
        }
        bVar4 = 0;
LAB_0066b944:
        if ((-(uint)bVar4 & (uint)puVar1) != 0) {
          local_11 = FUN_00671d90((int)*(char *)(param_1[2] + 0x134),uVar9);
        }
      }
      FUN_006709e0();
      FUN_0062ec60();
      FUN_00675990();
      *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = 0x3f800000;
      *(undefined4 *)(uVar9 + 0x20) = 0x3f800000;
      uVar10 = (**(code **)(*param_1 + 4))();
      fVar13 = (float10)FUN_00630920(uVar10);
      fVar16 = (float)fVar13;
      uVar15 = 0;
      uVar14 = 3;
      uVar10 = FUN_0062ed40(3,0,fVar16);
      FUN_00632b80(uVar10,uVar14,uVar15,fVar16);
      if (local_11 != '\0') {
        FUN_0062ec60();
        FUN_00675360();
        FUN_0068f3a0(1);
        iVar7 = *param_1;
        uVar10 = FUN_0062ed40(0);
        (**(code **)(iVar7 + 0x14))(uVar10);
        piVar11 = (int *)FUN_0062ec60();
        iVar7 = FUN_0062ec60();
        (**(code **)(*piVar11 + 0x1c))(*(undefined4 *)(iVar7 + 0x44));
        param_2 = FUN_00455150(&DAT_00c8e330);
        local_8 = 0;
        uVar10 = FUN_00610b50("s33052",&param_2,0x3f800000,2);
        local_8._0_1_ = 1;
        (**(code **)(*param_1 + 0x1c))(uVar10);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006702d0();
        local_8 = 0xffffffff;
        FUN_00401710();
        (**(code **)(*(int *)param_1[7] + 0x6c))();
        cVar6 = (**(code **)(*(int *)param_1[7] + 0x20))();
        if (cVar6 != '\0') {
          FUN_0066b0b0(2,1);
        }
      }
    }
  }
LAB_0066ba86:
  *(undefined1 *)(param_1[2] + 0x134) = 0;
  *(undefined4 *)(param_1[2] + 0x124) = 0;
  iVar7 = param_1[2];
  uVar9 = *(uint *)(iVar7 + 0x140);
  if (uVar9 < *(uint *)(iVar7 + 0x13c)) {
    FUN_004dd294();
  }
  param_2 = *(uint *)(iVar7 + 0x13c);
  if (*(uint *)(iVar7 + 0x140) < param_2) {
    FUN_004dd294();
  }
  FUN_00605470(local_1c,iVar7 + 0x138,param_2,iVar7 + 0x138,uVar9);
  iVar7 = param_1[7];
  *(undefined1 *)(iVar7 + 0x80) = 0;
  *(undefined1 *)(iVar7 + 0xa5) = 0;
  iVar7 = FUN_0062ec60();
  *(byte *)(iVar7 + 0x40) = *(byte *)(iVar7 + 0x40) & 0xfd;
  ExceptionList = local_10;
  return;
}



// --- FUN_0066bb20 @ 0066bb20 (487 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0066bb20(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined1 local_20 [12];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfccad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0xf0) != 0) {
    ExceptionList = &local_10;
    FUN_005fad40(local_20,0);
    cVar5 = FUN_005fa790();
    if (cVar5 == '\0') {
      fVar4 = 0.0;
    }
    else {
      fVar4 = 1.0;
    }
    *(float *)(*(int *)(param_1 + 0xf0) + 0x60) = ABS(fVar4);
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_005fad40(local_20,1);
    cVar5 = FUN_005fa790();
    if (cVar5 == '\0') {
      fVar4 = 0.0;
    }
    else {
      fVar4 = 1.0;
    }
    *(float *)(*(int *)(param_1 + 0xf4) + 0x60) = ABS(fVar4);
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    FUN_005fad40(local_20,2);
    cVar5 = FUN_005fa790();
    if (cVar5 == '\0') {
      fVar4 = 0.0;
    }
    else {
      fVar4 = 1.0;
    }
    *(float *)(*(int *)(param_1 + 0xf8) + 0x60) = ABS(fVar4);
  }
  FUN_0062fb50();
  iVar6 = FUN_0060aa80();
  if (((*(byte *)(iVar6 + 0xd2) & 0x10) == 0) ||
     (((DAT_00d7618c != param_1 && (*(char *)(*(int *)(param_1 + 0xc) + 0x80) == '\0')) &&
      (*(char *)(param_1 + 0x100) == '\0')))) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar6 = FUN_00603a70();
    if (*(int *)(iVar6 + 4) != *(int *)(param_1 + 4)) {
      FUN_006337d0(2);
    }
  }
  else {
    local_14 = FUN_00455150(0);
    local_8 = 0;
    FUN_00633710(2,&local_14,
                 (float)*(int *)(*(int *)(param_1 + 8) + 8) /
                 (float)*(int *)(*(int *)(param_1 + 8) + 0x4c));
    iVar6 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar3 = *(undefined2 *)(local_14 + -2);
      piVar1 = (int *)(local_14 + -8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar6,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if (((0.0 < *(float *)(param_1 + 0x124) != NAN(*(float *)(param_1 + 0x124))) &&
      (*(int *)(*(int *)(param_1 + 8) + 0x11c) == 0)) &&
     (*(float *)(param_1 + 0x124) < _DAT_00d71370 != (*(float *)(param_1 + 0x124) == _DAT_00d71370))
     ) {
    FUN_0066b0b0(4,0);
    *(undefined4 *)(param_1 + 0x124) = 0;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0066bd10 @ 0066bd10 (568 bytes) ---

void __thiscall FUN_0066bd10(int *param_1,int param_2,undefined1 param_3,char param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 uVar6;
  char cStack0000000f;
  undefined4 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfccc7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00611610(param_1[1]);
  *(undefined1 *)(param_1[2] + 0x134) = param_3;
  *(undefined1 *)(param_1[7] + 0x80) = 1;
  *(bool *)(param_1[7] + 0xa5) = param_4 != '\0';
  iVar3 = FUN_0062ec60();
  *(byte *)(iVar3 + 0x40) = *(byte *)(iVar3 + 0x40) | 2;
  cStack0000000f = '\0';
  FUN_00667de0(*(char *)(param_1[2] + 300) == '\0');
  (**(code **)(*param_1 + 0x4c))(0,0);
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    for (puVar4 = (undefined *)(**(code **)*puVar1)(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d765c8) {
        bVar2 = 1;
        goto LAB_0066bdc4;
      }
    }
    bVar2 = 0;
LAB_0066bdc4:
    uVar5 = -(uint)bVar2 & (uint)puVar1;
    if (uVar5 != 0) {
      FUN_006709e0();
      FUN_0062ec60();
      FUN_00675360();
      FUN_0068f3a0(1);
      FUN_0062ec60();
      FUN_00675990();
      *(undefined4 *)(uVar5 + 0x20) = 0x3f800000;
      puVar1 = *(undefined4 **)(param_2 + 0xc);
      if (puVar1 != (undefined4 *)0x0) {
        for (puVar4 = (undefined *)(**(code **)*puVar1)(); puVar4 != (undefined *)0x0;
            puVar4 = *(undefined **)(puVar4 + 4)) {
          if (puVar4 == &DAT_00d765c8) {
            bVar2 = 1;
            goto LAB_0066be34;
          }
        }
        bVar2 = 0;
LAB_0066be34:
        if ((-(uint)bVar2 & (uint)puVar1) != 0) {
          local_18 = FUN_00455150(&DAT_00c8e330);
          local_24 = 0x3f800000;
          local_28 = 1;
          local_20 = 2;
          local_1c = 0xffffffff;
          if (local_18 != 0) {
            LOCK();
            *(int *)(local_18 + -8) = *(int *)(local_18 + -8) + 1;
            UNLOCK();
          }
          local_14 = "s33052";
          local_8._0_1_ = 1;
          local_8._1_3_ = 0;
          (**(code **)(*param_1 + 0x1c))(&local_28);
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_006702d0();
          local_8 = 0xffffffff;
          FUN_00401710();
          uVar7 = *(undefined4 *)(param_1[2] + 0x130);
          uVar6 = FUN_0062ec60(uVar7);
          cStack0000000f = FUN_00671970((int)*(char *)(param_1[2] + 0x134),uVar5,uVar6,uVar7);
        }
      }
      if (param_1[0x3f] != 0) {
        FUN_00669230(0);
        FUN_006390e0(4,0,0);
      }
      (**(code **)(*param_1 + 0x38))("UI055.wav");
      if (cStack0000000f != '\0') {
        FUN_0066b0b0(4,1);
        FUN_00669550();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0066bf50 @ 0066bf50 (653 bytes) ---

void __thiscall FUN_0066bf50(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined1 local_1c [11];
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcce1;
  local_10 = ExceptionList;
  iVar8 = param_1[2];
  if ((*(int *)(iVar8 + 0x13c) != 0) &&
     (*(int *)(iVar8 + 0x140) - *(int *)(iVar8 + 0x13c) >> 2 != 0)) {
    ExceptionList = &local_10;
    if (param_2 != 0) {
      local_11 = '\0';
      ExceptionList = &local_10;
      FUN_00667de0(CONCAT31((int3)((uint)iVar8 >> 8),*(char *)(iVar8 + 300) == '\0'));
      (**(code **)(*param_1 + 0x4c))(0,0);
      puVar1 = (undefined4 *)param_1[3];
      if (puVar1 != (undefined4 *)0x0) {
        for (puVar4 = (undefined *)(**(code **)*puVar1)(); puVar4 != (undefined *)0x0;
            puVar4 = *(undefined **)(puVar4 + 4)) {
          if (puVar4 == &DAT_00d765c8) {
            bVar2 = 1;
            goto LAB_0066bff4;
          }
        }
        bVar2 = 0;
LAB_0066bff4:
        uVar5 = -(uint)bVar2 & (uint)puVar1;
        if (uVar5 != 0) {
          (**(code **)(*param_1 + 0x38))("UI045.wav");
          puVar1 = *(undefined4 **)(param_2 + 0xc);
          if (puVar1 != (undefined4 *)0x0) {
            for (puVar4 = (undefined *)(**(code **)*puVar1)(); puVar4 != (undefined *)0x0;
                puVar4 = *(undefined **)(puVar4 + 4)) {
              if (puVar4 == &DAT_00d765c8) {
                bVar2 = 1;
                goto LAB_0066c044;
              }
            }
            bVar2 = 0;
LAB_0066c044:
            if ((-(uint)bVar2 & (uint)puVar1) != 0) {
              local_11 = FUN_00671d90((int)*(char *)(param_1[2] + 0x134),uVar5);
            }
          }
          FUN_006709e0();
          FUN_0062ec60();
          FUN_00675990();
          *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = 0x3f800000;
          *(undefined4 *)(uVar5 + 0x20) = 0x3f800000;
          if (local_11 != '\0') {
            FUN_0062ec60();
            FUN_00675360();
            FUN_0068f3a0(1);
            iVar8 = *param_1;
            uVar6 = FUN_0062ed40(0);
            (**(code **)(iVar8 + 0x14))(uVar6);
            piVar7 = (int *)FUN_0062ec60();
            iVar8 = FUN_0062ec60();
            (**(code **)(*piVar7 + 0x1c))(*(undefined4 *)(iVar8 + 0x44));
            param_2 = FUN_00455150(&DAT_00c8e330);
            local_8 = 0;
            uVar6 = FUN_00610b50("s33052",&param_2,0x3f800000,2);
            local_8._0_1_ = 1;
            (**(code **)(*param_1 + 0x1c))(uVar6);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_006702d0();
            local_8 = 0xffffffff;
            FUN_00401710();
            (**(code **)(*(int *)param_1[7] + 0x6c))();
            cVar3 = (**(code **)(*(int *)param_1[7] + 0x20))();
            if (cVar3 != '\0') {
              FUN_0066b0b0(2,1);
            }
          }
        }
      }
    }
    *(undefined1 *)(param_1[2] + 0x134) = 0;
    *(undefined4 *)(param_1[2] + 0x124) = 0;
    iVar8 = param_1[2];
    uVar5 = *(uint *)(iVar8 + 0x140);
    if (uVar5 < *(uint *)(iVar8 + 0x13c)) {
      FUN_004dd294();
    }
    param_2 = *(uint *)(iVar8 + 0x13c);
    if (*(uint *)(iVar8 + 0x140) < param_2) {
      FUN_004dd294();
    }
    FUN_00605470(local_1c,iVar8 + 0x138,param_2,iVar8 + 0x138,uVar5);
    iVar8 = param_1[7];
    *(undefined1 *)(iVar8 + 0x80) = 0;
    *(undefined1 *)(iVar8 + 0xa5) = 0;
    iVar8 = FUN_0062ec60();
    *(byte *)(iVar8 + 0x40) = *(byte *)(iVar8 + 0x40) & 0xfd;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0066c1f0 @ 0066c1f0 (1022 bytes) ---

void __thiscall FUN_0066c1f0(int *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 uVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  char *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfccfb;
  local_10 = ExceptionList;
  iVar6 = *(int *)(param_1[7] + 0x88);
  local_14 = *(int *)(iVar6 + 0x2c);
  local_18 = *(undefined4 *)(iVar6 + 0x38);
  local_30 = *(undefined4 *)(iVar6 + 0x10);
  local_2c = *(undefined4 *)(iVar6 + 0x14);
  local_28 = *(undefined4 *)(iVar6 + 0x18);
  ExceptionList = &local_10;
  puVar5 = (undefined4 *)FUN_0062ed40();
  local_24 = *puVar5;
  local_20 = puVar5[1];
  local_1c = puVar5[2];
  FUN_00667de0(CONCAT31((int3)((uint)local_20 >> 8),*(char *)(param_1[2] + 300) == '\0'));
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0x38))("UI045.wav");
    (**(code **)(*param_1 + 0x4c))(0,0);
    iVar6 = param_1[3];
    if (iVar6 != 0) {
      FUN_006709e0();
    }
    FUN_0062ec60();
    FUN_00675990();
    cVar4 = FUN_00672af0(*(undefined4 *)(param_1[7] + 0x88));
    *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = 0x3f800000;
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x20) = 0x3f800000;
      uVar8 = (**(code **)(*param_1 + 4))();
      fVar9 = (float10)FUN_00630920(uVar8);
      fVar12 = (float)fVar9;
      uVar11 = 0;
      uVar10 = 3;
      uVar8 = FUN_0062ed40(3,0,fVar12);
      FUN_00632b80(uVar8,uVar10,uVar11,fVar12);
    }
  }
  else {
    iVar6 = FUN_0067d2f0(DAT_00d7c554 + 100,param_2);
    if (iVar6 == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_3 + 3,"PicID(%ld) Not Found For Ride! ",param_2);
      ExceptionList = local_10;
      return;
    }
    (**(code **)(*param_1 + 0x4c))(0,0);
    puVar5 = (undefined4 *)param_1[3];
    if (puVar5 != (undefined4 *)0x0) {
      for (puVar7 = (undefined *)(**(code **)*puVar5)(); puVar7 != (undefined *)0x0;
          puVar7 = *(undefined **)(puVar7 + 4)) {
        if (puVar7 == &DAT_00d765c8) {
          bVar2 = 1;
          goto LAB_0066c2f4;
        }
      }
      bVar2 = 0;
LAB_0066c2f4:
      if ((-(uint)bVar2 & (uint)puVar5) != 0) {
        FUN_006709e0();
      }
    }
    FUN_0062ec60();
    FUN_00675990();
    iVar1 = param_1[3];
    if (iVar1 == 0) goto LAB_0066c58f;
    if ((char)param_3 != '\0') {
      FUN_00672af0(*(undefined4 *)(param_1[7] + 0x88));
    }
    uVar3 = FUN_00672470(iVar6 + 0x1c,*(undefined4 *)(param_1[7] + 0x88),
                         *(undefined4 *)(param_1[2] + 0x130));
    param_3 = CONCAT13(uVar3,(undefined3)param_3);
    FUN_009ecf20(9);
    FUN_0062eee0(iVar6);
    FUN_009ecf70(DAT_00d4499c);
    *(undefined4 *)(*(int *)(param_1[7] + 0x88) + 0x24) = *(undefined4 *)(iVar6 + 0x20);
    if (param_1[0x3f] != 0) {
      FUN_00669230(0);
      FUN_006390e0(4,0,0);
    }
    (**(code **)(*param_1 + 0x38))("UI055.wav");
    uVar8 = (**(code **)(*param_1 + 4))();
    fVar9 = (float10)FUN_00630920(uVar8);
    fVar12 = (float)fVar9;
    uVar11 = 0;
    uVar10 = 3;
    uVar8 = FUN_0062ed40(3,0,fVar12);
    FUN_00632b80(uVar8,uVar10,uVar11,fVar12);
    *(undefined4 *)(iVar1 + 0x20) = 0x3f800000;
    cVar4 = param_3._3_1_;
  }
  if (cVar4 != '\0') {
    (**(code **)(*param_1 + 0x14))(&local_24,0);
    if (param_1[4] != 0) {
      (**(code **)(*(int *)param_1[4] + 0x3c))(*(undefined4 *)(param_1[3] + 8));
    }
    if (param_4 != '\0') {
      param_3 = FUN_00455150(&DAT_00c8e330);
      local_44 = 0x3f800000;
      local_48 = 1;
      local_40 = 2;
      local_3c = 0xffffffff;
      if (param_3 != 0) {
        LOCK();
        *(int *)(param_3 + -8) = *(int *)(param_3 + -8) + 1;
        UNLOCK();
      }
      local_34 = "s33052";
      local_8._0_1_ = 1;
      local_8._1_3_ = 0;
      local_38 = param_3;
      (**(code **)(*param_1 + 0x1c))(&local_48);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_006702d0();
      local_8 = 0xffffffff;
      FUN_00401710();
    }
    (**(code **)(*(int *)param_1[7] + 0x6c))();
    FUN_006b5e70(param_2);
    uVar8 = *(undefined4 *)(param_1[2] + 0x78);
    FUN_0062ec60(uVar8);
    FUN_00675730(uVar8);
    uVar8 = *(undefined4 *)(param_1[2] + 0x7c);
    FUN_0062ec60(uVar8);
    FUN_00675860(uVar8);
    if (((uint)((int *)param_1[7])[0x10] >> 9 & 1) == 0) {
      cVar4 = (**(code **)(*(int *)param_1[7] + 0x20))();
      if (cVar4 == '\0') goto LAB_0066c58f;
      uVar8 = 2;
    }
    else {
      uVar8 = 4;
    }
    FUN_0066b0b0(uVar8,1);
  }
LAB_0066c58f:
  if (local_14 == 0) {
    FUN_006752c0(local_18);
  }
  else {
    FUN_00675a50(&local_30,local_14);
  }
  *(undefined1 *)(param_1[2] + 0x134) = 0;
  iVar6 = param_1[7];
  *(undefined1 *)(iVar6 + 0x80) = 0;
  *(undefined1 *)(iVar6 + 0xa5) = 0;
  iVar6 = FUN_0062ec60();
  *(byte *)(iVar6 + 0x40) = *(byte *)(iVar6 + 0x40) & 0xfd;
  ExceptionList = local_10;
  return;
}



// --- FUN_0066c600 @ 0066c600 (673 bytes) ---

void __fastcall FUN_0066c600(int param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 local_2c [16];
  undefined1 local_1c [4];
  uint local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcd0d;
  local_10 = ExceptionList;
  iVar5 = *(int *)(param_1 + 8);
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x124) == 0)) {
    return;
  }
  ExceptionList = &local_10;
  *(undefined4 *)(iVar5 + 0x124) = 0;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x13c);
  if ((iVar5 == 0) || ((uint)(*(int *)(*(int *)(param_1 + 8) + 0x140) - iVar5 >> 2) < 2)) {
    FUN_0066c1f0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x124),0,1);
    FUN_006b4ae0();
    ExceptionList = local_10;
    return;
  }
  iVar5 = *(int *)(param_1 + 4);
  piVar4 = (int *)FUN_0060f2f0(0);
  if (*piVar4 != iVar5) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    puVar6 = (undefined4 *)FUN_0060f2f0(0);
    uVar7 = FUN_00603010(*puVar6);
    uVar7 = FUN_0060aaf0(uVar7);
    FUN_0066bf50(uVar7,(int)*(char *)(*(int *)(param_1 + 8) + 0x134));
    ExceptionList = local_10;
    return;
  }
  uVar8 = 1;
  do {
    while( true ) {
      iVar5 = *(int *)(param_1 + 8);
      iVar1 = *(int *)(iVar5 + 0x13c);
      local_18 = uVar8;
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar5 + 0x140) - iVar1 >> 2) <= uVar8)) {
        FUN_0066c1f0(*(undefined4 *)(iVar5 + 0x124),0,1);
        iVar5 = *(int *)(param_1 + 8);
        uVar8 = *(uint *)(iVar5 + 0x140);
        if (uVar8 < *(uint *)(iVar5 + 0x13c)) {
          FUN_004dd294();
        }
        uVar2 = *(uint *)(iVar5 + 0x13c);
        if (*(uint *)(iVar5 + 0x140) < uVar2) {
          FUN_004dd294();
        }
        FUN_00605470(local_1c,iVar5 + 0x138,uVar2,iVar5 + 0x138,uVar8);
        ExceptionList = local_10;
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar5 + 0x140) - iVar1 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar5 + 0x13c);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar4 = (int *)FUN_00603010(*(undefined4 *)(iVar5 + uVar8 * 4));
      if ((piVar4 != (int *)0x0) && (bVar3 = (**(code **)(*piVar4 + 4))(), (bVar3 & 7) == 7)) break;
LAB_0066c7af:
      uVar8 = uVar8 + 1;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    if (*(int *)(iVar5 + 4) != piVar4[1]) {
      FUN_0066bf50(param_1,uVar8);
      goto LAB_0066c7af;
    }
    iVar5 = piVar4[2];
    local_11 = *(undefined1 *)(iVar5 + 0x134);
    uVar7 = *(undefined4 *)(iVar5 + 0x124);
    FUN_006ae890(iVar5 + 0x138);
    local_8 = 0;
    FUN_0066bf50(param_1,local_18);
    *(undefined4 *)(piVar4[2] + 0x124) = uVar7;
    *(undefined1 *)(piVar4[2] + 0x134) = local_11;
    FUN_006706d0(local_2c);
    local_8 = 0xffffffff;
    FUN_006b4ab0();
    uVar8 = local_18 + 1;
  } while( true );
}



// --- FUN_0066c8b0 @ 0066c8b0 (1653 bytes) ---

void __thiscall FUN_0066c8b0(int param_1,int *param_2,uint param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  char cVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 ******ppppppuVar11;
  short *psVar12;
  undefined2 *puVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  DWORD DVar17;
  DWORD DVar18;
  char *pcVar19;
  uint uVar20;
  char *pcVar21;
  undefined4 *****local_70 [4];
  undefined4 local_60;
  uint local_5c;
  undefined1 local_58 [12];
  short local_4c [6];
  undefined1 local_40 [4];
  undefined4 *local_3c;
  undefined1 *local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  undefined1 *local_24;
  undefined4 *local_20;
  uint local_1c;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcd37;
  local_10 = ExceptionList;
  if (((param_2 == (int *)0x0) || (param_4 == 0)) ||
     ((((iVar15 = *(int *)(param_4 + 0xa4), 10 < iVar15 - 7U || (iVar15 == 0xf)) &&
       (((iVar15 != 0x36 && (iVar15 != 0x37)) && (iVar15 != 0x38)))) &&
      ((iVar15 != 0x3b && (iVar15 != 0x3c)))))) {
    return;
  }
  local_14 = 0;
  ExceptionList = &local_10;
  local_2c = param_1;
  local_28 = iVar15;
  while( true ) {
    iVar14 = *(int *)(param_1 + 0x14c);
    if (iVar14 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(int *)(param_1 + 0x150) - iVar14 >> 1;
    }
    uVar20 = local_14 & 0xffff;
    if (uVar8 <= uVar20) {
      ExceptionList = local_10;
      return;
    }
    if ((iVar14 == 0) || ((uint)(*(int *)(param_1 + 0x150) - iVar14 >> 1) <= uVar20)) {
      FUN_004dd294();
    }
    if (*(short *)(*(int *)(param_1 + 0x14c) + uVar20 * 2) == (short)param_3) break;
    local_14 = local_14 + 1;
  }
  if ((short)local_14 == -1) {
    ExceptionList = local_10;
    return;
  }
  uVar8 = (uint)(short)local_14;
  if ((*(int *)(param_1 + 0x13c) == 0) ||
     ((uint)(*(int *)(param_1 + 0x140) - *(int *)(param_1 + 0x13c) >> 1) <= uVar8)) {
    FUN_004dd294();
  }
  if (*(short *)(*(int *)(param_1 + 0x13c) + uVar8 * 2) == 0) {
    ExceptionList = local_10;
    return;
  }
  local_5c = 0xf;
  local_60 = 0;
  local_70[0] = (undefined4 *****)((uint)local_70[0] & 0xffffff00);
  local_8 = 0;
  if ((*(int *)(param_1 + 0x16c) == 0) ||
     ((uint)(*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c) >> 1) <= uVar8)) {
    FUN_004dd294();
  }
  local_1c = (uint)*(ushort *)(*(int *)(param_1 + 0x16c) + uVar8 * 2);
  if (*(int *)(param_4 + 0x5c) == 0) {
    psVar12 = (short *)FUN_00629ac0(uVar8);
    local_4c[0] = *psVar12;
    puVar13 = (undefined2 *)FUN_00629ac0(uVar8);
    local_4c[1] = *puVar13;
    puVar13 = (undefined2 *)FUN_00629ac0(uVar8);
    local_4c[2] = *puVar13;
    puVar13 = (undefined2 *)FUN_00629ac0(uVar8);
    local_4c[3] = *puVar13;
    puVar13 = (undefined2 *)FUN_00629ac0(uVar8);
    local_4c[4] = *puVar13;
    puVar13 = (undefined2 *)FUN_00629ac0(uVar8);
    local_4c[5] = *puVar13;
    FUN_0062c630();
    local_8 = CONCAT31(local_8._1_3_,2);
    uVar8 = 0;
    do {
      sVar1 = local_4c[uVar8];
      if (sVar1 == -1) break;
      if (((sVar1 != 0) && (iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x18))(sVar1), iVar14 != 0)) &&
         (*(int *)(iVar14 + 0x84) != 0)) {
        param_4 = *(int *)(iVar14 + 0x84);
        FUN_00670400(local_18,&param_4);
        local_24 = local_40;
        local_20 = local_3c;
        cVar7 = FUN_006237b0(&local_24);
        if (cVar7 == '\0') {
          local_34 = *(undefined1 **)(iVar14 + 0x84);
          local_30 = (undefined4 *)CONCAT22(local_30._2_2_,1);
          FUN_006a3b30(local_58,&local_34);
        }
        else {
          iVar14 = FUN_0087bd80();
          *(short *)(iVar14 + 4) = *(short *)(iVar14 + 4) + 1;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 6);
    param_3 = -1;
    if ((((iVar15 == 7) || (iVar15 == 9)) ||
        ((iVar15 == 0xb || ((iVar15 == 0xd || (iVar15 == 0xe)))))) ||
       ((iVar15 == 0x11 ||
        ((((iVar15 == 0x36 || (iVar15 == 0x37)) || (iVar15 == 0x38)) ||
         ((iVar15 == 0x3b || (iVar15 == 0x3c)))))))) {
      local_20 = (undefined4 *)*local_3c;
      local_24 = local_40;
      while( true ) {
        puVar5 = local_20;
        puVar4 = local_24;
        puVar9 = local_3c;
        if ((local_24 == (undefined1 *)0x0) || (local_24 != local_40)) {
          FUN_004dd294();
        }
        if (puVar5 == puVar9) goto LAB_0066cd41;
        if (puVar4 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (puVar5 == *(undefined4 **)(puVar4 + 4)) {
          FUN_004dd294();
        }
        if (1 < *(short *)(puVar5 + 4)) break;
        FUN_00b36cd0();
      }
      if (puVar5 == *(undefined4 **)(puVar4 + 4)) {
        FUN_004dd294();
      }
      param_3 = puVar5[3];
    }
    else if ((((iVar15 == 8) || (iVar15 == 10)) || (iVar15 == 0xc)) || (iVar15 == 0x10)) {
      local_20 = (undefined4 *)*local_3c;
      local_34 = local_40;
      local_24 = local_34;
      while( true ) {
        local_30 = local_3c;
        cVar7 = FUN_006237b0(&local_34);
        if (cVar7 == '\0') break;
        iVar15 = FUN_0087bd80();
        if (3 < *(short *)(iVar15 + 4)) {
          piVar16 = (int *)FUN_0087bd80();
          param_3 = *piVar16;
          break;
        }
        FUN_00b36cd0();
      }
    }
LAB_0066cd41:
    cVar7 = '\0';
    local_20 = (undefined4 *)CONCAT31(local_20._1_3_,1);
    if ((((local_28 == 9) || (local_28 == 10)) ||
        ((local_28 == 0xb || ((local_28 == 0xc || (local_28 == 0xd)))))) || (local_28 == 0x11)) {
      param_4 = CONCAT13(1,(undefined3)param_4);
      local_20 = (undefined4 *)((uint)local_20._1_3_ << 8);
      local_14 = FUN_00455150(&DAT_00c91870);
      local_8 = CONCAT31(local_8._1_3_,3);
      param_2 = (int *)(**(code **)(*param_2 + 0x5c))(&local_14);
      if (param_2 == (int *)0x0) {
        param_2 = (int *)0x0;
      }
      else {
        for (puVar9 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)puVar9[1]) {
          if (puVar9 == &DAT_00d6f9ac) {
            bVar3 = 1;
            goto LAB_0066cdc4;
          }
        }
        bVar3 = 0;
LAB_0066cdc4:
        param_2 = (int *)(-(uint)bVar3 & (uint)param_2);
      }
      uVar8 = local_14;
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_14 != 0) {
        uVar2 = *(undefined2 *)(local_14 - 2);
        piVar16 = (int *)(local_14 - 8);
        LOCK();
        iVar15 = *piVar16;
        *piVar16 = *piVar16 + -1;
        UNLOCK();
        if (iVar15 == 2) {
          DVar17 = GetCurrentThreadId();
          do {
            DVar18 = 0;
            LOCK();
            DVar6 = DVar17;
            if (DAT_00d5a270 != 0) {
              DVar18 = DAT_00d5a270;
              DVar6 = DAT_00d5a270;
            }
            DAT_00d5a270 = DVar6;
            UNLOCK();
          } while (DVar18 != 0);
          FUN_00455030(uVar8,uVar2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (param_2 == (int *)0x0) goto LAB_0066ce20;
      cVar7 = param_4._3_1_;
    }
    iVar15 = param_3;
    if ((int)param_3 < 0) {
      pcVar21 = "S60019";
      if (cVar7 == '\0') {
        pcVar21 = "S70019";
      }
      pcVar19 = pcVar21;
      do {
        cVar7 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      } while (cVar7 != '\0');
      iVar14 = (int)pcVar19 - (int)(pcVar21 + 1);
    }
    else {
      if (cVar7 == '\0') {
        pcVar21 = "S7%.4d";
      }
      else {
        pcVar21 = "S6%.4d";
      }
      pcVar21 = (char *)FUN_004fea80(pcVar21,param_3);
      pcVar19 = pcVar21;
      do {
        cVar7 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      } while (cVar7 != '\0');
      iVar14 = (int)pcVar19 - (int)(pcVar21 + 1);
    }
    FUN_004096a0(pcVar21,iVar14);
    if ((4 < (short)local_1c) || (-1 < iVar15)) {
      ppppppuVar11 = (undefined4 ******)local_70[0];
      if (local_5c < 0x10) {
        ppppppuVar11 = local_70;
      }
      FUN_00b1e360(*(undefined4 *)(*(int *)(local_2c + 0xc) + 8),param_2,ppppppuVar11,
                   (int)(short)local_1c,local_20);
      local_8 = local_8 & 0xffffff00;
      FUN_006a33a0(&local_34,local_40,*local_3c,local_40,local_3c);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
LAB_0066ce20:
    local_8 = local_8 & 0xffffff00;
    FUN_006a33a0(&local_34,local_40,*local_3c,local_40,local_3c);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c);
  }
  param_3 = param_3 & 0xffffff;
  if ((((iVar15 == 9) || (iVar15 == 10)) || (iVar15 == 0xb)) ||
     (((iVar15 == 0xc || (iVar15 == 0xd)) || (iVar15 == 0x11)))) {
    param_3 = FUN_00455150(&DAT_00c91870);
    local_8 = CONCAT31(local_8._1_3_,1);
    param_2 = (int *)(**(code **)(*param_2 + 0x5c))(&param_3);
    if (param_2 != (int *)0x0) {
      for (puVar9 = (undefined4 *)(**(code **)(*param_2 + 8))(); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        if (puVar9 == &DAT_00d6f9ac) {
          bVar3 = 1;
          goto LAB_0066ca60;
        }
      }
      bVar3 = 0;
LAB_0066ca60:
      param_2 = (int *)(-(uint)bVar3 & (uint)param_2);
    }
    local_8 = local_8 & 0xffffff00;
    FUN_00401710();
    if (param_2 == (int *)0x0) goto LAB_0066cad4;
    uVar10 = FUN_004fea80("S6%.4d",*(undefined4 *)(param_4 + 0x5c));
    cVar7 = '\x01';
  }
  else {
    uVar10 = FUN_004fea80("S7%.4d",*(int *)(param_4 + 0x5c));
    cVar7 = param_3._3_1_;
  }
  FUN_005000d0(uVar10);
  ppppppuVar11 = (undefined4 ******)local_70[0];
  if (local_5c < 0x10) {
    ppppppuVar11 = local_70;
  }
  FUN_00b1e360(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),param_2,ppppppuVar11,
               (int)(short)local_1c,cVar7 == '\0');
LAB_0066cad4:
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0066cf50 @ 0066cf50 (752 bytes) ---

void __fastcall FUN_0066cf50(int *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  DWORD DVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  DWORD DVar13;
  DWORD DVar14;
  undefined2 *puVar15;
  undefined1 local_54 [4];
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined2 *local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcd51;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar8 = FUN_00624320();
  if (cVar8 != '\0') {
    ExceptionList = local_10;
    return;
  }
  if (param_1[4] != 0) {
    (**(code **)(*(int *)param_1[4] + 0x34))(0xfffffffc);
  }
  piVar10 = param_1 + 0x4e;
  puVar15 = (undefined2 *)param_1[0x4f];
  local_14 = piVar10;
  if ((undefined2 *)param_1[0x50] < puVar15) {
    FUN_004dd294();
  }
  local_24 = puVar15;
  local_30 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_30 + 0x15) = 1;
  local_30[1] = local_30;
  *local_30 = local_30;
  local_30[2] = local_30;
  local_2c = 0;
  local_8 = 0;
  while( true ) {
    puVar2 = (undefined2 *)local_14[2];
    if (puVar2 < (undefined2 *)local_14[1]) {
      FUN_004dd294();
    }
    if ((piVar10 == (int *)0x0) || (piVar10 != local_14)) {
      FUN_004dd294();
    }
    piVar3 = DAT_00d7c4e4;
    if (puVar15 == puVar2) break;
    if (piVar10 == (int *)0x0) {
      FUN_004dd294();
    }
    if ((undefined2 *)piVar10[2] <= puVar15) {
      FUN_004dd294();
    }
    iVar9 = (**(code **)(*piVar3 + 0x18))(*puVar15);
    if (iVar9 != 0) {
      iVar9 = FUN_00670820(local_44);
      if (*(int *)(iVar9 + 4) == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = *(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 2;
      }
      if (local_40 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      puVar15 = local_24;
      if (iVar9 != 0) {
        iVar9 = FUN_00670820(local_54);
        if ((*(int *)(iVar9 + 4) == 0) || (*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 2 == 0)) {
          FUN_004dd294();
        }
        if (local_50 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50);
        }
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        puVar15 = local_24;
        if ((undefined4 *)**(int **)(iVar9 + 4) != (undefined4 *)0x0) {
          local_18 = (undefined4 *)**(int **)(iVar9 + 4);
          piVar10 = (int *)FUN_005fce00(&local_18);
          *piVar10 = *piVar10 + 1;
          puVar15 = local_24;
        }
      }
    }
    piVar10 = local_14;
    if ((undefined2 *)local_14[2] <= puVar15) {
      FUN_004dd294();
    }
    puVar15 = puVar15 + 1;
    local_24 = puVar15;
  }
  local_18 = (undefined4 *)*local_30;
  local_1c = local_34;
  do {
    puVar6 = local_18;
    puVar5 = local_1c;
    puVar4 = local_30;
    if ((local_1c == (undefined1 *)0x0) || (local_1c != local_34)) {
      FUN_004dd294();
    }
    piVar10 = DAT_00d7c4e4;
    if (puVar6 == puVar4) {
      uVar12 = *local_30;
      goto LAB_0066d21b;
    }
    if (puVar5 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar6 == *(undefined4 **)(puVar5 + 4)) {
      FUN_004dd294();
    }
    iVar9 = (**(code **)(*piVar10 + 0x2c))(puVar6[3]);
    if (iVar9 != 0) {
      if (puVar6 == *(undefined4 **)(puVar5 + 4)) {
        FUN_004dd294();
      }
      if (*(int *)(iVar9 + 0xd8) == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = *(int *)(iVar9 + 0xdc) - *(int *)(iVar9 + 0xd8) >> 4;
      }
      if (puVar6[4] == iVar11) {
        if (*(int *)(iVar9 + 0x20) != 0) {
          uVar12 = FUN_006701f0(*(int *)(iVar9 + 0x20));
          local_8._0_1_ = 1;
          (**(code **)(*local_20 + 0x1c))(uVar12);
          iVar9 = local_4c;
          local_8 = (uint)local_8._1_3_ << 8;
          if (local_4c != 0) {
            uVar1 = *(undefined2 *)(local_4c + -2);
            piVar10 = (int *)(local_4c + -8);
            LOCK();
            iVar11 = *piVar10;
            *piVar10 = *piVar10 + -1;
            UNLOCK();
            if (iVar11 == 2) {
              DVar13 = GetCurrentThreadId();
              do {
                DVar14 = 0;
                LOCK();
                DVar7 = DVar13;
                if (DAT_00d5a270 != 0) {
                  DVar14 = DAT_00d5a270;
                  DVar7 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar7;
                UNLOCK();
              } while (DVar14 != 0);
              FUN_00455030(iVar9,uVar1);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
            }
          }
        }
        uVar12 = *local_30;
LAB_0066d21b:
        local_8 = 0xffffffff;
        FUN_006a33a0(local_28,local_34,uVar12,local_34,local_30);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30);
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_0066d250 @ 0066d250 (673 bytes) ---

void __fastcall FUN_0066d250(int param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 local_2c [16];
  undefined1 local_1c [4];
  uint local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcd63;
  local_10 = ExceptionList;
  iVar5 = *(int *)(param_1 + 8);
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x148) == 0)) {
    return;
  }
  ExceptionList = &local_10;
  *(undefined4 *)(iVar5 + 0x148) = 0;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x13c);
  if ((iVar5 == 0) || ((uint)(*(int *)(*(int *)(param_1 + 8) + 0x140) - iVar5 >> 2) < 2)) {
    FUN_0066b140(*(undefined4 *)(*(int *)(param_1 + 8) + 0x148),0,1);
    FUN_006b4ae0();
    ExceptionList = local_10;
    return;
  }
  iVar5 = *(int *)(param_1 + 4);
  piVar4 = (int *)FUN_0060f2f0(0);
  if (*piVar4 != iVar5) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    puVar6 = (undefined4 *)FUN_0060f2f0(0);
    uVar7 = FUN_00603010(*puVar6);
    uVar7 = FUN_0060aaf0(uVar7);
    FUN_0066b810(uVar7,(int)*(char *)(*(int *)(param_1 + 8) + 0x134));
    ExceptionList = local_10;
    return;
  }
  uVar8 = 1;
  do {
    while( true ) {
      iVar5 = *(int *)(param_1 + 8);
      iVar1 = *(int *)(iVar5 + 0x13c);
      local_18 = uVar8;
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar5 + 0x140) - iVar1 >> 2) <= uVar8)) {
        FUN_0066b140(*(undefined4 *)(iVar5 + 0x148),0,1);
        iVar5 = *(int *)(param_1 + 8);
        uVar8 = *(uint *)(iVar5 + 0x140);
        if (uVar8 < *(uint *)(iVar5 + 0x13c)) {
          FUN_004dd294();
        }
        uVar2 = *(uint *)(iVar5 + 0x13c);
        if (*(uint *)(iVar5 + 0x140) < uVar2) {
          FUN_004dd294();
        }
        FUN_00605470(local_1c,iVar5 + 0x138,uVar2,iVar5 + 0x138,uVar8);
        ExceptionList = local_10;
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar5 + 0x140) - iVar1 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar5 + 0x13c);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar4 = (int *)FUN_00603010(*(undefined4 *)(iVar5 + uVar8 * 4));
      if ((piVar4 != (int *)0x0) && (bVar3 = (**(code **)(*piVar4 + 4))(), (bVar3 & 7) == 7)) break;
LAB_0066d3ff:
      uVar8 = uVar8 + 1;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    if (*(int *)(iVar5 + 4) != piVar4[1]) {
      FUN_0066b810(param_1,uVar8);
      goto LAB_0066d3ff;
    }
    iVar5 = piVar4[2];
    local_11 = *(undefined1 *)(iVar5 + 0x134);
    uVar7 = *(undefined4 *)(iVar5 + 0x124);
    FUN_006ae890(iVar5 + 0x138);
    local_8 = 0;
    FUN_0066b810(param_1,local_18);
    *(undefined4 *)(piVar4[2] + 0x148) = uVar7;
    *(undefined1 *)(piVar4[2] + 0x134) = local_11;
    FUN_006706d0(local_2c);
    local_8 = 0xffffffff;
    FUN_006b4ab0();
    uVar8 = local_18 + 1;
  } while( true );
}



// --- FUN_0066d500 @ 0066d500 (132 bytes) ---

void __thiscall FUN_0066d500(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x18) >> 2;
  FUN_00630160(param_2);
  if (param_2 == 1) {
    FUN_0066c600();
    FUN_0066d250();
  }
  else if (param_2 == 2) {
    if (((uVar1 & 1) != 0) && ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x40) >> 5 & 1) != 0)) {
      FUN_0068d950(param_1);
      return;
    }
  }
  else if (param_2 == 3) {
    if (((uVar1 & 1) == 0) && ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x40) >> 5 & 1) != 0)) {
      FUN_0068da80(param_1);
    }
    *(undefined1 *)(param_1 + 0x10b) = 0;
    return;
  }
  return;
}



// --- FUN_0066d590 @ 0066d590 (477 bytes) ---

void __thiscall FUN_0066d590(int *param_1,int param_2,int param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  undefined4 local_10;
  undefined4 local_8;
  
  uVar7 = 0;
  iVar3 = FUN_005f8e70();
  if (iVar3 != 0) {
    do {
      if ((*(int *)(param_2 + 4) == 0) ||
         ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      sVar1 = *(short *)(*(int *)(param_2 + 4) + uVar7 * 2);
      sVar6 = 0;
      uVar4 = FUN_005f8e70();
      if (uVar7 < uVar4) {
        if ((*(int *)(param_3 + 4) == 0) ||
           ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        sVar6 = *(short *)(*(int *)(param_3 + 4) + uVar7 * 2);
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      cVar2 = FUN_00624320();
      if (cVar2 == '\0') {
        if ((sVar1 == 0) && (sVar6 == 0)) {
          if (3 < uVar7 - 2) goto LAB_0066d6ee;
          FUN_00a407d0();
          uVar5 = FUN_004fea80("A%c0999",uVar7 + 0x30);
          FUN_005f8e90(uVar5);
          (**(code **)(*param_1 + 0x70))(local_10,uVar7,0,0,0);
          FUN_00a407e0(&DAT_00d3d824,"EQ:pos:%d",uVar7);
        }
        else if ((uVar7 != 7) && (uVar7 != 8)) {
          if (sVar6 == 0) {
            sVar6 = sVar1;
          }
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(sVar6);
          if (iVar3 == 0) goto LAB_0066d6ee;
          (**(code **)(*param_1 + 0x70))(*(undefined4 *)(iVar3 + 0x20),uVar7,iVar3,0,0);
        }
      }
      else if (uVar7 == 4) {
LAB_0066d6ee:
        (**(code **)(*param_1 + 0x74))(uVar7);
      }
      else {
        FUN_005f8e90("A0000");
        (**(code **)(*param_1 + 0x70))(local_8,uVar7,0,0,0);
      }
      uVar7 = uVar7 + 1;
      uVar4 = FUN_005f8e70();
    } while (uVar7 < uVar4);
  }
  FUN_00a407d0();
  FUN_006b5820();
  if ((*(int *)(param_2 + 4) != 0) && (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 1 != 0)) {
    FUN_00668600(param_2,param_3);
    FUN_0066cf50();
  }
  FUN_00a407e0(&DAT_00d3d824,&DAT_00c91874);
  return;
}



// --- FUN_0066d770 @ 0066d770 (975 bytes) ---

void __thiscall
FUN_0066d770(int param_1,int param_2,int param_3,undefined1 param_4,int param_5,undefined4 param_6)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  *(undefined1 *)(*(int *)(param_1 + 8) + 300) = param_4;
  if (param_2 == 0) {
    FUN_0066c600();
  }
  else {
    if (param_3 == 0) {
      param_3 = 0x7d1;
    }
    *(int *)(*(int *)(param_1 + 8) + 0x130) = param_3;
    bVar11 = *(int *)(*(int *)(param_1 + 8) + 0x124) != 0;
    *(int *)(*(int *)(param_1 + 8) + 0x124) = param_2;
    if ((*(int *)(param_5 + 4) == 0) ||
       (uVar3 = *(int *)(param_5 + 8) - *(int *)(param_5 + 4) >> 2, uVar3 < 2)) {
      FUN_0066c1f0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x124),bVar11,1);
    }
    else {
      if (uVar3 == 0) {
        FUN_004dd294();
      }
      if (**(int **)(param_5 + 4) == *(int *)(param_1 + 4)) {
        if (!bVar11) {
          FUN_0066c1f0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x124),0,1);
        }
        uVar10 = 1;
        uVar3 = FUN_009d2a70();
        if (1 < uVar3) {
          do {
            if ((*(int *)(param_5 + 4) == 0) ||
               ((uint)(*(int *)(param_5 + 8) - *(int *)(param_5 + 4) >> 2) <= uVar10)) {
              FUN_004dd294();
            }
            iVar9 = *(int *)(param_5 + 4);
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            piVar5 = (int *)FUN_00603010(*(undefined4 *)(iVar9 + uVar10 * 4));
            if (((piVar5 != (int *)0x0) && (bVar1 = (**(code **)(*piVar5 + 4))(), (bVar1 & 7) == 7))
               && (cVar2 = FUN_006704b0(piVar5[2] + 0x138,param_5), cVar2 != '\0')) {
              iVar9 = *(int *)(*(int *)(param_1 + 8) + 0x13c);
              if ((iVar9 != 0) &&
                 (uVar10 < (uint)(*(int *)(*(int *)(param_1 + 8) + 0x140) - iVar9 >> 2))) {
                piVar6 = (int *)FUN_0060f2f0(uVar10);
                piVar7 = (int *)FUN_0060f2f0(uVar10);
                if (*piVar6 != *piVar7) {
                  puVar4 = (undefined4 *)FUN_0060f2f0(uVar10);
                  uVar8 = *puVar4;
                  FUN_005ef690();
                  uVar8 = FUN_00603010(uVar8);
                  iVar9 = FUN_0060aaf0(uVar8);
                  if (iVar9 != 0) {
                    FUN_0066bf50(param_1,uVar10);
                  }
                }
              }
              iVar9 = *(int *)(piVar5[2] + 0x13c);
              if (((iVar9 != 0) && (1 < (uint)(*(int *)(piVar5[2] + 0x140) - iVar9 >> 2))) &&
                 (iVar9 = *(int *)(param_1 + 4), piVar6 = (int *)FUN_0060f2f0(0), *piVar6 != iVar9))
              {
                puVar4 = (undefined4 *)FUN_0060f2f0(0);
                uVar8 = *puVar4;
                FUN_005ef690();
                uVar8 = FUN_00603010(uVar8);
                iVar9 = FUN_0060aaf0(uVar8);
                if (iVar9 != 0) {
                  FUN_0066bf50(iVar9,(int)*(char *)(piVar5[2] + 0x134));
                }
              }
              FUN_0066bd10(param_1,uVar10,param_6);
            }
            uVar10 = uVar10 + 1;
            uVar3 = FUN_009d2a70();
          } while (uVar10 < uVar3);
        }
      }
      else {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        puVar4 = (undefined4 *)FUN_0060f2f0(0);
        piVar5 = (int *)FUN_00603010(*puVar4);
        if ((piVar5 != (int *)0x0) && (bVar1 = (**(code **)(*piVar5 + 4))(), (bVar1 & 7) == 7)) {
          iVar9 = *(int *)(*(int *)(param_1 + 8) + 0x13c);
          if ((iVar9 != 0) && (1 < (uint)(*(int *)(*(int *)(param_1 + 8) + 0x140) - iVar9 >> 2))) {
            piVar6 = (int *)FUN_0060f2f0(0);
            piVar7 = (int *)FUN_0060f2f0(0);
            if ((*piVar6 != *piVar7) &&
               (iVar9 = *(int *)(param_1 + 4),
               piVar6 = (int *)FUN_0060f2f0((int)*(char *)(*(int *)(param_1 + 8) + 0x134)),
               *piVar6 == iVar9)) {
              FUN_0066bf50(piVar5,(int)*(char *)(*(int *)(param_1 + 8) + 0x134));
              *(int *)(*(int *)(param_1 + 8) + 0x124) = param_2;
            }
          }
          cVar2 = FUN_006704b0(piVar5[2] + 0x138,param_5);
          if (cVar2 != '\0') {
            uVar10 = 1;
            uVar3 = FUN_009d2a70();
            if (1 < uVar3) {
              do {
                iVar9 = *(int *)(param_1 + 4);
                if ((*(int *)(param_5 + 4) == 0) ||
                   ((uint)(*(int *)(param_5 + 8) - *(int *)(param_5 + 4) >> 2) <= uVar10)) {
                  FUN_004dd294();
                }
                if (iVar9 == *(int *)(*(int *)(param_5 + 4) + uVar10 * 4)) {
                  FUN_0066bd10(piVar5,uVar10,param_6);
                  break;
                }
                uVar10 = uVar10 + 1;
                uVar3 = FUN_009d2a70();
              } while (uVar10 < uVar3);
            }
          }
        }
      }
    }
  }
  FUN_006706d0(param_5);
  return;
}



// --- FUN_0066db40 @ 0066db40 (900 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0066db40(int *param_1,uint param_2,int param_3,undefined4 *param_4,uint param_5,char param_6)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (param_3 == 0xd) {
    return;
  }
  if (param_3 == 0xb) {
    return;
  }
  if (param_3 == 0xc) {
    return;
  }
  if (param_3 - 7U < 4) {
    FUN_005ef690();
    FUN_00603a70();
    cVar1 = FUN_00624320();
    if (cVar1 != '\0') {
      if (param_4 == (undefined4 *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *param_4;
      }
      cVar1 = FUN_00667e90(uVar2);
      if (cVar1 == '\0') {
        if (((param_3 == 7) || (param_3 == 8)) || (param_3 == 9)) {
          FUN_005f8e90("W19301");
          param_2 = param_5;
        }
        if (param_4 != (undefined4 *)0x0) {
          if (param_4[0x29] == 0xd) {
            FUN_005f8e90("W30201");
            param_2 = param_5;
          }
          if (param_4[0x29] == 0xe) {
            FUN_005f8e90("W40201");
            param_2 = param_5;
          }
          if (param_4[0x29] == 0x38) {
            FUN_005f8e90("W40201");
            param_2 = param_5;
          }
          if (param_4[0x29] == 0x3c) {
            FUN_005f8e90("W40201");
            param_2 = param_5;
          }
          if (param_4[0x29] == 0x11) {
            return;
          }
        }
      }
    }
    FUN_00a407d0();
    param_5 = param_2;
    iVar3 = FUN_00630460(&param_5);
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x6c))(iVar3,param_3,param_4);
      param_1[0xa4] = param_2;
      FUN_005ef690();
      FUN_00603a70();
      cVar1 = FUN_00624320();
      if (cVar1 == '\0') {
        FUN_0066c8b0(iVar3,param_3,param_4);
        FUN_00667a30(iVar3,param_4);
      }
      if (param_6 != '\0') {
        FUN_009f5060(iVar3);
      }
    }
    if (param_4 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *param_4;
    }
    FUN_00a407e0(&DAT_00d3d824,"SetW:%ld",uVar2);
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar1 = FUN_00624320();
    if (cVar1 != '\0') {
      if (param_3 == 1) {
        FUN_005f8e90("K10235");
        param_2 = param_5;
      }
      else if (param_3 == 2) {
        FUN_005f8e90("A20079");
        param_2 = param_5;
      }
      else if (param_3 == 3) {
        FUN_005f8e90("A30079");
        param_2 = param_5;
      }
      else if (param_3 == 5) {
        FUN_005f8e90("A50079");
        param_2 = param_5;
      }
      else if (param_3 == 6) {
        FUN_005f8e90("A60015");
        param_2 = param_5;
      }
      else if (param_3 == 4) {
        return;
      }
      param_5 = param_5 & 0xffffff00;
    }
    if ((param_4 == (undefined4 *)0x0) || (param_4[0x29] != 0x2a)) {
LAB_0066ddef:
      FUN_00a407d0();
      FUN_00669b10(param_2,param_3);
      FUN_00a407e0(&DAT_00d3d824,"SetAE");
      if ((char)param_5 != '\0') {
        FUN_00a407d0();
        FUN_00667820();
        FUN_006b5820();
        FUN_00a407e0(&DAT_00d3d824,"SCurSE");
      }
    }
    else {
      FUN_005ef690();
      FUN_00603a70();
      cVar1 = FUN_00624320();
      if (cVar1 != '\0') goto LAB_0066ddef;
      FUN_00a407d0();
      FUN_00668b70(param_4);
      FUN_00a407e0(&DAT_00d3d824,"SetSE:%ld",*param_4);
    }
    FUN_00668270(param_3);
  }
  switch(param_3) {
  case 1:
    uVar4 = (undefined2)param_1[0x43];
    uVar2 = 0;
    break;
  default:
    goto switchD_0066de57_caseD_2;
  case 4:
    uVar4 = (undefined2)param_1[0x43];
    uVar2 = 1;
    break;
  case 6:
    uVar4 = (undefined2)param_1[0x43];
    uVar2 = 2;
    break;
  case 7:
    uVar4 = (undefined2)param_1[0x43];
    uVar2 = 3;
    break;
  case 8:
    uVar4 = (undefined2)param_1[0x43];
    uVar2 = 4;
  }
  FUN_0066a9b0(uVar2,uVar4,0);
switchD_0066de57_caseD_2:
  (**(code **)(*(int *)param_1[3] + 0x10))(_DAT_00d7136c);
  return;
}



// --- FUN_0066def0 @ 0066def0 (700 bytes) ---

void __thiscall FUN_0066def0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
  if (iVar3 != 0) {
    FUN_005f9fb0();
    iVar1 = param_1[0x97];
    if ((iVar1 == 0) || ((uint)(param_1[0x98] - iVar1 >> 1) < 8)) {
      puVar4 = &param_2;
      param_2 = 0;
    }
    else {
      if ((iVar1 == 0) || ((uint)(param_1[0x98] - iVar1 >> 1) < 8)) {
        FUN_004dd294();
      }
      puVar4 = (undefined4 *)(param_1[0x97] + 0xe);
    }
    FUN_005fda40(puVar4);
    iVar1 = param_1[0x4f];
    if ((iVar1 == 0) || ((uint)(param_1[0x50] - iVar1 >> 1) < 8)) {
      puVar4 = &param_2;
      param_2 = 0;
    }
    else {
      if ((iVar1 == 0) || ((uint)(param_1[0x50] - iVar1 >> 1) < 8)) {
        FUN_004dd294();
      }
      puVar4 = (undefined4 *)(param_1[0x4f] + 0xe);
    }
    FUN_005fda40(puVar4);
    iVar1 = param_1[0x97];
    if ((iVar1 == 0) || ((uint)(param_1[0x98] - iVar1 >> 1) < 9)) {
      puVar4 = &param_2;
      param_2 = 0;
    }
    else {
      if ((iVar1 == 0) || ((uint)(param_1[0x98] - iVar1 >> 1) < 9)) {
        FUN_004dd294();
      }
      puVar4 = (undefined4 *)(param_1[0x97] + 0x10);
    }
    FUN_005fda40(puVar4);
    iVar1 = param_1[0x4f];
    if ((iVar1 == 0) || ((uint)(param_1[0x50] - iVar1 >> 1) < 9)) {
      puVar4 = &param_2;
      param_2 = 0;
    }
    else {
      if ((iVar1 == 0) || ((uint)(param_1[0x50] - iVar1 >> 1) < 9)) {
        FUN_004dd294();
      }
      puVar4 = (undefined4 *)(param_1[0x4f] + 0x10);
    }
    FUN_005fda40(puVar4);
    (**(code **)(*param_1 + 0x74))(7);
    (**(code **)(*param_1 + 0x74))(8);
    FUN_00669230(1);
    FUN_0066db40(*(undefined4 *)(iVar3 + 0x20),8,iVar3,0,0);
    return;
  }
  (**(code **)(*param_1 + 0x74))(7);
  (**(code **)(*param_1 + 0x74))(8);
  piVar2 = DAT_00d7c4e4;
  if ((param_1[0x9b] == 0) || (param_1[0x9c] - param_1[0x9b] >> 1 == 0)) {
    FUN_004dd294();
  }
  iVar3 = (**(code **)(*piVar2 + 0x18))(*(undefined2 *)param_1[0x9b]);
  piVar2 = DAT_00d7c4e4;
  if (iVar3 == 0) {
    if ((param_1[0x9b] == 0) || ((uint)(param_1[0x9c] - param_1[0x9b] >> 1) < 2)) {
      FUN_004dd294();
    }
    iVar3 = (**(code **)(*piVar2 + 0x18))(*(undefined2 *)(param_1[0x9b] + 2));
    if (iVar3 != 0) goto LAB_0066e10e;
  }
  else {
LAB_0066e10e:
    FUN_0066db40(*(undefined4 *)(iVar3 + 0x20),7,iVar3,0,0);
  }
  piVar2 = DAT_00d7c4e4;
  if ((param_1[0x9b] == 0) || ((uint)(param_1[0x9c] - param_1[0x9b] >> 1) < 3)) {
    FUN_004dd294();
  }
  iVar3 = (**(code **)(*piVar2 + 0x18))(*(undefined2 *)(param_1[0x9b] + 4));
  piVar2 = DAT_00d7c4e4;
  if (iVar3 == 0) {
    if ((param_1[0x9b] == 0) || ((uint)(param_1[0x9c] - param_1[0x9b] >> 1) < 4)) {
      FUN_004dd294();
    }
    iVar3 = (**(code **)(*piVar2 + 0x18))(*(undefined2 *)(param_1[0x9b] + 6));
    if (iVar3 == 0) goto LAB_0066e19c;
  }
  FUN_0066db40(*(undefined4 *)(iVar3 + 0x20),8,iVar3,0,0);
LAB_0066e19c:
  FUN_005f9fb0();
  return;
}



// --- FUN_0066e1b0 @ 0066e1b0 (1056 bytes) ---

void __thiscall FUN_0066e1b0(int param_1,int param_2,int param_3,undefined1 param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  *(undefined1 *)(*(int *)(param_1 + 8) + 300) = param_4;
  if (param_2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x9d) = 0;
    FUN_0066d250();
  }
  else {
    if (param_3 == 0) {
      param_3 = 0x7d1;
    }
    *(int *)(*(int *)(param_1 + 8) + 0x130) = param_3;
    bVar11 = *(int *)(*(int *)(param_1 + 8) + 0x148) != 0;
    *(int *)(*(int *)(param_1 + 8) + 0x148) = param_2;
    if ((*(int *)(param_5 + 4) == 0) ||
       (uVar3 = *(int *)(param_5 + 8) - *(int *)(param_5 + 4) >> 2, uVar3 < 2)) {
      *(byte *)(*(int *)(param_1 + 0x1c) + 0x9d) =
           (byte)(*(uint *)(*(int *)(param_1 + 0x1c) + 0x40) >> 9) & 1;
      *(int *)(*(int *)(param_1 + 8) + 0x148) = param_2;
      FUN_0066b140(*(undefined4 *)(*(int *)(param_1 + 8) + 0x148),bVar11,1);
    }
    else {
      if (uVar3 == 0) {
        FUN_004dd294();
      }
      if (**(int **)(param_5 + 4) == *(int *)(param_1 + 4)) {
        if (!bVar11) {
          *(byte *)(*(int *)(param_1 + 0x1c) + 0x9d) =
               (byte)(*(uint *)(*(int *)(param_1 + 0x1c) + 0x40) >> 9) & 1;
          FUN_0066b140(*(undefined4 *)(*(int *)(param_1 + 8) + 0x148),0,1);
        }
        uVar10 = 1;
        uVar3 = FUN_009d2a70();
        if (1 < uVar3) {
          do {
            if ((*(int *)(param_5 + 4) == 0) ||
               ((uint)(*(int *)(param_5 + 8) - *(int *)(param_5 + 4) >> 2) <= uVar10)) {
              FUN_004dd294();
            }
            iVar9 = *(int *)(param_5 + 4);
            if (DAT_00d7574c == 0) {
              FUN_005ef300();
            }
            piVar5 = (int *)FUN_00603010(*(undefined4 *)(iVar9 + uVar10 * 4));
            if (((piVar5 != (int *)0x0) && (bVar1 = (**(code **)(*piVar5 + 4))(), (bVar1 & 7) == 7))
               && (cVar2 = FUN_006704b0(piVar5[2] + 0x138,param_5), cVar2 != '\0')) {
              iVar9 = *(int *)(*(int *)(param_1 + 8) + 0x13c);
              if ((iVar9 != 0) &&
                 (uVar10 < (uint)(*(int *)(*(int *)(param_1 + 8) + 0x140) - iVar9 >> 2))) {
                piVar6 = (int *)FUN_0060f2f0(uVar10);
                piVar7 = (int *)FUN_0060f2f0(uVar10);
                if (*piVar6 != *piVar7) {
                  puVar4 = (undefined4 *)FUN_0060f2f0(uVar10);
                  uVar8 = *puVar4;
                  FUN_005ef690();
                  uVar8 = FUN_00603010(uVar8);
                  iVar9 = FUN_0060aaf0(uVar8);
                  if (iVar9 != 0) {
                    FUN_0066b810(param_1,uVar10);
                  }
                }
              }
              iVar9 = *(int *)(piVar5[2] + 0x13c);
              if (((iVar9 != 0) && (1 < (uint)(*(int *)(piVar5[2] + 0x140) - iVar9 >> 2))) &&
                 (iVar9 = *(int *)(param_1 + 4), piVar6 = (int *)FUN_0060f2f0(0), *piVar6 != iVar9))
              {
                puVar4 = (undefined4 *)FUN_0060f2f0(0);
                uVar8 = *puVar4;
                FUN_005ef690();
                uVar8 = FUN_00603010(uVar8);
                iVar9 = FUN_0060aaf0(uVar8);
                if (iVar9 != 0) {
                  FUN_0066b810(iVar9,(int)*(char *)(piVar5[2] + 0x134));
                }
              }
              FUN_0066b590(param_1,uVar10);
            }
            uVar10 = uVar10 + 1;
            uVar3 = FUN_009d2a70();
          } while (uVar10 < uVar3);
        }
      }
      else {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        puVar4 = (undefined4 *)FUN_0060f2f0(0);
        piVar5 = (int *)FUN_00603010(*puVar4);
        if ((piVar5 != (int *)0x0) && (bVar1 = (**(code **)(*piVar5 + 4))(), (bVar1 & 7) == 7)) {
          iVar9 = *(int *)(*(int *)(param_1 + 8) + 0x13c);
          if ((iVar9 != 0) && (1 < (uint)(*(int *)(*(int *)(param_1 + 8) + 0x140) - iVar9 >> 2))) {
            piVar6 = (int *)FUN_0060f2f0(0);
            piVar7 = (int *)FUN_0060f2f0(0);
            if ((*piVar6 != *piVar7) &&
               (iVar9 = *(int *)(param_1 + 4),
               piVar6 = (int *)FUN_0060f2f0((int)*(char *)(*(int *)(param_1 + 8) + 0x134)),
               *piVar6 == iVar9)) {
              FUN_0066b810(piVar5,(int)*(char *)(*(int *)(param_1 + 8) + 0x134));
              *(int *)(*(int *)(param_1 + 8) + 0x148) = param_2;
            }
          }
          cVar2 = FUN_006704b0(piVar5[2] + 0x138,param_5);
          if (cVar2 != '\0') {
            uVar10 = 1;
            uVar3 = FUN_009d2a70();
            if (1 < uVar3) {
              do {
                iVar9 = *(int *)(param_1 + 4);
                if ((*(int *)(param_5 + 4) == 0) ||
                   ((uint)(*(int *)(param_5 + 8) - *(int *)(param_5 + 4) >> 2) <= uVar10)) {
                  FUN_004dd294();
                }
                if (iVar9 == *(int *)(*(int *)(param_5 + 4) + uVar10 * 4)) {
                  FUN_0066b590(piVar5,uVar10);
                  break;
                }
                uVar10 = uVar10 + 1;
                uVar3 = FUN_009d2a70();
              } while (uVar10 < uVar3);
            }
          }
          if (((0x7da < *(int *)(piVar5[2] + 0x130)) || (*(int *)(piVar5[2] + 0x130) < 0x7e5)) &&
             (piVar5[3] != 0)) {
            FUN_00671820();
          }
        }
      }
    }
  }
  FUN_006706d0(param_5);
  return;
}



// --- FUN_0066e5d0 @ 0066e5d0 (2067 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0066e5d0(int *param_1)

{
  char cVar1;
  float fVar2;
  byte bVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined1 local_74 [4];
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_64 [4];
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  int *local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  uint local_28;
  int local_24;
  int local_20;
  float local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bfcd9d;
  local_10 = ExceptionList;
  local_20 = 0;
  local_50 = (int *)0x0;
  local_4c = 0;
  local_48 = 0;
  iVar8 = *(int *)(param_1[2] + 0x124);
  local_8 = 0;
  local_14 = 0;
  local_18 = local_18 & 0xffffff00;
  local_24 = 0;
  ExceptionList = &local_10;
  if (iVar8 != 0) {
    ExceptionList = &local_10;
    local_20 = iVar8;
    FUN_006706d0(param_1[2] + 0x138);
    local_14 = *(undefined4 *)(param_1[2] + 0x130);
    local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)(param_1[2] + 300));
    FUN_0066c600();
  }
  iVar8 = *(int *)(param_1[2] + 0x148);
  if (iVar8 != 0) {
    local_24 = iVar8;
    FUN_006706d0(param_1[2] + 0x138);
    local_14 = *(undefined4 *)(param_1[2] + 0x130);
    local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)(param_1[2] + 300));
    FUN_0066d250();
  }
  if (*(int *)(param_1[2] + 0x11c) != 0) {
    (**(code **)(*param_1 + 0x5c))(0,0,1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x34))(0xfffffffc);
  }
  puVar4 = (undefined4 *)FUN_0062ed40();
  local_44 = *puVar4;
  local_40 = puVar4[1];
  local_3c = puVar4[2];
  local_34 = *(int **)(param_1[7] + 0x88);
  piVar11 = *(int **)(param_1[3] + 0x28);
  local_38 = local_34[0x11];
  if (piVar11 != (int *)0x0) {
    LOCK();
    piVar11[1] = piVar11[1] + 1;
    UNLOCK();
  }
  piVar5 = *(int **)(param_1[3] + 8);
  local_8._0_1_ = 1;
  local_30 = piVar11;
  if ((piVar5 != (int *)0x0) && (piVar11 != (int *)0x0)) {
    local_1c = (float)FUN_00455150(&DAT_00c8e4c4);
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x5c))(&local_1c);
    if (piVar5 != (int *)0x0) {
      for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00d6f9ac) {
          bVar3 = 1;
          goto LAB_0066e754;
        }
      }
      bVar3 = 0;
LAB_0066e754:
      piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
    }
    local_8._0_1_ = 1;
    FUN_00401710();
    (**(code **)(*piVar5 + 0x8c))(&local_2c,piVar11);
    if (local_2c != (int *)0x0) {
      LOCK();
      iVar8 = local_2c[1] + -1;
      local_2c[1] = iVar8;
      UNLOCK();
      if (iVar8 == 0) {
        (**(code **)(*local_2c + 4))();
      }
    }
    FUN_00621130();
    FUN_00620cd0();
  }
  puVar4 = (undefined4 *)param_1[3];
  if (puVar4 != (undefined4 *)0x0) {
    for (puVar6 = (undefined *)(**(code **)*puVar4)(); puVar6 != (undefined *)0x0;
        puVar6 = *(undefined **)(puVar6 + 4)) {
      if (puVar6 == &DAT_00d765c8) {
        bVar3 = 1;
        goto LAB_0066e7d0;
      }
    }
    bVar3 = 0;
LAB_0066e7d0:
    if ((-(uint)bVar3 & (uint)puVar4) != 0) {
      FUN_00670960(*(undefined1 *)(param_1[2] + 0x118));
      FUN_006687e0();
      iVar8 = param_1[2];
      cVar1 = *(char *)(iVar8 + 0x1a9);
      local_28 = (uint)*(byte *)(iVar8 + 0x1a8);
      local_2c = (int *)(uint)*(ushort *)(iVar8 + 0x1a6);
      FUN_006709d0((int)(short)*(char *)(iVar8 + 0x1a4),0);
      FUN_00670a00((int)(short)local_2c);
      uVar7 = FUN_005f93f0((int)(short)local_28);
      FUN_00670a10(uVar7);
      FUN_006709f0((int)(short)cVar1);
      (**(code **)(*param_1 + 0x14))(&local_44,0);
      if (DAT_00d7592c == 8) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar8 = FUN_00603a70();
        if (*(int *)(iVar8 + 4) != param_1[1]) {
          iVar8 = FUN_0060aa80();
          local_1c = (float)*(int *)(iVar8 + 0x2c);
          iVar8 = FUN_005ec8c0();
          fVar2 = local_1c;
          if (('\f' < *(char *)(iVar8 + 0xb0)) && (_DAT_00c8a20c < local_1c)) {
            fVar2 = _DAT_00c8a20c;
          }
          FUN_006684a0(fVar2);
        }
      }
      piVar11 = local_34;
      FUN_00675420();
      FUN_00675090(*(undefined4 *)(param_1[3] + 4));
      (**(code **)(*piVar11 + 0x1c))(local_38);
      iVar8 = *(int *)param_1[3];
      uVar7 = (**(code **)(*(int *)param_1[7] + 0x40))(_DAT_00c4b1e8);
      (**(code **)(iVar8 + 0x2c))(uVar7);
      iVar8 = *(int *)param_1[3];
      uVar7 = (**(code **)(*(int *)param_1[7] + 0x44))(_DAT_00c4b1e8);
      (**(code **)(iVar8 + 0x2c))(uVar7);
      uVar7 = (**(code **)(*(int *)param_1[7] + 0x40))();
      FUN_00632690(uVar7);
      uVar7 = (**(code **)(*(int *)param_1[7] + 0x44))();
      FUN_00632690(uVar7);
      piVar11 = *(int **)(param_1[3] + 8);
      if (piVar11 != (int *)0x0) {
        local_1c = (float)FUN_00455150(&DAT_00c8e4c4);
        local_8 = CONCAT31(local_8._1_3_,3);
        piVar5 = (int *)(**(code **)(*piVar11 + 0x5c))(&local_1c);
        if (piVar5 != (int *)0x0) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00d6f9ac) {
              bVar3 = 1;
              goto LAB_0066e9f6;
            }
          }
          bVar3 = 0;
LAB_0066e9f6:
          piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
        }
        FUN_00670110(piVar5);
        local_8._0_1_ = 1;
        FUN_00401710();
        if (local_30 != (int *)0x0) {
          (**(code **)(**(int **)(param_1[3] + 0x10) + 0x88))(local_30,1);
        }
        if (*(int *)(param_1[3] + 0x2c) != 0) {
          FUN_006d5480(*(undefined4 *)(param_1[3] + 0x10));
        }
        if ((int *)param_1[4] != (int *)0x0) {
          (**(code **)(*(int *)param_1[4] + 0x3c))(piVar11);
        }
        if ((int *)param_1[4] != (int *)0x0) {
          (**(code **)(*(int *)param_1[4] + 0x34))(0xfffffffc);
        }
        FUN_0045b550(_DAT_00d7136c,1);
        (**(code **)(*piVar11 + 0x4c))();
      }
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_8 = CONCAT31(local_8._1_3_,5);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar8 = FUN_00603a70();
      if (*(int *)(iVar8 + 4) == param_1[1]) {
        iVar8 = FUN_00604210();
        local_28 = *(uint *)(iVar8 + 0x208);
        if (local_28 != 0) {
          local_1c = 0.0;
          do {
            uVar12 = (uint)local_1c & 0xffff;
            iVar8 = FUN_00694850(0,uVar12);
            iVar9 = FUN_00694850(1,uVar12);
            if (iVar8 == 0) {
              local_2c = (int *)0x0;
            }
            else {
              local_2c = (int *)(uint)*(ushort *)(iVar8 + 0x5c);
            }
            FUN_005fda40(&local_2c);
            if (iVar9 == 0) {
              local_2c = (int *)0x0;
            }
            else {
              local_2c = (int *)(uint)*(ushort *)(iVar9 + 0x5c);
            }
            FUN_005fda40(&local_2c);
            local_1c = (float)((int)local_1c + 1);
          } while ((uint)local_1c < 0xb);
        }
      }
      else {
        FUN_005fcbb0(param_1 + 0x4e);
        FUN_005fcbb0(param_1 + 0x96);
        FUN_005fd070(0xb,0);
        FUN_005fd070(0xb,0);
      }
      FUN_006691d0();
      FUN_0066d590(local_74,local_64);
      FUN_00669230(param_1[0x3f]);
      uVar12 = local_18;
      iVar8 = local_20;
      param_1[6] = 0;
      if (local_20 != 0) {
        if ((local_50 != (int *)0x0) && (uVar10 = local_4c - (int)local_50 >> 2, 1 < uVar10)) {
          if (uVar10 == 0) {
            FUN_004dd294();
          }
          if (*local_50 == param_1[1]) {
            FUN_0066d770(iVar8,local_14,local_18,local_54,0);
            for (uVar12 = 1;
                (local_50 != (int *)0x0 && (uVar12 < (uint)(local_4c - (int)local_50 >> 2)));
                uVar12 = uVar12 + 1) {
              piVar11 = local_50 + uVar12;
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              piVar11 = (int *)FUN_00603010(*piVar11);
              if ((piVar11 != (int *)0x0) &&
                 (bVar3 = (**(code **)(*piVar11 + 4))(), (bVar3 & 7) == 7)) {
                FUN_0066d770(local_20,local_14,local_18,local_54,0);
              }
            }
            goto LAB_0066ec8d;
          }
        }
        FUN_0066d770(iVar8,local_14,uVar12,local_54,0);
      }
LAB_0066ec8d:
      iVar8 = local_24;
      if (local_24 != 0) {
        if ((local_50 != (int *)0x0) && (uVar12 = local_4c - (int)local_50 >> 2, 1 < uVar12)) {
          if (uVar12 == 0) {
            FUN_004dd294();
          }
          if (*local_50 == param_1[1]) {
            FUN_0066e1b0(iVar8,local_14,local_18,local_54);
            for (uVar12 = 1;
                (local_50 != (int *)0x0 && (uVar12 < (uint)(local_4c - (int)local_50 >> 2)));
                uVar12 = uVar12 + 1) {
              piVar11 = local_50 + uVar12;
              if (DAT_00d7574c == 0) {
                FUN_005ef300();
              }
              piVar11 = (int *)FUN_00603010(*piVar11);
              if ((piVar11 != (int *)0x0) &&
                 (bVar3 = (**(code **)(*piVar11 + 4))(), (bVar3 & 7) == 7)) {
                FUN_0066e1b0(local_24,local_14,local_18,local_54);
              }
            }
            goto LAB_0066ed64;
          }
        }
        FUN_0066e1b0(iVar8,local_14,local_18,local_54);
      }
LAB_0066ed64:
      if (*(int *)(param_1[2] + 0x11c) != 0) {
        (**(code **)(*param_1 + 0x5c))(1,*(int *)(param_1[2] + 0x11c),1);
      }
      if (local_60 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60);
      }
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      if (local_70 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_70);
      }
      local_70 = 0;
      local_6c = 0;
      local_68 = 0;
      local_8 = local_8 & 0xffffff00;
      if (local_30 != (int *)0x0) {
        LOCK();
        iVar8 = local_30[1] + -1;
        local_30[1] = iVar8;
        UNLOCK();
        if (iVar8 == 0) {
          (**(code **)(*local_30 + 4))();
        }
      }
      goto LAB_0066edd6;
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (piVar11 != (int *)0x0) {
    LOCK();
    iVar8 = piVar11[1] + -1;
    piVar11[1] = iVar8;
    UNLOCK();
    if (iVar8 == 0) {
      (**(code **)(*piVar11 + 4))();
    }
  }
LAB_0066edd6:
  if (local_50 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_50);
}



// --- FUN_0066ee00 @ 0066ee00 (733 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0066ee00(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_c;
  int local_8;
  
  FUN_0062f380(param_2);
  cVar1 = *(char *)(param_2 + 0x24);
  if ((cVar1 == '\x06') ||
     ((cVar1 == -1 && (*(int *)(param_1[2] + 0x148) != *(int *)(param_2 + 0x14))))) {
    FUN_0066e1b0(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x28),
                 *(undefined1 *)(param_2 + 0x2c),param_2 + 0x30);
    FUN_00669550();
    return;
  }
  if ((cVar1 == '\x03') ||
     ((cVar1 == -1 && (*(int *)(param_1[2] + 0x124) != *(int *)(param_2 + 0x14))))) {
    FUN_0066d770(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x28),
                 *(undefined1 *)(param_2 + 0x2c),param_2 + 0x30,*(undefined1 *)(param_2 + 0x40));
    FUN_00669550();
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    if (param_1[1] == *(int *)(iVar5 + 4)) {
      iVar5 = param_1[2];
      if (*(int *)(iVar5 + 0x1508) != 0) {
        local_c = 0xdb;
        local_8 = *(int *)(iVar5 + 0x1508);
        (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_c);
      }
      if ((NAN(*(float *)(iVar5 + 0x150c)) == (*(float *)(iVar5 + 0x150c) == 0.0)) ||
         (NAN(*(float *)(iVar5 + 0x1510)) == (*(float *)(iVar5 + 0x1510) == 0.0))) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70();
        FUN_0068b5a0(*(undefined4 *)(iVar5 + 0x150c),*(undefined4 *)(iVar5 + 0x1510),1,_DAT_00c46898
                    );
      }
      *(undefined4 *)(iVar5 + 0x1510) = 0;
      *(undefined4 *)(iVar5 + 0x1508) = 0;
      *(undefined4 *)(iVar5 + 0x150c) = 0;
      return;
    }
  }
  else if ((cVar1 == '\x05') && (puVar2 = (undefined4 *)param_1[3], puVar2 != (undefined4 *)0x0)) {
    for (puVar4 = (undefined *)(**(code **)*puVar2)(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d765c8) {
        bVar3 = 1;
        goto LAB_0066ee86;
      }
    }
    bVar3 = 0;
LAB_0066ee86:
    if ((-(uint)bVar3 & (uint)puVar2) != 0) {
      cVar1 = *(char *)(param_1[2] + 0x1a4);
      *(undefined1 *)(param_1[2] + 0x1a4) = *(undefined1 *)(param_2 + 0x1f);
      if (*(char *)(param_1[2] + 0x118) != *(char *)(param_2 + 0x1e)) {
        *(char *)(param_1[2] + 0x118) = *(char *)(param_2 + 0x1e);
        (**(code **)(*param_1 + 0x7c))();
      }
      if (cVar1 != *(char *)(param_2 + 0x1f)) {
        *(undefined1 *)(param_1[2] + 0x1a4) = *(undefined1 *)(param_2 + 0x1f);
        FUN_006709d0((int)*(char *)(param_2 + 0x1f),1);
      }
      if (*(short *)(param_1[2] + 0x1a6) != *(short *)(param_2 + 0x22)) {
        *(undefined2 *)(param_1[2] + 0x1a6) = *(undefined2 *)(param_2 + 0x22);
        FUN_00670a00(*(undefined2 *)(param_2 + 0x22));
        iVar5 = FUN_0060aa80();
        local_8 = *(int *)(iVar5 + 0xd4);
        FUN_00670d40(0,*(uint *)(iVar5 + 0xd0) >> 0x1a & 1);
      }
      if (*(char *)(param_1[2] + 0x1a8) != *(char *)(param_2 + 0x21)) {
        *(undefined1 *)(param_1[2] + 0x1a8) = *(undefined1 *)(param_2 + 0x21);
        uVar6 = FUN_005f93f0(*(undefined1 *)(param_2 + 0x21));
        FUN_00670a10(uVar6);
      }
      if (*(char *)(param_1[2] + 0x1a9) != *(char *)(param_2 + 0x20)) {
        *(undefined1 *)(param_1[2] + 0x1a9) = *(undefined1 *)(param_2 + 0x20);
        FUN_006709f0((int)*(char *)(param_2 + 0x20));
      }
      if (param_1[5] != 0) {
        FUN_0062eaf0(0x3f800000,0);
        FUN_006680c0(_DAT_00c9171c,_DAT_00c9171c);
      }
    }
  }
  return;
}



// --- FUN_0066f0e0 @ 0066f0e0 (3808 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_0066f0e0(int *param_1,uint param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  byte bVar4;
  int iVar5;
  DWORD DVar6;
  char cVar7;
  int iVar8;
  undefined *puVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  DWORD DVar13;
  char *pcVar14;
  undefined4 ****ppppuVar15;
  DWORD DVar16;
  char *pcVar17;
  float10 fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined1 local_88 [4];
  undefined4 ***local_84 [4];
  undefined4 local_74;
  uint local_70;
  undefined4 ***local_68 [4];
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 ***local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  char *local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfce0b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a407c0();
  FUN_00a407d0();
  param_1[6] = 0;
  (**(code **)(*(int *)param_1[7] + 4))();
  *(int **)(param_1[7] + 4) = param_1;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x34))(0xfffffffc);
    FUN_006788f0();
  }
  iVar5 = param_2;
  iVar8 = param_1[2];
  if (iVar8 == 0) {
    param_2 = FUN_00401370(0x1c8);
    local_8 = 0;
    if (param_2 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_0062e2e0();
    }
    param_1[2] = iVar8;
    param_1[1] = *(int *)(iVar5 + 0x14);
    local_8 = 0xffffffff;
    if (*(uint *)(iVar5 + 0x30) < 0x10) {
      iVar8 = iVar5 + 0x1c;
    }
    else {
      iVar8 = *(int *)(iVar5 + 0x1c);
    }
    FUN_00413170(iVar8);
    cVar7 = FUN_006718a0(param_1 + 3,*(undefined1 *)(iVar5 + 0x6b));
    if (cVar7 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    FUN_006687e0();
  }
  else {
    FUN_0062dbb0(*(undefined4 *)(*(int *)(iVar8 + 0x1b0) + 4));
    *(int *)(*(int *)(iVar8 + 0x1b0) + 4) = *(int *)(iVar8 + 0x1b0);
    *(undefined4 *)(iVar8 + 0x1b4) = 0;
    *(undefined4 *)*(undefined4 *)(iVar8 + 0x1b0) = *(undefined4 *)(iVar8 + 0x1b0);
    *(int *)(*(int *)(iVar8 + 0x1b0) + 8) = *(int *)(iVar8 + 0x1b0);
  }
  puVar2 = (undefined4 *)param_1[3];
  if (puVar2 == (undefined4 *)0x0) {
    param_2 = 0;
  }
  else {
    for (puVar9 = (undefined *)(**(code **)*puVar2)(); puVar9 != (undefined *)0x0;
        puVar9 = *(undefined **)(puVar9 + 4)) {
      if (puVar9 == &DAT_00d765c8) {
        bVar4 = 1;
        goto LAB_0066f234;
      }
    }
    bVar4 = 0;
LAB_0066f234:
    param_2 = -(uint)bVar4 & (uint)puVar2;
  }
  local_18 = (int *)(uint)*(byte *)(iVar5 + 0x70);
  local_28 = (uint)(ushort)(short)*(char *)(iVar5 + 0x6f);
  local_14 = (int *)(uint)*(ushort *)(iVar5 + 0x6c);
  if (param_2 != 0) {
    FUN_006709d0((int)(short)*(char *)(iVar5 + 0x6e),0);
    FUN_00670a00((int)(short)local_14);
    uVar10 = FUN_005f93f0((int)(short)local_18);
    FUN_00670a10(uVar10);
    FUN_006709f0((int)(short)local_28);
  }
  if (DAT_00d7592c == 8) {
    iVar8 = FUN_0060aa80();
    local_14 = (int *)(float)*(int *)(iVar8 + 0x2c);
    iVar8 = FUN_005ec8c0();
    piVar11 = local_14;
    if (('\f' < *(char *)(iVar8 + 0xb0)) && (_DAT_00c8a20c < (float)local_14)) {
      piVar11 = (int *)_DAT_00c8a20c;
    }
    FUN_006684a0(piVar11);
  }
  local_14 = *(int **)(param_1[7] + 0x88);
  if (local_14 == (int *)0x0) {
    local_28 = FUN_00401370(0x50);
    local_8 = 1;
    if (local_28 == 0) {
      local_14 = (int *)0x0;
    }
    else {
      local_14 = (int *)FUN_006aeda0(*(undefined4 *)(param_1[3] + 4));
    }
    local_14[3] = (int)param_1;
    local_8 = 0xffffffff;
    FUN_0068d780(local_14);
  }
  else {
    FUN_00675420();
  }
  FUN_00675150(1);
  FUN_0068dd00(iVar5 + 0x54);
  if (param_2 != 0) {
    local_28 = CONCAT31(local_28._1_3_,(char)(*(uint *)(param_1[7] + 0x40) >> 10)) & 0xffffff01;
    FUN_00670ce0(local_28);
  }
  local_4c = *(undefined4 *)(iVar5 + 0x38);
  local_50 = *(undefined4 *)(iVar5 + 0x34);
  local_48 = _DAT_00c8e2b4;
  *(undefined4 *)(param_1[2] + 0x114) = *(undefined4 *)(iVar5 + 0x14);
  *(int *)(param_1[2] + 0xc0) = (int)*(short *)(iVar5 + 0x68);
  *(undefined1 *)(param_1[2] + 0x119) = *(undefined1 *)(iVar5 + 0x6a);
  *(undefined1 *)(param_1[2] + 0x118) = *(undefined1 *)(iVar5 + 0x6b);
  *(undefined4 *)(param_1[2] + 8) = *(undefined4 *)(iVar5 + 0x58);
  *(undefined4 *)(param_1[2] + 0x4c) = *(undefined4 *)(iVar5 + 0x5c);
  *(undefined4 *)(param_1[2] + 0xc) = *(undefined4 *)(iVar5 + 0x60);
  *(undefined4 *)(param_1[2] + 0x50) = *(undefined4 *)(iVar5 + 100);
  *(int *)(param_1[2] + 0x1c) = (int)*(short *)(iVar5 + 0x1b8);
  *(undefined4 *)(param_1[2] + 0x160) = *(undefined4 *)(iVar5 + 0x1bc);
  fVar21 = _DAT_00c4a120;
  *(float *)(param_1[2] + 0x78) = *(float *)(iVar5 + 0x4c) * _DAT_00c4a120;
  *(float *)(param_1[2] + 0x7c) = fVar21 * *(float *)(iVar5 + 0x50);
  *(undefined4 *)(param_1[2] + 0x80) = *(undefined4 *)(iVar5 + 0x48);
  FUN_00675730(*(undefined4 *)(param_1[2] + 0x78));
  FUN_00675860(*(undefined4 *)(param_1[2] + 0x7c));
  FUN_006756c0(*(undefined4 *)(param_1[2] + 0x80));
  *(undefined4 *)(param_1[2] + 0x14c) = *(undefined4 *)(iVar5 + 0x1ec);
  *(undefined4 *)(param_1[2] + 0x15c) = *(undefined4 *)(iVar5 + 0x218);
  FUN_004095b0(iVar5 + 0x21c,0,0xffffffff);
  *(undefined1 *)(param_1[2] + 0x1a4) = *(undefined1 *)(iVar5 + 0x6e);
  *(undefined2 *)(param_1[2] + 0x1a6) = *(undefined2 *)(iVar5 + 0x6c);
  *(undefined1 *)(param_1[2] + 0x1a8) = *(undefined1 *)(iVar5 + 0x70);
  *(undefined1 *)(param_1[2] + 0x1a9) = *(undefined1 *)(iVar5 + 0x6f);
  *(int *)(param_1[2] + 0xe0) = (int)*(short *)(iVar5 + 0x23a);
  *(int *)(param_1[2] + 0xe4) = (int)*(short *)(iVar5 + 0x23c);
  param_2 = 0;
  *(byte *)(param_1 + 0x42) =
       *(byte *)(param_1 + 0x42) ^
       (*(char *)(iVar5 + 0x1f9) * '\x04' ^ *(byte *)(param_1 + 0x42)) & 4;
  *(byte *)(param_1 + 0x42) =
       (*(char *)(iVar5 + 0x1fa) * '\x02' ^ *(byte *)(param_1 + 0x42)) & 2 ^
       *(byte *)(param_1 + 0x42);
  while ((*(int *)(iVar5 + 0x78) != 0 &&
         (param_2 < (uint)(*(int *)(iVar5 + 0x7c) - *(int *)(iVar5 + 0x78) >> 1)))) {
    local_28 = param_2 & 0xffff;
    piVar11 = (int *)param_1[0x53];
    if ((piVar11 == (int *)0x0) ||
       ((uint)(param_1[0x55] - (int)piVar11 >> 1) <= (uint)(param_1[0x54] - (int)piVar11 >> 1))) {
      local_18 = (int *)param_1[0x54];
      if (local_18 < piVar11) {
        FUN_004dd294();
      }
      FUN_005fce90(&local_30,param_1 + 0x52,local_18,&local_28);
      param_2 = param_2 + 1;
    }
    else {
      puVar3 = (undefined2 *)param_1[0x54];
      *puVar3 = (undefined2)param_2;
      param_2 = param_2 + 1;
      param_1[0x54] = (int)(puVar3 + 1);
    }
  }
  FUN_005fcbb0(iVar5 + 0x74);
  FUN_005fcbb0(iVar5 + 0x124);
  FUN_005fcbb0(iVar5 + 0x194);
  FUN_005fcce0(iVar5 + 0x94);
  FUN_005fcbb0(iVar5 + 0xa4);
  FUN_005fcbb0(iVar5 + 0xb4);
  FUN_005fcbb0(iVar5 + 0xc4);
  FUN_005fcbb0(iVar5 + 0xd4);
  FUN_005fcbb0(iVar5 + 0xe4);
  FUN_005fcbb0(iVar5 + 0xf4);
  FUN_005fcbb0(iVar5 + 0x104);
  FUN_005fcbb0(iVar5 + 0x1a4);
  FUN_005fcbb0(iVar5 + 0x134);
  FUN_005fcbb0(iVar5 + 0x144);
  FUN_005fcbb0(iVar5 + 0x154);
  FUN_005fcbb0(iVar5 + 0x164);
  FUN_005fcbb0(iVar5 + 0x174);
  FUN_005fcbb0(iVar5 + 0x184);
  FUN_00a407e0(&DAT_00d3d824,&DAT_00c91908);
  FUN_0066d590(iVar5 + 0x74,iVar5 + 0x1a4);
  (**(code **)(*local_14 + 0x1c))(*(undefined4 *)(iVar5 + 0x44));
  (**(code **)(*param_1 + 0x14))(&local_50,0);
  uVar10 = _DAT_00c4b1e8;
  param_1[6] = 0;
  iVar8 = *(int *)param_1[3];
  uVar10 = (**(code **)(*(int *)param_1[7] + 0x40))(uVar10);
  (**(code **)(iVar8 + 0x2c))(uVar10);
  iVar8 = *(int *)param_1[3];
  uVar10 = (**(code **)(*(int *)param_1[7] + 0x44))(_DAT_00c4b1e8);
  (**(code **)(iVar8 + 0x2c))(uVar10);
  uVar10 = (**(code **)(*(int *)param_1[7] + 0x40))();
  FUN_00632690(uVar10);
  uVar10 = (**(code **)(*(int *)param_1[7] + 0x44))();
  FUN_00632690(uVar10);
  uVar10 = (**(code **)(*param_1 + 4))();
  fVar18 = (float10)FUN_00630920(uVar10);
  fVar21 = (float)fVar18;
  uVar20 = 0;
  uVar19 = 3;
  uVar10 = FUN_0062ed40(3,0,fVar21);
  FUN_00632b80(uVar10,uVar19,uVar20,fVar21);
  FUN_00a407d0();
  if (*(char *)(iVar5 + 0x244) != '\0') {
    piVar11 = (int *)FUN_00455150(&DAT_00c8e330);
    local_3c = 0x3f800000;
    local_40 = (undefined4 ***)&DAT_00000001;
    local_38 = 0;
    if (piVar11 != (int *)0x0) {
      LOCK();
      piVar11[-2] = piVar11[-2] + 1;
      UNLOCK();
    }
    local_2c = "S80016";
    local_34 = 0xfffffffe;
    local_8._0_1_ = 3;
    local_8._1_3_ = 0;
    local_30 = piVar11;
    local_14 = piVar11;
    (**(code **)(*param_1 + 0x1c))(&local_40);
    local_8 = CONCAT31(local_8._1_3_,2);
    local_18 = local_30;
    if (local_30 != (int *)0x0) {
      local_28 = (uint)*(ushort *)((int)local_30 - 2);
      piVar12 = local_30 + -2;
      LOCK();
      iVar8 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        param_2 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar16 = param_2;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar16 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar16;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_18,local_28);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    if (piVar11 != (int *)0x0) {
      local_28 = (uint)*(ushort *)((int)piVar11 - 2);
      piVar12 = piVar11 + -2;
      LOCK();
      iVar8 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        param_2 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar16 = param_2;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar16 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar16;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar11,local_28);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if (*(int *)(iVar5 + 0x1f0) != 0) {
    FUN_0066d770(*(int *)(iVar5 + 0x1f0),*(undefined4 *)(iVar5 + 0x200),
                 *(undefined1 *)(iVar5 + 0x204),iVar5 + 0x208,*(undefined1 *)(iVar5 + 0x238));
  }
  if (*(int *)(iVar5 + 0x240) != 0) {
    FUN_0066e1b0(*(int *)(iVar5 + 0x240),*(undefined4 *)(iVar5 + 0x200),
                 *(undefined1 *)(iVar5 + 0x204),iVar5 + 0x208);
  }
  *(undefined4 *)(param_1[2] + 0x11c) = *(undefined4 *)(iVar5 + 500);
  if (*(int *)(param_1[2] + 0x11c) != 0) {
    (**(code **)(*param_1 + 0x5c))(1,*(int *)(param_1[2] + 0x11c),1);
  }
  FUN_00a407e0(&DAT_00d3d824,"Ride:%ld",*(undefined4 *)(iVar5 + 0x1f0));
  FUN_00a407d0();
  if ((*(byte *)(param_1[7] + 0x40) & 1) != 0) {
    (**(code **)(*param_1 + 0x2c))(0);
  }
  iVar8 = FUN_0060aa80();
  local_1c = *(int **)(iVar8 + 0xd0);
  local_18 = *(int **)(iVar8 + 0xd4);
  if (((uint)local_1c >> 0x10 & 0x20) == 0) {
    FUN_006337d0(3);
  }
  else {
    FUN_00633710(3,param_1[2] + 0x110,_DAT_00c468a0);
  }
  if ((((uint)local_1c & 0x400000) == 0) || (*(int *)(iVar5 + 0x1d8) == 0)) {
    FUN_006337d0(5);
  }
  else {
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2637);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      pcVar17 = (char *)(iVar8 + 4);
    }
    else {
      pcVar17 = *(char **)(iVar8 + 4);
    }
    local_2c = (char *)0xf;
    local_30 = (int *)0x0;
    local_40 = (undefined4 ***)((uint)local_40 & 0xffffff00);
    pcVar14 = pcVar17;
    do {
      cVar7 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar7 != '\0');
    FUN_004096a0(pcVar17,(int)pcVar14 - (int)(pcVar17 + 1));
    local_8 = 4;
    if (*(uint *)(iVar5 + 0x1dc) < 0x10) {
      iVar8 = iVar5 + 0x1c8;
    }
    else {
      iVar8 = *(int *)(iVar5 + 0x1c8);
    }
    FUN_004ff500(local_44,&DAT_00c4f13c,iVar8);
    ppppuVar15 = (undefined4 ****)local_40;
    if (local_2c < (char *)0x10) {
      ppppuVar15 = &local_40;
    }
    param_2 = FUN_00455150(ppppuVar15);
    local_8._0_1_ = 5;
    FUN_00633710(5,&param_2,_DAT_00c468a0);
    local_8 = CONCAT31(local_8._1_3_,4);
    local_28 = param_2;
    if (param_2 != 0) {
      uVar1 = *(undefined2 *)(param_2 - 2);
      piVar11 = (int *)(param_2 - 8);
      LOCK();
      iVar8 = *piVar11;
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        FUN_00401000();
        FUN_00455030(local_28,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    if ((char *)0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
  }
  if ((((uint)local_1c & 0x800000) == 0) || (*(int *)(param_1[2] + 0x14c) < 1)) {
    FUN_006337d0(4);
    goto LAB_0066fdca;
  }
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = (int *)0x3f800000;
  local_2c = (char *)0x3f800000;
  iVar8 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(*(undefined4 *)(param_1[2] + 0x14c));
  if (iVar8 == 0) goto switchD_0066fb97_caseD_8;
  switch(*(undefined4 *)(iVar8 + 0x24)) {
  case 2:
    local_24 = _DAT_00c8e2b0;
    local_20 = _DAT_00c8e2ac;
    local_1c = _DAT_00c8e2a8;
    goto LAB_0066fcb8;
  case 3:
    local_24 = _DAT_00c8e2a4;
    local_38 = _DAT_00c8e2a4;
    local_20 = _DAT_00c8e2a0;
    local_34 = _DAT_00c8e2a0;
    local_1c = _DAT_00c8e29c;
    local_30 = _DAT_00c8e29c;
    local_18 = (int *)0x3f800000;
    local_2c = (char *)0x3f800000;
    break;
  case 4:
    local_24 = 0x3f800000;
    local_20 = _DAT_00c8e298;
    local_1c = (int *)0x0;
    goto LAB_0066fc10;
  case 5:
    local_24 = _DAT_00c8e294;
    local_20 = _DAT_00c8e2ac;
    local_1c = (int *)0x0;
    goto LAB_0066fcb8;
  case 6:
    local_24 = _DAT_00c8e290;
    local_38 = _DAT_00c8e290;
    local_20 = _DAT_00c8e28c;
    local_34 = _DAT_00c8e28c;
    local_1c = _DAT_00c8e288;
    local_30 = _DAT_00c8e288;
    local_18 = (int *)0x3f800000;
    local_2c = (char *)0x3f800000;
    break;
  case 7:
    local_24 = _DAT_00c8e284;
    local_20 = _DAT_00c8e280;
    local_1c = _DAT_00c8e27c;
LAB_0066fc10:
    local_18 = (int *)0x3f800000;
    local_38 = local_24;
    local_34 = local_20;
    local_30 = local_1c;
    local_2c = (char *)0x3f800000;
    break;
  case 10:
    local_24 = 0x3f800000;
    local_20 = _DAT_00c8e278;
    local_1c = (int *)0x3f800000;
LAB_0066fcb8:
    local_18 = (int *)0x3f800000;
    local_38 = local_24;
    local_34 = local_20;
    local_30 = local_1c;
    local_2c = (char *)0x3f800000;
  }
switchD_0066fb97_caseD_8:
  pcVar14 = (char *)(**(code **)(*DAT_00d7c4e4 + 0xd8))(*(undefined4 *)(param_1[2] + 0x14c));
  local_70 = 0xf;
  local_74 = 0;
  local_84[0] = (undefined4 ***)((uint)local_84[0] & 0xffffff00);
  pcVar17 = pcVar14;
  do {
    cVar7 = *pcVar17;
    pcVar17 = pcVar17 + 1;
  } while (cVar7 != '\0');
  FUN_004096a0(pcVar14,(int)pcVar17 - (int)(pcVar14 + 1));
  local_8 = 6;
  ppppuVar15 = (undefined4 ****)local_84[0];
  if (local_70 < 0x10) {
    ppppuVar15 = local_84;
  }
  param_2 = FUN_00455150(ppppuVar15);
  local_8._0_1_ = 7;
  FUN_00633710(4,&param_2,_DAT_00c468a0);
  local_8 = CONCAT31(local_8._1_3_,6);
  local_28 = param_2;
  if (param_2 != 0) {
    uVar1 = *(undefined2 *)(param_2 - 2);
    piVar11 = (int *)(param_2 - 8);
    LOCK();
    iVar8 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(local_28,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_00633870(4,&local_38);
  local_8 = 0xffffffff;
  if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_84[0]);
  }
LAB_0066fdca:
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar7 = FUN_00624320();
  if (cVar7 != '\0') {
    local_54 = 0xf;
    local_58 = 0;
    local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
    local_8 = 8;
    iVar8 = FUN_006d31d0(local_88,*(undefined4 *)(param_1[2] + 0xc0));
    local_8._0_1_ = 9;
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    pcVar14 = (char *)FUN_004fea80("%s Lv.%ld",iVar8,*(undefined4 *)(param_1[2] + 0x1c));
    pcVar17 = pcVar14;
    do {
      cVar7 = *pcVar17;
      pcVar17 = pcVar17 + 1;
    } while (cVar7 != '\0');
    FUN_004096a0(pcVar14,(int)pcVar17 - (int)(pcVar14 + 1));
    local_8._0_1_ = 8;
    if (0xf < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_84[0]);
    }
    ppppuVar15 = (undefined4 ****)local_68[0];
    if (local_54 < 0x10) {
      ppppuVar15 = local_68;
    }
    param_2 = FUN_00455150(ppppuVar15);
    local_8._0_1_ = 10;
    FUN_00633710(3,&param_2,_DAT_00c468a0);
    local_8 = CONCAT31(local_8._1_3_,8);
    local_18 = (int *)param_2;
    if (param_2 != 0) {
      local_28 = (uint)*(ushort *)(param_2 - 2);
      piVar11 = (int *)(param_2 - 8);
      LOCK();
      iVar8 = *piVar11;
      *piVar11 = *piVar11 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        DVar13 = GetCurrentThreadId();
        do {
          DVar16 = 0;
          LOCK();
          DVar6 = DVar13;
          if (DAT_00d5a270 != 0) {
            DVar16 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar16 != 0);
        FUN_00455030(local_18,local_28);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_006337d0(5);
    FUN_006337d0(4);
    local_8 = 0xffffffff;
    if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_68[0]);
    }
    local_54 = 0xf;
    local_58 = 0;
    local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
  }
  (**(code **)(*param_1 + 0x3c))();
  local_28 = (uint)*(byte *)(iVar5 + 0x1f8);
  *(float *)(param_1[2] + 0x128) = (float)local_28 * _DAT_00c48178;
  if (-1 < *(short *)(iVar5 + 0x1fc)) {
    FUN_00669230((int)*(short *)(iVar5 + 0x1fc));
  }
  FUN_004095b0(iVar5 + 0x1c4,0,0xffffffff);
  if ((*(uint *)(param_1[7] + 0x40) >> 5 & 1) != 0) {
    FUN_0068d950(param_1);
  }
  FUN_00a407e0(&DAT_00d3d824,&DAT_00c918ec);
  FUN_00a40800();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00670010 @ 00670010 (52 bytes) ---

void __thiscall FUN_00670010(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(uint *)(param_1 + 0x20) <= param_2) {
    FUN_0047e0a0(param_2 + 1);
  }
  *(undefined4 *)(param_2 * 0x10 + *(int *)(param_1 + 0x24)) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 4 + param_2 * 0x10) = param_4;
  return;
}



// --- FUN_00670050 @ 00670050 (19 bytes) ---

int __fastcall FUN_00670050(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 2;
}



// --- FUN_00670070 @ 00670070 (84 bytes) ---

void FUN_00670070(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x20) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 << 5);
  return;
}




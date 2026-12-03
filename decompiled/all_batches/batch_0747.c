// === GrandFantasia.exe FULL DECOMPILE batch_0747.c (funcs 29841..29880 / 52225) ===

// --- FUN_00b884d0 @ 00b884d0 (141 bytes) ---

void FUN_00b884d0(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_00604210();
  *(int *)(iVar1 + 0x1fc) = (int)*(char *)(param_1 + 0x10);
  param_1 = 0x121;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&param_1);
  local_c = 0x122;
  local_8 = 0x62;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_c);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2996);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0060ca20(iVar1,1,0,0,0xffffff);
  return;
}



// --- FUN_00b88560 @ 00b88560 (157 bytes) ---

void FUN_00b88560(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = FUN_00604210();
  iVar3 = param_1;
  iVar1 = **(int **)(param_1 + 0x14);
  while( true ) {
    iVar2 = *(int *)(iVar3 + 0x14);
    if (iVar3 == -0x10) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (iVar3 == -0x10) {
      FUN_004dd294();
    }
    if ((iVar1 == *(int *)(iVar3 + 0x14)) && (FUN_004dd294(), iVar1 == *(int *)(iVar3 + 0x14))) {
      FUN_004dd294();
    }
    *(undefined4 *)(iVar4 + 0x238 + *(char *)(iVar1 + 0xc) * 4) = *(undefined4 *)(iVar1 + 0x10);
    FUN_00b36cd0();
  }
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(99,&param_1);
  return;
}



// --- FUN_00b88600 @ 00b88600 (569 bytes) ---

undefined4 FUN_00b88600(int param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = param_1;
  piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar3 != (int *)0x0) {
    bVar2 = (**(code **)(*piVar3 + 4))();
    if ((bVar2 & 7) == 7) {
      (**(code **)(*piVar3 + 0x54))(0,*(int *)(iVar1 + 0x38),*(int *)(iVar1 + 0x38) >> 0x1f);
      (**(code **)(*piVar3 + 0x54))(0x11,*(int *)(iVar1 + 0x3c),*(int *)(iVar1 + 0x3c) >> 0x1f);
      (**(code **)(*piVar3 + 0x54))(1,*(int *)(iVar1 + 0x40),*(int *)(iVar1 + 0x40) >> 0x1f);
      (**(code **)(*piVar3 + 0x54))(0x12,*(int *)(iVar1 + 0x44),*(int *)(iVar1 + 0x44) >> 0x1f);
      iVar5 = *piVar3;
      iVar4 = FUN_004dcc30();
      (**(code **)(iVar5 + 0x54))(0x1e,iVar4 * 100,iVar4 * 100 >> 0x1f);
      iVar5 = *piVar3;
      iVar4 = FUN_004dcc30();
      (**(code **)(iVar5 + 0x54))(0x1c,iVar4 * 1000,iVar4 * 1000 >> 0x1f);
      iVar5 = *piVar3;
      iVar4 = FUN_004dcc30();
      (**(code **)(iVar5 + 0x54))(0x1d,iVar4 * 1000,iVar4 * 1000 >> 0x1f);
      (**(code **)(*piVar3 + 0x54))
                (5,(int)*(short *)(iVar1 + 0x4a),(int)*(short *)(iVar1 + 0x4a) >> 0x1f);
      FUN_00669230((int)*(short *)(iVar1 + 0x4c));
      local_10 = *(undefined4 *)(iVar1 + 0x1c);
      local_c = *(undefined4 *)(iVar1 + 0x20);
      local_8 = 0;
      (**(code **)(*piVar3 + 0x14))(&local_10,0);
      (**(code **)(*piVar3 + 0x54))
                (0x36,(int)*(short *)(iVar1 + 0x4e),(int)*(short *)(iVar1 + 0x4e) >> 0x1f);
      (**(code **)(*piVar3 + 0x54))
                (0x37,(int)*(short *)(iVar1 + 0x50),(int)*(short *)(iVar1 + 0x50) >> 0x1f);
      if (*(short *)(iVar1 + 0x48) != -1) {
        FUN_0068efb0(piVar3,*(short *)(iVar1 + 0x48),0,0,0);
      }
      (**(code **)(*piVar3 + 0x24))(iVar1 + 0x34);
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(8,&param_1);
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&param_1);
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&param_1);
      (**(code **)(*piVar3 + 0x10))(2);
      FUN_0062ee40(1);
      return 1;
    }
  }
  if (DAT_00d758e0 == 0) goto LAB_00b88821;
  iVar5 = FUN_00401370(0x20);
  if (iVar5 == 0) {
LAB_00b88809:
    iVar5 = 0;
  }
  else {
    piVar3 = (int *)FUN_0067cae0(*(undefined4 *)(iVar1 + 0x10),1,1);
    if (piVar3 == (int *)0x0) goto LAB_00b88809;
    iVar5 = *(int *)(*piVar3 + 4) + (int)piVar3;
  }
  FUN_00a333f0(iVar5);
LAB_00b88821:
  FUN_00633e70(*(undefined4 *)(iVar1 + 0x10),1);
  return 0;
}



// --- FUN_00b88840 @ 00b88840 (590 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b88840(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float10 fVar6;
  undefined4 uVar7;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    local_10 = *(float *)(param_1 + 0x14);
    local_c = *(float *)(param_1 + 0x18);
    local_8 = 0;
    FUN_00678ce0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    iVar3 = (**(code **)(*piVar2 + 4))();
    if (iVar3 == 0xf) {
      DAT_00d7bd9c = 0;
      DAT_00d7bda0 = 0;
      DAT_00d7bda4 = 0;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = FUN_00603a70();
      (**(code **)(**(int **)(iVar3 + 0x1c) + 0x18))();
    }
    cVar1 = (**(code **)(*piVar2 + 0x4c))(0,0);
    if (cVar1 != '\0') {
      FUN_0062ec60();
      FUN_00674c30();
    }
    if (*(char *)(param_1 + 0x1c) != '\x06') {
      FUN_0062ec60();
      FUN_00675360();
      FUN_0068f3a0(1);
    }
    switch(*(undefined1 *)(param_1 + 0x1c)) {
    case 0:
      iVar3 = piVar2[2];
      uVar7 = 0;
      uVar4 = 7;
      fVar6 = (float10)FUN_0062eae0(7,0);
      FUN_0068e290(&local_10,*(undefined4 *)(iVar3 + 0x80),(float)fVar6,uVar4,uVar7);
      return;
    case 2:
      uVar7 = 0;
      uVar4 = 7;
      fVar6 = (float10)FUN_0062eae0(7,0);
      FUN_0068e290(&local_10,_DAT_00c60a2c,(float)fVar6,uVar4,uVar7);
      return;
    case 3:
      FUN_0068ee20();
    case 1:
      (**(code **)(*piVar2 + 0x14))(&local_10,0);
      return;
    case 4:
      uVar7 = 0;
      uVar4 = 1;
      fVar6 = (float10)FUN_0062eae0(1,0);
      FUN_0068e290(&local_10,_DAT_00c60a2c,(float)fVar6,uVar4,uVar7);
      return;
    case 5:
      uVar4 = (**(code **)(*(int *)piVar2[7] + 0x58))();
      uVar7 = 1;
      fVar6 = (float10)FUN_0062eae0(1,uVar4);
      FUN_0068e290(&local_10,_DAT_00cc4968,(float)fVar6,uVar7,uVar4);
      return;
    case 6:
      pfVar5 = (float *)FUN_0062ed40();
      if (_DAT_00c92284 <
          (pfVar5[1] - local_c) * (pfVar5[1] - local_c) +
          (*pfVar5 - local_10) * (*pfVar5 - local_10)) {
        FUN_0062ec60();
        FUN_00675360();
        FUN_0068f3a0(1);
        (**(code **)(*piVar2 + 0x14))(&local_10,0);
      }
    }
  }
  return;
}



// --- FUN_00b88ab0 @ 00b88ab0 (129 bytes) ---

void FUN_00b88ab0(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 4))();
    if (iVar3 != 0xf) {
      bVar1 = (**(code **)(*piVar2 + 4))();
      if ((bVar1 & 7) == 7) {
        FUN_006b5f10(*(undefined4 *)(param_1 + 0x14));
        return;
      }
      piVar2 = (int *)FUN_0062ec60();
      (**(code **)(*piVar2 + 0x1c))(*(undefined4 *)(param_1 + 0x14));
    }
  }
  return;
}



// --- FUN_00b88b40 @ 00b88b40 (79 bytes) ---

void FUN_00b88b40(int param_1)

{
  int *piVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))("UI045.wav");
    (**(code **)(*piVar1 + 0x34))(param_1);
  }
  return;
}



// --- FUN_00b88b90 @ 00b88b90 (399 bytes) ---

void FUN_00b88b90(int param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = param_1;
  piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar3 != (int *)0x0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar4 = (int *)FUN_00603a70();
    if ((piVar4[1] == *(int *)(iVar1 + 0x10)) && ((*(byte *)(iVar1 + 0x14) & 2) != 0)) {
      *(byte *)((int)piVar4 + 0x2ca) = *(byte *)((int)piVar4 + 0x2ca) | 2;
    }
    FUN_00678910();
    if ((*(byte *)(iVar1 + 0x14) & 1) == 0) {
      (**(code **)(*piVar3 + 0x28))();
    }
    else {
      (**(code **)(*piVar3 + 8))();
      (**(code **)(*piVar3 + 0x2c))(*(undefined1 *)(iVar1 + 0x14));
    }
    iVar5 = (**(code **)(*piVar3 + 4))();
    if (iVar5 == 0x207) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603af0(*(undefined4 *)(iVar1 + 0x10),1,1);
      return;
    }
    iVar5 = (**(code **)(*piVar3 + 4))();
    if ((iVar5 == 0x33) && (bVar2 = (**(code **)(*piVar3 + 4))(), (bVar2 & 0x33) == 0x33)) {
      param_1 = *piVar4;
      uVar6 = FUN_00688bf0();
      (**(code **)(param_1 + 0x88))(uVar6);
      local_8 = piVar3[1];
      local_c = 0x187;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
    }
    iVar5 = *(int *)(iVar1 + 0x10);
    if (piVar4[1] == iVar5) {
      FUN_00604210();
      FUN_0067e670();
    }
    else {
      FUN_00604210(iVar5);
      FUN_0067e700(iVar5);
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar5 = FUN_00603a70();
    if (*(int *)(iVar1 + 0x10) == *(int *)(iVar5 + 4)) {
      param_1 = 0x17b;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&param_1);
    }
  }
  return;
}



// --- FUN_00b88d20 @ 00b88d20 (58 bytes) ---

void FUN_00b88d20(int param_1)

{
  int *piVar1;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))();
  }
  return;
}



// --- FUN_00b88d60 @ 00b88d60 (291 bytes) ---

void FUN_00b88d60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    if (DAT_00d758e0 != 0) {
      iVar1 = FUN_00401370(0x20);
      if ((iVar1 == 0) ||
         (piVar3 = (int *)FUN_0067cae0(*(undefined4 *)(param_1 + 0x10),1,1), piVar3 == (int *)0x0))
      {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(*piVar3 + 4) + (int)piVar3;
      }
      FUN_00a333f0(iVar1);
    }
    FUN_00633e70(*(undefined4 *)(param_1 + 0x10),1);
    return;
  }
  if (*(char *)(*(int *)(iVar1 + 0x1c) + 0x80) == '\0') {
    local_1c = *(undefined4 *)(param_1 + 0x14);
    uVar4 = (uint)*(ushort *)(param_1 + 0x28);
    local_18 = *(undefined4 *)(param_1 + 0x18);
    uVar9 = 0;
    local_14 = 0;
    puVar6 = &local_10;
    local_10 = *(undefined4 *)(param_1 + 0x1c);
    local_c = *(undefined4 *)(param_1 + 0x20);
    local_8 = 0;
    uVar8 = *(undefined4 *)(param_1 + 0x24);
    uVar7 = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x80);
    puVar5 = &local_1c;
    uVar2 = FUN_0062ed40(puVar5,puVar6,uVar7,uVar8,uVar4,0);
    FUN_0068eb50(uVar2,puVar5,puVar6,uVar7,uVar8,uVar4,uVar9);
  }
  FUN_00678ce0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  if (DAT_00d76100 == '\0') {
    return;
  }
  FUN_006b6ca0(iVar1);
  return;
}



// --- FUN_00b88e90 @ 00b88e90 (73 bytes) ---

void FUN_00b88e90(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar1 = FUN_00603010(*(undefined4 *)(param_1 + 0x14));
    if ((iVar1 != 0) && (*(short *)(param_1 + 0x10) == 1)) {
      FUN_006788f0();
    }
  }
  return;
}



// --- FUN_00b88ee0 @ 00b88ee0 (182 bytes) ---

void FUN_00b88ee0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))("pickup.wav");
  }
  if (*(short *)(param_1 + 0x14) != 0) {
    local_c = 0x79;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(9,&local_c);
    puVar2 = (undefined4 *)FUN_00401370(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      puVar2[3] = 3000;
      *(undefined2 *)(puVar2 + 4) = 1;
      *(undefined2 *)((int)puVar2 + 0x12) = 0;
      *(undefined1 *)(puVar2 + 5) = 1;
      *puVar2 = &PTR_FUN_00cc48b8;
    }
    FUN_00a24ea0(puVar2,3000);
  }
  return;
}



// --- FUN_00b88fa0 @ 00b88fa0 (245 bytes) ---

void FUN_00b88fa0(int param_1)

{
  int *piVar1;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
    FUN_0066a2d0(*(undefined4 *)(param_1 + 0x14),param_1 + 0x18);
    local_c = *(undefined4 *)(param_1 + 0x10);
    local_10 = 0x12;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_10);
    local_c = *(undefined4 *)(param_1 + 0x10);
    local_10 = 0x12;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x110,&local_10);
    local_c = *(undefined4 *)(param_1 + 0x10);
    local_10 = 0x12;
    local_8 = 2;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x111,&local_10);
    local_c = 0x93;
    local_8 = param_1;
    (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_c);
  }
  return;
}



// --- FUN_00b890a0 @ 00b890a0 (313 bytes) ---

void FUN_00b890a0(int *param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_c;
  int local_8;
  
  iVar1 = (int)param_1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar3 = (int *)FUN_00603010(*(undefined4 *)((int)param_1 + 0x10));
  if (piVar3 == (int *)0x0) goto LAB_00b89175;
  FUN_0062ec70(param_1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  param_1 = (int *)FUN_00603010(*(undefined4 *)((int)param_1 + 0x14));
  if (param_1 == (int *)0x0) {
LAB_00b891bb:
    param_1 = (int *)0x0;
  }
  else {
    bVar2 = (**(code **)(*param_1 + 4))();
    if ((bVar2 & 0x13) != 0x13) goto LAB_00b891bb;
    if (param_1[0x3c] == 0) {
      (**(code **)(*param_1 + 0x3c))();
      (**(code **)(*piVar3 + 0x38))("UI055.wav");
      param_1[0x3c] = 1;
    }
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    (**(code **)(*piVar3 + 0x38))("UI045.wav");
    if (param_1 != (int *)0x0) {
      param_1[0x3c] = 0;
    }
  }
LAB_00b89175:
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar4 = FUN_00603a70();
  local_c = 0x32;
  local_8 = iVar1;
  if (*(int *)(iVar4 + 4) == *(int *)(iVar1 + 0x10)) {
    (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_c);
    return;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(0xc,&local_c);
  return;
}



// --- FUN_00b891e0 @ 00b891e0 (83 bytes) ---

void FUN_00b891e0(int param_1)

{
  byte bVar1;
  int *piVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    bVar1 = (**(code **)(*piVar2 + 4))();
    if ((bVar1 & 0x13) == 0x13) {
      FUN_006b7190(*(undefined1 *)(param_1 + 0x14));
    }
  }
  return;
}



// --- FUN_00b89240 @ 00b89240 (332 bytes) ---

void FUN_00b89240(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int local_8;
  
  (**(code **)(*DAT_00d76b9c + 8))(0x50);
  if (*(short *)(param_1 + 0x1a) == 0) {
    (**(code **)(*DAT_00d76b9c + 0x80))(0x2a);
    local_c = 0x94;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_c);
  }
  else if (*(short *)(param_1 + 0x1a) == 1) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    iVar1 = FUN_00603a70();
    *(undefined4 *)(iVar1 + 0x2cc) = uVar4;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar2 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x14));
    if ((piVar2 != (int *)0x0) && (iVar1 = (**(code **)(*piVar2 + 4))(), iVar1 == 7)) {
      piVar3 = (int *)FUN_0060aaf0(piVar2);
      (**(code **)(*piVar3 + 0x3c))();
      if (piVar2[1] == *(int *)(DAT_00d75948 + 0x50)) {
        FUN_00611b40(piVar2[1]);
      }
      iVar1 = piVar3[2];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      uVar4 = FUN_00603010(*(undefined4 *)(iVar1 + 0x168));
      piVar2 = (int *)FUN_006299e0(uVar4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x3c))();
      }
    }
  }
  local_c = 0xde;
  local_8 = param_1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x50,&local_c);
  return;
}



// --- FUN_00b89390 @ 00b89390 (88 bytes) ---

void FUN_00b89390(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 4))();
    if ((uVar2 & 0x103) == 0x103) {
      FUN_00b8fc20(*(undefined2 *)(param_1 + 0x14));
    }
  }
  return;
}



// --- FUN_00b893f0 @ 00b893f0 (156 bytes) ---

void FUN_00b893f0(int param_1)

{
  undefined4 ***pppuVar1;
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c362c8;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004095b0(param_1 + 0x14,0,0xffffffff);
  local_8 = 0;
  pppuVar1 = (undefined4 ***)local_28[0];
  if (local_14 < 0x10) {
    pppuVar1 = local_28;
  }
  DAT_00d715b0 = "Captcha.log";
  FUN_004fe9f0(pppuVar1);
  DAT_00d715b0 = "Captcha.log";
  FUN_004fe9f0(&DAT_00c455b4);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b89490 @ 00b89490 (1134 bytes) ---

void FUN_00b89490(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *****local_84 [5];
  uint local_70;
  undefined4 *****local_68 [5];
  uint local_54;
  undefined4 *****local_4c [5];
  uint local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c362f5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (((*(int *)(param_1 + 0x10) == *(int *)(iVar3 + 4)) && (*(byte *)(param_1 + 0x14) != 0x385)) &&
     (*(byte *)(param_1 + 0x14) != 0x386)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068acb0();
    ExceptionList = local_10;
    return;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar4 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)FUN_0062ec60();
    (**(code **)(*piVar5 + 0x1c))(*(undefined4 *)(param_1 + 0x18));
    bVar1 = *(byte *)(param_1 + 0x14);
    switch(bVar1) {
    case 3:
      FUN_0068ee20();
      ExceptionList = local_10;
      return;
    case 4:
      iVar3 = FUN_0060aaf0(piVar4);
      if (iVar3 != 0) {
        FUN_00669230(*(undefined4 *)(param_1 + 0x1c));
        ExceptionList = local_10;
        return;
      }
      break;
    case 5:
      iVar3 = (**(code **)(*piVar4 + 4))();
      if (iVar3 == 7) {
        if (*(int *)(param_1 + 0x1c) == 1) {
          piVar4 = (int *)FUN_0060aaf0(piVar4);
          (**(code **)(*piVar4 + 0x78))(0,*(int *)(param_1 + 0x20) != 0);
          ExceptionList = local_10;
          return;
        }
        if (*(int *)(param_1 + 0x1c) == 2) {
          piVar4 = (int *)FUN_0060aaf0(piVar4);
          (**(code **)(*piVar4 + 0x78))(5,*(int *)(param_1 + 0x20) != 0);
          ExceptionList = local_10;
          return;
        }
      }
      break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      iVar3 = FUN_0060aaf0(piVar4);
      if (iVar3 != 0) {
        FUN_00669230(0);
      }
      iVar3 = (int)(short)(ushort)bVar1;
      FUN_0068ef80(iVar3 + 0x31b);
      if (*(int *)(param_1 + 0x24) < 1) {
        puVar8 = (undefined4 *)FUN_0062eb70();
        FUN_00409840(*puVar8);
        local_8 = 3;
        FUN_005ef690();
        FUN_00603a70();
        cVar2 = FUN_00624320();
        if (cVar2 != '\0') {
          FUN_005000d0(&DAT_00c71c78);
        }
        if (local_70 < 0x10) {
          local_84[0] = local_84;
        }
        local_2c = FUN_004fea80(&DAT_00c4f13c,local_84[0]);
        local_30 = iVar3 * 5 + 0x3e0;
        local_34 = 2;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
      }
      else {
        FUN_005ef690();
        iVar6 = FUN_00603a70();
        iVar7 = *(int *)(param_1 + 0x24);
        if (iVar7 == *(int *)(iVar6 + 4)) {
          puVar8 = (undefined4 *)FUN_0062eb70();
          FUN_00409840(*puVar8);
          local_8 = 2;
          FUN_005ef690();
          FUN_00603a70();
          cVar2 = FUN_00624320();
          if (cVar2 != '\0') {
            FUN_005000d0(&DAT_00c71c78);
          }
          if (local_54 < 0x10) {
            local_68[0] = local_68;
          }
          local_20 = FUN_004fea80(&DAT_00c4f13c,local_68[0]);
          local_24 = iVar3 * 5 + 0x3e2;
          local_28 = 2;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
          FUN_005ef690();
          FUN_00603a70();
          uVar9 = FUN_0062ed40();
          FUN_0062ec60(uVar9);
          FUN_005f9600(uVar9);
        }
        else {
          FUN_005ef690();
          iVar7 = FUN_00603010(iVar7);
          if (iVar7 == 0) {
            ExceptionList = local_10;
            return;
          }
          puVar8 = (undefined4 *)FUN_0062eb70();
          FUN_00409840(*puVar8);
          local_8 = 0;
          puVar8 = (undefined4 *)FUN_0062eb70();
          FUN_00409840(*puVar8);
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_005ef690();
          FUN_00603a70();
          cVar2 = FUN_00624320();
          if (cVar2 != '\0') {
            FUN_005000d0(&DAT_00c71c78);
            FUN_005000d0(&DAT_00c71c78);
          }
          if (local_38 < 0x10) {
            local_4c[0] = local_4c;
          }
          if (local_54 < 0x10) {
            local_68[0] = local_68;
          }
          local_14 = FUN_004fea80("%s,%s",local_68[0],local_4c[0]);
          local_18 = iVar3 * 5 + 0x3e3;
          local_1c = 2;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
          uVar9 = FUN_0062ed40();
          FUN_0062ec60(uVar9);
          FUN_005f9600(uVar9);
          FUN_006703d0();
        }
      }
      FUN_006703d0();
      break;
    case 99:
      iVar3 = FUN_0060aaf0(piVar4);
      if (iVar3 != 0) {
        FUN_0066b0b0(*(undefined2 *)(param_1 + 0x1c),0);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b89980 @ 00b89980 (685 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b89980(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ******ppppppuVar5;
  undefined4 *****local_48 [5];
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3630f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  iVar3 = FUN_00604210();
  iVar1 = param_1;
  *(undefined4 *)(iVar3 + 0x14c) = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(iVar2 + 0xc) == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(param_1 + 0x10) < 1) {
    FUN_006337d0(4);
    goto LAB_00b89c00;
  }
  iVar2 = FUN_0060aa80();
  if ((*(byte *)(iVar2 + 0xd2) & 0x80) == 0) goto LAB_00b89c00;
  FUN_006337d0(4);
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_24 = 0x3f800000;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(*(undefined4 *)(iVar1 + 0x10));
  if (iVar2 == 0) goto switchD_00b89a34_caseD_8;
  switch(*(undefined4 *)(iVar2 + 0x24)) {
  case 2:
    local_20 = _DAT_00c8e2b0;
    local_1c = _DAT_00c8e2ac;
    local_18 = _DAT_00c8e2a8;
    goto LAB_00b89b55;
  case 3:
    local_20 = _DAT_00c8e2a4;
    local_30 = _DAT_00c8e2a4;
    local_1c = _DAT_00c8e2a0;
    local_2c = _DAT_00c8e2a0;
    local_18 = _DAT_00c8e29c;
    local_28 = _DAT_00c8e29c;
    local_14 = 0x3f800000;
    local_24 = 0x3f800000;
    break;
  case 4:
    local_20 = 0x3f800000;
    local_1c = _DAT_00c8e298;
    local_18 = 0;
    goto LAB_00b89aad;
  case 5:
    local_20 = _DAT_00c8e294;
    local_1c = _DAT_00c8e2ac;
    local_18 = 0;
    goto LAB_00b89b55;
  case 6:
    local_20 = _DAT_00c8e290;
    local_30 = _DAT_00c8e290;
    local_1c = _DAT_00c8e28c;
    local_2c = _DAT_00c8e28c;
    local_18 = _DAT_00c8e288;
    local_28 = _DAT_00c8e288;
    local_14 = 0x3f800000;
    local_24 = 0x3f800000;
    break;
  case 7:
    local_20 = _DAT_00c8e284;
    local_1c = _DAT_00c8e280;
    local_18 = _DAT_00c8e27c;
LAB_00b89aad:
    local_14 = 0x3f800000;
    local_30 = local_20;
    local_2c = local_1c;
    local_28 = local_18;
    local_24 = 0x3f800000;
    break;
  case 10:
    local_20 = 0x3f800000;
    local_1c = _DAT_00c8e278;
    local_18 = 0x3f800000;
LAB_00b89b55:
    local_14 = 0x3f800000;
    local_30 = local_20;
    local_2c = local_1c;
    local_28 = local_18;
    local_24 = 0x3f800000;
  }
switchD_00b89a34_caseD_8:
  uVar4 = (**(code **)(*DAT_00d7c4e4 + 0xd8))(*(undefined4 *)(iVar1 + 0x10));
  FUN_00409840(uVar4);
  local_8 = 0;
  ppppppuVar5 = (undefined4 ******)local_48[0];
  if (local_34 < 0x10) {
    ppppppuVar5 = local_48;
  }
  param_1 = FUN_00455150(ppppppuVar5);
  local_8._0_1_ = 1;
  FUN_00633710(4,&param_1,_DAT_00c468a0);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00401710();
  FUN_00633870(4,&local_30);
  local_8 = 0xffffffff;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48[0]);
  }
LAB_00b89c00:
  local_14 = *(undefined4 *)(iVar1 + 0x10);
  local_18 = 0x82;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_18);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b89c60 @ 00b89c60 (675 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b89c60(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *****local_48 [5];
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36329;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar1 = param_1;
  iVar2 = FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(iVar1 + 0x14) < 1) {
    FUN_0062ec40(0);
    FUN_006337d0(4);
    ExceptionList = local_10;
    return;
  }
  FUN_0062ec40(*(int *)(iVar1 + 0x14));
  iVar2 = FUN_0060aa80();
  if ((*(byte *)(iVar2 + 0xd2) & 0x80) == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_006337d0(4);
  local_20 = 0x3f800000;
  local_1c = 0x3f800000;
  local_18 = 0x3f800000;
  local_14 = 0x3f800000;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(*(undefined4 *)(iVar1 + 0x14));
  if (iVar2 == 0) goto switchD_00b89d1f_caseD_8;
  switch(*(undefined4 *)(iVar2 + 0x24)) {
  case 2:
    local_30 = _DAT_00c8e2b0;
    local_2c = _DAT_00c8e2ac;
    local_28 = _DAT_00c8e2a8;
    goto LAB_00b89e40;
  case 3:
    local_30 = _DAT_00c8e2a4;
    local_20 = _DAT_00c8e2a4;
    local_2c = _DAT_00c8e2a0;
    local_1c = _DAT_00c8e2a0;
    local_28 = _DAT_00c8e29c;
    local_18 = _DAT_00c8e29c;
    local_24 = 0x3f800000;
    local_14 = 0x3f800000;
    break;
  case 4:
    local_30 = 0x3f800000;
    local_2c = _DAT_00c8e298;
    local_28 = 0;
    goto LAB_00b89d98;
  case 5:
    local_30 = _DAT_00c8e294;
    local_2c = _DAT_00c8e2ac;
    local_28 = 0;
    goto LAB_00b89e40;
  case 6:
    local_30 = _DAT_00c8e290;
    local_20 = _DAT_00c8e290;
    local_2c = _DAT_00c8e28c;
    local_1c = _DAT_00c8e28c;
    local_28 = _DAT_00c8e288;
    local_18 = _DAT_00c8e288;
    local_24 = 0x3f800000;
    local_14 = 0x3f800000;
    break;
  case 7:
    local_30 = _DAT_00c8e284;
    local_2c = _DAT_00c8e280;
    local_28 = _DAT_00c8e27c;
LAB_00b89d98:
    local_24 = 0x3f800000;
    local_20 = local_30;
    local_1c = local_2c;
    local_18 = local_28;
    local_14 = 0x3f800000;
    break;
  case 10:
    local_30 = 0x3f800000;
    local_2c = _DAT_00c8e278;
    local_28 = 0x3f800000;
LAB_00b89e40:
    local_24 = 0x3f800000;
    local_20 = local_30;
    local_1c = local_2c;
    local_18 = local_28;
    local_14 = 0x3f800000;
  }
switchD_00b89d1f_caseD_8:
  uVar3 = (**(code **)(*DAT_00d7c4e4 + 0xd8))(*(undefined4 *)(iVar1 + 0x14));
  FUN_00409840(uVar3);
  local_8 = 0;
  FUN_00633870(4,&local_20);
  if (local_34 < 0x10) {
    local_48[0] = local_48;
  }
  param_1 = FUN_00455150(local_48[0]);
  local_8._0_1_ = 1;
  FUN_00633710(4,&param_1,_DAT_00c468a0);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00401710();
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00b89f30 @ 00b89f30 (274 bytes) ---

void FUN_00b89f30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 ***pppuVar3;
  undefined4 **local_38 [5];
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3633b;
  local_10 = ExceptionList;
  if (0 < *(int *)(param_1 + 0x10)) {
    ExceptionList = &local_10;
    FUN_00604210();
    if (*(char *)(param_1 + 0x18) == '\x01') {
      FUN_00680650(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
      local_14 = *(undefined4 *)(param_1 + 0x10);
      local_18 = 0x83;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_18);
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25bb);
      if (*(uint *)(iVar1 + 0x18) < 0x10) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = *(int *)(iVar1 + 4);
      }
      uVar2 = (**(code **)(*DAT_00d7c4e4 + 0xd8))(*(undefined4 *)(param_1 + 0x10));
      FUN_00409840(uVar2);
      local_8 = 0;
      pppuVar3 = (undefined4 ***)local_38[0];
      if (local_24 < 0x10) {
        pppuVar3 = local_38;
      }
      FUN_0060ca20(pppuVar3,1,iVar1,1,0xffffff);
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38[0]);
      }
    }
    else {
      FUN_00680c70(*(undefined4 *)(param_1 + 0x10));
      local_1c = *(undefined4 *)(param_1 + 0x10);
      local_20 = 0x84;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_20);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b8a060 @ 00b8a060 (191 bytes) ---

void FUN_00b8a060(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3634d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00604210();
  *(undefined1 *)(iVar1 + 0x13f4) = *(undefined1 *)(param_1 + 0x10);
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (*(char *)(param_1 + 0x10) == '\0') {
    uVar3 = 0x1e;
    pcVar2 = "MissionBook is Close by GM Cmd";
  }
  else {
    uVar3 = 0x1d;
    pcVar2 = "MissionBook is Open by GM Cmd";
  }
  FUN_004096a0(pcVar2,uVar3);
  local_14 = local_30[0];
  if (local_1c < 0x10) {
    local_14 = local_30;
  }
  local_18 = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b8a130 @ 00b8a130 (268 bytes) ---

void FUN_00b8a130(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_58 [4];
  undefined1 local_54;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3635f;
  local_10 = ExceptionList;
  local_40 = 0xb8a152;
  ExceptionList = &local_10;
  FUN_00604210();
  piVar2 = DAT_00d7c4e4;
  local_18 = auStack_58;
  local_40 = 0xf;
  local_44 = 0;
  local_54 = 0;
  FUN_004095b0(param_1 + 0x10,0,0xffffffff);
  iVar3 = (**(code **)(*piVar2 + 0x3c))(local_34);
  local_8 = 0;
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar3 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar3 + 4);
  }
  pcVar4 = pcVar5;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe5,&param_1);
    ExceptionList = local_10;
    return;
  }
  local_14 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe5,&local_14);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b8a250 @ 00b8a250 (224 bytes) ---

void FUN_00b8a250(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_54 [4];
  undefined1 local_50;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36371;
  local_10 = ExceptionList;
  local_3c = 0xb8a272;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  local_14 = auStack_54;
  *(undefined2 *)(iVar3 + 0x158c) = *(undefined2 *)(param_1 + 0x10);
  piVar2 = DAT_00d7c4e4;
  local_3c = 0xf;
  local_40 = 0;
  local_50 = 0;
  FUN_004095b0(param_1 + 0x14,0,0xffffffff);
  iVar3 = (**(code **)(*piVar2 + 0x3c))(local_30);
  local_8 = 0;
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar3 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar3 + 4);
  }
  pcVar4 = pcVar5;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&param_1);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b8a340 @ 00b8a340 (942 bytes) ---

void FUN_00b8a340(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined1 local_3c [4];
  undefined4 ***local_38 [5];
  uint local_24;
  undefined4 local_20;
  undefined4 ***local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36383;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  piVar1 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  local_14 = piVar1;
  if (piVar1 != (int *)0x0) {
    FUN_0068e790(piVar1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                 *(undefined2 *)(param_1 + 0x1c));
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603a70();
    if (((*(int *)(param_1 + 0x10) == *(int *)(iVar2 + 4)) &&
        (iVar2 = FUN_00604210(), *(int *)(iVar2 + 0x208) != 0)) &&
       (iVar2 = FUN_006929d0(0), iVar2 != 0)) {
      for (uVar7 = 1;
          (piVar1 = local_14, *(int *)(iVar2 + 8) != 0 &&
          (uVar7 < (uint)(*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2))); uVar7 = uVar7 + 1) {
        if ((((uVar7 != 9) && ((uVar7 < 0xe && (uVar7 != 0xb)))) && (uVar7 != 0xc)) &&
           ((((uVar7 != 6 && (iVar3 = FUN_006a3f80(uVar7), iVar3 != 0)) &&
             (*(int *)(iVar3 + 0x5c) != 0)) && (*(short *)(iVar3 + 0x6c) == 0)))) {
          uVar4 = FUN_005f96d0(0x250b);
          FUN_00409840(uVar4);
          local_8 = 0;
          iVar3 = FUN_006c3f30();
          if (*(uint *)(iVar3 + 0x18) < 0x10) {
            iVar3 = iVar3 + 4;
          }
          else {
            iVar3 = *(int *)(iVar3 + 4);
          }
          FUN_004ff500(local_3c,&DAT_00c4f13c,iVar3);
          local_1c = local_38[0];
          if (local_24 < 0x10) {
            local_1c = local_38;
          }
          local_20 = 0xd2;
          local_18 = 0xff;
          (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_20);
          local_8 = 0xffffffff;
          FUN_006703d0();
        }
      }
    }
    iVar2 = (**(code **)(*piVar1 + 4))();
    if (((iVar2 == 7) || (iVar2 = (**(code **)(*piVar1 + 4))(), iVar2 == 0xf)) &&
       (iVar2 = piVar1[2], *(int *)(iVar2 + 0x168) != 0)) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar5 = (int *)FUN_00603010(*(undefined4 *)(iVar2 + 0x168));
      if ((piVar5 != (int *)0x0) && (uVar7 = (**(code **)(*piVar5 + 4))(), (uVar7 & 0x103) == 0x103)
         ) {
        FUN_00b8fbc0(*(undefined4 *)(piVar1[2] + 8),*(undefined4 *)(piVar1[2] + 0x4c));
      }
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar5 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x14));
  if ((piVar5 != (int *)0x0) &&
     (((iVar2 = (**(code **)(*piVar5 + 4))(), iVar2 == 7 ||
       (iVar2 = (**(code **)(*piVar5 + 4))(), iVar2 == 0xf)) &&
      (iVar2 = piVar5[2], piVar1 = local_14, *(int *)(iVar2 + 0x168) != 0)))) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar6 = (int *)FUN_00603010(*(undefined4 *)(iVar2 + 0x168));
    piVar1 = local_14;
    if ((piVar6 != (int *)0x0) &&
       (uVar7 = (**(code **)(*piVar6 + 4))(), piVar1 = local_14, (uVar7 & 0x103) == 0x103)) {
      FUN_00b8fbc0(*(undefined4 *)(piVar5[2] + 8),*(undefined4 *)(piVar5[2] + 0x4c));
      piVar1 = local_14;
    }
  }
  if ((piVar1 != (int *)0x0) && (piVar5 != (int *)0x0)) {
    FUN_00604210();
    piVar1 = local_14;
    iVar2 = (**(code **)(*local_14 + 4))();
    if (iVar2 == 0xf) {
      iVar2 = piVar1[1];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = FUN_00603a70();
      if (iVar2 == *(int *)(iVar3 + 4)) {
        FUN_0067e6e0(*(undefined4 *)(param_1 + 0x14),0);
        FUN_0067e6c0(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18) != 0);
        ExceptionList = local_10;
        return;
      }
    }
    iVar2 = (**(code **)(*piVar5 + 4))();
    if (iVar2 == 0xf) {
      iVar2 = piVar5[1];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar3 = FUN_00603a70();
      if (iVar2 == *(int *)(iVar3 + 4)) {
        FUN_0067e6e0(*(undefined4 *)(param_1 + 0x10),1);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b8a6f0 @ 00b8a6f0 (407 bytes) ---

void FUN_00b8a6f0(int param_1)

{
  byte bVar1;
  int *piVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  piVar2 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if (piVar2 != (int *)0x0) {
    bVar1 = (**(code **)(*piVar2 + 4))();
    if ((bVar1 & 7) == 7) {
      FUN_005fcbb0(param_1 + 0x14);
      FUN_005fcbb0(param_1 + 0x34);
      FUN_005fcbb0(param_1 + 0x44);
      FUN_005fcce0(param_1 + 0x54);
      FUN_005fcbb0(param_1 + 100);
      FUN_005fcbb0(param_1 + 0x74);
      FUN_005fcbb0(param_1 + 0x84);
      FUN_005fcbb0(param_1 + 0x94);
      FUN_005fcbb0(param_1 + 0xa4);
      FUN_005fcbb0(param_1 + 0xb4);
      FUN_005fcbb0(param_1 + 0xc4);
      FUN_005fcbb0(param_1 + 0x134);
      FUN_005fcbb0(param_1 + 0xd4);
      FUN_005fcbb0(param_1 + 0xe4);
      FUN_005fcbb0(param_1 + 0xf4);
      FUN_005fcbb0(param_1 + 0x104);
      FUN_005fcbb0(param_1 + 0x114);
      FUN_005fcbb0(param_1 + 0x124);
      FUN_0066cf50();
      FUN_00669230((int)*(short *)(param_1 + 0x146));
    }
  }
  return;
}



// --- FUN_00b8a890 @ 00b8a890 (662 bytes) ---

void FUN_00b8a890(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_3c [12];
  undefined2 local_30 [2];
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  local_c = FUN_00604210();
  puVar2 = param_1;
  for (uVar5 = 0; (iVar1 = puVar2[5], iVar1 != 0 && (uVar5 < (uint)(puVar2[6] - iVar1 >> 1)));
      uVar5 = uVar5 + 1) {
    if ((iVar1 == 0) || ((uint)(puVar2[6] - iVar1 >> 1) <= uVar5)) {
      FUN_004dd294();
    }
    iVar1 = local_c;
    iVar4 = local_c + 0x438;
    FUN_008ca0a0(&local_1c,puVar2[5] + uVar5 * 2);
    local_20 = *(int *)(iVar1 + 0x43c);
    if ((local_1c == 0) || (local_1c != iVar4)) {
      FUN_004dd294();
    }
    if (local_18 == (undefined4 *)local_20) {
      if ((puVar2[0xd] == 0) || ((uint)((int)(puVar2[0xe] - puVar2[0xd]) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      param_1 = (undefined4 *)(puVar2[0xd] + uVar5 * 4);
      if ((puVar2[9] == 0) || ((uint)((int)(puVar2[10] - puVar2[9]) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      local_10 = *param_1;
      local_14 = CONCAT22(local_14._2_2_,*(undefined2 *)(puVar2[9] + uVar5 * 2));
      if ((puVar2[5] == 0) || ((uint)((int)(puVar2[6] - puVar2[5]) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      local_30[0] = *(undefined2 *)(puVar2[5] + uVar5 * 2);
      local_2c = local_14;
      local_28 = local_10;
      FUN_009b3bb0(local_3c,local_30);
    }
    else {
      if ((puVar2[9] == 0) || ((uint)((int)(puVar2[10] - puVar2[9]) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      iVar1 = puVar2[9];
      if ((puVar2[5] == 0) || ((uint)((int)(puVar2[6] - puVar2[5]) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      puVar3 = (undefined2 *)FUN_00b8e230(puVar2[5] + uVar5 * 2);
      *puVar3 = *(undefined2 *)(iVar1 + uVar5 * 2);
      if ((puVar2[0xd] == 0) || ((uint)((int)(puVar2[0xe] - puVar2[0xd]) >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar1 = puVar2[0xd];
      if ((puVar2[5] == 0) || ((uint)((int)(puVar2[6] - puVar2[5]) >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      iVar4 = FUN_00b8e230(puVar2[5] + uVar5 * 2);
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar1 + uVar5 * 4);
    }
    if ((puVar2[5] == 0) || ((uint)((int)(puVar2[6] - puVar2[5]) >> 1) <= uVar5)) {
      FUN_004dd294();
    }
    if (*(short *)(puVar2[5] + uVar5 * 2) == 6) {
      local_5 = '\x01';
    }
  }
  param_1 = (undefined4 *)0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(10,&param_1);
  local_1c = 0x81;
  local_18 = puVar2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x18,&local_1c);
  if (local_5 != '\0') {
    param_1 = (undefined4 *)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x8b,&param_1);
    param_1 = (undefined4 *)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x88,&param_1);
    param_1 = (undefined4 *)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xd4,&param_1);
    param_1 = (undefined4 *)0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xed,&param_1);
  }
  return;
}



// --- FUN_00b8ab30 @ 00b8ab30 (56 bytes) ---

void FUN_00b8ab30(int param_1)

{
  FUN_00604210();
  FUN_005fcbb0(param_1 + 0x10);
  param_1 = 0x21;
  (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_1);
  return;
}



// --- FUN_00b8ab70 @ 00b8ab70 (76 bytes) ---

void FUN_00b8ab70(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar3 = param_1;
  iVar2 = DAT_00d7574c;
  iVar1 = *(int *)(param_1 + 0x14);
  param_1 = param_1 & 0xffffff;
  FUN_00b8e480(iVar1,uVar3,(int)&param_1 + 3);
  if ((param_1._3_1_ != '\0') && (0 < iVar1)) {
    *(int *)(iVar2 + 200) = *(int *)(iVar2 + 200) + 1;
  }
  return;
}



// --- FUN_00b8abc0 @ 00b8abc0 (1875 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00b8abc0(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_28;
  undefined *local_24;
  uint local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c363a0;
  local_10 = ExceptionList;
  if (*(int *)(DAT_00d7b87c + 4) == 0) {
    return;
  }
  ExceptionList = &local_10;
  FUN_00a3e400(param_1);
  uVar2 = (uint)*(ushort *)(param_1 + 0x14);
  iVar5 = param_1;
  if ((((((uVar2 < 0xfb2c) || (0xfb2f < uVar2)) && (9 < uVar2 - 0xfe9d)) &&
       ((uVar2 < 0xfce0 || (0xfce7 < uVar2)))) && ((uVar2 < 0xeee4 || (0xeee5 < uVar2)))) &&
     ((uVar2 != 0xf183 && (uVar2 != 0xf184)))) {
    if (7 < uVar2 - 0xf9f9) {
      if (uVar2 - 65000 < 0x10) {
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        FUN_005ef690();
        piVar3 = (int *)FUN_00603010(uVar4);
        if (piVar3 == (int *)0x0) {
          uVar4 = *(undefined4 *)(param_1 + 0x10);
          FUN_005ef690(uVar4,param_1);
          FUN_00b8f6e0(uVar4,iVar5);
        }
        else {
          (**(code **)(*piVar3 + 0x10))(2);
          FUN_0062ee40(1);
        }
      }
      else if (uVar2 - 0xfdf9 < 7) {
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        uVar10 = 1;
        uVar9 = 0;
        FUN_005ef690(uVar4,0,1);
        FUN_00603af0(uVar4,uVar9,uVar10);
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        FUN_005ef690(uVar4,param_1);
        FUN_00b8f720(uVar4,iVar5);
      }
      else if (uVar2 == 0xfe2e) {
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        uVar10 = 1;
        uVar9 = 0;
        FUN_005ef690(uVar4,0,1);
        FUN_00603af0(uVar4,uVar9,uVar10);
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        FUN_005ef690(uVar4,param_1);
        FUN_00b8f760(uVar4,iVar5);
      }
      else {
        if (7 < uVar2 - 0xecc2) {
          if (uVar2 - 0xfe00 < 0x2e) {
            uVar4 = *(undefined4 *)(param_1 + 0x10);
            uVar10 = 1;
            uVar9 = 0;
            FUN_005ef690(uVar4,0,1);
            FUN_00603af0(uVar4,uVar9,uVar10);
            uVar4 = *(undefined4 *)(param_1 + 0x10);
            FUN_005ef690(uVar4,param_1);
            FUN_00b8f7e0(uVar4,iVar5);
            goto LAB_00b8b215;
          }
          if (uVar2 - 0xfe30 < 4) {
            uVar4 = *(undefined4 *)(param_1 + 0x10);
            uVar10 = 1;
            uVar9 = 0;
            FUN_005ef690(uVar4,0,1);
            FUN_00603af0(uVar4,uVar9,uVar10);
            uVar4 = *(undefined4 *)(param_1 + 0x10);
            FUN_005ef690(uVar4,param_1);
            FUN_00b8f820(uVar4,iVar5);
            goto LAB_00b8b215;
          }
          if (uVar2 - 0xfe36 < 0x10) {
            uVar4 = *(undefined4 *)(param_1 + 0x10);
            uVar10 = 1;
            uVar9 = 0;
            FUN_005ef690(uVar4,0,1);
            FUN_00603af0(uVar4,uVar9,uVar10);
            uVar4 = *(undefined4 *)(param_1 + 0x10);
            FUN_005ef690(uVar4,param_1);
            FUN_00b8f860(uVar4,iVar5);
            goto LAB_00b8b215;
          }
          if (uVar2 - 0xfe46 < 0x10) {
            uVar4 = *(undefined4 *)(param_1 + 0x10);
            uVar10 = 1;
            uVar9 = 0;
            FUN_005ef690(uVar4,0,1);
            FUN_00603af0(uVar4,uVar9,uVar10);
            uVar4 = *(undefined4 *)(param_1 + 0x10);
            FUN_005ef690(uVar4,param_1);
            FUN_00b8f8a0(uVar4,iVar5);
            goto LAB_00b8b215;
          }
          if (0x13 < uVar2 - 0xfe56) {
            if (uVar2 == 0xe2cd) {
              uVar4 = *(undefined4 *)(param_1 + 0x10);
              FUN_005ef690();
              piVar3 = (int *)FUN_00603010(uVar4);
              if (piVar3 == (int *)0x0) {
                uVar4 = *(undefined4 *)(param_1 + 0x10);
                FUN_005ef690(uVar4,param_1);
                FUN_00b8f8e0(uVar4,iVar5);
              }
              else {
                (**(code **)(*piVar3 + 0x10))(2);
                FUN_00b8fc40(*(undefined4 *)(param_1 + 0x28));
              }
              goto LAB_00b8b215;
            }
            iVar5 = *(int *)(param_1 + 0x80);
            if (iVar5 == 0) {
              uVar4 = *(undefined4 *)(param_1 + 0x10);
              puVar8 = (undefined4 *)(param_1 + 0x10);
              if (uVar2 < 0xea61) {
                FUN_005ef690();
                piVar3 = (int *)FUN_00603010(uVar4);
                if (piVar3 == (int *)0x0) {
                  uVar4 = *puVar8;
                  iVar5 = param_1;
                  FUN_005ef690(uVar4,param_1);
                  FUN_00b8f920(uVar4,iVar5);
                }
                else {
                  uVar2 = FUN_006b6da0();
                  if (uVar2 == *(ushort *)(param_1 + 0x14)) {
                    (**(code **)(*piVar3 + 0x54))
                              (0,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x30) >> 0x1f);
                    (**(code **)(*piVar3 + 0x54))
                              (0x11,*(int *)(param_1 + 0x34),*(int *)(param_1 + 0x34) >> 0x1f);
                    (**(code **)(*piVar3 + 0x54))
                              (1,*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x38) >> 0x1f);
                    (**(code **)(*piVar3 + 0x54))
                              (0x12,*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x3c) >> 0x1f);
                    (**(code **)(*piVar3 + 0x54))
                              (0x39,*(int *)(param_1 + 0x44),*(int *)(param_1 + 0x44) >> 0x1f);
                    (**(code **)(*piVar3 + 0x54))
                              (0x3a,*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x40) >> 0x1f);
                    if ((0 < *(int *)(param_1 + 0x44)) &&
                       (*(int *)(piVar3[2] + 0xf4) != *(int *)(param_1 + 0x48))) {
                      FUN_006b6eb0(*(int *)(param_1 + 0x48));
                    }
                    (**(code **)(*piVar3 + 0x54))
                              (0x3b,*(int *)(param_1 + 0x48),*(int *)(param_1 + 0x48) >> 0x1f);
                    local_20 = *piVar3;
                    iVar5 = FUN_004dcc30();
                    (**(code **)(local_20 + 0x54))(0x1e,iVar5 * 100,iVar5 * 100 >> 0x1f);
                    local_20 = *piVar3;
                    iVar5 = FUN_004dcc30();
                    (**(code **)(local_20 + 0x54))(0x1c,iVar5 * 1000,iVar5 * 1000 >> 0x1f);
                    local_20 = *piVar3;
                    iVar5 = FUN_004dcc30();
                    (**(code **)(local_20 + 0x54))(0x1d,iVar5 * 1000,iVar5 * 1000 >> 0x1f);
                    local_24 = *(undefined **)(param_1 + 0x20);
                    local_28 = *(undefined4 *)(param_1 + 0x18);
                    local_20 = 0;
                    (**(code **)(*piVar3 + 0x14))(&local_28,0);
                    if (*(int *)(piVar3[2] + 0x11c) != *(int *)(param_1 + 0x4c)) {
                      if (*(int *)(piVar3[2] + 0x11c) != 0) {
                        (**(code **)(*piVar3 + 0x5c))(0,0,1);
                      }
                      FUN_006b6de0(*(undefined4 *)(param_1 + 0x4c));
                      if (*(int *)(param_1 + 0x4c) != 0) {
                        (**(code **)(*piVar3 + 0x5c))(1,*(int *)(param_1 + 0x4c),1);
                      }
                    }
                    FUN_006b7190(*(undefined1 *)(param_1 + 0x60));
                    (**(code **)(*piVar3 + 0x24))(param_1 + 0x5c);
                    piVar6 = (int *)FUN_0062ec60();
                    (**(code **)(*piVar6 + 0x1c))(*(undefined4 *)(param_1 + 0x24));
                    local_20 = (uint)*(byte *)(param_1 + 0x50);
                    (**(code **)(*(int *)piVar3[3] + 0x14))((float)local_20 * _DAT_00c48178);
                    (**(code **)(*piVar3 + 0x10))(2);
                    FUN_0062ee40(1);
                  }
                  else {
                    uVar4 = *puVar8;
                    uVar10 = 1;
                    uVar9 = 1;
                    FUN_005ef690(uVar4,1,1);
                    FUN_00603af0(uVar4,uVar9,uVar10);
                    uVar4 = *puVar8;
                    iVar5 = param_1;
                    FUN_005ef690(uVar4,param_1);
                    FUN_00b8f920(uVar4,iVar5);
                  }
                }
                goto LAB_00b8b215;
              }
              FUN_005ef690();
              piVar3 = (int *)FUN_00603010(uVar4);
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 0x10))(2);
                FUN_0062ee40(1);
                goto LAB_00b8b215;
              }
            }
            else {
              FUN_005ef690();
              local_14 = FUN_00603010(iVar5);
              if (local_14 != 0) {
                FUN_005ef690();
                piVar3 = (int *)FUN_00603a70();
                iVar5 = *piVar3;
                uVar4 = FUN_00688bf0();
                (**(code **)(iVar5 + 0x88))(uVar4);
                uVar4 = *(undefined4 *)(param_1 + 0x80);
                uVar10 = 0;
                uVar9 = 0;
                FUN_005ef690(uVar4,0,0);
                FUN_00603af0(uVar4,uVar9,uVar10);
              }
            }
            uVar4 = *(undefined4 *)(param_1 + 0x10);
            iVar5 = param_1;
            FUN_005ef690(uVar4,param_1);
            FUN_00b8f760(uVar4,iVar5);
            goto LAB_00b8b215;
          }
        }
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        uVar10 = 1;
        uVar9 = 0;
        FUN_005ef690(uVar4,0,1);
        FUN_00603af0(uVar4,uVar9,uVar10);
        uVar4 = *(undefined4 *)(param_1 + 0x10);
        FUN_005ef690(uVar4,param_1);
        FUN_00b8f7a0(uVar4,iVar5);
      }
      goto LAB_00b8b215;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    FUN_005ef690();
    piVar3 = (int *)FUN_00603010(uVar4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(2);
      FUN_0062ee40(1);
      goto LAB_00b8b215;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    FUN_005ef690(uVar4,param_1);
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(2);
      FUN_0062ee40(1);
      goto LAB_00b8b215;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar4 = *(undefined4 *)(param_1 + 0x10);
  }
  FUN_00b8f6a0(uVar4,iVar5);
LAB_00b8b215:
  FUN_006fb9a0(&local_24,param_1 + 0x10);
  puVar1 = local_24;
  local_14 = DAT_00d7b8d0;
  if ((local_24 == (undefined *)0x0) || (local_24 != &DAT_00d7b8cc)) {
    FUN_004dd294();
  }
  uVar2 = local_20;
  if (local_20 == local_14) {
    ExceptionList = local_10;
    return;
  }
  local_18 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_18 + 0x15) = 1;
  local_18[1] = local_18;
  *local_18 = local_18;
  local_18[2] = local_18;
  local_14 = 0;
  local_8 = 0;
  if (puVar1 == (undefined *)0x0) {
    FUN_004dd294();
  }
  if (uVar2 == *(uint *)(puVar1 + 4)) {
    FUN_004dd294();
  }
  puVar7 = (undefined2 *)FUN_00838570(param_1 + 0x10);
  *puVar7 = *(undefined2 *)(uVar2 + 0x10);
  local_20 = FUN_00401370(0x1c);
  local_8._0_1_ = 1;
  if (local_20 == 0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)FUN_00a38db0(local_1c);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00b922b0(puVar8);
  if (puVar8 != (undefined4 *)0x0) {
    (**(code **)*puVar8)(1);
  }
  local_8 = 0xffffffff;
  FUN_00b2a000(&local_24,local_1c,*local_18,local_1c,local_18);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_00b8b320 @ 00b8b320 (866 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8b320(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x14);
  if (((uVar2 < 0xfb2c) || (0xfb2f < uVar2)) && (9 < uVar2 - 0xfe9d)) {
    if (uVar2 < 0xea61) {
      if (uVar2 != 0xe2cd) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
        if (piVar3 != (int *)0x0) {
          uVar2 = FUN_006b6da0();
          if (uVar2 != *(ushort *)(param_1 + 0x14)) {
            uVar6 = *(undefined4 *)(param_1 + 0x10);
            uVar8 = 1;
            uVar7 = 1;
            FUN_005ef690(uVar6,1,1);
            FUN_00603af0(uVar6,uVar7,uVar8);
            uVar6 = *(undefined4 *)(param_1 + 0x10);
            FUN_005ef690(uVar6,param_1);
            FUN_00b8f920(uVar6,param_1);
            return;
          }
          (**(code **)(*piVar3 + 0x54))(0,*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x30) >> 0x1f)
          ;
          (**(code **)(*piVar3 + 0x54))
                    (0x11,*(int *)(param_1 + 0x34),*(int *)(param_1 + 0x34) >> 0x1f);
          (**(code **)(*piVar3 + 0x54))(1,*(int *)(param_1 + 0x38),*(int *)(param_1 + 0x38) >> 0x1f)
          ;
          (**(code **)(*piVar3 + 0x54))
                    (0x12,*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x3c) >> 0x1f);
          (**(code **)(*piVar3 + 0x54))
                    (0x39,*(int *)(param_1 + 0x44),*(int *)(param_1 + 0x44) >> 0x1f);
          (**(code **)(*piVar3 + 0x54))
                    (0x3a,*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x40) >> 0x1f);
          iVar1 = *piVar3;
          iVar4 = FUN_004dcc30();
          (**(code **)(iVar1 + 0x54))(0x1e,iVar4 * 100,iVar4 * 100 >> 0x1f);
          iVar1 = *piVar3;
          iVar4 = FUN_004dcc30();
          (**(code **)(iVar1 + 0x54))(0x1c,iVar4 * 1000,iVar4 * 1000 >> 0x1f);
          iVar1 = *piVar3;
          iVar4 = FUN_004dcc30();
          (**(code **)(iVar1 + 0x54))(0x1d,iVar4 * 1000,iVar4 * 1000 >> 0x1f);
          local_10 = *(undefined4 *)(param_1 + 0x18);
          local_c = *(undefined4 *)(param_1 + 0x20);
          local_8 = 0;
          (**(code **)(*piVar3 + 0x14))(&local_10,0);
          if (*(int *)(piVar3[2] + 0x11c) != *(int *)(param_1 + 0x4c)) {
            if (*(int *)(piVar3[2] + 0x11c) != 0) {
              (**(code **)(*piVar3 + 0x5c))(0,0,1);
            }
            FUN_006b6de0(*(undefined4 *)(param_1 + 0x4c));
            if (*(int *)(param_1 + 0x4c) != 0) {
              (**(code **)(*piVar3 + 0x5c))(1,*(int *)(param_1 + 0x4c),1);
            }
          }
          FUN_006b7190(*(undefined1 *)(param_1 + 0x60));
          (**(code **)(*piVar3 + 0x24))(param_1 + 0x5c);
          piVar5 = (int *)FUN_0062ec60();
          (**(code **)(*piVar5 + 0x1c))(*(undefined4 *)(param_1 + 0x24));
          (**(code **)(*(int *)piVar3[3] + 0x14))((float)*(byte *)(param_1 + 0x50) * _DAT_00c48178);
          (**(code **)(*piVar3 + 0x10))(2);
          FUN_0062ee40(1);
          return;
        }
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00b8f920(*(undefined4 *)(param_1 + 0x10),param_1);
        return;
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x10))(2);
        return;
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00b8f8e0(*(undefined4 *)(param_1 + 0x10),param_1);
      return;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
    if (piVar3 == (int *)0x0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00b8f760(*(undefined4 *)(param_1 + 0x10),param_1);
      return;
    }
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
    if (piVar3 == (int *)0x0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00b8f6a0(*(undefined4 *)(param_1 + 0x10),param_1);
      return;
    }
  }
  (**(code **)(*piVar3 + 0x10))(2);
  FUN_0062ee40(1);
  return;
}



// --- FUN_00b8b690 @ 00b8b690 (1289 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8b690(int param_1)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 local_70;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 ***local_48 [5];
  uint local_34;
  undefined1 local_30 [8];
  undefined4 ***local_28 [2];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar8 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3640e;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar5 = param_1 + 0x28;
    ExceptionList = &local_10;
    iVar9 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x3c),&DAT_00c4f132,0);
    iVar1 = DAT_00d76b94;
    if (iVar9 != 0) {
      local_58 = *(undefined4 *)(iVar8 + 0x10);
      local_54 = *(undefined4 *)(iVar8 + 0x14);
      local_50 = *(undefined4 *)(iVar8 + 0x18);
      DAT_00d76b94 = DAT_00d76b94 + 1;
      uVar6 = FUN_00b8dfb0(&local_58,iVar5,0);
      local_8 = 10;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_006ae640(iVar1,uVar6,0);
      local_8 = 0xffffffff;
      if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_70);
      }
      puVar7 = (undefined4 *)FUN_00401370(0x20);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 2) = 0;
        puVar7[3] = 30000;
        *(undefined2 *)(puVar7 + 4) = 2;
        *(undefined2 *)((int)puVar7 + 0x12) = 0;
        *(undefined1 *)(puVar7 + 5) = 1;
        *puVar7 = CSceneEffectDieEvent::vftable;
        puVar7[6] = iVar1;
        *(undefined1 *)(puVar7 + 7) = 0;
      }
      FUN_00a24ea0(puVar7,0);
    }
  }
  else {
    ExceptionList = &local_10;
    if (DAT_00d7574c == 0) {
      ExceptionList = &local_10;
      FUN_005ef300();
    }
    piVar4 = (int *)FUN_00603010(*(undefined4 *)(iVar8 + 0x20));
    if (piVar4 != (int *)0x0) {
      iVar5 = FUN_004dcc30();
      if (iVar5 == 1) {
        puVar7 = (undefined4 *)FUN_0062ed40();
        local_1c = *puVar7;
        local_18 = puVar7[1];
        local_14 = (undefined *)puVar7[2];
        sVar2 = FUN_004dcc30();
        if (sVar2 != 0) {
          uVar6 = FUN_004fea80("L%02hd",(int)sVar2);
          FUN_004128c0(uVar6);
          local_8 = 0;
          iVar5 = FUN_0067ce70(local_30);
          local_8 = 0xffffffff;
          FUN_00401710();
          if (iVar5 != 0) {
            FUN_0041fa20(iVar5 + 0x54);
          }
        }
        iVar5 = DAT_00d76b94;
        DAT_00d76b94 = DAT_00d76b94 + 1;
        param_1 = FUN_006ae2f0(&local_1c,*(undefined4 *)(iVar8 + 0x1c),0);
        local_8 = 1;
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_006ae640(iVar5,param_1,0);
        local_8 = 0xffffffff;
        FUN_006ad010();
        iVar8 = FUN_00401370(0x20);
        if (iVar8 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_006b9080(iVar5,30000,0);
        }
        FUN_00a24ea0(uVar6,0);
      }
      else if (iVar5 == 2) {
        sVar2 = FUN_004dcc30();
        uVar3 = sVar2 - 1;
        if ((_DAT_00d7ceb8 & 1) == 0) {
          _DAT_00d7ceb8 = _DAT_00d7ceb8 | 1;
          _DAT_00d7ce88 = 0x3f800000;
          _DAT_00d7ce8c = 0x3f800000;
          _DAT_00d7ce90 = 0;
          _DAT_00d7ce9c = 0;
          _DAT_00d7cea8 = 0;
          _DAT_00d7ce94 = 0x3f800000;
          _DAT_00d7ce98 = 0x3f800000;
          _DAT_00d7cea0 = 0x3f800000;
          _DAT_00d7cea4 = 0x3f800000;
          _DAT_00d7ceac = 0x3f800000;
          _DAT_00d7ceb0 = 0x3f800000;
          _DAT_00d7ceb4 = 0x3f800000;
        }
        if (2 < uVar3) {
          uVar3 = 0;
        }
        local_18 = *(undefined4 *)(iVar8 + 0x1c);
        local_14 = &DAT_00d7ce88 + (short)uVar3 * 0x10;
        local_20 = 5;
        local_1c = 0;
        (**(code **)(*piVar4 + 0x1c))(&local_20);
      }
      else {
        if (iVar5 == 3) {
          uVar6 = FUN_004fea80("s%05d",*(undefined4 *)(iVar8 + 0x1c));
          FUN_00409840(uVar6);
          local_8 = 2;
          FUN_00409840(&DAT_00c8e330);
          local_8 = CONCAT31(local_8._1_3_,3);
          sVar2 = FUN_004dcc30();
          if (sVar2 != 0) {
            uVar6 = FUN_004fea80("L%02hd",(int)sVar2);
            FUN_005000d0(uVar6);
          }
          if (local_14 < (undefined *)0x10) {
            local_28[0] = local_28;
          }
          param_1 = FUN_00455150(local_28[0]);
          if (local_34 < 0x10) {
            local_48[0] = local_48;
          }
          uVar6 = FUN_00670310(local_48[0],&param_1,0x3f800000);
          local_8._0_1_ = 5;
          (**(code **)(*piVar4 + 0x1c))(uVar6);
          local_8._0_1_ = 4;
          FUN_006702d0();
          local_8 = CONCAT31(local_8._1_3_,3);
        }
        else {
          uVar6 = FUN_004fea80("s%05d",*(undefined4 *)(iVar8 + 0x1c));
          FUN_00409840(uVar6);
          local_8 = 6;
          FUN_00409840(&DAT_00c8e330);
          local_8 = CONCAT31(local_8._1_3_,7);
          sVar2 = FUN_004dcc30();
          if (sVar2 != 0) {
            uVar6 = FUN_004fea80("L%02hd",(int)sVar2);
            FUN_005000d0(uVar6);
          }
          if (local_14 < (undefined *)0x10) {
            local_28[0] = local_28;
          }
          param_1 = FUN_00455150(local_28[0]);
          if (local_34 < 0x10) {
            local_48[0] = local_48;
          }
          uVar6 = FUN_00610b50(local_48[0],&param_1,0x3f800000,0);
          local_8._0_1_ = 9;
          (**(code **)(*piVar4 + 0x1c))(uVar6);
          local_8._0_1_ = 8;
          FUN_006702d0();
          local_8 = CONCAT31(local_8._1_3_,7);
        }
        FUN_00401710();
        FUN_006703d0();
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      iVar8 = FUN_004dcc30();
      if (iVar8 != 0) {
        FUN_0068e870(iVar8,0x10000);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b8bba0 @ 00b8bba0 (393 bytes) ---

void FUN_00b8bba0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_30 [4];
  undefined4 **local_2c [5];
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36420;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210();
  iVar1 = param_1;
  if (*(short *)(param_1 + 0x16) == 0) {
    FUN_0067e600(*(undefined4 *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x14));
    if (*(int *)(iVar1 + 0x10) < 1) {
      (**(code **)(*DAT_00d76b9c + 0x80))(0x29);
    }
    else {
      (**(code **)(*DAT_00d76b9c + 0x80))(0x28);
    }
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    FUN_006a3a00(param_1 + 0x16);
  }
  else {
    puVar2 = (undefined4 *)FUN_00b8f610(param_1 + 0x16);
    *puVar2 = *(undefined4 *)(iVar1 + 0x10);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar1 + 0x10));
    if ((iVar3 != 0) &&
       (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar3 + 0x184)), iVar3 != 0)) {
      uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ab);
      FUN_00409770(uVar4);
      local_8 = 0;
      if (*(uint *)(iVar3 + 0x5c) < 0x10) {
        iVar3 = iVar3 + 0x48;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x48);
      }
      FUN_004ff500(local_30,&DAT_00c4f13c,iVar3);
      if (local_18 < 0x10) {
        local_2c[0] = local_2c;
      }
      FUN_0060ca20(local_2c[0],1,0,0,0xffffff);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    (**(code **)(*DAT_00d76b9c + 0x80))(0x2d);
    if (*(short *)(iVar1 + 0x18) != 0) {
      param_1 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&param_1);
    }
  }
  local_14 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_14);
  ExceptionList = local_10;
  return;
}



// --- FUN_00b8bd30 @ 00b8bd30 (422 bytes) ---

void FUN_00b8bd30(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 local_30 [16];
  int local_20;
  undefined4 local_1c;
  undefined2 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar5 = param_1;
  if (*(short *)(param_1 + 0x10) == 1) {
    iVar4 = FUN_00604210();
    uVar1 = *(undefined4 *)(iVar4 + 0x448);
    *(undefined4 *)(iVar4 + 0x448) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(iVar5 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(iVar4 + 0x44c);
    *(undefined4 *)(iVar4 + 0x44c) = *(undefined4 *)(iVar5 + 0x1c);
    *(undefined4 *)(iVar5 + 0x1c) = uVar1;
  }
  else if (*(short *)(param_1 + 0x10) == 0) {
    puVar9 = (undefined4 *)(param_1 + 0x18);
    param_1 = param_1 + 0x14;
    local_8 = *(int *)*puVar9;
    local_c = param_1;
    while( true ) {
      iVar2 = local_8;
      iVar4 = local_c;
      iVar5 = *(int *)(param_1 + 4);
      if ((local_c == 0) || (local_c != param_1)) {
        FUN_004dd294();
      }
      if (iVar2 == iVar5) break;
      if (iVar4 == 0) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(iVar4 + 4)) {
        FUN_004dd294();
      }
      puVar9 = (undefined4 *)(iVar2 + 0xc);
      piVar6 = &local_14;
      puVar8 = puVar9;
      FUN_00604210(piVar6,puVar9);
      FUN_006fb9a0(piVar6,puVar8);
      iVar5 = FUN_00604210();
      local_20 = *(int *)(iVar5 + 0x448);
      if ((local_14 == 0) || (local_14 != iVar5 + 0x444)) {
        FUN_004dd294();
      }
      if (local_10 == local_20) {
        if ((iVar2 == *(int *)(iVar4 + 4)) && (FUN_004dd294(), iVar2 == *(int *)(iVar4 + 4))) {
          FUN_004dd294();
        }
        local_1c = *puVar9;
        local_18 = *(undefined2 *)(iVar2 + 0x10);
        puVar9 = &local_1c;
        puVar7 = local_30;
        FUN_00604210(puVar7,puVar9);
        FUN_00869e90(puVar7,puVar9);
      }
      else {
        if (iVar2 == *(int *)(iVar4 + 4)) {
          FUN_004dd294();
        }
        if (local_14 == 0) {
          FUN_004dd294();
        }
        if (local_10 == *(int *)(local_14 + 4)) {
          FUN_004dd294();
        }
        *(undefined2 *)(local_10 + 0x10) = *(undefined2 *)(iVar2 + 0x10);
      }
      FUN_00b36cd0();
    }
  }
  cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0x92);
  if (cVar3 != '\0') {
    param_1 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x92,&param_1);
  }
  local_8 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_8);
  return;
}



// --- FUN_00b8bee0 @ 00b8bee0 (1049 bytes) ---

void FUN_00b8bee0(uint param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  short *psVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined1 local_2c [8];
  undefined4 local_24;
  uint local_20;
  int local_1c;
  short *local_18;
  short *local_10;
  short *local_c;
  uint local_8;
  
  uVar5 = param_1;
  sVar1 = *(short *)(param_1 + 0x10);
  if (sVar1 == 2) {
    FUN_00604210();
    FUN_005f9fb0();
    uVar7 = 0;
    while( true ) {
      iVar3 = *(int *)(uVar5 + 0x18);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(int *)(uVar5 + 0x1c) - iVar3 >> 1;
      }
      uVar8 = uVar7 & 0xffff;
      if (uVar2 <= uVar8) break;
      if ((iVar3 == 0) || ((uint)(*(int *)(uVar5 + 0x1c) - iVar3 >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(uVar5 + 0x18) + uVar8 * 2;
      FUN_00604210(iVar3);
      FUN_005fda40(iVar3);
      uVar7 = uVar7 + 1;
    }
  }
  else if (sVar1 == 3) {
    uVar7 = 0;
    while( true ) {
      iVar3 = *(int *)(uVar5 + 0x18);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(int *)(uVar5 + 0x1c) - iVar3 >> 1;
      }
      uVar8 = uVar7 & 0xffff;
      if (uVar2 <= uVar8) break;
      if ((iVar3 == 0) || ((uint)(*(int *)(uVar5 + 0x1c) - iVar3 >> 1) <= uVar8)) {
        FUN_004dd294();
      }
      iVar3 = *(int *)(uVar5 + 0x18) + uVar8 * 2;
      FUN_00604210(iVar3);
      FUN_005fda40(iVar3);
      uVar7 = uVar7 + 1;
    }
  }
  else {
    if (sVar1 == 4) {
      uVar7 = 0;
      while( true ) {
        iVar3 = *(int *)(uVar5 + 0x18);
        if (iVar3 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(int *)(uVar5 + 0x1c) - iVar3 >> 1;
        }
        uVar8 = uVar7 & 0xffff;
        if (uVar2 <= uVar8) break;
        if ((iVar3 == 0) || ((uint)(*(int *)(uVar5 + 0x1c) - iVar3 >> 1) <= uVar8)) {
          FUN_004dd294();
        }
        iVar3 = *(int *)(uVar5 + 0x18) + uVar8 * 2;
        FUN_00604210(iVar3);
        FUN_005fda40(iVar3);
        uVar7 = uVar7 + 1;
      }
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc6,&param_1);
    }
    else if (sVar1 == 5) {
      FUN_00604210();
      FUN_005f9fb0();
      uVar7 = 0;
      while( true ) {
        iVar3 = *(int *)(uVar5 + 0x18);
        if (iVar3 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(int *)(uVar5 + 0x1c) - iVar3 >> 1;
        }
        uVar8 = uVar7 & 0xffff;
        if (uVar2 <= uVar8) break;
        if ((iVar3 == 0) || ((uint)(*(int *)(uVar5 + 0x1c) - iVar3 >> 1) <= uVar8)) {
          FUN_004dd294();
        }
        iVar3 = *(int *)(uVar5 + 0x18) + uVar8 * 2;
        FUN_00604210(iVar3);
        FUN_005fda40(iVar3);
        uVar7 = uVar7 + 1;
      }
      param_1 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc6,&param_1);
    }
    else if (sVar1 == 0) {
      local_8 = 0;
      while( true ) {
        iVar3 = *(int *)(uVar5 + 0x18);
        if (iVar3 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(int *)(uVar5 + 0x1c) - iVar3 >> 1;
        }
        uVar2 = local_8 & 0xffff;
        if (uVar7 <= uVar2) break;
        if ((iVar3 == 0) || ((uint)(*(int *)(uVar5 + 0x1c) - iVar3 >> 1) <= uVar2)) {
          FUN_004dd294();
        }
        param_1 = (uint)*(ushort *)(*(int *)(uVar5 + 0x18) + uVar2 * 2);
        iVar3 = FUN_00604210();
        psVar9 = *(short **)(iVar3 + 0x454);
        if (*(short **)(iVar3 + 0x458) < psVar9) {
          FUN_004dd294();
        }
        while( true ) {
          local_10 = psVar9;
          iVar4 = FUN_00604210();
          local_c = *(short **)(iVar4 + 0x458);
          if (local_c < *(short **)(iVar4 + 0x454)) {
            FUN_004dd294();
          }
          if (iVar3 + 0x450 != iVar4 + 0x450) {
            FUN_004dd294();
          }
          if (local_10 == local_c) break;
          if (*(short **)(iVar3 + 0x458) <= local_10) {
            FUN_004dd294();
          }
          if (*local_10 == (short)param_1) goto LAB_00b8c1e6;
          if (*(short **)(iVar3 + 0x458) <= local_10) {
            FUN_004dd294();
          }
          psVar9 = local_10 + 1;
        }
        puVar11 = &param_1;
        FUN_00604210(puVar11);
        FUN_005fda40(puVar11);
        local_18 = (short *)(param_1 & 0xffff);
        local_1c = 0x16a;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc6,&local_1c);
LAB_00b8c1e6:
        local_8 = local_8 + 1;
      }
    }
    else if (sVar1 == 1) {
      param_1 = 0;
      local_10 = (short *)(uVar5 + 0x14);
LAB_00b8c202:
      if (*(int *)(local_10 + 2) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(local_10 + 4) - *(int *)(local_10 + 2) >> 1;
      }
      if ((param_1 & 0xffff) < uVar5) {
        puVar6 = (ushort *)FUN_00629ac0(param_1 & 0xffff);
        local_8 = (uint)*puVar6;
        piVar12 = &local_1c;
        FUN_00604210(piVar12);
        FUN_0060d780(piVar12);
        iVar3 = local_1c;
        psVar9 = local_18;
        while( true ) {
          iVar4 = FUN_00604210();
          local_c = *(short **)(iVar4 + 0x458);
          if (local_c < *(short **)(iVar4 + 0x454)) {
            FUN_004dd294();
          }
          if ((iVar3 == 0) || (iVar3 != iVar4 + 0x450)) {
            FUN_004dd294();
          }
          if (psVar9 == local_c) {
            param_1 = param_1 + 1;
            local_18 = psVar9;
            goto LAB_00b8c202;
          }
          if (iVar3 == 0) {
            FUN_004dd294();
          }
          if (*(short **)(iVar3 + 8) <= psVar9) {
            FUN_004dd294();
          }
          if (*psVar9 == (short)local_8) break;
          if (*(short **)(iVar3 + 8) <= psVar9) {
            FUN_004dd294();
          }
          psVar9 = psVar9 + 1;
        }
        puVar10 = local_2c;
        local_18 = psVar9;
        FUN_00604210(puVar10,iVar3,psVar9);
        FUN_00764c00(puVar10,iVar3,psVar9);
        local_20 = local_8 & 0xffff;
        local_24 = 0x16b;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc6,&local_24);
        param_1 = param_1 + 1;
        goto LAB_00b8c202;
      }
    }
    param_1 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x61,&param_1);
  }
  return;
}



// --- FUN_00b8c300 @ 00b8c300 (475 bytes) ---

void FUN_00b8c300(uint param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  char *pcVar6;
  undefined1 local_60 [4];
  undefined4 **local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  undefined4 **local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [4];
  uint local_24;
  undefined2 local_20;
  undefined4 local_1c;
  undefined4 **local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3643a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210();
  local_20 = *(undefined2 *)(param_1 + 0x14);
  uVar2 = *(uint *)(param_1 + 0x10);
  local_28[0] = *(undefined1 *)(param_1 + 0x16);
  local_24 = uVar2;
  FUN_0062c690(local_28);
  param_1 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x86,&param_1);
  local_14 = (int)uVar2 >> 0x1a & 0xffff;
  param_1 = (int)uVar2 >> 8 & 0x3f;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ac7);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  local_48 = 0xf;
  local_4c = 0;
  local_5c[0] = (undefined4 **)((uint)local_5c[0] & 0xffffff00);
  pcVar4 = pcVar6;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
  local_8 = 0;
  FUN_004ff500(local_60,"%02d,%02d,%02d,%02d,%02d",local_14 & 0xffff,(int)uVar2 >> 0x14 & 0x3f,
               (int)uVar2 >> 0xe & 0x3f,param_1 & 0xffff,local_24 & 0xff);
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ad1);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  local_2c = 0xf;
  local_30 = 0;
  local_40[0] = (undefined4 **)((uint)local_40[0] & 0xffffff00);
  pcVar4 = pcVar6;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
  local_8 = CONCAT31(local_8._1_3_,1);
  pppuVar5 = (undefined4 ***)local_5c[0];
  if (local_48 < 0x10) {
    pppuVar5 = local_5c;
  }
  FUN_004ff500(local_44,&DAT_00c4f13c,pppuVar5);
  local_18 = local_40[0];
  if (local_2c < 0x10) {
    local_18 = local_40;
  }
  local_1c = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
  if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40[0]);
  }
  local_30 = 0;
  local_2c = 0xf;
  local_40[0] = (undefined4 **)((uint)local_40[0] & 0xffffff00);
  if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_5c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b8c4f0 @ 00b8c4f0 (495 bytes) ---

void FUN_00b8c4f0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_18 [4];
  undefined4 local_14;
  short local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  iVar1 = FUN_00604210();
  FUN_00b8e020();
  local_8 = (undefined4 *)(iVar1 + 0x13d4);
  FUN_00b8e020();
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x28), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x2c) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    local_18[0] = 1;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x2c) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    local_14 = *(undefined4 *)(*(int *)(param_1 + 0x28) + uVar2 * 4);
    local_10 = *(short *)(param_1 + 0x14);
    FUN_0062c690(local_18);
  }
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x38), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x3c) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    local_18[0] = 1;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x3c) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    local_14 = *(undefined4 *)(*(int *)(param_1 + 0x38) + uVar2 * 4);
    local_10 = *(short *)(param_1 + 0x14) + -1;
    FUN_0062c690(local_18);
  }
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x48), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    local_18[0] = 0;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x4c) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    local_14 = *(undefined4 *)(*(int *)(param_1 + 0x48) + uVar2 * 4);
    local_10 = *(short *)(param_1 + 0x14);
    FUN_0062c690(local_18);
  }
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x58), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x5c) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    local_18[0] = 0;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x5c) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    local_14 = *(undefined4 *)(*(int *)(param_1 + 0x58) + uVar2 * 4);
    local_10 = *(short *)(param_1 + 0x14) + -1;
    FUN_0062c690(local_18);
  }
  local_8 = (undefined4 *)FUN_00401370(0x14);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    *local_8 = 0;
    *(undefined2 *)(local_8 + 1) = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    *(undefined2 *)(local_8 + 4) = 0;
    *(undefined2 *)((int)local_8 + 0x12) = 0;
  }
  *local_8 = *(undefined4 *)(param_1 + 0x10);
  *(undefined2 *)(local_8 + 1) = *(undefined2 *)(param_1 + 0x14);
  local_8[2] = *(undefined4 *)(param_1 + 0x18);
  local_8[3] = *(undefined4 *)(param_1 + 0x1c);
  *(undefined2 *)(local_8 + 4) = *(undefined2 *)(param_1 + 0x20);
  *(undefined2 *)((int)local_8 + 0x12) = *(undefined2 *)(param_1 + 0x22);
  local_c = 299;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x86,&local_c);
  return;
}



// --- FUN_00b8c6e0 @ 00b8c6e0 (919 bytes) ---

void FUN_00b8c6e0(ushort *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined1 local_5c [4];
  int local_58;
  int local_54;
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined4 *local_30;
  int local_2c;
  undefined1 local_28 [8];
  int local_20;
  undefined4 local_1c;
  undefined2 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3644c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar6 = FUN_00604210();
  puVar4 = param_1;
  local_34 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  local_8 = 0;
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     (sVar3 = (short)(*(int *)(param_1 + 0x1e) - *(int *)(param_1 + 0x1c) >> 1), sVar3 != 0)) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 0xe) - *(int *)(param_1 + 0xc) >> 1;
    }
    if (iVar7 == sVar3) {
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x16) - *(int *)(param_1 + 0x14) >> 1;
      }
      if (iVar7 == sVar3) {
        local_14 = (uint)param_1[9];
        local_20 = iVar6;
        for (uVar9 = 0;
            (iVar7 = *(int *)(iVar6 + 0x13e8), iVar7 != 0 &&
            (uVar9 < (uint)(*(int *)(iVar6 + 0x13ec) - iVar7 >> 2))); uVar9 = uVar9 + 1) {
          if ((iVar7 == 0) || ((uint)(*(int *)(iVar6 + 0x13ec) - iVar7 >> 2) <= uVar9)) {
            FUN_004dd294();
          }
          param_1 = *(ushort **)(*(int *)(iVar6 + 0x13e8) + uVar9 * 4);
          if (*param_1 < (ushort)local_14) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(param_1);
          }
          FUN_00ba9d20(&param_1);
        }
        if ((local_34 == (undefined4 *)0x0) ||
           (uVar9 = (int)local_30 - (int)local_34 >> 2, uVar9 == 0)) {
          FUN_00605bf0();
          local_1c = FUN_00621aa0();
          local_18 = (undefined2 *)0x0;
          FUN_00a2e2e8(local_5c,&local_1c);
          param_1 = (ushort *)(((local_58 + local_54 * 0x3c) / 3) * 3);
          if ((ushort)local_14 == 0) {
            param_1 = (ushort *)((int)param_1 + 3);
          }
        }
        else {
          if (uVar9 <= uVar9 - 1) {
            FUN_004dd294();
          }
          param_1 = (ushort *)(local_34 + (uVar9 - 1));
          if (local_34 == (undefined4 *)0x0) {
            iVar7 = 0;
          }
          else {
            iVar7 = (int)local_30 - (int)local_34 >> 2;
          }
          if ((local_34 == (undefined4 *)0x0) ||
             ((uint)((int)local_30 - (int)local_34 >> 2) <= iVar7 - 1U)) {
            FUN_004dd294();
          }
          param_1 = (ushort *)
                    (*(short *)(local_34[iVar7 - 1U] + 8) + 3 +
                    *(short *)(*(int *)param_1 + 6) * 0x3c);
        }
        uVar9 = 0;
        while ((*(int *)(puVar4 + 0x1c) != 0 &&
               (uVar9 < (uint)(*(int *)(puVar4 + 0x1e) - *(int *)(puVar4 + 0x1c) >> 1)))) {
          if (0x59f < (int)param_1) {
            param_1 = (ushort *)((int)param_1 + -0x5a0);
          }
          puVar8 = (undefined2 *)FUN_00401370(10);
          puVar10 = (undefined2 *)0x0;
          if (puVar8 != (undefined2 *)0x0) {
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
            puVar8[3] = 0;
            puVar8[4] = 0;
            puVar10 = puVar8;
          }
          local_18 = puVar10;
          if ((*(int *)(puVar4 + 0xc) == 0) ||
             ((uint)(*(int *)(puVar4 + 0xe) - *(int *)(puVar4 + 0xc) >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          puVar10[1] = *(undefined2 *)(*(int *)(puVar4 + 0xc) + uVar9 * 2);
          if ((*(int *)(puVar4 + 0x14) == 0) ||
             ((uint)(*(int *)(puVar4 + 0x16) - *(int *)(puVar4 + 0x14) >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          puVar10[2] = *(undefined2 *)(*(int *)(puVar4 + 0x14) + uVar9 * 2);
          if ((*(int *)(puVar4 + 0x1c) == 0) ||
             ((uint)(*(int *)(puVar4 + 0x1e) - *(int *)(puVar4 + 0x1c) >> 1) <= uVar9)) {
            FUN_004dd294();
          }
          puVar5 = local_30;
          *puVar10 = *(undefined2 *)(*(int *)(puVar4 + 0x1c) + uVar9 * 2);
          sVar3 = (short)((int)param_1 / 0x3c);
          puVar10[3] = sVar3;
          puVar10[4] = (short)param_1 + sVar3 * -0x3c;
          if ((local_34 == (undefined4 *)0x0) ||
             (local_14 = (int)local_30 - (int)local_34 >> 2,
             (uint)(local_2c - (int)local_34 >> 2) <= local_14)) {
            if (local_30 < local_34) {
              FUN_004dd294();
            }
            FUN_006c7090(local_28,local_38,puVar5,&local_18);
            param_1 = (ushort *)((int)param_1 + 3);
            uVar9 = uVar9 + 1;
            iVar6 = local_20;
          }
          else {
            *local_30 = puVar10;
            param_1 = (ushort *)((int)param_1 + 3);
            local_30 = local_30 + 1;
            uVar9 = uVar9 + 1;
            iVar6 = local_20;
          }
        }
        iVar7 = *(int *)(iVar6 + 0x13e8);
        *(undefined4 **)(iVar6 + 0x13e8) = local_34;
        uVar1 = *(undefined4 *)(iVar6 + 0x13ec);
        *(undefined4 **)(iVar6 + 0x13ec) = local_30;
        uVar2 = *(undefined4 *)(iVar6 + 0x13f0);
        *(int *)(iVar6 + 0x13f0) = local_2c;
        local_34 = (undefined4 *)iVar7;
        local_30 = (undefined4 *)uVar1;
        local_2c = uVar2;
        if ((char)puVar4[8] != '\0') {
          FUN_00637900();
          param_1 = (ushort *)0x3e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x8b,&param_1);
        }
        if (local_34 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b8ca90 @ 00b8ca90 (1302 bytes) ---

void FUN_00b8ca90(int param_1)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_60;
  int local_50;
  undefined1 local_44 [4];
  undefined4 ****local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 ****local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36466;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004ff490(&DAT_00c9a770);
  local_8 = 0;
  local_2c = 0xf;
  local_30 = 0;
  local_40[0] = (undefined4 ****)((uint)local_40[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  local_14 = (undefined4 ****)FUN_0062eb70();
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar5 = param_1;
  piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0x10));
  if ((((piVar3 != (int *)0x0) && (bVar1 = (**(code **)(*piVar3 + 4))(), (bVar1 & 7) == 7)) &&
      (piVar3[2] != 0)) && (cVar2 = FUN_0067f440(), cVar2 != '\0')) {
    FUN_00604210();
    cVar2 = FUN_0067f700();
    if (cVar2 == '\0') {
      *(undefined1 *)(iVar5 + 0x4e) = 1;
    }
  }
  switch(*(undefined2 *)(iVar5 + 0x4c)) {
  case 1:
    iVar4 = FUN_0060aa80();
    if ((*(byte *)(iVar4 + 0xd4) & 0x10) == 0) {
      iVar4 = FUN_00401370(0x18);
      if (iVar4 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_00b8df10();
      }
      FUN_00621610(uVar7,30000);
      local_1c = 0x28;
      local_18 = iVar5;
      local_14 = (undefined4 ****)uVar7;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_1c);
      goto LAB_00b8cb97;
    }
    uVar7 = *(undefined4 *)(iVar5 + 0x10);
    uVar6 = 2;
    goto LAB_00b8cb8f;
  case 4:
    if (*(uint *)(iVar5 + 0x2c) < 0x10) {
      param_1 = iVar5 + 0x18;
    }
    else {
      param_1 = *(int *)(iVar5 + 0x18);
    }
    FUN_0084c690(&param_1);
    uVar7 = 0x2c49;
    goto LAB_00b8cc29;
  case 5:
  case 7:
    if (*(uint *)(iVar5 + 0x2c) < 0x10) {
      iVar4 = iVar5 + 0x18;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x18);
    }
    cVar2 = FUN_0046d9f0(iVar4);
    if (cVar2 == '\0') {
      if (*(uint *)(iVar5 + 0x2c) < 0x10) {
        param_1 = iVar5 + 0x18;
      }
      else {
        param_1 = *(int *)(iVar5 + 0x18);
      }
    }
    else if (*(uint *)(iVar5 + 0x48) < 0x10) {
      param_1 = iVar5 + 0x34;
    }
    else {
      param_1 = *(int *)(iVar5 + 0x34);
    }
    FUN_0084c690(&param_1);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c4b);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      FUN_004fef90(local_44,iVar5 + 4);
    }
    else {
      FUN_004fef90(local_44,*(undefined4 *)(iVar5 + 4));
    }
    break;
  case 6:
    if (*(uint *)(iVar5 + 0x2c) < 0x10) {
      iVar4 = iVar5 + 0x18;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x18);
    }
    cVar2 = FUN_0046d9f0(iVar4);
    if (cVar2 == '\0') {
      if (*(uint *)(iVar5 + 0x2c) < 0x10) {
        param_1 = iVar5 + 0x18;
      }
      else {
        param_1 = *(int *)(iVar5 + 0x18);
      }
    }
    else if (*(uint *)(iVar5 + 0x48) < 0x10) {
      param_1 = iVar5 + 0x34;
    }
    else {
      param_1 = *(int *)(iVar5 + 0x34);
    }
    FUN_0084c690(&param_1);
    uVar7 = FUN_005f96d0(0x2c4a);
    FUN_004fef90(local_44,uVar7);
    break;
  case 8:
    uVar7 = 0x2c4d;
    goto LAB_00b8cefc;
  case 10:
    iVar4 = FUN_0060aa80();
    if ((*(byte *)(iVar4 + 0xd4) & 0x10) == 0) {
      iVar4 = FUN_00401370(0x18);
      if (iVar4 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = FUN_00b8df10();
      }
      FUN_00621610(local_20,30000);
      local_28 = 0x28;
      local_24 = iVar5;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_28);
      goto LAB_00b8cb97;
    }
    uVar7 = *(undefined4 *)(iVar5 + 0x10);
    uVar6 = 6;
LAB_00b8cb8f:
    FUN_00637ad0(uVar7,uVar6);
LAB_00b8cb97:
    FUN_006703d0();
    FUN_00770f50();
    ExceptionList = local_10;
    return;
  case 0xd:
    if (*(uint *)(iVar5 + 0x2c) < 0x10) {
      param_1 = iVar5 + 0x18;
    }
    else {
      param_1 = *(int *)(iVar5 + 0x18);
    }
    FUN_0084c690(&param_1);
    uVar7 = 0x2c8b;
LAB_00b8cc29:
    uVar7 = FUN_005f96d0(uVar7);
    FUN_004fef90(local_44,uVar7);
    break;
  case 0xe:
  case 0x10:
    if (*(uint *)(iVar5 + 0x2c) < 0x10) {
      iVar4 = iVar5 + 0x18;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x18);
    }
    cVar2 = FUN_0046d9f0(iVar4);
    if (cVar2 == '\0') {
      if (*(uint *)(iVar5 + 0x2c) < 0x10) {
        param_1 = iVar5 + 0x18;
      }
      else {
        param_1 = *(int *)(iVar5 + 0x18);
      }
    }
    else if (*(uint *)(iVar5 + 0x48) < 0x10) {
      param_1 = iVar5 + 0x34;
    }
    else {
      param_1 = *(int *)(iVar5 + 0x34);
    }
    FUN_0084c690(&param_1);
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c8d);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      FUN_004fef90(local_44,iVar5 + 4);
    }
    else {
      FUN_004fef90(local_44,*(undefined4 *)(iVar5 + 4));
    }
    break;
  case 0xf:
    if (*(uint *)(iVar5 + 0x2c) < 0x10) {
      iVar4 = iVar5 + 0x18;
    }
    else {
      iVar4 = *(int *)(iVar5 + 0x18);
    }
    cVar2 = FUN_0046d9f0(iVar4);
    if (cVar2 == '\0') {
      if (*(uint *)(iVar5 + 0x2c) < 0x10) {
        param_1 = iVar5 + 0x18;
      }
      else {
        param_1 = *(int *)(iVar5 + 0x18);
      }
    }
    else if (*(uint *)(iVar5 + 0x48) < 0x10) {
      param_1 = iVar5 + 0x34;
    }
    else {
      param_1 = *(int *)(iVar5 + 0x34);
    }
    FUN_0084c690(&param_1);
    uVar7 = FUN_005f96d0(0x2c8c);
    FUN_004fef90(local_44,uVar7);
    break;
  case 0x11:
    uVar7 = 0x2c8f;
LAB_00b8cefc:
    uVar7 = FUN_005f96d0(uVar7);
    FUN_005000d0(uVar7);
  }
  local_14 = local_40[0];
  if (local_2c < 0x10) {
    local_14 = local_40;
  }
  local_18 = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  param_1 = 0xa9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&param_1);
  if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40[0]);
  }
  local_2c = 0xf;
  local_30 = 0;
  local_40[0] = (undefined4 ****)((uint)local_40[0] & 0xffffff00);
  if (local_50 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  if (local_60 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_60);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b8d000 @ 00b8d000 (1195 bytes) ---

void FUN_00b8d000(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_60;
  int local_50;
  undefined1 local_44 [4];
  undefined4 ****local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 ****local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c36480;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004ff490(&DAT_00c9a770);
  local_8 = 0;
  local_2c = 0xf;
  local_30 = 0;
  local_40[0] = (undefined4 ****)((uint)local_40[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0062eb70();
  iVar3 = param_1;
  switch(*(undefined2 *)(param_1 + 0x4c)) {
  case 1:
    iVar2 = FUN_0060aa80();
    if ((*(byte *)(iVar2 + 0xd5) & 2) == 0) {
      iVar2 = FUN_00401370(0x18);
      if (iVar2 == 0) {
        local_14 = (undefined4 ****)0x0;
      }
      else {
        local_14 = (undefined4 ****)FUN_00b8df40();
      }
      FUN_00621610(local_14,10000);
      local_1c = 0x28;
      local_18 = iVar3;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&local_1c);
      goto LAB_00b8d0aa;
    }
    uVar5 = *(undefined4 *)(iVar3 + 0x10);
    uVar4 = 2;
    goto LAB_00b8d0a2;
  case 4:
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      param_1 = param_1 + 0x18;
    }
    else {
      param_1 = *(int *)(param_1 + 0x18);
    }
    FUN_0084c690(&param_1);
    uVar5 = 0x3d8a;
    goto LAB_00b8d13c;
  case 5:
  case 7:
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      iVar2 = param_1 + 0x18;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x18);
    }
    cVar1 = FUN_0046d9f0(iVar2);
    if (cVar1 == '\0') {
      if (*(uint *)(iVar3 + 0x2c) < 0x10) {
        param_1 = iVar3 + 0x18;
      }
      else {
        param_1 = *(int *)(iVar3 + 0x18);
      }
    }
    else if (*(uint *)(iVar3 + 0x48) < 0x10) {
      param_1 = iVar3 + 0x34;
    }
    else {
      param_1 = *(int *)(iVar3 + 0x34);
    }
    FUN_0084c690(&param_1);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3d8c);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      FUN_004fef90(local_44,iVar3 + 4);
    }
    else {
      FUN_004fef90(local_44,*(undefined4 *)(iVar3 + 4));
    }
    break;
  case 6:
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      iVar2 = param_1 + 0x18;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x18);
    }
    cVar1 = FUN_0046d9f0(iVar2);
    if (cVar1 == '\0') {
      if (*(uint *)(iVar3 + 0x2c) < 0x10) {
        param_1 = iVar3 + 0x18;
      }
      else {
        param_1 = *(int *)(iVar3 + 0x18);
      }
    }
    else if (*(uint *)(iVar3 + 0x48) < 0x10) {
      param_1 = iVar3 + 0x34;
    }
    else {
      param_1 = *(int *)(iVar3 + 0x34);
    }
    FUN_0084c690(&param_1);
    uVar5 = FUN_005f96d0(0x3d8b);
    FUN_004fef90(local_44,uVar5);
    break;
  case 8:
    uVar5 = 0x3d8e;
    goto LAB_00b8d404;
  case 10:
    iVar2 = FUN_0060aa80();
    if ((*(byte *)(iVar2 + 0xd5) & 2) == 0) {
      iVar2 = FUN_00401370(0x18);
      if (iVar2 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = FUN_00b8df40();
      }
      FUN_00621610(local_20,10000);
      local_28 = 0x28;
      local_24 = iVar3;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&local_28);
      goto LAB_00b8d0aa;
    }
    uVar5 = *(undefined4 *)(iVar3 + 0x10);
    uVar4 = 6;
LAB_00b8d0a2:
    FUN_00637b30(uVar5,uVar4);
LAB_00b8d0aa:
    FUN_006703d0();
    FUN_00770f50();
    ExceptionList = local_10;
    return;
  case 0xd:
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      param_1 = param_1 + 0x18;
    }
    else {
      param_1 = *(int *)(param_1 + 0x18);
    }
    FUN_0084c690(&param_1);
    uVar5 = 0x3d90;
LAB_00b8d13c:
    uVar5 = FUN_005f96d0(uVar5);
    FUN_004fef90(local_44,uVar5);
    break;
  case 0xe:
  case 0x10:
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      iVar2 = param_1 + 0x18;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x18);
    }
    cVar1 = FUN_0046d9f0(iVar2);
    if (cVar1 == '\0') {
      if (*(uint *)(iVar3 + 0x2c) < 0x10) {
        param_1 = iVar3 + 0x18;
      }
      else {
        param_1 = *(int *)(iVar3 + 0x18);
      }
    }
    else if (*(uint *)(iVar3 + 0x48) < 0x10) {
      param_1 = iVar3 + 0x34;
    }
    else {
      param_1 = *(int *)(iVar3 + 0x34);
    }
    FUN_0084c690(&param_1);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3d92);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      FUN_004fef90(local_44,iVar3 + 4);
    }
    else {
      FUN_004fef90(local_44,*(undefined4 *)(iVar3 + 4));
    }
    break;
  case 0xf:
    if (*(uint *)(param_1 + 0x2c) < 0x10) {
      iVar2 = param_1 + 0x18;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x18);
    }
    cVar1 = FUN_0046d9f0(iVar2);
    if (cVar1 == '\0') {
      if (*(uint *)(iVar3 + 0x2c) < 0x10) {
        param_1 = iVar3 + 0x18;
      }
      else {
        param_1 = *(int *)(iVar3 + 0x18);
      }
    }
    else if (*(uint *)(iVar3 + 0x48) < 0x10) {
      param_1 = iVar3 + 0x34;
    }
    else {
      param_1 = *(int *)(iVar3 + 0x34);
    }
    FUN_0084c690(&param_1);
    uVar5 = FUN_005f96d0(0x3d91);
    FUN_004fef90(local_44,uVar5);
    break;
  case 0x11:
    uVar5 = 0x3d93;
LAB_00b8d404:
    uVar5 = FUN_005f96d0(uVar5);
    FUN_005000d0(uVar5);
  }
  local_14 = local_40[0];
  if (local_2c < 0x10) {
    local_14 = local_40;
  }
  local_18 = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  param_1 = 0xa9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&param_1);
  if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40[0]);
  }
  local_2c = 0xf;
  local_30 = 0;
  local_40[0] = (undefined4 ****)((uint)local_40[0] & 0xffffff00);
  if (local_50 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  if (local_60 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_60);
  }
  ExceptionList = local_10;
  return;
}




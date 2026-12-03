// === GrandFantasia.exe FULL DECOMPILE batch_0547.c (funcs 21841..21880 / 52225) ===

// --- FUN_009f46e0 @ 009f46e0 (221 bytes) ---

void FUN_009f46e0(undefined4 *param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1ccc5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_0045b650(9);
  if (piVar2 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6feb8) {
        bVar1 = 1;
        goto LAB_009f4731;
      }
    }
    bVar1 = 0;
LAB_009f4731:
    puVar3 = (undefined4 *)(-(uint)bVar1 & (uint)piVar2);
    if (puVar3 != (undefined4 *)0x0) goto LAB_009f4798;
  }
  puVar3 = (undefined4 *)FUN_004d95b0(0x20);
  local_8 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar3 = NiVertexColorProperty::vftable;
    *(undefined2 *)(puVar3 + 7) = 8;
  }
  local_8 = 0xffffffff;
  if (puVar3 != (undefined4 *)0x0) {
    *(ushort *)(puVar3 + 7) = *(ushort *)(puVar3 + 7) & 0xffd7 | 0x10;
    FUN_0045c070(puVar3);
  }
LAB_009f4798:
  *param_1 = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    puVar3[1] = puVar3[1] + 1;
    UNLOCK();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009f47c0 @ 009f47c0 (198 bytes) ---

int * FUN_009f47c0(int *param_1,undefined4 param_2,char param_3,char param_4)

{
  ushort *puVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ccf7;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)FUN_004d95b0(0x20);
  local_8 = 1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar2 = NiZBufferProperty::vftable;
    *(undefined2 *)(puVar2 + 7) = 0xf;
  }
  *param_1 = (int)puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    puVar2[1] = puVar2[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  if (param_3 == '\0') {
    puVar1 = (ushort *)(*param_1 + 0x1c);
    *puVar1 = *puVar1 & 0xfffe;
  }
  else {
    puVar1 = (ushort *)(*param_1 + 0x1c);
    *puVar1 = *puVar1 | 1;
  }
  if (param_4 == '\0') {
    puVar1 = (ushort *)(*param_1 + 0x1c);
    *puVar1 = *puVar1 & 0xfffd;
  }
  else {
    puVar1 = (ushort *)(*param_1 + 0x1c);
    *puVar1 = *puVar1 | 2;
  }
  FUN_0045c070(*param_1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f4890 @ 009f4890 (354 bytes) ---

uint * FUN_009f4890(uint *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1cd29;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  piVar4 = (int *)FUN_0045b650(3);
  if (piVar4 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6fa20) {
        bVar2 = 1;
        goto LAB_009f48e7;
      }
    }
    bVar2 = 0;
LAB_009f48e7:
    uVar5 = -(uint)bVar2 & (uint)piVar4;
  }
  *param_1 = uVar5;
  if (uVar5 != 0) {
    LOCK();
    *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 1;
    UNLOCK();
  }
  local_8 = 0;
  if (*param_1 == 0) {
    iVar7 = FUN_004d95b0(0x60);
    local_8 = 1;
    if (iVar7 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00463650();
    }
    piVar1 = (int *)*param_1;
    local_8 = local_8 & 0xffffff00;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar7 = piVar1[1] + -1;
        piVar1[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      *param_1 = (uint)piVar4;
      if (piVar4 != (int *)0x0) {
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
    }
    FUN_0045c070(*param_1);
  }
  uVar5 = *param_1;
  *(undefined4 *)(uVar5 + 0x20) = DAT_00d38388;
  *(undefined4 *)(uVar5 + 0x24) = DAT_00d3838c;
  uVar3 = DAT_00d38390;
  *(int *)(uVar5 + 0x58) = *(int *)(uVar5 + 0x58) + 1;
  *(undefined4 *)(uVar5 + 0x28) = uVar3;
  uVar5 = *param_1;
  *(undefined4 *)(uVar5 + 0x2c) = DAT_00d38388;
  *(undefined4 *)(uVar5 + 0x30) = DAT_00d3838c;
  uVar3 = DAT_00d38390;
  *(int *)(uVar5 + 0x58) = *(int *)(uVar5 + 0x58) + 1;
  *(undefined4 *)(uVar5 + 0x34) = uVar3;
  uVar5 = *param_1;
  *(undefined4 *)(uVar5 + 0x44) = DAT_00d38388;
  *(undefined4 *)(uVar5 + 0x48) = DAT_00d3838c;
  uVar3 = DAT_00d38390;
  *(int *)(uVar5 + 0x58) = *(int *)(uVar5 + 0x58) + 1;
  *(undefined4 *)(uVar5 + 0x4c) = uVar3;
  uVar5 = *param_1;
  piVar4 = (int *)(uVar5 + 0x58);
  *piVar4 = *piVar4 + 1;
  *(undefined4 *)(uVar5 + 0x54) = 0x3f800000;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f4a00 @ 009f4a00 (397 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f4a00(int *param_1,float param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cd42;
  local_10 = ExceptionList;
  if (param_1 == (int *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))();
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  while (puVar2 != &DAT_00d6fa50) {
    puVar2 = (undefined4 *)puVar2[1];
    if (puVar2 == (undefined4 *)0x0) {
      ExceptionList = local_10;
      return;
    }
  }
  piVar3 = (int *)FUN_0045b650(0);
  if (piVar3 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d70050) {
        bVar1 = 1;
        goto LAB_009f4a80;
      }
    }
    bVar1 = 0;
LAB_009f4a80:
    puVar2 = (undefined4 *)(-(uint)bVar1 & (uint)piVar3);
    if (puVar2 != (undefined4 *)0x0) goto LAB_009f4aea;
  }
  puVar2 = (undefined4 *)FUN_004d95b0(0x24);
  local_8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar2 = NiAlphaProperty::vftable;
    *(undefined1 *)(puVar2 + 8) = 0;
    puVar2[7] = 0x10000ec;
  }
  puVar2[7] = puVar2[7] & 0xfffffdff | 1;
  local_8 = 0xffffffff;
  *(undefined1 *)(puVar2 + 8) = 0xff;
  FUN_0045c070(puVar2);
LAB_009f4aea:
  uVar4 = puVar2[7];
  if ((uVar4 >> 9 & 1) != 0) {
    if ((NAN(param_2) || NAN(_DAT_00c4688c)) == (param_2 == _DAT_00c4688c)) {
      uVar4 = uVar4 | 1;
    }
    else {
      uVar4 = uVar4 & 0xfffffffe;
    }
    puVar2[7] = uVar4;
    param_2 = ((float)(int)(*(byte *)(puVar2 + 8) - 1) +
              (_DAT_00c4b5b8 - (float)(int)(*(byte *)(puVar2 + 8) - 1)) * param_2) * _DAT_00c728fc;
  }
  piVar3 = (int *)FUN_0045b650(3);
  if (piVar3 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6fa20) {
        bVar1 = 1;
        goto LAB_009f4b60;
      }
    }
    bVar1 = 0;
LAB_009f4b60:
    uVar4 = -(uint)bVar1 & (uint)piVar3;
    if (uVar4 != 0) {
      *(int *)(uVar4 + 0x58) = *(int *)(uVar4 + 0x58) + 1;
      *(float *)(uVar4 + 0x54) = param_2;
    }
  }
  FUN_0045b9f0();
  ExceptionList = local_10;
  return;
}



// --- FUN_009f4b90 @ 009f4b90 (383 bytes) ---

int * FUN_009f4b90(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1cd86;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_004d9620(0x18);
  puVar2 = (undefined4 *)FUN_004d9620(0x20);
  puVar5 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar5 = puVar2;
  }
  puVar3 = (undefined1 *)FUN_004d9830(2);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  puVar1[3] = *param_3;
  puVar1[4] = param_3[1];
  puVar1[5] = param_3[2];
  *puVar5 = *param_4;
  puVar5[1] = param_4[1];
  puVar5[2] = param_4[2];
  puVar5[3] = param_4[3];
  puVar5[4] = *param_4;
  puVar5[5] = param_4[1];
  puVar5[6] = param_4[2];
  puVar5[7] = param_4[3];
  *puVar3 = 1;
  puVar3[1] = 0;
  iVar4 = FUN_004d95b0(0xf0);
  local_8 = 1;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00480230(2,puVar1,puVar5,0,0,0,puVar3);
  }
  *param_1 = iVar4;
  if (iVar4 != 0) {
    LOCK();
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    UNLOCK();
  }
  local_8 = 0;
  puVar5 = (undefined4 *)FUN_004d95b0(0x20);
  local_8 = 2;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_0045ab60();
    *puVar5 = NiVertexColorProperty::vftable;
    *(undefined2 *)(puVar5 + 7) = 8;
  }
  local_8 = local_8 & 0xffffff00;
  if (puVar5 != (undefined4 *)0x0) {
    *(ushort *)(puVar5 + 7) = *(ushort *)(puVar5 + 7) & 0xffd7 | 0x10;
    FUN_0045c070(puVar5);
    FUN_0045b9f0();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f4d10 @ 009f4d10 (545 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009f4d10(int *param_1)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cda8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_009f4d55;
      }
    }
    bVar2 = 0;
LAB_009f4d55:
    piVar5 = (int *)(-(uint)bVar2 & (uint)piVar3);
    if (piVar5 != (int *)0x0) goto LAB_009f4da2;
  }
  piVar5 = _DAT_0000001c;
  if (_DAT_0000001c == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  for (puVar4 = (undefined4 *)(**(code **)(*_DAT_0000001c + 8))(); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)puVar4[1]) {
    if (puVar4 == &DAT_00d6f9ac) {
      bVar2 = 1;
      goto LAB_009f4d94;
    }
  }
  bVar2 = 0;
LAB_009f4d94:
  piVar5 = (int *)(-(uint)bVar2 & (uint)piVar5);
  if (piVar5 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
LAB_009f4da2:
  local_28 = piVar3[0xc];
  local_24 = piVar3[0xf];
  local_20 = piVar3[0x12];
  local_38 = 0x3f800000;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0x3f800000;
  puVar4 = (undefined4 *)FUN_009f4b90(&local_18,&DAT_00d6f920,&local_28,&local_38);
  local_8 = 0;
  (**(code **)(*piVar5 + 0x88))(*puVar4,0);
  local_8 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar1 = local_18[1] + -1;
    local_18[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  local_28 = piVar3[0xd];
  local_24 = piVar3[0x10];
  local_20 = piVar3[0x13];
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  puVar4 = (undefined4 *)FUN_009f4b90(&local_18,&DAT_00d6f920,&local_28,&local_38);
  local_8 = 1;
  (**(code **)(*piVar5 + 0x88))(*puVar4,0);
  local_8 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar1 = local_18[1] + -1;
    local_18[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  local_28 = piVar3[0xe];
  local_24 = piVar3[0x11];
  local_20 = piVar3[0x14];
  local_38 = 0;
  local_34 = 0x3f800000;
  local_2c = 0x3f800000;
  local_30 = 0;
  puVar4 = (undefined4 *)FUN_009f4b90(&local_1c,&DAT_00d6f920,&local_28,&local_38);
  local_8 = 2;
  (**(code **)(*piVar5 + 0x88))(*puVar4,0);
  local_8 = 0xffffffff;
  if (local_1c != (int *)0x0) {
    LOCK();
    iVar1 = local_1c[1] + -1;
    local_1c[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*local_1c + 4))();
    }
  }
  local_11 = 0;
  param_1 = (int *)((uint)param_1 & 0xffffff);
  (**(code **)(*piVar5 + 0x60))(&local_11,1,(int)&param_1 + 3);
  ExceptionList = local_10;
  return;
}



// --- FUN_009f4f40 @ 009f4f40 (41 bytes) ---

float10 FUN_009f4f40(undefined4 param_1)

{
  undefined1 local_10 [4];
  float local_c;
  undefined4 local_8;
  
  local_c = 0.0;
  local_8 = 0;
  FUN_009f3f10(param_1,local_10);
  return (float10)local_c;
}



// --- FUN_009f4f70 @ 009f4f70 (45 bytes) ---

bool FUN_009f4f70(undefined4 param_1)

{
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  local_8 = 2;
  local_c = 2;
  FUN_009f3f10(param_1,local_10);
  return local_c == 0;
}



// --- FUN_009f4fa0 @ 009f4fa0 (39 bytes) ---

void FUN_009f4fa0(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 1;
  local_c = param_2;
  FUN_009f3f10(param_1,local_10);
  return;
}



// --- FUN_009f4fd0 @ 009f4fd0 (39 bytes) ---

void FUN_009f4fd0(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 3;
  local_c = param_2;
  FUN_009f3f10(param_1,local_10);
  return;
}



// --- FUN_009f5000 @ 009f5000 (87 bytes) ---

void FUN_009f5000(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)FUN_0045b650(8);
  if (piVar2 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00d6f9bc) {
        bVar1 = 1;
        goto LAB_009f5034;
      }
    }
    bVar1 = 0;
LAB_009f5034:
    if ((-(uint)bVar1 & (uint)piVar2) != 0) {
      FUN_0060d7b0(-(uint)bVar1 & (uint)piVar2);
    }
  }
  FUN_0045c070(param_2);
  return;
}



// --- FUN_009f5060 @ 009f5060 (24 bytes) ---

void __thiscall FUN_009f5060(undefined4 param_1,undefined4 param_2)

{
  FUN_009f5190(param_2,&stack0xfffffffb,param_1);
  return;
}



// --- FUN_009f5080 @ 009f5080 (257 bytes) ---

uint FUN_009f5080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1cdc9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_004d95b0(0x20);
  local_8 = 0;
  if (local_14 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0047b930(param_1);
  }
  if (piVar3 != (int *)0x0) {
    LOCK();
    piVar3[1] = piVar3[1] + 1;
    UNLOCK();
  }
  local_8 = 1;
  if (piVar3 != (int *)0x0) {
    local_14 = piVar3;
    FUN_0047ba30(param_3,param_2,param_4,param_5,0,0,&DAT_00d383a4);
    uVar1 = *(ushort *)(DAT_00d71340 + 0xe2);
    if (*(ushort *)(DAT_00d71340 + 0xe0) <= uVar1) {
      FUN_004143a0((uint)*(ushort *)(DAT_00d71340 + 0xe6) + (uint)uVar1);
    }
    FUN_004129e0((uint)uVar1,&local_14);
    local_8 = 0xffffffff;
    LOCK();
    iVar2 = piVar3[1] + -1;
    piVar3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
    ExceptionList = local_10;
    return (uint)uVar1;
  }
  ExceptionList = local_10;
  return 0xffffffff;
}



// --- FUN_009f5190 @ 009f5190 (97 bytes) ---

void FUN_009f5190(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 != 0) && (FUN_009f45a0(param_1), (*(byte *)(param_1 + 0xad) & 1) != 0)) {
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
        FUN_009f5190(uVar2,param_2);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return;
}



// --- FUN_009f5200 @ 009f5200 (70 bytes) ---

int * __thiscall FUN_009f5200(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)FUN_009f8420();
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != param_2) {
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2 + 1;
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = iVar1 + -1;
      UNLOCK();
      if (iVar1 + -1 == 0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 4))();
      }
    }
    *(int **)(param_1 + 0x18) = param_2;
    if (param_2 != (int *)0x0) {
      param_2 = param_2 + 1;
      LOCK();
      piVar3 = (int *)*param_2;
      *param_2 = *param_2 + 1;
      UNLOCK();
    }
  }
  return piVar3;
}



// --- FUN_009f5250 @ 009f5250 (29 bytes) ---

undefined4 FUN_009f5250(int param_1)

{
  char *pcVar1;
  undefined3 uVar2;
  
  pcVar1 = *(char **)(param_1 + 8);
  uVar2 = (undefined3)((uint)pcVar1 >> 8);
  if (pcVar1 == (char *)0x0) {
    return CONCAT31(uVar2,1);
  }
  return CONCAT31(uVar2,*pcVar1 == '@');
}



// --- FUN_009f5270 @ 009f5270 (194 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009f5270(float *param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_2 < _DAT_00c60430 != (NAN(param_2) || NAN(_DAT_00c60430))) {
    param_2 = _DAT_00c60430;
  }
  fVar5 = *param_3 - *param_1;
  fVar4 = param_3[1] - param_1[1];
  fVar3 = (fVar4 * fVar4 + fVar5 * fVar5) - param_2 * param_2;
  if (0.0 < fVar3 == 0) {
    return CONCAT31((int3)(CONCAT22((short)((uint)param_3 >> 0x10),
                                    (ushort)(0.0 < fVar3) << 8 | (ushort)NAN(fVar3) << 10 |
                                    (ushort)(fVar3 == 0.0) << 0xe) >> 8),1);
  }
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar4 = fVar5 * fVar1 + fVar4 * fVar2;
  if (0.0 < fVar4 != (fVar4 == 0.0)) {
    return CONCAT22((short)((uint)param_4[2] >> 0x10),
                    (ushort)(0.0 < fVar4) << 8 | (ushort)NAN(fVar4) << 10 |
                    (ushort)(fVar4 == 0.0) << 0xe);
  }
  if (fVar4 * fVar4 < (fVar1 * fVar1 + fVar2 * fVar2) * fVar3) {
    return 0;
  }
  return 1;
}



// --- FUN_009f5340 @ 009f5340 (346 bytes) ---

uint __thiscall
FUN_009f5340(int param_1,int param_2,float *param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  uint in_EAX;
  uint uVar7;
  
  if (param_2 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = *(int *)(param_1 + 4);
  fVar5 = param_5 * param_5;
  FUN_009f8420();
  piVar2 = *(int **)(iVar1 + 0x18);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  FUN_009f5200(param_2);
  uVar7 = FUN_009f8600(param_3,param_4,0);
  if ((char)uVar7 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    puVar3 = (uint *)**(int **)(iVar1 + 0x20);
    if (puVar3 != (uint *)0x0) {
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),
                       (ushort)(0.0 < param_5) << 8 | (ushort)NAN(param_5) << 10 |
                       (ushort)(param_5 == 0.0) << 0xe);
      if (NAN(param_5) == (param_5 == 0.0)) {
        fVar6 = (float)puVar3[4] - param_3[2];
        fVar6 = fVar6 * fVar6 + ((float)puVar3[3] - param_3[1]) * ((float)puVar3[3] - param_3[1]) +
                ((float)puVar3[2] - *param_3) * ((float)puVar3[2] - *param_3);
        uVar7 = CONCAT22((short)(puVar3[4] >> 0x10),
                         (ushort)(fVar6 < fVar5) << 8 | (ushort)(NAN(fVar6) || NAN(fVar5)) << 10 |
                         (ushort)(fVar6 == fVar5) << 0xe);
        if (fVar6 >= fVar5 && (fVar6 == fVar5) == 0) goto LAB_009f548f;
      }
      if (*(char *)(param_1 + 0x4c) != '\0') {
        *(uint *)(param_1 + 0x30) = puVar3[2];
        *(uint *)(param_1 + 0x34) = puVar3[3];
        uVar7 = puVar3[4];
        *(uint *)(param_1 + 0x38) = uVar7;
      }
      *(undefined4 *)(param_1 + 8) = 0;
      if (*(char *)(param_1 + 0x4d) != '\0') {
        uVar7 = *puVar3;
        *(uint *)(param_1 + 8) = uVar7;
      }
      if (*(char *)(iVar1 + 0x34) != '\0') {
        *(uint *)(param_1 + 0xc) = puVar3[8];
        uVar7 = puVar3[9];
        *(uint *)(param_1 + 0x10) = uVar7;
      }
      if (*(char *)(iVar1 + 0x35) != '\0') {
        *(uint *)(param_1 + 0x14) = puVar3[10];
        *(uint *)(param_1 + 0x18) = puVar3[0xb];
        uVar7 = puVar3[0xc];
        *(uint *)(param_1 + 0x1c) = uVar7;
      }
      if (*(char *)(iVar1 + 0x37) != '\0') {
        *(uint *)(param_1 + 0x20) = puVar3[0xd];
        *(uint *)(param_1 + 0x24) = puVar3[0xe];
        *(uint *)(param_1 + 0x28) = puVar3[0xf];
        uVar7 = puVar3[0x10];
        *(uint *)(param_1 + 0x2c) = uVar7;
      }
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
  }
LAB_009f548f:
  return uVar7 & 0xffffff00;
}



// --- FUN_009f54a0 @ 009f54a0 (813 bytes) ---

uint __thiscall
FUN_009f54a0(int param_1,undefined4 *param_2,float *param_3,undefined4 param_4,float param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  uint in_EAX;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_EAX & 0xffffff00;
  }
  iVar8 = *(int *)(param_1 + 4);
  fVar4 = param_5 * param_5;
  FUN_009f8420();
  piVar7 = *(int **)(iVar8 + 0x18);
  if (piVar7 != (int *)0x0) {
    LOCK();
    iVar3 = piVar7[1] + -1;
    piVar7[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar7 + 4))();
    }
    *(undefined4 *)(iVar8 + 0x18) = 0;
  }
  FUN_009f5200(param_2);
  uVar6 = FUN_009f8600(param_3,param_4,0);
  if ((char)uVar6 != '\0') {
    uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x2c);
    if (uVar1 != 0) {
      uVar6 = 0;
      param_2 = (undefined4 *)0x0;
      if (3 < (int)uVar1) {
        piVar7 = (int *)(*(int *)(*(int *)(param_1 + 4) + 0x20) + 8);
        iVar8 = (uVar1 - 4 >> 2) + 1;
        uVar6 = iVar8 * 4;
        do {
          puVar2 = (undefined4 *)piVar7[-2];
          if (((puVar2 != (undefined4 *)0x0) && (NAN(param_5) == (param_5 == 0.0))) &&
             (fVar5 = ((float)puVar2[4] - param_3[2]) * ((float)puVar2[4] - param_3[2]) +
                      ((float)puVar2[3] - param_3[1]) * ((float)puVar2[3] - param_3[1]) +
                      ((float)puVar2[2] - *param_3) * ((float)puVar2[2] - *param_3), fVar5 <= fVar4)
             ) {
            fVar4 = fVar5;
            param_2 = puVar2;
          }
          puVar2 = (undefined4 *)piVar7[-1];
          if (((puVar2 != (undefined4 *)0x0) && (NAN(param_5) == (param_5 == 0.0))) &&
             (fVar5 = ((float)puVar2[4] - param_3[2]) * ((float)puVar2[4] - param_3[2]) +
                      ((float)puVar2[3] - param_3[1]) * ((float)puVar2[3] - param_3[1]) +
                      ((float)puVar2[2] - *param_3) * ((float)puVar2[2] - *param_3), fVar5 <= fVar4)
             ) {
            fVar4 = fVar5;
            param_2 = puVar2;
          }
          puVar2 = (undefined4 *)*piVar7;
          if (((puVar2 != (undefined4 *)0x0) && (NAN(param_5) == (param_5 == 0.0))) &&
             (fVar5 = ((float)puVar2[4] - param_3[2]) * ((float)puVar2[4] - param_3[2]) +
                      ((float)puVar2[3] - param_3[1]) * ((float)puVar2[3] - param_3[1]) +
                      ((float)puVar2[2] - *param_3) * ((float)puVar2[2] - *param_3), fVar5 <= fVar4)
             ) {
            fVar4 = fVar5;
            param_2 = puVar2;
          }
          puVar2 = (undefined4 *)piVar7[1];
          if (((puVar2 != (undefined4 *)0x0) && (NAN(param_5) == (param_5 == 0.0))) &&
             (fVar5 = ((float)puVar2[4] - param_3[2]) * ((float)puVar2[4] - param_3[2]) +
                      ((float)puVar2[3] - param_3[1]) * ((float)puVar2[3] - param_3[1]) +
                      ((float)puVar2[2] - *param_3) * ((float)puVar2[2] - *param_3), fVar5 <= fVar4)
             ) {
            fVar4 = fVar5;
            param_2 = puVar2;
          }
          piVar7 = piVar7 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if (uVar6 < uVar1) {
        iVar8 = uVar1 - uVar6;
        piVar7 = (int *)(*(int *)(*(int *)(param_1 + 4) + 0x20) + uVar6 * 4);
        do {
          puVar2 = (undefined4 *)*piVar7;
          if ((puVar2 != (undefined4 *)0x0) &&
             (uVar6 = CONCAT22((short)(uVar6 >> 0x10),
                               (ushort)(0.0 < param_5) << 8 | (ushort)NAN(param_5) << 10 |
                               (ushort)(param_5 == 0.0) << 0xe), NAN(param_5) == (param_5 == 0.0)))
          {
            fVar5 = (float)puVar2[4] - param_3[2];
            fVar5 = fVar5 * fVar5 +
                    ((float)puVar2[3] - param_3[1]) * ((float)puVar2[3] - param_3[1]) +
                    ((float)puVar2[2] - *param_3) * ((float)puVar2[2] - *param_3);
            uVar6 = CONCAT22((short)((uint)puVar2[4] >> 0x10),
                             (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe);
            if (fVar5 < fVar4 || (fVar5 == fVar4) != 0) {
              fVar4 = fVar5;
              param_2 = puVar2;
            }
          }
          piVar7 = piVar7 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if (param_2 != (undefined4 *)0x0) {
        if (*(char *)(param_1 + 0x4c) != '\0') {
          *(undefined4 *)(param_1 + 0x30) = param_2[2];
          *(undefined4 *)(param_1 + 0x34) = param_2[3];
          *(undefined4 *)(param_1 + 0x38) = param_2[4];
        }
        *(undefined4 *)(param_1 + 8) = 0;
        if (*(char *)(param_1 + 0x4d) != '\0') {
          *(undefined4 *)(param_1 + 8) = *param_2;
        }
        iVar8 = *(int *)(param_1 + 4);
        if (*(char *)(iVar8 + 0x34) != '\0') {
          *(undefined4 *)(param_1 + 0xc) = param_2[8];
          *(undefined4 *)(param_1 + 0x10) = param_2[9];
        }
        if (*(char *)(iVar8 + 0x35) != '\0') {
          *(undefined4 *)(param_1 + 0x14) = param_2[10];
          *(undefined4 *)(param_1 + 0x18) = param_2[0xb];
          *(undefined4 *)(param_1 + 0x1c) = param_2[0xc];
        }
        if (*(char *)(iVar8 + 0x37) != '\0') {
          *(undefined4 *)(param_1 + 0x20) = param_2[0xd];
          *(undefined4 *)(param_1 + 0x24) = param_2[0xe];
          *(undefined4 *)(param_1 + 0x28) = param_2[0xf];
          iVar8 = param_2[0x10];
          *(int *)(param_1 + 0x2c) = iVar8;
        }
        return CONCAT31((int3)((uint)iVar8 >> 8),1);
      }
    }
  }
  return uVar6 & 0xffffff00;
}



// --- FUN_009f57d0 @ 009f57d0 (769 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
FUN_009f57d0(int param_1,undefined4 *param_2,float *param_3,undefined4 param_4,float param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  uint in_EAX;
  uint uVar5;
  int *piVar6;
  int iVar7;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_EAX & 0xffffff00;
  }
  param_5 = param_5 * param_5;
  if (NAN(param_5) != (param_5 == 0.0)) {
    param_5 = _DAT_00cb3dbc;
  }
  iVar7 = *(int *)(param_1 + 4);
  FUN_009f8420();
  piVar6 = *(int **)(iVar7 + 0x18);
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar3 = piVar6[1] + -1;
    piVar6[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
    *(undefined4 *)(iVar7 + 0x18) = 0;
  }
  FUN_009f8560(param_2);
  uVar5 = FUN_009f8720(param_3,param_4,0);
  if ((char)uVar5 != '\0') {
    uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x2c);
    if (uVar1 != 0) {
      uVar5 = 0;
      param_2 = (undefined4 *)0x0;
      if (3 < (int)uVar1) {
        piVar6 = (int *)(*(int *)(*(int *)(param_1 + 4) + 0x20) + 8);
        iVar7 = (uVar1 - 4 >> 2) + 1;
        uVar5 = iVar7 * 4;
        do {
          puVar2 = (undefined4 *)piVar6[-2];
          if ((puVar2 != (undefined4 *)0x0) &&
             (fVar4 = ((float)puVar2[4] - param_3[2]) * ((float)puVar2[4] - param_3[2]) +
                      ((float)puVar2[3] - param_3[1]) * ((float)puVar2[3] - param_3[1]) +
                      ((float)puVar2[2] - *param_3) * ((float)puVar2[2] - *param_3),
             fVar4 <= param_5)) {
            param_5 = fVar4;
            param_2 = puVar2;
          }
          puVar2 = (undefined4 *)piVar6[-1];
          if ((puVar2 != (undefined4 *)0x0) &&
             (fVar4 = ((float)puVar2[4] - param_3[2]) * ((float)puVar2[4] - param_3[2]) +
                      ((float)puVar2[3] - param_3[1]) * ((float)puVar2[3] - param_3[1]) +
                      ((float)puVar2[2] - *param_3) * ((float)puVar2[2] - *param_3),
             fVar4 <= param_5)) {
            param_5 = fVar4;
            param_2 = puVar2;
          }
          puVar2 = (undefined4 *)*piVar6;
          if ((puVar2 != (undefined4 *)0x0) &&
             (fVar4 = ((float)puVar2[4] - param_3[2]) * ((float)puVar2[4] - param_3[2]) +
                      ((float)puVar2[3] - param_3[1]) * ((float)puVar2[3] - param_3[1]) +
                      ((float)puVar2[2] - *param_3) * ((float)puVar2[2] - *param_3),
             fVar4 <= param_5)) {
            param_5 = fVar4;
            param_2 = puVar2;
          }
          puVar2 = (undefined4 *)piVar6[1];
          if ((puVar2 != (undefined4 *)0x0) &&
             (fVar4 = ((float)puVar2[4] - param_3[2]) * ((float)puVar2[4] - param_3[2]) +
                      ((float)puVar2[3] - param_3[1]) * ((float)puVar2[3] - param_3[1]) +
                      ((float)puVar2[2] - *param_3) * ((float)puVar2[2] - *param_3),
             fVar4 <= param_5)) {
            param_5 = fVar4;
            param_2 = puVar2;
          }
          piVar6 = piVar6 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (uVar5 < uVar1) {
        iVar7 = uVar1 - uVar5;
        piVar6 = (int *)(*(int *)(*(int *)(param_1 + 4) + 0x20) + uVar5 * 4);
        do {
          puVar2 = (undefined4 *)*piVar6;
          if (puVar2 != (undefined4 *)0x0) {
            fVar4 = (float)puVar2[4] - param_3[2];
            fVar4 = fVar4 * fVar4 +
                    ((float)puVar2[3] - param_3[1]) * ((float)puVar2[3] - param_3[1]) +
                    ((float)puVar2[2] - *param_3) * ((float)puVar2[2] - *param_3);
            uVar5 = CONCAT22((short)((uint)puVar2[4] >> 0x10),
                             (ushort)(fVar4 < param_5) << 8 |
                             (ushort)(NAN(fVar4) || NAN(param_5)) << 10 |
                             (ushort)(fVar4 == param_5) << 0xe);
            if (fVar4 < param_5 || (fVar4 == param_5) != 0) {
              param_5 = fVar4;
              param_2 = puVar2;
            }
          }
          piVar6 = piVar6 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if (param_2 != (undefined4 *)0x0) {
        if (*(char *)(param_1 + 0x4c) != '\0') {
          *(undefined4 *)(param_1 + 0x30) = param_2[2];
          *(undefined4 *)(param_1 + 0x34) = param_2[3];
          *(undefined4 *)(param_1 + 0x38) = param_2[4];
        }
        *(undefined4 *)(param_1 + 8) = 0;
        if (*(char *)(param_1 + 0x4d) != '\0') {
          *(undefined4 *)(param_1 + 8) = *param_2;
        }
        iVar7 = *(int *)(param_1 + 4);
        if (*(char *)(iVar7 + 0x34) != '\0') {
          *(undefined4 *)(param_1 + 0xc) = param_2[8];
          *(undefined4 *)(param_1 + 0x10) = param_2[9];
        }
        if (*(char *)(iVar7 + 0x35) != '\0') {
          *(undefined4 *)(param_1 + 0x14) = param_2[10];
          *(undefined4 *)(param_1 + 0x18) = param_2[0xb];
          *(undefined4 *)(param_1 + 0x1c) = param_2[0xc];
        }
        if (*(char *)(iVar7 + 0x37) != '\0') {
          *(undefined4 *)(param_1 + 0x20) = param_2[0xd];
          *(undefined4 *)(param_1 + 0x24) = param_2[0xe];
          *(undefined4 *)(param_1 + 0x28) = param_2[0xf];
          iVar7 = param_2[0x10];
          *(int *)(param_1 + 0x2c) = iVar7;
        }
        return CONCAT31((int3)((uint)iVar7 >> 8),1);
      }
    }
  }
  return uVar5 & 0xffffff00;
}



// --- FUN_009f5ae0 @ 009f5ae0 (346 bytes) ---

uint __thiscall
FUN_009f5ae0(int param_1,int param_2,float *param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  uint in_EAX;
  uint uVar7;
  
  if (param_2 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = *(int *)(param_1 + 4);
  fVar5 = param_5 * param_5;
  FUN_009f8420();
  piVar2 = *(int **)(iVar1 + 0x18);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  FUN_009f8560(param_2);
  uVar7 = FUN_009f8720(param_3,param_4,0);
  if ((char)uVar7 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    puVar3 = (uint *)**(int **)(iVar1 + 0x20);
    if (puVar3 != (uint *)0x0) {
      uVar7 = CONCAT22((short)(uVar7 >> 0x10),
                       (ushort)(0.0 < param_5) << 8 | (ushort)NAN(param_5) << 10 |
                       (ushort)(param_5 == 0.0) << 0xe);
      if (NAN(param_5) == (param_5 == 0.0)) {
        fVar6 = (float)puVar3[4] - param_3[2];
        fVar6 = fVar6 * fVar6 + ((float)puVar3[3] - param_3[1]) * ((float)puVar3[3] - param_3[1]) +
                ((float)puVar3[2] - *param_3) * ((float)puVar3[2] - *param_3);
        uVar7 = CONCAT22((short)(puVar3[4] >> 0x10),
                         (ushort)(fVar6 < fVar5) << 8 | (ushort)(NAN(fVar6) || NAN(fVar5)) << 10 |
                         (ushort)(fVar6 == fVar5) << 0xe);
        if (fVar6 >= fVar5 && (fVar6 == fVar5) == 0) goto LAB_009f5c2f;
      }
      if (*(char *)(param_1 + 0x4c) != '\0') {
        *(uint *)(param_1 + 0x30) = puVar3[2];
        *(uint *)(param_1 + 0x34) = puVar3[3];
        uVar7 = puVar3[4];
        *(uint *)(param_1 + 0x38) = uVar7;
      }
      *(undefined4 *)(param_1 + 8) = 0;
      if (*(char *)(param_1 + 0x4d) != '\0') {
        uVar7 = *puVar3;
        *(uint *)(param_1 + 8) = uVar7;
      }
      if (*(char *)(iVar1 + 0x34) != '\0') {
        *(uint *)(param_1 + 0xc) = puVar3[8];
        uVar7 = puVar3[9];
        *(uint *)(param_1 + 0x10) = uVar7;
      }
      if (*(char *)(iVar1 + 0x35) != '\0') {
        *(uint *)(param_1 + 0x14) = puVar3[10];
        *(uint *)(param_1 + 0x18) = puVar3[0xb];
        uVar7 = puVar3[0xc];
        *(uint *)(param_1 + 0x1c) = uVar7;
      }
      if (*(char *)(iVar1 + 0x37) != '\0') {
        *(uint *)(param_1 + 0x20) = puVar3[0xd];
        *(uint *)(param_1 + 0x24) = puVar3[0xe];
        *(uint *)(param_1 + 0x28) = puVar3[0xf];
        uVar7 = puVar3[0x10];
        *(uint *)(param_1 + 0x2c) = uVar7;
      }
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
  }
LAB_009f5c2f:
  return uVar7 & 0xffffff00;
}



// --- FUN_009f5c40 @ 009f5c40 (831 bytes) ---

undefined4 __thiscall FUN_009f5c40(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  void **ppvVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1ce00;
  local_10 = ExceptionList;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  ppvVar3 = &local_10;
  if (((char *)param_2[2] != (char *)0x0) && (*(char *)param_2[2] != '@')) {
    ExceptionList = &local_10;
    *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 0;
    cVar4 = FUN_00a1d1f0();
    ppvVar3 = (void **)ExceptionList;
    if (cVar4 != '\0') {
      local_18 = 0;
      if ((short)param_2[0x2f] != 0) {
LAB_009f5cd0:
        if (local_18 < *(ushort *)((int)param_2 + 0xba)) {
          piVar7 = *(int **)(param_2[0x2d] + local_18 * 4);
        }
        else {
          piVar7 = (int *)0x0;
        }
        if (piVar7 != (int *)0x0) {
          LOCK();
          piVar7[1] = piVar7[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 1;
        if (piVar7 != (int *)0x0) {
          for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00d6f9ac) {
              puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))();
              goto joined_r0x009f5d55;
            }
          }
          for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00d6faa0) {
              if (((char *)piVar7[2] == (char *)0x0) || (*(char *)piVar7[2] == '@')) {
                local_8._0_1_ = 0;
                LOCK();
                iVar1 = piVar7[1] + -1;
                piVar7[1] = iVar1;
                UNLOCK();
                if (iVar1 == 0) {
                  (**(code **)(*piVar7 + 4))();
                }
                goto LAB_009f5df9;
              }
              FUN_009f5200();
              FUN_00a1ce70();
              puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))();
              goto joined_r0x009f5e91;
            }
          }
          goto LAB_009f5de1;
        }
        goto LAB_009f5df9;
      }
      goto LAB_009f5e18;
    }
  }
  ExceptionList = ppvVar3;
  if (param_2 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
LAB_009f5e18:
  local_8 = 0xffffffff;
  LOCK();
  iVar1 = param_2[1] + -1;
  param_2[1] = iVar1;
  UNLOCK();
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 4))();
  }
  ExceptionList = local_10;
  return 0;
joined_r0x009f5d55:
  if (puVar5 == (undefined4 *)0x0) goto LAB_009f5d72;
  if (puVar5 == &DAT_00d6f9ac) {
    bVar2 = 1;
    goto LAB_009f5d74;
  }
  puVar5 = (undefined4 *)puVar5[1];
  goto joined_r0x009f5d55;
LAB_009f5d72:
  bVar2 = 0;
LAB_009f5d74:
  piVar6 = (int *)(-(uint)bVar2 & (uint)piVar7);
  if (piVar6 != (int *)0x0) {
    LOCK();
    piVar6[1] = piVar6[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 2;
  if (piVar6 != (int *)0x0) {
    LOCK();
    piVar6[1] = piVar6[1] + 1;
    UNLOCK();
  }
  cVar4 = FUN_009f5c40();
  local_8._0_1_ = 1;
  if (cVar4 != '\0') {
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar1 = piVar6[1] + -1;
      piVar6[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    local_8 = (uint)local_8._1_3_ << 8;
    LOCK();
    iVar1 = piVar7[1] + -1;
    piVar7[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar7 + 4))();
    }
    local_8 = 0xffffffff;
    LOCK();
    iVar1 = param_2[1] + -1;
    param_2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
    ExceptionList = local_10;
    return 1;
  }
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar1 = piVar6[1] + -1;
    piVar6[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
  goto LAB_009f5de1;
joined_r0x009f5e91:
  if (puVar5 == (undefined4 *)0x0) goto LAB_009f5ea1;
  if (puVar5 == &DAT_00d6faa0) {
    bVar2 = 1;
    goto LAB_009f5ea3;
  }
  puVar5 = (undefined4 *)puVar5[1];
  goto joined_r0x009f5e91;
LAB_009f5ea1:
  bVar2 = 0;
LAB_009f5ea3:
  if ((-(uint)bVar2 & (uint)piVar7) != 0) {
    piVar6 = (int *)((-(uint)bVar2 & (uint)piVar7) + 4);
    LOCK();
    *piVar6 = *piVar6 + 1;
    UNLOCK();
  }
  local_8._0_1_ = 3;
  cVar4 = FUN_00a1ca80(param_3);
  local_8._0_1_ = 1;
  if (cVar4 != '\0') {
    FUN_005380d0();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004016a0();
    local_8 = 0xffffffff;
    FUN_005380d0();
    ExceptionList = local_10;
    return 1;
  }
  FUN_005380d0();
LAB_009f5de1:
  local_8._0_1_ = 0;
  LOCK();
  iVar1 = piVar7[1] + -1;
  piVar7[1] = iVar1;
  UNLOCK();
  if (iVar1 == 0) {
    (**(code **)(*piVar7 + 4))();
  }
LAB_009f5df9:
  local_18 = local_18 + 1;
  if (*(ushort *)(param_2 + 0x2f) <= local_18) goto LAB_009f5e18;
  goto LAB_009f5cd0;
}



// --- FUN_009f5f90 @ 009f5f90 (697 bytes) ---

undefined4 __thiscall FUN_009f5f90(int param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  void **ppvVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c1ce22;
  local_10 = ExceptionList;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  ppvVar3 = &local_10;
  if (((char *)param_2[2] != (char *)0x0) && (*(char *)param_2[2] != '@')) {
    ExceptionList = &local_10;
    *(undefined4 *)(*(int *)(param_1 + 4) + 8) = 0;
    cVar4 = FUN_00a1d1f0();
    ppvVar3 = (void **)ExceptionList;
    if (cVar4 != '\0') {
      local_14 = 0;
      if ((short)param_2[0x2f] != 0) {
LAB_009f6020:
        if (local_14 < *(ushort *)((int)param_2 + 0xba)) {
          piVar7 = *(int **)(param_2[0x2d] + local_14 * 4);
        }
        else {
          piVar7 = (int *)0x0;
        }
        if (piVar7 != (int *)0x0) {
          LOCK();
          piVar7[1] = piVar7[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 1;
        if (piVar7 != (int *)0x0) {
          for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00d6f9ac) {
              puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))();
              goto joined_r0x009f60a5;
            }
          }
          for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00d6faa0) {
              if ((((char *)piVar7[2] != (char *)0x0) && (*(char *)piVar7[2] != '@')) &&
                 (cVar4 = FUN_00a1d1f0(), cVar4 != '\0')) {
                local_8 = (uint)local_8._1_3_ << 8;
                FUN_004016a0();
                local_8 = 0xffffffff;
                FUN_005380d0();
                ExceptionList = local_10;
                return 1;
              }
              break;
            }
          }
          goto LAB_009f6131;
        }
        goto LAB_009f6149;
      }
      goto LAB_009f6168;
    }
  }
  ExceptionList = ppvVar3;
  if (param_2 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
LAB_009f6168:
  local_8 = 0xffffffff;
  LOCK();
  iVar1 = param_2[1] + -1;
  param_2[1] = iVar1;
  UNLOCK();
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 4))();
  }
  ExceptionList = local_10;
  return 0;
joined_r0x009f60a5:
  if (puVar5 == (undefined4 *)0x0) goto LAB_009f60c2;
  if (puVar5 == &DAT_00d6f9ac) {
    bVar2 = 1;
    goto LAB_009f60c4;
  }
  puVar5 = (undefined4 *)puVar5[1];
  goto joined_r0x009f60a5;
LAB_009f60c2:
  bVar2 = 0;
LAB_009f60c4:
  piVar6 = (int *)(-(uint)bVar2 & (uint)piVar7);
  if (piVar6 != (int *)0x0) {
    LOCK();
    piVar6[1] = piVar6[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 2;
  if (piVar6 != (int *)0x0) {
    LOCK();
    piVar6[1] = piVar6[1] + 1;
    UNLOCK();
  }
  cVar4 = FUN_009f5f90();
  local_8._0_1_ = 1;
  if (cVar4 != '\0') {
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar1 = piVar6[1] + -1;
      piVar6[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    local_8 = (uint)local_8._1_3_ << 8;
    LOCK();
    iVar1 = piVar7[1] + -1;
    piVar7[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar7 + 4))();
    }
    local_8 = 0xffffffff;
    LOCK();
    iVar1 = param_2[1] + -1;
    param_2[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 4))();
    }
    ExceptionList = local_10;
    return 1;
  }
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar1 = piVar6[1] + -1;
    piVar6[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
LAB_009f6131:
  local_8._0_1_ = 0;
  LOCK();
  iVar1 = piVar7[1] + -1;
  piVar7[1] = iVar1;
  UNLOCK();
  if (iVar1 == 0) {
    (**(code **)(*piVar7 + 4))();
  }
LAB_009f6149:
  local_14 = local_14 + 1;
  if (*(ushort *)(param_2 + 0x2f) <= local_14) goto LAB_009f6168;
  goto LAB_009f6020;
}



// --- FUN_009f6250 @ 009f6250 (245 bytes) ---

void __fastcall FUN_009f6250(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ce37;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb3dc0;
  local_8 = 0;
  for (uVar3 = 0;
      (pvVar1 = (void *)param_1[0x10], pvVar1 != (void *)0x0 &&
      (uVar3 < (uint)(param_1[0x11] - (int)pvVar1 >> 2))); uVar3 = uVar3 + 1) {
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[0x11] - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_1[0x10] + uVar3 * 4);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
  }
  _Src = (void *)param_1[0x11];
  if (_Src < pvVar1) {
    FUN_004dd294();
  }
  pvVar1 = (void *)param_1[0x10];
  if ((void *)param_1[0x11] < pvVar1) {
    FUN_004dd294();
  }
  if (pvVar1 != _Src) {
    iVar2 = param_1[0x11] - (int)_Src >> 2;
    _DstSize = iVar2 * 4;
    if (0 < iVar2) {
      _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
    }
    param_1[0x11] = (void *)(_DstSize + (int)pvVar1);
  }
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
    param_1[1] = 0;
  }
  if (param_1[0x10] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x10]);
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_009f6350 @ 009f6350 (153 bytes) ---

void __fastcall FUN_009f6350(int param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    pvVar1 = *(void **)(param_1 + 0x40);
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x44) - (int)pvVar1 >> 2) <= uVar3)) {
      _Src = *(void **)(param_1 + 0x44);
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = *(void **)(param_1 + 0x40);
      if (*(void **)(param_1 + 0x44) < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = *(int *)(param_1 + 0x44) - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 0x44) = (void *)(_DstSize + (int)pvVar1);
      }
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x44) - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x40) + uVar3 * 4);
    if (iVar2 != 0) break;
    uVar3 = uVar3 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_009f63f0 @ 009f63f0 (245 bytes) ---

undefined4 * __fastcall FUN_009f63f0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 local_1c [4];
  int local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1ce5b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00cb3dc0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 0;
  local_14 = param_1;
  local_18 = FUN_004d95b0(0x4c);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_18 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009f84e0();
  }
  param_1[1] = iVar2;
  *(undefined4 *)(iVar2 + 4) = 1;
  *(undefined4 *)(param_1[1] + 8) = 1;
  *(undefined4 *)(param_1[1] + 0xc) = 1;
  *(undefined4 *)(param_1[1] + 0x10) = 1;
  *(undefined1 *)(param_1[1] + 0x14) = 1;
  *(undefined1 *)(param_1[1] + 0x34) = 0;
  *(undefined1 *)(param_1[1] + 0x35) = 0;
  *(undefined1 *)(param_1[1] + 0x36) = 0;
  *(undefined1 *)(param_1[1] + 0x37) = 0;
  *(undefined1 *)(param_1[1] + 0x15) = 0;
  uVar1 = param_1[0x11];
  if (uVar1 < (uint)param_1[0x10]) {
    FUN_004dd294();
  }
  local_14 = (undefined4 *)param_1[0x10];
  if ((uint)param_1[0x11] < local_14) {
    FUN_004dd294();
  }
  FUN_00754a00(local_1c,param_1 + 0xf,local_14,param_1 + 0xf,uVar1);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009f64f0 @ 009f64f0 (460 bytes) ---

uint __thiscall
FUN_009f64f0(int param_1,undefined4 *param_2,float *param_3,uint param_4,float param_5)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  char cVar7;
  int iVar8;
  float local_18;
  float local_14;
  float local_10;
  
  uVar2 = (uint)param_2;
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 4);
  fVar5 = param_5 * param_5;
  param_2 = (undefined4 *)((uint)param_2 & 0xffffff);
  FUN_009f8420();
  piVar1 = *(int **)(iVar8 + 0x18);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar4 = piVar1[1] + -1;
    piVar1[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(iVar8 + 0x18) = 0;
  }
  FUN_009f5200(uVar2);
  pfVar6 = param_3;
  cVar7 = FUN_009f8600(param_3,param_4,0);
  if (cVar7 != '\0') {
    uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0x2c);
    iVar8 = *(int *)(param_1 + 4) + 0x1c;
    if ((uVar2 != 0) && (param_4 = 0, param_3 = (float *)iVar8, uVar2 != 0)) {
      do {
        puVar3 = *(undefined4 **)(*(int *)(iVar8 + 4) + param_4 * 4);
        if (puVar3 != (undefined4 *)0x0) {
          if (NAN(param_5) == (param_5 == 0.0)) {
            local_18 = (float)puVar3[2];
            local_14 = (float)puVar3[3];
            local_10 = (float)puVar3[4];
            if (fVar5 < (local_10 - pfVar6[2]) * (local_10 - pfVar6[2]) +
                        (local_14 - pfVar6[1]) * (local_14 - pfVar6[1]) +
                        (local_18 - *pfVar6) * (local_18 - *pfVar6)) goto LAB_009f66a1;
          }
          param_2 = (undefined4 *)FUN_00401370(0x34);
          if (param_2 == (undefined4 *)0x0) {
            param_2 = (undefined4 *)0x0;
          }
          else {
            param_2[9] = 0;
            param_2[10] = 0;
            param_2[0xb] = 0;
            param_2[0xc] = 0;
          }
          *(undefined4 *)(param_1 + 8) = 0;
          if (*(char *)(param_1 + 0x4d) != '\0') {
            *param_2 = *puVar3;
          }
          if (*(char *)(param_1 + 0x4c) != '\0') {
            param_2[1] = local_18;
            param_2[2] = local_14;
            param_2[3] = local_10;
          }
          if (*(char *)(*(int *)(param_1 + 4) + 0x34) != '\0') {
            param_2[4] = puVar3[8];
            param_2[5] = puVar3[9];
          }
          if (*(char *)(*(int *)(param_1 + 4) + 0x35) != '\0') {
            param_2[6] = puVar3[10];
            param_2[7] = puVar3[0xb];
            param_2[8] = puVar3[0xc];
          }
          if (*(char *)(*(int *)(param_1 + 4) + 0x37) != '\0') {
            param_2[9] = puVar3[0xd];
            param_2[10] = puVar3[0xe];
            param_2[0xb] = puVar3[0xf];
            param_2[0xc] = puVar3[0x10];
          }
          FUN_0084c690(&param_2);
          param_2 = (undefined4 *)CONCAT13(1,param_2._0_3_);
          iVar8 = (int)param_3;
        }
LAB_009f66a1:
        param_4 = param_4 + 1;
      } while (param_4 < uVar2);
    }
  }
  return (uint)param_2 >> 0x18;
}



// --- FUN_009f66c0 @ 009f66c0 (457 bytes) ---

uint __thiscall
FUN_009f66c0(int param_1,undefined4 *param_2,float *param_3,uint param_4,float param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = (uint)param_2;
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  fVar5 = param_5 * param_5;
  param_2 = (undefined4 *)((uint)param_2 & 0xffffff);
  FUN_009f8420();
  piVar2 = *(int **)(iVar1 + 0x18);
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  FUN_009f8560(uVar7);
  cVar6 = FUN_009f8600(param_3,param_4,0);
  if (cVar6 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    uVar7 = *(uint *)(iVar1 + 0x2c);
    if (uVar7 != 0) {
      uVar8 = 0;
      param_4 = uVar7;
      if (uVar7 != 0) {
        do {
          puVar3 = *(undefined4 **)(*(int *)(iVar1 + 0x20) + uVar8 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            if (NAN(param_5) == (param_5 == 0.0)) {
              if (fVar5 < ((float)puVar3[4] - param_3[2]) * ((float)puVar3[4] - param_3[2]) +
                          ((float)puVar3[3] - param_3[1]) * ((float)puVar3[3] - param_3[1]) +
                          ((float)puVar3[2] - *param_3) * ((float)puVar3[2] - *param_3))
              goto LAB_009f6867;
            }
            param_2 = (undefined4 *)FUN_00401370(0x34);
            if (param_2 == (undefined4 *)0x0) {
              param_2 = (undefined4 *)0x0;
            }
            else {
              param_2[9] = 0;
              param_2[10] = 0;
              param_2[0xb] = 0;
              param_2[0xc] = 0;
            }
            *(undefined4 *)(param_1 + 8) = 0;
            if (*(char *)(param_1 + 0x4d) != '\0') {
              *param_2 = *puVar3;
            }
            if (*(char *)(param_1 + 0x4c) != '\0') {
              param_2[1] = puVar3[2];
              param_2[2] = puVar3[3];
              param_2[3] = puVar3[4];
            }
            if (*(char *)(*(int *)(param_1 + 4) + 0x34) != '\0') {
              param_2[4] = puVar3[8];
              param_2[5] = puVar3[9];
            }
            if (*(char *)(*(int *)(param_1 + 4) + 0x35) != '\0') {
              param_2[6] = puVar3[10];
              param_2[7] = puVar3[0xb];
              param_2[8] = puVar3[0xc];
            }
            if (*(char *)(*(int *)(param_1 + 4) + 0x37) != '\0') {
              param_2[9] = puVar3[0xd];
              param_2[10] = puVar3[0xe];
              param_2[0xb] = puVar3[0xf];
              param_2[0xc] = puVar3[0x10];
            }
            FUN_0084c690(&param_2);
            uVar7 = param_4;
          }
LAB_009f6867:
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar7);
      }
      return 1;
    }
  }
  return (uint)param_2 >> 0x18;
}



// --- FUN_009f6890 @ 009f6890 (110 bytes) ---

void __thiscall FUN_009f6890(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  local_8 = (undefined4 *)FUN_00401370(0x34);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8[9] = 0;
    local_8[10] = 0;
    local_8[0xb] = 0;
    local_8[0xc] = 0;
  }
  *local_8 = param_2;
  local_8[1] = *param_3;
  local_8[2] = param_3[1];
  local_8[3] = param_3[2];
  param_1[2] = param_2;
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_3[2];
  FUN_0084c690(&local_8);
  return;
}



// --- FUN_009f6900 @ 009f6900 (147 bytes) ---

void __thiscall
FUN_009f6900(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  local_8 = (undefined4 *)FUN_00401370(0x34);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8[9] = 0;
    local_8[10] = 0;
    local_8[0xb] = 0;
    local_8[0xc] = 0;
  }
  *local_8 = param_2;
  local_8[1] = *param_3;
  local_8[2] = param_3[1];
  local_8[3] = param_3[2];
  local_8[6] = *param_4;
  local_8[7] = param_4[1];
  local_8[8] = param_4[2];
  param_1[2] = param_2;
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_3[2];
  param_1[5] = *param_4;
  param_1[6] = param_4[1];
  param_1[7] = param_4[2];
  FUN_0084c690(&local_8);
  return;
}



// --- FUN_009f69a0 @ 009f69a0 (159 bytes) ---

void __thiscall
FUN_009f69a0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  local_8 = (undefined4 *)FUN_00401370(0x34);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8[9] = 0;
    local_8[10] = 0;
    local_8[0xb] = 0;
    local_8[0xc] = 0;
  }
  *local_8 = param_2;
  local_8[1] = *param_3;
  local_8[2] = param_3[1];
  local_8[3] = param_3[2];
  local_8[9] = *param_4;
  local_8[10] = param_4[1];
  local_8[0xb] = param_4[2];
  local_8[0xc] = param_4[3];
  param_1[2] = param_2;
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_3[2];
  param_1[8] = *param_4;
  param_1[9] = param_4[1];
  param_1[10] = param_4[2];
  param_1[0xb] = param_4[3];
  FUN_0084c690(&local_8);
  return;
}



// --- FUN_009f6a40 @ 009f6a40 (122 bytes) ---

void __thiscall FUN_009f6a40(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  local_8 = (undefined4 *)FUN_00401370(0x34);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8[9] = 0;
    local_8[10] = 0;
    local_8[0xb] = 0;
    local_8[0xc] = 0;
  }
  *local_8 = param_2;
  local_8[9] = *param_3;
  local_8[10] = param_3[1];
  local_8[0xb] = param_3[2];
  local_8[0xc] = param_3[3];
  param_1[2] = param_2;
  param_1[8] = *param_3;
  param_1[9] = param_3[1];
  param_1[10] = param_3[2];
  param_1[0xb] = param_3[3];
  FUN_0084c690(&local_8);
  return;
}



// --- FUN_009f6ac0 @ 009f6ac0 (199 bytes) ---

void __thiscall
FUN_009f6ac0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  local_8 = (undefined4 *)FUN_00401370(0x34);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8[9] = 0;
    local_8[10] = 0;
    local_8[0xb] = 0;
    local_8[0xc] = 0;
  }
  *local_8 = param_2;
  local_8[1] = *param_3;
  local_8[2] = param_3[1];
  local_8[3] = param_3[2];
  local_8[9] = *param_4;
  local_8[10] = param_4[1];
  local_8[0xb] = param_4[2];
  local_8[0xc] = param_4[3];
  local_8[6] = *param_5;
  local_8[7] = param_5[1];
  local_8[8] = param_5[2];
  param_1[2] = param_2;
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_3[2];
  param_1[8] = *param_4;
  param_1[9] = param_4[1];
  param_1[10] = param_4[2];
  param_1[0xb] = param_4[3];
  param_1[5] = *param_5;
  param_1[6] = param_5[1];
  param_1[7] = param_5[2];
  FUN_0084c690(&local_8);
  return;
}



// --- FUN_009f6b90 @ 009f6b90 (230 bytes) ---

void __thiscall
FUN_009f6b90(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6)

{
  undefined4 *local_8;
  
  local_8 = param_1;
  local_8 = (undefined4 *)FUN_00401370(0x34);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8[9] = 0;
    local_8[10] = 0;
    local_8[0xb] = 0;
    local_8[0xc] = 0;
  }
  *local_8 = param_2;
  local_8[1] = *param_3;
  local_8[2] = param_3[1];
  local_8[3] = param_3[2];
  local_8[9] = *param_4;
  local_8[10] = param_4[1];
  local_8[0xb] = param_4[2];
  local_8[0xc] = param_4[3];
  local_8[6] = *param_5;
  local_8[7] = param_5[1];
  local_8[8] = param_5[2];
  local_8[4] = *param_6;
  local_8[5] = param_6[1];
  param_1[2] = param_2;
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_3[2];
  param_1[8] = *param_4;
  param_1[9] = param_4[1];
  param_1[10] = param_4[2];
  param_1[0xb] = param_4[3];
  param_1[5] = *param_5;
  param_1[6] = param_5[1];
  param_1[7] = param_5[2];
  param_1[3] = *param_6;
  param_1[4] = param_6[1];
  FUN_0084c690(&local_8);
  return;
}



// --- FUN_009f6c80 @ 009f6c80 (30 bytes) ---

undefined4 __thiscall FUN_009f6c80(undefined4 param_1,byte param_2)

{
  FUN_009f6250();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009f6cb0 @ 009f6cb0 (41 bytes) ---

undefined4 * __thiscall FUN_009f6cb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00571940(param_2,1,0);
  *param_1 = &PTR_FUN_00cb3dc4;
  param_1[0x26] = param_3;
  return param_1;
}



// --- FUN_009f6ce0 @ 009f6ce0 (11 bytes) ---

void __fastcall FUN_009f6ce0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00cb3dc4;
  FUN_00456260();
  return;
}



// --- FUN_009f6cf0 @ 009f6cf0 (160 bytes) ---

void __thiscall FUN_009f6cf0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = param_2;
  piVar4 = (int *)FUN_004648d0(&param_2);
  iVar1 = *piVar4;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar2 = param_2[1] + -1;
    param_2[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  if (iVar1 == 0) {
    FUN_009e1730("Geometry[%s] Get PropertyState Fail",piVar3[2]);
  }
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 == 0) {
    FUN_009e1730("Geometry[%s] Get AlphaProperty Fail",piVar3[2]);
  }
  if (((*(byte *)(iVar1 + 0x1c) & 1) == 0) || (*(char *)(iVar1 + 0x20) == -1)) {
    piVar4 = *(int **)(param_1 + 0xc);
  }
  else {
    piVar4 = *(int **)(param_1 + 0x98);
  }
  if (piVar4[1] == piVar4[2]) {
    FUN_0046d480(piVar4[3] + piVar4[2]);
  }
  *(int **)(*piVar4 + piVar4[1] * 4) = piVar3;
  piVar4[1] = piVar4[1] + 1;
  return;
}



// --- FUN_009f6d90 @ 009f6d90 (44 bytes) ---

undefined4 * __thiscall FUN_009f6d90(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cb3dc4;
  FUN_00456260();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x9c);
  }
  return param_1;
}



// --- FUN_009f6dc0 @ 009f6dc0 (122 bytes) ---

undefined4 FUN_009f6dc0(uint param_1)

{
  uint uVar1;
  
  if (DAT_00d791b4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_00d791b8 - DAT_00d791b4 >> 2;
    if (param_1 < uVar1) goto LAB_009f6e12;
  }
  FUN_004fe8f0(param_1 < uVar1,"(UINT)eSel < m_kFontPool.size()","UI.log","..\\FontRecorder.cpp",
               0x41);
LAB_009f6e12:
  if ((DAT_00d791b4 != 0) && (param_1 < (uint)(DAT_00d791b8 - DAT_00d791b4 >> 2))) {
    return **(undefined4 **)(DAT_00d791b4 + param_1 * 4);
  }
  FUN_004dd294();
  return **(undefined4 **)(DAT_00d791b4 + param_1 * 4);
}




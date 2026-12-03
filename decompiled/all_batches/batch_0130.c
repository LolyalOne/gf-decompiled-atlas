// === GrandFantasia.exe FULL DECOMPILE batch_0130.c (funcs 5161..5200 / 52225) ===

// --- FUN_005074c0 @ 005074c0 (77 bytes) ---

/* WARNING: Removing unreachable block (ram,0x005074cc) */

ulonglong FUN_005074c0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint in_XCR0;
  undefined4 in_register_00000604;
  
  iVar1 = cpuid_Version_info(1);
  uVar2 = *(uint *)(iVar1 + 0xc) & 0x18000000;
  uVar3 = *(undefined4 *)(iVar1 + 8);
  if ((uVar2 == 0x18000000) &&
     (uVar2 = in_XCR0, uVar3 = in_register_00000604, ((byte)in_XCR0 & 6) == 6)) {
    return CONCAT44(in_register_00000604,CONCAT31((int3)(in_XCR0 >> 8),1));
  }
  return CONCAT44(uVar3,uVar2) & 0xffffffffffffff00;
}



// --- FUN_00507510 @ 00507510 (139 bytes) ---

void FUN_00507510(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  while ((puVar2 = DAT_00d72010, DAT_00d7200c != (undefined4 *)0x0 &&
         ((int)DAT_00d72010 - (int)DAT_00d7200c >> 2 != 0))) {
    if (DAT_00d72010 < DAT_00d7200c) {
      FUN_004dd294();
    }
    puVar1 = puVar2 + -1;
    if ((DAT_00d72010 < puVar1) || (puVar1 < DAT_00d7200c)) {
      FUN_004dd294();
    }
    puVar2 = puVar2 + -1;
    if (DAT_00d72010 <= puVar2) {
      FUN_004dd294();
    }
    (*(code *)*puVar2)();
    if ((DAT_00d7200c != (undefined4 *)0x0) && ((int)DAT_00d72010 - (int)DAT_00d7200c >> 2 != 0)) {
      DAT_00d72010 = DAT_00d72010 + -1;
    }
  }
  return;
}



// --- FUN_005075a0 @ 005075a0 (113 bytes) ---

void __fastcall FUN_005075a0(int param_1)

{
  int *piVar1;
  int *local_8;
  
  if (param_1 != 0) {
    local_8 = (int *)0x0;
    FUN_00935d60(&local_8);
    piVar1 = DAT_00d72010;
    if (DAT_00d72010 < DAT_00d7200c) {
      FUN_004dd294();
    }
    local_8 = piVar1;
    if ((DAT_00d72010 < piVar1 + -1) || (piVar1 + -1 < DAT_00d7200c)) {
      FUN_004dd294();
    }
    if (DAT_00d72010 <= piVar1 + -1) {
      FUN_004dd294();
    }
    piVar1[-1] = param_1;
  }
  return;
}



// --- FUN_00507620 @ 00507620 (38 bytes) ---

undefined4 * __thiscall FUN_00507620(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005517f0(param_2);
  *param_1 = &PTR_FUN_00c60458;
  param_1[0x1c] = param_3;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  return param_1;
}



// --- FUN_00507650 @ 00507650 (119 bytes) ---

undefined4 * __thiscall FUN_00507650(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee76f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_004d95b0(0x78);
  local_8 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_005517f0(param_2);
    puVar1[0x1c] = param_1;
    *puVar1 = &PTR_FUN_00c60458;
    *(undefined1 *)(puVar1 + 0x1d) = 0;
    ExceptionList = local_10;
    return puVar1;
  }
  ExceptionList = local_10;
  return (undefined4 *)0x0;
}



// --- FUN_005076d0 @ 005076d0 (9 bytes) ---

void FUN_005076d0(void)

{
  FUN_00490310();
  return;
}



// --- FUN_005076e0 @ 005076e0 (16 bytes) ---

undefined4 __thiscall FUN_005076e0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x44) + param_2 * 4);
}



// --- FUN_005076f0 @ 005076f0 (93 bytes) ---

undefined4 __thiscall FUN_005076f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0054f380(param_2);
  if (((*(char *)(param_1 + 0x74) != '\0') && (*(int *)(param_1 + 0x34) == 1)) &&
     (uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x18) + 0x6d0) + 0x1d0), uVar1 != 0)) {
    if (uVar1 < 3) {
      FUN_00535cc0(0x16,3);
    }
    else if (uVar1 == 3) {
      FUN_00535cc0(0x16,2);
      return uVar2;
    }
  }
  return uVar2;
}



// --- FUN_00507750 @ 00507750 (334 bytes) ---

undefined4 __thiscall
FUN_00507750(int param_1,uint param_2,undefined4 param_3,int *param_4,undefined4 param_5,
            undefined4 param_6)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee781;
  local_10 = ExceptionList;
  pcVar1 = (char *)*param_4;
  ExceptionList = &local_10;
  if (pcVar1 != "ExtendedTexture") {
    ExceptionList = &local_10;
    if (pcVar1 != (char *)0x0) {
      ExceptionList = &local_10;
      iVar4 = FUN_004d9bc0(pcVar1,"ExtendedTexture");
      if (iVar4 == 0) goto LAB_005077bd;
    }
    uVar5 = FUN_00550d80(param_2,param_3,piVar2,param_5,param_6);
    ExceptionList = local_10;
    return uVar5;
  }
LAB_005077bd:
  if ((param_2 < *(uint *)(param_1 + 0x38)) &&
     (iVar4 = *(int *)(*(int *)(param_1 + 0x44) + param_2 * 4), iVar4 != 0)) {
    FUN_00553670(&param_4);
    local_8 = 0;
    iVar4 = FUN_00552100(*(undefined4 *)(iVar4 + 0x18),param_4);
    if (iVar4 == 0) {
      param_4[4] = 0xf000000;
      FUN_00552500(0);
      FUN_00552560(1);
      cVar3 = FUN_0045f5b0("ToonTexture");
      if (cVar3 != '\0') {
        param_4[3] = *(int *)(*(int *)(param_1 + 0x70) + 0x43c);
      }
      local_8 = 0xffffffff;
      if (param_4 != (int *)0x0) {
        LOCK();
        iVar4 = param_4[1] + -1;
        param_4[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*param_4 + 4))();
        }
      }
      ExceptionList = local_10;
      return 1;
    }
    local_8 = 0xffffffff;
    if (param_4 != (int *)0x0) {
      LOCK();
      iVar4 = param_4[1] + -1;
      param_4[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*param_4 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_005078a0 @ 005078a0 (150 bytes) ---

void __fastcall FUN_005078a0(int param_1)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar4 = (int *)(**(code **)(*DAT_00d6fcd8 + 0x78))();
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 0x48))(0);
    iVar6 = (**(code **)(*piVar4 + 0x4c))(0);
    fVar3 = (float)iVar5;
    fVar1 = **(float **)(param_1 + 0x3fc);
    if (((NAN(fVar3) || NAN(fVar1)) == (fVar3 == fVar1)) ||
       (fVar1 = (*(float **)(param_1 + 0x3fc))[1],
       (NAN((float)iVar6) || NAN(fVar1)) == ((float)iVar6 == fVar1))) {
      pfVar2 = *(float **)(param_1 + 0x3fc);
      *pfVar2 = fVar3;
      pfVar2[1] = (float)iVar6;
      *(float *)(*(int *)(param_1 + 0x3fc) + 8) = 1.0 / (float)iVar6;
      *(float *)(*(int *)(param_1 + 0x3fc) + 0xc) = 1.0 / fVar3;
      return;
    }
  }
  return;
}



// --- FUN_00507940 @ 00507940 (1490 bytes) ---

undefined4 __thiscall
FUN_00507940(int param_1,int param_2,int param_3,undefined4 param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uint local_1c;
  
  iVar4 = param_2;
  uVar6 = FUN_00499d40(param_2,param_3,param_4,param_5);
  if (*(int *)(param_1 + 0x3e4) == 0) {
    bVar2 = *(byte *)(param_2 + 4);
    bVar5 = *(byte *)(param_2 + 0x14) & 1;
    uVar13 = *(uint *)(param_2 + 0x14);
    param_4._3_1_ = (byte)(uVar13 >> 0xc) & 1;
    param_2._3_1_ = (byte)(uVar13 >> 0xd) & 1;
    uVar3 = *(uint *)(iVar4 + 0x18);
    bVar1 = *(byte *)(iVar4 + 0x18);
    bVar14 = (byte)(uVar3 >> 6) & 7;
    local_1c = 0;
    if (*param_5 != 0) {
      uVar10 = (uint)((byte)(uVar13 >> 5) & 1);
      uVar11 = (uint)((byte)(uVar13 >> 0x13) & 1);
      uVar7 = (uint)((byte)(uVar3 >> 5) & 1);
      puVar8 = (uint *)(param_3 + 0x4c);
      do {
        if ((bVar5 != 0) || ((uVar13 >> 1 & 1) != 0)) {
          uVar12 = *(uint *)(iVar4 + 8);
          puVar8[-0x10] = puVar8[-0x10] & 0xfd0fffff;
          puVar8[-0x12] = puVar8[-0x12] | 0xc;
          puVar8[-1] = (uVar12 >> 0xc & 0xf) << 4 | puVar8[-1] & 0xffffff0f;
          puVar8[-3] = puVar8[-3] & 0xfffff7ff;
          puVar8[-4] = puVar8[-4] | 6;
          puVar8[-1] = puVar8[-1] & 0xff5fffff;
          *puVar8 = *puVar8 & 0xfffffffe | (uint)bVar5;
          *puVar8 = (uint)((byte)(uVar13 >> 1) & 1) * 2 | *puVar8 & 0xfffffffd;
        }
        puVar8[-0x12] = puVar8[-0x12] | 0x10;
        puVar8[-4] = puVar8[-4] | 0x10;
        puVar8[-0xe] = puVar8[-0xe] & 0xfffffffb | (uint)param_4._3_1_ * 4;
        *puVar8 = *puVar8 & 0xffffefff | (uint)param_4._3_1_ << 0xc;
        puVar8[-0xe] = puVar8[-0xe] & 0xfffffffd | (uint)param_2._3_1_ * 2;
        *puVar8 = *puVar8 & 0xfff8107b | (uint)param_2._3_1_ << 0xd |
                  (int)(char)((byte)(uVar13 >> 0xe) & 0x1f) << 0xe |
                  (uint)((byte)(uVar13 >> 7) & 1) << 7 | (uint)((byte)(uVar13 >> 8) & 1) << 8 |
                  (int)(char)((byte)(uVar13 >> 9) & 7) << 9 | (uint)((byte)(uVar13 >> 2) & 1) * 4;
        puVar8[-0xe] = puVar8[-0xe] & 0xfffffff7 | uVar10 * 8;
        *puVar8 = *puVar8 & 0xffffff8f | uVar10 << 5 | (uint)((byte)(uVar13 >> 6) & 1) << 6 |
                  (uint)((byte)(uVar13 >> 4) & 1) << 4;
        puVar8[-0xe] = puVar8[-0xe] & 0xffffffef | uVar11 << 4;
        *puVar8 = *puVar8 & 0xfef7ffff | uVar11 << 0x13 | (uint)(bVar1 & 1) << 0x18;
        puVar8[-0xe] = puVar8[-0xe] & 0xffffffbf | (uint)((byte)(uVar3 >> 1) & 1) << 6;
        *puVar8 = *puVar8 & 0xf9ffffff | (int)(char)((byte)(uVar3 >> 2) & 3) << 0x19;
        puVar8[-0xe] = puVar8[-0xe] & 0xfffffe7f | (uint)((byte)(uVar3 >> 4) & 1) << 7 | uVar7 << 8;
        *puVar8 = *puVar8 & 0xf7ffffff | uVar7 << 0x1b;
        puVar8[-0xe] = puVar8[-0xe] & 0xfffff1ff | (int)(char)bVar14 << 9;
        puVar8[1] = puVar8[1] & 0xfffffff0 | (int)(char)bVar14 | (uint)((byte)(uVar3 >> 9) & 1) * 8;
        if ((uVar13 >> 0x15 & 1) != 0) {
          uVar12 = *(uint *)(iVar4 + 8);
          puVar8[-0x10] = puVar8[-0x10] & 0xfd0fffff;
          puVar8[-0x12] = puVar8[-0x12] | 0xc;
          puVar8[-0x12] = puVar8[-0x12] & 0xffffff7f | 0x40;
          puVar8[-3] = puVar8[-3] & 0xfffff7ff;
          puVar8[-4] = puVar8[-4] | 6;
          puVar8[-1] = (uVar12 >> 0xc & 0xf) << 4 | puVar8[-1] & 0xffffff0f;
          uVar12 = (uint)((byte)(uVar13 >> 0x15) & 1);
          puVar8[-0xe] = puVar8[-0xe] & 0xffffffdf | uVar12 << 5;
          *puVar8 = uVar12 << 0x15 | *puVar8 & 0xffdfffff;
          *puVar8 = (uint)((byte)(uVar13 >> 0x16) & 1) << 0x16 | *puVar8 & 0xffbfffff;
          *puVar8 = (uint)((byte)(uVar13 >> 0x17) & 1) << 0x17 | *puVar8 & 0xff7fffff;
        }
        if (((uVar13 >> 0x14 & 1) != 0) && ((uVar13 >> 4 & 1) == 0)) {
          uVar12 = *(uint *)(iVar4 + 8);
          puVar8[-0x10] = puVar8[-0x10] & 0xfd0fffff;
          puVar8[-0x12] = puVar8[-0x12] | 0xc;
          puVar8[-0x12] = puVar8[-0x12] & 0xffffff7f | 0x40;
          puVar8[-3] = puVar8[-3] & 0xfffff7ff;
          puVar8[-4] = puVar8[-4] | 6;
          puVar8[-1] = (uVar12 >> 0xc & 0xf) << 4 | puVar8[-1] & 0xffffff0f;
          *puVar8 = (uint)((byte)(uVar13 >> 0x14) & 1) << 0x14 | *puVar8 & 0xffefffff;
        }
        if (bVar14 == 1) {
          puVar8[-0x10] = puVar8[-0x10] & 0xfd0fffff;
          puVar8[-0x12] = puVar8[-0x12] & 0xfffffff7;
          puVar8[-0x12] = puVar8[-0x12] & 0xfffffffb;
          puVar8[-0x12] = puVar8[-0x12] & 0xfffffe2f;
          puVar8[-0x10] = puVar8[-0x10] & 0x82ffffff;
          puVar8[-3] = puVar8[-3] & 0xfffff7ff;
          puVar8[-4] = puVar8[-4] & 0xffffffef;
          puVar8[-4] = puVar8[-4] & 0xfffffffb;
          puVar8[-4] = puVar8[-4] & 0xfffffffd;
          puVar8[-4] = puVar8[-4] & 0xfffffff7;
          puVar8[-1] = puVar8[-1] & 0xffe0ff0f;
          puVar8[-4] = puVar8[-4] & 0xfffffffe;
          puVar8[-1] = puVar8[-1] & 0xffdfffff;
          puVar8[-3] = puVar8[-3] & 0xffffff1f;
        }
        else if (bVar14 == 2) {
          puVar8[-0x10] = puVar8[-0x10] & 0xfeffffff;
          puVar8[-0x12] = puVar8[-0x12] & 0xfffffffb;
          puVar8[-0x12] = puVar8[-0x12] & 0xffffffef;
          puVar8[-0x10] = puVar8[-0x10] & 0xfd0fffff;
          puVar8[-0x12] = puVar8[-0x12] & 0xfffffe37;
          puVar8[-0x10] = puVar8[-0x10] & 0x83ffffff;
          puVar8[-0x12] = puVar8[-0x12] & 0xffe7ffff;
          puVar8[-4] = puVar8[-4] & 0xfffffffc;
          puVar8[-3] = puVar8[-3] & 0xfffff7ff;
          puVar8[-4] = puVar8[-4] & 0xffffffef;
          puVar8[-4] = puVar8[-4] & 0xfffffffb;
          puVar8[-1] = puVar8[-1] & 0xffe7ffff;
        }
        local_1c = local_1c + 1;
        puVar8 = puVar8 + 0x1c;
      } while (local_1c < *param_5);
    }
    if ((((*(byte *)(iVar4 + 0x14) & 8) != 0) && ((bVar2 & 0xc) != 0)) && (*param_5 == 1)) {
      FUN_0048f3c0(param_3);
      *(uint *)(param_3 + 0x84) = *(uint *)(param_3 + 0x84) | 1;
      *(uint *)(param_3 + 0xbc) = *(uint *)(param_3 + 0xbc) | 8;
      *param_5 = *param_5 + 1;
    }
  }
  else {
    uVar13 = 0;
    if (*param_5 != 0) {
      puVar9 = (undefined4 *)(param_3 + 0x4c);
      do {
        puVar9[-0xe] = *(undefined4 *)(param_1 + 0x3e4);
        *puVar9 = *(undefined4 *)(param_1 + 0x3e4);
        uVar13 = uVar13 + 1;
        puVar9 = puVar9 + 0x1c;
      } while (uVar13 < *param_5);
      return uVar6;
    }
  }
  return uVar6;
}



// --- FUN_00507f20 @ 00507f20 (587 bytes) ---

undefined4 __thiscall
FUN_00507f20(int *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee7b3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("SplitRGB");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Color");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c4fa68);
  local_8 = 2;
  uVar4 = FUN_004bbc50(&param_2);
  *param_4 = uVar4;
  local_8 = 0xffffffff;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("Green");
  local_8 = 3;
  uVar4 = FUN_004bbc50(&param_2);
  *param_5 = uVar4;
  local_8 = 0xffffffff;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150(&DAT_00c4fa58);
  local_8 = 4;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_6 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00508170 @ 00508170 (604 bytes) ---

undefined4 __thiscall
FUN_00508170(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee7e5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("CombineRGB");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150(&DAT_00c4fa68);
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("Green");
  local_8 = 2;
  FUN_004c1e40(param_4,&param_2,uVar4);
  local_8 = 0xffffffff;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c4fa58);
  local_8 = 3;
  FUN_004c1e40(param_5,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Color");
  local_8 = 4;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_6 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005083d0 @ 005083d0 (494 bytes) ---

undefined4 __thiscall
FUN_005083d0(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee80f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("DotProduct3");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Input");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("DotProduct");
  local_8 = 2;
  FUN_004c1e40(param_4,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 3;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_5 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005085c0 @ 005085c0 (1198 bytes) ---

undefined4 __thiscall
FUN_005085c0(int *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,undefined4 *param_11)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee869;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("DotProduct");
  local_8 = 0;
  uVar5 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar7 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar6 = local_14 + -2;
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar7,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar5);
  uVar4 = param_3;
  if (param_3 != 0) {
    param_2 = FUN_00455150(&DAT_00c60558);
    local_8 = 1;
    FUN_004c1e40(uVar4,&param_2,uVar5);
    iVar1 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      param_3 = (uint)*(ushort *)(param_2 + -2);
      piVar7 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar1,param_3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  iVar1 = param_4;
  if (param_4 != 0) {
    param_2 = FUN_00455150(&DAT_00c60554);
    local_8 = 2;
    FUN_004c1e40(iVar1,&param_2,uVar5);
    iVar1 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      param_3 = (uint)*(ushort *)(param_2 + -2);
      piVar7 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar1,param_3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  iVar1 = param_5;
  if (param_5 != 0) {
    param_2 = FUN_00455150(&DAT_00c60550);
    local_8 = 3;
    FUN_004c1e40(iVar1,&param_2,uVar5);
    iVar1 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      param_3 = (uint)*(ushort *)(param_2 + -2);
      piVar7 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar1,param_3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  iVar1 = param_6;
  if (param_6 != 0) {
    param_2 = FUN_00455150(&DAT_00c6054c);
    local_8 = 4;
    FUN_004c1e40(iVar1,&param_2,uVar5);
    iVar1 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      param_3 = (uint)*(ushort *)(param_2 + -2);
      piVar7 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar1,param_3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  iVar1 = param_7;
  if (param_7 != 0) {
    param_2 = FUN_00455150(&DAT_00c60548);
    local_8 = 5;
    FUN_004c1e40(iVar1,&param_2,uVar5);
    iVar1 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      param_3 = (uint)*(ushort *)(param_2 + -2);
      piVar7 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar1,param_3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  iVar1 = param_8;
  if (param_8 != 0) {
    param_2 = FUN_00455150(&DAT_00c60544);
    local_8 = 6;
    FUN_004c1e40(iVar1,&param_2,uVar5);
    iVar1 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      param_3 = (uint)*(ushort *)(param_2 + -2);
      piVar7 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar1,param_3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  iVar1 = param_9;
  if (param_9 != 0) {
    param_2 = FUN_00455150(&DAT_00c60540);
    local_8 = 7;
    FUN_004c1e40(iVar1,&param_2,uVar5);
    iVar1 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      param_3 = (uint)*(ushort *)(param_2 + -2);
      piVar7 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar1,param_3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  iVar1 = param_10;
  if (param_10 != 0) {
    param_2 = FUN_00455150(&DAT_00c6053c);
    local_8 = 8;
    FUN_004c1e40(iVar1,&param_2,uVar5);
    iVar1 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      uVar3 = *(undefined2 *)(param_2 + -2);
      piVar7 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar1,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 9;
  uVar5 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_11 = uVar5;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar7 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00508a70 @ 00508a70 (849 bytes) ---

undefined4 __thiscall
FUN_00508a70(int *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee8ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150("g_Proj");
  uVar4 = param_2;
  local_8 = 0;
  iVar5 = FUN_004bbc50(&local_14);
  local_8 = 0xffffffff;
  local_18 = local_14;
  if (local_14 != 0) {
    param_2 = (uint)*(ushort *)(local_14 - 2);
    piVar6 = (int *)(local_14 - 8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_18,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar5 == 0) {
    iVar5 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(uVar4 + 8),1,4,1,0);
  }
  param_2 = FUN_00455150("ProjTranslate");
  local_8 = 1;
  uVar7 = (**(code **)(*param_1 + 0x8c))(&param_2);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    local_18 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar7);
  local_18 = FUN_00455150("Projection");
  local_8 = 2;
  FUN_004c1e40(iVar5,&local_18,uVar7);
  uVar4 = local_18;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar3 = *(undefined2 *)(local_18 - 2);
    piVar6 = (int *)(local_18 - 8);
    LOCK();
    iVar5 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150(&DAT_00c60568);
  local_8 = 3;
  uVar7 = FUN_004bbc50(&local_18);
  uVar4 = local_18;
  *param_3 = uVar7;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar3 = *(undefined2 *)(local_18 - 2);
    piVar6 = (int *)(local_18 - 8);
    LOCK();
    iVar5 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = (undefined4 *)FUN_00455150(&DAT_00c60564);
  local_8 = 4;
  uVar7 = FUN_004bbc50(&param_3);
  iVar5 = (int)param_3;
  *param_4 = uVar7;
  local_8 = 0xffffffff;
  if (param_3 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)param_3 + -2);
    piVar6 = (int *)((int)param_3 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = (undefined4 *)FUN_00455150(&DAT_00c60560);
  local_8 = 5;
  uVar7 = FUN_004bbc50(&param_3);
  iVar5 = (int)param_3;
  *param_5 = uVar7;
  local_8 = 0xffffffff;
  if (param_3 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)param_3 + -2);
    piVar6 = (int *)((int)param_3 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_4 = (undefined4 *)FUN_00455150(&DAT_00c6055c);
  local_8 = 6;
  uVar7 = FUN_004bbc50(&param_4);
  iVar5 = (int)param_4;
  *param_6 = uVar7;
  local_8 = 0xffffffff;
  if (param_4 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)param_4 + -2);
    piVar6 = (int *)((int)param_4 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar5,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00508dd0 @ 00508dd0 (382 bytes) ---

undefined4 __thiscall FUN_00508dd0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee8cd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("FloatToFloat2");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Input");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 2;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_4 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00508f50 @ 00508f50 (382 bytes) ---

undefined4 __thiscall FUN_00508f50(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee8ef;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("FloatToFloat3");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Input");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 2;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_4 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005090d0 @ 005090d0 (382 bytes) ---

undefined4 __thiscall FUN_005090d0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee911;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("Float3ToFloat2");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Input");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 2;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_4 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00509250 @ 00509250 (382 bytes) ---

undefined4 __thiscall FUN_00509250(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee933;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("Reciprocal");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Input");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 2;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_4 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005093d0 @ 005093d0 (382 bytes) ---

undefined4 __thiscall FUN_005093d0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee955;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("Reciprocal3");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Input");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 2;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_4 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00509550 @ 00509550 (494 bytes) ---

undefined4 __thiscall
FUN_00509550(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee97f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("SubFloat");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150(&DAT_00c4f8d0);
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c4f8cc);
  local_8 = 2;
  FUN_004c1e40(param_4,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 3;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_5 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00509740 @ 00509740 (382 bytes) ---

undefined4 __thiscall FUN_00509740(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee9a1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150(&DAT_00c605c8);
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Input");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 2;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_4 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005098c0 @ 005098c0 (494 bytes) ---

undefined4 __thiscall
FUN_005098c0(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee9cb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("TransformVector4");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Input");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("Matrix");
  local_8 = 2;
  FUN_004c1e40(param_4,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 3;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_5 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00509ab0 @ 00509ab0 (382 bytes) ---

undefined4 __thiscall FUN_00509ab0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bee9ed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("GetDDX");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Input");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 2;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_4 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00509c30 @ 00509c30 (382 bytes) ---

undefined4 __thiscall FUN_00509c30(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00beea0f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("GetDDY");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Input");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 2;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_4 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00509db0 @ 00509db0 (494 bytes) ---

undefined4 __thiscall
FUN_00509db0(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00beea39;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("MinimumVector");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150(&DAT_00c4f8d0);
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c4f8cc);
  local_8 = 2;
  FUN_004c1e40(param_4,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 3;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_5 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00509fa0 @ 00509fa0 (494 bytes) ---

undefined4 __thiscall
FUN_00509fa0(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00beea63;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("MinimumVector3");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150(&DAT_00c4f8d0);
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c4f8cc);
  local_8 = 2;
  FUN_004c1e40(param_4,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 3;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_5 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0050a190 @ 0050a190 (713 bytes) ---

undefined4 __thiscall
FUN_0050a190(int *param_1,int param_2,uint param_3,int param_4,undefined4 param_5,undefined4 param_6
            ,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00beea9d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150("Combine4Texture");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  iVar2 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar5 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Sampler");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar5 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("TexCoord");
  local_8 = 2;
  FUN_004c1e40(param_4,&param_2,uVar4);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar5 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("Width");
  local_8 = 3;
  FUN_004c1e40(param_5,&param_2,uVar4);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar5 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("Height");
  local_8 = 4;
  FUN_004c1e40(param_6,&param_2,uVar4);
  local_8 = 0xffffffff;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar5 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 5;
  uVar4 = FUN_004bbc50(&param_3);
  iVar2 = param_3;
  *param_7 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar5 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0050a460 @ 0050a460 (713 bytes) ---

undefined4 __thiscall
FUN_0050a460(int *param_1,int param_2,uint param_3,int param_4,undefined4 param_5,undefined4 param_6
            ,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00beead7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150("Maximum4Texture");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  iVar2 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar5 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Sampler");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar5 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("TexCoord");
  local_8 = 2;
  FUN_004c1e40(param_4,&param_2,uVar4);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar5 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("Width");
  local_8 = 3;
  FUN_004c1e40(param_5,&param_2,uVar4);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar5 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("Height");
  local_8 = 4;
  FUN_004c1e40(param_6,&param_2,uVar4);
  local_8 = 0xffffffff;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar5 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 5;
  uVar4 = FUN_004bbc50(&param_3);
  iVar2 = param_3;
  *param_7 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar5 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0050a730 @ 0050a730 (382 bytes) ---

undefined4 __thiscall FUN_0050a730(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00beeaf9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  local_14 = (int *)FUN_00455150("Noise");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
  piVar6 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    uVar3 = *(undefined2 *)((int)local_14 + -2);
    piVar5 = local_14 + -2;
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(piVar6,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar4);
  param_2 = FUN_00455150("Number");
  local_8 = 1;
  FUN_004c1e40(param_3,&param_2,uVar4);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("Output");
  local_8 = 2;
  uVar4 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_4 = uVar4;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0050a8b0 @ 0050a8b0 (211 bytes) ---

undefined4 __thiscall FUN_0050a8b0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar6 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00beeb0b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar5 = FUN_00490f20(param_4,param_3);
  if (cVar5 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  param_4 = 0;
  param_3 = 0;
  local_8 = 0;
  FUN_00490710(uVar6,&param_3,&param_4);
  uVar6 = (**(code **)(*param_1 + 0x78))(param_2,&param_3,0,param_4,0);
  iVar4 = param_3;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar1 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return uVar6;
}



// --- FUN_0050a990 @ 0050a990 (5392 bytes) ---

undefined4 __thiscall
FUN_0050a990(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [4];
  undefined4 local_c4;
  undefined1 local_c0 [4];
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  int *local_a0;
  int local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined1 local_68 [4];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00beee66;
  local_10 = ExceptionList;
  local_18 = 0;
  local_8 = 0;
  local_1c = 0;
  ExceptionList = &local_10;
  local_a0 = param_1;
  cVar4 = FUN_00490710(2,&local_18,&local_1c);
  iVar3 = local_18;
  iVar1 = param_2;
  if (cVar4 == '\0') {
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar2 = *(undefined2 *)(local_18 + -2);
      piVar17 = (int *)(local_18 + -8);
      LOCK();
      iVar1 = *piVar17;
      *piVar17 = *piVar17 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  else {
    uVar5 = (**(code **)(*param_1 + 0x78))(param_2,&local_18,0,local_1c,0);
    cVar4 = FUN_00490710(8,&local_18,&local_1c);
    if (cVar4 != '\0') {
      (**(code **)(*param_1 + 0x78))(iVar1,&local_18,0,local_1c,0);
      cVar4 = FUN_00490710(9,&local_18,&local_1c);
      if (cVar4 != '\0') {
        local_80 = (**(code **)(*param_1 + 0x78))(iVar1,&local_18,0,local_1c,0);
        cVar4 = FUN_00490710(10,&local_18,&local_1c);
        if (cVar4 != '\0') {
          uVar6 = (**(code **)(*param_1 + 0x78))(iVar1,&local_18,0,local_1c,0);
          local_90 = 0;
          param_2 = 0;
          cVar4 = FUN_00490f20(0xb,param_3);
          if (cVar4 != '\0') {
            FUN_00490710(0xb,&local_18,&local_1c);
            param_2 = (**(code **)(*param_1 + 0x78))(iVar1,&local_18,0,local_1c,0);
            FUN_004128c0("(0.0, 0.0, 0.0)");
            local_8._0_1_ = 1;
            FUN_004128c0("float3");
            local_8._0_1_ = 2;
            local_90 = FUN_004bc0f0(local_ec,local_a4);
            local_8._0_1_ = 1;
            FUN_00401710();
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_00401710();
          }
          cVar4 = FUN_00490f20(0xc,param_3);
          if (cVar4 != '\0') {
            FUN_00490710(0xc,&local_18,&local_1c);
            param_2 = (**(code **)(*param_1 + 0x78))(iVar1,&local_18,0,local_1c,0);
            FUN_004128c0("(9.9609381e-1, 3.8909914e-3, 1.5199185e-5)");
            local_8._0_1_ = 3;
            FUN_004128c0("float3");
            local_8._0_1_ = 4;
            local_90 = FUN_004bc0f0(local_c0,local_c8);
            local_8._0_1_ = 3;
            FUN_00401710();
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_00401710();
          }
          local_d0 = FUN_00455150(&DAT_00c4abc8);
          local_8._0_1_ = 5;
          uVar7 = FUN_004bbc50(&local_d0);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_bc = FUN_00455150("UVSet0");
          local_8._0_1_ = 6;
          uVar8 = FUN_004bbc50(&local_bc);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_f0 = FUN_00455150("WorldPos");
          local_8._0_1_ = 7;
          uVar9 = FUN_004bbc50(&local_f0);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_cc = FUN_00455150("WaterOffset");
          local_8._0_1_ = 8;
          local_dc = FUN_00455150(&DAT_00c4f132);
          local_8._0_1_ = 9;
          local_e8 = FUN_00455150("TexCoord");
          local_8._0_1_ = 10;
          local_c4 = FUN_00455150("float");
          local_8._0_1_ = 0xb;
          uVar10 = FUN_004bc000(&local_c4,&local_e8,&local_dc,&local_cc,1,0,0,0);
          local_8._0_1_ = 10;
          FUN_00401710();
          local_8._0_1_ = 9;
          FUN_00401710();
          local_8._0_1_ = 8;
          FUN_00401710();
          local_8._0_1_ = 0;
          FUN_00401710();
          local_e0 = FUN_00455150("WorldProj");
          local_8._0_1_ = 0xc;
          local_b4 = FUN_00455150(&DAT_00c4f132);
          local_8._0_1_ = 0xd;
          local_d8 = FUN_00455150("TexCoord");
          local_8._0_1_ = 0xe;
          local_ac = FUN_00455150("float4");
          local_8._0_1_ = 0xf;
          uVar11 = FUN_004bc000(&local_ac,&local_d8,&local_b4,&local_e0,1,0,0,0);
          local_8._0_1_ = 0xe;
          FUN_00401710();
          local_8._0_1_ = 0xd;
          FUN_00401710();
          local_8._0_1_ = 0xc;
          FUN_00401710();
          local_8._0_1_ = 0;
          FUN_00401710();
          local_e4 = FUN_00455150("PrimaryMove");
          local_8._0_1_ = 0x10;
          local_b8 = FUN_00455150(&DAT_00c4f132);
          local_8._0_1_ = 0x11;
          local_b0 = FUN_00455150("TexCoord");
          local_8._0_1_ = 0x12;
          local_d4 = FUN_00455150("float2");
          local_8._0_1_ = 0x13;
          uVar12 = FUN_004bc000(&local_d4,&local_b0,&local_b8,&local_e4,1,0,0,0);
          local_8._0_1_ = 0x12;
          FUN_00401710();
          local_8._0_1_ = 0x11;
          FUN_00401710();
          local_8._0_1_ = 0x10;
          FUN_00401710();
          local_8._0_1_ = 0;
          FUN_00401710();
          local_50 = FUN_00455150("SecondMove");
          local_8._0_1_ = 0x14;
          local_64 = FUN_00455150(&DAT_00c4f132);
          local_8._0_1_ = 0x15;
          local_7c = FUN_00455150("TexCoord");
          local_8._0_1_ = 0x16;
          local_5c = FUN_00455150("float2");
          local_8._0_1_ = 0x17;
          uVar13 = FUN_004bc000(&local_5c,&local_7c,&local_64,&local_50,1,0,0,0);
          local_8._0_1_ = 0x16;
          FUN_00401710();
          local_8._0_1_ = 0x15;
          FUN_00401710();
          local_8._0_1_ = 0x14;
          FUN_00401710();
          local_8._0_1_ = 0;
          FUN_00401710();
          local_58 = FUN_00455150("VertexColors");
          local_8._0_1_ = 0x18;
          local_40 = FUN_00455150(&DAT_00c4f132);
          local_8._0_1_ = 0x19;
          local_54 = FUN_00455150("Color");
          local_8._0_1_ = 0x1a;
          local_74 = FUN_00455150("float4");
          local_8._0_1_ = 0x1b;
          uVar14 = FUN_004bc000(&local_74,&local_54,&local_40,&local_58,1,0,0,0);
          local_8._0_1_ = 0x1a;
          FUN_00401710();
          local_8._0_1_ = 0x19;
          FUN_00401710();
          local_8._0_1_ = 0x18;
          FUN_00401710();
          local_8._0_1_ = 0;
          FUN_00401710();
          param_3 = FUN_00455150("g_UVTransform");
          local_8._0_1_ = 0x1c;
          local_48 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&param_3,7,1);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_f4 = 0;
          local_88 = 0;
          local_8c = 0;
          local_84 = 0;
          (**(code **)(*param_1 + 0x144))(iVar1,local_48,&local_88,&local_8c,&local_84,&local_f4);
          FUN_00508170(iVar1,local_88,local_8c,local_84,&param_3);
          local_4c = FUN_00455150("g_Parameters");
          local_8._0_1_ = 0x1d;
          local_48 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_4c,7,1);
          local_8._0_1_ = 0;
          FUN_00401710();
          param_3 = 0;
          local_a8 = 0;
          (**(code **)(*param_1 + 0x144))(iVar1,local_48,&local_88,&local_8c,&local_84,&local_a8);
          FUN_00508170(iVar1,local_88,local_8c,local_84,&param_3);
          uVar15 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar1 + 8),0x4e,1,1,0);
          local_98 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar1 + 8),1,1,1,0);
          local_60 = FUN_00455150("g_DirWorldDirection0");
          local_8._0_1_ = 0x1e;
          local_48 = FUN_004bbc50(&local_60);
          local_8._0_1_ = 0;
          FUN_00401710();
          if (local_48 == 0) {
            FUN_004128c0("(0.0, 0.0, -1.0)");
            local_8._0_1_ = 0x1f;
            FUN_004128c0("float3");
            local_8._0_1_ = 0x20;
            local_48 = FUN_004bc0f0(local_68,local_70);
            local_8._0_1_ = 0x1f;
            FUN_00401710();
            local_8._0_1_ = 0;
            FUN_00401710();
          }
          local_30 = FUN_00455150("g_DirSpecular0");
          local_8._0_1_ = 0x21;
          local_94 = FUN_004bbc50(&local_30);
          local_8._0_1_ = 0;
          FUN_00401710();
          if (local_94 == 0) {
            FUN_004128c0("(0.5, 0.5, 0.5)");
            local_8._0_1_ = 0x22;
            FUN_004128c0("float3");
            local_8._0_1_ = 0x23;
            local_94 = FUN_004bc0f0(local_24,local_38);
            local_8._0_1_ = 0x22;
            FUN_00401710();
            local_8._0_1_ = 0;
            FUN_00401710();
          }
          local_28 = FUN_00455150("g_DirAmbient0");
          local_8._0_1_ = 0x24;
          local_4c = FUN_004bbc50(&local_28);
          local_8._0_1_ = 0;
          FUN_00401710();
          if (local_4c == 0) {
            FUN_004128c0("(1.0, 1.0, 1.0)");
            local_8._0_1_ = 0x25;
            FUN_004128c0("float3");
            local_8._0_1_ = 0x26;
            local_4c = FUN_004bc0f0(local_2c,local_34);
            local_8._0_1_ = 0x25;
            FUN_00401710();
            local_8._0_1_ = 0;
            FUN_00401710();
          }
          local_78 = FUN_00455150("g_DirDiffuse0");
          local_8._0_1_ = 0x27;
          local_9c = FUN_004bbc50(&local_78);
          local_8._0_1_ = 0;
          FUN_00401710();
          if (local_9c == 0) {
            FUN_004128c0("(1.0, 1.0, 1.0)");
            local_8._0_1_ = 0x28;
            FUN_004128c0("float3");
            local_8._0_1_ = 0x29;
            local_9c = FUN_004bc0f0(&local_3c,&local_44);
            local_8._0_1_ = 0x28;
            FUN_00401710();
            local_8._0_1_ = 0;
            FUN_00401710();
          }
          local_6c = *param_4;
          local_20 = FUN_00455150("WaterBase");
          local_8._0_1_ = 0x2a;
          uVar16 = (**(code **)(*param_1 + 0x8c))(&local_20);
          local_8._0_1_ = 0;
          FUN_00401710();
          FUN_004c1c40(uVar16);
          local_14 = FUN_00455150("WorldProj");
          local_8._0_1_ = 0x2b;
          FUN_004c1e40(uVar11,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("TexCoord");
          local_8._0_1_ = 0x2c;
          FUN_004c1e40(uVar8,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("PrimaryMove");
          local_8._0_1_ = 0x2d;
          FUN_004c1e40(uVar12,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("SecondMove");
          local_8._0_1_ = 0x2e;
          FUN_004c1e40(uVar13,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("NormalMap");
          local_8._0_1_ = 0x2f;
          FUN_004c1e40(uVar5,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("DUDVMap");
          local_8._0_1_ = 0x30;
          FUN_004c1e40(uVar7,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("DUDVRange");
          local_8._0_1_ = 0x31;
          FUN_004c1e40(local_a8,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("LightDir");
          local_8._0_1_ = 0x32;
          FUN_004c1e40(local_48,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("Specular");
          local_8._0_1_ = 0x33;
          FUN_004c1e40(local_94,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("Diffuse");
          local_8._0_1_ = 0x34;
          FUN_004c1e40(local_9c,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("Ambient");
          local_8._0_1_ = 0x35;
          FUN_004c1e40(local_4c,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("WaterColor");
          local_8._0_1_ = 0x36;
          FUN_004c1e40(param_3,&local_14,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          param_3 = FUN_00455150(&DAT_00c6072c);
          local_8._0_1_ = 0x37;
          FUN_004c1e40(uVar9,&param_3,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          param_3 = FUN_00455150("ViewPos");
          local_8._0_1_ = 0x38;
          FUN_004c1e40(uVar15,&param_3,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          param_3 = FUN_00455150("VertexColor");
          local_8._0_1_ = 0x39;
          FUN_004c1e40(uVar14,&param_3,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          param_3 = FUN_00455150(&DAT_00c4f098);
          local_8._0_1_ = 0x3a;
          FUN_004c1e40(local_98,&param_3,uVar16);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_14 = FUN_00455150("ScreenTexCoord");
          local_8._0_1_ = 0x3b;
          local_7c = FUN_004bbc50(&local_14);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_44 = FUN_00455150("OutViewToPos");
          local_8._0_1_ = 0x3c;
          local_40 = FUN_004bbc50(&local_44);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_3c = FUN_00455150("BumpNormal");
          local_8._0_1_ = 0x3d;
          local_98 = FUN_004bbc50(&local_3c);
          local_8._0_1_ = 0;
          FUN_00401710();
          local_78 = FUN_00455150(&DAT_00c606ec);
          local_8._0_1_ = 0x3e;
          local_64 = FUN_004bbc50(&local_78);
          local_8._0_1_ = 0;
          FUN_00401710();
          param_3 = FUN_00455150("SpecularAccum");
          local_8._0_1_ = 0x3f;
          uVar5 = FUN_004bbc50(&param_3);
          *param_6 = uVar5;
          local_8._0_1_ = 0;
          FUN_00401710();
          param_6 = (undefined4 *)FUN_00455150("Color");
          local_8._0_1_ = 0x40;
          param_3 = FUN_004bbc50(&param_6);
          local_8._0_1_ = 0;
          FUN_00401710();
          param_6 = (undefined4 *)FUN_00455150("DiffuseAccum");
          local_8._0_1_ = 0x41;
          uVar5 = FUN_004bbc50(&param_6);
          *param_5 = uVar5;
          local_8._0_1_ = 0;
          FUN_00401710();
          param_6 = (undefined4 *)FUN_00455150("ProjQ");
          local_8._0_1_ = 0x42;
          local_5c = FUN_004bbc50(&param_6);
          local_8._0_1_ = 0;
          FUN_00401710();
          piVar17 = (int *)FUN_00575600();
          (**(code **)(*piVar17 + 0x18))();
          cVar4 = FUN_0046d9f0("ps_3_0");
          piVar17 = local_a0;
          if (cVar4 != '\0') {
            local_30 = 0;
            if (*(char *)((int)local_a0 + 0x3da) != '\0') {
              FUN_004128c0("WaterRefract");
              local_8._0_1_ = 0x43;
              uVar5 = (**(code **)(*piVar17 + 0x8c))(&local_20);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004c1c40(uVar5);
              FUN_004128c0("DepthMap");
              local_8._0_1_ = 0x44;
              FUN_004c1e40(param_2,local_34,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("ScreenMap");
              local_8._0_1_ = 0x45;
              FUN_004c1e40(local_80,local_2c,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0(&DAT_00c606ec);
              local_8._0_1_ = 0x46;
              FUN_004c1e40(local_64,&local_28,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("BumpNormal");
              local_8._0_1_ = 0x47;
              FUN_004c1e40(local_98,local_38,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("ViewToPos");
              local_8._0_1_ = 0x48;
              FUN_004c1e40(local_40,local_24,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("ScreenTexCoord");
              local_8._0_1_ = 0x49;
              FUN_004c1e40(local_7c,&local_30,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("WaterColor");
              local_8._0_1_ = 0x4a;
              FUN_004c1e40(param_3,local_70,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("Opacity");
              local_8._0_1_ = 0x4b;
              FUN_004c1e40(local_6c,local_68,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0(&DAT_00c606ac);
              local_8._0_1_ = 0x4c;
              FUN_004c1e40(local_5c,&local_60,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0(&DAT_00c606a4);
              local_8._0_1_ = 0x4d;
              FUN_004c1e40(local_90,&local_58,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("ViewToPos");
              local_8._0_1_ = 0x4e;
              FUN_004c1e40(local_40,&local_54,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("DiffuseAccum");
              local_8._0_1_ = 0x4f;
              uVar5 = FUN_004bbc50(&local_40);
              *param_5 = uVar5;
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("Refract");
              local_8._0_1_ = 0x50;
              local_30 = FUN_004bbc50(&local_74);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("Alpha");
              local_8._0_1_ = 0x51;
              uVar5 = FUN_004bbc50(&local_50);
              *param_4 = uVar5;
              local_8._0_1_ = 0;
              FUN_00401710();
            }
            piVar17 = local_a0;
            local_20 = 0;
            if (*(char *)((int)local_a0 + 0x3d9) != '\0') {
              FUN_004128c0("WaterReflect");
              local_8._0_1_ = 0x52;
              uVar5 = (**(code **)(*piVar17 + 0x8c))(&param_4);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004c1c40(uVar5);
              FUN_004128c0("DepthMap");
              local_8._0_1_ = 0x53;
              FUN_004c1e40(param_2,&local_20,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("ScreenMap");
              local_8._0_1_ = 0x54;
              FUN_004c1e40(local_80,&param_2,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("SkyMap");
              local_8._0_1_ = 0x55;
              FUN_004c1e40(uVar6,&local_80,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0(&DAT_00c606ec);
              local_8._0_1_ = 0x56;
              FUN_004c1e40(local_64,&local_44,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("WaterOffset");
              local_8._0_1_ = 0x57;
              FUN_004c1e40(uVar10,&local_3c,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("ScreenTexCoord");
              local_8._0_1_ = 0x58;
              FUN_004c1e40(local_7c,local_34,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("WaterColor");
              local_8._0_1_ = 0x59;
              FUN_004c1e40(param_3,local_2c,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0(&DAT_00c606ac);
              local_8._0_1_ = 0x5a;
              FUN_004c1e40(local_5c,&param_3,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0(&DAT_00c606a4);
              local_8._0_1_ = 0x5b;
              FUN_004c1e40(local_90,&local_28,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("DiffuseAccum");
              local_8._0_1_ = 0x5c;
              uVar5 = FUN_004bbc50(local_38);
              *param_5 = uVar5;
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("Reflect");
              local_8._0_1_ = 0x5d;
              local_20 = FUN_004bbc50(local_24);
              local_8._0_1_ = 0;
              FUN_00401710();
            }
            piVar17 = local_a0;
            if ((*(char *)((int)local_a0 + 0x3da) != '\0') &&
               (*(char *)((int)local_a0 + 0x3d9) != '\0')) {
              FUN_004128c0("WaterFresnel");
              local_8._0_1_ = 0x5e;
              uVar5 = (**(code **)(*piVar17 + 0x8c))(&param_3);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004c1c40(uVar5);
              FUN_004128c0("RefractColor");
              local_8._0_1_ = 0x5f;
              FUN_004c1e40(local_30,&param_4,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("ReflectColor");
              local_8._0_1_ = 0x60;
              FUN_004c1e40(local_20,&param_2,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("Opacity");
              local_8._0_1_ = 0x61;
              FUN_004c1e40(local_6c,&param_6,uVar5);
              local_8._0_1_ = 0;
              FUN_00401710();
              FUN_004128c0("DiffuseAccum");
              local_8._0_1_ = 0x62;
              uVar5 = FUN_004bbc50(&local_6c);
              *param_5 = uVar5;
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_00401710();
            }
          }
        }
      }
    }
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0050bea0 @ 0050bea0 (7978 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050bea0(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef0e0;
  local_10 = ExceptionList;
  local_30 = DAT_00d6f92c;
  local_2c = DAT_00d6f930;
  local_28 = DAT_00d6f934;
  local_40 = DAT_00d38394;
  local_3c = DAT_00d38398;
  local_38 = DAT_00d3839c;
  local_34 = DAT_00d383a0;
  ExceptionList = &local_10;
  local_20 = FUN_00455150("g_SilhouetteParams");
  local_8 = 0;
  FUN_004b8630(&local_20,7,0x10,&local_40);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_SilhouetteParams");
  local_8 = 1;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x3f8);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_ScreenSize");
  local_8 = 2;
  FUN_004b8630(&local_20,7,0x10,&local_40);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_ScreenSize");
  local_8 = 3;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x3fc);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_DyeingColor0");
  local_8 = 4;
  FUN_004b8630(&local_20,6,0xc,&local_30);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_DyeingColor0");
  local_8 = 5;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x400);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_DyeingColor1");
  local_8 = 6;
  FUN_004b8630(&local_20,6,0xc,&local_30);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_DyeingColor1");
  local_8 = 7;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x404);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_DyeingColor2");
  local_8 = 8;
  FUN_004b8630(&local_20,6,0xc,&local_30);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_DyeingColor2");
  local_8 = 9;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x408);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_DyeingColor3");
  local_8 = 10;
  FUN_004b8630(&local_20,6,0xc,&local_30);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_DyeingColor3");
  local_8 = 0xb;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x40c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_Parameters");
  local_8 = 0xc;
  FUN_004b8630(&local_20,7,0x10,&local_40);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_Parameters");
  local_8 = 0xd;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x410);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_UVTransform");
  local_8 = 0xe;
  FUN_004b8630(&local_20,7,0x10,&local_40);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_UVTransform");
  local_8 = 0xf;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x41c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_RangeOpacityStr");
  local_8 = 0x10;
  FUN_004b8630(&local_20,4,4,local_1c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_RangeOpacityStr");
  local_8 = 0x11;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x420);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_RangeOpacityLim");
  local_8 = 0x12;
  FUN_004b8630(&local_20,4,4,local_1c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_RangeOpacityLim");
  local_8 = 0x13;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x424);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_ConstArray");
  local_8 = 0x14;
  FUN_004b8630(&local_20,0xe,0xec0,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_ConstArray");
  puVar6 = (undefined4 *)(local_18 + 0x428);
  local_8 = 0x15;
  FUN_004b87a0(&local_20,local_14,puVar6);
  local_8 = 0xffffffff;
  local_24 = local_20;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_24,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  _memset((void *)*puVar6,0,0xec0);
  local_20 = FUN_00455150("g_Debug");
  local_8 = 0x16;
  FUN_004b8630(&local_20,7,0x10,&local_40);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_Debug");
  local_8 = 0x17;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x414);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_Debug1");
  local_8 = 0x18;
  FUN_004b8630(&local_20,7,0x10,&local_40);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_Debug1");
  local_8 = 0x19;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x418);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_ParabolaParameters");
  local_8 = 0x1a;
  FUN_004b8630(&local_20,6,0xc,&local_30);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_ParabolaParameters");
  piVar4 = (int *)(local_18 + 0x42c);
  local_8 = 0x1b;
  FUN_004b87a0(&local_20,local_14,piVar4);
  local_8 = 0xffffffff;
  local_24 = local_20;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar5 = (int *)(local_20 + -8);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_24,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (*piVar4 != 0) {
    *(undefined4 *)*piVar4 = _DAT_00c6032c;
    *(undefined4 *)(*piVar4 + 4) = _DAT_00c60a30;
    *(undefined4 *)(*piVar4 + 8) = _DAT_00c60a2c;
  }
  local_20 = FUN_00455150("g_CSMInvertCameraFar");
  local_8 = 0x1c;
  FUN_004b8630(&local_20,4,4,local_1c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMInvertCameraFar");
  local_8 = 0x1d;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x444);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMShadowMapTexelSize");
  local_8 = 0x1e;
  FUN_004b8630(&local_20,4,4,local_1c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMShadowMapTexelSize");
  local_8 = 0x1f;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x44c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMShadowTerm");
  local_8 = 0x20;
  FUN_004b8630(&local_20,4,4,local_1c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMShadowTerm");
  local_8 = 0x21;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x450);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMClipPlanes");
  local_8 = 0x22;
  FUN_004b8630(&local_20,0xe,0x40,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMClipPlanes");
  local_8 = 0x23;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x454);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMProjectScale");
  local_8 = 0x24;
  FUN_004b8630(&local_20,0xe,0x40,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMProjectScale");
  local_8 = 0x25;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x458);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMProjectOffset");
  local_8 = 0x26;
  FUN_004b8630(&local_20,0xe,0x40,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMProjectOffset");
  local_8 = 0x27;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x45c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_OffsetTexelSize");
  local_8 = 0x28;
  FUN_004b8630(&local_20,5,8,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_OffsetTexelSize");
  local_8 = 0x29;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x460);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMFrustumCorner");
  local_8 = 0x2a;
  FUN_004b8630(&local_20,0xe,0x40,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMFrustumCorner");
  local_8 = 0x2b;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x464);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMSplitNum");
  local_8 = 0x2c;
  FUN_004b8630(&local_20,4,4,local_1c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMSplitNum");
  local_8 = 0x2d;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x448);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMDebug");
  local_8 = 0x2e;
  FUN_004b8630(&local_20,7,0x10,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMDebug");
  local_8 = 0x2f;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x46c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMBias");
  local_8 = 0x30;
  FUN_004b8630(&local_20,5,8,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMBias");
  local_8 = 0x31;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x468);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMEyeToLight");
  local_8 = 0x32;
  FUN_004b8630(&local_20,9,0x40,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMEyeToLight");
  local_8 = 0x33;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x470);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMSampleOffsets");
  local_8 = 0x34;
  FUN_004b8630(&local_20,0xe,0x100,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMSampleOffsets");
  local_8 = 0x35;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x474);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_QAndZnQ");
  local_8 = 0x36;
  FUN_004b8630(&local_20,5,8,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_QAndZnQ");
  local_8 = 0x37;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x478);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMEyePos");
  local_8 = 0x38;
  FUN_004b8630(&local_20,7,0x10,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMEyePos");
  local_8 = 0x39;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x47c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMEyeView");
  local_8 = 0x3a;
  FUN_004b8630(&local_20,9,0x40,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMEyeView");
  local_8 = 0x3b;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x480);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMInvertEyeView");
  local_8 = 0x3c;
  FUN_004b8630(&local_20,9,0x40,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMInvertEyeView");
  local_8 = 0x3d;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x484);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_WaterWorldNearPlane");
  local_8 = 0x3e;
  FUN_004b8630(&local_20,4,4,local_1c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_WaterWorldNearPlane");
  local_8 = 0x3f;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x48c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_WaterWorldInvertRange");
  local_8 = 0x40;
  FUN_004b8630(&local_20,4,4,local_1c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_WaterWorldInvertRange");
  local_8 = 0x41;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x490);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_WaterWorldColor");
  local_8 = 0x42;
  FUN_004b8630(&local_20,7,0x10,0);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_WaterWorldColor");
  local_8 = 0x43;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x494);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_BackLightType");
  local_8 = 0x44;
  FUN_004b8630(&local_20,4,4,local_1c);
  iVar2 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_BackLightType");
  local_8 = 0x45;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x498);
  local_8 = 0xffffffff;
  local_24 = local_20;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_24,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_BackLightThickness");
  local_8 = 0x46;
  FUN_004b8630(&local_20,4,4,local_1c);
  local_8 = 0xffffffff;
  local_24 = local_20;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 + -2);
    piVar4 = (int *)(local_20 + -8);
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_24,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_BackLightThickness");
  local_8 = 0x47;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x49c);
  local_8 = 0xffffffff;
  FUN_00401710();
  local_20 = FUN_00455150("g_BackLightIntensity");
  local_8 = 0x48;
  FUN_004b8630(&local_20,4,4,local_1c);
  local_8 = 0xffffffff;
  FUN_00401710();
  local_20 = FUN_00455150("g_BackLightIntensity");
  local_8 = 0x49;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x4a0);
  local_8 = 0xffffffff;
  FUN_00401710();
  local_20 = FUN_00455150("g_CircleThickness");
  local_8 = 0x4a;
  FUN_004b8630(&local_20,4,4,local_1c);
  local_8 = 0xffffffff;
  FUN_00401710();
  local_20 = FUN_00455150("g_CircleThickness");
  local_8 = 0x4b;
  FUN_004b87a0(&local_20,local_14,local_18 + 0x4a4);
  local_8 = 0xffffffff;
  FUN_00401710();
  local_20 = FUN_00455150("g_CircleIntensity");
  local_8 = 0x4c;
  FUN_004b8630(&local_20,4,4,local_1c);
  local_8 = 0xffffffff;
  FUN_00401710();
  local_24 = FUN_00455150("g_CircleIntensity");
  local_8 = 0x4d;
  FUN_004b87a0(&local_24,local_14,local_18 + 0x4a8);
  local_8 = 0xffffffff;
  FUN_00401710();
  ExceptionList = local_10;
  return;
}



// --- FUN_0050ddd0 @ 0050ddd0 (524 bytes) ---

undefined4 __thiscall FUN_0050ddd0(int *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef10a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar5 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(param_2 + 8),9,4,1,0);
  param_2 = FUN_00455150("CSMGenShadowMapVS");
  local_8 = 0;
  uVar6 = (**(code **)(*param_1 + 0x8c))(&param_2);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    local_18 = (uint)*(ushort *)(param_2 + -2);
    piVar7 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar6);
  local_14 = FUN_00455150("Position");
  local_8 = 1;
  FUN_004c1e40(param_3,&local_14,uVar6);
  iVar2 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    param_3 = (uint)*(ushort *)(local_14 + -2);
    piVar7 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("ViewProj");
  local_8 = 2;
  FUN_004c1e40(uVar5,&param_3,uVar6);
  iVar2 = param_3;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar7 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150("ProjPos");
  local_8 = 3;
  uVar5 = FUN_004bbc50(&local_18);
  uVar4 = local_18;
  *param_4 = uVar5;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    uVar3 = *(undefined2 *)(local_18 - 2);
    piVar7 = (int *)(local_18 - 8);
    LOCK();
    iVar2 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0050dfe0 @ 0050dfe0 (398 bytes) ---

undefined4 __thiscall FUN_0050dfe0(int *param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef12c;
  local_10 = ExceptionList;
  if (*param_3 != 0) {
    ExceptionList = &local_10;
    local_14 = FUN_00455150("CSMAdjustOpacity");
    local_8 = 0;
    uVar3 = (**(code **)(*param_1 + 0x8c))(&local_14);
    iVar2 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar1 = *(undefined2 *)(local_14 + -2);
      piVar4 = (int *)(local_14 + -8);
      LOCK();
      iVar5 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_004c1c40(uVar3);
    param_2 = FUN_00455150("Opacity");
    local_8 = 1;
    FUN_004c1e40(*param_3,&param_2,uVar3);
    iVar2 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      uVar1 = *(undefined2 *)(param_2 + -2);
      piVar4 = (int *)(param_2 + -8);
      LOCK();
      iVar5 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_18 = FUN_00455150("OutputOpacity");
    local_8 = 2;
    iVar5 = FUN_004bbc50(&local_18);
    iVar2 = local_18;
    *param_3 = iVar5;
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar1 = *(undefined2 *)(local_18 + -2);
      piVar4 = (int *)(local_18 + -8);
      LOCK();
      iVar5 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar1);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0050e170 @ 0050e170 (2063 bytes) ---

undefined4 __thiscall
FUN_0050e170(int *param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef1ce;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = FUN_00455150(&DAT_00c4f132);
  local_8 = 0;
  local_18 = FUN_00455150("TexCoord");
  local_8._0_1_ = 1;
  local_14 = FUN_00455150("float2");
  local_8._0_1_ = 2;
  uVar5 = (**(code **)(*param_1 + 0x74))(&local_3c,0);
  iVar2 = param_2;
  local_8._0_1_ = 3;
  uVar5 = FUN_004bc000(&local_14,&local_18,&local_1c,uVar5,1,0,0,0);
  local_8._0_1_ = 2;
  if (local_3c != 0) {
    param_2 = (uint)*(ushort *)(local_3c + -2);
    piVar6 = (int *)(local_3c + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_3c,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8._0_1_ = 1;
  param_2 = local_14;
  if (local_14 != 0) {
    uVar3 = *(undefined2 *)(local_14 + -2);
    piVar6 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  param_2 = local_18;
  if (local_18 != 0) {
    uVar3 = *(undefined2 *)(local_18 + -2);
    piVar6 = (int *)(local_18 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  param_2 = local_1c;
  if (local_1c != 0) {
    uVar3 = *(undefined2 *)(local_1c + -2);
    piVar6 = (int *)(local_1c + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_28 = FUN_00455150("FrustumCorner");
  local_8 = 4;
  local_24 = FUN_00455150(&DAT_00c4f132);
  local_8._0_1_ = 5;
  local_20 = FUN_00455150("TexCoord");
  local_8._0_1_ = 6;
  param_2 = FUN_00455150("float3");
  local_8._0_1_ = 7;
  uVar7 = FUN_004bc000(&param_2,&local_20,&local_24,&local_28,1,0,0,0);
  uVar4 = param_2;
  local_8._0_1_ = 6;
  if (param_2 != 0) {
    local_38 = (uint)*(ushort *)(param_2 - 2);
    piVar6 = (int *)(param_2 - 8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,local_38);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8._0_1_ = 5;
  local_38 = local_20;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 - 2);
    piVar6 = (int *)(local_20 - 8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  local_38 = local_24;
  if (local_24 != 0) {
    uVar3 = *(undefined2 *)(local_24 - 2);
    piVar6 = (int *)(local_24 - 8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  local_38 = local_28;
  if (local_28 != 0) {
    uVar3 = *(undefined2 *)(local_28 - 2);
    piVar6 = (int *)(local_28 - 8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_2c = FUN_00455150("g_QAndZnQ");
  local_8 = 8;
  uVar8 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar2 + 8),&local_2c,5,1);
  local_8 = 0xffffffff;
  local_34 = local_2c;
  if (local_2c != 0) {
    local_38 = (uint)*(ushort *)(local_2c + -2);
    piVar6 = (int *)(local_2c + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_34,local_38);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_30 = FUN_00455150("g_CSMInvertCameraFar");
  local_8 = 9;
  uVar9 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar2 + 8),&local_30,4,1);
  local_8 = 0xffffffff;
  local_34 = local_30;
  if (local_30 != 0) {
    local_38 = (uint)*(ushort *)(local_30 + -2);
    piVar6 = (int *)(local_30 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_34,local_38);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_34 = FUN_00455150("CSMLightEyeInfoPS");
  local_8 = 10;
  uVar10 = (**(code **)(*param_1 + 0x8c))(&local_34);
  iVar2 = local_34;
  local_8 = 0xffffffff;
  if (local_34 != 0) {
    local_38 = (uint)*(ushort *)(local_34 + -2);
    piVar6 = (int *)(local_34 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,local_38);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar10);
  local_38 = FUN_00455150("DepthCoord");
  local_8 = 0xb;
  FUN_004c1e40(uVar5,&local_38,uVar10);
  uVar4 = local_38;
  local_8 = 0xffffffff;
  if (local_38 != 0) {
    uVar3 = *(undefined2 *)(local_38 - 2);
    piVar6 = (int *)(local_38 - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_38 = FUN_00455150("FrustumCorner");
  local_8 = 0xc;
  FUN_004c1e40(uVar7,&local_38,uVar10);
  uVar4 = local_38;
  local_8 = 0xffffffff;
  if (local_38 != 0) {
    param_2 = (uint)*(ushort *)(local_38 - 2);
    piVar6 = (int *)(local_38 - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("DepthTextureSampler");
  local_8 = 0xd;
  FUN_004c1e40(param_3,&param_2,uVar10);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c606a4);
  local_8 = 0xe;
  FUN_004c1e40(param_4,&param_2,uVar10);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("QAndZnQ");
  local_8 = 0xf;
  FUN_004c1e40(uVar8,&param_2,uVar10);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("InvertCameraFar");
  local_8 = 0x10;
  FUN_004c1e40(uVar9,&param_2,uVar10);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("LightEyePos");
  local_8 = 0x11;
  uVar5 = FUN_004bbc50(&param_2);
  *param_5 = uVar5;
  local_8 = 0xffffffff;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("LightFadeOutRatio");
  local_8 = 0x12;
  uVar5 = FUN_004bbc50(&param_3);
  iVar2 = param_3;
  *param_6 = uVar5;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0050e980 @ 0050e980 (1060 bytes) ---

undefined4 __thiscall
FUN_0050e980(int *param_1,uint param_2,uint param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef220;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150("CSMLightSplitInfoPS");
  local_8 = 0;
  uVar5 = (**(code **)(*param_1 + 0x8c))(&local_14);
  iVar2 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    local_1c = (uint)*(ushort *)(local_14 + -2);
    piVar6 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,local_1c);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150("g_CSMSplitNum");
  uVar4 = param_2;
  local_8 = 1;
  uVar7 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(param_2 + 8),&local_18,4,1);
  local_8 = 0xffffffff;
  local_1c = local_18;
  if (local_18 != 0) {
    param_2 = (uint)*(ushort *)(local_18 - 2);
    piVar6 = (int *)(local_18 - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("g_CSMClipPlanes");
  local_8 = 2;
  uVar8 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(uVar4 + 8),&param_2,0xe,4);
  uVar4 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    local_1c = (uint)*(ushort *)(param_2 - 2);
    piVar6 = (int *)(param_2 - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,local_1c);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar5);
  local_1c = FUN_00455150("LightEyePos");
  local_8 = 3;
  FUN_004c1e40(param_3,&local_1c,uVar5);
  uVar4 = local_1c;
  local_8 = 0xffffffff;
  if (local_1c != 0) {
    param_3 = (uint)*(ushort *)(local_1c - 2);
    piVar6 = (int *)(local_1c - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("SplitAmount");
  local_8 = 4;
  FUN_004c1e40(uVar7,&param_3,uVar5);
  iVar2 = param_3;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("ClipPlanes");
  local_8 = 5;
  FUN_004c1e40(uVar8,&param_3,uVar5);
  iVar2 = param_3;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    param_2 = (uint)*(ushort *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("LightSplitID");
  local_8 = 6;
  uVar5 = FUN_004bbc50(&param_2);
  *param_4 = uVar5;
  local_8 = 0xffffffff;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("LightBlendSplitID");
  local_8 = 7;
  uVar5 = FUN_004bbc50(&param_2);
  *param_5 = uVar5;
  local_8 = 0xffffffff;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_4 = (undefined4 *)FUN_00455150("LightBlendRatio");
  local_8 = 8;
  uVar5 = FUN_004bbc50(&param_4);
  iVar2 = (int)param_4;
  *param_6 = uVar5;
  local_8 = 0xffffffff;
  if (param_4 != (undefined4 *)0x0) {
    uVar3 = *(undefined2 *)((int)param_4 + -2);
    piVar6 = (int *)((int)param_4 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0050edb0 @ 0050edb0 (1859 bytes) ---

undefined4 __thiscall
FUN_0050edb0(int *param_1,uint param_2,uint param_3,uint param_4,int param_5,undefined4 param_6,
            undefined4 *param_7,undefined4 *param_8,undefined4 *param_9)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef2aa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150("CSMCameraPosToLightPosPS");
  local_8 = 0;
  uVar5 = (**(code **)(*param_1 + 0x8c))(&local_14);
  iVar2 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    local_24 = (uint)*(ushort *)(local_14 + -2);
    piVar6 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,local_24);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150("g_CSMShadowMapTexelSize");
  uVar4 = param_2;
  local_8 = 1;
  uVar7 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(param_2 + 8),&local_18,4,1);
  local_8 = 0xffffffff;
  local_24 = local_18;
  if (local_18 != 0) {
    param_2 = (uint)*(ushort *)(local_18 - 2);
    piVar6 = (int *)(local_18 - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_24,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("g_CSMSplitNum");
  local_8 = 2;
  uVar8 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(uVar4 + 8),&param_2,4,1);
  local_8 = 0xffffffff;
  local_20 = param_2;
  if (param_2 != 0) {
    local_24 = (uint)*(ushort *)(param_2 - 2);
    piVar6 = (int *)(param_2 - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_20,local_24);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_1c = FUN_00455150("g_CSMProjectScale");
  local_8 = 3;
  uVar9 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(uVar4 + 8),&local_1c,0xe,4);
  local_8 = 0xffffffff;
  local_20 = local_1c;
  if (local_1c != 0) {
    local_24 = (uint)*(ushort *)(local_1c - 2);
    piVar6 = (int *)(local_1c - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(local_20,local_24);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("g_CSMProjectOffset");
  local_8 = 4;
  uVar10 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(uVar4 + 8),&local_20,0xe,4);
  uVar4 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    local_24 = (uint)*(ushort *)(local_20 - 2);
    piVar6 = (int *)(local_20 - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,local_24);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar5);
  local_24 = FUN_00455150("LightPos");
  local_8 = 5;
  FUN_004c1e40(param_3,&local_24,uVar5);
  uVar4 = local_24;
  local_8 = 0xffffffff;
  if (local_24 != 0) {
    param_3 = (uint)*(ushort *)(local_24 - 2);
    piVar6 = (int *)(local_24 - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("DDXLightPos");
  local_8 = 6;
  FUN_004c1e40(param_4,&param_3,uVar5);
  iVar2 = param_3;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    param_4 = (uint)*(ushort *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("DDYLightPos");
  local_8 = 7;
  FUN_004c1e40(param_5,&param_3,uVar5);
  local_8 = 0xffffffff;
  param_5 = param_3;
  if (param_3 != 0) {
    param_4 = (uint)*(ushort *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_5,param_4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("LightSplitID");
  local_8 = 8;
  FUN_004c1e40(param_6,&param_3,uVar5);
  local_8 = 0xffffffff;
  param_5 = param_3;
  if (param_3 != 0) {
    param_4 = (uint)*(ushort *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_5,param_4);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("SplitAmount");
  local_8 = 9;
  FUN_004c1e40(uVar8,&param_3,uVar5);
  local_8 = 0xffffffff;
  param_4 = param_3;
  if (param_3 != 0) {
    param_2 = (uint)*(ushort *)(param_3 - 2);
    piVar6 = (int *)(param_3 - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("ShadowMapTexelSize");
  local_8 = 10;
  FUN_004c1e40(uVar7,&param_2,uVar5);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("ProjectScale");
  local_8 = 0xb;
  FUN_004c1e40(uVar9,&param_2,uVar5);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("ProjectOffset");
  local_8 = 0xc;
  FUN_004c1e40(uVar10,&param_2,uVar5);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("LightTexCoord");
  local_8 = 0xd;
  uVar5 = FUN_004bbc50(&param_2);
  *param_7 = uVar5;
  local_8 = 0xffffffff;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("DDXLightTexCoord");
  local_8 = 0xe;
  uVar5 = FUN_004bbc50(&param_2);
  *param_8 = uVar5;
  local_8 = 0xffffffff;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_4 = FUN_00455150("DDYLightTexCoord");
  local_8 = 0xf;
  uVar5 = FUN_004bbc50(&param_4);
  iVar2 = param_4;
  *param_9 = uVar5;
  local_8 = 0xffffffff;
  if (param_4 != 0) {
    uVar3 = *(undefined2 *)(param_4 + -2);
    piVar6 = (int *)(param_4 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0050f500 @ 0050f500 (1529 bytes) ---

undefined4 __thiscall
FUN_0050f500(int *param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef31c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150("g_CSMBias");
  uVar4 = param_2;
  local_8 = 0;
  uVar5 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(param_2 + 8),&local_14,5,1);
  local_8 = 0xffffffff;
  local_20 = local_14;
  if (local_14 != 0) {
    param_2 = (uint)*(ushort *)(local_14 - 2);
    piVar6 = (int *)(local_14 - 8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_20,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("g_CSMShadowMapTexelSize");
  local_8 = 1;
  uVar7 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(uVar4 + 8),&param_2,4,1);
  local_8 = 0xffffffff;
  local_1c = param_2;
  if (param_2 != 0) {
    local_20 = (uint)*(ushort *)(param_2 - 2);
    piVar6 = (int *)(param_2 - 8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,local_20);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150("g_CSMSampleOffsets");
  local_8 = 2;
  uVar8 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(uVar4 + 8),&local_18,0xe,0x10);
  local_8 = 0xffffffff;
  local_1c = local_18;
  if (local_18 != 0) {
    local_20 = (uint)*(ushort *)(local_18 - 2);
    piVar6 = (int *)(local_18 - 8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,local_20);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_1c = FUN_00455150("CSMCalculateShadowTermPCF");
  local_8 = 3;
  uVar9 = (**(code **)(*param_1 + 0x8c))(&local_1c);
  uVar4 = local_1c;
  local_8 = 0xffffffff;
  if (local_1c != 0) {
    local_20 = (uint)*(ushort *)(local_1c - 2);
    piVar6 = (int *)(local_1c - 8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,local_20);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar9);
  local_20 = FUN_00455150(&DAT_00c60ce0);
  local_8 = 4;
  FUN_004c1e40(uVar5,&local_20,uVar9);
  uVar4 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    uVar3 = *(undefined2 *)(local_20 - 2);
    piVar6 = (int *)(local_20 - 8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_20 = FUN_00455150("ShadowMapTexelSize");
  local_8 = 5;
  FUN_004c1e40(uVar7,&local_20,uVar9);
  uVar4 = local_20;
  local_8 = 0xffffffff;
  if (local_20 != 0) {
    param_2 = (uint)*(ushort *)(local_20 - 2);
    piVar6 = (int *)(local_20 - 8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("ShadowMapSampler");
  local_8 = 6;
  FUN_004c1e40(param_3,&param_2,uVar9);
  iVar1 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("LightTexCoord");
  local_8 = 7;
  FUN_004c1e40(param_4,&param_2,uVar9);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("DDXLightTexCoord");
  local_8 = 8;
  FUN_004c1e40(param_5,&param_2,uVar9);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("DDYLightTexCoord");
  local_8 = 9;
  FUN_004c1e40(param_6,&param_2,uVar9);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("SampleOffsets");
  local_8 = 10;
  FUN_004c1e40(uVar8,&param_2,uVar9);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150(&DAT_00c606a4);
  local_8 = 0xb;
  FUN_004c1e40(param_7,&param_2,uVar9);
  local_8 = 0xffffffff;
  param_3 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_3,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("ShadowTerm");
  local_8 = 0xc;
  uVar5 = FUN_004bbc50(&param_3);
  iVar1 = param_3;
  *param_8 = uVar5;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(iVar1,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}




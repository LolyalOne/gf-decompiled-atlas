// === GrandFantasia.exe FULL DECOMPILE batch_0300.c (funcs 11961..12000 / 52225) ===

// --- FUN_006a85b0 @ 006a85b0 (219 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_006a85b0(int *param_1,float param_2)

{
  float fVar1;
  char cVar2;
  undefined4 in_EAX;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  fVar1 = param_2 - (float)param_1[0xbd];
  uVar3 = CONCAT22((short)((uint)in_EAX >> 0x10),
                   (ushort)(fVar1 < _DAT_00c46898) << 8 |
                   (ushort)(NAN(fVar1) || NAN(_DAT_00c46898)) << 10 |
                   (ushort)(fVar1 == _DAT_00c46898) << 0xe);
  if (fVar1 >= _DAT_00c46898 && (fVar1 == _DAT_00c46898) == 0) {
    if (param_1[0xbb] != 0) {
      uVar3 = FUN_00665680();
      if ((char)uVar3 == '\0') goto LAB_006a8684;
    }
    if ((float)param_1[0xc3] < param_2 != (NAN((float)param_1[0xc3]) || NAN(param_2))) {
      cVar2 = FUN_006a6ad0();
      if (cVar2 != '\0') {
        uVar3 = (**(code **)(*param_1 + 0x14))(5,_DAT_00c8b788);
        param_2 = param_2 + _DAT_00c926d8;
        param_1[0xcc] = 3;
        param_1[0xc3] = (int)param_2;
        return uVar3 & 0xffffff00;
      }
    }
    param_1[0xbd] = _DAT_00d7136c;
    iVar4 = _rand();
    if (iVar4 % 100 < 0x3c) {
      uVar3 = FUN_006a8030(1);
      return uVar3 & 0xffffff00;
    }
    iVar4 = *param_1;
    uVar6 = 0;
    iVar5 = _rand();
    uVar3 = (**(code **)(iVar4 + 0x20))(iVar5 % 3,uVar6);
  }
LAB_006a8684:
  return uVar3 & 0xffffff00;
}



// --- FUN_006a8690 @ 006a8690 (176 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006a8690(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = FUN_00665660();
  if (iVar1 != 0xc81) {
    FUN_006a78b0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    *(undefined4 *)(iVar1 + 0x54) = DAT_00d3da38;
    *(undefined4 *)(iVar1 + 0x58) = DAT_00d3da3c;
    *(undefined4 *)(iVar1 + 0x5c) = DAT_00d3da40;
    *(undefined4 *)(param_1 + 0x330) = 0;
    FUN_006a6410(0xc81,1);
    *(float *)(param_1 + 0x2f8) = _DAT_00d7136c + _DAT_00c4b1e8;
    FUN_006a7bf0();
    if (0.0 < *(float *)(param_1 + 0x300) != NAN(*(float *)(param_1 + 0x300))) {
      *(undefined4 *)(param_1 + 0x300) = 0;
    }
  }
  if (*(float *)(param_1 + 0x2f8) < param_2 == (NAN(*(float *)(param_1 + 0x2f8)) || NAN(param_2))) {
    return 0;
  }
  return 1;
}



// --- FUN_006a8740 @ 006a8740 (176 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006a8740(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = FUN_00665660();
  if (iVar1 != 0xce8) {
    FUN_006a78b0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    *(undefined4 *)(iVar1 + 0x54) = DAT_00d3da38;
    *(undefined4 *)(iVar1 + 0x58) = DAT_00d3da3c;
    *(undefined4 *)(iVar1 + 0x5c) = DAT_00d3da40;
    *(undefined4 *)(param_1 + 0x330) = 0;
    FUN_006a6410(0xce8,1);
    *(float *)(param_1 + 0x2f8) = _DAT_00d7136c + _DAT_00c926dc;
    FUN_006a7c60();
    if (0.0 < *(float *)(param_1 + 0x300) != NAN(*(float *)(param_1 + 0x300))) {
      *(undefined4 *)(param_1 + 0x300) = 0;
    }
  }
  if (*(float *)(param_1 + 0x2f8) < param_2 == (NAN(*(float *)(param_1 + 0x2f8)) || NAN(param_2))) {
    return 0;
  }
  return 1;
}



// --- FUN_006a87f0 @ 006a87f0 (176 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006a87f0(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = FUN_00665660();
  if (iVar1 != 0xce7) {
    FUN_006a78b0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    *(undefined4 *)(iVar1 + 0x54) = DAT_00d3da38;
    *(undefined4 *)(iVar1 + 0x58) = DAT_00d3da3c;
    *(undefined4 *)(iVar1 + 0x5c) = DAT_00d3da40;
    *(undefined4 *)(param_1 + 0x330) = 0;
    FUN_006a6410(0xce7,1);
    *(float *)(param_1 + 0x2f8) = _DAT_00d7136c + _DAT_00c926dc;
    FUN_006a7c60();
    if (0.0 < *(float *)(param_1 + 0x300) != NAN(*(float *)(param_1 + 0x300))) {
      *(undefined4 *)(param_1 + 0x300) = 0;
    }
  }
  if (*(float *)(param_1 + 0x2f8) < param_2 == (NAN(*(float *)(param_1 + 0x2f8)) || NAN(param_2))) {
    return 0;
  }
  return 1;
}



// --- FUN_006a88a0 @ 006a88a0 (176 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006a88a0(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = FUN_00665660();
  if (iVar1 != 0xce8) {
    FUN_006a78b0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    *(undefined4 *)(iVar1 + 0x54) = DAT_00d3da38;
    *(undefined4 *)(iVar1 + 0x58) = DAT_00d3da3c;
    *(undefined4 *)(iVar1 + 0x5c) = DAT_00d3da40;
    *(undefined4 *)(param_1 + 0x330) = 0;
    FUN_006a6410(0xce8,1);
    *(float *)(param_1 + 0x2f8) = _DAT_00d7136c + _DAT_00c926dc;
    FUN_006a7cd0();
    if (0.0 < *(float *)(param_1 + 0x300) != NAN(*(float *)(param_1 + 0x300))) {
      *(undefined4 *)(param_1 + 0x300) = 0;
    }
  }
  if (*(float *)(param_1 + 0x2f8) < param_2 == (NAN(*(float *)(param_1 + 0x2f8)) || NAN(param_2))) {
    return 0;
  }
  return 1;
}



// --- FUN_006a8950 @ 006a8950 (283 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_006a8950(int param_1)

{
  float fVar1;
  uint in_EAX;
  undefined2 uVar4;
  int iVar2;
  uint uVar3;
  int iVar5;
  
  if (*(int *)(param_1 + 0x2ec) == 0) {
switchD_006a899c_default:
    return in_EAX & 0xffffff00;
  }
  fVar1 = *(float *)(param_1 + 0x310);
  uVar4 = (undefined2)(in_EAX >> 0x10);
  in_EAX = CONCAT22(uVar4,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                          (ushort)(fVar1 == 0.0) << 0xe);
  if (NAN(fVar1) == (fVar1 == 0.0)) {
    if (1 < *(short *)(param_1 + 0x26a)) {
      fVar1 = *(float *)(param_1 + 0x310) + _DAT_00c926e0;
      in_EAX = CONCAT22(uVar4,(ushort)(fVar1 < _DAT_00d71370) << 8 |
                              (ushort)(NAN(fVar1) || NAN(_DAT_00d71370)) << 10 |
                              (ushort)(fVar1 == _DAT_00d71370) << 0xe);
      if (fVar1 < _DAT_00d71370 != (NAN(fVar1) || NAN(_DAT_00d71370))) {
        FUN_00665c20();
        in_EAX = FUN_006a6410(0xcec,1);
        *(float *)(param_1 + 0x310) = _DAT_00d71370;
      }
    }
    goto switchD_006a899c_default;
  }
  if (*(short *)(param_1 + 0x26a) != 1) {
    in_EAX = *(uint *)(*(int *)(param_1 + 0x2ec) + 0xb4);
    switch(in_EAX) {
    case 0:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 0xb:
      iVar5 = 0xcea;
      goto LAB_006a89a8;
    case 1:
    case 5:
    case 7:
    case 10:
      break;
    default:
      goto switchD_006a899c_default;
    }
  }
  iVar5 = 0xce9;
LAB_006a89a8:
  iVar2 = FUN_00665660();
  if (iVar2 != iVar5) {
    FUN_006a7f30();
    if (*(int *)(param_1 + 0x2ec) != 0) {
      FUN_00665c20();
    }
    FUN_00665960(iVar5);
    FUN_006a6410(iVar5,1);
    if (0.0 < *(float *)(param_1 + 0x300) != NAN(*(float *)(param_1 + 0x300))) {
      *(undefined4 *)(param_1 + 0x300) = 0;
    }
  }
  *(float *)(param_1 + 0x310) = _DAT_00d71370 + _DAT_00c46898;
  uVar3 = FUN_00665690((int)*(short *)(param_1 + 0x2fc));
  return uVar3 & 0xffffff00;
}



// --- FUN_006a8a80 @ 006a8a80 (233 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_006a8a80(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00665660();
  if (iVar2 != 0xc82) {
    FUN_006a6410(0xc82,1);
    iVar2 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    local_10 = *(float *)(iVar2 + 0x54);
    local_c = *(float *)(iVar2 + 0x58);
    local_14 = *(undefined4 *)(iVar2 + 0x5c);
    local_1c = local_10 + _DAT_00c46894;
    local_18 = _DAT_00c46894 + local_c;
    local_8 = local_14;
    FUN_00632200(*(undefined4 *)(*(int *)(param_1 + 0x2ec) + 8),&local_1c,0);
    iVar2 = FUN_006a7b80();
    *(float *)(param_1 + 0x344) = _DAT_00d71370;
  }
  fVar1 = *(float *)(param_1 + 0x344) + _DAT_00c4689c;
  uVar3 = CONCAT22((short)((uint)iVar2 >> 0x10),
                   (ushort)(fVar1 < _DAT_00d71370) << 8 |
                   (ushort)(NAN(fVar1) || NAN(_DAT_00d71370)) << 10 |
                   (ushort)(fVar1 == _DAT_00d71370) << 0xe);
  if (fVar1 < _DAT_00d71370 != (NAN(fVar1) || NAN(_DAT_00d71370))) {
    iVar2 = _rand();
    uVar3 = iVar2 / 100;
    if (iVar2 % 100 < 0x32) {
      uVar3 = FUN_006a7b80();
      *(float *)(param_1 + 0x344) = _DAT_00d71370;
      return uVar3 & 0xffffff00;
    }
    *(float *)(param_1 + 0x344) = *(float *)(param_1 + 0x344) + _DAT_00c46894;
  }
  return uVar3 & 0xffffff00;
}



// --- FUN_006a8b70 @ 006a8b70 (233 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_006a8b70(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00665660();
  if (iVar2 != 0xc83) {
    FUN_006a6410(0xc83,1);
    iVar2 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    local_10 = *(float *)(iVar2 + 0x54);
    local_c = *(float *)(iVar2 + 0x58);
    local_14 = *(undefined4 *)(iVar2 + 0x5c);
    local_1c = local_10 + _DAT_00c46894;
    local_18 = _DAT_00c46894 + local_c;
    local_8 = local_14;
    FUN_00632200(*(undefined4 *)(*(int *)(param_1 + 0x2ec) + 8),&local_1c,0);
    iVar2 = FUN_006a7b80();
    *(float *)(param_1 + 0x344) = _DAT_00d71370;
  }
  fVar1 = *(float *)(param_1 + 0x344) + _DAT_00c4689c;
  uVar3 = CONCAT22((short)((uint)iVar2 >> 0x10),
                   (ushort)(fVar1 < _DAT_00d71370) << 8 |
                   (ushort)(NAN(fVar1) || NAN(_DAT_00d71370)) << 10 |
                   (ushort)(fVar1 == _DAT_00d71370) << 0xe);
  if (fVar1 < _DAT_00d71370 != (NAN(fVar1) || NAN(_DAT_00d71370))) {
    iVar2 = _rand();
    uVar3 = iVar2 / 100;
    if (iVar2 % 100 < 0x32) {
      uVar3 = FUN_006a7b80();
      *(float *)(param_1 + 0x344) = _DAT_00d71370;
      return uVar3 & 0xffffff00;
    }
    *(float *)(param_1 + 0x344) = *(float *)(param_1 + 0x344) + _DAT_00c46894;
  }
  return uVar3 & 0xffffff00;
}



// --- FUN_006a8c60 @ 006a8c60 (233 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_006a8c60(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00665660();
  if (iVar2 != 0xc84) {
    FUN_006a6410(0xc84,1);
    iVar2 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    local_10 = *(float *)(iVar2 + 0x54);
    local_c = *(float *)(iVar2 + 0x58);
    local_14 = *(undefined4 *)(iVar2 + 0x5c);
    local_1c = local_10 + _DAT_00c46894;
    local_18 = _DAT_00c46894 + local_c;
    local_8 = local_14;
    FUN_00632200(*(undefined4 *)(*(int *)(param_1 + 0x2ec) + 8),&local_1c,0);
    iVar2 = FUN_006a7b80();
    *(float *)(param_1 + 0x344) = _DAT_00d71370;
  }
  fVar1 = *(float *)(param_1 + 0x344) + _DAT_00c4689c;
  uVar3 = CONCAT22((short)((uint)iVar2 >> 0x10),
                   (ushort)(fVar1 < _DAT_00d71370) << 8 |
                   (ushort)(NAN(fVar1) || NAN(_DAT_00d71370)) << 10 |
                   (ushort)(fVar1 == _DAT_00d71370) << 0xe);
  if (fVar1 < _DAT_00d71370 != (NAN(fVar1) || NAN(_DAT_00d71370))) {
    iVar2 = _rand();
    uVar3 = iVar2 / 100;
    if (iVar2 % 100 < 0x32) {
      uVar3 = FUN_006a7b80();
      *(float *)(param_1 + 0x344) = _DAT_00d71370;
      return uVar3 & 0xffffff00;
    }
    *(float *)(param_1 + 0x344) = *(float *)(param_1 + 0x344) + _DAT_00c46894;
  }
  return uVar3 & 0xffffff00;
}



// --- FUN_006a8d50 @ 006a8d50 (246 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_006a8d50(int param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00665660();
  if (iVar2 != 0xce9) {
    FUN_00666c40(1);
    FUN_006a6410(0xce9,1);
    iVar2 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    local_10 = *(float *)(iVar2 + 0x54);
    local_c = *(float *)(iVar2 + 0x58);
    local_14 = *(undefined4 *)(iVar2 + 0x5c);
    local_1c = local_10 + _DAT_00c46894;
    local_18 = _DAT_00c46894 + local_c;
    local_8 = local_14;
    FUN_00632200(*(undefined4 *)(*(int *)(param_1 + 0x2ec) + 8),&local_1c,0);
    iVar2 = FUN_006a7da0();
    *(float *)(param_1 + 0x344) = _DAT_00d71370;
  }
  fVar1 = *(float *)(param_1 + 0x344) + _DAT_00c4689c;
  uVar3 = CONCAT22((short)((uint)iVar2 >> 0x10),
                   (ushort)(fVar1 < _DAT_00d71370) << 8 |
                   (ushort)(NAN(fVar1) || NAN(_DAT_00d71370)) << 10 |
                   (ushort)(fVar1 == _DAT_00d71370) << 0xe);
  if (fVar1 < _DAT_00d71370 != (NAN(fVar1) || NAN(_DAT_00d71370))) {
    iVar2 = _rand();
    uVar3 = iVar2 / 100;
    if (iVar2 % 100 < 0x32) {
      uVar3 = FUN_006a7da0();
      *(float *)(param_1 + 0x344) = _DAT_00d71370;
      return uVar3 & 0xffffff00;
    }
    *(float *)(param_1 + 0x344) = *(float *)(param_1 + 0x344) + _DAT_00c46894;
  }
  return uVar3 & 0xffffff00;
}



// --- FUN_006a8e50 @ 006a8e50 (169 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006a8e50(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = FUN_00665660();
  if (iVar1 != 0xce8) {
    FUN_006a78b0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    *(undefined4 *)(iVar1 + 0x54) = DAT_00d3da38;
    *(undefined4 *)(iVar1 + 0x58) = DAT_00d3da3c;
    *(undefined4 *)(iVar1 + 0x5c) = DAT_00d3da40;
    *(undefined4 *)(param_1 + 0x330) = 0;
    FUN_006a6410(0xce8,1);
    *(float *)(param_1 + 0x2f8) = _DAT_00d7136c + _DAT_00c926dc;
    if (0.0 < *(float *)(param_1 + 0x300) != NAN(*(float *)(param_1 + 0x300))) {
      *(undefined4 *)(param_1 + 0x300) = 0;
    }
  }
  if (*(float *)(param_1 + 0x2f8) < param_2 == (NAN(*(float *)(param_1 + 0x2f8)) || NAN(param_2))) {
    return 0;
  }
  return 1;
}



// --- FUN_006a8f00 @ 006a8f00 (176 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006a8f00(int param_1,float param_2)

{
  int iVar1;
  
  iVar1 = FUN_00665660();
  if (iVar1 != 0xce7) {
    FUN_006a78b0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    *(undefined4 *)(iVar1 + 0x54) = DAT_00d3da38;
    *(undefined4 *)(iVar1 + 0x58) = DAT_00d3da3c;
    *(undefined4 *)(iVar1 + 0x5c) = DAT_00d3da40;
    *(undefined4 *)(param_1 + 0x330) = 0;
    FUN_006a6410(0xce7,1);
    *(float *)(param_1 + 0x2f8) = _DAT_00d7136c + _DAT_00c926dc;
    FUN_006a7d30();
    if (0.0 < *(float *)(param_1 + 0x300) != NAN(*(float *)(param_1 + 0x300))) {
      *(undefined4 *)(param_1 + 0x300) = 0;
    }
  }
  if (*(float *)(param_1 + 0x2f8) < param_2 == (NAN(*(float *)(param_1 + 0x2f8)) || NAN(param_2))) {
    return 0;
  }
  return 1;
}



// --- FUN_006a8fb0 @ 006a8fb0 (36 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006a8fb0(int param_1)

{
  if (_DAT_00d7136c < *(float *)(param_1 + 0x2f8) != (_DAT_00d7136c == *(float *)(param_1 + 0x2f8)))
  {
    FUN_006a8400(_DAT_00d7136c);
    return;
  }
  return;
}



// --- FUN_006a8fe0 @ 006a8fe0 (180 bytes) ---

void __fastcall FUN_006a8fe0(int *param_1)

{
  int iVar1;
  
  FUN_006a78b0();
  iVar1 = *(int *)(param_1[0xbb] + 8);
  *(undefined4 *)(iVar1 + 0x54) = DAT_00d3da38;
  *(undefined4 *)(iVar1 + 0x58) = DAT_00d3da3c;
  *(undefined4 *)(iVar1 + 0x5c) = DAT_00d3da40;
  param_1[0xcc] = 0;
  if (param_1[0xbb] != 0) {
    FUN_00665c20();
  }
  FUN_006a72d0();
  param_1[0xe2] = 0;
  if ((char)param_1[0xd2] == '\0') {
    *(undefined1 *)(param_1 + 0xd2) = 1;
  }
  (**(code **)(*param_1 + 0x14))(0xfffffffe,0);
  if ((char)param_1[0xd6] != '\0') {
    FUN_006a6410(0xcee,1);
    if (param_1[0xbb] != 0) {
      FUN_00667070(*(undefined2 *)((int)param_1 + 0x26a),0,0);
    }
    *(undefined1 *)(param_1 + 0xd6) = 0;
  }
  return;
}



// --- FUN_006a90a0 @ 006a90a0 (35 bytes) ---

void __fastcall FUN_006a90a0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x314);
  if (DAT_00d75738 == 0) {
    FUN_005ef280();
  }
  FUN_006c80c0(uVar1);
  return;
}



// --- FUN_006a90d0 @ 006a90d0 (170 bytes) ---

void __thiscall FUN_006a90d0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((*(char *)(param_1 + 0x349) == '\0') || (*(int *)(param_1 + 0x390) == 4)) {
    if (*(int *)(param_1 + 0x2ec) == 0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x2ec) + 8))(param_2);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x2ec) + 0xa0);
  }
  else {
    if ((*(code **)(param_1 + 0x394) != (code *)0x0) &&
       (cVar1 = (**(code **)(param_1 + 0x394))(param_2), cVar1 != '\0')) {
      FUN_006a8400(param_2);
    }
    if (*(int *)(param_1 + 0x2ec) == 0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x2ec) + 8))(param_2);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x2ec) + 0xa0);
  }
  param_1 = param_1 + 0x2f0;
  FUN_006a62b0(param_1,uVar2);
  FUN_0061aba0(param_1,uVar2);
  return;
}



// --- FUN_006a9180 @ 006a9180 (286 bytes) ---

void __thiscall FUN_006a9180(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x390);
  if (((iVar1 != 1) && (iVar1 != 5)) && (iVar1 != 6)) {
    *(int *)(param_1 + 0x340) = param_2;
    *(undefined **)(param_1 + 900) = &DAT_00d3d918 + param_2 * 0x14;
    if (*(int *)(param_1 + 0x334) == -2) {
      FUN_006a8030(0);
    }
    switch(*(undefined4 *)(param_1 + 0x340)) {
    case 1:
      *(undefined2 *)(param_1 + 0x304) = 0x1f;
      break;
    case 2:
      *(undefined2 *)(param_1 + 0x304) = 0x23;
      break;
    case 3:
      *(undefined2 *)(param_1 + 0x304) = *(undefined2 *)(param_1 + 0x264);
      break;
    case 4:
      *(short *)(param_1 + 0x304) = *(short *)(param_1 + 0x264) + 0x14;
      break;
    case 5:
      *(short *)(param_1 + 0x304) = *(short *)(param_1 + 0x264) + 10;
    }
    if (((*(short *)(param_1 + 0x304) == 5) || (*(short *)(param_1 + 0x304) == 4)) &&
       (0.0 < *(float *)(param_1 + 0x300) != NAN(*(float *)(param_1 + 0x300)))) {
      *(undefined4 *)(param_1 + 0x300) = 0;
    }
    if (*(int *)(param_1 + 0x2ec) != 0) {
      iVar1 = FUN_00665670();
      if (iVar1 == -1) {
        FUN_00665690((int)*(short *)(param_1 + 0x304));
      }
      FUN_00665700(*(undefined2 *)(param_1 + 0x304));
    }
  }
  return;
}



// --- FUN_006a92c0 @ 006a92c0 (130 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006a92c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_006a78b0();
  FUN_006a90d0(_DAT_00d7136c);
  if (param_1[0xbb] != 0) {
    FUN_00665c20();
  }
  if (param_1[0xbb] != 0) {
    iVar1 = *(int *)(param_1[0xbb] + 8);
    *(undefined4 *)(iVar1 + 0x54) = DAT_00d3da38;
    *(undefined4 *)(iVar1 + 0x58) = DAT_00d3da3c;
    *(undefined4 *)(iVar1 + 0x5c) = DAT_00d3da40;
  }
  (**(code **)(*param_1 + 0x14))(0xfffffffe,0);
  param_1[0xcc] = 0;
  FUN_006a6410(param_2,1);
  return;
}



// --- FUN_006a9350 @ 006a9350 (288 bytes) ---

void __fastcall FUN_006a9350(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfed6e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c926e4;
  piVar3 = (int *)param_1[0xbc];
  local_8 = 3;
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar4 = piVar3[1] + -1;
    piVar3[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  if ((int *)param_1[0xbb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xbb] + 4))(1);
    param_1[0xbb] = 0;
  }
  iVar4 = param_1[0xc5];
  local_8 = CONCAT31(local_8._1_3_,2);
  if (iVar4 != 0) {
    uVar2 = *(undefined2 *)(iVar4 + -2);
    piVar3 = (int *)(iVar4 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (0xf < (uint)param_1[0x8e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x89]);
  }
  param_1[0x8e] = 0xf;
  param_1[0x8d] = 0;
  *(undefined1 *)(param_1 + 0x89) = 0;
  if (0xf < (uint)param_1[0x7f]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x7a]);
  }
  param_1[0x7f] = 0xf;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *param_1 = &PTR_FUN_00c927c4;
  ExceptionList = local_10;
  return;
}



// --- FUN_006a9480 @ 006a9480 (56 bytes) ---

void FUN_006a9480(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00c4f132,0);
  if (iVar1 != 0) {
    FUN_004095b0(param_1,0,0xffffffff);
  }
  return;
}



// --- FUN_006a94c0 @ 006a94c0 (399 bytes) ---

void FUN_006a94c0(int param_1)

{
  int iVar1;
  int iVar2;
  char *_Str;
  undefined1 local_48 [48];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfed80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210();
  iVar1 = FUN_006948f0();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x5c) == 0)) {
    FUN_006a7370();
  }
  else {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
    if (iVar1 != 0) {
      if ((param_1 != 0) && (param_1 != 1)) {
        FUN_00409770();
        local_8 = 0;
        if ((local_18 != 0) && (4 < local_18)) {
          iVar2 = FUN_006030b0(local_48);
          if (*(uint *)(iVar2 + 0x18) < 0x10) {
            _Str = (char *)(iVar2 + 4);
          }
          else {
            _Str = *(char **)(iVar2 + 4);
          }
          _atol(_Str);
          FUN_006703d0();
          iVar1 = *(int *)(iVar1 + 0xa8);
          if (((iVar1 == 0x17) || (iVar1 == 0x18)) || (iVar1 == 0x19)) {
            FUN_00666860();
          }
        }
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      if ((*(int *)(iVar1 + 0xa8) + -0x15 == param_1) && (iVar1 = FUN_005fa4a0(), iVar1 != 0)) {
        FUN_004130d0();
        FUN_004130d0(iVar1 + 8);
        FUN_006a7480(param_1);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006a9650 @ 006a9650 (291 bytes) ---

void __thiscall FUN_006a9650(int param_1,int param_2)

{
  int iVar1;
  char *_Str;
  uint uVar2;
  undefined4 uVar3;
  undefined1 local_48 [32];
  uint local_28;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfed92;
  local_10 = ExceptionList;
  if (param_2 == 7) {
    ExceptionList = &local_10;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0x26c));
  }
  else {
    if (param_2 != 8) {
      return;
    }
    ExceptionList = &local_10;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_1 + 0x270));
  }
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004095b0(iVar1 + 0x24,0,0xffffffff);
  local_8 = 0;
  if ((local_18 == 0) || (local_18 < 5)) {
    if (local_14 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  iVar1 = FUN_006030b0(local_48,4,2);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str = (char *)(iVar1 + 4);
  }
  else {
    _Str = *(char **)(iVar1 + 4);
  }
  uVar2 = _atol(_Str);
  FUN_006703d0();
  if (param_2 == 7) {
    uVar3 = 0;
  }
  else {
    if (param_2 != 8) goto LAB_006a9736;
    uVar3 = 1;
  }
  FUN_00666860(uVar3,uVar2 & 0xffff);
LAB_006a9736:
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_006a9780 @ 006a9780 (1884 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_006a9780(int *param_1,undefined4 param_2,short param_3,int param_4,char param_5)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  undefined1 local_9c [32];
  undefined4 local_7c;
  uint local_68;
  uint local_60;
  uint local_50;
  uint local_4c;
  uint local_44;
  uint local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfedc4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != '\0') {
    ExceptionList = &local_10;
    param_1[0x8f] = param_4;
    FUN_006aca70(param_2);
  }
  if (param_3 == 0) {
    if (param_1[0xbb] == 0) {
      iVar3 = FUN_006658d0((int)(short)param_1[0x91]);
      param_1[0xbb] = iVar3;
    }
    cVar2 = (**(code **)(*(int *)param_1[0xbb] + 0x34))
                      ((int)(short)param_1[0x91],(int)*(short *)((int)param_1 + 0x266),1);
    if (cVar2 != '\0') {
      uVar4 = *(undefined4 *)(param_1[0xbb] + 0xa0);
      pcVar9 = "Camera01";
      FUN_006a62b0(uVar4,"Camera01");
      FUN_009f8230(uVar4,pcVar9);
      uVar4 = *(undefined4 *)(param_1[0xbb] + 0xa0);
      piVar8 = param_1 + 0xbc;
      FUN_006a62b0(piVar8,uVar4);
      FUN_0061aba0(piVar8,uVar4);
      *(short *)(param_1 + 0xbf) = (short)param_1[0x99];
      FUN_00665690((int)(short)param_1[0x99]);
      (**(code **)(*(int *)param_1[0xbb] + 0x38))((int)(short)param_1[0x9a]);
      *(short *)((int)param_1 + 0x26a) = (short)param_1[0x91];
      *(undefined2 *)(param_1 + 0x98) = 0;
      FUN_006a72d0();
      (**(code **)(*param_1 + 0x14))(0xfffffffe,0);
      if (2 < (short)param_1[0x91]) {
        FUN_006a6f30();
      }
    }
    goto LAB_006a9d40;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x90))(param_2);
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar4 = *(undefined4 *)(iVar3 + 4);
  iVar3 = FUN_0067d2f0(DAT_00d7c554 + 0x58,uVar4);
  uVar4 = FUN_004fea80(&DAT_00c89c54,uVar4);
  FUN_00409840(uVar4);
  local_8 = 0;
  iVar5 = FUN_006030b0(local_2c,0,1);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar5 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar5 + 4);
  }
  lVar6 = _atol(pcVar9);
  *(short *)((int)param_1 + 0x26a) = (short)lVar6;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  sVar1 = *(short *)((int)param_1 + 0x26a);
  if (sVar1 < 1) {
LAB_006a998c:
    uVar4 = 0;
LAB_006a998e:
    FUN_004fe8f0(uVar4,"Elf level error","error.log","..\\Elf.cpp",0x26e);
  }
  else if (4 < sVar1) {
    if ((sVar1 < 1) || (4 < sVar1)) goto LAB_006a998c;
    uVar4 = 1;
    goto LAB_006a998e;
  }
  FUN_00409840(*(undefined4 *)(iVar3 + 0x10));
  local_8 = CONCAT31(local_8._1_3_,1);
  if (8 < local_50) {
    iVar5 = FUN_006030b0(local_2c,6,2);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar9 = (char *)(iVar5 + 4);
    }
    else {
      pcVar9 = *(char **)(iVar5 + 4);
    }
    lVar6 = _atol(pcVar9);
    *(short *)(param_1 + 0x99) = (short)lVar6 + -0x32;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    sVar1 = (short)param_1[0x99];
    if (sVar1 < 1) {
LAB_006a9a2f:
      uVar4 = 0;
    }
    else {
      if (sVar1 < 7) goto LAB_006a9a4e;
      if ((sVar1 < 1) || (6 < sVar1)) goto LAB_006a9a2f;
      uVar4 = 1;
    }
    FUN_004fe8f0(uVar4,"Elf face id error","error.log","..\\Elf.cpp",0x273);
  }
LAB_006a9a4e:
  iVar5 = FUN_006030b0(local_2c,3,1);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar5 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar5 + 4);
  }
  lVar6 = _atol(pcVar9);
  *(short *)(param_1 + 0x9a) = (short)lVar6;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  sVar1 = (short)param_1[0x9a];
  if (sVar1 < 1) {
LAB_006a9ab2:
    uVar4 = 0;
LAB_006a9ab4:
    FUN_004fe8f0(uVar4,"Elf skin template ID overflow","error.log","..\\Elf.cpp",0x277);
  }
  else if (7 < sVar1) {
    if ((sVar1 < 1) || (7 < sVar1)) goto LAB_006a9ab2;
    uVar4 = 1;
    goto LAB_006a9ab4;
  }
  iVar5 = FUN_006030b0(local_2c,1,2);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar5 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar5 + 4);
  }
  lVar6 = _atol(pcVar9);
  *(short *)((int)param_1 + 0x266) = (short)lVar6;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  *(short *)((int)param_1 + 0x266) = *(short *)((int)param_1 + 0x266) + -1;
  if ((*(short *)((int)param_1 + 0x266) < 0) || (0xb < *(short *)((int)param_1 + 0x266))) {
    FUN_004fe8f0(0,"Elf model ID overflow","error.log","..\\Elf.cpp",0x27b);
  }
  *(short *)(param_1 + 0x98) = param_3;
  if (param_1[0xbb] == 0) {
    iVar5 = FUN_006658d0((int)*(short *)((int)param_1 + 0x26a));
    param_1[0xbb] = iVar5;
  }
  cVar2 = (**(code **)(*(int *)param_1[0xbb] + 0x34))
                    ((int)*(short *)((int)param_1 + 0x26a),(int)*(short *)((int)param_1 + 0x266),1);
  if (cVar2 != '\0') {
    uVar4 = *(undefined4 *)(param_1[0xbb] + 0xa0);
    pcVar9 = "Camera01";
    FUN_006a62b0(uVar4,"Camera01");
    FUN_009f8230(uVar4,pcVar9);
    uVar4 = *(undefined4 *)(param_1[0xbb] + 0xa0);
    piVar8 = param_1 + 0xbc;
    FUN_006a62b0(piVar8,uVar4);
    FUN_0061aba0(piVar8,uVar4);
    (**(code **)(*(int *)param_1[0xbb] + 0x38))((int)(short)param_1[0x9a]);
    cVar2 = FUN_0046d9f0(&DAT_00c920d8);
    if ((cVar2 == '\0') && (cVar2 = FUN_0046d9f0(&DAT_00c4f132), cVar2 == '\0')) {
      FUN_00409840(*(undefined4 *)(iVar3 + 0x18));
      local_8._0_1_ = 2;
      pcVar9 = (char *)FUN_0060d750(2);
      cVar2 = *pcVar9;
      iVar5 = FUN_006030b0(local_9c,6,2);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar9 = (char *)(iVar5 + 4);
      }
      else {
        pcVar9 = *(char **)(iVar5 + 4);
      }
      lVar6 = _atol(pcVar9);
      FUN_006703d0();
      (**(code **)(*(int *)param_1[0xbb] + 0x4c))(cVar2 + -0x61,lVar6);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_006703d0();
    }
    FUN_006a72d0();
    (**(code **)(*param_1 + 0x14))(0xfffffffe,0);
    FUN_00409840(*(undefined4 *)(iVar3 + 0x10));
    local_8 = CONCAT31(local_8._1_3_,3);
    iVar3 = FUN_006030b0(local_2c,7,1);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar9 = (char *)(iVar3 + 4);
    }
    else {
      pcVar9 = *(char **)(iVar3 + 4);
    }
    lVar6 = _atol(pcVar9);
    *(short *)(param_1 + 0xbf) = (short)lVar6;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
  }
  if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_60);
  }
  local_4c = 0xf;
  local_50 = 0;
  local_60 = local_60 & 0xffffff00;
  local_8 = 0xffffffff;
  if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_7c);
  }
LAB_006a9d40:
  if (3 < *(short *)((int)param_1 + 0x26a)) {
    (**(code **)(*(int *)param_1[0xbb] + 0x54))((short)param_1[0x9a] + 0x167ce);
  }
  if (*(int *)(param_1[0xbb] + 4) != 0) {
    *(int **)(*(int *)(param_1[0xbb] + 4) + 0x18) = param_1;
  }
  iVar3 = 0;
  uVar7 = 5;
  do {
    FUN_006a94c0(iVar3);
    iVar3 = iVar3 + 1;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  if (param_1[0xbb] != 0) {
    FUN_006669b0((short)param_1[0xe3],0);
  }
  iVar3 = *(int *)(param_1[0xbb] + 8);
  *(undefined4 *)(iVar3 + 0x54) = DAT_00d3da38;
  *(undefined4 *)(iVar3 + 0x58) = DAT_00d3da3c;
  *(undefined4 *)(iVar3 + 0x5c) = DAT_00d3da40;
  FUN_006a9650(7);
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1[0x9c]);
  if (iVar3 != 0) {
    local_30 = 0xf;
    local_44 = local_44 & 0xffffff00;
    local_34 = uVar7;
    FUN_004095b0(iVar3 + 0x24,0,0xffffffff);
    local_8 = 4;
    if ((local_34 == 0) || (local_34 < 5)) {
      local_8 = 0xffffffff;
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
    }
    else {
      iVar3 = FUN_006030b0(local_2c,4,2);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar9 = (char *)(iVar3 + 4);
      }
      else {
        pcVar9 = *(char **)(iVar3 + 4);
      }
      uVar7 = _atol(pcVar9);
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      FUN_00666860(1,uVar7 & 0xffff);
      local_8 = 0xffffffff;
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
    }
    local_34 = 0;
    local_8 = 0xffffffff;
    local_30 = 0xf;
    local_44 = local_44 & 0xffffff00;
  }
  FUN_006a90d0(_DAT_00d7136c);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006a9f00 @ 006a9f00 (988 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006a9f00(int *param_1)

{
  int iVar1;
  code *pcVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  char *_Str;
  long lVar6;
  undefined1 local_60 [48];
  int local_30;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfedd6;
  local_10 = ExceptionList;
  if ((char)param_1[0xd2] == '\0') {
    return;
  }
  ExceptionList = &local_10;
  FUN_00604210();
  iVar5 = FUN_006948f0((short)param_1[0x98],2);
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x5c) == 0)) {
    pcVar2 = *(code **)(*param_1 + 0x14);
    param_1[0xcc] = 0;
    (*pcVar2)(0xfffffffe,0);
    (**(code **)(*param_1 + 0x20))(0,0);
    ExceptionList = local_10;
    return;
  }
  iVar1 = param_1[0xe0];
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar5 + 0x5c));
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(iVar5 + 0xa4) != 0x1f) {
    ExceptionList = local_10;
    return;
  }
  FUN_00409770(iVar5 + 0x24);
  local_8 = 0;
  if (local_30 == 0) {
    (**(code **)(*param_1 + 0x14))(0xfffffffe,0);
    goto LAB_006a9fa8;
  }
  iVar5 = FUN_006030b0(local_60,4,2);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    _Str = (char *)(iVar5 + 4);
  }
  else {
    _Str = *(char **)(iVar5 + 4);
  }
  lVar6 = _atol(_Str);
  uVar3 = (ushort)lVar6;
  FUN_006703d0();
  iVar5 = _rand();
  sVar4 = (short)(iVar5 % 5);
  if (uVar3 < 0xb) {
    iVar5 = sVar4 + 0x3cb;
LAB_006aa015:
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x44))(iVar5);
    local_18 = 2.60642e-43;
    (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_18);
    if (*(short *)((int)param_1 + 0x26a) == 1) {
      FUN_006a6410(0xc1e,1);
      iVar5 = *(int *)(param_1[0xbb] + 8);
      local_1c = *(float *)(iVar5 + 0x54);
      local_28 = local_1c - _DAT_00c8bdf0;
      local_18 = *(float *)(iVar5 + 0x58);
      local_20 = *(undefined4 *)(iVar5 + 0x5c);
      local_24 = local_18 + _DAT_00c8d77c;
      local_14 = local_20;
      FUN_00632200(*(undefined4 *)(param_1[0xbb] + 8),&local_28,0);
      param_1[0xbe] = (int)(_DAT_00d7136c + _DAT_00c92718);
      goto LAB_006a9fa8;
    }
    FUN_006a6410(0xc1f,1);
    FUN_006a78b0();
  }
  else {
    if (0x14 < uVar3) {
      if (0x1e < uVar3) {
        if (uVar3 < 0x29) {
          iVar5 = sVar4 + 0x3da;
        }
        else {
          if (uVar3 < 0x33) {
            iVar5 = sVar4 + 0x3df;
            goto LAB_006aa0f5;
          }
          if (0x3c < uVar3) goto LAB_006a9fa8;
          iVar5 = sVar4 + 0x3e4;
        }
        local_14 = (**(code **)(*DAT_00d7c4e4 + 0x44))(iVar5);
        local_18 = 2.60642e-43;
        (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_18);
        FUN_006a6410(0xc1d,1);
        iVar5 = *(int *)(param_1[0xbb] + 8);
        local_1c = *(float *)(iVar5 + 0x54);
        local_28 = local_1c - _DAT_00c8bdf0;
        local_18 = *(float *)(iVar5 + 0x58);
        local_20 = *(undefined4 *)(iVar5 + 0x5c);
        local_24 = local_18 + _DAT_00c8d77c;
        local_14 = local_20;
        FUN_00632200(*(undefined4 *)(param_1[0xbb] + 8),&local_28,0);
        if (*(short *)((int)param_1 + 0x26a) == 1) {
          param_1[0xbe] = (int)(_DAT_00d7136c + _DAT_00c92710);
        }
        else {
          param_1[0xbe] = (int)(_DAT_00d7136c + _DAT_00c9270c);
        }
        goto LAB_006a9fa8;
      }
      iVar5 = sVar4 + 0x3d5;
      goto LAB_006aa015;
    }
    iVar5 = sVar4 + 0x3d0;
LAB_006aa0f5:
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x44))(iVar5);
    local_18 = 2.60642e-43;
    (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_18);
    FUN_006a6410(0xc1e,1);
    iVar5 = *(int *)(param_1[0xbb] + 8);
    local_1c = *(float *)(iVar5 + 0x54);
    local_28 = local_1c - _DAT_00c8bdf0;
    local_18 = *(float *)(iVar5 + 0x58);
    local_20 = *(undefined4 *)(iVar5 + 0x5c);
    local_24 = local_18 + _DAT_00c8d77c;
    local_14 = local_20;
    FUN_00632200(*(undefined4 *)(param_1[0xbb] + 8),&local_28,0);
    if (*(short *)((int)param_1 + 0x26a) == 1) {
      param_1[0xbe] = (int)(_DAT_00d7136c + _DAT_00c92718);
      goto LAB_006a9fa8;
    }
  }
  param_1[0xbe] = (int)(_DAT_00d7136c + _DAT_00c92714);
LAB_006a9fa8:
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_006aa2e0 @ 006aa2e0 (90 bytes) ---

void __thiscall FUN_006aa2e0(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  FUN_004095b0(param_2,0,0xffffffff);
  if (*(int *)(param_1 + 0x1f8) == 0) {
    pcVar2 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x44))(0x1a3);
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  }
  return;
}



// --- FUN_006aa340 @ 006aa340 (149 bytes) ---

void __fastcall FUN_006aa340(int param_1)

{
  undefined4 local_a0 [2];
  uint local_98;
  undefined4 local_88;
  uint local_84;
  undefined1 local_80 [112];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfedeb;
  local_10 = ExceptionList;
  local_a0[0] = 0;
  local_84 = 0xf;
  local_88 = 0;
  local_98 = local_98 & 0xffffff00;
  local_8 = 0;
  ExceptionList = &local_10;
  _memset(local_80,0,0x70);
  FUN_006acc50(local_a0);
  _memset((void *)(param_1 + 0x2ac),0,0x40);
  if (0xf < local_84) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_98);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006aa3e0 @ 006aa3e0 (492 bytes) ---

void __thiscall FUN_006aa3e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((short)param_2 == 0) {
    *(undefined2 *)(param_1 + 0x244) = (undefined2)param_3;
    if (*(int *)(param_1 + 0x2ec) != 0) {
      FUN_00665c20();
    }
    if (*(int **)(param_1 + 0x2ec) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2ec) + 4))(1);
      *(undefined4 *)(param_1 + 0x2ec) = 0;
    }
    FUN_006a9780(*(undefined4 *)(param_1 + 0x240),*(undefined2 *)(param_1 + 0x260),
                 *(undefined4 *)(param_1 + 0x23c),0);
  }
  else if ((short)param_2 == 1) {
    *(undefined4 *)(param_1 + 0x248) = param_3;
  }
  else if ((short)param_2 == 2) {
    *(undefined4 *)(param_1 + 0x24c) = param_3;
  }
  else if ((short)param_2 == 3) {
    *(undefined4 *)(param_1 + 0x250) = param_3;
    FUN_006a72d0();
  }
  else if ((short)param_2 == 4) {
    *(undefined4 *)(param_1 + 0x254) = param_3;
  }
  else if ((short)param_2 == 5) {
    *(undefined4 *)(param_1 + 600) = param_3;
  }
  else if ((short)param_2 == 6) {
    *(undefined4 *)(param_1 + 0x25c) = param_3;
  }
  else if ((short)param_2 == 0xc) {
    *(undefined2 *)(param_1 + 0x266) = (undefined2)param_3;
  }
  else if ((short)param_2 == 10) {
    *(undefined2 *)(param_1 + 0x264) = (undefined2)param_3;
  }
  else if ((short)param_2 == 0xd) {
    *(undefined4 *)(param_1 + 0x240) = param_3;
  }
  else if ((short)param_2 == 0xb) {
    *(undefined2 *)(param_1 + 0x268) = (undefined2)param_3;
    if (*(int *)(param_1 + 0x2ec) != 0) {
      FUN_00665c20();
    }
    if (*(int **)(param_1 + 0x2ec) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2ec) + 4))(1);
      *(undefined4 *)(param_1 + 0x2ec) = 0;
    }
    FUN_006a9780(*(undefined4 *)(param_1 + 0x240),*(undefined2 *)(param_1 + 0x260),
                 *(undefined4 *)(param_1 + 0x23c),0);
    param_2 = 0x1c;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_2);
  }
  else {
    if ((short)param_2 == 7) {
      *(undefined4 *)(param_1 + 0x26c) = param_3;
      uVar1 = 7;
    }
    else {
      if ((short)param_2 != 8) goto LAB_006aa5aa;
      *(undefined4 *)(param_1 + 0x270) = param_3;
      uVar1 = 8;
    }
    FUN_006a9650(uVar1);
  }
LAB_006aa5aa:
  param_2 = 0x3ec;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xa3,&param_2);
  return;
}



// --- FUN_006aa5d0 @ 006aa5d0 (2189 bytes) ---

void __thiscall FUN_006aa5d0(int param_1,uint param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined2 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = (uint)param_3;
  iVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfedfd;
  local_10 = ExceptionList;
  local_14 = param_1;
  if ((*(int *)(param_2 + 0x8f0) == 0) ||
     (ExceptionList = &local_10,
     (uint)(*(int *)(param_2 + 0x8f4) - *(int *)(param_2 + 0x8f0) >> 2) <= param_3)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(*(int *)(param_2 + 0x8f0) + (int)param_3 * 4);
  if ((*(int *)(param_2 + 0x900) == 0) ||
     ((uint)((*(int *)(param_2 + 0x904) - *(int *)(param_2 + 0x900)) / 0x1c) <= param_3)) {
    FUN_004dd294();
  }
  local_24 = (int)param_3 * 0x1c;
  FUN_004095b0(*(int *)(param_2 + 0x900) + local_24,0,0xffffffff);
  if ((*(int *)(param_2 + 0x910) == 0) ||
     ((uint)(*(int *)(param_2 + 0x914) - *(int *)(param_2 + 0x910) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(*(int *)(param_2 + 0x910) + (int)param_3 * 4);
  if ((*(int *)(param_2 + 0x920) == 0) ||
     ((uint)(*(int *)(param_2 + 0x924) - *(int *)(param_2 + 0x920) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(*(int *)(param_2 + 0x920) + (int)param_3 * 4);
  if ((*(int *)(param_2 + 0x930) == 0) ||
     ((uint)(*(int *)(param_2 + 0x934) - *(int *)(param_2 + 0x930) >> 1) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined2 *)(param_1 + 0x244) = *(undefined2 *)(*(int *)(param_2 + 0x930) + (int)param_3 * 2);
  if ((*(int *)(param_2 + 0x940) == 0) ||
     ((uint)(*(int *)(param_2 + 0x944) - *(int *)(param_2 + 0x940) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(*(int *)(param_2 + 0x940) + (int)param_3 * 4);
  if ((*(int *)(param_2 + 0x950) == 0) ||
     ((uint)(*(int *)(param_2 + 0x954) - *(int *)(param_2 + 0x950) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(*(int *)(param_2 + 0x950) + (int)param_3 * 4);
  if ((*(int *)(param_2 + 0x960) == 0) ||
     ((uint)(*(int *)(param_2 + 0x964) - *(int *)(param_2 + 0x960) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(*(int *)(param_2 + 0x960) + (int)param_3 * 4);
  if ((*(int *)(param_2 + 0x970) == 0) ||
     ((uint)(*(int *)(param_2 + 0x974) - *(int *)(param_2 + 0x970) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(*(int *)(param_2 + 0x970) + (int)param_3 * 4);
  if ((*(int *)(param_2 + 0x980) == 0) ||
     ((uint)(*(int *)(param_2 + 0x984) - *(int *)(param_2 + 0x980) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(*(int *)(param_2 + 0x980) + (int)param_3 * 4);
  if ((*(int *)(param_2 + 0x990) == 0) ||
     ((uint)(*(int *)(param_2 + 0x994) - *(int *)(param_2 + 0x990) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(*(int *)(param_2 + 0x990) + (int)param_3 * 4);
  if ((*(int *)(param_2 + 0x9a0) == 0) ||
     ((uint)(*(int *)(param_2 + 0x9a4) - *(int *)(param_2 + 0x9a0) >> 1) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined2 *)(param_1 + 0x264) = *(undefined2 *)(*(int *)(param_2 + 0x9a0) + (int)param_3 * 2);
  if ((*(int *)(param_2 + 0x9b0) == 0) ||
     ((uint)(*(int *)(param_2 + 0x9b4) - *(int *)(param_2 + 0x9b0) >> 1) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined2 *)(param_1 + 0x266) = *(undefined2 *)(*(int *)(param_2 + 0x9b0) + (int)param_3 * 2);
  if ((*(int *)(param_2 + 0x9c0) == 0) ||
     ((uint)(*(int *)(param_2 + 0x9c4) - *(int *)(param_2 + 0x9c0) >> 1) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined2 *)(param_1 + 0x268) = *(undefined2 *)(*(int *)(param_2 + 0x9c0) + (int)param_3 * 2);
  if ((*(int *)(param_2 + 0x9d0) == 0) ||
     ((uint)(*(int *)(param_2 + 0x9d4) - *(int *)(param_2 + 0x9d0) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0x26c) = *(undefined4 *)(*(int *)(param_2 + 0x9d0) + (int)param_3 * 4);
  if ((*(int *)(param_2 + 0x9e0) == 0) ||
     ((uint)(*(int *)(param_2 + 0x9e4) - *(int *)(param_2 + 0x9e0) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(*(int *)(param_2 + 0x9e0) + (int)param_3 * 4);
  if ((*(int *)(param_2 + 0xa60) == 0) ||
     ((uint)(*(int *)(param_2 + 0xa64) - *(int *)(param_2 + 0xa60) >> 1) <= param_3)) {
    FUN_004dd294();
  }
  *(undefined2 *)(param_1 + 0x1e0) = *(undefined2 *)(*(int *)(param_2 + 0xa60) + (int)param_3 * 2);
  if ((*(int *)(param_2 + 0x8e0) == 0) ||
     ((uint)(*(int *)(param_2 + 0x8e4) - *(int *)(param_2 + 0x8e0) >> 1) <= param_3)) {
    FUN_004dd294();
  }
  local_28 = (uint)*(ushort *)(*(int *)(param_2 + 0x8e0) + (int)param_3 * 2);
  if ((*(int *)(param_2 + 0xaa0) == 0) ||
     ((uint)(*(int *)(param_2 + 0xaa4) - *(int *)(param_2 + 0xaa0) >> 4) <= param_3)) {
    FUN_004dd294();
  }
  local_1c = (int)param_3 * 0x10;
  iVar9 = *(int *)(param_2 + 0xaa0) + local_1c;
  param_2 = 0;
  iVar4 = FUN_0087cb90();
  if (iVar4 != 0) {
    local_18 = (undefined2 *)(local_14 + 0x2b0);
    param_3 = (undefined4 *)0x0;
    do {
      if ((*(int *)(iVar9 + 4) == 0) ||
         ((uint)(*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 4) <= param_2)) {
        FUN_004dd294();
      }
      local_20 = *(int *)(iVar9 + 4) + (int)param_3;
      if ((*(int *)(local_20 + 4) == 0) ||
         (*(int *)(local_20 + 8) - *(int *)(local_20 + 4) >> 2 == 0)) {
        FUN_004dd294();
      }
      *(undefined4 *)(local_18 + -2) = **(undefined4 **)(local_20 + 4);
      if ((*(int *)(iVar9 + 4) == 0) ||
         ((uint)(*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 4) <= param_2)) {
        FUN_004dd294();
      }
      local_20 = *(int *)(iVar9 + 4) + (int)param_3;
      if ((*(int *)(local_20 + 4) == 0) ||
         ((uint)(*(int *)(local_20 + 8) - *(int *)(local_20 + 4) >> 2) < 2)) {
        FUN_004dd294();
      }
      *local_18 = *(undefined2 *)(*(int *)(local_20 + 4) + 4);
      if ((*(int *)(iVar9 + 4) == 0) ||
         ((uint)(*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 4) <= param_2)) {
        FUN_004dd294();
      }
      local_20 = *(int *)(iVar9 + 4) + (int)param_3;
      if ((*(int *)(local_20 + 4) == 0) ||
         ((uint)(*(int *)(local_20 + 8) - *(int *)(local_20 + 4) >> 2) < 3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(local_18 + 2) = *(undefined4 *)(*(int *)(local_20 + 4) + 8);
      if ((*(int *)(iVar9 + 4) == 0) ||
         ((uint)(*(int *)(iVar9 + 8) - *(int *)(iVar9 + 4) >> 4) <= param_2)) {
        FUN_004dd294();
      }
      local_20 = *(int *)(iVar9 + 4) + (int)param_3;
      if ((*(int *)(local_20 + 4) == 0) ||
         ((uint)(*(int *)(local_20 + 8) - *(int *)(local_20 + 4) >> 2) < 2)) {
        FUN_004dd294();
      }
      param_2 = param_2 + 1;
      param_3 = (undefined4 *)((int)param_3 + 0x10);
      local_18[4] = *(undefined2 *)(*(int *)(local_20 + 4) + 4);
      local_18 = local_18 + 8;
      uVar5 = FUN_0087cb90();
    } while (param_2 < uVar5);
  }
  puVar6 = (undefined4 *)(local_14 + 0x10);
  iVar4 = 3;
  do {
    puVar6[-2] = 0;
    puVar6[-1] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[10] = 0;
    puVar6[0xb] = 0;
    puVar6[0xc] = 0;
    puVar6[0xd] = 0;
    puVar6[0xe] = 0xffffffff;
    puVar6[0xf] = 0xffffffff;
    puVar6[0x10] = 0xffffffff;
    puVar6[0x11] = 0xffffffff;
    puVar6[0x12] = 0xffffffff;
    puVar6[0x13] = 0xffffffff;
    puVar6[0x14] = 0;
    *(undefined2 *)(puVar6 + 0x15) = 0;
    puVar6[0x16] = 0;
    *(undefined2 *)(puVar6 + 0x17) = 0;
    *(undefined2 *)((int)puVar6 + 0x5e) = 0;
    puVar6[0x18] = 0;
    *(undefined2 *)(puVar6 + 0x19) = 0;
    *(undefined2 *)((int)puVar6 + 0x66) = 0;
    *(undefined2 *)(puVar6 + 0x1a) = 0;
    *(undefined2 *)((int)puVar6 + 0x6a) = 0xffff;
    puVar6[0x1b] = 0;
    puVar6[0x1c] = 0;
    *(undefined2 *)(puVar6 + 0x1d) = 0;
    puVar6 = puVar6 + 0x20;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined2 *)(local_14 + 0x188) = 0;
  *(undefined4 *)(local_14 + 0x18c) = 0;
  *(undefined2 *)(local_14 + 400) = 0;
  *(undefined1 *)(local_14 + 0x194) = 0;
  *(undefined1 *)(local_14 + 0x195) = 0;
  param_3 = (undefined4 *)(local_14 + 0x1a8);
  param_2 = 0;
  do {
    if ((*(int *)(iVar2 + 0x9f0) == 0) ||
       ((uint)(*(int *)(iVar2 + 0x9f4) - *(int *)(iVar2 + 0x9f0) >> 4) <= uVar3)) {
      FUN_004dd294();
    }
    local_20 = *(int *)(iVar2 + 0x9f0) + local_1c;
    if ((*(int *)(local_20 + 4) == 0) ||
       ((uint)(*(int *)(local_20 + 8) - *(int *)(local_20 + 4)) <= param_2)) {
      FUN_004dd294();
    }
    *(undefined1 *)(local_14 + 0x1a1 + param_2) = *(undefined1 *)(param_2 + *(int *)(local_20 + 4));
    if ((*(int *)(iVar2 + 0xa00) == 0) ||
       ((uint)(*(int *)(iVar2 + 0xa04) - *(int *)(iVar2 + 0xa00) >> 4) <= uVar3)) {
      FUN_004dd294();
    }
    local_20 = *(int *)(iVar2 + 0xa00) + local_1c;
    if ((*(int *)(local_20 + 4) == 0) ||
       ((uint)(*(int *)(local_20 + 8) - *(int *)(local_20 + 4) >> 2) <= param_2)) {
      FUN_004dd294();
    }
    iVar4 = param_2 * 4;
    param_2 = param_2 + 1;
    *param_3 = *(undefined4 *)(*(int *)(local_20 + 4) + iVar4);
    param_3 = param_3 + 1;
  } while (param_2 < 6);
  param_3 = (undefined4 *)(local_14 + 0x1c0);
  param_2 = 0;
  do {
    if ((*(int *)(iVar2 + 0xa10) == 0) ||
       ((uint)(*(int *)(iVar2 + 0xa14) - *(int *)(iVar2 + 0xa10) >> 4) <= uVar3)) {
      FUN_004dd294();
    }
    local_20 = *(int *)(iVar2 + 0xa10) + local_1c;
    if ((*(int *)(local_20 + 4) == 0) ||
       ((uint)(*(int *)(local_20 + 8) - *(int *)(local_20 + 4) >> 2) <= param_2)) {
      FUN_004dd294();
    }
    iVar4 = param_2 * 4;
    param_2 = param_2 + 1;
    *param_3 = *(undefined4 *)(*(int *)(local_20 + 4) + iVar4);
    param_3 = param_3 + 1;
  } while (param_2 < 3);
  if ((*(int *)(iVar2 + 0xa20) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xa24) - *(int *)(iVar2 + 0xa20) >> 2) <= uVar3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(local_14 + 0x1cc) = *(undefined4 *)(*(int *)(iVar2 + 0xa20) + uVar3 * 4);
  if ((*(int *)(iVar2 + 0xa30) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xa34) - *(int *)(iVar2 + 0xa30) >> 2) <= uVar3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(local_14 + 0x1d0) = *(undefined4 *)(*(int *)(iVar2 + 0xa30) + uVar3 * 4);
  if ((*(int *)(iVar2 + 0xa40) == 0) ||
     ((uint)(*(int *)(iVar2 + 0xa44) - *(int *)(iVar2 + 0xa40) >> 2) <= uVar3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(local_14 + 0x1d4) = *(undefined4 *)(*(int *)(iVar2 + 0xa40) + uVar3 * 4);
  if ((*(int *)(iVar2 + 0xa50) == 0) ||
     ((uint)((*(int *)(iVar2 + 0xa54) - *(int *)(iVar2 + 0xa50)) / 0x1c) <= uVar3)) {
    FUN_004dd294();
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  FUN_004095b0(*(int *)(iVar2 + 0xa50) + local_24,0,0xffffffff);
  iVar2 = local_14;
  local_8 = 0;
  FUN_004095b0(local_48,0,0xffffffff);
  if (*(int *)(iVar2 + 0x1f8) == 0) {
    pcVar7 = (char *)(**(code **)(*DAT_00d7c4e4 + 0x44))(0x1a3);
    pcVar8 = pcVar7;
    do {
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar7,(int)pcVar8 - (int)(pcVar7 + 1));
  }
  local_8 = 0xffffffff;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  FUN_006a9780(*(undefined4 *)(iVar2 + 0x240),local_28,*(undefined4 *)(iVar2 + 0x23c),0);
  ExceptionList = local_10;
  return;
}



// --- FUN_006aae60 @ 006aae60 (1670 bytes) ---

undefined4 __thiscall
FUN_006aae60(int param_1,ushort *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 ****ppppuVar11;
  char *pcVar12;
  uint uVar13;
  bool bVar14;
  undefined1 local_80 [4];
  undefined4 local_7c;
  uint local_68;
  undefined4 local_60;
  uint local_4c;
  uint local_44;
  uint local_34;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 ***local_28 [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfee1f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(ushort **)(param_1 + 0x218) = param_2;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x90))(param_4);
  if (iVar3 == 0) {
    uVar4 = FUN_004fea80("Get CElfData fails, elf template id (%ld)",param_4,"error.log",
                         "..\\Elf.cpp",500);
    FUN_004fe8f0(0,uVar4);
    ExceptionList = local_10;
    return 0;
  }
  if (*(uint *)(iVar3 + 0x28) < 0x10) {
    pcVar12 = (char *)(iVar3 + 0x14);
  }
  else {
    pcVar12 = *(char **)(iVar3 + 0x14);
  }
  pcVar5 = pcVar12;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar12,(int)pcVar5 - (int)(pcVar12 + 1));
  *(undefined4 *)(param_1 + 0x23c) = param_3;
  *(int *)(param_1 + 0x240) = param_4;
  *(ushort *)(param_1 + 0x244) = (ushort)*(byte *)(iVar3 + 8);
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(iVar3 + 0x48);
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(iVar3 + 0x50);
  *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(iVar3 + 0x5c);
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(iVar3 + 0x70);
  *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(iVar3 + 0x74);
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  iVar6 = FUN_0067d2f0(DAT_00d7c554 + 0x58,*(undefined4 *)(iVar3 + 4));
  if (iVar6 == 0) {
    FUN_004fe930(0,"error.log","..\\Elf.cpp",0x206,"Not Found ElF IAniToolDB ID %d",
                 *(undefined4 *)(iVar3 + 4));
    ExceptionList = local_10;
    return 0;
  }
  uVar4 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar3 + 4));
  FUN_00409840(uVar4);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  iVar7 = FUN_006030b0(local_2c,0,1);
  if (*(uint *)(iVar7 + 0x18) < 0x10) {
    pcVar12 = (char *)(iVar7 + 4);
  }
  else {
    pcVar12 = *(char **)(iVar7 + 4);
  }
  lVar8 = _atol(pcVar12);
  *(short *)(param_1 + 0x26a) = (short)lVar8;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  sVar1 = *(short *)(param_1 + 0x26a);
  if (sVar1 < 1) {
LAB_006ab046:
    uVar4 = 0;
LAB_006ab048:
    FUN_004fe8f0(uVar4,"Elf level error","error.log","..\\Elf.cpp",0x20d);
  }
  else if (4 < sVar1) {
    if ((sVar1 < 1) || (4 < sVar1)) goto LAB_006ab046;
    uVar4 = 1;
    goto LAB_006ab048;
  }
  iVar7 = FUN_006030b0(local_2c,3,1);
  if (*(uint *)(iVar7 + 0x18) < 0x10) {
    pcVar12 = (char *)(iVar7 + 4);
  }
  else {
    pcVar12 = *(char **)(iVar7 + 4);
  }
  lVar8 = _atol(pcVar12);
  *(short *)(param_1 + 0x268) = (short)lVar8;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  sVar1 = *(short *)(param_1 + 0x268);
  if (sVar1 < 1) {
LAB_006ab0c9:
    uVar4 = 0;
LAB_006ab0cb:
    FUN_004fe8f0(uVar4,"Elf skin template ID overflow","error.log","..\\Elf.cpp",0x210);
  }
  else if (7 < sVar1) {
    if ((sVar1 < 1) || (7 < sVar1)) goto LAB_006ab0c9;
    uVar4 = 1;
    goto LAB_006ab0cb;
  }
  iVar7 = FUN_006030b0(local_2c,1,2);
  if (*(uint *)(iVar7 + 0x18) < 0x10) {
    pcVar12 = (char *)(iVar7 + 4);
  }
  else {
    pcVar12 = *(char **)(iVar7 + 4);
  }
  lVar8 = _atol(pcVar12);
  *(short *)(param_1 + 0x266) = (short)lVar8;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  *(short *)(param_1 + 0x266) = *(short *)(param_1 + 0x266) + -1;
  if ((*(short *)(param_1 + 0x266) < 0) || (0xb < *(short *)(param_1 + 0x266))) {
    FUN_004fe8f0(0,"Elf model ID overflow","error.log","..\\Elf.cpp",0x214);
  }
  uVar13 = 0;
  iVar7 = FUN_006aca10();
  if (iVar7 != 0) {
    param_2 = (ushort *)(param_1 + 0x2b0);
    param_4 = 0;
    do {
      if ((*(int *)(iVar3 + 100) == 0) ||
         ((uint)((*(int *)(iVar3 + 0x68) - *(int *)(iVar3 + 100)) / 0x24) <= uVar13)) {
        FUN_004dd294();
      }
      *(undefined4 *)(param_2 + -2) = *(undefined4 *)(param_4 + *(int *)(iVar3 + 100));
      if ((*(int *)(iVar3 + 100) == 0) ||
         ((uint)((*(int *)(iVar3 + 0x68) - *(int *)(iVar3 + 100)) / 0x24) <= uVar13)) {
        FUN_004dd294();
      }
      *param_2 = (ushort)*(byte *)(param_4 + 4 + *(int *)(iVar3 + 100));
      param_2[2] = 0;
      param_2[3] = 0;
      if ((*(int *)(iVar3 + 100) == 0) ||
         ((uint)((*(int *)(iVar3 + 0x68) - *(int *)(iVar3 + 100)) / 0x24) <= uVar13)) {
        FUN_004dd294();
      }
      param_2[4] = (ushort)*(byte *)(param_4 + 4 + *(int *)(iVar3 + 100));
      param_2 = param_2 + 8;
      param_4 = param_4 + 0x24;
      uVar13 = uVar13 + 1;
      uVar9 = FUN_006aca10();
    } while (uVar13 < uVar9);
  }
  puVar10 = (undefined4 *)(param_1 + 0xc);
  iVar3 = 3;
  do {
    puVar10[-1] = 0;
    *puVar10 = 0;
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    puVar10[9] = 0;
    puVar10 = puVar10 + 0x20;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined2 *)(param_1 + 400) = 0;
  *(undefined1 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x195) = 0;
  cVar2 = FUN_006a9780(*(undefined4 *)(param_1 + 0x240),param_5,*(undefined4 *)(param_1 + 0x23c),0);
  if (cVar2 == '\0') {
    if (local_4c < 0x10) {
      ExceptionList = local_10;
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_60);
  }
  pcVar12 = *(char **)(iVar6 + 0x18);
  if (pcVar12 != "none") {
    if (pcVar12 != (char *)0x0) {
      bVar14 = true;
      iVar3 = 5;
      pcVar5 = "none";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar14 = *pcVar12 == *pcVar5;
        pcVar12 = pcVar12 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar14);
      if (bVar14) goto LAB_006ab3df;
    }
    cVar2 = FUN_0046d9f0(&DAT_00c4f132);
    if (cVar2 == '\0') {
      pcVar12 = *(char **)(iVar6 + 0x18);
      local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
      local_14 = 0xf;
      local_18 = 0;
      pcVar5 = pcVar12;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar12,(int)pcVar5 - (int)(pcVar12 + 1));
      local_8._0_1_ = 1;
      if (local_18 < 2) {
        FUN_004dd294();
      }
      ppppuVar11 = (undefined4 ****)local_28[0];
      if (local_14 < 0x10) {
        ppppuVar11 = local_28;
      }
      cVar2 = *(char *)((int)ppppuVar11 + 2);
      iVar3 = FUN_006030b0(local_80,6,2);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar12 = (char *)(iVar3 + 4);
      }
      else {
        pcVar12 = *(char **)(iVar3 + 4);
      }
      lVar8 = _atol(pcVar12);
      if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_7c);
      }
      (**(code **)(**(int **)(param_1 + 0x2ec) + 0x4c))(cVar2 + -0x61,lVar8);
      local_8._0_1_ = 0;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28[0]);
      }
    }
  }
LAB_006ab3df:
  pcVar12 = *(char **)(iVar6 + 0x10);
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  pcVar5 = pcVar12;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar12,(int)pcVar5 - (int)(pcVar12 + 1));
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_34 < 9) goto LAB_006ab4b5;
  iVar3 = FUN_006030b0(local_80,6,2);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar12 = (char *)(iVar3 + 4);
  }
  else {
    pcVar12 = *(char **)(iVar3 + 4);
  }
  lVar8 = _atol(pcVar12);
  *(short *)(param_1 + 0x264) = (short)lVar8 + -0x32;
  if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_7c);
  }
  sVar1 = *(short *)(param_1 + 0x264);
  if (sVar1 < 1) {
LAB_006ab48f:
    uVar4 = 0;
  }
  else {
    if (sVar1 < 7) goto LAB_006ab4b5;
    if ((sVar1 < 1) || (6 < sVar1)) goto LAB_006ab48f;
    uVar4 = 1;
  }
  FUN_004fe8f0(uVar4,"Elf face id error","error.log","..\\Elf.cpp",0x23c);
LAB_006ab4b5:
  *(undefined2 *)(param_1 + 0x1e0) = 0;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  if (local_4c < 0x10) {
    ExceptionList = local_10;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_60);
}



// --- FUN_006ab510 @ 006ab510 (159 bytes) ---

uint __thiscall FUN_006ab510(int param_1,float param_2)

{
  uint in_EAX;
  int iVar1;
  
  if (*(int *)(param_1 + 0x2ec) != 0) {
    iVar1 = FUN_00665660();
    if (((iVar1 == 0xc1d) || (iVar1 == 0xc1e)) || (iVar1 == 0xc1f)) {
      if (*(float *)(param_1 + 0x2f8) < param_2 !=
          (NAN(*(float *)(param_1 + 0x2f8)) || NAN(param_2))) {
        return 1;
      }
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x2ec) + 8);
    *(undefined4 *)(iVar1 + 0x54) = DAT_00d3da5c;
    *(undefined4 *)(iVar1 + 0x58) = DAT_00d3da60;
    *(undefined4 *)(iVar1 + 0x5c) = DAT_00d3da64;
    param_2 = 2.63444e-43;
    (**(code **)(*DAT_00d76b9c + 0x10))(*(undefined4 *)(param_1 + 0x380),&param_2);
    in_EAX = FUN_006a9f00();
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_006ab5b0 @ 006ab5b0 (972 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006ab860) */
/* WARNING: Removing unreachable block (ram,0x006ab82b) */
/* WARNING: Removing unreachable block (ram,0x006ab65f) */
/* WARNING: Removing unreachable block (ram,0x006ab68e) */
/* WARNING: Removing unreachable block (ram,0x006ab953) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006ab5b0(int param_1,int param_2)

{
  int iVar1;
  short sVar2;
  float fVar3;
  int *piVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = param_2;
  puStack_c = &LAB_00bfee31;
  local_10 = ExceptionList;
  fVar3 = *(float *)(param_1 + 0x350) + _DAT_00c92768;
  if (_DAT_00d71370 < fVar3 != (NAN(_DAT_00d71370) || NAN(fVar3))) {
    return;
  }
  iVar8 = 0;
  ExceptionList = &local_10;
  *(float *)(param_1 + 0x350) = _DAT_00d71370;
  iVar1 = *(int *)(param_1 + 0x380);
  local_8 = 0;
  local_14 = iVar1;
  if (*(int *)(param_1 + 0x340) == 5) {
    param_2 = 0x2538;
    FUN_00ba9d20(&param_2);
    param_2 = 0x254a;
    FUN_00ba9d20(&param_2);
    param_2 = 0x254b;
    FUN_00ba9d20(&param_2);
    do {
      uVar6 = _rand();
      sVar2 = (short)(uVar6 % 0);
    } while ((int)sVar2 == *(int *)(param_1 + 0x34c));
    *(int *)(param_1 + 0x34c) = (int)sVar2;
    FUN_004dd294();
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(undefined4 *)(sVar2 * 4));
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
    local_18 = 0xbb;
    (**(code **)(*DAT_00d76b9c + 0x10))(iVar1,&local_18);
    if (*(int *)(param_1 + 0x2ec) == 0) goto LAB_006ab945;
    if (*(char *)(param_1 + 0x349) != '\0') {
      iVar7 = FUN_00665670();
      if (iVar7 != 0xbc7) {
        uVar5 = FUN_00665670();
        *(undefined2 *)(param_1 + 0x33c) = uVar5;
      }
      puVar9 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x2ec) + 8) + 0x30);
      puVar10 = (undefined4 *)(param_1 + 0x35c);
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      uVar5 = FUN_00665730();
      *(undefined2 *)(param_1 + 0x2fe) = uVar5;
    }
    FUN_006a78b0();
    iVar7 = FUN_00665670();
    if ((iVar7 != 0xbc7) && (*(int *)(param_1 + 0x2ec) != 0)) {
      FUN_00665c20();
    }
    uVar11 = 0xbc7;
  }
  else {
    if ((5 < param_2) && (iVar8 = param_2 / 5, param_2 == iVar8 * 5)) {
      iVar8 = iVar8 + -1;
    }
    param_2 = param_2 + 600;
    FUN_00ba9d20(&param_2);
    if (iVar7 < 6) {
      iVar7 = 0;
      do {
        if ((iVar7 != 4) || (*(short *)(param_1 + 0x260) == 0)) {
          param_2 = iVar7 + iVar8 * 5 + 0x2bd;
          FUN_00ba9d20(&param_2);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 5);
    }
    else {
      iVar7 = 0;
      do {
        if (((iVar7 != 3) && (iVar7 != 4)) && ((iVar7 != 9 || (*(short *)(param_1 + 0x260) == 0))))
        {
          param_2 = iVar7 + iVar8 * 5 + 0x2b8;
          FUN_00ba9d20(&param_2);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 10);
    }
    do {
      uVar6 = _rand();
      sVar2 = (short)(uVar6 % 0);
    } while ((int)sVar2 == *(int *)(param_1 + 0x34c));
    *(int *)(param_1 + 0x34c) = (int)sVar2;
    piVar4 = DAT_00d7c4e4;
    FUN_004dd294();
    local_1c = (**(code **)(*piVar4 + 0x44))(*(undefined4 *)(sVar2 * 4));
    local_20 = 0xbb;
    (**(code **)(*DAT_00d76b9c + 0x10))(local_14,&local_20);
    if (*(int *)(param_1 + 0x2ec) == 0) goto LAB_006ab945;
    if (*(char *)(param_1 + 0x349) != '\0') {
      iVar7 = FUN_00665670();
      if (iVar7 != 0xced) {
        uVar5 = FUN_00665670();
        *(undefined2 *)(param_1 + 0x33c) = uVar5;
      }
      puVar9 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x2ec) + 8) + 0x30);
      puVar10 = (undefined4 *)(param_1 + 0x35c);
      for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      uVar5 = FUN_00665730();
      *(undefined2 *)(param_1 + 0x2fe) = uVar5;
    }
    FUN_006a78b0();
    iVar7 = FUN_00665670();
    if ((iVar7 != 0xced) && (*(int *)(param_1 + 0x2ec) != 0)) {
      FUN_00665c20();
    }
    FUN_00665690((int)*(short *)(param_1 + 0x264));
    uVar11 = 0xced;
  }
  FUN_006a6410(uVar11,1);
LAB_006ab945:
  *(undefined1 *)(param_1 + 0x349) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_006ab990 @ 006ab990 (1992 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006abc88) */
/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_006ab990(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined3 uVar5;
  char cVar6;
  int iVar7;
  undefined4 *******pppppppuVar8;
  int iVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined4 *******local_88 [4];
  undefined4 local_78;
  uint local_74;
  undefined4 *******local_6c [2];
  undefined1 local_64 [4];
  int local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  undefined4 *local_4c;
  int local_48;
  undefined1 local_44 [4];
  int local_40;
  int local_3c;
  undefined4 local_38;
  int *local_34;
  undefined4 *local_30;
  int local_2c;
  undefined1 local_28 [4];
  int local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  char local_16;
  char local_15;
  char local_14;
  char local_13;
  char local_12;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfee86;
  local_10 = ExceptionList;
  local_74 = 0xf;
  local_78 = 0;
  local_88[0] = (undefined4 *******)((uint)local_88[0] & 0xffffff00);
  ExceptionList = &local_10;
  local_2c = param_1;
  FUN_004096a0(&DAT_00c4f132,0);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  sVar1 = *(short *)(param_1 + 0x188);
  local_8._1_3_ = 0;
  uVar5 = local_8._1_3_;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  if (sVar1 == 2) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x98))(*(undefined4 *)(param_1 + 0x18c));
    if (iVar7 != 0) {
      FUN_006acec0(iVar7 + 0x30);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_006acbb0(&local_34,param_1 + 400);
      puVar2 = local_4c;
      if ((local_34 == (int *)0x0) || (local_34 != &local_50)) {
        FUN_004dd294();
      }
      if (local_30 != puVar2) {
        if (local_34 == (int *)0x0) {
          FUN_004dd294();
        }
        if (local_30 == (undefined4 *)local_34[1]) {
          FUN_004dd294();
        }
        FUN_004095b0(local_30 + 4,0,0xffffffff);
        pppppppuVar8 = local_88[0];
        if (local_74 < 0x10) {
          pppppppuVar8 = local_88;
        }
        FUN_004ff6b0(pppppppuVar8,0x23,local_44);
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_005fe350(&local_34,&local_50,*local_4c,&local_50,local_4c);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
LAB_006abc4a:
    if (local_40 != 0) {
      if ((local_3c - local_40) / 0x1c == 3) {
        local_8._0_1_ = 7;
        local_58 = 0;
        local_5c = 0;
        local_60 = 0;
        if (*(uint *)(local_40 + 0x50) < 0x10) {
          iVar7 = local_40 + 0x3c;
        }
        else {
          iVar7 = *(int *)(local_40 + 0x3c);
        }
        FUN_004ff6b0(iVar7,0x3a,local_64);
        local_13 = '\0';
        local_12 = '\0';
        local_15 = '\0';
        local_11 = '\0';
        local_14 = '\0';
        local_16 = '\0';
        local_54 = 0;
        local_48 = 0;
LAB_006abcd0:
        do {
          while( true ) {
            if ((local_60 == 0) || ((uint)((local_5c - local_60) / 0x1c) <= local_54))
            goto LAB_006abf6f;
            local_24 = 0;
            local_20 = (undefined4 *)0x0;
            local_1c = 0;
            local_8._0_1_ = 8;
            if (*(uint *)(local_60 + 0x18 + local_48) < 0x10) {
              iVar7 = local_60 + 4 + local_48;
            }
            else {
              iVar7 = *(int *)(local_60 + 4 + local_48);
            }
            FUN_004ff6b0(iVar7,0x20,local_28);
            if (local_24 != 0) break;
LAB_006abd54:
            local_8._0_1_ = 7;
            if (local_24 != 0) {
              FUN_004fd590(local_24,local_20,local_28,local_48);
LAB_006abf51:
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_24);
            }
LAB_006abf59:
            local_8._0_1_ = 7;
            local_54 = local_54 + 1;
            local_48 = local_48 + 0x1c;
            local_1c = 0;
            local_20 = (undefined4 *)0x0;
            local_24 = 0;
          }
          iVar7 = (int)local_20 - local_24 >> 0x1f;
          iVar9 = ((int)local_20 - local_24) / 0x1c + iVar7;
          if ((uint)(iVar9 - iVar7) < 2) goto LAB_006abd54;
          if (iVar9 == iVar7) {
            FUN_004dd294();
          }
          iVar7 = FUN_00535f10(0,*(undefined4 *)(local_24 + 0x14),"GiveGold",8);
          if (iVar7 == 0) {
LAB_006abf2c:
            local_16 = '\x01';
            local_8._0_1_ = 7;
            if (local_24 != 0) {
              FUN_004fd590(local_24,local_20,local_28,local_30);
              goto LAB_006abf51;
            }
            goto LAB_006abf59;
          }
          if ((local_24 == 0) ||
             (iVar7 = (int)local_20 - local_24 >> 0x1f,
             ((int)local_20 - local_24) / 0x1c + iVar7 == iVar7)) {
            FUN_004dd294();
          }
          iVar7 = FUN_00535f10(0,*(undefined4 *)(local_24 + 0x14),"GiveItem",8);
          if (iVar7 == 0) goto LAB_006abf2c;
          iVar7 = FUN_004fb4e0(0);
          iVar7 = FUN_00535f10(0,*(undefined4 *)(iVar7 + 0x14),"CharExp",7);
          if (iVar7 != 0) {
            iVar7 = FUN_004fb4e0(0);
            iVar7 = FUN_00535f10(0,*(undefined4 *)(iVar7 + 0x14),"SkillExp",8);
            if (iVar7 == 0) {
              local_14 = '\x01';
              local_8._0_1_ = 7;
              FUN_004fdc20();
              local_54 = local_54 + 1;
              local_48 = local_48 + 0x1c;
              goto LAB_006abcd0;
            }
            pcVar10 = "ElfFamiliar";
            FUN_004fb4e0(0);
            iVar7 = FUN_005ebf10(pcVar10);
            if (iVar7 != 0) {
              pcVar10 = "ElfMood";
              FUN_004fb4e0(0);
              iVar7 = FUN_005ebf10(pcVar10);
              if (iVar7 != 0) {
                pcVar10 = "ElfEnergy";
                FUN_004fb4e0(0);
                iVar7 = FUN_005ebf10(pcVar10);
                if (iVar7 != 0) {
                  pcVar10 = "ElfLeave";
                  FUN_004fb4e0(0);
                  iVar7 = FUN_005ebf10(pcVar10);
                  local_8._0_1_ = 7;
                  if (iVar7 != 0) goto LAB_006abe0a;
                  local_13 = '\x01';
                  FUN_004fdc20();
                  local_54 = local_54 + 1;
                  local_48 = local_48 + 0x1c;
                  goto LAB_006abcd0;
                }
              }
            }
            puVar11 = &DAT_00c5f6ac;
            FUN_004fb4e0(1);
            iVar7 = FUN_005ebf10(puVar11);
            if (iVar7 == 0) {
              local_12 = '\x01';
              local_8._0_1_ = 7;
              FUN_004fdc20();
              local_54 = local_54 + 1;
              local_48 = local_48 + 0x1c;
            }
            else {
              local_15 = '\x01';
              local_8._0_1_ = 7;
              FUN_004fdc20();
              local_54 = local_54 + 1;
              local_48 = local_48 + 0x1c;
            }
            goto LAB_006abcd0;
          }
          local_11 = '\x01';
LAB_006abe0a:
          local_8._0_1_ = 7;
          FUN_004fdc20();
          local_54 = local_54 + 1;
          local_48 = local_48 + 0x1c;
        } while( true );
      }
      goto joined_r0x006ac02e;
    }
  }
  else {
    local_8._1_3_ = uVar5;
    if ((sVar1 == 1) || (sVar1 == 8)) {
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x94))(*(undefined4 *)(param_1 + 0x18c));
      if (iVar7 != 0) {
        FUN_006acec0(iVar7 + 0x54);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_006acbb0(&local_34,local_2c + 400);
        puVar2 = local_20;
        piVar3 = local_34;
        if ((local_34 == (int *)0x0) || (local_34 != &local_24)) {
          FUN_004dd294();
        }
        puVar4 = local_30;
        if (local_30 != puVar2) {
          if (piVar3 == (int *)0x0) {
            FUN_004dd294();
          }
          if (puVar4 == (undefined4 *)piVar3[1]) {
            FUN_004dd294();
          }
          FUN_00409770(puVar4 + 4);
          local_8 = CONCAT31(local_8._1_3_,4);
          if (local_58 < 0x10) {
            local_6c[0] = local_6c;
          }
          FUN_004ff6b0(local_6c[0],0x23,local_44);
          FUN_006703d0();
        }
        local_8._0_1_ = 1;
        FUN_005ff380();
      }
      goto LAB_006abc4a;
    }
    if (sVar1 == 3) {
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x9c))(*(undefined4 *)(param_1 + 0x18c));
      if (iVar7 != 0) {
        FUN_006acf50(iVar7 + 0x44);
        local_8._0_1_ = 5;
        FUN_006acbb0(&local_4c,param_1 + 400);
        local_30 = local_20;
        local_34 = &local_24;
        cVar6 = FUN_006237b0(&local_34);
        if (cVar6 != '\0') {
          iVar7 = FUN_0087bd80();
          FUN_00409770(iVar7 + 4);
          local_8._0_1_ = 6;
          if (local_58 < 0x10) {
            local_6c[0] = local_6c;
          }
          FUN_004ff6b0(local_6c[0],0x23,local_44);
          FUN_006703d0();
        }
        local_8._0_1_ = 1;
        FUN_005ff380();
      }
      goto LAB_006abc4a;
    }
  }
  goto LAB_006ac146;
LAB_006abf6f:
  if (local_13 != '\0') {
    *(undefined4 *)(local_2c + 0x388) = 1;
    if (local_60 != 0) {
      FUN_004fd590(local_60,local_5c,local_64,local_30);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60);
    }
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    if (local_40 != 0) {
      FUN_004fd590(local_40,local_3c,local_44,local_30);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    goto joined_r0x006abfdc;
  }
  if (local_12 == '\0') {
    if (local_15 != '\0') {
      *(undefined4 *)(local_2c + 0x388) = 3;
      FUN_004fdc20();
      FUN_004fdc20();
      goto joined_r0x006abfdc;
    }
    if (local_11 != '\0') {
      *(undefined4 *)(local_2c + 0x388) = 4;
      FUN_004fdc20();
      FUN_004fdc20();
      goto joined_r0x006abfdc;
    }
    if (local_14 != '\0') {
      *(undefined4 *)(local_2c + 0x388) = 5;
LAB_006ac0cb:
      FUN_004fdc20();
      FUN_004fdc20();
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    if (local_16 != '\0') {
      *(undefined4 *)(local_2c + 0x388) = 6;
      goto LAB_006ac0cb;
    }
    *(undefined4 *)(local_2c + 0x388) = 7;
    FUN_004fdc20();
  }
  else {
    *(undefined4 *)(local_2c + 0x388) = 2;
    if (local_60 != 0) {
      FUN_004fd590(local_60,local_5c,local_64,local_30);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_60);
    }
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
  }
joined_r0x006ac02e:
  if (local_40 != 0) {
    FUN_004fd590(local_40,local_3c,local_44,local_30);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
LAB_006ac146:
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
joined_r0x006abfdc:
  if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_88[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006ac180 @ 006ac180 (398 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_006ac180(int param_1)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_006a78b0();
  if (*(int *)(param_1 + 0x2ec) != 0) {
    uVar2 = FUN_00665680();
    if ((char)uVar2 == '\0') goto LAB_006ac308;
  }
  fVar1 = *(float *)(param_1 + 0x308) + _DAT_00c46894;
  uVar2 = CONCAT22((short)(uVar2 >> 0x10),
                   (ushort)(fVar1 < _DAT_00d71370) << 8 |
                   (ushort)(NAN(fVar1) || NAN(_DAT_00d71370)) << 10 |
                   (ushort)(fVar1 == _DAT_00d71370) << 0xe);
  if (fVar1 < _DAT_00d71370 == (NAN(fVar1) || NAN(_DAT_00d71370))) goto LAB_006ac308;
  uVar2 = *(uint *)(param_1 + 0x390);
  if (*(short *)(param_1 + 0x26a) == 1) {
    if (uVar2 == 5) {
      if (*(char *)(param_1 + 0x19a) == '\0') {
        uVar2 = FUN_006a6410(0xbc3,1);
        if (*(int *)(param_1 + 0x2ec) != 0) {
          FUN_00665690(*(short *)(param_1 + 0x264) + 0x14);
          uVar2 = FUN_00665700(*(short *)(param_1 + 0x264) + 0x14);
          *(float *)(param_1 + 0x308) = _DAT_00d71370;
          return uVar2 & 0xffffff00;
        }
      }
      else {
        uVar4 = 0;
        uVar3 = 0xbbd;
LAB_006ac1eb:
        uVar2 = FUN_006a6410(uVar3,uVar4);
        if (*(int *)(param_1 + 0x2ec) != 0) {
          FUN_00665690(0x1f);
          uVar2 = FUN_00665700(0x1f);
          *(float *)(param_1 + 0x308) = _DAT_00d71370;
          return uVar2 & 0xffffff00;
        }
      }
    }
    else {
LAB_006ac2e0:
      if (uVar2 == 6) {
        if (*(int *)(param_1 + 0x388) == 0) {
          FUN_006ab990();
        }
        uVar2 = FUN_006a6c00();
      }
    }
  }
  else {
    if (uVar2 != 5) goto LAB_006ac2e0;
    uVar4 = 1;
    if (*(char *)(param_1 + 0x19a) != '\0') {
      uVar3 = 0xbbe;
      goto LAB_006ac1eb;
    }
    uVar2 = FUN_006a6410(0xbc5,1);
    if (*(int *)(param_1 + 0x2ec) != 0) {
      FUN_00665690(*(short *)(param_1 + 0x264) + 0x14);
      uVar2 = FUN_00665700(*(short *)(param_1 + 0x264) + 0x14);
      *(float *)(param_1 + 0x308) = _DAT_00d71370;
      return uVar2 & 0xffffff00;
    }
  }
  *(float *)(param_1 + 0x308) = _DAT_00d71370;
LAB_006ac308:
  return uVar2 & 0xffffff00;
}



// --- FUN_006ac310 @ 006ac310 (895 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006ac310(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  local_8 = 0;
  iVar3 = param_1[0xcc];
  param_1[0xcd] = param_2;
  switch(param_2) {
  case 0:
    param_1[0xe5] = (int)FUN_006a8690;
    if ((char)param_1[0x67] != '\0') {
      FUN_006a8400(0);
      FUN_006659f0(0xc81);
      uVar5 = *(undefined4 *)(param_1[0xbb] + 0xa0);
      piVar4 = param_1 + 0xbc;
      FUN_006a62b0(piVar4,uVar5);
      FUN_0061aba0(piVar4,uVar5);
    }
    break;
  case 1:
    param_1[0xe5] = (int)FUN_006a8a80;
    iVar3 = 4;
    break;
  case 2:
    param_1[0xe5] = (int)FUN_006a8b70;
    iVar3 = 4;
    break;
  case 3:
    param_1[0xe5] = (int)FUN_006a8c60;
    iVar3 = 4;
    break;
  case 4:
    param_1[0xe5] = (int)FUN_006a8d50;
    iVar3 = 9;
    FUN_006a78b0();
    FUN_005f9210(&DAT_00d3daa4);
    param_1[0xcc] = 9;
    break;
  case 5:
    param_1[0xe5] = (int)FUN_006ab510;
    iVar3 = 3;
    break;
  case 6:
    param_1[0xe5] = (int)FUN_006a6b60;
    goto LAB_006ac4b3;
  case 7:
    param_1[0xe5] = (int)FUN_006a6b90;
LAB_006ac4b3:
    iVar3 = 5;
    param_1[0xbe] = (int)(_DAT_00d7136c + _DAT_00c8b788);
    break;
  case 8:
  case 9:
    param_1[0xe5] = (int)FUN_006a8740;
    if ((char)param_1[0x67] != '\0') {
      if (param_2 == 8) {
        uVar5 = 0xce8;
      }
      else {
        uVar5 = 0xce7;
      }
      FUN_006659f0(uVar5);
      FUN_006a6b30(0);
      FUN_006a8400(0);
      uVar5 = *(undefined4 *)(param_1[0xbb] + 0xa0);
      piVar4 = param_1 + 0xbc;
      FUN_006a62b0(piVar4,uVar5);
      FUN_0061aba0(piVar4,uVar5);
    }
    break;
  case 10:
    param_1[0xe5] = (int)FUN_006ac180;
    if (param_1[0xbb] == 0) {
      return;
    }
    FUN_00665c20();
    FUN_00665960(0xbb9);
    (**(code **)(*(int *)param_1[0xbb] + 0x14))(0x3f800000);
    iVar3 = 7;
    FUN_006a7020(0);
    local_8 = _DAT_00c8d77c;
    *(undefined1 *)(param_1 + 0xd2) = 0;
    cVar2 = FUN_006a6970();
    if (cVar2 != '\0') {
      param_1[0xc0] = 0;
    }
    break;
  case 0xb:
    param_1[0xe5] = (int)FUN_006a8950;
    break;
  case 0xc:
    param_1[0xe5] = (int)FUN_006a8e50;
    break;
  case 0xd:
    param_1[0xe5] = (int)FUN_006a8f00;
    break;
  case 0xe:
    param_1[0xe5] = (int)FUN_006a88a0;
    if ((char)param_1[0x67] != '\0') {
      FUN_006659f0(0xce8);
      FUN_006a6b30(0);
      FUN_006a8400(0);
      uVar5 = *(undefined4 *)(param_1[0xbb] + 0xa0);
      piVar4 = param_1 + 0xbc;
      FUN_006a62b0(piVar4,uVar5);
      FUN_0061aba0(piVar4,uVar5);
    }
    break;
  case -3:
    param_1[0xe5] = (int)FUN_006a7800;
    break;
  case -2:
    param_1[0xc4] = 0;
    param_1[0xe5] = (int)FUN_006a85b0;
    if ((param_1[0xe4] == 2) && (param_1[0xbb] != 0)) {
      FUN_00665c20();
      FUN_00665960(0xbb9);
    }
    break;
  case -1:
    iVar1 = *(int *)(param_1[0xbb] + 8);
    param_1[0xc9] = *(int *)(iVar1 + 0x54);
    param_1[0xca] = *(int *)(iVar1 + 0x58);
    iVar1 = *(int *)(iVar1 + 0x5c);
    param_1[0xd5] = 0;
    param_1[0xcb] = iVar1;
    param_1[0xe5] = (int)FUN_006a7640;
  }
  param_1[0xbd] = (int)_DAT_00d7136c;
  if (*(char *)((int)param_1 + 0x349) == '\0') {
    FUN_006a7e10();
  }
  if (iVar3 != param_1[0xcc]) {
    (**(code **)(*param_1 + 0x20))(iVar3,local_8);
  }
  return;
}



// --- FUN_006ac6e0 @ 006ac6e0 (800 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_006ac6e0(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfeec2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = (int)&PTR_FUN_00c926e4;
  piVar1 = param_1 + 2;
  iVar3 = 2;
  do {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    piVar1[10] = 0;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
    piVar1[0xe] = 0;
    piVar1[0xf] = 0;
    piVar1[0x10] = -1;
    piVar1[0x11] = -1;
    piVar1[0x12] = -1;
    piVar1[0x13] = -1;
    piVar1[0x14] = -1;
    piVar1[0x15] = -1;
    *(undefined2 *)((int)piVar1 + 0x72) = 0xffff;
    piVar1[0x16] = 0;
    *(undefined2 *)(piVar1 + 0x17) = 0;
    piVar1[0x18] = 0;
    *(undefined2 *)(piVar1 + 0x19) = 0;
    *(undefined2 *)((int)piVar1 + 0x66) = 0;
    piVar1[0x1a] = 0;
    *(undefined2 *)(piVar1 + 0x1b) = 0;
    *(undefined2 *)((int)piVar1 + 0x6e) = 0;
    *(undefined2 *)(piVar1 + 0x1c) = 0;
    piVar1[0x1d] = 0;
    piVar1[0x1e] = 0;
    *(undefined2 *)(piVar1 + 0x1f) = 0;
    piVar1 = piVar1 + 0x20;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  param_1[0x7f] = 0xf;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  param_1[0x86] = param_2;
  param_1[0x8e] = 0xf;
  param_1[0x8d] = 0;
  *(undefined1 *)(param_1 + 0x89) = 0;
  param_1[0xbe] = 0;
  param_1[0xc0] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xc5] = 0;
  param_1[0xd5] = 0;
  local_8 = 3;
  param_1[0xcc] = 0;
  param_1[0xcd] = -2;
  param_1[0xce] = -2;
  param_1[0xe1] = 0;
  param_1[0xe5] = 0;
  FUN_006aa340();
  param_1[0xc4] = 0;
  iVar3 = param_1[0xcc];
  param_1[0xcd] = -2;
  param_1[0xe5] = (int)FUN_006a85b0;
  if ((param_1[0xe4] == 2) && (param_1[0xbb] != 0)) {
    FUN_00665c20();
    FUN_00665960(0xbb9);
  }
  param_1[0xbd] = _DAT_00d7136c;
  if (*(char *)((int)param_1 + 0x349) == '\0') {
    FUN_006a7e10();
  }
  if (iVar3 != param_1[0xcc]) {
    (**(code **)(*param_1 + 0x20))(iVar3,0);
  }
  param_1[0xc2] = 0;
  param_1[0xd1] = 0;
  param_1[0xc3] = 0;
  *(undefined1 *)(param_1 + 0x65) = 0;
  param_1[0xd4] = 0;
  *(undefined1 *)((int)param_1 + 0x195) = 0;
  param_1[0xc4] = 0;
  *(undefined2 *)((int)param_1 + 0x196) = 0;
  *(undefined1 *)((int)param_1 + 0x19a) = 0;
  *(undefined2 *)(param_1 + 0xbf) = 1;
  param_1[0xe4] = 0;
  param_1[0xd0] = 0;
  *(undefined2 *)(param_1 + 0xc1) = 0;
  *(undefined2 *)((int)param_1 + 0x2fe) = 0;
  param_1[0xe2] = 0;
  param_1[0xd3] = 0;
  *(undefined1 *)(param_1 + 0xd2) = 1;
  *(undefined1 *)((int)param_1 + 0x349) = 1;
  param_1[0xe3] = 0;
  *(undefined2 *)(param_1 + 0xcf) = 0xffff;
  *(undefined1 *)(param_1 + 0x67) = 1;
  *(undefined1 *)((int)param_1 + 0x19d) = 1;
  *(undefined1 *)(param_1 + 0xd6) = 0;
  FUN_00413170(&DAT_00c4f132);
  *(undefined2 *)((int)param_1 + 0x19e) = 0;
  param_1[0xe0] = 0;
  *(undefined2 *)(param_1 + 0x80) = 0;
  *(undefined2 *)((int)param_1 + 0x202) = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  *(undefined1 *)(param_1 + 0x83) = 0;
  *(undefined1 *)((int)param_1 + 0x20d) = 0;
  *(undefined2 *)((int)param_1 + 0x20e) = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  *(undefined1 *)((int)param_1 + 0x211) = 0;
  *(undefined2 *)((int)param_1 + 0x212) = 0;
  *(undefined1 *)(param_1 + 0x85) = 0;
  *(undefined1 *)((int)param_1 + 0x215) = 0;
  uVar2 = 0;
  piVar1 = param_1 + 0x6a;
  do {
    *(undefined1 *)((int)param_1 + uVar2 + 0x1a1) = 1;
    *piVar1 = 0;
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 < 6);
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  *(undefined2 *)(param_1 + 0x66) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006aca10 @ 006aca10 (31 bytes) ---

int __fastcall FUN_006aca10(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0x24;
}



// --- FUN_006aca30 @ 006aca30 (63 bytes) ---

int __thiscall FUN_006aca30(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x24) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 0x24;
}



// --- FUN_006aca70 @ 006aca70 (306 bytes) ---

undefined4 __thiscall FUN_006aca70(int param_1,int param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x90))(param_2);
  uVar6 = 0;
  if (iVar3 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x240) = param_2;
  *(ushort *)(param_1 + 0x244) = (ushort)*(byte *)(iVar3 + 8);
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(iVar3 + 0x48);
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(iVar3 + 0x50);
  uVar2 = *(undefined4 *)(iVar3 + 0x5c);
  *(undefined2 *)(param_1 + 0x268) = 1;
  *(undefined2 *)(param_1 + 0x264) = 1;
  *(undefined4 *)(param_1 + 0x254) = uVar2;
  *(undefined4 *)(param_1 + 600) = *(undefined4 *)(iVar3 + 0x70);
  *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(iVar3 + 0x74);
  iVar4 = FUN_006aca10();
  if (iVar4 != 0) {
    param_2 = 0;
    puVar7 = (ushort *)(param_1 + 0x2b0);
    do {
      if ((*(int *)(iVar3 + 100) == 0) ||
         ((uint)((*(int *)(iVar3 + 0x68) - *(int *)(iVar3 + 100)) / 0x24) <= uVar6)) {
        FUN_004dd294();
      }
      *(undefined4 *)(puVar7 + -2) = *(undefined4 *)(param_2 + *(int *)(iVar3 + 100));
      if ((*(int *)(iVar3 + 100) == 0) ||
         ((uint)((*(int *)(iVar3 + 0x68) - *(int *)(iVar3 + 100)) / 0x24) <= uVar6)) {
        FUN_004dd294();
      }
      pbVar1 = (byte *)(*(int *)(iVar3 + 100) + 4 + param_2);
      param_2 = param_2 + 0x24;
      *puVar7 = (ushort)*pbVar1;
      puVar7[2] = 0;
      puVar7[3] = 0;
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 8;
      uVar5 = FUN_006aca10();
    } while (uVar6 < uVar5);
  }
  return 1;
}



// --- FUN_006acbb0 @ 006acbb0 (110 bytes) ---

void __thiscall FUN_006acbb0(int param_1,int *param_2,short *param_3)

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
  if (*(char *)((int)local_8[1] + 0x2d) == '\0') {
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
    } while (*(char *)((int)puVar3 + 0x2d) == '\0');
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



// --- FUN_006acc20 @ 006acc20 (30 bytes) ---

undefined4 __thiscall FUN_006acc20(undefined4 param_1,byte param_2)

{
  FUN_006a9350();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}




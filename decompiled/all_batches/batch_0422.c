// === GrandFantasia.exe FULL DECOMPILE batch_0422.c (funcs 16841..16880 / 52225) ===

// --- FUN_0085dad0 @ 0085dad0 (218 bytes) ---

undefined4 FUN_0085dad0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\QuestAutoNotifyWnd.cpp",0x84);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar2 - 1000U < 0x5b) {
    uVar1 = (iVar2 - 1000U & 0xffff) / 10;
    iVar2 = FUN_0085d6d0(uVar1);
    if (iVar2 == 0) {
      uVar3 = FUN_004fea80("Get QuestState failed as the index [%hd] is invalid",uVar1,"UI.log",
                           "..\\QuestAutoNotifyWnd.cpp",0x8c);
      FUN_004fe8f0(0,uVar3);
      return 1;
    }
    FUN_00635520(**(undefined4 **)(iVar2 + 4),8,0xffff);
    puVar4 = (undefined4 *)FUN_0085d670(**(undefined4 **)(iVar2 + 4));
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 1;
    }
    FUN_0085d790();
  }
  return 1;
}



// --- FUN_0085dbb0 @ 0085dbb0 (140 bytes) ---

undefined4 FUN_0085dbb0(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (0x5a < param_2 - 1000U) {
    return 0;
  }
  if ((param_3 == 5) && (*(int *)(param_4 + 4) == 5)) {
    iVar1 = FUN_0085d6d0((param_2 - 1000U & 0xffff) / 10);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_MISSION::RTTI_Type_Descriptor,0);
    *(undefined4 *)(iVar2 + 0x40) = **(undefined4 **)(iVar1 + 4);
    *param_1 = 1;
    return 1;
  }
  return 1;
}



// --- FUN_0085dc40 @ 0085dc40 (152 bytes) ---

void __thiscall FUN_0085dc40(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_2;
  iVar2 = FUN_0085d670(*param_2);
  if (iVar2 == 0) {
    param_2 = (int *)FUN_00401370(8);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 2;
      param_2[1] = (int)piVar1;
      iVar2 = *piVar1;
      if (((iVar2 != 0x62f) && (iVar2 != 0x636)) && (iVar2 != 0x643)) {
        FUN_00a05610(&param_2);
        return;
      }
      iVar2 = **(int **)(param_1 + 0xd0);
      iVar3 = FUN_00a34630(iVar2,*(undefined4 *)(iVar2 + 4),&param_2);
      FUN_006fba10(1);
      *(int *)(iVar2 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
  }
  return;
}



// --- FUN_0085dce0 @ 0085dce0 (161 bytes) ---

void FUN_0085dce0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = **(int **)(param_1 + 4);
  while( true ) {
    iVar3 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == iVar3) break;
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(undefined2 *)(iVar2 + 0xc);
    if (iVar2 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    if (((*(short *)(iVar2 + 0xe) == 2) &&
        (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x50))(uVar1), iVar3 != 0)) &&
       ((*(uint *)(iVar3 + 0x24) >> 3 & 1) != 0)) {
      FUN_0085dc40(iVar3);
    }
    FUN_006293d0();
  }
  return;
}



// --- FUN_0085dd90 @ 0085dd90 (305 bytes) ---

undefined4 __thiscall FUN_0085dd90(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 < 0x3ea) {
    if (iVar2 == 0x3e9) {
      iVar2 = *param_1;
      iVar1 = FUN_0060aa80();
      (**(code **)(iVar2 + 0x5c))(*(byte *)(iVar1 + 0xd4) >> 6 & 1);
      return 1;
    }
    if (iVar2 == 0x3a) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*(undefined4 *)(param_2[1] + 0x18));
      if ((iVar2 != 0) && ((*(uint *)(iVar2 + 0x24) >> 3 & 1) != 0)) {
        FUN_0085d750(iVar2);
        if (*(short *)(param_2[1] + 0x20) == 2) {
          FUN_0085dc40(iVar2);
        }
        FUN_0085d790();
        return 1;
      }
    }
    else if (iVar2 == 0x47) {
      FUN_0085dce0(param_2[1] + 0x10);
      FUN_0085d790();
      iVar2 = *param_1;
      iVar1 = FUN_0060aa80();
      (**(code **)(iVar2 + 0x5c))(*(byte *)(iVar1 + 0xd4) >> 6 & 1);
      return 1;
    }
  }
  else if (iVar2 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else if (iVar2 == 0x3ec) {
    iVar2 = *param_1;
    iVar1 = FUN_0060aa80();
    (**(code **)(iVar2 + 0x5c))(*(byte *)(iVar1 + 0xd4) >> 6 & 1);
    FUN_0085d790();
    return 1;
  }
  return 1;
}



// --- FUN_0085dee0 @ 0085dee0 (30 bytes) ---

undefined4 __thiscall FUN_0085dee0(undefined4 param_1,byte param_2)

{
  FUN_0085d4c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0085df10 @ 0085df10 (32 bytes) ---

void FUN_0085df10(int param_1)

{
  if (1 < param_1) {
    param_1 = param_1 + 1;
  }
  FUN_00636f40(param_1 + 1,1);
  return;
}



// --- FUN_0085df30 @ 0085df30 (34 bytes) ---

bool FUN_0085df30(int param_1,int param_2)

{
  return param_1 * param_1 + param_2 * param_2 < 0x5a4;
}



// --- FUN_0085df70 @ 0085df70 (109 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085df70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(float *)(param_1 + 0xcc) < _DAT_00d7136c) {
    iVar1 = FUN_00604210();
    if (*(char *)(iVar1 + 0x206) == '\0') {
      uVar2 = 3;
    }
    else {
      uVar2 = 1;
    }
    FUN_009c0f00(uVar2);
    *(float *)(param_1 + 0xcc) = _DAT_00d7136c + _DAT_00c4688c;
    return;
  }
  if (*(float *)(param_1 + 0xcc) < _DAT_00d7136c + _DAT_00c468a4) {
    FUN_009c0f00(3);
  }
  return;
}



// --- FUN_0085dfe0 @ 0085dfe0 (40 bytes) ---

void __fastcall FUN_0085dfe0(int param_1)

{
  if (*(int *)(param_1 + 0x2b8) != 0) {
    *(undefined4 *)(param_1 + 0x2b8) = 0;
    *(undefined4 *)(param_1 + 0x2b4) = 0;
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    *(undefined4 *)(param_1 + 0x2ac) = 0;
  }
  return;
}



// --- FUN_0085e010 @ 0085e010 (196 bytes) ---

int FUN_0085e010(int *param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e6a8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_2 = FUN_00455150(param_2);
  local_8 = 0;
  piVar5 = (int *)FUN_009bbd10(&param_2,1);
  piVar3 = (int *)*param_1;
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      LOCK();
      iVar4 = piVar3[1] + -1;
      piVar3[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    *param_1 = (int)piVar5;
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  iVar4 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar3 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar4,uVar2);
      param_2 = DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return param_2;
}



// --- FUN_0085e0e0 @ 0085e0e0 (67 bytes) ---

void __fastcall FUN_0085e0e0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x84);
  if (((uVar1 != 0) && (uVar1 <= *(ushort *)(param_1 + 0x7a))) && (uVar2 = 0, uVar1 != 0)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x74) + uVar2 * 4) != 0) {
        FUN_0047d4c0(DAT_00d6fcd8);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x84));
  }
  return;
}



// --- FUN_0085e130 @ 0085e130 (282 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085e130(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar2 = FUN_00604210();
  if (*(char *)(iVar2 + 0x144a) != '\0') {
    if (_DAT_00d7136c <= *(float *)(param_1 + 0x13c)) {
      if (_DAT_00d7136c + _DAT_00c468a4 <= *(float *)(param_1 + 0x13c)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
      FUN_009c0f00(uVar3);
    }
    else {
      *(float *)(param_1 + 0x13c) = _DAT_00d7136c + _DAT_00c4688c;
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar3 = FUN_009c0700(0xfd2);
    iVar2 = ___RTDynamicCast(uVar3,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RadarWnd.cpp",0xfd2);
    }
    else {
      if ((DAT_00d776f4 != 0) && (cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xcd), cVar1 == '\0'))
      {
        if (*(float *)(param_1 + 0x140) < _DAT_00d7136c) {
          *(float *)(param_1 + 0x140) = _DAT_00d7136c + _DAT_00c4688c;
          return;
        }
        if (*(float *)(param_1 + 0x140) < _DAT_00d7136c + _DAT_00c468a4) {
          FUN_009c0f00(2);
          return;
        }
        FUN_009c0f00(1);
        return;
      }
      FUN_009c0f00(0);
    }
  }
  return;
}



// --- FUN_0085e250 @ 0085e250 (205 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085e250(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x7d2);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RadarWnd.cpp",0x7d2);
    }
  }
  if (_DAT_00ca2c3c < *(float *)(param_1 + 0x108)) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  FUN_009c0f00(uVar1);
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CButton::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x7d1);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\RadarWnd.cpp",0x7d1);
    }
  }
  if (_DAT_00c8bdf0 < *(float *)(param_1 + 0x108) !=
      (NAN(_DAT_00c8bdf0) || NAN(*(float *)(param_1 + 0x108)))) {
    FUN_009c0f00(0);
    return;
  }
  FUN_009c0f00(3);
  return;
}



// --- FUN_0085e320 @ 0085e320 (92 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085e320(int param_1)

{
  FUN_009bf130();
  FUN_0085e0e0();
  if ((*(char *)(param_1 + 0x27d) == '\0') && (*(int *)(param_1 + 0xec) != 0)) {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  if ((*(int *)(param_1 + 0xf4) != 0) &&
     (_DAT_00d7136c < *(float *)(param_1 + 0xf8) !=
      (NAN(_DAT_00d7136c) || NAN(*(float *)(param_1 + 0xf8))))) {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  return;
}



// --- FUN_0085e380 @ 0085e380 (370 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085e380(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  fVar9 = _DAT_00c468a4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e6ba;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 8);
  iVar2 = *(int *)(iVar1 + 0x18);
  if (*(char *)(param_1 + 0x27d) == '\0') {
    iVar3 = *(int *)(iVar1 + 0x10);
    fVar5 = (*(float *)(param_1 + 0x114) - *(float *)(param_1 + 0x134)) + _DAT_00c49f78;
    fVar8 = (float)(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc));
    fVar4 = 1.0 / *(float *)(param_1 + 0x108);
    fVar7 = (*(float *)(param_1 + 0x130) + _DAT_00c49f78) - fVar8 * fVar4 * _DAT_00c468a4;
    ExceptionList = &local_10;
    *(float *)(param_1 + 0x118) = fVar7;
    fVar6 = (float)(iVar2 - iVar3);
    fVar5 = fVar5 - fVar6 * fVar4 * fVar9;
    *(float *)(param_1 + 0x11c) = fVar5;
    *(float *)(param_1 + 0x120) = fVar8 * fVar4 + fVar7;
    fVar6 = fVar6 * fVar4;
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x10);
    fVar8 = (float)(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc));
    fVar4 = 1.0 / *(float *)(param_1 + 0x108);
    fVar7 = _DAT_00ca2c40 - fVar4 * fVar8 * _DAT_00c468a4;
    ExceptionList = &local_10;
    *(float *)(param_1 + 0x118) = fVar7;
    fVar5 = (float)(iVar2 - iVar3);
    fVar6 = _DAT_00ca09d8 - fVar5 * fVar4 * fVar9;
    *(float *)(param_1 + 0x11c) = fVar6;
    *(float *)(param_1 + 0x120) = fVar4 * fVar8 + fVar7;
    fVar5 = fVar5 * fVar4;
  }
  *(float *)(param_1 + 0x124) = fVar5 + fVar6;
  uVar10 = FUN_009d7950(*(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c),
                        *(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124));
  local_8 = 0;
  (**(code **)(**(int **)(param_1 + 0xb0) + 0x34))(uVar10);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0085e500 @ 0085e500 (263 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0085e500(int param_1,float param_2,float param_3)

{
  int iVar1;
  float fVar2;
  short sVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x27d) == '\0') {
    if (((NAN(param_2) || NAN(*(float *)(param_1 + 0x130))) ==
         (param_2 == *(float *)(param_1 + 0x130))) ||
       ((NAN(*(float *)(param_1 + 0x134)) || NAN(param_3)) ==
        (*(float *)(param_1 + 0x134) == param_3))) {
      *(float *)(param_1 + 0x130) = param_2;
      *(float *)(param_1 + 0x134) = param_3;
      FUN_0085e380();
      fVar2 = *(float *)(param_1 + 0x138) + _DAT_00c468a4;
      if (fVar2 < _DAT_00d7136c != (NAN(fVar2) || NAN(_DAT_00d7136c))) {
        iVar1 = **(int **)(param_1 + 0xb8);
        sVar3 = FUN_004dcc30(DAT_00d44290,1);
        sVar3 = FUN_004dcc30((int)sVar3);
        uVar4 = FUN_004fea80("X:%hd, Y:%hd",(int)sVar3);
        (**(code **)(iVar1 + 0x48))(uVar4);
        *(float *)(param_1 + 0x138) = _DAT_00d7136c;
        return;
      }
    }
  }
  else if (NAN(*(float *)(param_1 + 0x130)) == (*(float *)(param_1 + 0x130) == 0.0)) {
    *(undefined4 *)(param_1 + 0x130) = 0;
    FUN_0085e380();
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    return;
  }
  return;
}



// --- FUN_0085e610 @ 0085e610 (163 bytes) ---

int * FUN_0085e610(int *param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  sVar2 = FUN_004dcc30();
  sVar3 = FUN_004dcc30();
  iVar1 = DAT_00d77ac0;
  if (0x5a4 < (int)sVar3 * (int)sVar3 + (int)sVar2 * (int)sVar2) {
    *param_1 = DAT_00d77abc;
    param_1[1] = iVar1;
    return param_1;
  }
  sVar2 = FUN_004dcc30();
  *param_1 = (int)sVar2;
  sVar2 = FUN_004dcc30();
  param_1[1] = (int)sVar2;
  return param_1;
}



// --- FUN_0085e6c0 @ 0085e6c0 (155 bytes) ---

undefined4 __thiscall FUN_0085e6c0(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  
  if (((param_2 == 0) || (param_3 != 0)) || (param_4 == 0)) {
    return 0;
  }
  uVar2 = *(uint *)(param_4 + 0xc);
  if ((uVar2 & 0x100) != 0) {
    uVar2 = uVar2 & 0xfffffeff;
  }
  if (*(int *)(param_4 + 8) == 0x18) {
    FUN_00604210();
    cVar1 = FUN_0067e650();
    if (cVar1 == '\0') {
      param_2 = 0x3ed;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&param_2);
    }
  }
  else if (((*(int *)(param_4 + 8) == 0x32) && (uVar2 == 0)) &&
          ((DAT_00d77aa4 == '\0' || (DAT_00d779e0 == DAT_00d779d4)))) {
    (**(code **)(*param_1 + 0xa0))(param_2);
    return 1;
  }
  return 1;
}



// --- FUN_0085e760 @ 0085e760 (812 bytes) ---

undefined2 __thiscall
FUN_0085e760(undefined4 *param_1,undefined4 param_2,float param_3,float param_4)

{
  if ((param_3 < 0.0 != (param_3 == 0.0)) || (param_4 < 0.0 != (param_4 == 0.0))) {
    return 0;
  }
  if ((param_3 < 0.0 == NAN(param_3)) && (0.0 <= param_4)) {
    *param_1 = param_2;
    param_1[0x23] = param_3;
    param_1[0x24] = param_4;
    FUN_009ecf20(0x10);
    FUN_0085e010(param_1 + 0x27,"map004.dds");
    FUN_0085e010(param_1 + 0x28,"map003.dds");
    FUN_0085e010(param_1 + 0x29,"map002.dds");
    FUN_0085e010(param_1 + 0x2a,"map005.dds");
    FUN_0085e010(param_1 + 0x2b,"map014.dds");
    FUN_0085e010(param_1 + 0x2c,"map012.dds");
    FUN_0085e010(param_1 + 0x2d,"map013.dds");
    FUN_0085e010(param_1 + 0x2e,"map015.dds");
    FUN_0085e010(param_1 + 0x2f,"map016.dds");
    FUN_0085e010(param_1 + 0x30,"map019.dds");
    FUN_0085e010(param_1 + 0x31,"map011.dds");
    FUN_0085e010(param_1 + 0x32,"map017.dds");
    FUN_0085e010(param_1 + 0x33,"map018.dds");
    FUN_0085e010(param_1 + 0x34,"map022.dds");
    FUN_0085e010(param_1 + 0x35,"map020.dds");
    FUN_0085e010(param_1 + 0x36,"map021.dds");
    FUN_0085e010(param_1 + 0x37,"map023.dds");
    FUN_0085e010(param_1 + 0x38,"map024.dds");
    FUN_0085e010(param_1 + 0x39,"map028.dds");
    FUN_0085e010(param_1 + 0x3a,"map031.dds");
    FUN_0085e010(param_1 + 0x3b,"map017.dds");
    FUN_0085e010(param_1 + 0x3c,"map027.dds");
    FUN_0085e010(param_1 + 0x3d,"map025.dds");
    FUN_0085e010(param_1 + 0x3e,"map026.dds");
    FUN_0085e010(param_1 + 0x40,"map032.dds");
    FUN_0085e010(param_1 + 0x41,"map033.dds");
    FUN_0085e010(param_1 + 0x42,"map034.dds");
    FUN_0085e010(param_1 + 0x43,"map035.dds");
    FUN_0085e010(param_1 + 0x48,"map044.dds");
    FUN_0085e010(param_1 + 0x49,"map042.dds");
    FUN_0085e010(param_1 + 0x44,"map002.dds");
    FUN_0085e010(param_1 + 0x45,"map036.dds");
    FUN_0085e010(param_1 + 0x46,"map037.dds");
    FUN_0085e010(param_1 + 0x47,"map038.dds");
    FUN_0085e010(param_1 + 0x3f,"map051.dds");
    FUN_009ecf70(DAT_00d4499c);
    return 1;
  }
  return 0;
}



// --- FUN_0085ea90 @ 0085ea90 (199 bytes) ---

void FUN_0085ea90(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  ushort uVar7;
  DWORD DVar8;
  DWORD DVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + uVar10 * 4);
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar4 + 0x18);
        if (iVar5 != 0) {
          uVar3 = *(undefined2 *)(iVar5 + -2);
          piVar1 = (int *)(iVar5 + -8);
          LOCK();
          iVar2 = *piVar1;
          *piVar1 = *piVar1 + -1;
          UNLOCK();
          if (iVar2 == 2) {
            DVar8 = GetCurrentThreadId();
            do {
              DVar9 = 0;
              LOCK();
              DVar6 = DVar8;
              if (DAT_00d5a270 != 0) {
                DVar9 = DAT_00d5a270;
                DVar6 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar6;
              UNLOCK();
            } while (DVar9 != 0);
            FUN_00455030(iVar5,uVar3);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar4);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(ushort *)(param_1 + 10));
  }
  uVar7 = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar10 = (uint)uVar7;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar10 * 4) = 0;
    } while (uVar7 < *(ushort *)(param_1 + 10));
  }
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  FUN_008453d0();
  return;
}



// --- FUN_0085eb60 @ 0085eb60 (752 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085eb60(int param_1)

{
  int *piVar1;
  float fVar2;
  undefined2 uVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e6d4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0xe8) == 0) {
    ExceptionList = &local_10;
    FUN_009ecf20(0x10);
    local_14 = (float)FUN_00455150("map001.dds");
    local_8 = 0;
    uVar7 = FUN_009bbd10(&local_14,0);
    fVar5 = local_14;
    *(undefined4 *)(param_1 + 0xe8) = uVar7;
    local_8 = 0xffffffff;
    if (local_14 != 0.0) {
      uVar3 = *(undefined2 *)((int)local_14 - 2);
      piVar8 = (int *)((int)local_14 - 8);
      LOCK();
      iVar10 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar10 == 2) {
        FUN_00401000();
        FUN_00455030(fVar5,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_0047b620(0);
    *(ushort *)(*(int *)(param_1 + 0xe8) + 0x1c) =
         *(ushort *)(*(int *)(param_1 + 0xe8) + 0x1c) & 0xfff5 | 4;
    FUN_00506500(1);
    FUN_009ecf70(DAT_00d4499c);
  }
  iVar10 = **(int **)(*(int *)(param_1 + 0xe8) + 0x24);
  if ((iVar10 == 0) || (piVar8 = *(int **)(iVar10 + 8), piVar8 == (int *)0x0)) {
    piVar8 = (int *)0x0;
  }
  else {
    for (puVar9 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6fb84) {
        bVar4 = 1;
        goto LAB_0085ec84;
      }
    }
    bVar4 = 0;
LAB_0085ec84:
    piVar8 = (int *)(-(uint)bVar4 & (uint)piVar8);
  }
  if (piVar8[10] == 0) {
    FUN_009ecf20(0x10);
    local_18 = FUN_00455150("map001.dds");
    local_8 = 1;
    uVar7 = FUN_009bbd10(&local_18,0);
    iVar10 = local_18;
    *(undefined4 *)(param_1 + 0xe8) = uVar7;
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      local_14 = (float)(uint)*(ushort *)(local_18 + -2);
      piVar1 = (int *)(local_18 + -8);
      LOCK();
      iVar11 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar11 == 2) {
        FUN_00401000();
        FUN_00455030(iVar10,local_14);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_0047b620(0);
    *(ushort *)(*(int *)(param_1 + 0xe8) + 0x1c) =
         *(ushort *)(*(int *)(param_1 + 0xe8) + 0x1c) & 0xfff5 | 4;
    FUN_00506500(1);
    FUN_009ecf70(DAT_00d4499c);
  }
  iVar10 = (**(code **)(*piVar8 + 0x48))();
  iVar11 = (**(code **)(*piVar8 + 0x4c))();
  local_14 = (float)iVar10 * _DAT_00c468a4;
  fVar5 = _DAT_00c468a4 * (float)iVar11;
  if (*(int *)(param_1 + 0xec) == 0) {
    uVar7 = FUN_009f4240(iVar10,iVar11,1);
    *(undefined4 *)(param_1 + 0xec) = uVar7;
    FUN_0045c070(*(undefined4 *)(param_1 + 0xe8));
    FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
    piVar8 = (int *)(*(int *)(param_1 + 0xec) + 4);
    LOCK();
    *piVar8 = *piVar8 + 1;
    UNLOCK();
    FUN_0047beb0();
  }
  iVar10 = *(int *)(param_1 + 0xec);
  fVar2 = *(float *)(param_1 + 300);
  fVar6 = (float)DAT_00d779c8;
  *(float *)(iVar10 + 0x54) = (*(float *)(param_1 + 0x128) - local_14) / (float)DAT_00d779c4;
  *(float *)(iVar10 + 0x58) = (fVar2 - fVar5) / fVar6;
  *(undefined4 *)(iVar10 + 0x5c) = 0;
  FUN_0045b9f0();
  FUN_0045b550(0,1);
  ExceptionList = local_10;
  return;
}



// --- FUN_0085ee60 @ 0085ee60 (230 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085ee60(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float local_10;
  float local_c;
  int local_8;
  
  local_10 = *(float *)(DAT_00d75940 + 0x30);
  fVar6 = (float10)fpatan((float10)*(float *)(DAT_00d75940 + 0x2c),(float10)local_10);
  if ((NAN(fVar6) || NAN((float10)*(float *)(param_1 + 0x10c))) ==
      (fVar6 == (float10)*(float *)(param_1 + 0x10c))) {
    *(float *)(param_1 + 0x10c) = (float)fVar6;
    if (*(int *)(param_1 + 0xe8) != 0) {
      local_c = (float)**(int **)(*(int *)(param_1 + 0xe8) + 0x24);
      if (local_c != 0.0) {
        puVar2 = *(undefined4 **)((int)local_c + 0xc);
        fVar4 = local_c;
        local_8 = param_1;
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = FUN_004d95b0(0x48);
          if (iVar1 == 0) {
            puVar2 = (undefined4 *)0x0;
          }
          else {
            puVar2 = (undefined4 *)FUN_0045f5f0();
          }
          puVar3 = &DAT_00d38410;
          puVar5 = puVar2;
          for (iVar1 = 0x12; fVar4 = local_c, iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar5 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar5 = puVar5 + 1;
          }
        }
        iVar1 = local_8;
        local_10 = _DAT_00c468a4;
        local_c = _DAT_00c468a4;
        FUN_00865d90(&local_10);
        local_10 = 1.0;
        local_c = 1.0;
        FUN_004193a0(&local_10);
        FUN_00419360(_DAT_00ca2c28 - *(float *)(iVar1 + 0x10c));
        *(undefined4 **)((int)fVar4 + 0xc) = puVar2;
      }
      return;
    }
  }
  return;
}



// --- FUN_0085ef50 @ 0085ef50 (481 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085ef50(int param_1)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  short sVar10;
  short sVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  float10 extraout_ST0;
  float10 extraout_ST1;
  
  if (*(int *)(param_1 + 0xf4) != 0) {
    sVar10 = FUN_004dcc30();
    sVar11 = FUN_004dcc30();
    if ((int)sVar11 * (int)sVar11 + (int)sVar10 * (int)sVar10 < 0x5a5) {
      fVar1 = *(float *)(param_1 + 0x128);
      iVar13 = **(int **)(*(int *)(param_1 + 0xf0) + 0x24);
      fVar2 = *(float *)(param_1 + 300);
      if ((iVar13 == 0) || (piVar17 = *(int **)(iVar13 + 8), piVar17 == (int *)0x0)) {
        piVar17 = (int *)0x0;
      }
      else {
        for (puVar12 = (undefined4 *)(**(code **)(*piVar17 + 8))(); puVar12 != (undefined4 *)0x0;
            puVar12 = (undefined4 *)puVar12[1]) {
          if (puVar12 == &DAT_00d6fb84) {
            bVar3 = 1;
            goto LAB_0085f008;
          }
        }
        bVar3 = 0;
LAB_0085f008:
        piVar17 = (int *)(-(uint)bVar3 & (uint)piVar17);
      }
      if (piVar17[10] != 0) {
        iVar13 = (**(code **)(*piVar17 + 0x48))();
        iVar14 = (**(code **)(*piVar17 + 0x4c))();
        iVar15 = FUN_004dcc30();
        iVar16 = FUN_004dcc30();
        fVar9 = (float)(iVar13 - iVar15 % iVar13);
        fVar4 = fVar9 * _DAT_00c468a4;
        fVar8 = (float)DAT_00d779c4;
        fVar7 = (float)(iVar14 - iVar16 % iVar14);
        fVar5 = fVar7 * _DAT_00c468a4;
        fVar6 = (float)DAT_00d779c8;
        FUN_0047c760(0,0,0,fVar9 / (float)DAT_00d71354,fVar7 / (float)DAT_00d71358);
        iVar13 = *(int *)(param_1 + 0xf4);
        *(float *)(iVar13 + 0x54) = ((float)((float10)fVar1 - extraout_ST1) - fVar4) / fVar8;
        *(float *)(iVar13 + 0x58) = ((float)(extraout_ST0 + (float10)fVar2) - fVar5) / fVar6;
        *(undefined4 *)(iVar13 + 0x5c) = 0;
        FUN_0045b9f0();
        FUN_0045b550(0,1);
        return;
      }
    }
  }
  return;
}



// --- FUN_0085f140 @ 0085f140 (165 bytes) ---

undefined4 * FUN_0085f140(undefined4 *param_1,uint *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  
  puVar4 = param_2;
  iVar3 = (int)param_1;
  if (*param_2 != (uint)*(ushort *)((int)param_1 + 10)) {
    puVar2 = *(undefined4 **)(*(int *)((int)param_1 + 4) + *param_2 * 4);
    *param_2 = *param_2 + 1;
    return puVar2;
  }
  param_1 = (undefined4 *)FUN_00401370(0x1c);
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)0x0;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[4] = 0;
    param_1[5] = 0xffffffff;
    param_1[6] = 0;
  }
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *(ushort *)(iVar3 + 10);
    if (*(ushort *)(iVar3 + 8) <= uVar1) {
      FUN_0045f970((uint)*(ushort *)(iVar3 + 0xe) + (uint)uVar1);
    }
    FUN_00865de0(uVar1,&param_1);
    FUN_008453d0();
    *puVar4 = *puVar4 + 1;
    return param_1;
  }
  *puVar4 = *puVar4 + 1;
  return (undefined4 *)0x0;
}



// --- FUN_0085f1f0 @ 0085f1f0 (224 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085f1f0(int *param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int local_c;
  int local_8;
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = (*piVar3 - piVar3[2]) + DAT_00d779c4;
  local_8 = 0;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  fVar2 = _DAT_00c468a4;
  iVar1 = *(int *)(param_1[0x2c] + 8);
  param_1[0x4a] =
       (int)((float)*(int *)(iVar1 + 0xc) +
            (float)(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) * _DAT_00c468a4);
  iVar1 = *(int *)(param_1[0x2c] + 8);
  local_8 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x10);
  piVar3 = (int *)param_1[0x3b];
  param_1[0x4b] = (int)(fVar2 * (float)local_8 + (float)*(int *)(iVar1 + 0x10));
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar1 = piVar3[1] + -1;
    piVar3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  piVar3 = (int *)param_1[0x3d];
  if (piVar3 != (int *)0x0) {
    LOCK();
    iVar1 = piVar3[1] + -1;
    piVar3[1] = iVar1;
    UNLOCK();
    if (iVar1 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  FUN_0085eb60();
  return;
}



// --- FUN_0085f2d0 @ 0085f2d0 (159 bytes) ---

void __thiscall
FUN_0085f2d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_5 < 0x1001) {
    if (param_5 == 0x1000) goto switchD_0085f2f1_caseD_2;
    switch(param_5) {
    case 2:
      goto switchD_0085f2f1_caseD_2;
    default:
      goto switchD_0085f2f1_caseD_3;
    case 4:
      iVar2 = param_1 + 0x44;
      param_1 = param_1 + 0x34;
      break;
    case 0x10:
      iVar2 = param_1 + 0x58;
      param_1 = param_1 + 0x48;
      break;
    case 0x40:
switchD_0085f2f1_caseD_40:
      iVar2 = param_1 + 0x44;
      param_1 = param_1 + 0x34;
    }
  }
  else {
    if (param_5 != 0x2000) {
      if (param_5 != 0x40000) {
        if (param_5 != 0x80000) {
          return;
        }
        goto switchD_0085f2f1_caseD_40;
      }
      iVar2 = param_1 + 0x6c;
      param_1 = param_1 + 0x5c;
      goto LAB_0085f336;
    }
switchD_0085f2f1_caseD_2:
    iVar2 = param_1 + 0x30;
    param_1 = param_1 + 0x20;
  }
LAB_0085f336:
  puVar1 = (undefined4 *)FUN_0085f140(param_1,iVar2);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_3;
    *puVar1 = param_2;
    puVar1[2] = param_4;
    puVar1[3] = param_5;
    FUN_00413100(param_6);
    puVar1[4] = param_7;
  }
switchD_0085f2f1_caseD_3:
  return;
}



// --- FUN_0085f3d0 @ 0085f3d0 (1777 bytes) ---

int * __fastcall FUN_0085f3d0(int param_1)

{
  rsize_t _DstSize;
  int iVar1;
  undefined2 uVar2;
  void *pvVar3;
  void *_Dst;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  void *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c0e93c;
  local_10 = ExceptionList;
  local_8 = 0x2b;
  ExceptionList = &local_10;
  FUN_0085ea90(param_1 + 0x20);
  FUN_0085ea90(param_1 + 0x34);
  FUN_0085ea90(param_1 + 0x48);
  FUN_0085ea90(param_1 + 0x5c);
  uVar8 = 0;
  if (*(short *)(param_1 + 0x7a) != 0) {
    local_14 = (void *)0x0;
    do {
      piVar7 = *(int **)(*(int *)(param_1 + 0x74) + uVar8 * 4);
      local_8._0_1_ = 0x2c;
      FUN_0060d6b0(uVar8,&local_14);
      local_8 = CONCAT31(local_8._1_3_,0x2b);
      piVar6 = piVar7 + 1;
      LOCK();
      iVar5 = *piVar6 + -1;
      *piVar6 = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar7 + 4))();
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(ushort *)(param_1 + 0x7a));
  }
  FUN_004fb700();
  FUN_004fc0f0();
  piVar6 = *(int **)(param_1 + 0x80);
  if (piVar6 != (int *)0x0) {
    LOCK();
    iVar5 = piVar6[1] + -1;
    piVar6[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
  pvVar3 = *(void **)(param_1 + 0x130);
  if (pvVar3 < *(void **)(param_1 + 300)) {
    FUN_004dd294();
  }
  _Dst = *(void **)(param_1 + 300);
  if (*(void **)(param_1 + 0x130) < _Dst) {
    FUN_004dd294();
  }
  if (_Dst != pvVar3) {
    iVar5 = *(int *)(param_1 + 0x130) - (int)pvVar3 >> 2;
    _DstSize = iVar5 * 4;
    local_14 = (void *)(_DstSize + (int)_Dst);
    if (0 < iVar5) {
      _memmove_s(_Dst,_DstSize,pvVar3,_DstSize);
    }
    *(void **)(param_1 + 0x130) = local_14;
  }
  if (*(int *)(param_1 + 300) == 0) {
    *(undefined4 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(undefined4 *)(param_1 + 0x134) = 0;
    piVar6 = *(int **)(param_1 + 0x124);
    local_8._0_1_ = 0x29;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x120);
    local_8._0_1_ = 0x28;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x11c);
    local_8._0_1_ = 0x27;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x118);
    local_8._0_1_ = 0x26;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x114);
    local_8._0_1_ = 0x25;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x110);
    local_8._0_1_ = 0x24;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x10c);
    local_8._0_1_ = 0x23;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x108);
    local_8._0_1_ = 0x22;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x104);
    local_8._0_1_ = 0x21;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x100);
    local_8._0_1_ = 0x20;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xfc);
    local_8._0_1_ = 0x1f;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xf8);
    local_8._0_1_ = 0x1e;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xf4);
    local_8._0_1_ = 0x1d;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xf0);
    local_8._0_1_ = 0x1c;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xec);
    local_8._0_1_ = 0x1b;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xe8);
    local_8._0_1_ = 0x1a;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xe4);
    local_8._0_1_ = 0x19;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xe0);
    local_8._0_1_ = 0x18;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xdc);
    local_8._0_1_ = 0x17;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xd8);
    local_8._0_1_ = 0x16;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xd4);
    local_8._0_1_ = 0x15;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xd0);
    local_8._0_1_ = 0x14;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xcc);
    local_8._0_1_ = 0x13;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 200);
    local_8._0_1_ = 0x12;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xc4);
    local_8._0_1_ = 0x11;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xc0);
    local_8._0_1_ = 0x10;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xbc);
    local_8._0_1_ = 0xf;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xb8);
    local_8._0_1_ = 0xe;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xb4);
    local_8._0_1_ = 0xd;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xb0);
    local_8._0_1_ = 0xc;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xac);
    local_8._0_1_ = 0xb;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xa8);
    local_8._0_1_ = 10;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xa4);
    local_8._0_1_ = 9;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0xa0);
    local_8._0_1_ = 8;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x9c);
    local_8._0_1_ = 7;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x98);
    local_8._0_1_ = 6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    piVar6 = *(int **)(param_1 + 0x80);
    local_8._0_1_ = 5;
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar5 = piVar6[1] + -1;
      piVar6[1] = iVar5;
      UNLOCK();
      if (iVar5 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    pvVar3 = *(void **)(param_1 + 0x74);
    local_8._0_1_ = 4;
    *(undefined ***)(param_1 + 0x70) =
         NiTArray<class_NiPointer<class_NiScreenElements>,class_NiTNewInterface<class_NiPointer<class_NiScreenElements>_>_>
         ::vftable;
    if (pvVar3 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar3,4,*(int *)((int)pvVar3 + -4),FUN_005380d0);
      FUN_004d96c0((int)pvVar3 + -4,4);
    }
    local_8._0_1_ = 3;
    *(undefined ***)(param_1 + 0x5c) =
         NiTArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>_>
         ::vftable;
    FUN_004d98b0(*(undefined4 *)(param_1 + 0x60));
    local_8._0_1_ = 2;
    *(undefined ***)(param_1 + 0x48) =
         NiTArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>_>
         ::vftable;
    FUN_004d98b0(*(undefined4 *)(param_1 + 0x4c));
    local_8._0_1_ = 1;
    *(undefined ***)(param_1 + 0x34) =
         NiTArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>_>
         ::vftable;
    FUN_004d98b0(*(undefined4 *)(param_1 + 0x38));
    local_8 = (uint)local_8._1_3_ << 8;
    *(undefined ***)(param_1 + 0x20) =
         NiTArray<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*,class_NiTMallocInterface<struct_CRadarWnd::CMapInfo::SINFO_ELEMENT*>_>
         ::vftable;
    piVar6 = (int *)FUN_004d98b0(*(undefined4 *)(param_1 + 0x24));
    iVar5 = *(int *)(param_1 + 0x1c);
    local_8 = 0xffffffff;
    if (iVar5 != 0) {
      uVar2 = *(undefined2 *)(iVar5 + -2);
      piVar6 = (int *)(iVar5 + -8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        piVar6 = (int *)GetCurrentThreadId();
        do {
          piVar7 = (int *)0x0;
          LOCK();
          piVar4 = piVar6;
          if (DAT_00d5a270 != (int *)0x0) {
            piVar7 = DAT_00d5a270;
            piVar4 = DAT_00d5a270;
          }
          DAT_00d5a270 = piVar4;
          UNLOCK();
        } while (piVar7 != (int *)0x0);
        FUN_00455030(iVar5,uVar2);
        piVar6 = DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
    ExceptionList = local_10;
    return piVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 300));
}



// --- FUN_0085fad0 @ 0085fad0 (73 bytes) ---

void __fastcall FUN_0085fad0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  *(undefined4 *)(param_1 + 0x84) = 0;
  uVar1 = *(uint *)(param_1 + 0x130);
  if (uVar1 < *(uint *)(param_1 + 300)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 300);
  if (*(uint *)(param_1 + 0x130) < uVar2) {
    FUN_004dd294();
  }
  FUN_00754a00(local_c,param_1 + 0x128,uVar2,param_1 + 0x128,uVar1);
  return;
}



// --- FUN_0085fb20 @ 0085fb20 (265 bytes) ---

uint FUN_0085fb20(uint param_1)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_8 = FUN_00604210();
  uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x54))(param_1);
  uVar4 = uVar3;
  if (uVar3 != 0) {
    param_1 = 0;
    uVar4 = FUN_009d2a70();
    if (uVar4 != 0) {
      do {
        if ((*(int *)(uVar3 + 4) == 0) ||
           ((uint)(*(int *)(uVar3 + 8) - *(int *)(uVar3 + 4) >> 2) <= param_1)) {
          FUN_004dd294();
        }
        puVar1 = *(ushort **)(*(int *)(uVar3 + 4) + param_1 * 4);
        local_c = (uint)*puVar1;
        iVar5 = *(int *)(local_8 + 0x20c);
        FUN_00688ea0(&local_14,&local_c);
        iVar2 = *(int *)(iVar5 + 0x10);
        if ((local_14 == 0) || (local_14 != iVar5 + 0xc)) {
          FUN_004dd294();
        }
        iVar5 = local_10;
        if (local_10 != iVar2) {
          if (local_14 == 0) {
            FUN_004dd294();
          }
          if (iVar5 == *(int *)(local_14 + 4)) {
            FUN_004dd294();
          }
          if ((*(short *)(iVar5 + 0xe) == 2) &&
             (iVar5 = *(int *)(local_8 + 0x1c) - (int)(short)puVar1[0x22], iVar5 < 10)) {
            return CONCAT22((short)((uint)iVar5 >> 0x10),2);
          }
        }
        param_1 = param_1 + 1;
        uVar4 = FUN_009d2a70();
        if (uVar4 <= param_1) {
          return uVar4 & 0xffff0000;
        }
      } while( true );
    }
  }
  return uVar4 & 0xffff0000;
}



// --- FUN_0085fc30 @ 0085fc30 (242 bytes) ---

uint FUN_0085fc30(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_8 = FUN_00604210();
  uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x58))(param_1);
  uVar5 = uVar4;
  if (uVar4 != 0) {
    param_1 = 0;
    uVar5 = FUN_009d2a70();
    if (uVar5 != 0) {
      do {
        if ((*(int *)(uVar4 + 4) == 0) ||
           ((uint)(*(int *)(uVar4 + 8) - *(int *)(uVar4 + 4) >> 2) <= param_1)) {
          FUN_004dd294();
        }
        local_c = (uint)**(ushort **)(*(int *)(uVar4 + 4) + param_1 * 4);
        iVar1 = *(int *)(local_8 + 0x20c);
        FUN_00688ea0(&local_14,&local_c);
        iVar3 = local_14;
        iVar2 = *(int *)(iVar1 + 0x10);
        if ((local_14 == 0) || (local_14 != iVar1 + 0xc)) {
          FUN_004dd294();
        }
        iVar1 = local_10;
        if (local_10 != iVar2) {
          if (iVar3 == 0) {
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            FUN_004dd294();
          }
          if (*(short *)(iVar1 + 0xe) == 4) {
            return 4;
          }
        }
        param_1 = param_1 + 1;
        uVar5 = FUN_009d2a70();
        if (uVar5 <= param_1) {
          return uVar5 & 0xffff0000;
        }
      } while( true );
    }
  }
  return uVar5 & 0xffff0000;
}



// --- FUN_0085fd30 @ 0085fd30 (181 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0085fd30(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  iVar2 = FUN_006bc060(0xc);
  if (iVar2 != 0) {
    uVar3 = FUN_006bc060(0xc,0,&CFrameWnd::RTTI_Type_Descriptor,&CTeamWnd::RTTI_Type_Descriptor,0);
    iVar2 = ___RTDynamicCast(uVar3);
    if (iVar2 == 0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar2 = FUN_00603a70();
      if (*(int *)(iVar2 + 0x2f8) != 2) {
        return;
      }
    }
    fVar1 = *(float *)(param_1 + 0xfc) + _DAT_00c4688c;
    if (_DAT_00d7136c < fVar1 == (NAN(_DAT_00d7136c) || NAN(fVar1))) {
      *(float *)(param_1 + 0xfc) = _DAT_00d7136c;
      FUN_0085e610(&local_c);
      if ((0 < local_c) || (0 < local_8)) {
        FUN_006346a0(local_c,local_8,0);
        return;
      }
    }
  }
  return;
}



// --- FUN_0085fdf0 @ 0085fdf0 (990 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0085fdf0(int param_1,float param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float fVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  float10 extraout_ST0;
  float10 extraout_ST1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0e956;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar7 = FUN_006bc060(0xc);
  if (iVar7 != 0) {
    uVar8 = FUN_006bc060(0xc,0,&CFrameWnd::RTTI_Type_Descriptor,&CTeamWnd::RTTI_Type_Descriptor,0);
    iVar7 = ___RTDynamicCast(uVar8);
    if (iVar7 == 0) {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar7 = FUN_00603a70();
      if (*(int *)(iVar7 + 0x2f8) != 2) {
        ExceptionList = local_10;
        return;
      }
    }
    iVar7 = (int)param_2._0_2_;
    param_2 = (float)(int)(short)param_3;
    *(float *)(param_1 + 0x100) = (float)iVar7;
    *(float *)(param_1 + 0x104) = (float)(int)param_2;
    sVar5 = FUN_004dcc30();
    sVar6 = FUN_004dcc30();
    if (0x5a4 < (int)sVar6 * (int)sVar6 + (int)sVar5 * (int)sVar5) {
      *(undefined4 *)(param_1 + 0xf8) = 0;
      ExceptionList = local_10;
      return;
    }
    *(float *)(param_1 + 0xf8) = _DAT_00d7136c + _DAT_00c46898;
    fVar1 = *(float *)(param_1 + 0x128);
    fVar2 = *(float *)(param_1 + 300);
    if (*(int *)(param_1 + 0xf0) == 0) {
      FUN_009ecf20(0x10);
      param_2 = (float)FUN_00455150("select map.dds");
      local_8 = 0;
      uVar8 = FUN_009bbd10(&param_2,0);
      *(undefined4 *)(param_1 + 0xf0) = uVar8;
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_0047b620(0);
      *(ushort *)(*(int *)(param_1 + 0xf0) + 0x1c) =
           *(ushort *)(*(int *)(param_1 + 0xf0) + 0x1c) & 0xfff5 | 4;
      FUN_00506500(1);
      FUN_009ecf70(DAT_00d4499c);
    }
    iVar7 = **(int **)(*(int *)(param_1 + 0xf0) + 0x24);
    if ((iVar7 == 0) || (piVar11 = *(int **)(iVar7 + 8), piVar11 == (int *)0x0)) {
      piVar11 = (int *)0x0;
    }
    else {
      for (puVar9 = (undefined4 *)(**(code **)(*piVar11 + 8))(); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        if (puVar9 == &DAT_00d6fb84) {
          bVar3 = 1;
          goto LAB_0085ffd8;
        }
      }
      bVar3 = 0;
LAB_0085ffd8:
      piVar11 = (int *)(-(uint)bVar3 & (uint)piVar11);
    }
    if (piVar11[10] == 0) {
      FUN_009ecf20(0x10);
      param_3 = FUN_00455150("select map.dds");
      local_8 = 1;
      uVar8 = FUN_009bbd10(&param_3,0);
      *(undefined4 *)(param_1 + 0xf0) = uVar8;
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_0047b620(0);
      *(ushort *)(*(int *)(param_1 + 0xf0) + 0x1c) =
           *(ushort *)(*(int *)(param_1 + 0xf0) + 0x1c) & 0xfff5 | 4;
      FUN_00506500(1);
      FUN_009ecf70(DAT_00d4499c);
    }
    iVar7 = (**(code **)(*piVar11 + 0x48))();
    iVar10 = (**(code **)(*piVar11 + 0x4c))();
    param_2 = (float)iVar7 * _DAT_00c468a4;
    fVar4 = _DAT_00c468a4 * (float)iVar10;
    if (*(int *)(param_1 + 0xf4) == 0) {
      uVar8 = FUN_009f4240(iVar7,iVar10,1);
      *(undefined4 *)(param_1 + 0xf4) = uVar8;
      FUN_0045c070(*(undefined4 *)(param_1 + 0xf0));
      FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
      piVar11 = (int *)(*(int *)(param_1 + 0xf4) + 4);
      LOCK();
      *piVar11 = *piVar11 + 1;
      UNLOCK();
      FUN_0047beb0();
    }
    param_2 = ((float)((float10)fVar1 - extraout_ST1) - param_2) / (float)DAT_00d779c4;
    fVar1 = (float)DAT_00d779c8;
    FUN_0047c760(0,0,0,1.0 / (float)DAT_00d71354,1.0 / (float)DAT_00d71358);
    iVar7 = *(int *)(param_1 + 0xf4);
    *(float *)(iVar7 + 0x54) = param_2;
    *(float *)(iVar7 + 0x58) = ((float)(extraout_ST0 + (float10)fVar2) - fVar4) / fVar1;
    *(undefined4 *)(iVar7 + 0x5c) = 0;
    FUN_0045b9f0();
    FUN_0045b550(0,1);
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    FUN_006c86d0("sound/map pin.wav",0,0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008601d0 @ 008601d0 (225 bytes) ---

undefined4 FUN_008601d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar4 = FUN_00604210();
  if (*(int *)(iVar4 + 0x124) != 0) {
    return 0;
  }
  if ((*(int *)(iVar4 + 0xe34) != 0) && (*(int *)(iVar4 + 0x100c) != 0)) {
    uVar5 = (int)*(uint *)(iVar4 + 0xe38) >> 0xc & 0xffff;
    uVar8 = *(uint *)(iVar4 + 0xe38) & 0xfff;
    iVar6 = FUN_006bc060(4);
    iVar7 = FUN_00694510(uVar8,uVar5);
    if ((iVar7 != 0) && ((iVar6 != 0 && (*(int *)(iVar7 + 0x5c) == *(int *)(iVar4 + 0x100c))))) {
      sVar2 = FUN_00691f90(0,uVar8,uVar5);
      sVar3 = FUN_006d7620();
      cVar1 = FUN_006e1fb0(sVar2 + sVar3);
      if (cVar1 != '\0') {
        *(undefined4 *)(iVar4 + 0x150c) = param_2;
        *(undefined4 *)(iVar4 + 0x1508) = param_1;
        *(undefined4 *)(iVar4 + 0x1510) = param_3;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_008602c0 @ 008602c0 (31 bytes) ---

void __thiscall FUN_008602c0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    FUN_0085fad0();
  }
  *(char *)(param_1 + 0x138) = param_2;
  return;
}



// --- FUN_008602e0 @ 008602e0 (29 bytes) ---

undefined4 FUN_008602e0(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x44c) {
    FUN_0085fd30();
  }
  return 1;
}



// --- FUN_00860300 @ 00860300 (130 bytes) ---

void FUN_00860300(int param_1)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + uVar3 * 4);
      if (iVar1 != 0) {
        if (*(uint *)(iVar1 + 0x2c) < 0x10) {
          *(undefined4 *)(iVar1 + 0x2c) = 0xf;
          *(undefined4 *)(iVar1 + 0x28) = 0;
          *(undefined1 *)(iVar1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(iVar1);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(iVar1 + 0x18));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 10));
  }
  uVar2 = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar3 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = 0;
    } while (uVar2 < *(ushort *)(param_1 + 10));
  }
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  FUN_008453d0();
  return;
}



// --- FUN_00860390 @ 00860390 (234 bytes) ---

void __fastcall FUN_00860390(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 0x338);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x338);
    if (param_1 == -0x334) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x338) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 0x338) + 4) = *(int *)(param_1 + 0x338);
      *(undefined4 *)(param_1 + 0x33c) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 0x338) = *(undefined4 *)(param_1 + 0x338);
      *(int *)(*(int *)(param_1 + 0x338) + 8) = *(int *)(param_1 + 0x338);
      return;
    }
    if (param_1 == -0x334) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x338)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  if (0xf < *(uint *)(iVar2 + 0x40)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x2c));
  }
  *(undefined4 *)(iVar2 + 0x40) = 0xf;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined1 *)(iVar2 + 0x2c) = 0;
  if (0xf < *(uint *)(iVar2 + 0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x10));
  }
  *(undefined4 *)(iVar2 + 0x24) = 0xf;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined1 *)(iVar2 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00860490 @ 00860490 (45 bytes) ---

void __thiscall FUN_00860490(int param_1,undefined4 param_2)

{
  FUN_009bfd00(param_2);
  if ((char)param_2 == '\0') {
    FUN_0085fad0();
  }
  *(char *)(param_1 + 0x27c) = (char)param_2;
  return;
}



// --- FUN_008604c0 @ 008604c0 (268 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008604c0(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  short sVar5;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  if ((0.0 < param_1 != NAN(param_1)) || (0.0 < param_2 != NAN(param_2))) {
    sVar5 = 0;
    do {
      sVar5 = sVar5 + 1;
      uVar4 = _rand();
      uVar4 = uVar4 & 0x80000003;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
      fVar1 = ((float)(int)uVar4 - _DAT_00c46894) + param_1;
      uVar4 = _rand();
      uVar4 = uVar4 & 0x80000003;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
      fVar2 = ((float)(int)uVar4 - _DAT_00c46894) + param_2;
      if (DAT_00d75748 == 0) {
        FUN_005ef200();
      }
      cVar3 = FUN_00600d10(fVar1,fVar2);
    } while ((cVar3 != '\0') && (sVar5 < 10));
    cVar3 = FUN_008601d0(0,fVar1,fVar2);
    if (cVar3 == '\0') {
      FUN_0068b5a0(fVar1,fVar2,1,_DAT_00c46898);
    }
  }
  return;
}




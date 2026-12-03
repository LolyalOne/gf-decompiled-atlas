// === GrandFantasia.exe FULL DECOMPILE batch_0488.c (funcs 19481..19520 / 52225) ===

// --- FUN_0093a8a0 @ 0093a8a0 (310 bytes) ---

void FUN_0093a8a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
                 undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c166ce;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    ExceptionList = &local_10;
    uVar5 = FUN_009c0700(param_2);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",uVar7);
    }
    else {
      uVar7 = FUN_009ecf20(param_3);
      param_1 = FUN_00455150(param_4);
      local_8 = 0;
      iVar8 = FUN_009bbd10(&param_1,0);
      iVar4 = param_1;
      local_8 = 0xffffffff;
      if (param_1 != 0) {
        uVar3 = *(undefined2 *)(param_1 + -2);
        piVar1 = (int *)(param_1 + -8);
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
      FUN_009ecf70(uVar7);
      if (iVar8 != 0) {
        (**(code **)(*piVar6 + 0x20))(&DAT_00cac304);
        FUN_009c4920(iVar8);
        (**(code **)(*piVar6 + 0x38))(param_6);
        if (param_5 != '\0') {
          FUN_0047b620(0);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0093a9e0 @ 0093a9e0 (1074 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0093a9e0(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int *local_8;
  
  cVar3 = *(char *)(param_1 + 0x5f6);
  if (cVar3 == '\0') {
    return;
  }
  fVar1 = _DAT_00d7136c - *(float *)(param_1 + 0x5f8);
  local_8 = (int *)0x0;
  if (cVar3 == '\x01') {
    if (((1.0 < fVar1 != (fVar1 == 1.0)) && (fVar1 <= _DAT_00c4b1e8)) &&
       (cVar3 = FUN_006d6e80(&local_8,0x1f8a,"..\\ElfTeamFightPlusWnd.cpp"), piVar4 = local_8,
       cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_00937ec0(*(undefined4 *)(piVar4[1] + 0xb8),
                   (fVar1 - _DAT_00c4688c) + (fVar1 - _DAT_00c4688c));
    }
    if (((_DAT_00c4b1e8 < fVar1 != (_DAT_00c4b1e8 == fVar1)) && (fVar1 <= _DAT_00c46894)) &&
       (cVar3 = FUN_006d6e80(&local_8,0x1f8b,"..\\ElfTeamFightPlusWnd.cpp"), piVar4 = local_8,
       cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_00937ec0(*(undefined4 *)(piVar4[1] + 0xb8),
                   (fVar1 - _DAT_00c4b1e8) + (fVar1 - _DAT_00c4b1e8));
    }
    if (((_DAT_00c46894 < fVar1 == (_DAT_00c46894 == fVar1)) || (_DAT_00c926dc < fVar1)) ||
       (cVar3 = FUN_006d6e80(&local_8,0x1f8c,"..\\ElfTeamFightPlusWnd.cpp"), piVar4 = local_8,
       cVar3 == '\0')) goto LAB_0093acf1;
    (**(code **)(*local_8 + 0x38))(1);
    fVar2 = _DAT_00c46894 * (fVar1 - _DAT_00c46894);
  }
  else {
    if (cVar3 != '\x02') goto LAB_0093acf1;
    if (((1.0 < fVar1 != (fVar1 == 1.0)) && (fVar1 <= _DAT_00c46894)) &&
       (cVar3 = FUN_006d6e80(&local_8,0x1f86,"..\\ElfTeamFightPlusWnd.cpp"), piVar4 = local_8,
       cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_00937ec0(*(undefined4 *)(piVar4[1] + 0xb8),fVar1 - _DAT_00c4688c);
    }
    if (((_DAT_00c46894 < fVar1 != (_DAT_00c46894 == fVar1)) && (fVar1 <= _DAT_00c46898)) &&
       (cVar3 = FUN_006d6e80(&local_8,0x1f87,"..\\ElfTeamFightPlusWnd.cpp"), piVar4 = local_8,
       cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_00937ec0(*(undefined4 *)(piVar4[1] + 0xb8),fVar1 - _DAT_00c46894);
    }
    if (((_DAT_00c46898 < fVar1 != (_DAT_00c46898 == fVar1)) && (fVar1 <= _DAT_00c4ae10)) &&
       (cVar3 = FUN_006d6e80(&local_8,0x1f88,"..\\ElfTeamFightPlusWnd.cpp"), piVar4 = local_8,
       cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_00937ec0(*(undefined4 *)(piVar4[1] + 0xb8),fVar1 - _DAT_00c46898);
    }
    if (((_DAT_00c4ae10 < fVar1 == (_DAT_00c4ae10 == fVar1)) || (_DAT_00c8b788 < fVar1)) ||
       (cVar3 = FUN_006d6e80(&local_8,0x1f89,"..\\ElfTeamFightPlusWnd.cpp"), piVar4 = local_8,
       cVar3 == '\0')) goto LAB_0093acf1;
    (**(code **)(*local_8 + 0x38))(1);
    fVar2 = fVar1 - _DAT_00c4ae10;
  }
  FUN_00937ec0(*(undefined4 *)(piVar4[1] + 0xb8),fVar2);
LAB_0093acf1:
  if (_DAT_00c82ec4 <= fVar1) {
    cVar3 = FUN_006d6e80(&local_8,0x1f86,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f87,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f88,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f89,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f8a,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f8b,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar3 = FUN_006d6e80(&local_8,0x1f8c,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar3 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    *(undefined1 *)(param_1 + 0x5f6) = 0;
  }
  return;
}



// --- FUN_0093ae20 @ 0093ae20 (465 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0093ae20(int param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  float10 fVar4;
  int *local_8;
  
  cVar3 = *(char *)(param_1 + 0x605);
  if (cVar3 != '\0') {
    fVar1 = _DAT_00d7136c - *(float *)(param_1 + 0x608);
    local_8 = (int *)0x0;
    if (cVar3 == '\x01') {
      cVar3 = FUN_006d6e80(&local_8,0x223d,"..\\ElfTeamFightPlusWnd.cpp");
      piVar2 = local_8;
      if (cVar3 != '\0') {
        (**(code **)(*local_8 + 0x38))(1);
        fVar4 = (float10)FUN_004de45a();
        FUN_00937f10(*(undefined4 *)(piVar2[1] + 0xb8),(float)ABS((float10)_DAT_00cab908 - fVar4));
      }
      if (_DAT_00c8df54 < fVar1 != (_DAT_00c8df54 == fVar1)) {
        cVar3 = FUN_006d6e80(&local_8,0x223d,"..\\ElfTeamFightPlusWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_8 + 0x38))(0);
        }
        *(undefined1 *)(param_1 + 0x605) = 0;
      }
    }
    else if ((cVar3 == '\x02') &&
            (cVar3 = FUN_006d6e80(&local_8,0x223d,"..\\ElfTeamFightPlusWnd.cpp"), piVar2 = local_8,
            cVar3 != '\0')) {
      (**(code **)(*local_8 + 0x38))(1);
      if (fVar1 < _DAT_00c46f4c == (fVar1 == _DAT_00c46f4c)) {
        if (_DAT_00c8bdf0 < fVar1) {
          if (fVar1 <= _DAT_00cab904) {
            FUN_00937ec0(*(undefined4 *)(piVar2[1] + 0xb8),_DAT_00cab904 - fVar1);
          }
        }
        else {
          FUN_00937ec0(*(undefined4 *)(piVar2[1] + 0xb8),fVar1 - _DAT_00c46f4c);
        }
      }
      else {
        FUN_00937ec0(*(undefined4 *)(piVar2[1] + 0xb8),
                     (_DAT_00c46f4c - fVar1) + (_DAT_00c46f4c - fVar1));
      }
      (**(code **)(*(int *)piVar2[1] + 0x78))();
    }
    if (_DAT_00c4b1e8 < fVar1 != (_DAT_00c4b1e8 == fVar1)) {
      cVar3 = FUN_006d6e80(&local_8,0x223d,"..\\ElfTeamFightPlusWnd.cpp");
      if (cVar3 != '\0') {
        (**(code **)(*local_8 + 0x38))(0);
      }
      *(undefined1 *)(param_1 + 0x605) = 0;
    }
  }
  return;
}



// --- FUN_0093b000 @ 0093b000 (1033 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0093b000(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  
  fVar2 = _DAT_00d7136c - *(float *)(param_1 + 0x584);
  if (*(int *)(param_1 + 0x578) != 5) goto switchD_0093b038_caseD_6;
  switch(*(undefined4 *)(param_1 + 0x57c)) {
  case 4:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15540();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15590();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    fVar2 = fVar2 / *(float *)(param_1 + 0x580);
    goto LAB_0093b276;
  case 5:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15540();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15590();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    fVar2 = 1.0 - fVar2 / *(float *)(param_1 + 0x580);
    goto LAB_0093b276;
  default:
    goto switchD_0093b038_caseD_6;
  case 8:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    break;
  case 9:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    break;
  case 10:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    break;
  case 0xb:
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
  }
  FUN_00a15540();
  if (DAT_00d758f4 == 0) {
    FUN_005f30e0();
  }
  FUN_00a15590();
  if (DAT_00d758f4 == 0) {
    FUN_005f30e0();
  }
  fVar2 = 1.0;
LAB_0093b276:
  FUN_00a155c0(fVar2);
switchD_0093b038_caseD_6:
  if (DAT_00d758f4 == 0) {
    FUN_005f30e0();
  }
  FUN_00a147f0();
  if (_DAT_00d7136c < *(float *)(param_1 + 0x5e4) != (_DAT_00d7136c == *(float *)(param_1 + 0x5e4)))
  {
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    iVar3 = DAT_00d758f4;
    if (DAT_00d758f4 == 0) {
      iVar3 = FUN_005f30e0();
    }
    uVar1 = *(undefined4 *)(iVar3 + 0x1c);
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15540();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15590();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a155c0(_DAT_00c468a4);
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a147f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a154f0();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15540();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a15590();
    if (DAT_00d758f4 == 0) {
      FUN_005f30e0();
    }
    FUN_00a155c0(uVar1);
  }
  return;
}



// --- FUN_0093b430 @ 0093b430 (153 bytes) ---

void __thiscall FUN_0093b430(int *param_1,int param_2)

{
  undefined4 ***pppuVar1;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c166e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_009cf100(local_2c);
    pppuVar1 = (undefined4 ***)local_28[0];
    if (local_14 < 0x10) {
      pppuVar1 = local_28;
    }
    FUN_0063d4c0(2,0xe,pppuVar1);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_0093b4d0 @ 0093b4d0 (4196 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0093b4d0(int *param_1,int *param_2)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  char cVar61;
  int *piVar62;
  undefined4 *puVar63;
  int iVar64;
  uint uVar65;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  undefined4 local_3c;
  int *local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16739;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar2 = FUN_009c0090(param_2);
  bVar3 = FUN_006d36d0(param_1[1],0x1771,0x2925,"..\\ElfTeamFightPlusWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x1772,0x2926,"..\\ElfTeamFightPlusWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x1773,0x2927,"..\\ElfTeamFightPlusWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x1780,0x292e,"..\\ElfTeamFightPlusWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x1781,0x21b3,"..\\ElfTeamFightPlusWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x1783,0x292f,"..\\ElfTeamFightPlusWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x1784,0x2930,"..\\ElfTeamFightPlusWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x1b59,0x2928,"..\\ElfTeamFightPlusWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x1b5a,0x2929,"..\\ElfTeamFightPlusWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x1b5b,0x292a,"..\\ElfTeamFightPlusWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x1b5c,0x292b,"..\\ElfTeamFightPlusWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x1b5d,0x292c,"..\\ElfTeamFightPlusWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x1b5e,0x292a,"..\\ElfTeamFightPlusWnd.cpp");
  bVar16 = FUN_006d36d0(param_1[1],0x1b5f,0x2929,"..\\ElfTeamFightPlusWnd.cpp");
  bVar17 = FUN_006d36d0(param_1[1],0x1b60,0x292d,"..\\ElfTeamFightPlusWnd.cpp");
  bVar18 = FUN_006d36d0(param_1[1],0x1b61,0x292c,"..\\ElfTeamFightPlusWnd.cpp");
  bVar19 = FUN_006d36d0(param_1[1],0x1b62,0x292a,"..\\ElfTeamFightPlusWnd.cpp");
  bVar20 = FUN_006d36d0(param_1[1],&DAT_00001b63,0x2929,"..\\ElfTeamFightPlusWnd.cpp");
  bVar21 = FUN_006d36d0(param_1[1],&DAT_00001b64,0x292d,"..\\ElfTeamFightPlusWnd.cpp");
  bVar22 = FUN_006d36d0(param_1[1],0x1b65,0x292c,"..\\ElfTeamFightPlusWnd.cpp");
  bVar23 = FUN_006d36d0(param_1[1],0x1b66,0x292a,"..\\ElfTeamFightPlusWnd.cpp");
  bVar24 = FUN_006d36d0(param_1[1],0x1b67,0x2929,"..\\ElfTeamFightPlusWnd.cpp");
  bVar25 = FUN_006d36d0(param_1[1],0x1b68,0x292d,"..\\ElfTeamFightPlusWnd.cpp");
  bVar26 = FUN_006d36d0(param_1[1],0x1789,0x3502,"..\\ElfTeamFightPlusWnd.cpp");
  bVar27 = FUN_006d36d0(param_1[1],0x178a,0x3501,"..\\ElfTeamFightPlusWnd.cpp");
  bVar28 = FUN_0099bef0(8000,0,0);
  bVar29 = FUN_0099be20(8,"ElfTeamFight");
  bVar30 = FUN_006d16a0(param_1[1],param_1 + 0x36,8000,"..\\ElfTeamFightPlusWnd.cpp");
  bVar31 = FUN_006d16a0(param_1[1],param_1 + 0x37,0x7d1,"..\\ElfTeamFightPlusWnd.cpp");
  bVar32 = FUN_006d16a0(param_1[1],param_1 + 0x38,0x7d2,"..\\ElfTeamFightPlusWnd.cpp");
  bVar33 = FUN_006d16a0(param_1[1],param_1 + 0x39,0x7d3,"..\\ElfTeamFightPlusWnd.cpp");
  bVar34 = FUN_006d16a0(param_1[1],param_1 + 0x3a,0x7d4,"..\\ElfTeamFightPlusWnd.cpp");
  bVar35 = FUN_006d16a0(param_1[1],param_1 + 0x3b,0xbb9,"..\\ElfTeamFightPlusWnd.cpp");
  bVar36 = FUN_006d16a0(param_1[1],param_1 + 0x3c,0xbba,"..\\ElfTeamFightPlusWnd.cpp");
  bVar37 = FUN_006d16a0(param_1[1],param_1 + 0x3d,0xbbb,"..\\ElfTeamFightPlusWnd.cpp");
  bVar38 = FUN_006d16a0(param_1[1],param_1 + 0x3e,0xbbc,"..\\ElfTeamFightPlusWnd.cpp");
  bVar39 = FUN_006d16a0(param_1[1],param_1 + 0x43,0xfa5,"..\\ElfTeamFightPlusWnd.cpp");
  bVar40 = FUN_006d16a0(param_1[1],param_1 + 0x44,0xfa6,"..\\ElfTeamFightPlusWnd.cpp");
  bVar41 = FUN_006d16a0(param_1[1],param_1 + 0x45,0xfa7,"..\\ElfTeamFightPlusWnd.cpp");
  bVar42 = FUN_006d16a0(param_1[1],param_1 + 0x46,0xfa8,"..\\ElfTeamFightPlusWnd.cpp");
  bVar43 = FUN_006d16a0(param_1[1],param_1 + 0x47,0x138a,"..\\ElfTeamFightPlusWnd.cpp");
  bVar44 = FUN_006d16a0(param_1[1],param_1 + 0x77,0x1f41,"..\\ElfTeamFightPlusWnd.cpp");
  bVar45 = FUN_006d16a0(param_1[1],param_1 + 0x78,0x1f42,"..\\ElfTeamFightPlusWnd.cpp");
  bVar46 = FUN_006d16a0(param_1[1],param_1 + 0x79,0x1f5e,"..\\ElfTeamFightPlusWnd.cpp");
  bVar47 = FUN_006d16a0(param_1[1],param_1 + 0x7a,0x1f5f,"..\\ElfTeamFightPlusWnd.cpp");
  bVar48 = FUN_006d16a0(param_1[1],param_1 + 0x7b,0x1f54,"..\\ElfTeamFightPlusWnd.cpp");
  bVar49 = FUN_006d16a0(param_1[1],param_1 + 0x7c,0x1f55,"..\\ElfTeamFightPlusWnd.cpp");
  bVar50 = FUN_006d16a0(param_1[1],param_1 + 0x7d,0x2008,"..\\ElfTeamFightPlusWnd.cpp");
  bVar51 = FUN_006d16a0(param_1[1],param_1 + 0x7e,0x2009,"..\\ElfTeamFightPlusWnd.cpp");
  bVar52 = FUN_006d16a0(param_1[1],param_1 + 0x3f,0x1fa4,"..\\ElfTeamFightPlusWnd.cpp");
  bVar53 = FUN_006d16a0(param_1[1],param_1 + 0x40,0x1fa5,"..\\ElfTeamFightPlusWnd.cpp");
  bVar54 = FUN_006d16a0(param_1[1],param_1 + 0x41,0x1fa6,"..\\ElfTeamFightPlusWnd.cpp");
  bVar55 = FUN_006d16a0(param_1[1],param_1 + 0x42,0x1fa7,"..\\ElfTeamFightPlusWnd.cpp");
  bVar56 = FUN_006d16a0(param_1[1],param_1 + 0x6c,0x1785,"..\\ElfTeamFightPlusWnd.cpp");
  bVar57 = FUN_006d16a0(param_1[1],param_1 + 0x6d,0x1786,"..\\ElfTeamFightPlusWnd.cpp");
  bVar58 = FUN_006d16a0(param_1[1],param_1 + 0x6e,0x1787,"..\\ElfTeamFightPlusWnd.cpp");
  bVar59 = FUN_006d16a0(param_1[1],param_1 + 0x6f,0x1788,"..\\ElfTeamFightPlusWnd.cpp");
  param_1[0x31] = 2;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  bVar60 = FUN_00937700();
  if ((bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 &
       bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 & bVar20 & bVar21 & bVar22 &
       bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28 & bVar29 & bVar30 & bVar31 & bVar32 &
       bVar33 & bVar34 & bVar35 & bVar36 & bVar37 & bVar38 & bVar39 & bVar40 & bVar41 & bVar42 &
       bVar43 & bVar44 & bVar45 & bVar46 & bVar47 & bVar48 & bVar49 & bVar50 & bVar51 & bVar52 &
       bVar53 & bVar54 & bVar55 & bVar56 & bVar57 & bVar58 & bVar59 & bVar60) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar62 = (int *)(**(code **)(*param_1 + 0x20))();
  local_4c = (DAT_00d71354 - (piVar62[2] - *piVar62)) / 2;
  local_48 = (int *)((DAT_00d71358 - (piVar62[3] - piVar62[1])) / 2);
  (**(code **)(*param_1 + 0x1c))(&local_4c,0);
  param_2 = (int *)0x3e9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&param_2);
  (**(code **)(*param_1 + 0x5c))(0);
  local_20 = (int *)FUN_00455150(&DAT_00ca64b8);
  local_8 = 0;
  piVar62 = (int *)(**(code **)(*(int *)param_1[0x2a] + 0x5c))(&local_20);
  if (piVar62 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    for (puVar63 = (undefined4 *)(**(code **)(*piVar62 + 8))(); puVar63 != (undefined4 *)0x0;
        puVar63 = (undefined4 *)puVar63[1]) {
      if (puVar63 == &DAT_00d6fa50) {
        bVar2 = 1;
        goto LAB_0093bc14;
      }
    }
    bVar2 = 0;
LAB_0093bc14:
    param_2 = (int *)(-(uint)bVar2 & (uint)piVar62);
  }
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 2;
  local_38 = local_20;
  local_40 = param_2;
  if (local_20 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_20 + -2);
    piVar62 = local_20 + -2;
    LOCK();
    iVar64 = *piVar62;
    *piVar62 = *piVar62 + -1;
    UNLOCK();
    if (iVar64 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_24 = (int *)FUN_00455150(&DAT_00ca649c);
  local_8 = CONCAT31(local_8._1_3_,3);
  local_44 = (int *)(**(code **)(*(int *)param_1[0x2a] + 0x5c))(&local_24);
  if (local_44 == (int *)0x0) {
    local_44 = (int *)0x0;
  }
  else {
    for (puVar63 = (undefined4 *)(**(code **)(*local_44 + 8))(); puVar63 != (undefined4 *)0x0;
        puVar63 = (undefined4 *)puVar63[1]) {
      if (puVar63 == &DAT_00d6fa50) {
        bVar2 = 1;
        goto LAB_0093bcd4;
      }
    }
    bVar2 = 0;
LAB_0093bcd4:
    local_44 = (int *)(-(uint)bVar2 & (uint)local_44);
  }
  if (local_44 != (int *)0x0) {
    LOCK();
    local_44[1] = local_44[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 5;
  local_38 = local_24;
  local_18 = local_44;
  if (local_24 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_24 + -2);
    piVar62 = local_24 + -2;
    LOCK();
    iVar64 = *piVar62;
    *piVar62 = *piVar62 + -1;
    UNLOCK();
    if (iVar64 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_28 = (int *)FUN_00455150(&DAT_00c91644);
  local_8 = CONCAT31(local_8._1_3_,6);
  piVar62 = (int *)(**(code **)(*(int *)param_1[0x2a] + 0x5c))(&local_28);
  if (piVar62 == (int *)0x0) {
    local_48 = (int *)0x0;
  }
  else {
    for (puVar63 = (undefined4 *)(**(code **)(*piVar62 + 8))(); puVar63 != (undefined4 *)0x0;
        puVar63 = (undefined4 *)puVar63[1]) {
      if (puVar63 == &DAT_00d6fa50) {
        bVar2 = 1;
        goto LAB_0093bd94;
      }
    }
    bVar2 = 0;
LAB_0093bd94:
    local_48 = (int *)(-(uint)bVar2 & (uint)piVar62);
  }
  if (local_48 != (int *)0x0) {
    LOCK();
    local_48[1] = local_48[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,8);
  local_38 = local_28;
  local_14 = local_48;
  if (local_28 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_28 + -2);
    piVar62 = local_28 + -2;
    LOCK();
    iVar64 = *piVar62;
    *piVar62 = *piVar62 + -1;
    UNLOCK();
    if (iVar64 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (param_2 == (int *)0x0) {
    iVar64 = 0;
    goto LAB_0093be9b;
  }
  piVar62 = (int *)FUN_0045b650(0xb);
  if (piVar62 == (int *)0x0) {
LAB_0093be3a:
    piVar62 = (int *)FUN_004d95b0(0x20);
    local_8._0_1_ = 9;
    local_38 = piVar62;
    if (piVar62 == (int *)0x0) {
      piVar62 = (int *)0x0;
    }
    else {
      FUN_0045ab60();
      *piVar62 = (int)NiZBufferProperty::vftable;
      *(undefined2 *)(piVar62 + 7) = 0xf;
    }
    local_8 = CONCAT31(local_8._1_3_,8);
    FUN_0045c070(piVar62);
    FUN_0045b9f0();
  }
  else {
    for (puVar63 = (undefined4 *)(**(code **)(*piVar62 + 8))(); puVar63 != (undefined4 *)0x0;
        puVar63 = (undefined4 *)puVar63[1]) {
      if (puVar63 == &DAT_00d6fea0) {
        bVar2 = 1;
        goto LAB_0093be30;
      }
    }
    bVar2 = 0;
LAB_0093be30:
    piVar62 = (int *)(-(uint)bVar2 & (uint)piVar62);
    if (piVar62 == (int *)0x0) goto LAB_0093be3a;
  }
  *(ushort *)(piVar62 + 7) = *(ushort *)(piVar62 + 7) & 0xfffd;
  iVar64 = param_2[0x2e];
LAB_0093be9b:
  param_1[0x155] = iVar64;
  if (local_18 == (int *)0x0) {
    iVar64 = 0;
  }
  else {
    iVar64 = local_18[0x2e];
  }
  param_1[0x156] = iVar64;
  if (local_14 == (int *)0x0) {
    iVar64 = 0;
  }
  else {
    iVar64 = local_14[0x2e];
  }
  param_1[0x157] = iVar64;
  if ((param_2 != (int *)0x0) &&
     ((**(code **)(*(int *)param_1[0x2a] + 0x8c))(&local_38,param_2), local_38 != (int *)0x0)) {
    LOCK();
    iVar64 = local_38[1] + -1;
    local_38[1] = iVar64;
    UNLOCK();
    if (iVar64 == 0) {
      (**(code **)(*local_38 + 4))();
    }
  }
  if ((local_18 != (int *)0x0) &&
     ((**(code **)(*(int *)param_1[0x2a] + 0x8c))(&local_38,local_18), local_38 != (int *)0x0)) {
    LOCK();
    iVar64 = local_38[1] + -1;
    local_38[1] = iVar64;
    UNLOCK();
    if (iVar64 == 0) {
      (**(code **)(*local_38 + 4))();
    }
  }
  if ((local_14 != (int *)0x0) &&
     ((**(code **)(*(int *)param_1[0x2a] + 0x8c))(&local_38,local_14), local_38 != (int *)0x0)) {
    LOCK();
    iVar64 = local_38[1] + -1;
    local_38[1] = iVar64;
    UNLOCK();
    if (iVar64 == 0) {
      (**(code **)(*local_38 + 4))();
    }
  }
  FUN_00621130();
  FUN_00620cd0();
  if (local_14 != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 0x88))(local_14,0);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 0x88))(local_18,0);
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 0x88))(param_2,0);
  }
  FUN_0045b550(0,1);
  local_1c = (int *)FUN_00455150(&DAT_00c9164c);
  local_8 = CONCAT31(local_8._1_3_,10);
  piVar62 = (int *)(**(code **)(*(int *)param_1[0x2a] + 0x5c))(&local_1c);
  if (piVar62 == (int *)0x0) {
    uVar65 = 0;
  }
  else {
    for (puVar63 = (undefined4 *)(**(code **)(*piVar62 + 8))(); puVar63 != (undefined4 *)0x0;
        puVar63 = (undefined4 *)puVar63[1]) {
      if (puVar63 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_0093c044;
      }
    }
    bVar2 = 0;
LAB_0093c044:
    uVar65 = -(uint)bVar2 & (uint)piVar62;
  }
  param_1[0xac] = uVar65;
  local_8._0_1_ = 8;
  local_38 = local_1c;
  if (local_1c != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_1c + -2);
    piVar62 = local_1c + -2;
    LOCK();
    iVar64 = *piVar62;
    *piVar62 = *piVar62 + -1;
    UNLOCK();
    if (iVar64 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_1c = (int *)FUN_00455150(&DAT_00c91648);
  local_8 = CONCAT31(local_8._1_3_,0xb);
  piVar62 = (int *)(**(code **)(*(int *)param_1[0x2a] + 0x5c))(&local_1c);
  if (piVar62 == (int *)0x0) {
    uVar65 = 0;
  }
  else {
    for (puVar63 = (undefined4 *)(**(code **)(*piVar62 + 8))(); puVar63 != (undefined4 *)0x0;
        puVar63 = (undefined4 *)puVar63[1]) {
      if (puVar63 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_0093c0f4;
      }
    }
    bVar2 = 0;
LAB_0093c0f4:
    uVar65 = -(uint)bVar2 & (uint)piVar62;
  }
  param_1[0x82] = uVar65;
  local_8 = CONCAT31(local_8._1_3_,8);
  local_38 = local_1c;
  if (local_1c != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)local_1c + -2);
    piVar62 = local_1c + -2;
    LOCK();
    iVar64 = *piVar62;
    *piVar62 = *piVar62 + -1;
    UNLOCK();
    if (iVar64 == 2) {
      FUN_00401000();
      FUN_00455030(local_38,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)((int)param_1 + 0x1c2) = 0;
  *(undefined2 *)(param_1 + 0x71) = 0;
  *(undefined2 *)((int)param_1 + 0x1c6) = 0;
  *(undefined2 *)(param_1 + 0x75) = 0;
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd840(0);
  FUN_009cd770(100);
  FUN_009cd770(100);
  FUN_009cd770(100);
  FUN_009cd770(100);
  FUN_009cd770(100);
  FUN_009cd770(100);
  FUN_009cd770(1000);
  FUN_009cdd40(100);
  FUN_009cdba0();
  FUN_00938530(1);
  local_1c = (int *)0x0;
  cVar61 = FUN_006e3e40(&local_1c,0x1fa3,"..\\ElfTeamFightPlusWnd.cpp");
  if (cVar61 != '\0') {
    *(uint *)(local_1c[2] + 8) = *(uint *)(local_1c[2] + 8) | 8;
  }
  param_1[0x172] = 0;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_3c = 0;
  local_38 = (int *)0x0;
  FUN_00a2743a(&local_3c);
  param_1[0xb2] = local_30;
  param_1[0xb1] = local_34;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_3c = 0;
  local_38 = (int *)0x0;
  FUN_00a2743a(&local_3c);
  param_1[0xb4] = local_30;
  param_1[0xb3] = local_34;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_3c = 0;
  local_38 = (int *)0x0;
  FUN_00a2743a(&local_3c);
  param_1[0xb6] = local_30;
  param_1[0xb5] = local_34;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_3c = 0;
  local_38 = (int *)0x0;
  FUN_00a2743a(&local_3c);
  param_1[0xb8] = local_30;
  param_1[0xb7] = local_34;
  FUN_00a2753b(0);
  FUN_00a2753b(0);
  local_3c = 0;
  local_38 = (int *)0x0;
  FUN_00a2743a(&local_3c);
  param_1[0x84] = local_34;
  param_1[0x85] = local_30;
  local_1c = (int *)0x0;
  cVar61 = FUN_006d6e80(&local_1c,0x1f90,"..\\ElfTeamFightPlusWnd.cpp");
  if (cVar61 != '\0') {
    local_5c = _DAT_00c468a4;
    local_58 = _DAT_00c468a4;
    local_54 = _DAT_00c468a4;
    local_50 = _DAT_00c468a4;
    (**(code **)(*local_1c + 0x20))(&local_5c);
  }
  local_1c = (int *)0x0;
  cVar61 = FUN_006d6dc0(&local_1c,0x1f84,"..\\ElfTeamFightPlusWnd.cpp");
  piVar62 = local_1c;
  if (cVar61 != '\0') {
    FUN_009cd770(8);
    FUN_009cd840(0);
    FUN_009cdd40(0);
    (**(code **)(*piVar62 + 0x38))(0);
  }
  cVar61 = FUN_006d6dc0(&local_1c,0x2012,"..\\ElfTeamFightPlusWnd.cpp");
  piVar62 = local_1c;
  if (cVar61 != '\0') {
    FUN_009cd770(8);
    FUN_009cd840(0);
    FUN_009cdd40(0);
    (**(code **)(*piVar62 + 0x38))(0);
  }
  local_1c = (int *)0x0;
  local_38 = (int *)0x0;
  local_30 = 0;
  local_2c = 0;
  cVar61 = FUN_006e3de0(&local_30,100,"..\\ElfTeamFightPlusWnd.cpp");
  if ((((cVar61 != '\0') &&
       (cVar61 = FUN_006e3de0(&local_2c,0x65,"..\\ElfTeamFightPlusWnd.cpp"), cVar61 != '\0')) &&
      (cVar61 = FUN_0070b400(&local_38,0x12f,"..\\ElfTeamFightPlusWnd.cpp"), cVar61 != '\0')) &&
     (cVar61 = FUN_0070b390(&local_1c,0x1781,"..\\ElfTeamFightPlusWnd.cpp"), cVar61 != '\0')) {
    local_1c[0x28] = 0x1e;
    FUN_009c4d30(local_38,local_30,local_2c);
    FUN_009c5320();
  }
  *(undefined1 *)(param_1 + 0x178) = 0;
  local_8._0_1_ = 5;
  if (local_14 != (int *)0x0) {
    LOCK();
    iVar64 = local_14[1] + -1;
    local_14[1] = iVar64;
    UNLOCK();
    if (iVar64 == 0) {
      (**(code **)(*local_14 + 4))();
    }
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar64 = local_18[1] + -1;
    local_18[1] = iVar64;
    UNLOCK();
    if (iVar64 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  local_8 = 0xffffffff;
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar64 = param_2[1] + -1;
    param_2[1] = iVar64;
    UNLOCK();
    if (iVar64 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0093c550 @ 0093c550 (141 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0093c550(int *param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 != (int *)0x0) && (*param_1 != 0)) {
    iVar1 = *(int *)(*param_1 + 0xc);
    if (iVar1 != 0) {
      (**(code **)(*param_2 + 0x8c))(&param_2,*(undefined4 *)(iVar1 + 8));
      if (param_2 != (int *)0x0) {
        LOCK();
        iVar1 = param_2[1] + -1;
        param_2[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*param_2 + 4))();
        }
      }
      FUN_00621130();
      FUN_00620cd0();
      FUN_0045b550(_DAT_00d7136c,1);
    }
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_1)(1);
      *param_1 = 0;
    }
  }
  return;
}



// --- FUN_0093c5e0 @ 0093c5e0 (584 bytes) ---

void __fastcall FUN_0093c5e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1680d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfTeamFightPlusWnd::vftable;
  local_8 = 0xb;
  if ((undefined4 *)param_1[0x7f] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x7f])(1);
    param_1[0x7f] = 0;
  }
  if ((undefined4 *)param_1[0xa0] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xa0])(1);
    param_1[0xa0] = 0;
  }
  if ((undefined4 *)param_1[0xa1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xa1])(1);
    param_1[0xa1] = 0;
  }
  if ((undefined4 *)param_1[0xa2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xa2])(1);
    param_1[0xa2] = 0;
  }
  if ((undefined4 *)param_1[0xa3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xa3])(1);
    param_1[0xa3] = 0;
  }
  piVar1 = (int *)param_1[0x15c];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x15c] = 0;
  }
  piVar1 = (int *)param_1[0x15d];
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x15d] = 0;
  }
  FUN_006c32b0();
  FUN_006c32b0();
  piVar1 = (int *)param_1[0x15d];
  local_8._0_1_ = 8;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[0x15c];
  local_8._0_1_ = 7;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8._0_1_ = 6;
  _eh_vector_destructor_iterator_(param_1 + 0x101,0x1c,4,FUN_006703d0);
  local_8._0_1_ = 5;
  _eh_vector_destructor_iterator_(param_1 + 0xf1,0x10,4,FUN_006b4ab0);
  local_8._0_1_ = 4;
  _eh_vector_destructor_iterator_(param_1 + 0xd5,0x1c,4,FUN_006703d0);
  local_8 = CONCAT31(local_8._1_3_,3);
  _eh_vector_destructor_iterator_(param_1 + 0xb9,0x1c,4,FUN_006703d0);
  if (0xf < (uint)param_1[0x9c]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x97]);
  }
  param_1[0x9c] = 0xf;
  param_1[0x9b] = 0;
  *(undefined1 *)(param_1 + 0x97) = 0;
  if (0xf < (uint)param_1[0x95]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x90]);
  }
  param_1[0x95] = 0xf;
  param_1[0x94] = 0;
  *(undefined1 *)(param_1 + 0x90) = 0;
  if (0xf < (uint)param_1[0x8d]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x88]);
  }
  param_1[0x8d] = 0xf;
  param_1[0x8c] = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  local_8 = 0xffffffff;
  FUN_0099b4d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0093c840 @ 0093c840 (223 bytes) ---

void FUN_0093c840(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 != 0) && (piVar1 = *(int **)(param_1 + 0xc), piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0xa8) != 0x15)) {
      (**(code **)(*piVar1 + 0x48))();
    }
    else {
      iVar2 = FUN_005fa4a0();
      if (iVar2 != 0) {
        (**(code **)(*piVar1 + 0x44))(iVar2 + 8,iVar2 + 4);
      }
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
    if (iVar2 == 0) {
      FUN_00455150("alphatex.dds");
      (**(code **)(*piVar1 + 0x40))();
    }
    else {
      iVar2 = FUN_0067d2f0(DAT_00d7c554 + 0x94);
      if (iVar2 != 0) {
        FUN_004130d0(iVar2 + 8);
        (**(code **)(*piVar1 + 0x40))();
        return;
      }
    }
  }
  return;
}



// --- FUN_0093c920 @ 0093c920 (293 bytes) ---

undefined4 * __fastcall FUN_0093c920(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16827;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  *param_1 = CElfTeamFightPlusJoinWnd::vftable;
  local_8 = 0;
  DAT_00d77890 = param_1;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a0);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  local_8._0_1_ = 1;
  local_1c = 0;
  local_18 = 0;
  FUN_009d02a0(local_38,&local_1c,3,0,2,0,0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  FUN_009ce5a0(iVar4,iVar2,0);
  FUN_009ce3e0(0xc);
  FUN_009ce170();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0093ca50 @ 0093ca50 (402 bytes) ---

undefined4 * __thiscall FUN_0093ca50(undefined4 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char ****ppppcVar4;
  int iVar5;
  char *pcVar6;
  char ****ppppcVar7;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  char ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16849;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CElfTeamFightPlusReplyWnd::vftable;
  local_8 = 0;
  DAT_00d77894 = param_1;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x293f);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar2 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar2 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
  pcVar3 = pcVar6;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
  local_8._0_1_ = 1;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    param_3 = param_3 + 4;
  }
  else {
    param_3 = *(int *)(param_3 + 4);
  }
  FUN_004ff500(local_38,&DAT_00c4f13c,param_3);
  ppppcVar7 = (char ****)local_34[0];
  if (local_20 < 0x10) {
    ppppcVar7 = local_34;
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  ppppcVar4 = ppppcVar7;
  do {
    cVar1 = *(char *)ppppcVar4;
    ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
  } while (cVar1 != '\0');
  FUN_004096a0(ppppcVar7,(int)ppppcVar4 - (int)((int)ppppcVar7 + 1));
  local_8._0_1_ = 2;
  local_1c = 0;
  local_18 = 0;
  FUN_009d02a0(local_54,&local_1c,3,0,1,0,0,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  FUN_009ce5a0(iVar5,iVar2,0);
  FUN_009ce170();
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0093cbf0 @ 0093cbf0 (289 bytes) ---

undefined4 * __fastcall FUN_0093cbf0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16863;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_009ce420();
  *param_1 = CElfTeamFightPlusLeaveWnd::vftable;
  local_8 = 0;
  DAT_00d77898 = param_1;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2931);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8._0_1_ = 1;
  local_18 = 0;
  local_14 = 0;
  FUN_009d02a0(local_38,&local_18,3,0,1,0,0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(local_14 + 0x18) < 0x10) {
    local_14 = local_14 + 4;
  }
  else {
    local_14 = *(int *)(local_14 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_009ce5a0(iVar2,local_14,0);
  FUN_009ce170();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0093cd20 @ 0093cd20 (215 bytes) ---

undefined4 __thiscall
FUN_0093cd20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16875;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0("ComboBox.xml",0xc);
  local_8 = 0;
  local_11 = FUN_009bc870(local_30,param_1,0);
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_009ecf70(DAT_00d4499c);
  if (local_11 != '\0') {
    FUN_00992c30(param_4);
    (**(code **)(*param_1 + 0x18))(param_2,param_3,0);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0093ce00 @ 0093ce00 (158 bytes) ---

undefined4 __thiscall
FUN_0093ce00(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = param_3;
  if (3 < param_3 - 0x3ebU) {
    if (param_3 != 0x1fa3) {
      return 0;
    }
    *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(param_1 + 0x274);
    return 1;
  }
  param_3 = 0;
  cVar2 = FUN_006e3de0(&param_3,iVar1,"..\\ElfTeamFightPlusWnd.cpp");
  if (cVar2 == '\0') {
    return 0;
  }
  *param_2 = 1;
  switch(iVar1 + -0x3eb) {
  case 0:
    uVar3 = 0x2850;
    break;
  case 1:
    uVar3 = 0x2851;
    break;
  case 2:
    uVar3 = 0x284f;
    break;
  case 3:
    uVar3 = 0x2d0a;
    break;
  default:
    goto switchD_0093ce3d_default;
  }
  uVar3 = FUN_005f96d0(uVar3);
  FUN_005000d0(uVar3);
switchD_0093ce3d_default:
  return 1;
}



// --- FUN_0093ceb0 @ 0093ceb0 (838 bytes) ---

void __thiscall FUN_0093ceb0(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 ***pppuVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 **local_34 [5];
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16887;
  local_10 = ExceptionList;
  switch(param_2) {
  case (int *)0x0:
    uVar2 = 0x1774;
    uVar11 = 0x1775;
    uVar10 = 0x177c;
    local_18 = 0xbb9;
    local_1c = 0x1785;
    break;
  case (int *)0x1:
    uVar2 = 0x1776;
    uVar11 = 0x1777;
    uVar10 = 0x177d;
    local_18 = 0xbba;
    local_1c = 0x1786;
    break;
  case (int *)0x2:
    uVar2 = 0x1778;
    uVar11 = 0x1779;
    uVar10 = 0x177e;
    local_18 = 0xbbb;
    local_1c = 0x1787;
    break;
  case (int *)0x3:
    uVar2 = 0x177a;
    uVar11 = 0x177b;
    uVar10 = 0x177f;
    local_18 = 0xbbc;
    local_1c = 0x1788;
    break;
  default:
    goto switchD_0093cedc_default;
  }
  ExceptionList = &local_10;
  cVar1 = FUN_006d6e20(&local_14,uVar2,"..\\ElfTeamFightPlusWnd.cpp");
  if (cVar1 != '\0') {
    iVar3 = param_1 + 0x2e4 + (int)param_2 * 0x1c;
    if (*(uint *)(param_1 + 0x2fc + (int)param_2 * 0x1c) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    (**(code **)(*local_14 + 0x48))(iVar3,DAT_00d44290,1);
  }
  cVar1 = FUN_006d6e20(&local_14,uVar11,"..\\ElfTeamFightPlusWnd.cpp");
  if (cVar1 != '\0') {
    iVar3 = param_1 + 0x354 + (int)param_2 * 0x1c;
    if (*(uint *)(param_1 + 0x36c + (int)param_2 * 0x1c) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    (**(code **)(*local_14 + 0x48))(iVar3,DAT_00d44290,1);
  }
  iVar3 = (int)param_2;
  cVar1 = FUN_006d6e20(&local_14,uVar10,"..\\ElfTeamFightPlusWnd.cpp");
  if (cVar1 != '\0') {
    iVar4 = param_1 + 0x354 + iVar3 * 0x1c;
    if (*(uint *)(param_1 + 0x36c + iVar3 * 0x1c) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    (**(code **)(*local_14 + 0x48))(iVar4,DAT_00d44290,1);
  }
  cVar1 = FUN_006d6e20(&local_14,local_1c,"..\\ElfTeamFightPlusWnd.cpp");
  if (cVar1 != '\0') {
    FUN_00409840(&DAT_00c4f132);
    iVar4 = *(int *)(param_1 + 0xc4 + iVar3 * 4);
    local_8 = 0;
    if (iVar4 == 1) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34fb);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar9 = (char *)(iVar4 + 4);
      }
      else {
        pcVar9 = *(char **)(iVar4 + 4);
      }
      pcVar5 = pcVar9;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar9,(int)pcVar5 - (int)(pcVar9 + 1));
    }
    else {
      if (iVar4 == 2) {
        uVar11 = 0x34fc;
      }
      else {
        if (iVar4 != 3) goto LAB_0093d0e1;
        uVar11 = 0x34fd;
      }
      uVar11 = FUN_005f96d0(uVar11);
      FUN_005000d0(uVar11);
    }
LAB_0093d0e1:
    pppuVar6 = (undefined4 ***)local_34[0];
    if (local_20 < 0x10) {
      pppuVar6 = local_34;
    }
    (**(code **)(*local_14 + 0x48))(pppuVar6,DAT_00d44290,1);
    local_8 = 0xffffffff;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
  }
  iVar4 = *(int *)(iVar3 * 0x10 + 0x3c8 + param_1);
  if ((iVar4 != 0) && (3 < (uint)(*(int *)(iVar3 * 0x10 + param_1 + 0x3cc) - iVar4 >> 2))) {
    local_1c = 0;
    cVar1 = FUN_006d6e80(&local_1c,local_18,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar1 != '\0') {
      puVar7 = (undefined4 *)FUN_0060f2f0(3);
      puVar8 = (undefined4 *)FUN_0060f2f0(1);
      FUN_00937d40(local_1c,*puVar8,*puVar7);
    }
  }
  iVar3 = (int)param_2;
  FUN_009cdd40(100);
  FUN_009389f0(iVar3);
  if (*(int *)(param_1 + 0x2f8 + iVar3 * 0x1c) == 0) {
    param_2 = (int *)0x0;
    cVar1 = FUN_006d6e80(&param_2,local_18,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*param_2 + 0x38))(0);
    }
    FUN_009cdd40(0);
  }
switchD_0093cedc_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_0093d210 @ 0093d210 (748 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0093d210(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  undefined **local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_88;
  undefined4 local_5c;
  uint local_4c;
  uint local_44;
  undefined4 local_3c;
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c168a7;
  local_10 = ExceptionList;
  if (((param_2 != (int *)0x0) && (*(int *)(param_4 + 4) != 0)) &&
     (6 < (uint)(*(int *)(param_4 + 8) - *(int *)(param_4 + 4) >> 2))) {
    ExceptionList = &local_10;
    if (*param_1 != 0) {
      ExceptionList = &local_10;
      FUN_0093c550(param_1,param_2);
    }
    local_94 = 0;
    local_90 = 0;
    local_98 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_3c = 0;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_8 = 0;
    FUN_00791c60();
    local_88 = param_3;
    if ((*(int *)(param_4 + 4) == 0) || (*(int *)(param_4 + 8) - *(int *)(param_4 + 4) >> 2 == 0)) {
      FUN_004dd294();
    }
    puVar1 = *(undefined4 **)(param_4 + 4);
    local_5c = *puVar1;
    if ((puVar1 == (undefined4 *)0x0) || ((uint)(*(int *)(param_4 + 8) - (int)puVar1 >> 2) < 2)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_4 + 4);
    local_14 = (uint *)(iVar2 + 4);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_4 + 8) - iVar2 >> 2) < 3)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_4 + 4);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_4 + 8) - iVar2 >> 2) < 4)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_4 + 4);
    if ((iVar3 == 0) || ((uint)(*(int *)(param_4 + 8) - iVar3 >> 2) < 5)) {
      FUN_004dd294();
    }
    iVar4 = *(int *)(param_4 + 4);
    local_44 = ((*(int *)(iVar4 + 0x10) << 8 | *(uint *)(iVar3 + 0xc) & 0xff) << 8 |
               *(uint *)(iVar2 + 8) & 0xff) << 8 | *local_14 & 0xff;
    if ((iVar4 == 0) || ((uint)(*(int *)(param_4 + 8) - iVar4 >> 2) < 6)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_4 + 4);
    if ((iVar2 == 0) || ((uint)(*(int *)(param_4 + 8) - iVar2 >> 2) < 7)) {
      FUN_004dd294();
    }
    local_4c = *(int *)(*(int *)(param_4 + 4) + 0x18) << 0x10 | *(uint *)(iVar2 + 0x14) & 0xffff;
    local_14 = (uint *)FUN_00401370(0x10c);
    local_8._0_1_ = 1;
    if (local_14 == (uint *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_00b8f990(local_88);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *param_1 = (int)piVar6;
    if (piVar6 != (int *)0x0) {
      cVar5 = (**(code **)(*piVar6 + 0xc))(&local_98);
      if (cVar5 == '\0') {
        if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*param_1)(1);
          *param_1 = 0;
        }
        FUN_00791bd0();
        ExceptionList = local_10;
        return;
      }
      piVar6 = *(int **)(*param_1 + 0xc);
      if (piVar6 != (int *)0x0) {
        FUN_005f9210(&DAT_00d6f920);
        FUN_006337d0(3);
        FUN_00633a70(0);
        FUN_005f91e0(_DAT_00c8df54);
        (**(code **)(*piVar6 + 8))(0);
        FUN_009f3310(param_2,piVar6[2],1);
      }
      piVar6 = (int *)FUN_0062ec60();
      (**(code **)(*piVar6 + 0x1c))(_DAT_00cab9d8);
    }
    FUN_0045b550(0,1);
    (**(code **)(*param_2 + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    local_98 = lapis::CNE_CZ_ClientSeeMob::vftable;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0093d500 @ 0093d500 (492 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0093d500(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined **local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_88;
  undefined2 local_84;
  undefined4 local_3c;
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c168c7;
  local_10 = ExceptionList;
  if (param_2 != (int *)0x0) {
    ExceptionList = &local_10;
    if (*param_1 != 0) {
      ExceptionList = &local_10;
      FUN_0093c550(param_1,param_2);
    }
    local_94 = 0;
    local_90 = 0;
    local_98 = lapis::CNE_CZ_ClientSeeMob::vftable;
    local_3c = 0;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_8 = 0;
    FUN_00791c60();
    local_88 = param_3;
    local_84 = 0xd6e2;
    local_14 = FUN_00401370(0xf8);
    local_8._0_1_ = 1;
    if (local_14 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_006b6cd0(param_3);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *param_1 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0xc))(&local_98);
      piVar3 = (int *)*param_1;
      if (cVar2 == '\0') {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)(1);
          *param_1 = 0;
        }
        FUN_00791bd0();
        ExceptionList = local_10;
        return;
      }
      (**(code **)(*piVar3 + 0x5c))(1,param_4,0);
      if (*(int *)(*param_1 + 0x20) != 0) {
        FUN_0062ed00();
      }
      piVar3 = *(int **)(*param_1 + 0xc);
      if (piVar3 != (int *)0x0) {
        iVar1 = piVar3[2];
        *(undefined4 *)(iVar1 + 0x54) = DAT_00d6f920;
        *(undefined4 *)(iVar1 + 0x58) = DAT_00d6f924;
        *(undefined4 *)(iVar1 + 0x5c) = DAT_00d6f928;
        FUN_006337d0(3);
        FUN_00633a70(0);
        FUN_005f91e0(param_5 * _DAT_00c8df54);
        (**(code **)(*piVar3 + 8))(0);
        FUN_009f3310(param_2,piVar3[2],1);
      }
      piVar3 = (int *)FUN_0062ec60();
      (**(code **)(*piVar3 + 0x1c))(_DAT_00cab9dc);
    }
    FUN_0045b550(0,1);
    (**(code **)(*param_2 + 0x4c))();
    FUN_0045b9f0();
    FUN_0045bbf0();
    local_98 = lapis::CNE_CZ_ClientSeeMob::vftable;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0093d6f0 @ 0093d6f0 (538 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0093d6f0(int param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  int *piVar8;
  undefined4 ***local_30 [5];
  uint local_1c;
  int *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c168e9;
  local_10 = ExceptionList;
  if ((param_1 != 0) && (*(int *)(param_1 + 0xc) != 0)) {
    piVar8 = *(int **)(*(int *)(param_1 + 0xc) + 8);
    ExceptionList = &local_10;
    if (param_4 != 0) {
      ExceptionList = &local_10;
      param_1 = FUN_00455150(param_4);
      local_8 = 0;
      piVar2 = (int *)(**(code **)(*piVar8 + 0x5c))(&param_1);
      if (piVar2 != (int *)0x0) {
        for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined4 *)0x0;
            puVar3 = (undefined4 *)puVar3[1]) {
          if (puVar3 == &DAT_00d6f9ac) {
            bVar1 = 1;
            goto LAB_0093d774;
          }
        }
        bVar1 = 0;
LAB_0093d774:
        piVar2 = (int *)(-(uint)bVar1 & (uint)piVar2);
      }
      local_8 = 0xffffffff;
      FUN_00401710();
      if (piVar2 != (int *)0x0) {
        piVar8 = piVar2;
      }
    }
    piVar2 = param_2;
    if (*param_2 != 0) {
      (**(code **)(*piVar8 + 0x8c))(&local_18,*param_2);
      if (local_18 != (int *)0x0) {
        LOCK();
        iVar7 = local_18[1] + -1;
        local_18[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*local_18 + 4))();
        }
      }
      FUN_00621130();
      FUN_00620cd0();
      *piVar2 = 0;
    }
    if (param_3 == 0) {
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar8 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      ExceptionList = local_10;
      return;
    }
    uVar4 = FUN_009ecf20(10);
    uVar5 = FUN_004fea80("s%05d",param_3);
    FUN_00409840(uVar5);
    local_8 = 1;
    ppppuVar6 = (undefined4 ****)local_30[0];
    if (local_1c < 0x10) {
      ppppuVar6 = local_30;
    }
    uVar5 = FUN_009ecfc0(ppppuVar6);
    iVar7 = FUN_009eadf0(uVar5);
    *piVar2 = iVar7;
    FUN_009ecf70(uVar4);
    if (*piVar2 != 0) {
      local_14 = FUN_00455150(&DAT_00ca7410);
      local_8._0_1_ = 2;
      FUN_004b8140(&local_14);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00401710();
      FUN_009f3310(piVar8,*piVar2,1);
      FUN_0045b550(_DAT_00d7136c,1);
      (**(code **)(*piVar8 + 0x4c))();
      FUN_0045b9f0();
      FUN_0045bbf0();
      FUN_0045e880(*piVar2);
    }
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0093d910 @ 0093d910 (326 bytes) ---

void FUN_0093d910(int param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 ***pppuVar4;
  undefined4 **local_30 [5];
  uint local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c168fb;
  local_10 = ExceptionList;
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  if (param_1 == 0) {
    ExceptionList = &local_10;
    cVar2 = FUN_006d6e80(&local_14,0x1f90,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_14 + 0x38))(0);
    }
    cVar2 = FUN_006d6e20(&local_18,0x1f91,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_18 + 0x38))(0);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    ExceptionList = &local_10;
    cVar2 = FUN_006d6e80(&local_14,0x1f90,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_14 + 0x38))(1);
    }
    cVar2 = FUN_006d6e20(&local_18,0x1f91,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar2 != '\0') {
      uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x44))(param_1);
      FUN_00409840(uVar3);
      piVar1 = local_18;
      local_8 = 0;
      pppuVar4 = (undefined4 ***)local_30[0];
      if (local_1c < 0x10) {
        pppuVar4 = local_30;
      }
      (**(code **)(*local_18 + 0x48))(pppuVar4,DAT_00d44290,1);
      (**(code **)(*piVar1 + 0x38))(1);
      FUN_009cc2d0(-(param_2 != '\0') & 2);
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0093da60 @ 0093da60 (491 bytes) ---

void __thiscall FUN_0093da60(int param_1,undefined4 param_2)

{
  char cVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *******pppppppuVar7;
  char *pcVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 local_44;
  uint local_30;
  undefined4 ******local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  pvVar2 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16925;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x274) = param_2;
  if (*(int *)(param_1 + 4) == 0) {
    ExceptionList = pvVar2;
    return;
  }
  uVar12 = 0;
  pTVar11 = &CText::RTTI_Type_Descriptor;
  pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar9 = 0;
  uVar3 = FUN_009c0700(0x1789);
  piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
  if (piVar4 == (int *)0x0) {
    FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1789);
    ExceptionList = local_10;
    return;
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3502);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar5 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar5 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 ******)((uint)local_28[0] & 0xffffff00);
  pcVar6 = pcVar8;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar6 - (int)(pcVar8 + 1));
  local_8 = 0;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0xc4))(param_2);
  if (iVar5 == 0) {
    if (local_14 < 0x10) {
      ExceptionList = local_10;
      return;
    }
    goto LAB_0093dc38;
  }
  iVar5 = *(int *)(iVar5 + 0xf4);
  if (iVar5 == 1) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34fe);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    uVar3 = FUN_00409840(iVar5);
    local_8._0_1_ = 1;
    FUN_00404100(uVar3,0,0xffffffff);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
  }
  else {
    if (iVar5 == 2) {
      uVar3 = FUN_005f96d0(0x34ff);
      uVar3 = FUN_00409840(uVar3);
      local_8._0_1_ = 2;
    }
    else {
      if (iVar5 != 3) goto LAB_0093dc0b;
      uVar3 = FUN_005f96d0(0x3500);
      uVar3 = FUN_00409840(uVar3);
      local_8._0_1_ = 3;
    }
    FUN_00404100(uVar3,0,0xffffffff);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_006703d0();
  }
LAB_0093dc0b:
  pppppppuVar7 = (undefined4 *******)local_28[0];
  if (local_14 < 0x10) {
    pppppppuVar7 = local_28;
  }
  (**(code **)(*piVar4 + 0x48))(pppppppuVar7,DAT_00d44290,1);
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
LAB_0093dc38:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28[0]);
}



// --- FUN_0093dc60 @ 0093dc60 (307 bytes) ---

void __thiscall FUN_0093dc60(int param_1,undefined4 ****param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = (uint)param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16937;
  local_10 = ExceptionList;
  if (3 < param_2) {
    return;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 ***)((uint)local_28[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (param_3 == 1) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34fb);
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
  }
  else {
    if (param_3 == 2) {
      uVar6 = 0x34fc;
    }
    else {
      if (param_3 != 3) goto LAB_0093dd22;
      uVar6 = 0x34fd;
    }
    uVar6 = FUN_005f96d0(uVar6);
    FUN_005000d0(uVar6);
  }
LAB_0093dd22:
  *(int *)(param_1 + 0xc4 + (int)param_2 * 4) = param_3;
  *(short *)(param_1 + 0x1c0 + (int)param_2 * 2) = (short)param_3;
  iVar3 = (int)param_2 * 4;
  if (local_14 < 0x10) {
    param_2 = local_28;
  }
  else {
    param_2 = (undefined4 ****)local_28[0];
  }
  (**(code **)(**(int **)(param_1 + 0x1b0 + iVar3) + 0x48))(param_2,DAT_00d44290,1);
  FUN_009378f0(uVar2,param_3);
  FUN_009389b0(uVar2,param_3);
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28[0]);
}



// --- FUN_0093dda0 @ 0093dda0 (3547 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0093dda0(int param_1,int *param_2)

{
  ushort *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  char *pcVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined4 ***local_68 [5];
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16959;
  local_10 = ExceptionList;
  iVar5 = *param_2;
  switch(iVar5) {
  case 0:
  case 1:
  case 2:
  case 3:
    ExceptionList = &local_10;
    FUN_00937c80(*(undefined4 *)(param_1 + 0x280 + iVar5 * 4),param_2[1],param_1 + 0x290 + iVar5 * 4
                );
    ExceptionList = local_10;
    return;
  case 4:
    ExceptionList = &local_10;
    FUN_00937c80(*(undefined4 *)(param_1 + 0x1fc),param_2[1],param_1 + 0x200);
    ExceptionList = local_10;
    return;
  case 5:
    switch(param_2[1]) {
    case 0xc:
      ExceptionList = &local_10;
      FUN_0099b820("Camera01");
      ExceptionList = local_10;
      return;
    case 0xd:
      ExceptionList = &local_10;
      FUN_0099b820("Camera02");
      ExceptionList = local_10;
      return;
    case 0xe:
      *(int *)(param_1 + 0x560) = param_2[2];
      *(int *)(param_1 + 0x568) = param_2[2];
      param_2[2] = 0;
      return;
    case 0xf:
      *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(param_1 + 0x560);
      *(int *)(param_1 + 0x568) = param_2[2];
      param_2[2] = 0;
      *(float *)(param_1 + 0x56c) = _DAT_00d7136c;
      return;
    case 0x10:
      piVar2 = *(int **)(*(int *)(param_1 + 0x2b0) + 0xc);
      if (piVar2 != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        (**(code **)(*piVar2 + 0x50))(0);
        (**(code **)(*piVar2 + 0x4c))();
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x11:
      piVar2 = *(int **)(*(int *)(param_1 + 0x2b0) + 0xc);
      if (piVar2 != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        piVar2[3] = 0x3f800000;
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x12:
      iVar5 = *(int *)(param_1 + 0x2b0);
      goto LAB_0093e06b;
    case 0x13:
      piVar2 = *(int **)(*(int *)(param_1 + 0x2b0) + 0xc);
      if (piVar2 != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        (**(code **)(*piVar2 + 0x50))(_DAT_00d7136c - _DAT_00c8b788);
        piVar2[3] = 0x3f800000;
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x14:
      piVar2 = *(int **)(*(int *)(param_1 + 0x208) + 0xc);
      if (piVar2 != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        (**(code **)(*piVar2 + 0x50))(0);
        (**(code **)(*piVar2 + 0x4c))();
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x15:
      piVar2 = *(int **)(*(int *)(param_1 + 0x208) + 0xc);
      if (piVar2 != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        piVar2[3] = 0x3f800000;
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x16:
      iVar5 = *(int *)(param_1 + 0x208);
LAB_0093e06b:
      if (*(int **)(iVar5 + 0xc) != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(**(int **)(iVar5 + 0xc) + 0x4c))();
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x17:
      piVar2 = *(int **)(*(int *)(param_1 + 0x208) + 0xc);
      if (piVar2 != (int *)0x0) {
        ExceptionList = &local_10;
        (**(code **)(*piVar2 + 0x48))(_DAT_00c470bc);
        (**(code **)(*piVar2 + 0x50))(_DAT_00d7136c - _DAT_00c8b788);
        piVar2[3] = 0x3f800000;
        ExceptionList = local_10;
        return;
      }
      break;
    case 0x18:
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))(1);
      ExceptionList = local_10;
      return;
    case 0x19:
      ExceptionList = &local_10;
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))(0);
      FUN_009cdd40(100);
      FUN_009cdba0();
      FUN_00938530(1);
      *(undefined4 *)(param_1 + 0x5c8) = 0;
      puVar4 = (undefined4 *)FUN_00945180(0,0);
      *(undefined4 *)(param_1 + 0x2c4) = *puVar4;
      *(undefined4 *)(param_1 + 0x2c8) = puVar4[1];
      puVar4 = (undefined4 *)FUN_00945180(0,0);
      *(undefined4 *)(param_1 + 0x2cc) = *puVar4;
      *(undefined4 *)(param_1 + 0x2d0) = puVar4[1];
      puVar4 = (undefined4 *)FUN_00945180(0,0);
      *(undefined4 *)(param_1 + 0x2d4) = *puVar4;
      *(undefined4 *)(param_1 + 0x2d8) = puVar4[1];
      puVar4 = (undefined4 *)FUN_00945180(0,0);
      *(undefined4 *)(param_1 + 0x2dc) = *puVar4;
      *(undefined4 *)(param_1 + 0x2e0) = puVar4[1];
      puVar4 = (undefined4 *)FUN_00945180(0,0);
      *(undefined4 *)(param_1 + 0x210) = *puVar4;
      *(undefined4 *)(param_1 + 0x214) = puVar4[1];
      FUN_0093a820();
      FUN_0093ceb0(0);
      FUN_0093ceb0(1);
      FUN_0093ceb0(2);
      FUN_0093ceb0(3);
      *(undefined1 *)(param_1 + 0x54c) = 0;
      *(undefined1 *)(param_1 + 0x54d) = 0;
      *(undefined1 *)(param_1 + 0x54e) = 0;
      *(undefined1 *)(param_1 + 0x54f) = 0;
      FUN_009379e0(0);
      FUN_00937940(0xffffffff);
      FUN_00938cc0();
      ExceptionList = local_10;
      return;
    }
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    ExceptionList = &local_10;
    FUN_0093d6f0(*(undefined4 *)(param_1 + 0x268 + iVar5 * 4),param_1 + 0x288 + iVar5 * 4,param_2[1]
                 ,0);
    ExceptionList = local_10;
    return;
  case 10:
    puVar13 = (undefined *)0x0;
    goto LAB_0093e2b1;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    ExceptionList = &local_10;
    FUN_0093d6f0(*(undefined4 *)(param_1 + 0x254 + iVar5 * 4),param_1 + 0x274 + iVar5 * 4,param_2[1]
                 ,&DAT_00c8e3f4);
    ExceptionList = local_10;
    return;
  case 0xf:
    puVar13 = &DAT_00c8e330;
LAB_0093e2b1:
    ExceptionList = &local_10;
    FUN_0093d6f0(*(undefined4 *)(param_1 + 0x1fc),param_1 + 0x204,param_2[1],puVar13);
    ExceptionList = local_10;
    return;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    uVar3 = iVar5 - 0x10;
    uVar8 = param_2[1] & (param_2[1] < 1) - 1;
    ExceptionList = &local_10;
    if (*(int *)(param_1 + 0x280 + uVar3 * 4) != 0) {
      ExceptionList = &local_10;
      FUN_009389b0(uVar3,uVar8);
    }
    if (((uVar8 == 0) && (uVar3 < 4)) &&
       (piVar2 = *(int **)(param_1 + 0xfc + uVar3 * 4), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x38))(0);
    }
    if (*(uint *)(param_1 + 0x1d8) == uVar3) {
      FUN_009cdd40(uVar8);
      FUN_009cdba0();
      (**(code **)(**(int **)(param_1 + 500) + 0x38))(0);
      if ((*(uint *)(param_1 + 0xd4) == uVar3) && (uVar8 == 0)) {
        FUN_00938530(1);
      }
    }
    *(short *)(param_1 + 0x1c0 + uVar3 * 2) = (short)uVar8;
    ExceptionList = local_10;
    return;
  case 0x14:
    ExceptionList = &local_10;
    FUN_009cdd40(0);
    (**(code **)(**(int **)(param_1 + 0x1f8) + 0x38))(0);
    FUN_00937a20(piVar2[1]);
    ExceptionList = local_10;
    return;
  case 0x15:
    ExceptionList = &local_10;
    if (((*(int *)(param_1 + 0x280) != 0) &&
        (iVar5 = *(int *)(*(int *)(param_1 + 0x280) + 0xc), ExceptionList = &local_10, iVar5 != 0))
       && (iVar5 = *(int *)(iVar5 + 8), ExceptionList = &local_10, iVar5 != 0)) {
      puVar1 = (ushort *)(iVar5 + 0xac);
      ExceptionList = &local_10;
      *puVar1 = *puVar1 | 1;
    }
    if (((*(int *)(param_1 + 0x284) != 0) &&
        (iVar5 = *(int *)(*(int *)(param_1 + 0x284) + 0xc), iVar5 != 0)) &&
       (iVar5 = *(int *)(iVar5 + 8), iVar5 != 0)) {
      puVar1 = (ushort *)(iVar5 + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (((*(int *)(param_1 + 0x288) != 0) &&
        (iVar5 = *(int *)(*(int *)(param_1 + 0x288) + 0xc), iVar5 != 0)) &&
       (iVar5 = *(int *)(iVar5 + 8), iVar5 != 0)) {
      puVar1 = (ushort *)(iVar5 + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    if (((*(int *)(param_1 + 0x28c) != 0) &&
        (iVar5 = *(int *)(*(int *)(param_1 + 0x28c) + 0xc), iVar5 != 0)) &&
       (iVar5 = *(int *)(iVar5 + 8), iVar5 != 0)) {
      puVar1 = (ushort *)(iVar5 + 0xac);
      *puVar1 = *puVar1 | 1;
    }
    uVar3 = param_2[1];
    if (uVar3 == 0xffffffff) {
      if (((*(int *)(param_1 + 0x280) != 0) &&
          (iVar5 = *(int *)(*(int *)(param_1 + 0x280) + 0xc), iVar5 != 0)) &&
         (iVar5 = *(int *)(iVar5 + 8), iVar5 != 0)) {
        puVar1 = (ushort *)(iVar5 + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
      }
      if (((*(int *)(param_1 + 0x284) != 0) &&
          (iVar5 = *(int *)(*(int *)(param_1 + 0x284) + 0xc), iVar5 != 0)) &&
         (iVar5 = *(int *)(iVar5 + 8), iVar5 != 0)) {
        puVar1 = (ushort *)(iVar5 + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
      }
      if (((*(int *)(param_1 + 0x288) != 0) &&
          (iVar5 = *(int *)(*(int *)(param_1 + 0x288) + 0xc), iVar5 != 0)) &&
         (iVar5 = *(int *)(iVar5 + 8), iVar5 != 0)) {
        puVar1 = (ushort *)(iVar5 + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
      }
      if (((*(int *)(param_1 + 0x28c) != 0) &&
          (iVar5 = *(int *)(*(int *)(param_1 + 0x28c) + 0xc), iVar5 != 0)) &&
         (iVar5 = *(int *)(iVar5 + 8), iVar5 != 0)) {
        puVar1 = (ushort *)(iVar5 + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
      }
      local_18 = *(undefined4 **)(param_1 + 0x280);
      local_50 = _DAT_00c46f4c;
      local_4c = 0.0;
      local_48 = 0.0;
      fVar9 = (float10)FUN_00937f90(&local_50);
      local_18 = *(undefined4 **)(param_1 + 0x284);
      local_50 = 1.0;
      local_4c = 1.0;
      local_48 = (float)fVar9;
      fVar9 = (float10)FUN_00937f90(&local_50);
      local_18 = *(undefined4 **)(param_1 + 0x288);
      local_50 = _DAT_00c4a2a8;
      local_4c = (float)_DAT_00c468a0;
      local_48 = (float)fVar9;
      fVar9 = extraout_ST1;
      fVar10 = (float10)FUN_00937f90(&local_50);
      local_18 = *(undefined4 **)(param_1 + 0x28c);
      local_50 = (float)extraout_ST1_00;
      local_4c = (float)fVar9;
      local_48 = (float)fVar10;
      FUN_00937f90(&local_50);
      (**(code **)(**(int **)(param_1 + 0x1dc) + 0x38))(0);
      (**(code **)(**(int **)(param_1 + 0x1e4) + 0x38))(0);
      (**(code **)(**(int **)(param_1 + 0x1ec) + 0x38))(0);
      (**(code **)(**(int **)(param_1 + 500) + 0x38))(0);
      *(undefined4 *)(param_1 + 0x1d8) = 0xffffffff;
      ExceptionList = local_10;
      return;
    }
    if (uVar3 < 4) {
      local_18 = *(undefined4 **)(param_1 + 0x280 + uVar3 * 4);
      FUN_00937f90(&DAT_00d6f920);
      iVar5 = *(int *)(param_1 + 0x280 + uVar3 * 4);
      if (((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0xc), iVar5 != 0)) &&
         (iVar5 = *(int *)(iVar5 + 8), iVar5 != 0)) {
        puVar1 = (ushort *)(iVar5 + 0xac);
        *puVar1 = *puVar1 & 0xfffe;
      }
      (**(code **)(**(int **)(param_1 + 0x1dc) + 0x38))(1);
      (**(code **)(**(int **)(param_1 + 0x1e4) + 0x38))(1);
      local_18 = (undefined4 *)FUN_0060f2f0(3);
      puVar4 = (undefined4 *)FUN_0060f2f0(1);
      FUN_00937d40(*(undefined4 *)(param_1 + 0x1dc),*puVar4,*local_18);
      iVar5 = param_1 + 0x354 + uVar3 * 0x1c;
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      (**(code **)(**(int **)(param_1 + 0x1e4) + 0x48))(iVar5,DAT_00d44290,1);
      (**(code **)(**(int **)(param_1 + 500) + 0x38))(0);
      *(uint *)(param_1 + 0x1d8) = uVar3;
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x16:
    ExceptionList = &local_10;
    FUN_00937fc0(param_2[1]);
    ExceptionList = local_10;
    return;
  case 0x17:
    ExceptionList = &local_10;
    FUN_00938170(param_2[1]);
    ExceptionList = local_10;
    return;
  case 0x18:
    ExceptionList = &local_10;
    FUN_0093d910(param_2[1],0);
    ExceptionList = local_10;
    return;
  case 0x19:
    ExceptionList = &local_10;
    FUN_0093d910(param_2[1],1);
    ExceptionList = local_10;
    return;
  case 0x1a:
    ExceptionList = &local_10;
    FUN_004128c0("Multi");
    local_8 = 1;
    iVar5 = (**(code **)(**(int **)(param_1 + 0x2b0) + 0x5c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (iVar5 != 0) {
      (**(code **)(**(int **)(param_1 + 0x2b0) + 0x8c))(local_1c,iVar5);
      FUN_004016a0();
      FUN_006213c0();
    }
    if (piVar2[1] != 0) {
      uVar6 = FUN_009ecf20(10);
      uVar7 = FUN_004fea80("s%05d",piVar2[1]);
      FUN_00409840(uVar7);
      local_8 = 2;
      if (local_54 < 0x10) {
        local_68[0] = local_68;
      }
      uVar7 = FUN_009ecfc0(local_68[0]);
      iVar5 = FUN_009eadf0(uVar7);
      FUN_009ecf70(uVar6);
      if (iVar5 != 0) {
        FUN_004128c0("Multi");
        local_8._0_1_ = 3;
        FUN_004b8140(local_14);
        local_8 = CONCAT31(local_8._1_3_,2);
        FUN_00401710();
        FUN_009f3310(*(undefined4 *)(param_1 + 0x2b0),iVar5,1);
        FUN_0045b550(_DAT_00d7136c,1);
        (**(code **)(**(int **)(param_1 + 0x2b0) + 0x4c))();
        FUN_0045b9f0();
        FUN_0045bbf0();
        FUN_0045e880(iVar5);
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x1b:
    break;
  case 0x1c:
    if (param_2[1] == 0) {
      pcVar11 = "F95028.dds";
    }
    else {
      pcVar11 = "F95029.dds";
    }
    ExceptionList = &local_10;
    FUN_0093a8a0(param_1,0x1f3e,8,pcVar11,0,1);
    ExceptionList = local_10;
    return;
  case 0x1d:
    if (param_2[1] == 1) {
      ExceptionList = &local_10;
      FUN_0093a8a0(param_1,0x1f8a,0xf,"F0046.dds",1,0);
      FUN_0093a8a0(param_1,0x1f8b,0xf,"F0047.dds",1,0);
      FUN_0093a8a0(param_1,0x1f8c,0xf,"F0048.dds",1,0);
      *(undefined1 *)(param_1 + 0x5f6) = 1;
      *(float *)(param_1 + 0x5f8) = _DAT_00d7136c;
      ExceptionList = local_10;
      return;
    }
    if (param_2[1] == 2) {
      ExceptionList = &local_10;
      FUN_0093a8a0(param_1,0x1f86,0xf,"F0039.dds",1,0);
      FUN_0093a8a0(param_1,0x1f87,0xf,"F0040.dds",1,0);
      FUN_0093a8a0(param_1,0x1f88,0xf,"F0041.dds",1,0);
      FUN_0093a8a0(param_1,0x1f89,0xf,"F0042.dds",1,0);
      *(undefined1 *)(param_1 + 0x5f6) = 2;
      *(float *)(param_1 + 0x5f8) = _DAT_00d7136c;
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x1e:
    if (*(int *)(param_1 + 0x230) != 0) {
      if (*(uint *)(param_1 + 0x234) < 0x10) {
        pcVar11 = (char *)(param_1 + 0x220);
        ExceptionList = &local_10;
      }
      else {
        pcVar11 = *(char **)(param_1 + 0x220);
        ExceptionList = &local_10;
      }
      goto LAB_0093ea9d;
    }
    break;
  case 0x1f:
    if (*(int *)(param_1 + 0x250) != 0) {
      if (*(uint *)(param_1 + 0x254) < 0x10) {
        pcVar11 = (char *)(param_1 + 0x240);
        ExceptionList = &local_10;
      }
      else {
        pcVar11 = *(char **)(param_1 + 0x240);
        ExceptionList = &local_10;
      }
      goto LAB_0093ea9d;
    }
    break;
  case 0x20:
    if (*(int *)(param_1 + 0x26c) != 0) {
      if (*(uint *)(param_1 + 0x270) < 0x10) {
        pcVar11 = (char *)(param_1 + 0x25c);
        ExceptionList = &local_10;
      }
      else {
        pcVar11 = *(char **)(param_1 + 0x25c);
        ExceptionList = &local_10;
      }
      goto LAB_0093ea9d;
    }
    break;
  case 0x21:
    ExceptionList = &local_10;
    uVar6 = FUN_004fea80("%s%s.wav","sound\\","e003f01");
    FUN_005ef670(uVar6);
    FUN_006c80c0(uVar6);
    if (piVar2[1] == 1) {
      pcVar11 = "e002f02";
LAB_0093ea9d:
      uVar12 = 0;
      uVar6 = uVar12;
      uVar7 = FUN_004fea80("%s%s.wav","sound\\",pcVar11,0,0);
      FUN_005ef670(uVar7);
      FUN_006c86d0(uVar7,uVar12,uVar6);
      ExceptionList = local_10;
      return;
    }
    if (piVar2[1] == 2) {
      pcVar11 = "e002f01";
      goto LAB_0093ea9d;
    }
    break;
  case 0x22:
    if (param_2[1] == 1) {
      ExceptionList = &local_10;
      FUN_0093a8a0(param_1,0x223d,8,"F95038.dds",1,0);
      *(undefined1 *)(param_1 + 0x605) = 2;
      *(float *)(param_1 + 0x608) = _DAT_00d7136c;
      ExceptionList = local_10;
      return;
    }
    if (param_2[1] == 2) {
      ExceptionList = &local_10;
      FUN_0093a8a0(param_1,0x223d,8,"F95037.dds",1,0);
      *(undefined1 *)(param_1 + 0x605) = 1;
      *(float *)(param_1 + 0x608) = _DAT_00d7136c;
      ExceptionList = local_10;
      return;
    }
    break;
  case 0x23:
    ExceptionList = &local_10;
    FUN_009379e0(param_2[1]);
    break;
  default:
    goto switchD_0093ddd5_default;
  }
switchD_0093ddd5_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_0093ec40 @ 0093ec40 (371 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0093ec40(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ***pppuVar5;
  undefined1 local_40 [4];
  undefined4 **local_3c [4];
  undefined4 local_2c;
  uint local_28;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1697b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
  if (iVar3 != 0) {
    local_14 = (int *)0x0;
    cVar2 = FUN_006e3e40(&local_14,0x1fa3,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar2 != '\0') {
      FUN_006829f0(local_40,iVar3 + 4,&DAT_00c74dd8);
      local_8 = 0;
      uVar4 = FUN_009ecf20(0xe);
      pppuVar5 = (undefined4 ***)local_3c[0];
      if (local_28 < 0x10) {
        pppuVar5 = local_3c;
      }
      param_2 = FUN_00455150(pppuVar5);
      local_8._0_1_ = 1;
      iVar3 = FUN_009bbd10(&param_2,1);
      local_8._0_1_ = 0;
      FUN_00401710();
      FUN_009ecf70(uVar4);
      piVar1 = local_14;
      if (iVar3 != 0) {
        FUN_009c3c50(*(undefined4 *)(param_1 + 0x274),0,0);
        FUN_009c4920(iVar3);
        uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
        local_8._0_1_ = 2;
        (**(code **)(*piVar1 + 0x34))(uVar4);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_009d79a0();
      }
      local_8 = 0xffffffff;
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c[0]);
      }
      local_28 = 0xf;
      local_2c = 0;
      local_3c[0] = (undefined4 **)((uint)local_3c[0] & 0xffffff00);
    }
    FUN_00938cc0();
    FUN_009cdd40(0);
    FUN_009cdba0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0093edc0 @ 0093edc0 (111 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0093eddf) */

void __fastcall FUN_0093edc0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  for (puVar2 = (undefined4 *)**(undefined4 **)(param_1 + 0x58c);
      puVar2 != *(undefined4 **)(param_1 + 0x58c); puVar2 = (undefined4 *)*puVar2) {
    if (puVar2 == *(undefined4 **)(param_1 + 0x58c)) {
      FUN_004dd294();
    }
    iVar1 = puVar2[2];
    if ((0xf < iVar1) && ((iVar1 < 0x15 || (iVar1 == 0x23)))) {
      if (puVar2 == *(undefined4 **)(param_1 + 0x58c)) {
        FUN_004dd294();
      }
      FUN_0093dda0(puVar2 + 2);
    }
    if (puVar2 == *(undefined4 **)(param_1 + 0x58c)) {
      FUN_004dd294();
    }
  }
  return;
}



// --- FUN_0093ee30 @ 0093ee30 (959 bytes) ---

undefined4 * __fastcall FUN_0093ee30(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16a6d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0099b3f0();
  local_8 = 0;
  *param_1 = CElfTeamFightPlusWnd::vftable;
  param_1[0x35] = 0;
  param_1[0x76] = 0xffffffff;
  FUN_00a2753b(1);
  param_1[0x8d] = 0xf;
  param_1[0x8c] = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  param_1[0x95] = 0xf;
  param_1[0x94] = 0;
  *(undefined1 *)(param_1 + 0x90) = 0;
  param_1[0x9c] = 0xf;
  param_1[0x9b] = 0;
  *(undefined1 *)(param_1 + 0x97) = 0;
  local_8._0_1_ = 3;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  local_14 = 3;
  do {
    FUN_00a2753b(1);
    local_14 = local_14 + -1;
  } while (-1 < local_14);
  _eh_vector_constructor_iterator_(param_1 + 0xb9,0x1c,4,FUN_004ffae0,FUN_006703d0);
  local_8._0_1_ = 4;
  _eh_vector_constructor_iterator_(param_1 + 0xd5,0x1c,4,FUN_004ffae0,FUN_006703d0);
  local_8._0_1_ = 5;
  _eh_vector_constructor_iterator_
            (param_1 + 0xf1,0x10,4,(_func_void_void_ptr *)&LAB_0070c180,FUN_006b4ab0);
  local_8._0_1_ = 6;
  _eh_vector_constructor_iterator_(param_1 + 0x101,0x1c,4,FUN_004ffae0,FUN_006703d0);
  param_1[0x154] = 0;
  param_1[0x158] = 0x3f800000;
  param_1[0x15a] = 0x3f800000;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x160] = 0;
  local_8._0_1_ = 9;
  param_1[0x15e] = 5;
  param_1[0x15f] = 0;
  uVar2 = FUN_0061bb90();
  param_1[0x163] = uVar2;
  param_1[0x164] = 0;
  local_8._0_1_ = 10;
  FUN_00a2753b(1);
  FUN_00a2753b(1);
  uVar2 = FUN_009453d0();
  param_1[0x176] = uVar2;
  param_1[0x177] = 0;
  param_1[0x179] = 0;
  param_1[0x17e] = 0;
  local_8._0_1_ = 0xb;
  *(undefined1 *)(param_1 + 0x17a) = 0xff;
  *(undefined1 *)((int)param_1 + 0x5f2) = 0;
  *(undefined1 *)((int)param_1 + 0x5f3) = 0xff;
  *(undefined1 *)((int)param_1 + 0x5f6) = 0;
  *(undefined1 *)(param_1 + 0x17f) = 0;
  *(undefined1 *)(param_1 + 0x181) = 0;
  *(undefined1 *)((int)param_1 + 0x605) = 0;
  FUN_009bf5a0();
  FUN_009c0290(0xdd);
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0xffffffff;
  param_1[0xa5] = 0xffffffff;
  param_1[0xa6] = 0xffffffff;
  param_1[0xa7] = 0xffffffff;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  iVar3 = FUN_004d95b0(0x70);
  local_8._0_1_ = 0xc;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00470430(0x20,1,&DAT_00d38600,1,1);
  }
  local_8._0_1_ = 0xb;
  if (iVar3 != 0) {
    iVar4 = FUN_0046fec0(0,0,0,0);
    if (iVar4 != 0) {
      uVar6 = 0;
      do {
        *(uint *)(iVar4 + uVar6 * 4) = uVar6 << 0x1b;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x20);
    }
    piVar5 = (int *)FUN_0046aa30(iVar3,&DAT_00d384b8,1);
    piVar1 = (int *)param_1[0x15c];
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_1[0x15c] = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
  }
  iVar3 = FUN_004d95b0(0x70);
  local_8._0_1_ = 0xd;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00470430(0x20,1,&DAT_00d38600,1,1);
  }
  local_8 = CONCAT31(local_8._1_3_,0xb);
  if (iVar3 != 0) {
    iVar4 = FUN_0046fec0(0,0,0,0);
    if (iVar4 != 0) {
      uVar6 = 0;
      iVar7 = -0x8000000;
      do {
        *(int *)(iVar4 + uVar6 * 4) = iVar7;
        uVar6 = uVar6 + 1;
        iVar7 = iVar7 + -0x8000000;
      } while (uVar6 < 0x20);
    }
    piVar5 = (int *)FUN_0046aa30(iVar3,&DAT_00d384b8,1);
    piVar1 = (int *)param_1[0x15d];
    if (piVar1 != piVar5) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar3 = piVar1[1] + -1;
        piVar1[1] = iVar3;
        UNLOCK();
        if (iVar3 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_1[0x15d] = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0093f200 @ 0093f200 (256 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0093f200(int param_1)

{
  float fVar1;
  float fVar2;
  undefined1 local_c [4];
  int local_8;
  
  if ((NAN(*(float *)(param_1 + 0x568)) || NAN(*(float *)(param_1 + 0x560))) ==
      (*(float *)(param_1 + 0x568) == *(float *)(param_1 + 0x560))) {
    fVar1 = _DAT_00d7136c - *(float *)(param_1 + 0x56c);
    fVar2 = 1.0;
    if (fVar1 < 1.0) {
      fVar2 = fVar1;
    }
    *(float *)(param_1 + 0x560) =
         (*(float *)(param_1 + 0x568) - *(float *)(param_1 + 0x564)) * fVar2 +
         *(float *)(param_1 + 0x564);
  }
  (**(code **)(**(int **)(param_1 + 0x2b0) + 0x48))(_DAT_00d7136c);
  if ((*(int *)(param_1 + 0x590) != 0) &&
     (fVar1 = *(float *)(param_1 + 0x580) + *(float *)(param_1 + 0x584),
     _DAT_00d7136c < fVar1 == (NAN(_DAT_00d7136c) || NAN(fVar1)))) {
    *(float *)(param_1 + 0x584) = _DAT_00d7136c;
    local_8 = **(int **)(param_1 + 0x58c);
    if (local_8 == *(int *)(param_1 + 0x58c)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x578) = *(undefined4 *)(local_8 + 8);
    *(undefined4 *)(param_1 + 0x57c) = *(undefined4 *)(local_8 + 0xc);
    *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(local_8 + 0x10);
    FUN_00a3edd0(local_c,param_1 + 0x588,**(undefined4 **)(param_1 + 0x58c));
    FUN_0093dda0(param_1 + 0x578);
    return;
  }
  return;
}



// --- FUN_0093f300 @ 0093f300 (167 bytes) ---

void __thiscall FUN_0093f300(int *param_1,int param_2)

{
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16a7f;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_00ba9d20(param_1 + 0x34);
    FUN_0063d550(2,0xf,local_20);
    local_8 = 0xffffffff;
    if (local_1c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_1c);
    }
  }
  else {
    local_18 = 0x3ea;
    local_14 = 1;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_18);
  }
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_0093f3b0 @ 0093f3b0 (350 bytes) ---

void __thiscall FUN_0093f3b0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16a91;
  local_10 = ExceptionList;
  local_1c = 2;
  local_14 = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  while( true ) {
    if ((*(int *)(param_1 + 200) == 0) ||
       ((uint)((*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200)) / 0x1c) <= local_14))
    goto LAB_0093f4b5;
    if ((*(int *)(param_1 + 200) == 0) ||
       ((uint)((*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200)) / 0x1c) <= local_14)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(param_1 + 200) + local_18;
    uVar1 = *(uint *)(param_2 + 0x14);
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      iVar5 = param_2 + 4;
    }
    else {
      iVar5 = *(int *)(param_2 + 4);
    }
    uVar2 = *(uint *)(iVar3 + 0x14);
    uVar4 = uVar2;
    if (uVar1 <= uVar2) {
      uVar4 = uVar1;
    }
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar3 = FUN_004fe2e0(iVar3,iVar5,uVar4);
    if (((iVar3 == 0) && (uVar1 <= uVar2)) && (uVar2 == uVar1)) break;
    local_14 = local_14 + 1;
    local_18 = local_18 + 0x1c;
  }
  local_1c = local_14 + 1;
LAB_0093f4b5:
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  param_2 = local_1c;
  local_8 = 0;
  FUN_006c7090(local_20,local_30,0,&param_2);
  FUN_0063d550(2,0x29,local_30);
  if (local_2c == 0) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c);
}



// --- FUN_0093f520 @ 0093f520 (35 bytes) ---

undefined4 __thiscall FUN_0093f520(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_20 [4];
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c16aa3;
  pvStack_10 = ExceptionList;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if ((*(int *)(*(int *)((int)param_2 + 8) + 4) == 0x1fa3) && (*(int *)(param_1 + 0xd4) == 0)) {
    ExceptionList = &pvStack_10;
    FUN_0093a820();
    iStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_8 = 0;
    param_2 = (int *)0x0;
    FUN_00ba9d20(&param_2);
    param_2 = (int *)0x0;
    FUN_00ba9d20(&param_2);
    param_2 = (int *)0x0;
    cVar2 = FUN_006d6e20(&param_2,0x1789,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *param_2;
      uVar5 = 1;
      uVar4 = DAT_00d44290;
      uVar3 = FUN_005f96d0(0x3502);
      (**(code **)(iVar1 + 0x48))(uVar3,uVar4,uVar5);
    }
    FUN_0063d550(2,0x11,auStack_20);
    if (iStack_1c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iStack_1c);
    }
  }
  ExceptionList = pvStack_10;
  return 1;
}



// --- FUN_0093f543 @ 0093f543 (217 bytes) ---

uint __fastcall FUN_0093f543(int param_1)

{
  char cVar1;
  uint in_EAX;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_EBP;
  bool in_ZF;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (in_ZF) {
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return in_EAX & 0xffffff00;
  }
  iVar3 = *(int *)(in_EAX + 8);
  if ((*(int *)(iVar3 + 4) == 0x1fa3) && (*(int *)(param_1 + 0xd4) == unaff_EBX)) {
    FUN_0093a820();
    *(int *)(unaff_EBP + -0x18) = unaff_EBX;
    *(int *)(unaff_EBP + -0x14) = unaff_EBX;
    *(int *)(unaff_EBP + -0x10) = unaff_EBX;
    *(int *)(unaff_EBP + -4) = unaff_EBX;
    *(int *)(unaff_EBP + 8) = unaff_EBX;
    FUN_00ba9d20(unaff_EBP + 8);
    *(int *)(unaff_EBP + 8) = unaff_EBX;
    FUN_00ba9d20(unaff_EBP + 8);
    *(int *)(unaff_EBP + 8) = unaff_EBX;
    cVar1 = FUN_006d6e20(unaff_EBP + 8,0x1789,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar1 != '\0') {
      iVar3 = **(int **)(unaff_EBP + 8);
      uVar5 = 1;
      uVar4 = DAT_00d44290;
      uVar2 = FUN_005f96d0(0x3502);
      (**(code **)(iVar3 + 0x48))(uVar2,uVar4,uVar5);
    }
    FUN_0063d550(2,0x11,unaff_EBP + -0x1c);
    iVar3 = *(int *)(unaff_EBP + -0x18);
    if (iVar3 != unaff_EBX) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar3);
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}



// --- FUN_0093f620 @ 0093f620 (417 bytes) ---

uint __fastcall FUN_0093f620(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16ab5;
  local_10 = ExceptionList;
  puVar5 = (undefined4 *)ExceptionList;
  if (*(int *)(param_1 + 0xd4) == 0) {
    ExceptionList = &local_10;
    if (DAT_00d76c00 == (undefined4 *)0x0) {
      ExceptionList = &local_10;
      FUN_006cf9f0();
    }
    iVar1 = DAT_00d76c00[2];
    puVar5 = DAT_00d76c00;
    if (iVar1 != 0) {
      ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,&CWnd::RTTI_Type_Descriptor,
                       &CSlot::RTTI_Type_Descriptor,0);
      iVar3 = ___RTDynamicCast(iVar1,0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0);
      puVar5 = *(undefined4 **)(iVar3 + 0x24);
      if (puVar5[4] == 4) {
        uVar8 = *(undefined4 *)(*(int *)(iVar1 + 8) + 4);
        ___RTDynamicCast(puVar5,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CInventoryUI::RTTI_Type_Descriptor,0,uVar8);
        puVar4 = (undefined4 *)FUN_006d7760(uVar8);
        puVar5 = puVar4;
        if ((((((uint)puVar4 & 0xffff) != 0xffffffff) &&
             (puVar5 = (undefined4 *)FUN_00604210(), puVar5[0x82] != 0)) &&
            (puVar4 = (undefined4 *)FUN_006945b0((uint)puVar4 & 0xffff), puVar5 = puVar4,
            puVar4 != (undefined4 *)0x0)) &&
           ((puVar6 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(puVar4[0x17]),
            puVar5 = puVar6, puVar6 != (undefined4 *)0x0 && (puVar6[0x29] == 0x2b)))) {
          puVar5 = &local_14;
          puVar9 = &local_18;
          local_18 = 0xffffffff;
          local_14 = 0xffffffff;
          uVar8 = puVar4[0x17];
          uVar7 = 0;
          FUN_00604210(0,uVar8,puVar9,puVar5);
          cVar2 = FUN_006916a0(uVar7,uVar8,puVar9,puVar5);
          if (cVar2 != '\0') {
            uVar11 = 0;
            uVar10 = 0;
            uVar8 = local_18;
            uVar7 = local_14;
            FUN_00604210(local_18,local_14,0,0);
            puVar5 = (undefined4 *)FUN_00695210(uVar8,uVar7,uVar10,uVar11);
            if ((char)puVar5 != '\0') goto LAB_0093f7af;
          }
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          local_8 = 0;
          local_1c = 0;
          FUN_00ba9d20(&local_1c);
          local_1c = *puVar6;
          FUN_00ba9d20(&local_1c);
          FUN_0063d550(2,0x11,local_2c);
          puVar5 = (undefined4 *)FUN_006b4ab0();
        }
      }
    }
  }
LAB_0093f7af:
  ExceptionList = local_10;
  return (uint)puVar5 & 0xffffff00;
}



// --- FUN_0093f7d0 @ 0093f7d0 (4664 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0093f7d0(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  float fVar10;
  undefined4 uVar11;
  undefined1 local_54 [4];
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = (int)param_2;
  puStack_c = &LAB_00c16ac7;
  local_10 = ExceptionList;
  if ((*(int *)((int)param_2 + 4) != 0) &&
     (0x1e < (uint)(*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4) >> 2))) {
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_8 = 0;
    if (*(uint *)(param_3 + 0x18) < 0x10) {
      iVar2 = param_3 + 4;
    }
    else {
      iVar2 = *(int *)(param_3 + 4);
    }
    ExceptionList = &local_10;
    FUN_004ff6b0(iVar2,0x2c,local_54);
    if ((local_50 == 0) || ((uint)((local_4c - local_50) / 0x1c) < 4)) {
      FUN_004fdc20();
      ExceptionList = local_10;
      return;
    }
    if ((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2 == 0)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x5cc) = **(undefined4 **)(iVar3 + 4);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 2))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x5d0) = *(undefined4 *)(*(int *)(iVar3 + 4) + 4);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 3))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(*(int *)(iVar3 + 4) + 8);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 4))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x2c4) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0xc);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 5))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x10);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 6))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x14);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 7))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x2cc) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x18);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 8))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x2d0) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x1c);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 9))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 700) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x20);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 10))
    {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x2d4) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x24);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0xb)
       ) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x28);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0xc)
       ) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x2c0) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x2c);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0xd)
       ) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x2dc) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x30);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0xe)
       ) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x2e0) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x34);
    if ((*(int *)(iVar3 + 4) == 0) || ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0xf)
       ) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x38);
    if ((*(int *)(iVar3 + 4) == 0) ||
       ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0x10)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x3c);
    if ((*(int *)(iVar3 + 4) == 0) ||
       ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0x11)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x40);
    if ((*(int *)(iVar3 + 4) == 0) ||
       ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0x12)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_34 = *(undefined4 *)(iVar2 + 0x44);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x13)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    param_2 = *(int **)(iVar2 + 0x48);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x14)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x4c);
    if ((*(int *)(iVar3 + 4) == 0) ||
       ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0x15)) {
      FUN_004dd294();
    }
    *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x50);
    if ((*(int *)(iVar3 + 4) == 0) ||
       ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2) < 0x16)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_30 = (float)*(int *)(iVar2 + 0x54) * _DAT_00c48178;
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x17)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_14 = *(undefined4 *)(iVar2 + 0x58);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x18)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    param_3 = *(undefined4 *)(iVar2 + 0x5c);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x19)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_1c = *(undefined4 *)(iVar2 + 0x60);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1a)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_18 = *(undefined4 *)(iVar2 + 100);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1b)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_24 = *(undefined4 *)(iVar2 + 0x68);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1c)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_20 = *(undefined4 *)(iVar2 + 0x6c);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1d)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_2c = *(undefined4 *)(iVar2 + 0x70);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1e)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar3 + 4);
    local_28 = *(undefined4 *)(iVar2 + 0x74);
    if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar2 >> 2) < 0x1f)) {
      FUN_004dd294();
    }
    uVar5 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x78);
    FUN_0093a490(param_2);
    FUN_009cdd40(100);
    FUN_009cdba0();
    (**(code **)(**(int **)(param_1 + 500) + 0x38))(0);
    FUN_009cdd40(0);
    FUN_009cdd40(0);
    FUN_009cdd40(0);
    FUN_009cdd40(0);
    FUN_009cdba0();
    FUN_009cdba0();
    FUN_009cdba0();
    FUN_009cdba0();
    FUN_0093c840(*(undefined4 *)(param_1 + 0x280),local_14,param_3);
    FUN_0093c840(*(undefined4 *)(param_1 + 0x284),local_1c,local_18);
    FUN_0093c840(*(undefined4 *)(param_1 + 0x288),local_24,local_20);
    FUN_0093c840(*(undefined4 *)(param_1 + 0x28c),local_2c,local_28);
    FUN_009cdd40(100);
    FUN_009cdba0();
    FUN_009cdd40(0);
    FUN_009cdba0();
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x38))(1);
    (**(code **)(**(int **)(param_1 + 0x1f8) + 0x38))(0);
    *(undefined4 *)(param_1 + 0x5c8) = _DAT_00d7136c;
    param_2 = (int *)0x0;
    cVar1 = FUN_006d6e20(&param_2,0x1f5f,"..\\ElfTeamFightPlusWnd.cpp");
    if (cVar1 != '\0') {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xc4))(uVar5);
      if (iVar3 == 0) {
        (**(code **)(*param_2 + 0x4c))();
      }
      else {
        if (*(uint *)(iVar3 + 0x3c) < 0x10) {
          iVar3 = iVar3 + 0x28;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x28);
        }
        (**(code **)(*param_2 + 0x48))(iVar3,DAT_00d44290,1);
      }
    }
    iVar3 = FUN_004fb4e0(0);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    fVar10 = local_30;
    lVar4 = _atol((char *)(iVar3 + 1));
    FUN_0093d500(param_1 + 0x1fc,*(undefined4 *)(param_1 + 0x208),0xfffffffb,lVar4,fVar10);
    uVar5 = FUN_004fb4e0(1);
    FUN_004095b0(uVar5,0,0xffffffff);
    uVar5 = FUN_004fb4e0(2);
    FUN_004095b0(uVar5,0,0xffffffff);
    uVar5 = FUN_004fb4e0(3);
    FUN_004095b0(uVar5,0,0xffffffff);
    FUN_009386b0(local_34);
    local_34 = *(int *)(param_1 + 0x58c);
    local_3c = 0;
    local_44 = 0x18;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 5;
    local_40 = 4;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 0x15;
    local_40 = 0xffffffff;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 0x16;
    local_40 = 0xffffffff;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 0x17;
    local_40 = 0xffffffff;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 0;
    local_40 = 0xc25;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 1;
    local_40 = 0xc25;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 2;
    local_40 = 0xc25;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 3;
    local_40 = 0xc25;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_44 = 6;
    local_34 = *(int *)(param_1 + 0x58c);
    local_3c = 0;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 7;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 8;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 9;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 0xb;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 0xc;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 0xd;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 0xe;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 4;
    local_40 = 1;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 5;
    local_40 = 0x10;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 5;
    local_40 = 0x14;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_44 = 5;
    local_40 = 0xd;
    local_34 = *(int *)(param_1 + 0x58c);
    local_3c = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = _DAT_00c468a0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 5;
    local_40 = 0xe;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = _DAT_00c468a4;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_44 = 5;
    local_40 = 5;
    local_34 = *(int *)(param_1 + 0x58c);
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    local_3c = 0;
    *(int **)(local_34 + 4) = param_2;
    **(int **)((int)param_2 + 4) = (int)param_2;
    local_34 = *(int *)(param_1 + 0x58c);
    local_44 = 0x23;
    local_40 = 0;
    param_2 = (int *)FUN_00952380(local_34,*(undefined4 *)(local_34 + 4),&local_44);
    FUN_009524a0(1);
    *(int **)(local_34 + 4) = param_2;
    *(int **)param_2[1] = param_2;
    *(undefined4 *)(param_1 + 0x27c) = 1000;
    iVar3 = 0x1f7c;
    param_3 = 8;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar9 = &CPicture::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar5 = FUN_009c0700(iVar3);
        param_2 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
        if (param_2 == (int *)0x0) {
          FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",iVar3);
        }
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 0x38))(0);
        }
      }
      iVar3 = iVar3 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f3e);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f3e);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CText::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f85);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f85);
      }
      else {
        (**(code **)(*piVar6 + 0x4c))();
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CText::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x2013);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x2013);
      }
      else {
        (**(code **)(*piVar6 + 0x4c))();
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CProgressBar::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f84);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f84);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CProgressBar::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x2012);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x2012);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f86);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f86);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f87);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f87);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f88);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f88);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f89);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f89);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f8a);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f8a);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f8b);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f8b);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x1f8c);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f8c);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar9 = &CPicture::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar5 = FUN_009c0700(0x223d);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar7,pTVar8,pTVar9,uVar11);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x223d);
      }
      else {
        (**(code **)(*piVar6 + 0x38))(0);
      }
    }
    if (DAT_00d75738 == 0) {
      FUN_005ef280();
    }
    uVar11 = 1;
    uVar7 = 0;
    uVar5 = FUN_004fea80("%s%s.wav","sound\\","e003f01",0,1);
    FUN_006c86d0(uVar5,uVar7,uVar11);
    FUN_0099b670();
    *(undefined1 *)(param_1 + 0x5e0) = 0;
    if (local_50 != 0) {
      FUN_004fd590(local_50,local_4c,local_54,param_2);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00940a10 @ 00940a10 (972 bytes) ---

void __thiscall FUN_00940a10(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_4c;
  undefined4 local_48;
  byte local_44;
  undefined1 local_43;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16af1;
  local_10 = ExceptionList;
  if (*(int *)(param_2 + 4) == 0) {
    return;
  }
  if ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) < 0xd) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_00a2753b(1);
  if ((*(int *)(iVar3 + 4) == 0) || (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2 == 0)) {
    FUN_004dd294();
  }
  puVar1 = *(undefined4 **)(iVar3 + 4);
  local_4c = *puVar1;
  if ((puVar1 == (undefined4 *)0x0) || ((uint)(*(int *)(iVar3 + 8) - (int)puVar1 >> 2) < 2)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar3 + 4);
  local_48 = *(undefined4 *)(iVar4 + 4);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar4 >> 2) < 3)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar3 + 4);
  local_44 = *(byte *)(iVar4 + 8);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar4 >> 2) < 4)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar3 + 4);
  local_43 = *(undefined1 *)(iVar4 + 0xc);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar4 >> 2) < 5)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar3 + 4);
  local_40 = *(undefined4 *)(iVar4 + 0x10);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar4 >> 2) < 6)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar3 + 4);
  local_3c = *(undefined4 *)(iVar4 + 0x14);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar4 >> 2) < 7)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar3 + 4);
  local_38 = *(undefined4 *)(iVar4 + 0x18);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar4 >> 2) < 8)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar3 + 4);
  local_34 = *(undefined4 *)(iVar4 + 0x1c);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar4 >> 2) < 9)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar3 + 4);
  local_30 = *(undefined4 *)(iVar4 + 0x20);
  local_2c = *(undefined4 *)(param_1 + 0x27c);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar4 >> 2) < 10)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar3 + 4);
  local_28 = *(undefined4 *)(iVar4 + 0x24);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar4 >> 2) < 0xb)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar3 + 4);
  local_24 = *(undefined4 *)(iVar4 + 0x28);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar4 >> 2) < 0xc)) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(iVar3 + 4);
  local_20 = *(undefined4 *)(iVar4 + 0x2c);
  if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar4 >> 2) < 0xd)) {
    FUN_004dd294();
  }
  local_1c = *(undefined1 *)(*(int *)(iVar3 + 4) + 0x30);
  *(undefined4 *)(param_1 + 0x27c) = local_30;
  uVar5 = local_44 & 3;
  if (('\x03' < (char)local_44) && (*(uint *)(param_1 + 0xd4) == uVar5)) {
    FUN_00938530(1);
  }
  if (*(short *)(param_1 + 0x1c0 + uVar5 * 2) != 0) {
    switch(local_44) {
    case 4:
    case 5:
    case 6:
    case 7:
      if ((3 < uVar5) || (piVar6 = *(int **)(param_1 + 0xfc + uVar5 * 4), piVar6 == (int *)0x0))
      goto switchD_00940c46_default;
      uVar2 = FUN_009ecf20(8);
      FUN_004128c0("F95035.dds");
      local_8 = 0;
      iVar3 = FUN_009bbd10(&param_2,0);
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
      if ((3 < uVar5) || (piVar6 = *(int **)(param_1 + 0xfc + uVar5 * 4), piVar6 == (int *)0x0))
      goto switchD_00940c46_default;
      uVar2 = FUN_009ecf20(8);
      FUN_004128c0("F95033.dds");
      local_8 = 1;
      iVar3 = FUN_009bbd10(&param_2,0);
      break;
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      if ((3 < uVar5) || (piVar6 = *(int **)(param_1 + 0xfc + uVar5 * 4), piVar6 == (int *)0x0))
      goto switchD_00940c46_default;
      uVar2 = FUN_009ecf20(8);
      FUN_004128c0("F95034.dds");
      local_8 = 2;
      iVar3 = FUN_009bbd10(&param_2,0);
      break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      if ((3 < uVar5) || (piVar6 = *(int **)(param_1 + 0xfc + uVar5 * 4), piVar6 == (int *)0x0))
      goto switchD_00940c46_default;
      uVar2 = FUN_009ecf20(8);
      FUN_004128c0("F0123.dds");
      local_8 = 3;
      iVar3 = FUN_009bbd10(local_18,0);
      break;
    default:
      goto switchD_00940c46_default;
    }
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_009ecf70(uVar2);
    param_1 = local_14;
    if (iVar3 != 0) {
      FUN_009c4920(iVar3);
      (**(code **)(*piVar6 + 0x38))(1);
      param_1 = local_14;
    }
  }
switchD_00940c46_default:
  iVar3 = *(int *)(param_1 + 0x5d8);
  iVar4 = FUN_009453f0(iVar3,*(undefined4 *)(iVar3 + 4),&local_4c);
  FUN_009454c0(1);
  *(int *)(iVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  ExceptionList = local_10;
  return;
}



// --- FUN_00940e00 @ 00940e00 (1001 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00940e00(int param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16b03;
  local_10 = ExceptionList;
  cVar2 = *(char *)(param_1 + 0x5e8);
  if (cVar2 != -1) {
    uVar7 = 0;
    ExceptionList = &local_10;
    *(undefined1 *)(param_1 + 0x604) = 1;
    local_14 = (int *)0x0;
    if (*(short *)(param_1 + 0x1c0 + *(int *)(param_1 + 0xd4) * 2) < 1) {
      *(undefined1 *)(param_1 + 0x5e8) = 0xff;
      iVar6 = 0x1f7c;
      local_14 = (int *)0x8;
      do {
        if (*(int *)(param_1 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CPicture::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar3 = FUN_009c0700(iVar6);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",iVar6);
          }
          else {
            (**(code **)(*piVar4 + 0x38))(0);
          }
        }
        iVar6 = iVar6 + 1;
        local_14 = (int *)((int)local_14 + -1);
      } while (local_14 != (int *)0x0);
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(0x1f85);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f85);
        }
        else {
          (**(code **)(*piVar4 + 0x4c))();
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CProgressBar::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar3 = FUN_009c0700(0x1f84);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x38))(0);
          ExceptionList = local_10;
          return;
        }
        FUN_009bfc70("..\\ElfTeamFightPlusWnd.cpp",0x1f84);
      }
    }
    else if (*(char *)(param_1 + 0x5fc) != '\0') {
      if ((_DAT_00d7136c <= *(float *)(param_1 + 0x5e4)) || (cVar2 != -2)) {
        if ((-1 < cVar2) && (_DAT_00c468a4 < _DAT_00d7136c - *(float *)(param_1 + 0x600))) {
          do {
            if ((uVar7 != (int)*(char *)(param_1 + 0x5f3)) &&
               (cVar2 = FUN_006d6e80(&local_14,uVar7 + 0x1f7c,"..\\ElfTeamFightPlusWnd.cpp"),
               cVar2 != '\0')) {
              (**(code **)(*local_14 + 0x38))(0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < 8);
          cVar2 = *(char *)(param_1 + 0x5e9);
          if (cVar2 < '\x01') {
            cVar2 = '\0';
          }
          else if ('\a' < cVar2) {
            cVar2 = '\b';
          }
          *(char *)(param_1 + 0x5e9) = cVar2;
          local_24 = 0;
          local_20 = 0;
          local_1c = 0;
          local_14 = (int *)(int)*(char *)(param_1 + 0x5e8);
          local_8 = 1;
          FUN_00ba9d20(&local_14);
          local_14 = (int *)(int)*(char *)(param_1 + 0x5e9);
          FUN_00ba9d20(&local_14);
          uVar7 = *(uint *)(param_1 + 0x2c8 + *(int *)(param_1 + 0xd4) * 8) ^
                  *(uint *)(param_1 + 0x2c4 + *(int *)(param_1 + 0xd4) * 8);
          bVar5 = *(byte *)(param_1 + 0x5e9) & 0xf;
          local_18 = (int *)CONCAT22((short)(((int)uVar7 >> 0x10 & 0xffffU) << (0xf - bVar5 & 0x1f))
                                     * 2 | (ushort)(uVar7 >> 0x10) >> bVar5,
                                     (ushort)((ushort)uVar7 >> (0xf - bVar5 & 0x1f)) >> 1 |
                                     (ushort)(uVar7 << bVar5));
          local_14 = local_18;
          FUN_00ba9d20(&local_14);
          local_14 = (int *)(uint)*(ushort *)(param_1 + 0x5f4);
          FUN_00ba9d20(&local_14);
          FUN_0063d550(2,0x13,local_28);
          *(undefined1 *)(param_1 + 0x5e8) = 0xfe;
          *(undefined1 *)(param_1 + 0x5e9) = 0;
          *(undefined1 *)(param_1 + 0x5f2) = 0;
          *(undefined1 *)(param_1 + 0x5f3) = 0xff;
          fVar1 = _DAT_00d7136c + _DAT_00c46894;
          *(undefined1 *)(param_1 + 0x604) = 1;
          *(float *)(param_1 + 0x5e4) = fVar1;
          FUN_006b4ab0();
          ExceptionList = local_10;
          return;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x5e8) = 0xff;
        uVar7 = 0;
        do {
          cVar2 = FUN_006d6e80(&local_14,uVar7 + 0x1f7c,"..\\ElfTeamFightPlusWnd.cpp");
          if (cVar2 != '\0') {
            (**(code **)(*local_14 + 0x38))(0);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 8);
        local_14 = (int *)0x0;
        cVar2 = FUN_006d6e20(&local_14,0x1f85,"..\\ElfTeamFightPlusWnd.cpp");
        if (cVar2 != '\0') {
          (**(code **)(*local_14 + 0x4c))();
        }
        local_14 = (int *)0x0;
        cVar2 = FUN_006d6dc0(&local_14,0x1f84,"..\\ElfTeamFightPlusWnd.cpp");
        if (cVar2 != '\0') {
          (**(code **)(*local_14 + 0x38))(0);
          ExceptionList = local_10;
          return;
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009411f0 @ 009411f0 (10629 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009411f0(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  byte bVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 local_110 [8];
  undefined1 local_108 [44];
  undefined1 local_dc [52];
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined1 local_98 [16];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [24];
  undefined1 local_60 [32];
  undefined1 local_40 [32];
  undefined4 local_20;
  int local_1c;
  float local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  iVar10 = param_2;
  cVar1 = *(char *)(param_2 + 8);
  uVar5 = (uint)cVar1;
  local_14 = param_1;
  switch(uVar5) {
  case 0:
  case 1:
  case 2:
  case 3:
    uVar7 = FUN_00945180(0,(*(int *)(param_1 + 0x20c) + 10000) * 1000);
    puVar8 = (undefined4 *)FUN_00945270(local_98,param_2,uVar7);
    *(undefined4 *)(param_1 + 0x210) = *puVar8;
    local_8 = 0;
    *(undefined4 *)(param_1 + 0x214) = puVar8[1];
    local_10 = 0x1b;
    local_c = 0xffffffff;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x18;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 4;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x15;
    local_c = uVar5;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x16;
    local_c = 0xffffffff;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x17;
    local_c = 0xffffffff;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0;
    local_c = 0xc25;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 1;
    local_c = 0xc25;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 2;
    local_c = 0xc25;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 3;
    local_c = 0xc25;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 6;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 7;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 8;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 9;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xb;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xc;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xd;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xe;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 4;
    local_c = 1;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0x10;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0x14;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0xd;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c468a0;
    local_10 = 5;
    local_c = 0xe;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c468a4;
    local_10 = 5;
    local_c = 5;
    FUN_009525c0(&local_10);
    local_c = *(undefined4 *)(param_2 + 0x28);
    local_8 = 0;
    local_10 = 0x19;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c46894;
    local_10 = 4;
    local_c = 0x65;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00caba54;
    local_10 = 5;
    local_c = 0xf;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0x15;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c468a4;
    local_10 = 4;
    local_c = 0x65;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c46f4c;
    local_10 = 5;
    local_c = 9;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x18;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0xc;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c46f4c;
    local_10 = 5;
    local_c = 0xb;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c468a4;
    local_10 = 5;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 4;
    local_c = 0x3fd;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c9aee8;
    local_10 = 5;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x20;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0x13;
    FUN_009525c0(&local_10);
    local_8 = 0;
    if (*(int *)(param_2 + 0xc + uVar5 * 4) == (int)*(short *)(local_14 + 0x1c0 + uVar5 * 2)) {
      local_10 = (int)cVar1;
      local_c = 0xc30;
      FUN_009525c0(&local_10);
      local_c = 0x15;
    }
    else {
      local_10 = (int)cVar1;
      local_c = 0xcef;
      FUN_009525c0(&local_10);
      local_c = 0xb;
    }
    local_10 = (int)(char)(cVar1 + '\v');
    local_8 = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_c = *(undefined4 *)(param_2 + 0xc + uVar5 * 4);
    local_10 = (int)(char)(cVar1 + '\x10');
    FUN_009525c0(&local_10);
    local_8 = _DAT_00caba50;
    local_10 = 5;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0x3f800000;
    local_10 = 5;
    local_c = 0xf;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c46894;
    local_c = 0;
    local_10 = 5;
    FUN_009525c0(&local_10);
    return;
  case 4:
  case 5:
  case 6:
  case 7:
    iVar6 = uVar5 - 4;
    if (*(short *)(param_1 + 0x1c0 + iVar6 * 2) != 0) {
      uVar7 = FUN_00945180(0,(*(int *)(param_1 + 0x2b4 + (uVar5 & 3) * 4) + 10000) * 1000);
      puVar8 = (undefined4 *)FUN_00945270(local_88,param_2,uVar7);
      local_8 = 0;
      uVar5 = *(byte *)(param_2 + 8) & 3;
      *(undefined4 *)(param_1 + 0x2c4 + uVar5 * 8) = *puVar8;
      *(undefined4 *)(param_1 + 0x2c8 + uVar5 * 8) = puVar8[1];
      local_c = *(undefined4 *)(param_2 + 0x2c);
      local_10 = 0x1b;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x18;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 4;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x15;
      local_c = iVar6;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x16;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_c = *(undefined4 *)(param_2 + 0x24);
      local_8 = 0;
      local_10 = 0x17;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_10 = 1;
      local_8 = 0;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 2;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 3;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 6;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 7;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 8;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 9;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xb;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xc;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xd;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_10 = 0xe;
      local_c = 0;
      local_8 = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 4;
      local_c = 1;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0x10;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0x14;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0xc;
      FUN_009525c0(&local_10);
      local_8 = 0x3f800000;
      local_10 = 5;
      local_c = 0xe;
      FUN_009525c0(&local_10);
      param_2._0_1_ = (char)iVar6;
      local_14 = (int)(char)param_2;
      local_8 = 0;
      local_c = 0xc35;
      local_10 = local_14;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c468a4;
      local_10 = 5;
      local_c = 5;
      FUN_009525c0(&local_10);
      local_c = *(undefined4 *)(iVar10 + 0x28);
      local_8 = _DAT_00c46894;
      local_10 = 0x18;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c82ec4;
      local_10 = 5;
      local_c = 0xf;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0x11;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c468a4;
      local_10 = local_14;
      local_c = 0xc2f;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c46f4c;
      local_10 = 5;
      local_c = 8;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x18;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0xd;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c46f4c;
      local_10 = 5;
      local_c = 10;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c468a4;
      local_10 = 5;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = (int)(char)((char)param_2 + '\x06');
      local_c = 0x167bc;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = local_14;
      local_c = 0xc32;
      FUN_009525c0(&local_10);
      if (*(char *)(iVar10 + 9) == '\x02') {
        local_8 = _DAT_00c4a120;
        local_10 = 5;
        local_c = 0x17;
        FUN_009525c0(&local_10);
        local_8 = _DAT_00caba4c;
LAB_0094353c:
        local_c = (uint)*(char *)(iVar10 + 9);
        local_10 = 0x22;
        FUN_009525c0(&local_10);
        local_c = (uint)*(char *)(iVar10 + 0x30);
        local_8 = 0;
        local_10 = 0x23;
        FUN_009525c0(&local_10);
        local_8 = _DAT_00c468a0;
      }
      else {
        local_8 = 0;
        local_10 = 0x14;
        local_c = (*(int *)(iVar10 + 0x20) + *(int *)(iVar10 + 0x1c)) / 2;
        FUN_009525c0(&local_10);
        local_8 = 0;
        local_10 = 10;
        local_c = 0xb;
        FUN_009525c0(&local_10);
        local_8 = _DAT_00c60430;
        local_10 = 4;
        local_c = 0x3f3;
        FUN_009525c0(&local_10);
        local_c = (uint)*(char *)(iVar10 + 9);
        local_8 = 0;
        local_10 = 0x22;
        FUN_009525c0(&local_10);
        local_c = *(undefined4 *)(iVar10 + 0x1c);
        local_8 = 0;
        local_10 = 0x14;
        FUN_009525c0(&local_10);
        local_c = (uint)*(char *)(iVar10 + 0x30);
        local_8 = 0;
        local_10 = 0x23;
        FUN_009525c0(&local_10);
        local_8 = 0;
        local_10 = 10;
        local_c = 0xb;
        FUN_009525c0(&local_10);
        local_8 = _DAT_00c4a120;
        local_10 = 4;
        local_c = 0x3f3;
        FUN_009525c0(&local_10);
        local_8 = _DAT_00c8baa8;
        local_10 = 5;
        local_c = 0x17;
        FUN_009525c0(&local_10);
        local_8 = _DAT_00c468a0;
      }
      goto LAB_00943581;
    }
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    iVar6 = uVar5 - 8;
    if (*(short *)(param_1 + 0x1c0 + iVar6 * 2) != 0) {
      uVar7 = FUN_00945180(0,(*(int *)(param_1 + 0x2b4 + (uVar5 & 3) * 4) + 10000) * 1000);
      puVar8 = (undefined4 *)FUN_00945270(local_a8,param_2,uVar7);
      local_8 = 0;
      uVar5 = *(byte *)(param_2 + 8) & 3;
      *(undefined4 *)(param_1 + 0x2c4 + uVar5 * 8) = *puVar8;
      *(undefined4 *)(param_1 + 0x2c8 + uVar5 * 8) = puVar8[1];
      local_c = *(undefined4 *)(param_2 + 0x2c);
      local_10 = 0x1b;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x18;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 4;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x15;
      local_c = iVar6;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x16;
      local_c = 1;
      FUN_009525c0(&local_10);
      local_c = *(undefined4 *)(param_2 + 0x24);
      local_8 = 0;
      local_10 = 0x17;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_10 = 1;
      local_8 = 0;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 2;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 3;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 6;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 7;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 8;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 9;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xb;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xc;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xd;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_10 = 0xe;
      local_c = 0;
      local_8 = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 4;
      local_c = 1;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0x10;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0x14;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0xc;
      FUN_009525c0(&local_10);
      local_8 = 0x3f800000;
      local_10 = 5;
      local_c = 0xe;
      FUN_009525c0(&local_10);
      param_2._0_1_ = (char)iVar6;
      local_14 = (int)(char)param_2;
      local_8 = 0;
      local_c = 0xc34;
      local_10 = local_14;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c468a4;
      local_10 = 5;
      local_c = 5;
      FUN_009525c0(&local_10);
      local_c = *(undefined4 *)(iVar10 + 0x28);
      local_8 = _DAT_00c4b1e8;
      local_10 = 0x18;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c82ec4;
      local_10 = 5;
      local_c = 0xf;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0x11;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c468a4;
      local_10 = local_14;
      local_c = 0xc2f;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c46f4c;
      local_10 = 5;
      local_c = 8;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x18;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0xd;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c46f4c;
      local_10 = 5;
      local_c = 10;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c468a4;
      local_10 = 5;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = (int)(char)((char)param_2 + '\x06');
      local_c = 0x167b2;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = local_14;
      local_c = 0xc31;
      FUN_009525c0(&local_10);
      local_10 = 5;
      if (*(char *)(iVar10 + 9) == '\x02') {
        local_8 = _DAT_00caba48;
        local_c = 0x17;
        FUN_009525c0(&local_10);
        local_c = (uint)*(char *)(iVar10 + 9);
        local_8 = _DAT_00caba44;
        local_10 = 0x22;
        FUN_009525c0(&local_10);
        local_c = (uint)*(char *)(iVar10 + 0x30);
        local_8 = 0;
        local_10 = 0x23;
        FUN_009525c0(&local_10);
      }
      else {
        local_8 = _DAT_00c60430;
        local_c = 0;
        FUN_009525c0(&local_10);
        local_c = *(undefined4 *)(iVar10 + 0x1c);
        local_8 = 0;
        local_10 = 0x14;
        FUN_009525c0(&local_10);
        local_c = (uint)*(char *)(iVar10 + 0x30);
        local_8 = 0;
        local_10 = 0x23;
        FUN_009525c0(&local_10);
        local_8 = 0;
        local_10 = 10;
        local_c = 0xb;
        FUN_009525c0(&local_10);
        local_8 = _DAT_00c4a120;
        local_10 = 4;
        local_c = 0x3f3;
        FUN_009525c0(&local_10);
        local_c = (uint)*(char *)(iVar10 + 9);
        local_8 = 0;
        local_10 = 0x22;
        FUN_009525c0(&local_10);
        local_8 = _DAT_00c8baa8;
        local_10 = 5;
        local_c = 0x17;
        FUN_009525c0(&local_10);
      }
      local_8 = _DAT_00c468a0;
      local_10 = 5;
      local_c = 0xf;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c46894;
      local_10 = 5;
      local_c = 0;
      FUN_009525c0(&local_10);
      return;
    }
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    iVar6 = uVar5 - 0xc;
    if (*(short *)(param_1 + 0x1c0 + iVar6 * 2) != 0) {
      uVar7 = FUN_00945180(0,(*(int *)(param_1 + 0x2b4 + (uVar5 & 3) * 4) + 10000) * 1000);
      puVar8 = (undefined4 *)FUN_00945270(local_40,param_2,uVar7);
      local_8 = 0;
      uVar5 = *(byte *)(param_2 + 8) & 3;
      *(undefined4 *)(param_1 + 0x2c4 + uVar5 * 8) = *puVar8;
      *(undefined4 *)(param_1 + 0x2c8 + uVar5 * 8) = puVar8[1];
      local_c = *(undefined4 *)(param_2 + 0x2c);
      local_10 = 0x1b;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x18;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 4;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x15;
      local_c = iVar6;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x16;
      local_c = 2;
      FUN_009525c0(&local_10);
      local_c = *(undefined4 *)(param_2 + 0x24);
      local_8 = 0;
      local_10 = 0x17;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_10 = 1;
      local_8 = 0;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 2;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 3;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 6;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 7;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 8;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 9;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xb;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xc;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xd;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_10 = 0xe;
      local_c = 0;
      local_8 = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 4;
      local_c = 1;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0x10;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0x14;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0xc;
      FUN_009525c0(&local_10);
      local_8 = 0x3f800000;
      local_10 = 5;
      local_c = 0xe;
      FUN_009525c0(&local_10);
      param_2._0_1_ = (char)iVar6;
      local_14 = (int)(char)param_2;
      local_8 = 0;
      local_c = 0xc36;
      local_10 = local_14;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c468a4;
      local_10 = 5;
      local_c = 5;
      FUN_009525c0(&local_10);
      local_c = *(undefined4 *)(iVar10 + 0x28);
      local_8 = _DAT_00c46894;
      local_10 = 0x18;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c82ec4;
      local_10 = 5;
      local_c = 0xf;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0x11;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c468a4;
      local_10 = local_14;
      local_c = 0xc2f;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c46f4c;
      local_10 = 5;
      local_c = 8;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x18;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0xd;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c46f4c;
      local_10 = 5;
      local_c = 10;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c468a4;
      local_10 = 5;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = (int)(char)((char)param_2 + '\x06');
      local_c = 0x167c6;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = local_14;
      local_c = 0xc33;
      FUN_009525c0(&local_10);
      local_10 = 5;
      if (*(char *)(iVar10 + 9) == '\x02') {
        local_c = 0x17;
        local_8 = _DAT_00caba40;
        FUN_009525c0(&local_10);
        local_8 = _DAT_00caba3c;
        goto LAB_0094353c;
      }
      local_c = 0;
      local_8 = _DAT_00c8bdf0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      iVar6 = *(int *)(iVar10 + 0x20) * 3 + *(int *)(iVar10 + 0x1c);
      local_c = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
      local_10 = 0x14;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 10;
      local_c = 0xb;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c8d77c;
      local_10 = 4;
      local_c = 0x3f3;
      FUN_009525c0(&local_10);
      local_c = (uint)*(char *)(iVar10 + 9);
      local_8 = 0;
      local_10 = 0x22;
      FUN_009525c0(&local_10);
      local_8 = 0;
      iVar6 = (*(int *)(iVar10 + 0x20) + *(int *)(iVar10 + 0x1c)) * 2;
      local_c = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
      local_10 = 0x14;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 10;
      local_c = 0xb;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c8d77c;
      local_10 = 4;
      local_c = 0x3f3;
      FUN_009525c0(&local_10);
      iVar6 = *(int *)(iVar10 + 0x1c) * 3 + *(int *)(iVar10 + 0x20);
      local_10 = 0x14;
      local_8 = 0;
      local_c = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 10;
      local_c = 0xb;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c8d77c;
      local_10 = 4;
      local_c = 0x3f3;
      FUN_009525c0(&local_10);
      local_8 = 0;
      iVar6 = *(int *)(iVar10 + 0x1c) * 4;
      local_c = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
      local_10 = 0x14;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 10;
      local_c = 0xb;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c4a120;
      local_10 = 4;
      local_c = 0x3f3;
      FUN_009525c0(&local_10);
      local_c = (uint)*(char *)(iVar10 + 0x30);
      local_8 = 0;
      local_10 = 0x23;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c6044c;
      local_10 = 5;
      local_c = 0x17;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c468a0;
      goto LAB_00943581;
    }
    break;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    iVar10 = uVar5 - 0x10;
    if (*(short *)(param_1 + 0x1c0 + iVar10 * 2) != 0) {
      uVar7 = FUN_00945180(0,(*(int *)(param_1 + 0x2b4 + (uVar5 & 3) * 4) + 3000) * 1000);
      puVar8 = (undefined4 *)FUN_00945270(local_60,param_2,uVar7);
      local_8 = 0;
      uVar5 = *(byte *)(param_2 + 8) & 3;
      *(undefined4 *)(param_1 + 0x2c4 + uVar5 * 8) = *puVar8;
      *(undefined4 *)(param_1 + 0x2c8 + uVar5 * 8) = puVar8[1];
      local_c = *(undefined4 *)(param_2 + 0x2c);
      local_10 = 0x1b;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x18;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 4;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x15;
      local_c = iVar10;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x16;
      local_c = 3;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0x17;
      local_c = 0xffffffff;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_10 = 1;
      local_c = 0xc25;
      local_8 = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 2;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 3;
      local_c = 0xc25;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 6;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 7;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 8;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 9;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xb;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xc;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 0xd;
      local_c = 0;
      FUN_009525c0(&local_10);
      local_10 = 0xe;
      local_c = 0;
      local_8 = 0;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 4;
      local_c = 1;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0x10;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0x14;
      FUN_009525c0(&local_10);
      local_8 = 0;
      local_10 = 5;
      local_c = 0xc;
      FUN_009525c0(&local_10);
      local_8 = 0x3f800000;
      local_10 = 5;
      local_c = 0xe;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c468a4;
      local_10 = 5;
      local_c = 5;
      FUN_009525c0(&local_10);
      local_c = *(undefined4 *)(param_2 + 0x28);
      local_8 = 0;
      local_10 = 0x18;
      FUN_009525c0(&local_10);
      param_2._0_1_ = (char)iVar10;
      local_8 = 0;
      local_10 = (int)(char)((char)param_2 + '\x06');
      local_c = 0x15;
      FUN_009525c0(&local_10);
      local_10 = (int)(char)param_2;
      local_8 = 0;
      local_c = 0xc30;
      FUN_009525c0(&local_10);
      local_8 = _DAT_00c926dc;
      local_10 = 5;
      local_c = 0;
      FUN_009525c0(&local_10);
      return;
    }
    break;
  case 0xfffffff5:
    FUN_00401060(local_110,0x34,2,&LAB_009451d0);
    bVar4 = 0;
    local_8 = 0;
    puVar11 = local_108;
    do {
      puVar8 = (undefined4 *)FUN_00945180(0,0);
      *(undefined4 *)(puVar11 + -8) = *puVar8;
      iVar10 = *(int *)(param_2 + 0x2c);
      *(undefined4 *)(puVar11 + -4) = puVar8[1];
      bVar9 = (byte)local_8;
      *puVar11 = (char)(iVar10 >> (bVar9 & 0x1f));
      cVar1 = *(char *)(param_2 + 9);
      bVar3 = bVar4 & 1;
      bVar4 = bVar4 + 1;
      *(undefined4 *)(puVar11 + 0x1c) = 0;
      puVar11[1] = cVar1 >> (bVar3 << 4);
      iVar10 = *(int *)(param_2 + 0xc);
      *(undefined4 *)(puVar11 + 0x24) = 0;
      *(uint *)(puVar11 + 4) = iVar10 >> (bVar9 & 0x1f) & 0xffff;
      *(uint *)(puVar11 + 8) = *(int *)(param_2 + 0x10) >> (bVar9 & 0x1f) & 0xffff;
      *(uint *)(puVar11 + 0xc) = *(int *)(param_2 + 0x14) >> (bVar9 & 0x1f) & 0xffff;
      iVar10 = *(int *)(param_2 + 0x18);
      uVar7 = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)(puVar11 + 0x14) = uVar7;
      *(undefined4 *)(puVar11 + 0x18) = uVar7;
      *(uint *)(puVar11 + 0x10) = iVar10 >> (bVar9 & 0x1f) & 0xffff;
      uVar2 = *(undefined1 *)(param_2 + 0x30);
      iVar6 = local_8 + 0x10;
      *(uint *)(puVar11 + 0x20) = *(int *)(param_2 + 0x28) >> (bVar9 & 0x1f) & 0xffff;
      puVar11[0x28] = uVar2;
      iVar10 = local_14;
      puVar11 = puVar11 + 0x34;
      local_8 = iVar6;
    } while (iVar6 < 0x20);
    FUN_009411f0(local_110);
    FUN_009411f0(local_dc);
    local_1c = (int)*(char *)(param_2 + 0x30);
    local_18 = 0.0;
    iVar10 = *(int *)(iVar10 + 0x58c);
    local_20 = 0x23;
    iVar6 = FUN_00952380(iVar10,*(undefined4 *)(iVar10 + 4),&local_20);
    FUN_009524a0(1);
    *(int *)(iVar10 + 4) = iVar6;
    **(int **)(iVar6 + 4) = iVar6;
    break;
  case 0xfffffff6:
    uVar7 = FUN_00945180(0,(*(int *)(param_1 + 0x20c) + 3000) * 1000);
    puVar8 = (undefined4 *)FUN_00945270(local_80,param_2,uVar7);
    *(undefined4 *)(param_1 + 0x210) = *puVar8;
    *(undefined4 *)(param_1 + 0x214) = puVar8[1];
    iVar10 = *(int *)(param_2 + 0x20);
    local_18 = _DAT_00c46898 / (float)((*(int *)(param_2 + 0x1c) - iVar10) + 1);
    if (iVar10 <= *(int *)(param_2 + 0x1c)) {
      local_20 = 0x14;
      do {
        local_8 = *(int *)(param_1 + 0x58c);
        local_1c = iVar10;
        iVar6 = FUN_00952380(local_8,*(undefined4 *)(local_8 + 4),&local_20);
        FUN_009524a0(1);
        *(int *)(local_8 + 4) = iVar6;
        iVar10 = iVar10 + 1;
        **(int **)(iVar6 + 4) = iVar6;
      } while (iVar10 <= *(int *)(param_2 + 0x1c));
    }
    local_1c = (int)*(char *)(param_2 + 0x30);
    local_18 = 0.0;
    iVar10 = *(int *)(param_1 + 0x58c);
    local_20 = 0x23;
    iVar6 = FUN_00952380(iVar10,*(undefined4 *)(iVar10 + 4),&local_20);
    FUN_009524a0(1);
    *(int *)(iVar10 + 4) = iVar6;
    **(int **)(iVar6 + 4) = iVar6;
    return;
  case 0xfffffff7:
  case 0xfffffff9:
  case 0xfffffffa:
  case 0xfffffffb:
  case 0xfffffffc:
  case 0xfffffffd:
    break;
  case 0xfffffff8:
    *(undefined1 *)(param_1 + 0x5e0) = 1;
    FUN_00938530(1);
    local_8 = 0;
    local_10 = 0x21;
    local_c = (0 < *(int *)(param_2 + 0x1c)) + 1;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x1b;
    local_c = 0xffffffff;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x18;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 4;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x15;
    local_c = 0xffffffff;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x16;
    local_c = 0xffffffff;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x17;
    local_c = 0xffffffff;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0;
    local_c = (*(int *)(param_2 + 0xc) < 1) + 0xc25;
    FUN_009525c0(&local_10);
    local_10 = 1;
    local_8 = 0;
    local_c = (*(int *)(param_2 + 0x10) < 1) + 0xc25;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 2;
    local_c = (*(int *)(param_2 + 0x14) < 1) + 0xc25;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 3;
    local_c = (*(int *)(param_2 + 0x18) < 1) + 0xc25;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 6;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 7;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 8;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 9;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xb;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xc;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xd;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xe;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 4;
    local_c = 1;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0x10;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0x14;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0xc;
    FUN_009525c0(&local_10);
    local_8 = 0x3f800000;
    local_10 = 5;
    local_c = 0xe;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 5;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x1d;
    local_c = (0 < *(int *)(param_2 + 0x1c)) + 1;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c4ae10;
    if (0 < *(int *)(param_2 + 0x1c)) {
      local_8 = _DAT_00c9216c;
    }
    local_10 = 5;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_c = 0x19;
    goto LAB_009435a2;
  case 0xfffffffe:
    uVar7 = FUN_00945180(0,(*(int *)(param_1 + 0x20c) + 10000) * 1000);
    puVar8 = (undefined4 *)FUN_00945270(local_a0,param_2,uVar7);
    *(undefined4 *)(param_1 + 0x210) = *puVar8;
    *(undefined4 *)(param_1 + 0x214) = puVar8[1];
    return;
  case 0xffffffff:
    uVar7 = FUN_00945180(0,(*(int *)(param_1 + 0x20c) + 10000) * 1000);
    puVar8 = (undefined4 *)FUN_00945270(local_78,param_2,uVar7);
    *(undefined4 *)(param_1 + 0x210) = *puVar8;
    local_8 = 0;
    *(undefined4 *)(param_1 + 0x214) = puVar8[1];
    local_10 = 0x1b;
    local_c = 0xffffffff;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x18;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 4;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x15;
    local_c = 0xffffffff;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x16;
    local_c = 0xffffffff;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x17;
    local_c = 0xffffffff;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0;
    local_c = 0xc25;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 1;
    local_c = 0xc25;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 2;
    local_c = 0xc25;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 3;
    local_c = 0xc25;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 6;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 7;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 8;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 9;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xb;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xc;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xd;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0xe;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 4;
    local_c = 1;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0x10;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0x14;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0xd;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c468a0;
    local_10 = 5;
    local_c = 0xe;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c468a4;
    local_10 = 5;
    local_c = 5;
    FUN_009525c0(&local_10);
    local_c = *(undefined4 *)(param_2 + 0x28);
    local_8 = 0;
    local_10 = 0x19;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c46894;
    local_10 = 4;
    local_c = 0x65;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00caba54;
    local_10 = 5;
    local_c = 0xf;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_c = *(undefined4 *)(local_14 + 0x218);
    local_10 = 10;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x1e;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0x3f800000;
    local_10 = 4;
    local_c = 0x191;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c46f4c;
    local_10 = 5;
    local_c = 9;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x18;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 5;
    local_c = 0xc;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c46f4c;
    local_10 = 5;
    local_c = 0xb;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c468a4;
    local_10 = 5;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_c = *(undefined4 *)(local_14 + 0x238);
    local_10 = 0x1a;
    FUN_009525c0(&local_10);
    local_8 = 0;
    local_10 = 0x1f;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_10 = 5;
    local_c = 0x13;
    local_8 = 0;
    FUN_009525c0(&local_10);
    if (*(short *)(local_14 + 0x1c0) != 0) {
      local_8 = 0;
      local_10 = 0;
      if (*(int *)(param_2 + 0xc) == (int)*(short *)(local_14 + 0x1c0)) {
        local_c = 0xc30;
        FUN_009525c0(&local_10);
        local_c = 0x15;
      }
      else {
        local_c = 0xcef;
        FUN_009525c0(&local_10);
        local_c = 0xb;
      }
      local_10 = 0xb;
      local_8 = 0;
      FUN_009525c0(&local_10);
    }
    local_c = *(undefined4 *)(param_2 + 0xc);
    local_8 = 0;
    local_10 = 0x10;
    FUN_009525c0(&local_10);
    if (*(short *)(local_14 + 0x1c2) != 0) {
      local_8 = 0;
      local_10 = 1;
      if (*(int *)(param_2 + 0x10) == (int)*(short *)(local_14 + 0x1c2)) {
        local_c = 0xc30;
        FUN_009525c0(&local_10);
        local_c = 0x15;
      }
      else {
        local_c = 0xcef;
        FUN_009525c0(&local_10);
        local_c = 0xb;
      }
      local_8 = 0;
      local_10 = 0xc;
      FUN_009525c0(&local_10);
    }
    local_c = *(undefined4 *)(param_2 + 0x10);
    local_8 = 0;
    local_10 = 0x11;
    FUN_009525c0(&local_10);
    if (*(short *)(local_14 + 0x1c4) != 0) {
      local_8 = 0;
      local_10 = 2;
      if (*(int *)(param_2 + 0x14) == (int)*(short *)(local_14 + 0x1c4)) {
        local_c = 0xc30;
        FUN_009525c0(&local_10);
        local_c = 0x15;
      }
      else {
        local_c = 0xcef;
        FUN_009525c0(&local_10);
        local_c = 0xb;
      }
      local_8 = 0;
      local_10 = 0xd;
      FUN_009525c0(&local_10);
    }
    local_c = *(undefined4 *)(param_2 + 0x14);
    local_8 = 0;
    local_10 = 0x12;
    FUN_009525c0(&local_10);
    if (*(short *)(local_14 + 0x1c6) != 0) {
      local_8 = 0;
      local_10 = 3;
      if (*(int *)(param_2 + 0x18) == (int)*(short *)(local_14 + 0x1c6)) {
        local_c = 0xc30;
        FUN_009525c0(&local_10);
        local_c = 0x15;
      }
      else {
        local_c = 0xcef;
        FUN_009525c0(&local_10);
        local_c = 0xb;
      }
      local_8 = 0;
      local_10 = 0xe;
      FUN_009525c0(&local_10);
    }
    local_c = *(undefined4 *)(param_2 + 0x18);
    local_8 = 0;
    local_10 = 0x13;
    FUN_009525c0(&local_10);
    local_8 = _DAT_00c4b1e8;
    local_10 = 5;
    local_c = 0;
    FUN_009525c0(&local_10);
    local_8 = 0x3f800000;
LAB_00943581:
    local_c = 0xf;
    local_10 = 5;
    FUN_009525c0(&local_10);
    local_c = 0;
    local_8 = _DAT_00c46894;
LAB_009435a2:
    local_10 = 5;
    FUN_009525c0(&local_10);
    return;
  default:
    goto switchD_0094121e_default;
  }
switchD_0094121e_default:
  return;
}



// --- FUN_00943bd0 @ 00943bd0 (2745 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00943bd0(int *param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined *puVar12;
  undefined1 local_78 [28];
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  int local_48;
  int local_44;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16b73;
  local_10 = ExceptionList;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar11 = *param_2;
  if (0x3e9 < iVar11) {
    if (iVar11 != 0x3ea) {
      return 1;
    }
    ExceptionList = &local_10;
    if (DAT_00d75738 == 0) {
      ExceptionList = &local_10;
      FUN_005ef280();
    }
    uVar9 = FUN_004fea80("%s%s.wav","sound\\","e003f01");
    FUN_006c80c0(uVar9);
    local_2c = 0x3ea;
    local_28 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6e,&local_2c);
    FUN_009bca80(param_1,0);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar11 == 0x3e9) {
    param_2 = (int *)CONCAT31(param_2._1_3_,*(undefined1 *)(param_1[0x36] + 0x20));
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x5c))(1);
    (**(code **)(*(int *)param_1[0x36] + 0x38))(param_2);
    FUN_009386b0(0xffffffff);
    iVar11 = 0;
    do {
      FUN_009378f0(iVar11,0);
      if (iVar11 != 0) {
        FUN_009389b0(iVar11,0);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 4);
    ExceptionList = local_10;
    return 1;
  }
  switch(iVar11) {
  case 0xc4:
    if (param_2[1] == 0) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_006ae890(param_2[1]);
    local_8 = 9;
    if ((local_48 != 0) && (1 < (uint)(local_44 - local_48 >> 2))) {
      piVar3 = (int *)FUN_0060f2f0(0);
      iVar11 = *piVar3;
      puVar4 = (undefined4 *)FUN_0060f2f0(1);
      uVar9 = *puVar4;
      if (iVar11 == 0) {
        FUN_0093a820();
        param_1[0x9d] = 0;
        FUN_00937940(0xffffffff);
        FUN_009379e0(0);
        FUN_006b4ab0();
        ExceptionList = local_10;
        return 1;
      }
      FUN_0093ec40(iVar11);
      FUN_009386b0(uVar9);
      FUN_00937940(uVar9);
      FUN_0093da60(iVar11);
      FUN_00938cc0();
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    }
    goto LAB_0094434f;
  case 0xc5:
    iVar11 = param_2[1];
    if (*(int *)(iVar11 + 0x14) == 0) {
      local_1c = 0x3ea;
      local_18 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_1c);
      ExceptionList = local_10;
      return 1;
    }
    uVar10 = 0;
    ExceptionList = &local_10;
    cVar1 = FUN_006d53a0(param_1 + 0xc0,iVar11);
    if (cVar1 == '\0') {
      cVar1 = FUN_006d53a0(param_1 + 199,iVar11);
      if (cVar1 == '\0') {
        cVar1 = FUN_006d53a0(param_1 + 0xce,iVar11);
        if (cVar1 == '\0') {
          local_24 = 0x3ea;
          local_20 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_24);
        }
        else {
          uVar10 = 3;
        }
      }
      else {
        uVar10 = 2;
      }
    }
    else {
      uVar10 = 1;
    }
    FUN_005fa380();
    FUN_005fa380();
    *(undefined1 *)(uVar10 + 0x54c + (int)param_1) = 0;
    param_1[uVar10 + 0x31] = 0;
    FUN_009378f0(uVar10,0);
    if ((uVar10 < 4) && ((int *)param_1[uVar10 + 0x3f] != (int *)0x0)) {
      (**(code **)(*(int *)param_1[uVar10 + 0x3f] + 0x38))(0);
    }
    iVar11 = param_1[0xac];
    goto LAB_009440fe;
  case 0xc6:
    iVar11 = param_2[1];
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_8 = 0;
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    ExceptionList = &local_10;
    FUN_004ff6b0(iVar11,0x2c,local_3c);
    uVar10 = FUN_00916b70();
    if (0xf < uVar10) {
      iVar11 = FUN_004fb4e0(0xf);
      if (*(uint *)(iVar11 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar11 + 4);
      }
      else {
        pcVar6 = *(char **)(iVar11 + 4);
      }
      uVar10 = _atol(pcVar6);
      if (uVar10 < 4) {
        FUN_009389b0(uVar10,1);
        uVar9 = FUN_004fb4e0(0);
        FUN_00500040(uVar9);
        uVar9 = FUN_004fb4e0(1);
        FUN_00500040(uVar9);
        iVar11 = FUN_004fb4e0(2);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        param_2 = (int *)_atol(pcVar6);
        local_14 = param_1 + uVar10 * 4 + 0xf1;
        FUN_006b4ae0();
        FUN_00ba9d20(&param_2);
        iVar11 = FUN_004fb4e0(3);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        param_2 = (int *)_atol(pcVar6);
        FUN_00ba9d20(&param_2);
        iVar11 = FUN_004fb4e0(4);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        param_2 = (int *)_atol(pcVar6);
        FUN_00ba9d20(&param_2);
        iVar11 = FUN_004fb4e0(5);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        param_2 = (int *)_atol(pcVar6);
        FUN_00ba9d20(&param_2);
        iVar11 = FUN_004fb4e0(6);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        param_2 = (int *)_atol(pcVar6);
        FUN_00ba9d20(&param_2);
        iVar11 = FUN_004fb4e0(8);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        param_2 = (int *)_atol(pcVar6);
        FUN_00ba9d20(&param_2);
        iVar11 = FUN_004fb4e0(7);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        param_2 = (int *)_atol(pcVar6);
        FUN_00ba9d20(&param_2);
        iVar11 = FUN_004fb4e0(9);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        lVar5 = _atol(pcVar6);
        param_1[uVar10 * 3 + 0x13b] = lVar5;
        iVar11 = FUN_004fb4e0(10);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        lVar5 = _atol(pcVar6);
        param_1[uVar10 * 3 + 0x13c] = lVar5;
        iVar11 = FUN_004fb4e0(0xb);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        lVar5 = _atol(pcVar6);
        param_1[uVar10 * 3 + 0x13d] = lVar5;
        iVar11 = FUN_004fb4e0(0xc);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        lVar5 = _atol(pcVar6);
        param_1[uVar10 + 0x147] = lVar5;
        iVar11 = FUN_004fb4e0(0xd);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        lVar5 = _atol(pcVar6);
        param_1[uVar10 + 0x14b] = lVar5;
        iVar11 = FUN_004fb4e0(0xe);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        lVar5 = _atol(pcVar6);
        param_1[uVar10 + 0x14f] = lVar5;
        uVar8 = FUN_00916b70();
        if (uVar8 < 0x11) {
          uVar2 = 0;
        }
        else {
          puVar12 = &DAT_00c952dc;
          uVar9 = FUN_004fb4e0(0x10);
          uVar2 = FUN_005ebf40(uVar9,puVar12);
        }
        *(undefined1 *)(uVar10 + 0x54c + (int)param_1) = uVar2;
        FUN_0093d210(param_1 + uVar10 + 0xa0,param_1[0xac],-uVar10,local_14);
        goto LAB_00943f9c;
      }
    }
    goto LAB_00943fae;
  case 0xca:
    iVar11 = param_2[1];
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_8 = 5;
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    ExceptionList = &local_10;
    FUN_004ff6b0(iVar11,0x2c,local_3c);
    uVar10 = FUN_00916b70();
    if (1 < uVar10) {
      uVar9 = FUN_004fb4e0(1);
      cVar1 = FUN_006d53a0(param_1 + 0xc0,uVar9);
      if (cVar1 == '\0') {
        uVar9 = FUN_004fb4e0(1);
        cVar1 = FUN_006d53a0(param_1 + 199,uVar9);
        if (cVar1 == '\0') {
          uVar9 = FUN_004fb4e0(1);
          cVar1 = FUN_006d53a0(param_1 + 0xce,uVar9);
          if (cVar1 == '\0') goto LAB_00943fae;
          uVar10 = 3;
        }
        else {
          uVar10 = 2;
        }
      }
      else {
        uVar10 = 1;
      }
      puVar12 = &DAT_00c952dc;
      uVar9 = FUN_004fb4e0(0);
      uVar2 = FUN_005ebf40(uVar9,puVar12);
      *(undefined1 *)(uVar10 + 0x54c + (int)param_1) = uVar2;
LAB_00943f9c:
      FUN_0093ceb0(uVar10);
      FUN_00938cc0();
    }
    goto LAB_00943fae;
  case 0x118:
    if (DAT_00d77890 == (int *)0x0) {
      ExceptionList = &local_10;
      param_2 = (int *)FUN_00401370(0xd0);
      local_8 = 1;
      if (param_2 != (int *)0x0) {
        FUN_0093c920();
      }
    }
    else {
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d77890 + 0x5c))(1);
    }
    break;
  case 0x119:
    iVar11 = param_2[1];
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_8 = 2;
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    ExceptionList = &local_10;
    FUN_004ff6b0(iVar11,0x2c,local_3c);
    uVar10 = FUN_00916b70();
    if ((1 < uVar10) && (DAT_00d77894 == 0)) {
      param_2 = (int *)FUN_00401370(0xd8);
      local_8 = CONCAT31(local_8._1_3_,3);
      if (param_2 != (int *)0x0) {
        iVar11 = FUN_004fb4e0(0);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar11 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar11 + 4);
        }
        uVar9 = FUN_004fb4e0(1);
        lVar5 = _atol(pcVar6);
        FUN_0093ca50(lVar5,uVar9);
      }
      FUN_004fdc20();
      ExceptionList = local_10;
      return 1;
    }
LAB_00943fae:
    FUN_004fdc20();
    break;
  case 0x11a:
    uVar10 = param_2[1];
    if (uVar10 == 0) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_005fa380();
    FUN_005fa380();
    *(undefined1 *)(uVar10 + 0x54c + (int)param_1) = 0;
    param_1[uVar10 + 0x31] = 0;
    FUN_009378f0(uVar10,0);
    iVar11 = param_1[0xac];
LAB_009440fe:
    FUN_0093c550(param_1 + uVar10 + 0xa0,iVar11);
    FUN_0093ceb0(uVar10);
    FUN_00938cc0();
    break;
  case 0x11b:
    if (param_2[1] == 0) {
      return 1;
    }
    if (param_2[2] == 0) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_006ae890(param_2[1]);
    local_8 = 6;
    FUN_00409770(piVar3[2]);
    local_8 = CONCAT31(local_8._1_3_,7);
    FUN_0093f7d0(local_4c,local_78);
    FUN_006703d0();
    goto LAB_0094434f;
  case 0x11c:
    if (param_2[1] != 0) {
      ExceptionList = &local_10;
      FUN_006ae890(param_2[1]);
      local_8 = 8;
      FUN_00940a10(local_4c);
      FUN_006b4ab0();
    }
    break;
  case 0x11d:
    if (param_2[1] == 0) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_006ae890(param_2[1]);
    local_8 = 10;
    if ((local_48 != 0) && (local_44 - local_48 >> 2 != 0)) {
      puVar4 = (undefined4 *)FUN_0060f2f0(0);
      uVar9 = *puVar4;
      FUN_00610d80(0);
      param_1[0x179] = _DAT_00d7136c;
      FUN_009388d0(uVar9);
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    }
LAB_0094434f:
    FUN_006b4ab0();
    break;
  case 0x182:
    iVar11 = param_2[1];
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_8 = 0xb;
    if (*(uint *)(iVar11 + 0x18) < 0x10) {
      iVar11 = iVar11 + 4;
    }
    else {
      iVar11 = *(int *)(iVar11 + 4);
    }
    ExceptionList = &local_10;
    FUN_004ff6b0(iVar11,0x2c,local_5c);
    param_2 = (int *)0x0;
    iVar11 = FUN_00916b70();
    if (iVar11 != 0) {
      uVar10 = 0;
      do {
        local_38 = 0;
        local_34 = 0;
        local_30 = 0;
        local_8._0_1_ = 0xc;
        iVar11 = FUN_004fb4e0(uVar10);
        if (*(uint *)(iVar11 + 0x18) < 0x10) {
          iVar11 = iVar11 + 4;
        }
        else {
          iVar11 = *(int *)(iVar11 + 4);
        }
        FUN_004ff6b0(iVar11,0x3a,local_3c);
        iVar11 = FUN_00916b70();
        if (iVar11 == 2) {
          iVar11 = FUN_004fb4e0(0);
          if (*(uint *)(iVar11 + 0x18) < 0x10) {
            pcVar6 = (char *)(iVar11 + 4);
          }
          else {
            pcVar6 = *(char **)(iVar11 + 4);
          }
          lVar5 = _atol(pcVar6);
          iVar11 = FUN_004fb4e0(1);
          if (*(uint *)(iVar11 + 0x18) < 0x10) {
            pcVar6 = (char *)(iVar11 + 4);
          }
          else {
            pcVar6 = *(char **)(iVar11 + 4);
          }
          lVar7 = _atol(pcVar6);
          FUN_0093dc60(lVar5,lVar7);
          local_8 = CONCAT31(local_8._1_3_,0xb);
          FUN_004fdc20();
        }
        else {
          local_8 = CONCAT31(local_8._1_3_,0xb);
          FUN_004fdc20();
          param_2 = (int *)uVar10;
        }
        uVar10 = (int)param_2 + 1;
        param_2 = (int *)uVar10;
        uVar8 = FUN_00916b70();
      } while (uVar10 < uVar8);
    }
    FUN_004fdc20();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00944780 @ 00944780 (206 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00944780(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x5dc) != 0) {
    piVar1 = (int *)**(int **)(param_1 + 0x5d8);
    if (piVar1 == *(int **)(param_1 + 0x5d8)) {
      FUN_004dd294();
    }
    FUN_00a27427(piVar1 + 2);
    FUN_00a27478(param_1 + 0x5cc);
    fVar2 = (float)local_8 * _DAT_00c46890 + (float)local_c;
    fVar3 = _DAT_00d7136c - *(float *)(param_1 + 0x5c8);
    if (fVar3 < fVar2 == (NAN(fVar3) || NAN(fVar2))) {
      piVar1 = (int *)**(int **)(param_1 + 0x5d8);
      if (piVar1 == *(int **)(param_1 + 0x5d8)) {
        FUN_004dd294();
      }
      puVar5 = piVar1 + 2;
      puVar6 = (undefined4 *)(param_1 + 0x594);
      for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_00a3edd0(local_14,param_1 + 0x5d4,**(undefined4 **)(param_1 + 0x5d8));
      *(undefined4 *)(param_1 + 0x584) = 0;
      FUN_0093edc0();
      FUN_00945390();
      FUN_009411f0(param_1 + 0x594);
    }
  }
  return;
}



// --- FUN_00944850 @ 00944850 (58 bytes) ---

void FUN_00944850(void)

{
  FUN_009bf130();
  FUN_00944780();
  FUN_0093f200();
  FUN_00939e40();
  FUN_0093a340();
  FUN_00940e00();
  FUN_0093a9e0();
  FUN_0093ae20();
  return;
}



// --- FUN_00944890 @ 00944890 (450 bytes) ---

undefined4 * __thiscall FUN_00944890(undefined4 *param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16bab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_00991a40();
  *param_1 = CElfTeamFightPlusWnd::CElfTypeMune::vftable;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34fb);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar3 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar3 + 4);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  pcVar4 = pcVar5;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
  local_8._0_1_ = 2;
  FUN_00500860(local_30);
  local_8._0_1_ = 1;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34fc);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar3 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar3 + 4);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  pcVar4 = pcVar5;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
  local_8._0_1_ = 3;
  FUN_00500860(local_30);
  local_8._0_1_ = 1;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x34fd);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar3 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar3 + 4);
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  pcVar4 = pcVar5;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
  local_8._0_1_ = 4;
  FUN_00500860(local_30);
  puVar2 = local_14;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  FUN_00991e70(param_2[2] - *param_2);
  FUN_0093cd20(param_2[2] + -10,param_2[1],param_1 + 0x31);
  ExceptionList = local_10;
  return puVar2;
}



// --- FUN_00944a60 @ 00944a60 (1737 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00944a60(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined1 local_58 [16];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c1e;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x1b5a) {
    if (uVar1 == 0x1b59) {
      if (*(int *)(param_1 + 0x274) == 0) {
        return 1;
      }
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 4;
      param_2 = 1;
      ExceptionList = &local_10;
      FUN_00ba9d20(&param_2);
      FUN_00ba9d20((int *)(param_1 + 0x274));
      FUN_0063d550(2,0x11,&local_48);
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 < 0x3ec) {
      if (uVar1 == 0x3eb) {
        if (_DAT_00d7136c <= *(float *)(param_1 + 0x5e4)) {
          return 1;
        }
        ExceptionList = &local_10;
        *(float *)(param_1 + 0x5e4) = _DAT_00d7136c;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_8 = 0;
        param_2 = 0x10;
        FUN_00ba9d20(&param_2);
        FUN_0063d550(2,0x13,&local_48);
        *(undefined1 *)(param_1 + 0x5e8) = 1;
        *(undefined1 *)(param_1 + 0x5fc) = 0;
        *(undefined1 *)(param_1 + 0x604) = 0;
        FUN_006b4ab0();
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 == 100) {
        param_2 = 0;
        ExceptionList = &local_10;
        cVar2 = FUN_0070b390(&param_2,0x1781,"..\\ElfTeamFightPlusWnd.cpp");
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        FUN_009c77b0(1);
        FUN_009c5320();
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 != 0x65) {
        return 1;
      }
      param_2 = 0;
      ExceptionList = &local_10;
      cVar2 = FUN_0070b390(&param_2,0x1781,"..\\ElfTeamFightPlusWnd.cpp");
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      FUN_009c7b70(1);
      FUN_009c5320();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 < 0x3ef) {
      if (uVar1 == 0x3ee) {
        if (_DAT_00d7136c <= *(float *)(param_1 + 0x5e4)) {
          return 1;
        }
        ExceptionList = &local_10;
        *(float *)(param_1 + 0x5e4) = _DAT_00d7136c;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_8 = 3;
        param_2 = 0x10;
        FUN_00ba9d20(&param_2);
        FUN_0063d550(2,0x13,&local_48);
        iVar3 = _rand();
        *(undefined1 *)(param_1 + 0x5fc) = 0;
        *(undefined1 *)(param_1 + 0x604) = 0;
        *(char *)(param_1 + 0x5e8) = (char)(iVar3 % 3);
        FUN_006b4ab0();
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 == 0x3ec) {
        if (_DAT_00d7136c <= *(float *)(param_1 + 0x5e4)) {
          return 1;
        }
        ExceptionList = &local_10;
        *(float *)(param_1 + 0x5e4) = _DAT_00d7136c;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_8 = 1;
        param_2 = 0x10;
        FUN_00ba9d20(&param_2);
        FUN_0063d550(2,0x13,&local_48);
        *(undefined1 *)(param_1 + 0x5e8) = 2;
        *(undefined1 *)(param_1 + 0x5fc) = 0;
        *(undefined1 *)(param_1 + 0x604) = 0;
        FUN_006b4ab0();
        ExceptionList = local_10;
        return 1;
      }
      if (uVar1 != 0x3ed) {
        return 1;
      }
      if (_DAT_00d7136c <= *(float *)(param_1 + 0x5e4)) {
        return 1;
      }
      ExceptionList = &local_10;
      *(float *)(param_1 + 0x5e4) = _DAT_00d7136c;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      local_8 = 2;
      param_2 = 0x10;
      FUN_00ba9d20(&param_2);
      FUN_0063d550(2,0x13,&local_48);
      *(undefined1 *)(param_1 + 0x5e8) = 0;
      *(undefined1 *)(param_1 + 0x5fc) = 0;
      *(undefined1 *)(param_1 + 0x604) = 0;
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 != 0x13ba) {
      if (3 < uVar1 - 0x1965) {
        return 1;
      }
      iVar3 = *(int *)(param_1 + -0x63e4 + uVar1 * 4);
      if (iVar3 == 0) {
        return 1;
      }
      iVar3 = *(int *)(iVar3 + 8);
      local_48 = *(undefined4 *)(iVar3 + 0xc);
      local_44 = *(undefined4 *)(iVar3 + 0x10);
      local_40 = *(undefined4 *)(iVar3 + 0x14);
      local_3c = *(undefined4 *)(iVar3 + 0x18);
      ExceptionList = &local_10;
      param_2 = FUN_00401370(0xd4);
      local_8 = 0xb;
      if (param_2 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      FUN_00944890(&local_48);
      ExceptionList = local_10;
      return 1;
    }
switchD_00944e1b_caseD_1b5b:
    if (DAT_00d77898 == 0) {
      ExceptionList = &local_10;
      param_2 = FUN_00401370(0xd0);
      local_8 = 8;
      if (param_2 != 0) {
        FUN_0093cbf0();
      }
    }
  }
  else {
    if (9000 < uVar1) {
      return 1;
    }
    if (uVar1 == 9000) {
      local_38 = 0xd8;
      local_34 = 0xdd;
      local_30 = 0x21b2;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_38);
      ExceptionList = local_10;
      return 1;
    }
    switch(uVar1) {
    case 0x1b5a:
    case 0x1b5f:
    case 0x1b63:
    case 0x1b67:
      iVar3 = 0;
      switch(uVar1) {
      case 0x1b5a:
        iVar3 = 0;
        break;
      case 0x1b5f:
        iVar3 = 1;
        break;
      case 0x1b63:
        iVar3 = 2;
        break;
      case 0x1b67:
        iVar3 = 3;
      }
      local_18 = iVar3 * 0x10 + 0x3c4 + param_1;
      ExceptionList = &local_10;
      iVar5 = FUN_009d2a70();
      if (iVar5 != 0) {
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        local_8 = 10;
        FUN_00ba9d20(param_1 + (iVar3 * 3 + 0x13b) * 4);
        param_2 = param_1 + iVar3 * 0xc;
        FUN_00ba9d20(param_2 + 0x4f0);
        FUN_00ba9d20(param_2 + 0x4f4);
        FUN_00ba9d20(param_1 + 0x51c + iVar3 * 4);
        FUN_00ba9d20(param_1 + 0x52c + iVar3 * 4);
        uVar4 = FUN_0060f2f0(0);
        FUN_00ba9d20(uVar4);
        FUN_00ba9d20(param_1 + 0x53c + iVar3 * 4);
        (**(code **)(*DAT_00d76b9c + 8))(0x6e);
        iVar3 = param_1 + 0x354 + iVar3 * 0x1c;
        local_20 = 0xc6;
        local_1c = iVar3;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x6e,&local_20);
        local_28 = &local_48;
        local_2c = 0xc4;
        local_24 = iVar3;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x6e,&local_2c);
        FUN_006b4ab0();
      }
      break;
    case 0x1b5b:
    case 0x1b5e:
    case 0x1b62:
    case 0x1b66:
      goto switchD_00944e1b_caseD_1b5b;
    case 0x1b5c:
      local_14 = 0x118;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xdd,&local_14);
      break;
    case 0x1b5d:
    case 0x1b61:
    case 0x1b65:
      if (_DAT_00d7136c < *(float *)(param_1 + 0x550) ==
          (NAN(_DAT_00d7136c) || NAN(*(float *)(param_1 + 0x550)))) {
        iVar3 = 0;
        ExceptionList = &local_10;
        *(float *)(param_1 + 0x550) = _DAT_00d7136c + _DAT_00c4688c;
        iVar5 = *(int *)(*(int *)(param_2 + 8) + 4);
        if (iVar5 == 0x1b5d) {
          iVar3 = 1;
        }
        else if (iVar5 == 0x1b61) {
          iVar3 = 2;
        }
        else if (iVar5 == 0x1b65) {
          iVar3 = 3;
        }
        bVar6 = *(char *)(iVar3 + 0x54c + param_1) == '\0';
        param_2 = (uint)bVar6;
        *(bool *)(iVar3 + 0x54c + param_1) = bVar6;
        FUN_00a41cf0(1,&param_2);
        local_8 = 9;
        FUN_0063d550(2,0x11,local_58);
        FUN_006b4ab0();
      }
      break;
    case 0x1b60:
      ExceptionList = &local_10;
      uVar4 = FUN_008ebee0(1,1);
      local_8 = 5;
      FUN_0063d550(2,0x10,uVar4);
      FUN_006b4ab0();
      break;
    case 0x1b64:
      ExceptionList = &local_10;
      uVar4 = FUN_008ebee0(1,2);
      local_8 = 6;
      FUN_0063d550(2,0x10,uVar4);
      FUN_006b4ab0();
      break;
    case 0x1b68:
      ExceptionList = &local_10;
      uVar4 = FUN_008ebee0(1,3);
      local_8 = 7;
      FUN_0063d550(2,0x10,uVar4);
      FUN_006b4ab0();
    }
  }
  ExceptionList = local_10;
  return 1;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0762.c (funcs 30441..30480 / 52225) ===

// --- FUN_00bb3620 @ 00bb3620 (90 bytes) ---

void FUN_00bb3620(float *param_1,float *param_2,float *param_3,float param_4,float param_5)

{
  float fVar1;
  
  if (1.0 < param_5) {
    param_5 = 1.0;
  }
  *param_1 = (*param_3 - *param_2) * param_5 + *param_2;
  param_1[1] = (param_3[1] - param_2[1]) * param_5 + param_2[1];
  fVar1 = 1.0 - param_5;
  param_1[2] = fVar1 * fVar1 * param_2[2] +
               (fVar1 * param_4 + fVar1 * param_4 + param_3[2] * param_5) * param_5;
  return;
}



// --- FUN_00bb3680 @ 00bb3680 (353 bytes) ---

undefined4 __thiscall FUN_00bb3680(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37348;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x10);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = FUN_00401370(0xbc);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00690460(0xb,0);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0xc) = iVar2;
    if (iVar2 == 0) {
      FUN_004fe8f0(0,"ERROR:: CTreasure Create","error.log","..\\Treasure.cpp",0x3a);
      ExceptionList = local_10;
      return 0;
    }
  }
  local_8 = 0xffffffff;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined2 *)(param_2 + 0x24));
  if (iVar2 == 0) {
    FUN_004fe8f0(0,"ERROR:: CTreasure Create","error.log","..\\Treasure.cpp",0x3f);
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x24))((int)*(short *)(param_2 + 0x28));
  if (iVar3 == 0) {
    iVar3 = iVar2 + 0x40;
  }
  else {
    iVar3 = iVar3 + 4;
  }
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(iVar3);
  if (cVar1 == '\0') {
    uVar4 = FUN_00632fa0(1,param_1 + 0xc,*(undefined2 *)(param_2 + 0x24));
    ExceptionList = local_10;
    return uVar4;
  }
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined1 *)(param_1 + 0xe8) = *(undefined1 *)(param_2 + 0x30);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00bb37f0 @ 00bb37f0 (573 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00bb37f0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  code *pcVar12;
  float *pfVar13;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  float *pfVar17;
  uint uVar18;
  undefined4 uVar19;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar12 = DAT_00d6f144;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37387;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) != 0) {
    fVar6 = (param_3[2] - param_2[2]) * _DAT_00c8d77c + param_2[2] + _DAT_00c46894;
    ExceptionList = &local_10;
    if (DAT_00d6f144 == (code *)0x0) {
      ExceptionList = &local_10;
      FUN_004fe8f0(0,"pfnArrayFunc","error.log","..\\Treasure.cpp",0x86);
    }
    pfVar13 = (float *)(*pcVar12)(10);
    fVar11 = _DAT_00cb41fc;
    fVar10 = _DAT_00c468a4;
    fVar9 = _DAT_00c46894;
    uVar18 = 0;
    pfVar17 = pfVar13;
    do {
      fVar7 = (float)(int)uVar18;
      if ((int)uVar18 < 0) {
        fVar7 = fVar7 + _DAT_00c48174;
      }
      fVar7 = fVar7 * fVar11;
      *pfVar17 = fVar7 * fVar10;
      if (1.0 < fVar7) {
        fVar7 = 1.0;
      }
      uVar18 = uVar18 + 1;
      fVar1 = param_3[1];
      fVar2 = param_2[1];
      fVar3 = param_2[1];
      fVar8 = 1.0 - fVar7;
      fVar4 = param_3[2];
      fVar5 = param_2[2];
      pfVar17[1] = (*param_3 - *param_2) * fVar7 + *param_2;
      pfVar17[2] = (fVar1 - fVar2) * fVar7 + fVar3;
      pfVar17[3] = fVar8 * fVar8 * fVar5 + (fVar7 * fVar4 + fVar6 * fVar8 * fVar9) * fVar7;
      pfVar17 = pfVar17 + 4;
    } while (uVar18 < 10);
    iVar14 = FUN_004d95b0(0x38);
    uVar19 = 0;
    local_8 = 0;
    if (iVar14 == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = FUN_004225d0();
    }
    local_8 = 0xffffffff;
    FUN_00422730(pfVar13,10,1);
    iVar14 = FUN_004d95b0(0x3c);
    local_8 = 1;
    if (iVar14 != 0) {
      uVar19 = FUN_00418830(uVar15);
    }
    local_8 = 0xffffffff;
    iVar14 = FUN_004d95b0(0x3c);
    local_8 = 2;
    if (iVar14 == 0) {
      piVar16 = (int *)0x0;
    }
    else {
      piVar16 = (int *)FUN_00423420();
    }
    if (piVar16 != (int *)0x0) {
      LOCK();
      piVar16[1] = piVar16[1] + 1;
      UNLOCK();
    }
    local_8 = 3;
    (**(code **)(*piVar16 + 0x80))(uVar19,0);
    (**(code **)(*piVar16 + 0x54))(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8));
    *(ushort *)(piVar16 + 2) = *(ushort *)(piVar16 + 2) & 0xfff5 | 5;
    (**(code **)(*piVar16 + 0x84))();
    FUN_0045e950(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),0);
    local_8 = 0xffffffff;
    LOCK();
    iVar14 = piVar16[1] + -1;
    piVar16[1] = iVar14;
    UNLOCK();
    if (iVar14 == 0) {
      (**(code **)(*piVar16 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb3a40 @ 00bb3a40 (36 bytes) ---

undefined4 * __thiscall FUN_00bb3a40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00cc4f00;
  FUN_00630d50();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00bb3a70 @ 00bb3a70 (42 bytes) ---

void __fastcall FUN_00bb3a70(int param_1)

{
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1 + 0x18;
  local_c = 0x149;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_c);
  return;
}



// --- FUN_00bb3aa0 @ 00bb3aa0 (34 bytes) ---

void FUN_00bb3aa0(void)

{
  undefined4 local_8;
  
  local_8 = 0xa9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_8);
  return;
}



// --- FUN_00bb3ad0 @ 00bb3ad0 (37 bytes) ---

void FUN_00bb3ad0(void)

{
  undefined4 local_8;
  
  local_8 = 0xa9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xeb,&local_8);
  return;
}



// --- FUN_00bb3b00 @ 00bb3b00 (34 bytes) ---

void FUN_00bb3b00(void)

{
  undefined4 local_8;
  
  local_8 = 0xa9;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x73,&local_8);
  return;
}



// --- FUN_00bb3b30 @ 00bb3b30 (273 bytes) ---

void FUN_00bb3b30(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c373af;
  local_10 = ExceptionList;
  uVar3 = 0;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    for (puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_00d6f9ac) {
        if (*(short *)((int)param_1 + 0xba) == 0) {
          ExceptionList = local_10;
          return;
        }
        do {
          iVar2 = *(int *)(param_1[0x2d] + uVar3 * 4);
          if (iVar2 != 0) {
            FUN_00bb3b30(iVar2,param_2);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)((int)param_1 + 0xba));
        ExceptionList = local_10;
        return;
      }
    }
    iVar2 = FUN_0045b650(10);
    if ((char)param_2 == '\0') {
      if (iVar2 == 0) {
        ExceptionList = local_10;
        return;
      }
      FUN_0060d7b0(iVar2);
    }
    else {
      if (iVar2 != 0) {
        *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) | 1;
        ExceptionList = local_10;
        return;
      }
      iVar2 = FUN_004d95b0(0x20);
      local_8 = 0;
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00473780();
      }
      *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) | 1;
      local_8 = 0xffffffff;
      FUN_0045c070(iVar2);
    }
    FUN_0045b9f0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb3c50 @ 00bb3c50 (476 bytes) ---

void FUN_00bb3c50(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c373e6;
  local_10 = ExceptionList;
  uVar3 = 0;
  if (param_1 != (int *)0x0) {
    ExceptionList = &local_10;
    for (puVar1 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_00d6f9ac) {
        if (*(short *)((int)param_1 + 0xba) == 0) {
          ExceptionList = local_10;
          return;
        }
        if (*(short *)((int)param_1 + 0xba) == 0) goto LAB_00bb3cfa;
        do {
          iVar2 = *(int *)(param_1[0x2d] + uVar3 * 4);
          if (iVar2 != 0) {
            FUN_00bb3c50(iVar2,param_2,param_3,param_4,param_5);
          }
LAB_00bb3cfa:
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(ushort *)((int)param_1 + 0xba));
        ExceptionList = local_10;
        return;
      }
    }
    iVar2 = FUN_0045b650(10);
    if ((char)param_2 == '\0') {
      if (iVar2 == 0) {
        ExceptionList = local_10;
        return;
      }
      FUN_0060d7b0(iVar2);
    }
    else {
      if (iVar2 == 0) {
        iVar2 = FUN_004d95b0(0x20);
        local_8 = 0;
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00473780();
        }
        *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) | 1;
        local_8 = 0xffffffff;
        FUN_0045c070(iVar2);
        FUN_0045b9f0();
      }
      else {
        *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) | 1;
      }
      iVar2 = FUN_0045b650(0);
      if (iVar2 == 0) {
        iVar2 = FUN_004d95b0(0x24);
        local_8 = 1;
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00485720();
        }
        local_8 = 0xffffffff;
        FUN_0045c070(iVar2);
      }
      *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x1c) & 0xfffffffe;
      iVar2 = FUN_0045b650(3);
      if (iVar2 == 0) {
        iVar2 = FUN_004d95b0(0x60);
        local_8 = 2;
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00463650();
        }
        local_8 = 0xffffffff;
        FUN_0045c070(iVar2);
      }
      *(undefined4 *)(iVar2 + 0x54) = 0;
      *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x58) + 5;
      *(undefined4 *)(iVar2 + 0x44) = param_3;
      *(undefined4 *)(iVar2 + 0x20) = param_3;
      *(undefined4 *)(iVar2 + 0x2c) = param_3;
      *(undefined4 *)(iVar2 + 0x38) = param_3;
      *(undefined4 *)(iVar2 + 0x48) = param_4;
      *(undefined4 *)(iVar2 + 0x24) = param_4;
      *(undefined4 *)(iVar2 + 0x30) = param_4;
      *(undefined4 *)(iVar2 + 0x3c) = param_4;
      *(undefined4 *)(iVar2 + 0x4c) = param_5;
      *(undefined4 *)(iVar2 + 0x28) = param_5;
      *(undefined4 *)(iVar2 + 0x34) = param_5;
      *(undefined4 *)(iVar2 + 0x40) = param_5;
    }
    FUN_0045b9f0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb3e30 @ 00bb3e30 (25 bytes) ---

void __thiscall FUN_00bb3e30(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_00cc4fa8;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}



// --- FUN_00bb3e50 @ 00bb3e50 (8 bytes) ---

undefined4 __fastcall FUN_00bb3e50(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  return *(undefined4 *)(param_1 + 4);
}



// --- FUN_00bb3e60 @ 00bb3e60 (417 bytes) ---

void FUN_00bb3e60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *_Dst;
  uint uVar4;
  char local_98;
  undefined1 local_97 [47];
  undefined1 local_68;
  undefined1 local_67 [24];
  undefined1 local_4f;
  uint local_18;
  int local_14;
  int local_10;
  undefined1 *local_c;
  uint local_8;
  
  local_98 = '\0';
  _memset(local_97,0,0x7f);
  local_c = local_67;
  local_18 = 0;
  do {
    iVar3 = *(int *)(*(int *)(local_10 + 4) + 4);
    if ((iVar3 == 0) || ((uint)(*(int *)(*(int *)(local_10 + 4) + 8) - iVar3) <= local_18)) {
      return;
    }
    _Dst = &local_98;
    iVar3 = 0x18;
    local_8 = local_18;
    do {
      iVar1 = *(int *)(local_10 + 4);
      iVar2 = *(int *)(iVar1 + 4);
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 8) - iVar2) <= local_8)) {
        _strcpy_s(_Dst,0x80,"  ");
      }
      else {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 8) - iVar2) <= local_8)) {
          FUN_004dd294();
        }
        FUN_00413c30(_Dst,0x80,&DAT_00cb5638,*(undefined1 *)(local_8 + *(int *)(iVar1 + 4)));
      }
      local_8 = local_8 + 1;
      _Dst = _Dst + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    local_68 = 0x20;
    local_14 = 0;
    uVar4 = local_18;
    do {
      iVar2 = local_10;
      iVar3 = *(int *)(local_10 + 4);
      iVar1 = *(int *)(iVar3 + 4);
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar1) <= uVar4)) {
        local_67[local_14] = 0;
        return;
      }
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar3 + 8) - iVar1) <= uVar4)) {
        FUN_004dd294();
      }
      iVar3 = _isprint((int)*(char *)(*(int *)(iVar3 + 4) + uVar4));
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar2 + 4);
        if ((*(int *)(iVar3 + 4) == 0) ||
           ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) <= uVar4)) {
          FUN_004dd294();
        }
        if (0x7f < *(byte *)(uVar4 + *(int *)(iVar3 + 4))) goto LAB_00bb3fa6;
        local_c[uVar4] = 0x5f;
      }
      else {
LAB_00bb3fa6:
        iVar3 = *(int *)(iVar2 + 4);
        if ((*(int *)(iVar3 + 4) == 0) ||
           ((uint)(*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4)) <= uVar4)) {
          FUN_004dd294();
        }
        local_c[uVar4] = *(undefined1 *)(uVar4 + *(int *)(iVar3 + 4));
      }
      local_14 = local_14 + 1;
      uVar4 = uVar4 + 1;
    } while (local_14 < 0x18);
    local_18 = local_8;
    local_c = local_c + -0x18;
    local_4f = 0;
  } while( true );
}



// --- FUN_00bb4060 @ 00bb4060 (32 bytes) ---

void __thiscall FUN_00bb4060(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 1;
  *param_1 = &PTR_FUN_00cc4fa8;
  param_1[3] = 0;
  return;
}



// --- FUN_00bb4080 @ 00bb4080 (62 bytes) ---

void __fastcall FUN_00bb4080(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00cc4fa8;
  if ((*(char *)(param_1 + 2) == '\0') && (iVar1 = param_1[1], iVar1 != 0)) {
    if (*(int *)(iVar1 + 4) == 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar1 + 4));
  }
  return;
}



// --- FUN_00bb40d0 @ 00bb40d0 (183 bytes) ---

int __thiscall FUN_00bb40d0(int param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c373f8;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8) - uVar4;
  }
  ExceptionList = &local_10;
  if (iVar3 == *(int *)(param_1 + 0xc)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::operator >> (char &Char)",0x26);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
    uVar4 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar4) {
    FUN_004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar4) {
    FUN_004dd294();
  }
  *param_2 = *(undefined1 *)(uVar4 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb4190 @ 00bb4190 (183 bytes) ---

int __thiscall FUN_00bb4190(int param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3740a;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8) - uVar4;
  }
  ExceptionList = &local_10;
  if (iVar3 == *(int *)(param_1 + 0xc)) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::operator >> (unsigned char &UnsignedChar)",0x37);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
    uVar4 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar4) {
    FUN_004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar4) {
    FUN_004dd294();
  }
  *param_2 = *(undefined1 *)(uVar4 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb4250 @ 00bb4250 (185 bytes) ---

int __thiscall FUN_00bb4250(int param_1,undefined2 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3741c;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8) - uVar4;
  }
  ExceptionList = &local_10;
  if ((uint)(iVar3 - *(int *)(param_1 + 0xc)) < 2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::operator >> (short &Short)",0x28);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
    uVar4 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar4) {
    FUN_004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar4) {
    FUN_004dd294();
  }
  *param_2 = *(undefined2 *)(uVar4 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb4310 @ 00bb4310 (185 bytes) ---

int __thiscall FUN_00bb4310(int param_1,undefined2 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3742e;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8) - uVar4;
  }
  ExceptionList = &local_10;
  if ((uint)(iVar3 - *(int *)(param_1 + 0xc)) < 2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::operator >> (unsigned short &UnsignedShort)",0x39);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
    uVar4 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar4) {
    FUN_004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar4) {
    FUN_004dd294();
  }
  *param_2 = *(undefined2 *)(uVar4 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb43d0 @ 00bb43d0 (183 bytes) ---

int __thiscall FUN_00bb43d0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37440;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8) - uVar4;
  }
  ExceptionList = &local_10;
  if ((uint)(iVar3 - *(int *)(param_1 + 0xc)) < 4) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::operator >> (long &Long)",0x26);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
    uVar4 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar4) {
    FUN_004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar4) {
    FUN_004dd294();
  }
  *param_2 = *(undefined4 *)(uVar4 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb4490 @ 00bb4490 (183 bytes) ---

int __thiscall FUN_00bb4490(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37452;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8) - uVar4;
  }
  ExceptionList = &local_10;
  if ((uint)(iVar3 - *(int *)(param_1 + 0xc)) < 4) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::operator >> (unsigned long &UnsignedLong)",0x37);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
    uVar4 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar4) {
    FUN_004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar4) {
    FUN_004dd294();
  }
  *param_2 = *(undefined4 *)(uVar4 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb4550 @ 00bb4550 (183 bytes) ---

int __thiscall FUN_00bb4550(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37464;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8) - uVar4;
  }
  ExceptionList = &local_10;
  if ((uint)(iVar3 - *(int *)(param_1 + 0xc)) < 4) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::operator >> (int &Int)",0x24);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
    uVar4 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar4) {
    FUN_004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar4) {
    FUN_004dd294();
  }
  *param_2 = *(undefined4 *)(uVar4 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb4610 @ 00bb4610 (183 bytes) ---

int __thiscall FUN_00bb4610(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37476;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8) - uVar4;
  }
  ExceptionList = &local_10;
  if ((uint)(iVar3 - *(int *)(param_1 + 0xc)) < 4) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::operator >> (unsigned int &UnsignedInt)",0x35);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
    uVar4 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar4) {
    FUN_004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar4) {
    FUN_004dd294();
  }
  *param_2 = *(undefined4 *)(uVar4 + *(int *)(param_1 + 0xc));
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb46d0 @ 00bb46d0 (191 bytes) ---

int __thiscall FUN_00bb46d0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint extraout_ECX;
  uint uVar5;
  undefined **local_58 [10];
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c37488;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 4);
  uVar5 = *(uint *)(iVar2 + 4);
  if (uVar5 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar2 + 8) - uVar5;
  }
  ExceptionList = &local_10;
  if ((uint)(iVar4 - *(int *)(param_1 + 0xc)) < 4) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::operator >> (float &Float)",0x28);
    local_8 = 0;
    FUN_0086ea70(local_30);
    local_58[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_58,&DAT_00d2e928);
    uVar5 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar5) {
    FUN_004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar5) {
    FUN_004dd294();
  }
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar5);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  *param_2 = uVar3;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00bb4790 @ 00bb4790 (194 bytes) ---

void __thiscall FUN_00bb4790(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3749a;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8) - uVar4;
  }
  ExceptionList = &local_10;
  if (iVar3 - *(int *)(param_1 + 0xc) < (int)param_3) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::Get (unsigned char *_pcChar, int Size)",0x34);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
    uVar4 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar4) {
    FUN_004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar4) {
    FUN_004dd294();
  }
  _memcpy(param_2,(void *)(*(int *)(param_1 + 0xc) + uVar4),param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb4860 @ 00bb4860 (154 bytes) ---

void __thiscall FUN_00bb4860(int param_1,int param_2)

{
  int iVar1;
  int extraout_ECX;
  int extraout_EDX;
  int iVar2;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c374ac;
  local_10 = ExceptionList;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar1 - iVar2 < param_2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::Skip (int Size)",0x1d);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
    param_1 = extraout_ECX;
    iVar2 = extraout_EDX;
  }
  *(int *)(param_1 + 0xc) = iVar2 + param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb4900 @ 00bb4900 (164 bytes) ---

void __fastcall FUN_00bb4900(int param_1)

{
  int iVar1;
  int extraout_ECX;
  int iVar2;
  uint uVar3;
  uint extraout_EDX;
  undefined **local_58 [10];
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  ushort local_14 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c374be;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00bb4310(local_14);
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8) - iVar1;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  uVar3 = (uint)local_14[0];
  if ((uint)(iVar1 - iVar2) < uVar3) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = 0;
    FUN_004096a0("CInBinStream::SkipString ()",0x1b);
    local_8 = 0;
    FUN_0086ea70(local_30);
    local_58[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_58,&DAT_00d2e928);
    iVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
  }
  *(uint *)(param_1 + 0xc) = uVar3 + iVar2;
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb49b0 @ 00bb49b0 (194 bytes) ---

void __thiscall FUN_00bb49b0(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint extraout_ECX;
  uint uVar4;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c374d0;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 4);
  uVar4 = *(uint *)(iVar2 + 4);
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar2 + 8) - uVar4;
  }
  ExceptionList = &local_10;
  if ((uint)(iVar3 - *(int *)(param_1 + 0xc)) < param_3) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("CInBinStream::GetBinary (char *BinaryBuf, unsigned int Size)",0x3c);
    local_8 = 0;
    FUN_0086ea70(local_2c);
    local_54[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_54,&DAT_00d2e928);
    uVar4 = extraout_ECX;
  }
  uVar1 = *(uint *)(iVar2 + 8);
  if (uVar1 < uVar4) {
    FUN_004dd294();
    uVar1 = *(uint *)(iVar2 + 8);
  }
  if (uVar1 <= uVar4) {
    FUN_004dd294();
  }
  _memcpy(param_2,(void *)(*(int *)(param_1 + 0xc) + uVar4),param_3);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  ExceptionList = local_10;
  return;
}



// --- FUN_00bb4a80 @ 00bb4a80 (25 bytes) ---

void __thiscall FUN_00bb4a80(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 1;
  *param_1 = &PTR_FUN_00cc4fa8;
  return;
}



// --- FUN_00bb4aa0 @ 00bb4aa0 (62 bytes) ---

void __fastcall FUN_00bb4aa0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00cc4fa8;
  if ((*(char *)(param_1 + 2) == '\0') && (iVar1 = param_1[1], iVar1 != 0)) {
    if (*(int *)(iVar1 + 4) == 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar1);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(iVar1 + 4));
  }
  return;
}



// --- FUN_00bb4af0 @ 00bb4af0 (64 bytes) ---

int __thiscall FUN_00bb4af0(int param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  
  param_2 = (ushort *)(uint)*param_2;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 < *(uint *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a262f6(iVar1,uVar2,&param_2,(int)&param_2 + 2,param_2);
  return param_1;
}



// --- FUN_00bb4b30 @ 00bb4b30 (64 bytes) ---

int __thiscall FUN_00bb4b30(int param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  
  param_2 = (ushort *)(uint)*param_2;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 < *(uint *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a262f6(iVar1,uVar2,&param_2,(int)&param_2 + 2,param_2);
  return param_1;
}



// --- FUN_00bb4b70 @ 00bb4b70 (63 bytes) ---

int __thiscall FUN_00bb4b70(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  param_2 = (undefined4 *)*param_2;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 < *(uint *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a262f6(iVar1,uVar2,&param_2,&stack0x00000008,param_2);
  return param_1;
}



// --- FUN_00bb4bb0 @ 00bb4bb0 (63 bytes) ---

int __thiscall FUN_00bb4bb0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  param_2 = (undefined4 *)*param_2;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 < *(uint *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a262f6(iVar1,uVar2,&param_2,&stack0x00000008,param_2);
  return param_1;
}



// --- FUN_00bb4bf0 @ 00bb4bf0 (63 bytes) ---

int __thiscall FUN_00bb4bf0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  param_2 = (undefined4 *)*param_2;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 < *(uint *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a262f6(iVar1,uVar2,&param_2,&stack0x00000008,param_2);
  return param_1;
}



// --- FUN_00bb4c30 @ 00bb4c30 (63 bytes) ---

int __thiscall FUN_00bb4c30(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  param_2 = (undefined4 *)*param_2;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 < *(uint *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a262f6(iVar1,uVar2,&param_2,&stack0x00000008,param_2);
  return param_1;
}



// --- FUN_00bb4c70 @ 00bb4c70 (63 bytes) ---

int __thiscall FUN_00bb4c70(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  param_2 = (undefined4 *)*param_2;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 < *(uint *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a262f6(iVar1,uVar2,&param_2,&stack0x00000008,param_2);
  return param_1;
}



// --- FUN_00bb4cb0 @ 00bb4cb0 (170 bytes) ---

int __thiscall FUN_00bb4cb0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar4 = param_2;
  param_2 = (uint)*(ushort *)(param_2 + 0x14);
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 < *(uint *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a262f6(iVar1,uVar2,&param_2,(int)&param_2 + 2,param_2);
  piVar6 = (int *)(iVar4 + 4);
  piVar5 = piVar6;
  if (0xf < *(uint *)(iVar4 + 0x18)) {
    piVar5 = (int *)*piVar6;
  }
  FUN_004ff920(*(int *)(iVar4 + 0x14) + (int)piVar5,iVar4);
  if (0xf < *(uint *)(iVar4 + 0x18)) {
    piVar6 = (int *)*piVar6;
  }
  FUN_004ff920(piVar6,iVar4);
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(iVar1 + 8);
  if (uVar3 < *(uint *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a264a5(iVar1,uVar3,local_14,local_10,local_c,uVar2,param_2);
  return param_1;
}



// --- FUN_00bb4d60 @ 00bb4d60 (170 bytes) ---

int __thiscall FUN_00bb4d60(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar4 = param_2;
  param_2 = (uint)*(ushort *)(param_2 + 0x14);
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(uint *)(iVar1 + 8);
  if (uVar2 < *(uint *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a262f6(iVar1,uVar2,&param_2,(int)&param_2 + 2,param_2);
  piVar6 = (int *)(iVar4 + 4);
  piVar5 = piVar6;
  if (0xf < *(uint *)(iVar4 + 0x18)) {
    piVar5 = (int *)*piVar6;
  }
  FUN_004ff920(*(int *)(iVar4 + 0x14) + (int)piVar5,iVar4);
  if (0xf < *(uint *)(iVar4 + 0x18)) {
    piVar6 = (int *)*piVar6;
  }
  FUN_004ff920(piVar6,iVar4);
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(iVar1 + 8);
  if (uVar3 < *(uint *)(iVar1 + 4)) {
    FUN_004dd294();
  }
  FUN_00a266c6(iVar1,uVar3,local_14,local_10,local_c,uVar2,param_2);
  return param_1;
}



// --- FUN_00bb4e10 @ 00bb4e10 (113 bytes) ---

int __thiscall FUN_00bb4e10(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = *(uint *)(param_2 + 8);
  if (uVar2 < *(uint *)(param_2 + 4)) {
    FUN_004dd294();
  }
  if (*(uint *)(param_2 + 8) <= uVar2) {
    FUN_004dd294();
  }
  uVar3 = *(uint *)(param_2 + 4);
  uVar1 = *(uint *)(param_2 + 8);
  if (uVar1 < uVar3) {
    FUN_004dd294();
    uVar1 = *(uint *)(param_2 + 8);
  }
  if (uVar1 <= uVar3) {
    FUN_004dd294();
  }
  iVar4 = *(int *)(param_1 + 4);
  uVar1 = *(uint *)(iVar4 + 8);
  if (uVar1 < *(uint *)(iVar4 + 4)) {
    FUN_004dd294();
  }
  FUN_00a262f6(iVar4,uVar1,uVar3,uVar2,uVar2);
  return param_1;
}




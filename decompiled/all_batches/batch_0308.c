// === GrandFantasia.exe FULL DECOMPILE batch_0308.c (funcs 12281..12320 / 52225) ===

// --- FUN_006bd6f0 @ 006bd6f0 (30 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_006bd6f0(undefined4 *param_1)

{
  FUN_0068f150();
  *param_1 = &PTR_FUN_00c93008;
  param_1[0x2a] = _DAT_00d71370;
  return param_1;
}



// --- FUN_006bd710 @ 006bd710 (70 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006bd710(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  FUN_0068db80();
  if (_DAT_00d71370 < (float)param_1[0x2a] == (NAN(_DAT_00d71370) || NAN((float)param_1[0x2a]))) {
    pcVar1 = *(code **)(*param_1 + 0x24);
    param_1[0x2a] = (int)(_DAT_00d71370 + _DAT_00c8b788);
    uVar2 = (*pcVar1)();
    FUN_00675150(uVar2);
    return;
  }
  return;
}



// --- FUN_006bd760 @ 006bd760 (56 bytes) ---

undefined4 __fastcall FUN_006bd760(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = _rand();
  if (((iVar2 % 100 < 0x1f) && ((*(byte *)(*(int *)(param_1 + 0x88) + 0x40) & 1) == 0)) &&
     (cVar1 = FUN_00675000(2), cVar1 != '\0')) {
    return 2;
  }
  return 1;
}



// --- FUN_006bd8b0 @ 006bd8b0 (88 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_006bd8b0(undefined4 *param_1)

{
  float fVar1;
  
  FUN_0068f150();
  *param_1 = &PTR_FUN_00c93090;
  fVar1 = _DAT_00d71370 + _DAT_00c8b788;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined2 *)((int)param_1 + 0xae) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  param_1[0x2d] = 0;
  param_1[0x2a] = fVar1;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  return param_1;
}



// --- FUN_006bdbd0 @ 006bdbd0 (34 bytes) ---

void __thiscall FUN_006bdbd0(int *param_1,short param_2)

{
  if (*(short *)((int)param_1 + 0xae) != param_2) {
    *(short *)((int)param_1 + 0xae) = param_2;
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



// --- FUN_006bdc00 @ 006bdc00 (31 bytes) ---

void __thiscall FUN_006bdc00(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x30];
  param_1[0x30] = param_2;
  if (iVar1 != param_2) {
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



// --- FUN_006bdc20 @ 006bdc20 (31 bytes) ---

void __thiscall FUN_006bdc20(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x31];
  param_1[0x31] = param_2;
  if (iVar1 != param_2) {
    (**(code **)(*param_1 + 0x6c))();
  }
  return;
}



// --- FUN_006bdc40 @ 006bdc40 (194 bytes) ---

int __fastcall FUN_006bdc40(int *param_1)

{
  int iVar1;
  
  if (param_1[0x30] == 0) {
                    /* WARNING: Could not recover jumptable at 0x006bdc4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*param_1 + 0x24))();
    return iVar1;
  }
  iVar1 = param_1[0x31];
  if (iVar1 < 0x2711) {
    if (iVar1 == 10000) {
      return (-(uint)((char)param_1[0x2b] != '\0') & 0x11) + 0xd6d;
    }
    switch(iVar1) {
    case 7:
    case 9:
    case 0xb:
    case 0x24:
    case 0x36:
      return (-(uint)((char)param_1[0x2b] != '\0') & 0x11) + 0xd68;
    case 8:
    case 10:
    case 0xc:
    case 0x25:
    case 0x37:
      return (-(uint)((char)param_1[0x2b] != '\0') & 0x11) + 0xd69;
    case 0xd:
    case 0x27:
      return (-(uint)((char)param_1[0x2b] != '\0') & 0x11) + 0xd6a;
    case 0xe:
    case 0x28:
    case 0x38:
      return (-(uint)((char)param_1[0x2b] != '\0') & 0x11) + 0xd6b;
    case 0x10:
    case 0x26:
      return (-(uint)((char)param_1[0x2b] != '\0') & 0x11) + 0xd6c;
    }
  }
  return (-(uint)((char)param_1[0x2b] != '\0') & 0x11) + 0xd67;
}



// --- FUN_006bde70 @ 006bde70 (43 bytes) ---

undefined4 * __fastcall FUN_006bde70(undefined4 *param_1)

{
  int iVar1;
  
  FUN_006bd8b0();
  *param_1 = &PTR_FUN_00c93108;
  iVar1 = _rand();
  param_1[0x32] = iVar1 % 3 + 0xc82;
  return param_1;
}



// --- FUN_006bdec0 @ 006bdec0 (120 bytes) ---

void __thiscall FUN_006bdec0(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xc0) == 0) {
    if (*(char *)(param_1 + 0xac) == '\0') {
      uVar2 = 0xc24;
    }
    else {
      uVar2 = 0xd5b;
    }
    (**(code **)(**(int **)(param_1 + 0x88) + 0x18))(uVar2);
  }
  iVar1 = _rand();
  if (param_2 == '\0') {
    iVar1 = iVar1 % 10 + 0x1a8;
  }
  else {
    iVar1 = iVar1 % 10 + 0x1b2;
  }
  uVar2 = (**(code **)(*DAT_00d7c4e4 + 0x44))(iVar1);
  FUN_00632a50(*(undefined4 *)(param_1 + 0xb8),uVar2);
  return;
}



// --- FUN_006bdf40 @ 006bdf40 (451 bytes) ---

uint __thiscall FUN_006bdf40(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  if ((int)param_2 < 0xd56) {
    uVar1 = param_2;
    if (param_2 == 0xd55) {
switchD_006bdf6b_caseD_c22:
      if (*(int *)(param_1 + 0xb4) == 0) {
        return uVar1;
      }
      uVar1 = FUN_00665690(*(short *)(param_1 + 0xb0) + 10);
      return uVar1;
    }
    uVar1 = param_2 - 0xc22;
    if (0xd1 < uVar1) {
switchD_006bdf6b_caseD_c24:
      if (*(int *)(param_1 + 0xb4) != 0) {
        uVar1 = FUN_00665690((int)*(short *)(param_1 + 0xb0));
      }
      return uVar1;
    }
    uVar1 = (uint)(byte)(&DAT_006bd4fa)[param_2];
    switch(param_2) {
    case 0xc22:
      goto switchD_006bdf6b_caseD_c22;
    case 0xc23:
      goto switchD_006bdf6b_caseD_c23;
    default:
      goto switchD_006bdf6b_caseD_c24;
    case 0xcf0:
      goto switchD_006bdf6b_caseD_cf0;
    case 0xcf2:
      goto switchD_006bdf6b_caseD_cf2;
    case 0xcf3:
      goto switchD_006bdf6b_caseD_cf3;
    }
  }
  uVar1 = param_2 - 0xd56;
  switch(uVar1) {
  case 0:
switchD_006bdf6b_caseD_c23:
    if (*(int *)(param_1 + 0xb4) == 0) {
      return uVar1;
    }
    uVar1 = FUN_00665690(0x20);
    return uVar1;
  case 1:
switchD_006bdf6b_caseD_cf0:
    if (*(int *)(param_1 + 0xb4) == 0) {
      return uVar1;
    }
    FUN_00665690(0x1f);
    FUN_005ef690();
    uVar1 = FUN_00603a70();
    if (*(int *)(uVar1 + 4) != *(int *)(param_1 + 0xbc)) {
      return uVar1;
    }
    iVar3 = *DAT_00d7c4e4;
    uVar1 = _rand();
    uVar4 = *(undefined2 *)(&DAT_00d3dcc8 + (uVar1 % 10) * 2);
    break;
  default:
    goto switchD_006bdf6b_caseD_c24;
  case 3:
switchD_006bdf6b_caseD_cf2:
    if (*(int *)(param_1 + 0xb4) == 0) {
      return uVar1;
    }
    FUN_00665690(0x20);
    FUN_005ef690();
    iVar3 = FUN_00603a70();
    if (*(uint *)(iVar3 + 4) != *(uint *)(param_1 + 0xbc)) {
      return *(uint *)(iVar3 + 4);
    }
    iVar3 = *DAT_00d7c4e4;
    uVar1 = _rand();
    uVar4 = *(undefined2 *)(&DAT_00d3dcfc + (uVar1 % 10) * 2);
    break;
  case 4:
switchD_006bdf6b_caseD_cf3:
    if (*(int *)(param_1 + 0xb4) == 0) {
      return uVar1;
    }
    FUN_00665690(0x25);
    iVar3 = _rand();
    if (0x1e < iVar3 % 100) {
      return iVar3 / 100;
    }
    FUN_005ef690();
    uVar1 = FUN_00603a70();
    if (*(int *)(uVar1 + 4) != *(int *)(param_1 + 0xbc)) {
      return uVar1;
    }
    iVar3 = *DAT_00d7c4e4;
    uVar1 = _rand();
    uVar4 = *(undefined2 *)(&DAT_00d3dd10 + (uVar1 % 0x14) * 2);
  }
  uVar2 = (**(code **)(iVar3 + 0x44))(uVar4);
  uVar1 = FUN_00632a50(*(undefined4 *)(param_1 + 0xb8),uVar2);
  return uVar1;
}



// --- FUN_006be210 @ 006be210 (78 bytes) ---

void __thiscall FUN_006be210(int param_1,int param_2)

{
  if (param_2 == 0xcf0) {
    if (*(char *)(param_1 + 0xac) != '\0') {
      param_2 = 0xd57;
    }
  }
  else if ((param_2 == 0xcf3) && (*(char *)(param_1 + 0xac) != '\0')) {
    param_2 = 0xd5a;
  }
  FUN_0068e870(param_2,0x10000);
  FUN_006bdf40(param_2);
  return;
}



// --- FUN_006be260 @ 006be260 (857 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_006be260(int *param_1)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  bool bVar8;
  undefined4 uVar9;
  
  FUN_0068db80();
  fVar1 = (float)param_1[0x2a];
  if (_DAT_00d71370 < fVar1 != (NAN(_DAT_00d71370) || NAN(fVar1))) {
    return (uint)(ushort)((ushort)(_DAT_00d71370 < fVar1) << 8 |
                          (ushort)(NAN(_DAT_00d71370) || NAN(fVar1)) << 10 |
                         (ushort)(_DAT_00d71370 == fVar1) << 0xe);
  }
  param_1[0x2a] = (int)(_DAT_00d71370 + _DAT_00c8b788);
  if (((uint)param_1[0x10] >> 5 & 1) == 0) {
    uVar4 = param_1[0x22];
    if (*(int *)(uVar4 + 0x34) == 0) {
      iVar3 = *(int *)(uVar4 + 0x28);
      iVar5 = (**(code **)(*param_1 + 0x24))();
      if ((iVar3 == iVar5) && ((*(byte *)(param_1[0x22] + 0x40) & 1) == 0)) {
        iVar3 = _rand();
        if (iVar3 % 100 < 0x47) {
          uVar4 = _rand();
          uVar4 = uVar4 & 0x80000001;
          bVar8 = uVar4 == 0;
          if ((int)uVar4 < 0) {
            bVar8 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
          }
          if (bVar8) {
            if ((char)param_1[0x2b] == '\0') {
              uVar9 = 0xbcb;
            }
            else {
              uVar9 = 0xd52;
            }
          }
          else if ((char)param_1[0x2b] == '\0') {
            uVar9 = 0xbca;
          }
          else {
            uVar9 = 0xd51;
          }
          (**(code **)(*(int *)param_1[0x22] + 0x18))(uVar9);
        }
        iVar3 = _rand();
        if (0x28 < iVar3 % 100) {
          return iVar3 / 100;
        }
        FUN_005ef690();
        uVar4 = FUN_00603a70();
        if (*(int *)(uVar4 + 4) != param_1[0x2f]) {
          return uVar4;
        }
        iVar3 = *DAT_00d7c4e4;
        uVar4 = _rand();
        uVar7 = *(undefined2 *)(&DAT_00d3dc4c + (uVar4 % 0x14) * 2);
      }
      else {
        iVar3 = *(int *)(param_1[0x22] + 0x28);
        iVar5 = (**(code **)(*param_1 + 0x28))();
        if ((iVar3 == iVar5) && ((*(byte *)(param_1[0x22] + 0x40) & 1) == 0)) {
          iVar3 = _rand();
          if (0x28 < iVar3 % 100) {
            return iVar3 / 100;
          }
          FUN_005ef690();
          uVar4 = FUN_00603a70();
          if (*(int *)(uVar4 + 4) != param_1[0x2f]) {
            return uVar4;
          }
          iVar3 = *DAT_00d7c4e4;
          uVar4 = _rand();
          uVar7 = *(undefined2 *)(&DAT_00d3dcdc + (uVar4 % 0xf) * 2);
        }
        else {
          uVar4 = *(uint *)(param_1[0x22] + 0x28);
          uVar6 = (**(code **)(*param_1 + 0x2c))();
          if ((uVar4 == uVar6) && (uVar6 = param_1[0x22], (*(byte *)(uVar6 + 0x40) & 1) == 0)) {
            iVar3 = _rand();
            if (0x28 < iVar3 % 100) {
              return iVar3 / 100;
            }
            FUN_005ef690();
            uVar4 = FUN_00603a70();
            if (*(int *)(uVar4 + 4) != param_1[0x2f]) {
              return uVar4;
            }
            uVar2 = *(ushort *)((int)param_1 + 0xae);
            if (uVar2 == 0) {
              iVar3 = *DAT_00d7c4e4;
              uVar4 = _rand();
              uVar7 = *(undefined2 *)(&DAT_00d3dc74 + (uVar4 % 0xf) * 2);
            }
            else if (uVar2 == 1) {
              iVar3 = *DAT_00d7c4e4;
              uVar4 = _rand();
              uVar7 = *(undefined2 *)(&DAT_00d3dc94 + (uVar4 % 0xf) * 2);
            }
            else {
              if (uVar2 != 2) {
                return (uint)uVar2;
              }
              iVar3 = *DAT_00d7c4e4;
              uVar4 = _rand();
              uVar7 = *(undefined2 *)(&DAT_00d3dcb4 + (uVar4 % 10) * 2);
            }
          }
          else {
            if ((*(byte *)(param_1[0x22] + 0x40) & 1) == 0) {
              return uVar6;
            }
            iVar3 = _rand();
            if (0x19 < iVar3 % 100) {
              return iVar3 / 100;
            }
            FUN_005ef690();
            uVar4 = FUN_00603a70();
            if (*(int *)(uVar4 + 4) != param_1[0x2f]) {
              return uVar4;
            }
            iVar3 = *DAT_00d7c4e4;
            uVar4 = _rand();
            uVar7 = *(undefined2 *)(&DAT_00d3dc24 + (uVar4 % 0x14) * 2);
          }
        }
      }
      uVar9 = (**(code **)(iVar3 + 0x44))(uVar7);
      uVar4 = FUN_00632a50(param_1[0x2e],uVar9);
    }
  }
  else {
    iVar3 = _rand();
    if ((iVar3 % 100 < 0x1f) &&
       (uVar4 = (**(code **)(*(int *)param_1[0x22] + 0x18))(0xcec), (char)uVar4 != '\0')) {
      return uVar4;
    }
    iVar3 = *(int *)param_1[0x22];
    iVar5 = _rand();
    uVar4 = (**(code **)(iVar3 + 0x18))(*(undefined4 *)(&DAT_00d3dd38 + (iVar5 % 3) * 4));
    if ((char)uVar4 == '\0') {
      uVar4 = (**(code **)(*(int *)param_1[0x22] + 0x18))(0xce9);
      return uVar4;
    }
  }
  return uVar4;
}



// --- FUN_006be5c0 @ 006be5c0 (189 bytes) ---

void __thiscall FUN_006be5c0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte local_5;
  
  uVar1 = param_1[0x10];
  local_5 = (byte)(uVar1 >> 0xf) & 1;
  FUN_0068dd00(param_3);
  if (((byte)(uVar1 >> 5) & 1) != ((byte)((uint)param_1[0x10] >> 5) & 1)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar2 = FUN_00603010(param_1[0x2f]);
    if (iVar2 != 0) {
      uVar3 = FUN_0062ed40();
      FUN_005f9600(uVar3);
    }
    (**(code **)(*(int *)param_1[0x22] + 0x18))(0xce9);
    (**(code **)(*param_1 + 0x6c))();
    return;
  }
  if (local_5 != ((byte)((uint)param_1[0x10] >> 0xf) & 1)) {
    FUN_00674c30();
  }
  (**(code **)(*param_1 + 0x6c))();
  return;
}



// --- FUN_006be680 @ 006be680 (126 bytes) ---

void __fastcall FUN_006be680(int *param_1)

{
  char cVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x24))();
  iVar2 = *param_1;
  if (((uint)param_1[0x10] >> 0xf & 1) == 0) {
    if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
      cVar1 = (**(code **)(iVar2 + 0x20))();
      if ((cVar1 == '\0') || (param_1[0x30] != 0)) {
        iVar2 = FUN_006bdc40();
      }
      else {
        iVar2 = (**(code **)(*param_1 + 0x2c))();
      }
      if (*(int *)(param_1[0x22] + 0x34) != iVar2) {
        FUN_00674c30();
      }
    }
    else {
      iVar2 = (**(code **)(iVar2 + 0x5c))();
    }
  }
  else {
    iVar2 = (**(code **)(iVar2 + 0x28))();
  }
  FUN_00675150(iVar2);
  FUN_006bdf40(iVar2);
  return;
}



// --- FUN_006be700 @ 006be700 (391 bytes) ---

void __thiscall FUN_006be700(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffbf8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0068e0f0(param_3);
  if (param_3 == param_1[0x16]) {
    param_1[0x16] = 0;
  }
  else if (param_3 == param_1[0x17]) {
    param_1[0x17] = 0;
  }
  if ((param_1[0x1d] != 0) && (param_1[0x1d] == param_3)) {
    param_1[0x1d] = 0;
    FUN_0068deb0();
  }
  if (param_3 < 0xd5a) {
    if (param_3 != 0xd59) {
      if (param_3 == 0xc24) {
        ExceptionList = local_10;
        return;
      }
      if (param_3 != 0xcf2) goto LAB_006be86e;
    }
    uVar4 = 0;
    uVar3 = 0x811c;
    uVar1 = FUN_0062ed40(0x811c,0);
    uVar3 = FUN_006ae2f0(uVar1,uVar3,uVar4);
    uVar1 = *(undefined4 *)(param_2 + 4);
    local_8 = 0;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_006ae640(uVar1,uVar3,0);
    local_8 = 0xffffffff;
    if (local_14 < 0x10) {
      puVar2 = (undefined4 *)FUN_00401370(0x20);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_00a24ea0(0,0);
        ExceptionList = local_10;
        return;
      }
      uVar1 = *(undefined4 *)(param_2 + 4);
      *(undefined1 *)(puVar2 + 5) = 1;
      *(undefined1 *)(puVar2 + 7) = 1;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      puVar2[3] = 3000;
      *(undefined2 *)(puVar2 + 4) = 2;
      *(undefined2 *)((int)puVar2 + 0x12) = 0;
      *puVar2 = CSceneEffectDieEvent::vftable;
      puVar2[6] = uVar1;
      FUN_00a24ea0(puVar2,0);
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  if (param_3 == 0xd5b) {
    ExceptionList = local_10;
    return;
  }
LAB_006be86e:
  (**(code **)(*param_1 + 0x6c))();
  ExceptionList = local_10;
  return;
}



// --- FUN_006be890 @ 006be890 (36 bytes) ---

undefined4 * __thiscall FUN_006be890(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c93108;
  FUN_0068e8c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006be9b0 @ 006be9b0 (86 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_006be9b0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 in_EAX;
  float *pfVar3;
  
  if ((*(byte *)(param_1 + 0x18) & 2) == 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    pfVar3 = (float *)FUN_0062ed40();
    fVar1 = *pfVar3 - *(float *)(param_1 + 0xc);
    fVar2 = pfVar3[1] - *(float *)(param_1 + 0x10);
    fVar1 = fVar2 * fVar2 + fVar1 * fVar1;
    fVar2 = (float)_DAT_00c8d2d0;
    in_EAX = CONCAT22((short)((uint)pfVar3 >> 0x10),
                      (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                      (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2 != (NAN(fVar1) || NAN(fVar2))) {
      *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 2;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),*(byte *)(param_1 + 0x18) >> 1) & 0xffffff01;
}



// --- FUN_006bea60 @ 006bea60 (863 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006bea60(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bffc1b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  piVar4 = *(int **)(iVar2 + 0x1c);
  (**(code **)(*piVar4 + 0x18))();
  if (0 < *(int *)(*(int *)(param_1 + 0xc) + 0xd8)) {
    FUN_0068f3a0(0);
  }
  switch(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xa0)) {
  case 1:
  case 2:
  case 3:
  case 4:
    piVar4[0xa3] = piVar4[0xa3] | 0x80000;
    if (DAT_00d758e0 != 0) {
      local_20 = FUN_00401370(0x20);
      piVar4 = (int *)0x0;
      local_8 = 0;
      if (local_20 != 0) {
        iVar2 = FUN_0062ec60();
        piVar4 = (int *)FUN_006c08c0(**(undefined4 **)(param_1 + 0xc),*(undefined4 *)(iVar2 + 0x44),
                                     1);
      }
      local_8 = 0xffffffff;
      if (piVar4 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*piVar4 + 4) + (int)piVar4;
      }
      FUN_00a333f0(iVar2);
    }
    iVar2 = FUN_0062ec60();
    FUN_00633e50(**(undefined2 **)(param_1 + 0xc),*(undefined4 *)(iVar2 + 0x44));
    local_1c = 0x87;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_1c);
    local_48 = 0x88;
    local_44 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_48);
    local_50 = 0x88;
    local_4c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_50);
    break;
  case 5:
    piVar4[0xa3] = piVar4[0xa3] | 0x80000;
    cVar1 = (**(code **)(*(int *)(DAT_00d75948 + 0x18) + 0x38))();
    if (cVar1 == '\0') {
      uVar3 = FUN_0062ed40();
      FUN_0062ec60(uVar3);
      FUN_005f9600(uVar3);
    }
    if (DAT_00d758e0 != 0) {
      iVar2 = FUN_00401370(0x18);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_006c0680(**(undefined4 **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),1),
         iVar2 == 0)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2;
      }
      FUN_00a333f0(iVar2);
    }
    FUN_00633e30(**(undefined2 **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    local_14 = 0x87;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_14);
    local_28 = 0x88;
    local_24 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_28);
    local_30 = 0x88;
    local_2c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_30);
    break;
  case 6:
    piVar4[0xa3] = piVar4[0xa3] | 0x80000;
    if (DAT_00d758e0 != 0) {
      iVar2 = FUN_00401370(0x24);
      if ((iVar2 == 0) ||
         (piVar4 = (int *)FUN_006c0760(**(undefined4 **)(param_1 + 0xc),
                                       *(undefined4 *)(param_1 + 0x24),
                                       *(undefined4 *)(param_1 + 0x28),1), piVar4 == (int *)0x0)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*piVar4 + 4) + (int)piVar4;
      }
      FUN_00a333f0(iVar2);
    }
    FUN_00633e40(**(undefined2 **)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x24),
                 *(undefined4 *)(param_1 + 0x28));
    local_18 = 0x87;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_18);
    local_38 = 0x88;
    local_34 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_38);
    local_40 = 0x88;
    local_3c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_40);
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar3 = _DAT_00c468a4;
  FUN_00603a70(_DAT_00c468a4);
  FUN_00623a70(uVar3);
  ExceptionList = local_10;
  return;
}



// --- FUN_006bede0 @ 006bede0 (164 bytes) ---

void __fastcall FUN_006bede0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xa0);
  if (iVar1 == 5) {
    if (*(int *)(param_1 + 0x14) != 0) {
      puVar2 = (undefined4 *)FUN_0062ed40();
      *(undefined4 *)(param_1 + 0x18) = *puVar2;
      *(undefined4 *)(param_1 + 0x1c) = puVar2[1];
      *(undefined4 *)(param_1 + 0x20) = puVar2[2];
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      FUN_0068be00(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),1,0);
    }
  }
  else if (iVar1 == 6) {
    if (DAT_00d7574c == iVar1 + -6) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068be00(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),1,0);
    return;
  }
  return;
}



// --- FUN_006bef40 @ 006bef40 (94 bytes) ---

int __fastcall FUN_006bef40(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  uint3 uVar6;
  
  fVar1 = *(float *)(param_1 + 0x14);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar4 = FUN_00603a70();
  pfVar5 = (float *)FUN_0062ed40();
  fVar2 = *pfVar5 - *(float *)(iVar4 + 0x24);
  fVar3 = pfVar5[1] - *(float *)(iVar4 + 0x28);
  fVar2 = fVar3 * fVar3 + fVar2 * fVar2;
  uVar6 = (uint3)(CONCAT22((short)((uint)pfVar5 >> 0x10),
                           (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                           (ushort)(fVar2 == fVar1) << 0xe) >> 8);
  if (fVar2 < fVar1 != (fVar2 == fVar1)) {
    return CONCAT31(uVar6,1);
  }
  return (uint)uVar6 << 8;
}



// --- FUN_006beff0 @ 006beff0 (127 bytes) ---

void __fastcall FUN_006beff0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  (**(code **)(**(int **)(iVar2 + 0x1c) + 0x18))();
  FUN_0068f3a0(1);
  FUN_00604210();
  FUN_00604210();
  cVar1 = FUN_0067e650();
  if (cVar1 == '\0') {
    FUN_00635190(*(undefined4 *)(param_1 + 0xc));
  }
  local_8 = *(undefined4 *)(param_1 + 0xc);
  local_c = 0x3b;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
  return;
}



// --- FUN_006bf170 @ 006bf170 (309 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006bf170(int param_1,char param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  local_8 = 0;
  FUN_00626000(&local_10,&local_c,&local_8);
  uVar4 = 3;
  if (0.0 < local_c) {
    iVar3 = FUN_00623880(*(undefined4 *)(param_1 + 0x10),local_10,local_c * _DAT_00c60328);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else if (iVar3 == 1) {
      uVar4 = 1;
    }
    else if (iVar3 == 2) {
      uVar4 = 2;
    }
  }
  if ((param_2 != '\0') && (*(float *)(param_1 + 0x20) <= _DAT_00d71370)) {
    fVar1 = *(float *)(*(int *)(iVar2 + 8) + 0x7c);
    if (fVar1 < _DAT_00c5fb14) {
      *(float *)(param_1 + 0x20) = fVar1 + _DAT_00d71370;
    }
    if ((local_8 != 0) && (local_18 = (**(code **)(*DAT_00d7c4e4 + 0x40))(local_8), local_18 != 0))
    {
      if (*(uint *)(local_18 + 0x20) < 0x10) {
        local_18 = local_18 + 0xc;
      }
      else {
        local_18 = *(int *)(local_18 + 0xc);
      }
      local_1c = 0xd2;
      local_14 = 0xff;
      (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_1c);
      return uVar4;
    }
  }
  return uVar4;
}



// --- FUN_006bf2b0 @ 006bf2b0 (90 bytes) ---

bool __fastcall FUN_006bf2b0(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_00624010(&local_c,&local_8);
  iVar1 = FUN_00623880(*(undefined4 *)(param_1 + 0x10),local_c,local_8);
  return iVar1 == 0;
}



// --- FUN_006bf490 @ 006bf490 (318 bytes) ---

bool __thiscall FUN_006bf490(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_5;
  
  local_c = param_1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  puVar5 = (undefined4 *)FUN_0062ed40();
  local_24 = param_2[1];
  local_20 = param_2[2];
  local_28 = *param_2;
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  FUN_00600d50(puVar5,&local_28,&local_5,0);
  if (DAT_00d75748 == 0) {
    FUN_005ef200();
  }
  cVar2 = FUN_00600cf0(*param_2,param_2[1]);
  if (cVar2 == '\0') {
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    sVar3 = FUN_00600db0();
    if (DAT_00d75748 == 0) {
      FUN_005ef200();
    }
    sVar4 = FUN_00600d90();
    (*(code *)**(undefined4 **)(param_1 + 0x54))((int)sVar3,(int)sVar4,1,0,0);
    iVar1 = local_c;
    local_14 = *puVar5;
    local_10 = puVar5[1];
    local_1c = *param_2;
    local_18 = param_2[1];
    FUN_006c2870(&local_1c,&local_14,*(undefined4 *)(local_c + 0xe0));
    return 0 < *(int *)(iVar1 + 0x70);
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  return true;
}



// --- FUN_006bf7f0 @ 006bf7f0 (448 bytes) ---

void __fastcall FUN_006bf7f0(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  pfVar6 = (float *)FUN_0062ed40();
  fVar2 = *(float *)(param_1 + 0x14) - *pfVar6;
  fVar3 = *(float *)(param_1 + 0x18) - pfVar6[1];
  fVar4 = *(float *)(param_1 + 0x1c) - pfVar6[2];
  local_8 = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  pfVar6 = &local_10;
  puVar9 = local_c;
  FUN_00603a70(puVar9,pfVar6);
  FUN_00624010(puVar9,pfVar6);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  puVar8 = &local_8;
  pfVar6 = &local_14;
  puVar9 = local_c;
  FUN_00603a70(puVar9,pfVar6,puVar8);
  FUN_00626000(puVar9,pfVar6,puVar8);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  iVar7 = FUN_0062ec60();
  if ((*(byte *)(iVar7 + 0x40) & 1) != 0) {
    if (*(int *)(param_1 + 0x24) == 5) {
      fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
      if (fVar2 < local_14 != (NAN(fVar2) || NAN(local_14))) {
        return;
      }
      iVar7 = FUN_006bf170(0);
      if (iVar7 == 0) {
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
        FUN_005ef690();
        FUN_00603a70();
        FUN_0068af90(uVar1,0,0);
        return;
      }
    }
    else if (*(int *)(param_1 + 0x24) == 6) {
      fVar2 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
      if (fVar2 < local_10 != (NAN(fVar2) || NAN(local_10))) {
        return;
      }
      cVar5 = FUN_006bf2b0();
      if (cVar5 != '\0') {
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
        FUN_005ef690();
        FUN_00603a70();
        FUN_0068af90(uVar1,0,0);
        return;
      }
    }
  }
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    puVar8 = (undefined4 *)FUN_0062ed40();
    *(undefined4 *)(param_1 + 0x14) = *puVar8;
    *(undefined4 *)(param_1 + 0x18) = puVar8[1];
    *(undefined4 *)(param_1 + 0x1c) = puVar8[2];
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    FUN_0068be00(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),1,0);
  }
  return;
}



// --- FUN_006bf9b0 @ 006bf9b0 (384 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_006bf9b0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  iVar3 = *(int *)(param_1[3] + 0xa0);
  if ((iVar3 != 6) && (iVar3 != 5)) {
    return 1;
  }
  local_8 = (float)*(ushort *)(param_1[3] + 0xe0) * _DAT_00c468a4;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603010(param_1[4]);
  param_1[5] = iVar3;
  if (iVar3 != 0) {
    iVar3 = FUN_0062ec60();
    if ((iVar3 != 0) && (iVar3 = FUN_0062ec60(), (*(byte *)(iVar3 + 0x40) & 1) != 0)) {
      local_8 = local_8 * _DAT_00c60430;
    }
    cVar2 = FUN_00b3bc40();
    if ((cVar2 == '\0') || ((*(uint *)(param_1[3] + 0xa4) & 0x400000) != 0)) {
      fVar5 = (float10)0.0;
    }
    else {
      fVar5 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x32);
    }
    if (*(int *)(param_1[3] + 0xa0) == 6) {
      cVar2 = FUN_00623920(param_1[9],param_1[10],0,(float)fVar5,local_8);
      if (cVar2 != '\0') {
        return 1;
      }
    }
    else {
      iVar3 = FUN_00623880(param_1[5],(float)fVar5,local_8);
      if (iVar3 == 0) {
        return 1;
      }
    }
    if (*(int *)(param_1[3] + 0xa0) == 6) {
      if (*(char *)((int)param_1 + 0x2d) != '\0') {
        return 0;
      }
    }
    else {
      pfVar4 = (float *)FUN_0062ed40();
      if ((*(char *)((int)param_1 + 0x2d) != '\0') &&
         (SQRT(((float)param_1[7] - pfVar4[1]) * ((float)param_1[7] - pfVar4[1]) +
               ((float)param_1[6] - *pfVar4) * ((float)param_1[6] - *pfVar4)) <= local_8)) {
        return 0;
      }
    }
    pcVar1 = *(code **)(*param_1 + 0x14);
    *(undefined1 *)((int)param_1 + 0x2d) = 1;
    (*pcVar1)();
    return 0;
  }
  return 1;
}



// --- FUN_006bfbb0 @ 006bfbb0 (286 bytes) ---

void __fastcall FUN_006bfbb0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (iVar3 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34), iVar2 = iVar3 >> 0x1f,
     iVar3 / 0xc + iVar2 != iVar2)) {
    if ((*(int *)(param_1 + 0x34) != 0) &&
       (iVar3 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34), iVar2 = iVar3 >> 0x1f,
       iVar3 / 0xc + iVar2 != iVar2)) {
      puVar1 = (undefined4 *)FUN_006c0d20();
      *(undefined4 *)(param_1 + 0x18) = *puVar1;
      iVar2 = FUN_006c0d20();
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar2 + 4);
      if ((*(int *)(param_1 + 0x34) != 0) &&
         (iVar3 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34), iVar2 = iVar3 >> 0x1f,
         iVar3 / 0xc + iVar2 != iVar2)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -0xc;
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      FUN_0068be00(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                   *(byte *)(param_1 + 0xdc) & 1,0);
    }
    return;
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  FUN_0068be00(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
               *(byte *)(param_1 + 0xdc) & 1,0);
  return;
}



// --- FUN_006bfd60 @ 006bfd60 (671 bytes) ---

undefined4 __fastcall FUN_006bfd60(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 local_28;
  int local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if ((*(byte *)(*(int *)(iVar3 + 0x1c) + 0x40) & 1) != 0) {
    return 0;
  }
  cVar2 = FUN_00624180(*(undefined4 *)param_1[3]);
  if (cVar2 == '\0') {
    local_10 = 2;
    local_c = 0x2339;
    local_8 = &DAT_00c4f132;
    puVar5 = &local_10;
LAB_006bffe7:
    uVar7 = 7;
  }
  else {
    param_1[5] = 0;
    if (*(int *)(param_1[3] + 0xa0) != 5) {
      return 1;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar4 = (int *)FUN_00603010(param_1[4]);
    param_1[5] = (int)piVar4;
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if ((*(byte *)(piVar4 + 6) & 5) != 0) {
      return 0;
    }
    if ((*(uint *)(param_1[3] + 0x98) & 0x10000) == 0) {
      if ((*(byte *)(piVar4[7] + 0x40) & 1) != 0) goto LAB_006bfe2f;
    }
    else if ((*(byte *)(piVar4[7] + 0x40) & 1) == 0) {
LAB_006bfe2f:
      local_10 = 2;
      local_c = 0x2474;
      local_8 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      return 0;
    }
    iVar1 = *(int *)(param_1[3] + 0x94);
    if (iVar1 == 1) {
      cVar2 = FUN_0068ace0();
      if ((cVar2 != '\0') ||
         ((*(char *)(*(int *)(iVar3 + 0x1c) + 0x80) != '\0' &&
          (*(char *)(*(int *)(iVar3 + 0x1c) + 0xa5) == '\0')))) {
        local_8 = (undefined1 *)FUN_005f96d0(0x2343);
        local_c = 3;
        puVar5 = &local_c;
        goto LAB_006bffe7;
      }
      cVar2 = (**(code **)(*(int *)param_1[5] + 0x60))();
      if (cVar2 == '\0') {
        local_28 = 2;
        local_24 = 0x2474;
        local_20 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
        return 0;
      }
    }
    else if ((iVar1 - 2U < 2) && (cVar2 = (**(code **)(*piVar4 + 100))(), cVar2 == '\0')) {
      local_1c = 2;
      local_18 = 0x2474;
      local_14 = &DAT_00c4f132;
      puVar5 = &local_1c;
      goto LAB_006bffe7;
    }
    if (((char)param_1[0xb] == '\0') || (cVar2 = (**(code **)(*param_1 + 0xc))(), cVar2 != '\0')) {
      cVar2 = FUN_00b3bc40();
      if ((cVar2 != '\0') && ((*(uint *)(param_1[3] + 0xa4) & 0x400000) == 0)) {
        fVar6 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0x32);
        local_8 = (undefined1 *)(float)fVar6;
        puVar5 = (undefined4 *)FUN_0062ed40();
        cVar2 = FUN_006239b0(*puVar5,puVar5[1],param_1[5],local_8);
        if (cVar2 == '\0') {
          return 0;
        }
      }
      return 1;
    }
    local_24 = (**(code **)(*DAT_00d7c4e4 + 0x40))(0x24fa);
    if (local_24 == 0) {
      return 0;
    }
    if (*(uint *)(local_24 + 0x20) < 0x10) {
      local_24 = local_24 + 0xc;
    }
    else {
      local_24 = *(int *)(local_24 + 0xc);
    }
    puVar5 = &local_28;
    local_28 = 0xd2;
    local_20 = (undefined1 *)0xff;
    uVar7 = 3;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar7,puVar5);
  return 0;
}



// --- FUN_006c00c0 @ 006c00c0 (334 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006c00c0(int param_1)

{
  float fVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar4 = FUN_00603a70();
  piVar6 = *(int **)(iVar4 + 0x1c);
  if ((((uint)piVar6[0x10] >> 0xf & 1) == 0) && ((*(byte *)((int)piVar6 + 0x28e) & 1) == 0)) {
    (**(code **)(*piVar6 + 0x18))();
    FUN_0068f3a0(1);
    if (*(float *)(iVar4 + 0x2a8) <= _DAT_00d71370) {
      uVar2 = 0;
      if ((*(int *)(param_1 + 0x24) == 1) || (*(int *)(param_1 + 0x24) == 5)) {
        fVar1 = *(float *)(*(int *)(iVar4 + 8) + 0x7c);
        uVar2 = 1;
      }
      else {
        fVar1 = *(float *)(*(int *)(iVar4 + 8) + 0x78);
      }
      if (_DAT_00c5fb14 < fVar1 == (NAN(_DAT_00c5fb14) || NAN(fVar1))) {
        FUN_00623a70(fVar1);
        iVar4 = FUN_0062ec60();
        if (((*(byte *)(iVar4 + 0x40) & 1) == 0) &&
           (cVar3 = (**(code **)(*(int *)(DAT_00d75948 + 0x18) + 0x38))(), cVar3 == '\0')) {
          uVar5 = FUN_0062ed40();
          FUN_0062ec60(uVar5);
          FUN_005f9600(uVar5);
        }
        if (DAT_00d758e0 != 0) {
          iVar4 = FUN_00401370(0x20);
          if ((iVar4 == 0) ||
             (piVar6 = (int *)FUN_00612d30(*(undefined4 *)(param_1 + 0xc),uVar2,1),
             piVar6 == (int *)0x0)) {
            iVar4 = 0;
          }
          else {
            iVar4 = *(int *)(*piVar6 + 4) + (int)piVar6;
          }
          FUN_00a333f0(iVar4);
        }
        FUN_00633e20(*(undefined4 *)(param_1 + 0xc),uVar2);
        return;
      }
    }
  }
  return;
}



// --- FUN_006c0210 @ 006c0210 (322 bytes) ---

undefined4 __fastcall FUN_006c0210(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if ((*(int *)(iVar2 + 4) != *(int *)(param_1 + 0xc)) &&
     ((*(byte *)(*(int *)(iVar2 + 0x1c) + 0x40) & 1) == 0)) {
    cVar1 = FUN_0068ace0();
    if ((cVar1 != '\0') || (*(char *)(*(int *)(iVar2 + 0x1c) + 0x80) != '\0')) {
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2343);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      return 0;
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    piVar3 = (int *)FUN_00603010(*(undefined4 *)(param_1 + 0xc));
    *(int **)(param_1 + 0x10) = piVar3;
    if ((((piVar3 != (int *)0x0) && ((*(byte *)(piVar3 + 6) & 5) == 0)) &&
        ((*(byte *)(piVar3[7] + 0x40) & 1) == 0)) &&
       (cVar1 = (**(code **)(*piVar3 + 0x60))(), cVar1 != '\0')) {
      if (*(int *)(param_1 + 0x24) != 0) {
        return 1;
      }
      iVar2 = FUN_006bf170(1);
      if (iVar2 == 1) {
        local_8 = FUN_005f96d0(0x254e);
        local_c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
      }
      else if (iVar2 != 3) {
        return 1;
      }
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return 0;
}



// --- FUN_006c0360 @ 006c0360 (310 bytes) ---

undefined4 __fastcall FUN_006c0360(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  piVar1 = *(int **)(iVar3 + 0x1c);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  uVar4 = 0;
  FUN_00603a70(0);
  cVar2 = FUN_00623a30(uVar4);
  if (cVar2 == '\0') {
    if ((((uint)piVar1[0x10] >> 0xf & 1) != 0) || ((*(byte *)((int)piVar1 + 0x28e) & 1) != 0)) {
      local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2503);
      if (*(uint *)(local_8 + 0x18) < 0x10) {
        local_8 = local_8 + 4;
      }
      else {
        local_8 = *(int *)(local_8 + 4);
      }
      local_c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    }
  }
  else if (*(char *)((int)piVar1 + 0x9d) == '\0') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar3 = FUN_00603010(*(undefined4 *)(param_1 + 0xc));
    *(int *)(param_1 + 0x10) = iVar3;
    if (iVar3 != 0) {
      return 1;
    }
  }
  else {
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2503);
    if (*(uint *)(local_8 + 0x18) < 0x10) {
      local_8 = local_8 + 4;
    }
    else {
      local_8 = *(int *)(local_8 + 4);
    }
    local_c = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
  }
  (**(code **)(*piVar1 + 0x18))();
  FUN_0068f3a0(1);
  return 0;
}



// --- FUN_006c04a0 @ 006c04a0 (136 bytes) ---

void __fastcall FUN_006c04a0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*param_1 + 0x1c))(param_1 + 3);
  if (cVar1 != '\0') {
    if ((0 < param_1[0x1c]) && (iVar2 = param_1[0x1c] + -1, -1 < iVar2)) {
      local_8 = 0;
      do {
        local_10 = *(undefined4 *)(param_1[0x1b] + iVar2 * 8);
        local_c = *(undefined4 *)(param_1[0x1b] + iVar2 * 8 + 4);
        FUN_0062c690(&local_10);
        iVar2 = iVar2 + -1;
      } while (-1 < iVar2);
    }
    if (param_1[0xd] == 0) {
      *(undefined2 *)(param_1 + 0x39) = 0;
      return;
    }
    iVar2 = param_1[0xe] - param_1[0xd];
    *(short *)(param_1 + 0x39) =
         ((short)(iVar2 / 0xc) + (short)(iVar2 >> 0x1f)) -
         (short)((longlong)iVar2 * 0x2aaaaaab >> 0x3f);
  }
  return;
}



// --- FUN_006c0530 @ 006c0530 (42 bytes) ---

void __thiscall FUN_006c0530(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d7617c);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_006c0560 @ 006c0560 (7 bytes) ---

undefined2 FUN_006c0560(void)

{
  return DAT_00d7617c;
}



// --- FUN_006c0570 @ 006c0570 (42 bytes) ---

void __thiscall FUN_006c0570(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76178);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_006c05a0 @ 006c05a0 (7 bytes) ---

undefined2 FUN_006c05a0(void)

{
  return DAT_00d76178;
}



// --- FUN_006c05b0 @ 006c05b0 (42 bytes) ---

void __thiscall FUN_006c05b0(int param_1,undefined4 param_2)

{
  FUN_00a256d7(DAT_00d76174);
  (*(code *)**(undefined4 **)(param_1 + -0xc))(param_2);
  return;
}



// --- FUN_006c05e0 @ 006c05e0 (7 bytes) ---

undefined2 FUN_006c05e0(void)

{
  return DAT_00d76174;
}



// --- FUN_006c0680 @ 006c0680 (118 bytes) ---

void __thiscall FUN_006c0680(undefined4 *param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  if (param_4 != 0) {
    param_1[1] = &DAT_00cbb278;
    param_1[5] = lapis::INetCommand::vftable;
  }
  *param_1 = &PTR___purecall_00cb7770;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c9318c;
  *(undefined4 *)((int)param_1 + *(int *)(param_1[1] + 4)) = 0;
  *param_1 = &PTR_FUN_00c931ec;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_00c931d4;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x10;
  *(undefined2 *)(param_1 + 2) = param_2;
  param_1[3] = param_3;
  return;
}




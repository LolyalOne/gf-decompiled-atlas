// === GrandFantasia.exe FULL DECOMPILE batch_0137.c (funcs 5441..5480 / 52225) ===

// --- FUN_00542290 @ 00542290 (31 bytes) ---

undefined4 FUN_00542290(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x70);
  if (iVar1 != 0) {
    uVar2 = FUN_005517f0();
    return uVar2;
  }
  return 0;
}



// --- FUN_005422b0 @ 005422b0 (31 bytes) ---

undefined4 FUN_005422b0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004d95b0(0x70);
  if (iVar1 != 0) {
    uVar2 = FUN_005592b0();
    return uVar2;
  }
  return 0;
}



// --- FUN_005422d0 @ 005422d0 (51 bytes) ---

bool __thiscall FUN_005422d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 == 0) {
    return false;
  }
  iVar1 = FUN_00559ec0(*(undefined4 *)(param_1 + 0xac),&param_2,param_3,param_4);
  return iVar1 != 0;
}



// --- FUN_00542310 @ 00542310 (162 bytes) ---

/* WARNING: Removing unreachable block (ram,0x005428b3) */
/* WARNING: Removing unreachable block (ram,0x005428b7) */
/* WARNING: Removing unreachable block (ram,0x00542905) */
/* WARNING: Removing unreachable block (ram,0x00542912) */
/* WARNING: Removing unreachable block (ram,0x00542918) */
/* WARNING: Removing unreachable block (ram,0x0054292a) */

void FUN_00542310(void)

{
                    /* WARNING: Could not recover jumptable at 0x0054232c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00542934)();
  return;
}



// --- FUN_005429a0 @ 005429a0 (146 bytes) ---

void __thiscall FUN_005429a0(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  if (2 < param_2) {
    (**(code **)(**(int **)(param_1 + 0xac) + 400))
              (*(int **)(param_1 + 0xac),param_2,param_3,param_4,param_5);
    return;
  }
  iVar1 = param_1 + param_2 * 0xc;
  if (((*(int *)(param_1 + 0x974 + param_2 * 0xc) != param_3) ||
      (*(int *)(param_1 + (param_2 * 3 + 0x25e) * 4) != param_4)) ||
     (*(int *)(iVar1 + 0x97c) != param_5)) {
    *(int *)(param_1 + (param_2 * 3 + 0x25e) * 4) = param_4;
    *(int *)(iVar1 + 0x974) = param_3;
    *(int *)(iVar1 + 0x97c) = param_5;
    (**(code **)(**(int **)(param_1 + 0xac) + 400))
              (*(int **)(param_1 + 0xac),param_2,param_3,param_4,param_5);
  }
  return;
}



// --- FUN_00542a40 @ 00542a40 (53 bytes) ---

void __thiscall FUN_00542a40(int param_1,uint param_2,undefined4 param_3)

{
  if (2 < param_2) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0x198))(*(int **)(param_1 + 0xac),param_2,param_3);
    return;
  }
  *(undefined4 *)(param_1 + 0x98c + param_2 * 4) = param_3;
  return;
}



// --- FUN_00542a80 @ 00542a80 (60 bytes) ---

void __fastcall FUN_00542a80(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  piVar3 = (int *)(param_1 + 0x98c);
  do {
    iVar1 = *piVar3;
    if (piVar3[2] != iVar1) {
      piVar3[2] = iVar1;
      (**(code **)(**(int **)(param_1 + 0xac) + 0x198))(*(int **)(param_1 + 0xac),uVar2,iVar1);
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 2);
  return;
}



// --- FUN_00542ac0 @ 00542ac0 (42 bytes) ---

void __thiscall FUN_00542ac0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x9a0) != param_2) {
    *(int *)(param_1 + 0x9a0) = param_2;
    (**(code **)(**(int **)(param_1 + 0xac) + 0x1a0))(*(int **)(param_1 + 0xac),param_2);
  }
  return;
}



// --- FUN_00542af0 @ 00542af0 (45 bytes) ---

void FUN_00542af0(char *param_1)

{
  if (param_1 != (char *)0x0) {
    _strncpy_s(&DAT_00d6fbd8,0x100,param_1,0xff);
    return;
  }
  DAT_00d6fbd8 = 0;
  return;
}



// --- FUN_00542b20 @ 00542b20 (27 bytes) ---

void __fastcall FUN_00542b20(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x94);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x78));
  return;
}



// --- FUN_00542b40 @ 00542b40 (27 bytes) ---

undefined4 __thiscall FUN_00542b40(int param_1,uint param_2)

{
  if (param_2 < *(uint *)(param_1 + 0x20)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x24) + param_2 * 4);
  }
  return 0;
}



// --- FUN_00542b60 @ 00542b60 (143 bytes) ---

char * __fastcall FUN_00542b60(int param_1)

{
  char *_Dst;
  
  _Dst = (char *)(param_1 + 0x414);
  *_Dst = '\0';
  if ((*(byte *)(param_1 + 0x3f0) & 0x10) != 0) {
    _strcat_s(_Dst,0x20,"PURE");
  }
  if ((*(byte *)(param_1 + 0x3f0) & 4) != 0) {
    _strcat_s(_Dst,0x20," MT");
  }
  if ((*(byte *)(param_1 + 0x3f0) & 0x40) != 0) {
    _strcat_s(_Dst,0x20," HWVP");
  }
  if ((*(byte *)(param_1 + 0x3f0) & 0x80) != 0) {
    _strcat_s(_Dst,0x20," MIXVP");
  }
  if ((*(byte *)(param_1 + 0x3f0) & 0x20) != 0) {
    _strcat_s(_Dst,0x20," SWVP");
  }
  return _Dst;
}



// --- FUN_00542bf0 @ 00542bf0 (141 bytes) ---

undefined4 FUN_00542bf0(undefined4 param_1)

{
  switch(param_1) {
  default:
    return 0;
  case 1:
    return 0x14;
  case 2:
    return 0x15;
  case 3:
    return 0x16;
  case 4:
    return 0x17;
  case 5:
    return 0x18;
  case 6:
    return 0x19;
  case 7:
    return 0x1a;
  case 8:
    return 0x1b;
  case 9:
    return 0x1c;
  case 10:
    return 0x1d;
  case 0xb:
    return 0x1e;
  case 0xc:
    return 0x6f;
  case 0xd:
    return 0x70;
  case 0xe:
    return 0x71;
  case 0xf:
    return 0x72;
  case 0x10:
    return 0x73;
  case 0x11:
    return 0x74;
  }
}



// --- FUN_00542cd0 @ 00542cd0 (64 bytes) ---

undefined4 FUN_00542cd0(undefined4 param_1)

{
  switch(param_1) {
  default:
    return 0;
  case 1:
    return 0x14;
  case 2:
  case 3:
    return 0x16;
  case 4:
    return 0x17;
  case 5:
  case 6:
    return 0x18;
  case 7:
  case 0xb:
    return 0x1e;
  case 8:
    return 0x1b;
  }
}



// --- FUN_00542d40 @ 00542d40 (152 bytes) ---

undefined4 FUN_00542d40(undefined4 param_1)

{
  switch(param_1) {
  default:
    return 0;
  case 0x14:
    return 1;
  case 0x15:
    return 2;
  case 0x16:
    return 3;
  case 0x17:
    return 4;
  case 0x18:
    return 5;
  case 0x19:
    return 6;
  case 0x1a:
    return 7;
  case 0x1b:
    return 8;
  case 0x1c:
    return 9;
  case 0x1d:
    return 10;
  case 0x1e:
    return 0xb;
  case 0x6f:
    return 0xc;
  case 0x70:
    return 0xd;
  case 0x71:
    return 0xe;
  case 0x72:
    return 0xf;
  case 0x73:
    return 0x10;
  case 0x74:
    return 0x11;
  }
}



// --- FUN_00542ea0 @ 00542ea0 (284 bytes) ---

undefined4 FUN_00542ea0(uint param_1)

{
  if ((param_1 != 0) && (param_1 != 1)) {
    param_1 = param_1 & 0xffff0000;
    if (param_1 < 0x90001) {
      if (param_1 == 0x90000) {
        return 10;
      }
      if (param_1 < 0x50001) {
        if (param_1 == 0x50000) {
          return 6;
        }
        if (param_1 < 0x30001) {
          if (param_1 == 0x30000) {
            return 4;
          }
          if (param_1 == 0x10000) {
            return 2;
          }
          if (param_1 == 0x20000) {
            return 3;
          }
        }
        else if (param_1 == 0x40000) {
          return 5;
        }
      }
      else {
        if (param_1 == 0x60000) {
          return 7;
        }
        if (param_1 == 0x70000) {
          return 8;
        }
        if (param_1 == 0x80000) {
          return 9;
        }
      }
    }
    else if (param_1 < 0xd0001) {
      if (param_1 == 0xd0000) {
        return 0xe;
      }
      if (param_1 == 0xa0000) {
        return 0xb;
      }
      if (param_1 == 0xb0000) {
        return 0xc;
      }
      if (param_1 == 0xc0000) {
        return 0xd;
      }
    }
    else {
      if (param_1 == 0xe0000) {
        return 0xf;
      }
      if (param_1 == 0xf0000) {
        return 0x10;
      }
      if (param_1 == 0x80000000) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00542fc0 @ 00542fc0 (68 bytes) ---

undefined4 FUN_00542fc0(undefined4 param_1,int param_2)

{
  if ((param_2 == 0) || (param_2 == 1)) {
    switch(param_1) {
    case 2:
      return 2;
    case 3:
      return 3;
    case 4:
      return 4;
    case 5:
      return 5;
    }
  }
  return 1;
}



// --- FUN_00543020 @ 00543020 (57 bytes) ---

undefined4 FUN_00543020(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 0x80000000;
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 4;
  case 4:
    return 8;
  default:
    return 0;
  }
}



// --- FUN_00543070 @ 00543070 (124 bytes) ---

void FUN_00543070(float *param_1,float *param_2,float *param_3,float param_4)

{
  *param_1 = *param_2 * param_4;
  param_1[1] = param_2[3] * param_4;
  param_1[2] = param_2[6] * param_4;
  param_1[3] = 0.0;
  param_1[4] = param_2[1] * param_4;
  param_1[5] = param_2[4] * param_4;
  param_1[6] = param_2[7] * param_4;
  param_1[7] = 0.0;
  param_1[8] = param_2[2] * param_4;
  param_1[9] = param_2[5] * param_4;
  param_1[10] = param_2[8] * param_4;
  param_1[0xb] = 0.0;
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_3[2];
  param_1[0xf] = 1.0;
  return;
}



// --- FUN_005430f0 @ 005430f0 (101 bytes) ---

void FUN_005430f0(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != param_3) {
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *(int **)(param_1 + 8) = param_3;
    if (param_3 == (int *)0x0) {
      return;
    }
    LOCK();
    param_3[1] = param_3[1] + 1;
    UNLOCK();
  }
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar2 = param_3[1] + -1;
    param_3[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  return;
}



// --- FUN_00543160 @ 00543160 (58 bytes) ---

void FUN_00543160(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  FUN_00412b50(param_1);
  return;
}



// --- FUN_005431c0 @ 005431c0 (28 bytes) ---

void FUN_005431c0(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_004d9690(param_1,0xc);
  return;
}



// --- FUN_005431e0 @ 005431e0 (66 bytes) ---

undefined4 * __thiscall FUN_005431e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c71ca0;
  FUN_00560b30();
  *param_1 = &PTR_FUN_00c4a2b8;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00543230 @ 00543230 (66 bytes) ---

undefined4 * __thiscall FUN_00543230(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00c71cb4;
  FUN_00560b30();
  *param_1 = &PTR_FUN_00c46f58;
  FUN_00560b30();
  FUN_004d98b0(param_1[2]);
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_00543280 @ 00543280 (1243 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00543280(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_c;
  
  *(undefined4 *)(param_1 + 0xac) = 0;
  _memset((void *)(param_1 + 0xb0),0,0x130);
  *(undefined4 *)(param_1 + 0x408) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined1 *)(param_1 + 0x1e8) = 0;
  uVar3 = _DAT_00c4a120;
  *(undefined4 *)(param_1 + 1000) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 1;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3f4) = 0;
  *(undefined1 *)(param_1 + 0x3f8) = 0;
  *(undefined1 *)(param_1 + 0x3f9) = 0;
  *(undefined4 *)(param_1 + 0x4e8) = 0;
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  *(undefined4 *)(param_1 + 0x4f0) = 0;
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  *(undefined1 *)(param_1 + 0x4f8) = 0;
  *(undefined1 *)(param_1 + 0x4f9) = 0;
  *(undefined4 *)(param_1 + 0x6b4) = 0;
  *(undefined1 *)(param_1 + 0x6b8) = 0;
  *(undefined1 *)(param_1 + 0x6b9) = 0;
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  *(undefined1 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x404) = 0xff808080;
  *(undefined4 *)(param_1 + 0x40c) = 0;
  *(undefined4 *)(param_1 + 0x410) = 0;
  *(undefined1 *)(param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 0x458) = DAT_00d3833c;
  *(undefined4 *)(param_1 + 0x45c) = DAT_00d38340;
  *(undefined4 *)(param_1 + 0x460) = DAT_00d38344;
  *(undefined4 *)(param_1 + 0x464) = DAT_00d38348;
  *(undefined4 *)(param_1 + 0x468) = DAT_00d3834c;
  *(undefined4 *)(param_1 + 0x46c) = DAT_00d38350;
  *(undefined4 *)(param_1 + 0x470) = DAT_00d3833c;
  *(undefined4 *)(param_1 + 0x474) = DAT_00d38340;
  *(undefined4 *)(param_1 + 0x478) = DAT_00d38344;
  *(undefined4 *)(param_1 + 0x47c) = DAT_00d38348;
  *(undefined4 *)(param_1 + 0x480) = DAT_00d3834c;
  uVar4 = DAT_00d38350;
  *(undefined4 *)(param_1 + 0x488) = uVar3;
  *(undefined4 *)(param_1 + 0x48c) = _DAT_00c49f78;
  *(undefined4 *)(param_1 + 0x484) = uVar4;
  _memset((undefined4 *)(param_1 + 0x490),0,0x40);
  *(undefined4 *)(param_1 + 0x4cc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4b8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x444) = 0;
  *(undefined4 *)(param_1 + 0x4a4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4d0) = 0;
  *(undefined4 *)(param_1 + 0x4d4) = 0;
  piVar5 = (int *)(param_1 + 0x684);
  *(undefined4 *)(param_1 + 0x4e0) = 0;
  *(undefined4 *)(param_1 + 0x4d8) = 1;
  *(undefined4 *)(param_1 + 0x4dc) = 1;
  *(undefined4 *)(param_1 + 0x4e4) = 0x3f800000;
  puVar6 = (undefined4 *)(param_1 + 0x504);
  local_c = 4;
  do {
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[0xb] = 0;
    puVar6[0xc] = 0;
    puVar6[0xd] = 0;
    puVar6[0xe] = 0;
    puVar6[0xf] = 0;
    puVar6[0x10] = 0;
    puVar6[0x11] = 0;
    puVar6[0x12] = 0;
    puVar6[0x13] = 0;
    puVar6[0x14] = 0;
    puVar6[0x15] = 0;
    puVar6[0x16] = 0;
    piVar5[-4] = 0;
    piVar1 = (int *)*piVar5;
    if (piVar1 != (int *)0x0) {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 4))();
      }
      *piVar5 = 0;
    }
    piVar5 = piVar5 + 1;
    puVar6 = puVar6 + 0x17;
    local_c = local_c + -1;
  } while (local_c != 0);
  *(undefined4 *)(param_1 + 0x76c) = 0;
  *(undefined4 *)(param_1 + 0x77c) = 0;
  *(undefined4 *)(param_1 + 0x78c) = 0;
  *(undefined4 *)(param_1 + 0x694) = 0x17;
  *(undefined4 *)(param_1 + 0x69c) = 0;
  *(undefined4 *)(param_1 + 0x79c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x6a0) = 0;
  *(undefined4 *)(param_1 + 0x6d4) = 0;
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  *(undefined4 *)(param_1 + 0x6dc) = 0;
  *(undefined4 *)(param_1 + 0x6d0) = 0;
  *(undefined4 *)(param_1 + 0x6e0) = 0;
  *(undefined4 *)(param_1 + 0x6c0) = 0;
  *(undefined4 *)(param_1 + 0x6c4) = 0;
  *(undefined4 *)(param_1 + 0x6c8) = 0;
  *(undefined4 *)(param_1 + 0x8a0) = 0;
  *(undefined4 *)(param_1 + 0x8a4) = 0;
  *(undefined4 *)(param_1 + 0x8a8) = 0;
  *(undefined4 *)(param_1 + 0x8b0) = 0;
  *(undefined2 *)(param_1 + 0x8ac) = 0;
  *(undefined4 *)(param_1 + 0x8b4) = 0;
  _memset(&DAT_00d72058,0,0x76);
  uVar3 = _DAT_00c48178;
  DAT_00d7206c = 0x18;
  DAT_00d7206d = 0x20;
  DAT_00d7206e = 0x20;
  DAT_00d7206f = 0x10;
  DAT_00d72070 = 0x10;
  DAT_00d72071 = 0x10;
  DAT_00d72072 = 0x10;
  DAT_00d72073 = 8;
  DAT_00d72074 = 8;
  DAT_00d72075 = 0x10;
  DAT_00d72076 = 0x10;
  DAT_00d72077 = 0x20;
  DAT_00d72078 = 0x20;
  DAT_00d72079 = 0x20;
  DAT_00d7207a = 0x20;
  DAT_00d7207b = 0x20;
  DAT_00d7207c = 0x40;
  DAT_00d72080 = 0x10;
  DAT_00d72081 = 8;
  DAT_00d7208a = 8;
  DAT_00d7208b = 0x10;
  DAT_00d7208c = 8;
  DAT_00d72094 = 0x10;
  DAT_00d72095 = 0x10;
  DAT_00d72096 = 0x20;
  DAT_00d72097 = 0x20;
  DAT_00d72098 = 0x20;
  DAT_00d7209b = 0x20;
  DAT_00d7209e = 0x10;
  DAT_00d7209f = 0x20;
  DAT_00d720a1 = 0x10;
  DAT_00d720a3 = 0x20;
  DAT_00d720a5 = 0x20;
  DAT_00d720a7 = 0x20;
  DAT_00d720a8 = 0x10;
  DAT_00d720aa = 0x20;
  DAT_00d720ab = 0x20;
  DAT_00d720a9 = 0x10;
  DAT_00d720bd = 0x10;
  DAT_00d720be = 0x20;
  DAT_00d720c6 = 0x40;
  DAT_00d720c7 = 0x10;
  DAT_00d720c8 = 0x20;
  DAT_00d720c9 = 0x40;
  DAT_00d720ca = 0x20;
  DAT_00d720cb = 0x40;
  DAT_00d720cc = 0x80;
  DAT_00d720cd = 0x10;
  *(undefined4 *)(param_1 + 0x2c) = _DAT_00c48178;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  uVar3 = _DAT_00c49f24;
  *(undefined1 *)(param_1 + 0x960) = 0;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  uVar4 = _DAT_00c4a2a8;
  *(undefined4 *)(param_1 + 0x948) = _DAT_00c4a2a8;
  uVar3 = _DAT_00c468a4;
  *(undefined4 *)(param_1 + 0x94c) = _DAT_00c468a4;
  *(undefined4 *)(param_1 + 0x950) = uVar3;
  *(undefined4 *)(param_1 + 0x954) = uVar4;
  *(undefined4 *)(param_1 + 0x958) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x95c) = _DAT_00c46894;
  *(undefined4 *)(param_1 + 0x964) = 0;
  *(undefined4 *)(param_1 + 0x970) = 0;
  *(undefined4 *)(param_1 + 0x968) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x96c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x974) = 0;
  *(undefined4 *)(param_1 + 0x978) = 0;
  *(undefined4 *)(param_1 + 0x97c) = 0;
  *(undefined4 *)(param_1 + 0x980) = 0;
  *(undefined4 *)(param_1 + 0x984) = 0;
  *(undefined4 *)(param_1 + 0x988) = 0;
  *(undefined4 *)(param_1 + 0x98c) = 1;
  *(undefined4 *)(param_1 + 0x994) = 1;
  *(undefined4 *)(param_1 + 0x990) = 1;
  *(undefined4 *)(param_1 + 0x998) = 1;
  *(undefined1 *)(param_1 + 0x99c) = 0;
  *(undefined4 *)(param_1 + 0x9a0) = 0;
  return;
}



// --- FUN_00543760 @ 00543760 (139 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00543760(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  _DAT_00d72188 = GetCurrentThreadId();
  _DAT_00d7218c = _DAT_00d7218c + 1;
  if (DAT_00d7214c != 0) goto LAB_005437c9;
  cVar1 = FUN_00541f90();
  if (cVar1 != '\0') {
    if (DAT_00d72158 != (code *)0x0) {
      iVar2 = (*DAT_00d72158)(0x20,&DAT_00d7214c);
      if (iVar2 < 0) {
        DAT_00d72158 = (code *)0x0;
      }
    }
    if (DAT_00d7214c != 0) goto LAB_005437c9;
    DAT_00d7214c = (*DAT_00d72154)(0x20);
    if (DAT_00d7214c != 0) goto LAB_005437c9;
  }
  uVar3 = 0xffffffff;
LAB_005437c9:
  _DAT_00d7218c = _DAT_00d7218c + -1;
  if (_DAT_00d7218c == 0) {
    _DAT_00d72188 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  return uVar3;
}



// --- FUN_005437f0 @ 005437f0 (151 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005437f0(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  _DAT_00d72188 = GetCurrentThreadId();
  _DAT_00d7218c = _DAT_00d7218c + 1;
  if (DAT_00d7214c != (int *)0x0) {
    (**(code **)(*DAT_00d7214c + 8))(DAT_00d7214c);
    DAT_00d7214c = (int *)0x0;
  }
  iVar1 = DAT_00d72160;
  if (DAT_00d72160 != 0) {
    FUN_00556150();
    FUN_004d9690(iVar1,0x14);
  }
  DAT_00d72160 = 0;
  if (DAT_00d72148 != (HMODULE)0x0) {
    FreeLibrary(DAT_00d72148);
  }
  DAT_00d72154 = 0;
  FUN_00578f70();
  _DAT_00d7218c = _DAT_00d7218c + -1;
  if (_DAT_00d7218c == 0) {
    _DAT_00d72188 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d72170);
  return;
}



// --- FUN_00543890 @ 00543890 (623 bytes) ---

undefined4 __thiscall
FUN_00543890(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,int param_7,int param_8,undefined4 param_9,int param_10,undefined4 param_11
            ,undefined4 param_12,undefined4 *param_13)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint local_c;
  int local_8;
  
  bVar7 = ~(byte)(param_5 >> 2);
  iVar1 = *(int *)(param_1 + 0x400);
  local_c = CONCAT31(local_c._1_3_,bVar7) & 0xffffff01;
  uVar8 = 0x20;
  if ((param_5 & 0x10) != 0) {
    uVar8 = 0x10;
  }
  local_8 = param_1;
  if (param_7 == 0) {
    param_7 = FUN_00555400(local_c,uVar8);
    if (param_7 == 0) {
      _strncpy_s(&DAT_00d6fbd8,0x100,"Creation failed: Could not find desired framebuffer format",
                 0xff);
      return 0;
    }
  }
  uVar2 = FUN_00542bf0(param_7);
  if (param_8 == 0) {
    uVar6 = param_5 & 8;
    uVar4 = uVar2;
    uVar3 = FUN_00542cd0(param_7,uVar2,uVar8,uVar6);
    param_8 = FUN_00555980(uVar3,uVar4,uVar8,uVar6);
    if (param_8 == 0) {
      _strncpy_s(&DAT_00d6fbd8,0x100,"Creation failed: Could not find desired depth/stencil format",
                 0xff);
      return 0;
    }
  }
  _memset(param_13,0,0x38);
  *param_13 = param_3;
  param_13[1] = param_4;
  param_13[2] = uVar2;
  uVar8 = FUN_00542ea0(param_6);
  param_13[4] = uVar8;
  if ((param_6 == 0) || (param_6 == 1)) {
    uVar6 = 0;
  }
  else {
    uVar6 = param_6 & 0xffff;
  }
  param_13[5] = uVar6;
  param_13[10] = param_8;
  uVar6 = (uint)(bVar7 & 1);
  param_13[9] = (byte)~(byte)param_5 & 1;
  param_13[3] = param_9;
  param_13[8] = uVar6;
  uVar4 = FUN_00542fc0(param_10,param_6,param_5);
  param_13[6] = uVar4;
  if ((param_6 == 1) && (param_10 != 5)) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  param_13[0xb] = uVar4;
  puVar9 = param_13 + 0xc;
  param_13[7] = param_2;
  *puVar9 = param_11;
  uVar4 = FUN_00543020(param_12);
  param_13[0xd] = uVar4;
  iVar5 = (**(code **)(*DAT_00d7214c + 0x2c))
                    (DAT_00d7214c,*(undefined4 *)(local_8 + 1000),*(undefined4 *)(local_8 + 0x3ec),
                     uVar2,uVar6,uVar8,&local_c);
  if (iVar5 < 0) {
    param_13[4] = 0;
  }
  else if (local_c <= (uint)param_13[5]) {
    param_13[5] = local_c - 1;
  }
  if (param_13[3] == 0) {
    param_13[3] = 1;
  }
  else if (3 < (uint)param_13[3]) {
    param_13[3] = 3;
  }
  if (param_13[8] == 0) {
    uVar8 = param_13[1];
    uVar2 = *param_13;
    uVar4 = FUN_00542d40(param_13[2],uVar2,uVar8,puVar9);
    uVar4 = FUN_00542cd0(uVar4);
    iVar5 = FUN_00555a20(uVar4,uVar2,uVar8,puVar9);
    if (iVar5 == 0) {
      FUN_00542af0("Creation failed: Could not match desired fullscreen mode");
      return 0;
    }
  }
  else {
    *puVar9 = 0;
  }
  if (param_13[8] == 0) {
    if ((param_13[0xd] & *(uint *)(iVar1 + 0x18)) == 0) {
      param_13[0xd] = 1;
    }
  }
  else {
    iVar1 = param_13[0xd];
    if (((iVar1 != 0) && (iVar1 != -0x80000000)) && (iVar1 != 1)) {
      param_13[0xd] = 0x80000000;
      return 1;
    }
  }
  return 1;
}



// --- FUN_00543b00 @ 00543b00 (667 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_00543b00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *_Src;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0xac) + 0x1c))(*(int **)(param_1 + 0xac),param_1 + 0xb0)
  ;
  if (iVar2 < 0) {
    _Src = "Creation failed: Could not query device caps";
  }
  else {
    if ((1 < *(uint *)(param_1 + 0x144)) && (1 < *(uint *)(param_1 + 0x148))) {
      uVar3 = *(uint *)(param_1 + 0xec);
      *(undefined4 *)(param_1 + 0x410) = 0;
      if ((uVar3 & 2) == 0) {
        *(undefined4 *)(param_1 + 0x410) = 8;
      }
      else if ((uVar3 & 0x100) != 0) {
        *(undefined4 *)(param_1 + 0x410) = 4;
      }
      *(undefined4 *)(param_1 + 0x4e8) = *(undefined4 *)(param_1 + 0x158);
      if ((*(char *)(param_1 + 0x3f8) != '\0') && (*(char *)(param_1 + 0x3f9) == '\0')) {
        *(undefined4 *)(param_1 + 0x4e8) = 4;
      }
      if (3 < *(uint *)(param_1 + 0x4e8)) {
        *(uint *)(param_1 + 0x410) = *(uint *)(param_1 + 0x410) | 2;
      }
      *(byte *)(param_1 + 0x4f8) = (byte)(uVar3 >> 0x10) & 1;
      uVar4 = *(undefined4 *)(param_1 + 0x174);
      *(byte *)(param_1 + 0x4f9) = (byte)((uint)*(undefined4 *)(param_1 + 0xbc) >> 0x1d) & 1;
      *(undefined4 *)(param_1 + 0x6b4) = *(undefined4 *)(param_1 + 0x1a0);
      *(byte *)(param_1 + 0x6b8) = (byte)(*(uint *)(param_1 + 0xd0) >> 0x12) & 1;
      *(byte *)(param_1 + 0x6b9) = (byte)(*(uint *)(param_1 + 0xd0) >> 0x13) & 1;
      *(undefined4 *)(param_1 + 0x748) = 0xfffe0000;
      *(undefined4 *)(param_1 + 0x750) = 0xfffe0000;
      *(undefined4 *)(param_1 + 0x754) = 0xfffe0000;
      *(undefined4 *)(param_1 + 0x758) = 0xfffe0000;
      *(undefined4 *)(param_1 + 0x4ec) = *(undefined4 *)(param_1 + 0x16c);
      uVar1 = *(undefined4 *)(param_1 + 0x17c);
      *(undefined4 *)(param_1 + 0x4f0) = uVar1;
      *(undefined4 *)(param_1 + 0x4f4) = uVar4;
      *(undefined4 *)(param_1 + 0x738) = uVar1;
      *(undefined4 *)(param_1 + 0x73c) = 0xffff0000;
      *(undefined4 *)(param_1 + 0x740) = uVar1;
      *(undefined4 *)(param_1 + 0x744) = uVar4;
      *(undefined4 *)(param_1 + 0x74c) = uVar4;
      *(undefined4 *)(param_1 + 0x75c) = 2;
      FUN_005518a0(*(undefined4 *)(param_1 + 0x144));
      FUN_005518b0(*(undefined4 *)(param_1 + 0x148));
      if (*(uint *)(param_1 + 0x4f0) < 0xffff0200) {
        uVar4 = *(undefined4 *)(param_1 + 0x144);
      }
      else {
        uVar4 = 0x10;
      }
      FUN_005518c0(uVar4);
      _DAT_00d72134 = 3;
      _DAT_00d72138 = 3;
      _DAT_00d72124 = 3;
      _DAT_00d72118 = 3;
      _DAT_00d7211c = 3;
      _DAT_00d72120 = 3;
      _DAT_00d720d8 = 0;
      _DAT_00d720e4 = 0;
      _DAT_00d7213c = 1;
      _DAT_00d72140 = 1;
      _DAT_00d72144 = 1;
      _DAT_00d72130 = 1;
      _DAT_00d72128 = 1;
      _DAT_00d7212c = 1;
      _DAT_00d720d4 = 1;
      _DAT_00d720d0 = 1;
      _DAT_00d720e0 = 2;
      _DAT_00d720dc = 2;
      _DAT_00d720ec = 2;
      _DAT_00d720e8 = 2;
      _DAT_00d720f0 = 2;
      _DAT_00d720f8 = 1;
      _DAT_00d720f4 = 1;
      _DAT_00d720fc = 1;
      _DAT_00d72104 = 1;
      _DAT_00d72100 = 1;
      _DAT_00d72108 = 2;
      _DAT_00d72110 = 2;
      _DAT_00d7210c = 2;
      _DAT_00d72114 = 1;
      DAT_00d7215c = (-(uint)((*(uint *)(param_1 + 0xec) & 0x400) != 0) & 0x101) + 2;
      return CONCAT31((int3)((uint)DAT_00d7215c >> 8),1);
    }
    _Src = "Creation failed: Device does not support single-pass multi-texture";
  }
  uVar3 = _strncpy_s(&DAT_00d6fbd8,0x100,_Src,0xff);
  return uVar3 & 0xffffff00;
}



// --- FUN_00543da0 @ 00543da0 (290 bytes) ---

undefined4 __fastcall FUN_00543da0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int local_20 [7];
  
  uVar5 = 0;
  local_20[0] = 1;
  local_20[1] = 0;
  local_20[2] = 2;
  local_20[3] = 4;
  local_20[4] = 3;
  local_20[5] = 5;
  piVar6 = (int *)(param_1 + 0x684);
  local_20[6] = param_1;
  do {
    uVar3 = 0;
    piVar6[-4] = 0;
    do {
      if (*(int *)(param_1 + (uVar5 + 0x141 + local_20[uVar3]) * 4) != 0) {
        piVar6[-4] = *(int *)(param_1 + 0x504 + (uVar5 + local_20[uVar3]) * 4);
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 6);
    if (piVar6[-4] != 0) {
      piVar4 = (int *)FUN_00470ac0(4,4,piVar6[-4],1,1);
      piVar1 = (int *)*piVar6;
      if (piVar1 != piVar4) {
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar2 = piVar1[1] + -1;
          piVar1[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        *piVar6 = (int)piVar4;
        param_1 = local_20[6];
        if (piVar4 == (int *)0x0) goto LAB_00543e88;
        LOCK();
        piVar4[1] = piVar4[1] + 1;
        UNLOCK();
      }
      param_1 = local_20[6];
      if (*piVar6 != 0) {
        iVar2 = *piVar6;
        _memset((void *)(**(int **)(iVar2 + 0x5c) + *(int *)(iVar2 + 0x50)),0xff,
                *(int *)(iVar2 + 100) << 4);
        param_1 = local_20[6];
      }
    }
LAB_00543e88:
    uVar5 = uVar5 + 0x17;
    piVar6 = piVar6 + 1;
    if (0x5b < uVar5) {
      if (*(int *)(param_1 + 0x674) != 0) {
        FUN_00469d40(*(int *)(param_1 + 0x674));
        *(undefined4 *)(param_1 + 0x694) = *(undefined4 *)(*(int *)(param_1 + 0x674) + 0x10);
        return CONCAT31((int3)((uint)*(int *)(param_1 + 0x674) >> 8),1);
      }
      return 0;
    }
  } while( true );
}



// --- FUN_00543ed0 @ 00543ed0 (7 bytes) ---

undefined4 __fastcall FUN_00543ed0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x698);
}



// --- FUN_00543ee0 @ 00543ee0 (358 bytes) ---

uint __thiscall FUN_00543ee0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  char local_409 [256];
  char local_309 [513];
  char local_108 [260];
  
  if (param_3 == (int *)0x1) {
    uVar5 = 3;
  }
  else {
    if (param_3 != (int *)0x2) {
      uVar2 = FUN_006b45b0("NiDX9Renderer::SaveScreenShot> Unsupported image format %d\n",param_3);
      return uVar2 & 0xffffff00;
    }
    uVar5 = 1;
  }
  FUN_004d98f0(param_2);
  _strcpy_s(local_309,0x100,"");
  _strcpy_s(local_409,0x100,"");
  FUN_004d9b10(local_108,0x104);
  FUN_004d9cc0(local_108);
  pcVar3 = local_108;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (pcVar3 != local_108 + 1) {
    uVar2 = FUN_004da350(local_108);
    if ((char)uVar2 == '\0') goto LAB_0054403b;
  }
  FUN_004d98f0(param_2);
  FUN_004d9b10(local_108,0x104);
  FUN_004d9cc0(local_108);
  param_3 = (int *)0x0;
  uVar2 = (**(code **)(**(int **)(param_1 + 0xac) + 0x48))(*(int **)(param_1 + 0xac),0,0,0,&param_3)
  ;
  if (-1 < (int)uVar2) {
    iVar4 = FUN_00538fa0(local_108,uVar5,param_3,0,0);
    (**(code **)(*param_3 + 8))(param_3);
    return (uint)(-1 < iVar4);
  }
LAB_0054403b:
  return uVar2 & 0xffffff00;
}



// --- FUN_00544050 @ 00544050 (13 bytes) ---

void __fastcall FUN_00544050(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0054405b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x698) + 0x70))();
  return;
}



// --- FUN_00544060 @ 00544060 (16 bytes) ---

void __fastcall FUN_00544060(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x698) + 0x6c))(0);
  return;
}



// --- FUN_00544070 @ 00544070 (17 bytes) ---

undefined4 FUN_00544070(undefined4 param_1)

{
  DAT_00d72320 = param_1;
  return 1;
}



// --- FUN_00544090 @ 00544090 (6 bytes) ---

undefined4 FUN_00544090(void)

{
  return DAT_00d72320;
}



// --- FUN_005440a0 @ 005440a0 (1340 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_005440a0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5,float *param_6,
            float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  longlong local_c;
  
  if (*(char *)(param_1 + 0x500) == '\0') {
    *(float *)(param_1 + 0x7a0) = *param_5;
    *(float *)(param_1 + 0x7a4) = *param_4;
    *(float *)(param_1 + 0x7a8) = *param_3;
    *(undefined4 *)(param_1 + 0x7ac) = 0;
    *(float *)(param_1 + 0x7b0) = param_5[1];
    *(float *)(param_1 + 0x7b4) = param_4[1];
    *(float *)(param_1 + 0x7b8) = param_3[1];
    *(undefined4 *)(param_1 + 0x7bc) = 0;
    *(float *)(param_1 + 0x7c0) = param_5[2];
    *(float *)(param_1 + 0x7c4) = param_4[2];
    *(float *)(param_1 + 0x7c8) = param_3[2];
    *(undefined4 *)(param_1 + 0x7cc) = 0;
    *(float *)(param_1 + 2000) =
         -(param_5[1] * param_2[1] + param_5[2] * param_2[2] + *param_2 * *param_5);
    *(float *)(param_1 + 0x7d4) =
         -(param_2[2] * param_4[2] + *param_2 * *param_4 + param_4[1] * param_2[1]);
    *(float *)(param_1 + 0x7d8) =
         -(param_2[1] * param_3[1] + param_3[2] * param_2[2] + *param_2 * *param_3);
    *(undefined4 *)(param_1 + 0x7dc) = 0x3f800000;
    *(float *)(param_1 + 0x860) = *param_5;
    *(float *)(param_1 + 0x864) = param_5[1];
    *(float *)(param_1 + 0x868) = param_5[2];
    *(undefined4 *)(param_1 + 0x86c) = 0;
    *(float *)(param_1 + 0x870) = *param_4;
    *(float *)(param_1 + 0x874) = param_4[1];
    *(float *)(param_1 + 0x878) = param_4[2];
    *(undefined4 *)(param_1 + 0x87c) = 0;
    *(float *)(param_1 + 0x880) = *param_3;
    *(float *)(param_1 + 0x884) = param_3[1];
    *(float *)(param_1 + 0x888) = param_3[2];
    *(undefined4 *)(param_1 + 0x88c) = 0;
    *(float *)(param_1 + 0x890) = *param_2;
    *(float *)(param_1 + 0x894) = param_2[1];
    *(float *)(param_1 + 0x898) = param_2[2];
    *(undefined4 *)(param_1 + 0x89c) = 0x3f800000;
    (**(code **)(**(int **)(param_1 + 0xac) + 0xb0))(*(int **)(param_1 + 0xac),2,param_1 + 0x7a0);
    *(float *)(param_1 + 0x470) = *param_5;
    *(float *)(param_1 + 0x474) = param_5[1];
    *(float *)(param_1 + 0x478) = param_5[2];
    *(float *)(param_1 + 0x458) = *param_5;
    *(float *)(param_1 + 0x45c) = param_5[1];
    *(float *)(param_1 + 0x460) = param_5[2];
    *(float *)(param_1 + 0x47c) = *param_4;
    *(float *)(param_1 + 0x480) = param_4[1];
    *(float *)(param_1 + 0x484) = param_4[2];
    *(float *)(param_1 + 0x464) = *param_4;
    *(float *)(param_1 + 0x468) = param_4[1];
    *(float *)(param_1 + 0x46c) = param_4[2];
    *(float *)(param_1 + 0x488) = param_6[4];
    fVar1 = param_6[5];
    fVar2 = param_6[4];
    *(float *)(param_1 + 0x48c) = fVar1 - fVar2;
    fVar8 = _DAT_00c46894;
    fVar7 = *param_6 + param_6[1];
    fVar3 = param_6[2];
    fVar4 = param_6[3];
    fVar5 = param_6[2];
    fVar6 = param_6[3];
    fVar1 = 1.0 / (fVar1 - fVar2);
    fVar2 = 1.0 / (param_6[1] - *param_6);
    if (*(char *)(param_6 + 6) == '\0') {
      if (*(int *)(*(int *)(param_1 + 0x6d0) + 0xf4) == 0) {
        *(float *)(param_1 + 0x7e0) = fVar2 * _DAT_00c46894;
        *(undefined4 *)(param_1 + 0x7f0) = 0;
        fVar2 = -(fVar2 * fVar7);
      }
      else {
        *(float *)(param_1 + 0x7e0) = fVar2 * _DAT_00c71e30;
        *(undefined4 *)(param_1 + 0x7f0) = 0;
        fVar2 = fVar2 * fVar7;
      }
      *(float *)(param_1 + 0x800) = fVar2;
      *(undefined4 *)(param_1 + 0x810) = 0;
      *(undefined4 *)(param_1 + 0x7e4) = 0;
      fVar2 = 1.0 / (fVar3 - fVar4);
      *(float *)(param_1 + 0x7f4) = fVar2 * fVar8;
      *(float *)(param_1 + 0x804) = -(fVar2 * (fVar5 + fVar6));
      *(undefined4 *)(param_1 + 0x814) = 0;
      *(undefined4 *)(param_1 + 0x7e8) = 0;
      *(undefined4 *)(param_1 + 0x7f8) = 0;
      *(float *)(param_1 + 0x808) = param_6[5] * fVar1;
      *(float *)(param_1 + 0x818) = -(param_6[5] * param_6[4] * fVar1);
      *(undefined4 *)(param_1 + 0x7ec) = 0;
      *(undefined4 *)(param_1 + 0x7fc) = 0;
      *(undefined4 *)(param_1 + 0x81c) = 0;
      *(undefined4 *)(param_1 + 0x80c) = 0x3f800000;
    }
    else {
      if (*(int *)(*(int *)(param_1 + 0x6d0) + 0xf4) == 0) {
        *(float *)(param_1 + 0x7e0) = fVar2 * _DAT_00c46894;
        *(undefined4 *)(param_1 + 0x7f0) = 0;
        *(undefined4 *)(param_1 + 0x800) = 0;
        fVar2 = -(fVar2 * fVar7);
      }
      else {
        *(float *)(param_1 + 0x7e0) = fVar2 * _DAT_00c71e30;
        *(undefined4 *)(param_1 + 0x7f0) = 0;
        *(undefined4 *)(param_1 + 0x800) = 0;
        fVar2 = fVar2 * fVar7;
      }
      *(float *)(param_1 + 0x810) = fVar2;
      *(undefined4 *)(param_1 + 0x7e4) = 0;
      fVar2 = 1.0 / (fVar3 - fVar4);
      *(float *)(param_1 + 0x7f4) = fVar2 * fVar8;
      *(undefined4 *)(param_1 + 0x804) = 0;
      *(float *)(param_1 + 0x814) = -(fVar2 * (fVar5 + fVar6));
      *(undefined4 *)(param_1 + 0x7e8) = 0;
      *(undefined4 *)(param_1 + 0x7f8) = 0;
      *(float *)(param_1 + 0x808) = fVar1;
      *(float *)(param_1 + 0x818) = -(fVar1 * param_6[4]);
      *(undefined4 *)(param_1 + 0x7ec) = 0;
      *(undefined4 *)(param_1 + 0x7fc) = 0;
      *(undefined4 *)(param_1 + 0x80c) = 0;
      *(undefined4 *)(param_1 + 0x81c) = 0x3f800000;
    }
    (**(code **)(**(int **)(param_1 + 0xac) + 0xb0))(*(int **)(param_1 + 0xac),3,param_1 + 0x7e0);
    iVar9 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x48))(0);
    fVar1 = (float)iVar9;
    if (iVar9 < 0) {
      fVar1 = fVar1 + _DAT_00c48174;
    }
    iVar9 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x4c))(0);
    fVar2 = (float)iVar9;
    if (iVar9 < 0) {
      fVar2 = fVar2 + _DAT_00c48174;
    }
    local_c._0_4_ = (undefined4)(longlong)ROUND(*param_7 * fVar1);
    local_24 = (undefined4)local_c;
    local_c._0_4_ = (undefined4)(longlong)ROUND((1.0 - param_7[2]) * fVar2);
    local_20 = (undefined4)local_c;
    local_c._0_4_ = (undefined4)(longlong)ROUND((param_7[1] - *param_7) * fVar1);
    local_1c = (undefined4)local_c;
    local_c = (longlong)ROUND((param_7[2] - param_7[3]) * fVar2);
    local_18 = (undefined4)local_c;
    local_14 = 0;
    local_10 = 0x3f800000;
    (**(code **)(**(int **)(param_1 + 0xac) + 0xbc))(*(int **)(param_1 + 0xac),&local_24);
    fVar1 = param_6[5];
    fVar2 = param_6[4];
    iVar9 = *(int *)(param_1 + 0x6d0);
    *(float *)(iVar9 + 0x78) = fVar2;
    *(float *)(iVar9 + 0x7c) = fVar1;
    *(float *)(iVar9 + 0x80) = fVar1 - fVar2;
    pfVar10 = (float *)(param_1 + 0x948);
    for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar10 = *param_6;
      param_6 = param_6 + 1;
      pfVar10 = pfVar10 + 1;
    }
    *(float *)(param_1 + 0x964) = *param_7;
    *(float *)(param_1 + 0x968) = param_7[1];
    *(float *)(param_1 + 0x96c) = param_7[2];
    *(float *)(param_1 + 0x970) = param_7[3];
    FUN_00539660(param_1 + 0x820,param_1 + 0x7a0,param_1 + 0x7e0);
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  return;
}



// --- FUN_005445e0 @ 005445e0 (1093 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005445e0(int param_1,float *param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  ushort in_FPUControlWord;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined8 local_18;
  uint local_10;
  float local_c;
  float local_8;
  
  if (*(char *)(param_1 + 0x500) == '\0') {
    uVar6 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x48))(0);
    local_10 = uVar6;
    iVar7 = (**(code **)(**(int **)(param_1 + 0x69c) + 0x4c))(0);
    local_8 = (float)(int)uVar6;
    local_18 = CONCAT44(iVar7,(uint)local_18);
    if ((int)uVar6 < 0) {
      local_8 = local_8 + _DAT_00c48174;
    }
    local_c = (float)iVar7;
    if (iVar7 < 0) {
      local_c = local_c + _DAT_00c48174;
    }
    puVar1 = (undefined4 *)(param_1 + 0x7a0);
    *puVar1 = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7a4) = 0;
    *(undefined4 *)(param_1 + 0x7a8) = 0;
    *(undefined4 *)(param_1 + 0x7ac) = 0;
    *(undefined4 *)(param_1 + 0x7b0) = 0;
    fVar8 = _DAT_00c468a0;
    *(float *)(param_1 + 0x7b4) = _DAT_00c468a0;
    *(undefined4 *)(param_1 + 0x7b8) = 0;
    *(undefined4 *)(param_1 + 0x7bc) = 0;
    *(undefined4 *)(param_1 + 0x7c0) = 0;
    *(undefined4 *)(param_1 + 0x7c4) = 0;
    *(undefined4 *)(param_1 + 0x7cc) = 0;
    *(undefined4 *)(param_1 + 0x7c8) = 0x3f800000;
    *(float *)(param_1 + 2000) = _DAT_00c4a2a8;
    fVar3 = _DAT_00c468a4;
    *(float *)(param_1 + 0x7d4) = _DAT_00c468a4;
    *(float *)(param_1 + 0x890) = fVar3;
    *(float *)(param_1 + 0x894) = fVar3;
    *(undefined4 *)(param_1 + 0x7d8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7dc) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x860) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x888) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x89c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x864) = 0;
    *(undefined4 *)(param_1 + 0x868) = 0;
    *(undefined4 *)(param_1 + 0x86c) = 0;
    *(undefined4 *)(param_1 + 0x870) = 0;
    *(undefined4 *)(param_1 + 0x878) = 0;
    *(undefined4 *)(param_1 + 0x87c) = 0;
    *(undefined4 *)(param_1 + 0x880) = 0;
    *(undefined4 *)(param_1 + 0x884) = 0;
    *(undefined4 *)(param_1 + 0x88c) = 0;
    *(float *)(param_1 + 0x874) = fVar8;
    *(float *)(param_1 + 0x898) = fVar8;
    (**(code **)(**(int **)(param_1 + 0xac) + 0xb0))(*(int **)(param_1 + 0xac),2,puVar1);
    *(undefined4 *)(param_1 + 0x470) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x458) = 0x3f800000;
    fVar3 = _DAT_00c468a0;
    local_24 = 0;
    local_20 = _DAT_00c468a0;
    *(undefined4 *)(param_1 + 0x474) = 0;
    local_1c = 0;
    *(undefined4 *)(param_1 + 0x45c) = 0;
    *(undefined4 *)(param_1 + 0x488) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x478) = 0;
    uVar5 = _DAT_00c71e3c;
    *(undefined4 *)(param_1 + 0x460) = 0;
    *(undefined4 *)(param_1 + 0x48c) = uVar5;
    *(undefined4 *)(param_1 + 0x47c) = 0;
    *(undefined4 *)(param_1 + 0x464) = 0;
    *(float *)(param_1 + 0x480) = fVar3;
    *(float *)(param_1 + 0x468) = fVar3;
    *(undefined4 *)(param_1 + 0x484) = 0;
    *(undefined4 *)(param_1 + 0x46c) = 0;
    fVar8 = _DAT_00c46894;
    pfVar2 = (float *)(param_1 + 0x7e0);
    *pfVar2 = _DAT_00c46894;
    *(undefined4 *)(param_1 + 0x7f0) = 0;
    *(undefined4 *)(param_1 + 0x800) = 0;
    *(float *)(param_1 + 0x810) = fVar3 / local_8;
    *(undefined4 *)(param_1 + 0x7e4) = 0;
    *(undefined4 *)(param_1 + 0x804) = 0;
    *(float *)(param_1 + 0x7f4) = fVar8;
    *(float *)(param_1 + 0x814) = 1.0 / local_c;
    *(undefined4 *)(param_1 + 0x7e8) = 0;
    *(undefined4 *)(param_1 + 0x7f8) = 0;
    *(undefined4 *)(param_1 + 0x808) = _DAT_00c71e38;
    *(undefined4 *)(param_1 + 0x818) = _DAT_00c71e34;
    *(undefined4 *)(param_1 + 0x7ec) = 0;
    *(undefined4 *)(param_1 + 0x7fc) = 0;
    *(undefined4 *)(param_1 + 0x80c) = 0;
    *(undefined4 *)(param_1 + 0x81c) = 0x3f800000;
    (**(code **)(**(int **)(param_1 + 0xac) + 0xb0))(*(int **)(param_1 + 0xac),3,pfVar2);
    if (param_2 == (float *)0x0) {
      local_28 = 0;
      local_40 = 0;
      local_24 = 0x3f800000;
      local_3c = 0;
      local_20 = 1.0;
      local_38 = local_10;
      local_1c = 0;
      *(undefined4 *)(param_1 + 0x964) = 0;
      fVar8 = 0.0;
      local_34 = local_18._4_4_;
      *(undefined4 *)(param_1 + 0x968) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x96c) = 0x3f800000;
    }
    else {
      local_18._0_4_ = (uint)(longlong)ROUND(*param_2 * local_8);
      local_40 = (uint)local_18;
      local_18._0_4_ = (uint)(longlong)ROUND((1.0 - param_2[2]) * local_c);
      local_3c = (uint)local_18;
      local_18._0_4_ = (uint)(longlong)ROUND((param_2[1] - *param_2) * local_8);
      local_38 = (uint)local_18;
      fVar8 = param_2[2];
      fVar3 = param_2[3];
      local_10 = in_FPUControlWord | 0xc00;
      *(float *)(param_1 + 0x964) = *param_2;
      local_18 = (longlong)ROUND((fVar8 - fVar3) * local_c);
      local_34 = (uint)local_18;
      *(float *)(param_1 + 0x968) = param_2[1];
      *(float *)(param_1 + 0x96c) = param_2[2];
      fVar8 = param_2[3];
    }
    local_30 = 0;
    *(float *)(param_1 + 0x970) = fVar8;
    local_2c = 0x3f800000;
    (**(code **)(**(int **)(param_1 + 0xac) + 0xbc))(*(int **)(param_1 + 0xac),&local_40);
    iVar7 = *(int *)(param_1 + 0x6d0);
    *(undefined4 *)(iVar7 + 0x78) = 0x3f800000;
    uVar5 = _DAT_00c4d7f8;
    *(undefined4 *)(iVar7 + 0x7c) = _DAT_00c4d7f8;
    *(undefined4 *)(iVar7 + 0x80) = _DAT_00c71e3c;
    fVar3 = _DAT_00c46894;
    fVar8 = local_8 * _DAT_00c46894;
    *(undefined1 *)(param_1 + 0x960) = 1;
    fVar4 = _DAT_00c468a4;
    fVar8 = 1.0 / fVar8;
    *(float *)(param_1 + 0x948) = fVar8 - _DAT_00c468a4;
    *(float *)(param_1 + 0x94c) = fVar8 + fVar4;
    fVar8 = 1.0 / (fVar3 * local_c);
    *(float *)(param_1 + 0x950) = fVar4 - fVar8;
    *(float *)(param_1 + 0x954) = _DAT_00c4a2a8 - fVar8;
    *(undefined4 *)(param_1 + 0x958) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x95c) = uVar5;
    FUN_00539660(param_1 + 0x820,puVar1,pfVar2);
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  return;
}



// --- FUN_00544a30 @ 00544a30 (75 bytes) ---

void FUN_00544a30(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  
  if (param_1 != (int *)0x0) {
    for (puVar2 = (undefined4 *)(**(code **)(*param_1 + 8))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00d6fa2c) {
        bVar1 = 1;
        goto LAB_00544a60;
      }
    }
    bVar1 = 0;
LAB_00544a60:
    if ((-(uint)bVar1 & (uint)param_1) != 0) {
      FUN_00556ce0(-(uint)bVar1 & (uint)param_1);
    }
  }
  return;
}



// --- FUN_00544a80 @ 00544a80 (34 bytes) ---

void __thiscall FUN_00544a80(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_2 + 0x1c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x6c0) + 0x18))(param_2);
  }
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0356.c (funcs 14201..14240 / 52225) ===

// --- FUN_00761f40 @ 00761f40 (1061 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00761f40(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 ******ppppppuVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined4 ****local_5c;
  int local_58 [4];
  undefined1 local_48 [4];
  undefined4 *****local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05854;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1[0x2b] + 0x48) = 0;
  local_1c = param_1;
  piVar3 = (int *)FUN_0046fec0(0,0,0,0);
  local_5c = (undefined4 ****)0x0;
  _memset(local_58,0,0x2c);
  iVar11 = 0;
  do {
    iVar4 = _rand();
    iVar10 = iVar11 + 1;
    local_44[iVar11 + -6] = (undefined4 *****)(iVar4 % 0x32 + 0x33);
    iVar11 = iVar10;
  } while (iVar10 < 0xc);
  local_14 = param_2;
  local_18 = 0x40;
  do {
    iVar11 = 0;
    do {
      if (iVar11 < 0xaa) {
        if (iVar11 < 0x2e) {
          iVar4 = 0;
        }
        else if (iVar11 - 0x2fU < 0x27) {
          iVar4 = 1;
        }
        else {
          iVar4 = (0x26 < iVar11 - 0x57U) + 2;
        }
        uVar12 = (uint)*(byte *)(local_14 + iVar11);
        *piVar3 = -1 - ((((int)(local_58[iVar4 * 3 + 1] * uVar12) / 100 & 0xffU) * 0x100 +
                        ((int)(local_58[iVar4 * 3] * uVar12) / 100 & 0xffU)) * 0x100 +
                       ((int)((int)(&local_5c)[iVar4 * 3] * uVar12) / 100 & 0xffU));
        param_1 = local_1c;
      }
      else {
        *piVar3 = -1;
      }
      iVar11 = iVar11 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar11 < 0x100);
    local_14 = local_14 + 0xaa;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  FUN_009d7930();
  local_2c = 0;
  local_24 = _DAT_00c8b620;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_28 = 0;
  local_20 = _DAT_00c9171c;
  *(int *)(param_1[0x2c] + 0x68) = *(int *)(param_1[0x2c] + 0x68) + 1;
  FUN_009c4920(param_1[0x2a]);
  (**(code **)(*(int *)param_1[0x2d] + 0x34))(&local_2c);
  FUN_009c5940();
  if (param_5 == 3) {
    puVar5 = (undefined4 *)FUN_00401370(0x18);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5[1] = 0;
      *(undefined1 *)(puVar5 + 2) = 0;
      puVar5[3] = 60000;
      *(undefined2 *)(puVar5 + 4) = 1;
      *(undefined2 *)((int)puVar5 + 0x12) = 0;
      *(undefined1 *)(puVar5 + 5) = 1;
      *puVar5 = CCaptchaReturnEvent::vftable;
    }
    param_1[0x30] = (int)puVar5;
    FUN_00a24ea0(puVar5,60000);
  }
  fVar2 = _DAT_00d71370 + _DAT_00c99d90;
  param_1[0x33] = param_5;
  param_1[0x32] = (int)fVar2;
  if (param_1[1] != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar6 = FUN_009c0700(7);
    piVar3 = (int *)___RTDynamicCast(uVar6,uVar13,pTVar14,pTVar15,uVar16);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\CaptchaWnd.cpp",7);
    }
    else {
      iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2757);
      if (*(uint *)(iVar11 + 0x18) < 0x10) {
        pcVar9 = (char *)(iVar11 + 4);
      }
      else {
        pcVar9 = *(char **)(iVar11 + 4);
      }
      local_34 = 0;
      local_30 = 0xf;
      local_44[0] = (undefined4 *****)((uint)local_44[0] & 0xffffff00);
      pcVar7 = pcVar9;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar9,(int)pcVar7 - (int)(pcVar9 + 1));
      local_8._0_1_ = 1;
      ppppppuVar8 = (undefined4 ******)local_44[0];
      if (local_30 < 0x10) {
        ppppppuVar8 = local_44;
      }
      (**(code **)(*piVar3 + 0x48))(ppppppuVar8,DAT_00d44290,1);
      local_8._0_1_ = 0;
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44[0]);
      }
    }
  }
  if (param_1[1] != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar13 = 0;
    uVar6 = FUN_009c0700(8);
    piVar3 = (int *)___RTDynamicCast(uVar6,uVar13,pTVar14,pTVar15,uVar16);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\CaptchaWnd.cpp",8);
    }
    else {
      iVar11 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2758);
      if (*(uint *)(iVar11 + 0x18) < 0x10) {
        pcVar9 = (char *)(iVar11 + 4);
      }
      else {
        pcVar9 = *(char **)(iVar11 + 4);
      }
      local_30 = 0xf;
      local_34 = 0;
      local_44[0] = (undefined4 *****)((uint)local_44[0] & 0xffffff00);
      pcVar7 = pcVar9;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar9,(int)pcVar7 - (int)(pcVar9 + 1));
      local_8._0_1_ = 2;
      FUN_004ff500(local_48,&DAT_00c48228,3 - param_1[0x33]);
      ppppppuVar8 = (undefined4 ******)local_44[0];
      if (local_30 < 0x10) {
        ppppppuVar8 = local_44;
      }
      (**(code **)(*piVar3 + 0x48))(ppppppuVar8,DAT_00d44290,1);
      local_8._0_1_ = 0;
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44[0]);
      }
      local_30 = 0xf;
      local_34 = 0;
      local_44[0] = (undefined4 *****)((uint)local_44[0] & 0xffffff00);
    }
  }
  FUN_00761b40();
  (**(code **)(*param_1 + 0x5c))(1);
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00762370 @ 00762370 (290 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00762370(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 ******ppppppuVar5;
  char *pcVar6;
  undefined1 local_2c [4];
  undefined4 *****local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05866;
  local_10 = ExceptionList;
  if (NAN(*(float *)(param_1 + 200)) == (*(float *)(param_1 + 200) == 0.0)) {
    ExceptionList = &local_10;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2759);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar2 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar2 + 4);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 *****)((uint)local_28[0] & 0xffffff00);
    pcVar3 = pcVar6;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar3 - (int)(pcVar6 + 1));
    local_8 = 0;
    if (*(float *)(param_1 + 200) - _DAT_00d71370 <= 0.0) {
      *(undefined4 *)(param_1 + 200) = 0;
    }
    uVar4 = FUN_004dcc30();
    FUN_004ff500(local_2c,&DAT_00c48228,uVar4);
    ppppppuVar5 = (undefined4 ******)local_28[0];
    if (local_14 < 0x10) {
      ppppppuVar5 = local_28;
    }
    (**(code **)(**(int **)(param_1 + 0xc4) + 0x48))(ppppppuVar5,DAT_00d44290,1);
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007624a0 @ 007624a0 (385 bytes) ---

undefined4 __thiscall FUN_007624a0(int *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  
  iVar4 = *param_2;
  if (iVar4 < 0x3ea) {
    if (iVar4 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
    }
    else {
      if (iVar4 == 0xa4) {
        if ((int *)param_1[0x30] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x30] + 0x28))();
          param_1[0x30] = 0;
        }
        FUN_009bb530(0);
        FUN_009bb460(0);
        (**(code **)(*param_1 + 0x5c))(0);
        return 1;
      }
      if (iVar4 == 0x104) {
        iVar4 = param_2[1];
        if (*(uint *)(iVar4 + 0x3c) < 0x10) {
          pcVar9 = (char *)(iVar4 + 0x28);
        }
        else {
          pcVar9 = *(char **)(iVar4 + 0x28);
        }
        pcVar1 = pcVar9 + 1;
        do {
          cVar3 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar3 != '\0');
        iVar10 = (int)pcVar9 - (int)pcVar1;
        iVar5 = *(int *)(iVar4 + 0x10);
        iVar6 = *(int *)(iVar4 + 0x14);
        iVar7 = *(int *)(iVar4 + 0x1c);
        iVar8 = *(int *)(iVar4 + 0x18);
        if (iVar8 == 1) {
          param_2 = (int *)0xa4;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x66,&param_2);
          puVar11 = (undefined4 *)FUN_004013f0(*(int *)(iVar4 + 0x1c) * iVar10 + 1);
          param_1[0x29] = (int)puVar11;
          *puVar11 = 0;
        }
        if (param_1[0x29] != 0) {
          uVar13 = 0;
          if (iVar10 != -1) {
            do {
              puVar12 = (undefined1 *)FUN_0060d750(uVar13);
              iVar2 = uVar13 + ((iVar5 * iVar6) / iVar7) * (iVar8 + -1);
              uVar13 = uVar13 + 1;
              *(undefined1 *)(iVar2 + param_1[0x29]) = *puVar12;
            } while (uVar13 < iVar10 + 1U);
          }
        }
        if (*(int *)(iVar4 + 0x18) == *(int *)(iVar4 + 0x1c)) {
          FUN_00761f40(param_1[0x29],*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                       *(undefined4 *)(iVar4 + 0x20));
        }
        return 1;
      }
    }
  }
  else if (iVar4 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_00762630 @ 00762630 (30 bytes) ---

undefined4 __thiscall FUN_00762630(undefined4 param_1,byte param_2)

{
  FUN_00761920();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00762660 @ 00762660 (5 bytes) ---

undefined1 FUN_00762660(void)

{
  return 0;
}



// --- FUN_00762670 @ 00762670 (37 bytes) ---

int FUN_00762670(int param_1,undefined4 *param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(param_1 - 0x1389U >> 8);
  if (param_1 - 0x1389U < 8) {
    *param_2 = 1;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}



// --- FUN_007626a0 @ 007626a0 (397 bytes) ---

int * FUN_007626a0(undefined2 param_1)

{
  int *piVar1;
  
  switch(param_1) {
  case 1:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3e9);
    return piVar1;
  case 2:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ea);
    return piVar1;
  case 3:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3eb);
    return piVar1;
  case 4:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ec);
    return piVar1;
  case 5:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ed);
    return piVar1;
  case 6:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ee);
    return piVar1;
  case 7:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ef);
    return piVar1;
  case 8:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3f0);
    return piVar1;
  case 9:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3f1);
    return piVar1;
  case 10:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3f2);
    return piVar1;
  case 0xb:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3f3);
    return piVar1;
  case 0xc:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3f4);
    return piVar1;
  case 0xd:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x3f5);
    return piVar1;
  default:
    return DAT_00d7c4e4 + 1;
  case 0x60:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x366f);
    return piVar1;
  case 0x61:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c75);
    return piVar1;
  case 0x62:
    piVar1 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x38))(0x2956);
    return piVar1;
  }
}



// --- FUN_007628e0 @ 007628e0 (67 bytes) ---

short __thiscall FUN_007628e0(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  
  sVar1 = *(short *)(param_1 + 0xa4) * 8 + param_2 + -0x1389;
  if (*(int *)(param_1 + 0xc4) == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = (short)(*(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 1);
  }
  if (sVar2 <= sVar1) {
    sVar1 = -1;
  }
  return sVar1;
}



// --- FUN_00762930 @ 00762930 (148 bytes) ---

int __thiscall FUN_00762930(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar4 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xc4);
    if (iVar1 == 0) {
      sVar3 = 0;
    }
    else {
      sVar3 = (short)(*(int *)(param_1 + 200) - iVar1 >> 1);
    }
    sVar2 = 0;
    if (sVar3 <= sVar4) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar1 >> 1) <= (uint)(int)sVar4)) {
      FUN_004dd294();
    }
    sVar2 = sVar4;
    if (param_2 == *(short *)(*(int *)(param_1 + 0xc4) + sVar4 * 2)) break;
    sVar4 = sVar4 + 1;
  }
  sVar4 = (short)((int)((int)sVar2 + ((int)sVar2 >> 0x1f & 7U)) >> 3);
  *(short *)(param_1 + 0xa4) = sVar4;
  if (sVar4 < 0) {
    *(undefined2 *)(param_1 + 0xa4) = 0;
  }
  return (int)*(short *)(param_1 + 0xa4);
}



// --- FUN_007629d0 @ 007629d0 (79 bytes) ---

undefined4 FUN_007629d0(int param_1)

{
  int iVar1;
  short sVar2;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\SpellNormalWnd.cpp",0xcc);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
    if (iVar1 - 0x1389U < 8) {
      sVar2 = FUN_007628e0(iVar1);
      if (-1 < sVar2) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00762a20 @ 00762a20 (118 bytes) ---

undefined2 __thiscall FUN_00762a20(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  
  iVar1 = *(int *)(param_1 + 0xc4);
  sVar2 = *(short *)(param_1 + 0xa4) * 8 + param_2 + -0x1389;
  if (iVar1 == 0) {
    sVar3 = 0;
  }
  else {
    sVar3 = (short)(*(int *)(param_1 + 200) - iVar1 >> 1);
  }
  if ((sVar2 < sVar3) && (-1 < sVar2)) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 200) - iVar1 >> 1) <= (uint)(int)sVar2)) {
      FUN_004dd294();
    }
    return *(undefined2 *)(*(int *)(param_1 + 0xc4) + sVar2 * 2);
  }
  return 0;
}



// --- FUN_00762aa0 @ 00762aa0 (144 bytes) ---

void __fastcall FUN_00762aa0(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar4 = 0x1389;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CSlot::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar4);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\SpellNormalWnd.cpp",iVar4);
      }
      else {
        sVar1 = FUN_00762a20(*(undefined4 *)(*(int *)(iVar3 + 8) + 4));
        if (((sVar1 < 1) || (4 < sVar1)) && (*(char *)(iVar3 + 0x20) != '\0')) {
          FUN_009c2110(3,0);
        }
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x1391);
  return;
}



// --- FUN_00762b30 @ 00762b30 (135 bytes) ---

void __fastcall FUN_00762b30(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05886;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CSpellNormalWnd::vftable;
  local_8 = 1;
  FUN_009bfbd0("SPELLNORMAL");
  if (param_1[0x31] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x31]);
  }
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00762bc0 @ 00762bc0 (1488 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00762bc0(int param_1)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 ****ppppuVar10;
  int *piVar11;
  char *pcVar12;
  short sVar13;
  uint uVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined1 local_94 [4];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  undefined1 local_78 [20];
  undefined4 ***local_64 [4];
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined4 ***local_48 [4];
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c058bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    ExceptionList = &local_10;
    uVar5 = FUN_009c0700(0x7f8);
    iVar6 = ___RTDynamicCast(uVar5,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\SpellNormalWnd.cpp",0x7f8);
    }
  }
  if (*(short *)(param_1 + 0xa4) < 1) {
    *(undefined2 *)(param_1 + 0xa4) = 0;
    uVar5 = 3;
  }
  else {
    uVar5 = 0;
  }
  FUN_009c0f00(uVar5);
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar5 = FUN_009c0700(0x802);
    iVar6 = ___RTDynamicCast(uVar5,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\SpellNormalWnd.cpp",0x802);
    }
  }
  if (*(short *)(param_1 + 0xa4) < *(short *)(param_1 + 0xa6)) {
    uVar5 = 0;
  }
  else {
    *(short *)(param_1 + 0xa4) = *(short *)(param_1 + 0xa6);
    uVar5 = 3;
  }
  FUN_009c0f00(uVar5);
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar5 = FUN_009c0700(0xbc2);
    local_1c = (int *)___RTDynamicCast(uVar5,uVar15,pTVar16,pTVar17,uVar18);
    if (local_1c == (int *)0x0) {
      FUN_009bfc70("..\\SpellNormalWnd.cpp",0xbc2);
    }
  }
  iVar6 = *local_1c;
  uVar5 = FUN_004fea80("%hd/%hd",*(short *)(param_1 + 0xa4) + 1,*(short *)(param_1 + 0xa6) + 1,
                       DAT_00d44290,1);
  (**(code **)(iVar6 + 0x48))(uVar5);
  local_18 = 0;
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  iVar6 = *(int *)(param_1 + 0xc4);
  uVar3 = *(short *)(param_1 + 0xa4) * 8;
  uVar14 = (uint)uVar3;
  local_8 = 0;
  uVar7 = (uint)(ushort)(uVar3 + 8);
  if (iVar6 == 0) {
    sVar13 = 0;
  }
  else {
    sVar13 = (short)(*(int *)(param_1 + 200) - iVar6 >> 1);
  }
  if (sVar13 < (short)(uVar3 + 8)) {
    if (iVar6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(int *)(param_1 + 200) - iVar6 >> 1 & 0xffff;
    }
  }
  if ((short)uVar3 < 0) {
    uVar14 = 0;
  }
  piVar8 = (int *)(uVar7 - uVar14 & 0xffff);
  local_24 = 0;
  local_1c = piVar8;
  if (0 < (short)(uVar7 - uVar14)) {
    local_30 = (int)(short)uVar14;
    do {
      iVar6 = (int)(short)local_24;
      uVar7 = local_30 + iVar6;
      if ((*(int *)(local_14 + 0xc4) == 0) ||
         ((uint)(*(int *)(local_14 + 200) - *(int *)(local_14 + 0xc4) >> 1) <= uVar7)) {
        FUN_004dd294();
      }
      uVar3 = *(ushort *)(*(int *)(local_14 + 0xc4) + uVar7 * 2);
      local_28 = (uint)uVar3;
      if (uVar3 != 0) {
        if (*(int *)(local_14 + 4) != 0) {
          uVar18 = 0;
          pTVar17 = &CSlot::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar5 = FUN_009c0700(iVar6 + 0x1389);
          local_20 = (int *)___RTDynamicCast(uVar5,uVar15,pTVar16,pTVar17,uVar18);
          if (local_20 == (int *)0x0) {
            FUN_009bfc70("..\\SpellNormalWnd.cpp",iVar6 + 0x1389);
          }
        }
        if (*(int *)(local_14 + 4) != 0) {
          uVar18 = 0;
          pTVar17 = &CText::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar5 = FUN_009c0700(iVar6 + 0xfa1);
          piVar8 = (int *)___RTDynamicCast(uVar5,uVar15,pTVar16,pTVar17,uVar18);
          if (piVar8 == (int *)0x0) {
            FUN_009bfc70("..\\SpellNormalWnd.cpp",iVar6 + 0xfa1);
          }
        }
        if ((local_20 == (int *)0x0) || (piVar8 == (int *)0x0)) goto LAB_00763181;
        (**(code **)(*piVar8 + 0x4c))();
        uVar7 = local_28;
        uVar5 = FUN_007626a0(local_28);
        local_34 = 0xf;
        local_38 = 0;
        local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
        FUN_004095b0(uVar5,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0x10 < local_38) {
          local_7c = 0xf;
          local_80 = 0;
          local_90 = local_90 & 0xffffff00;
          FUN_004096a0(&DAT_00c5747c,3);
          local_8._0_1_ = 2;
          FUN_004ff130(local_4c,local_94,0x10);
          local_8._0_1_ = 1;
          if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_90);
          }
        }
        local_8._0_1_ = 1;
        ppppuVar10 = (undefined4 ****)local_48[0];
        if (local_34 < 0x10) {
          ppppuVar10 = local_48;
        }
        (**(code **)(*piVar8 + 0x48))(ppppuVar10,0xffffff,1);
        pcVar9 = (char *)FUN_004fea80("normal%02d.dds",(int)(short)uVar7);
        local_50 = 0xf;
        local_54 = 0;
        local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
        pcVar12 = pcVar9;
        do {
          cVar2 = *pcVar12;
          pcVar12 = pcVar12 + 1;
        } while (cVar2 != '\0');
        FUN_004096a0(pcVar9,(int)pcVar12 - (int)(pcVar9 + 1));
        local_8._0_1_ = 3;
        FUN_009ecf20(0xf);
        ppppuVar10 = (undefined4 ****)local_64[0];
        if (local_50 < 0x10) {
          ppppuVar10 = local_64;
        }
        local_2c = FUN_00455150(ppppuVar10);
        local_8._0_1_ = 4;
        local_28 = FUN_009bbd10(&local_2c,1);
        iVar6 = local_2c;
        local_8 = CONCAT31(local_8._1_3_,3);
        if (local_2c != 0) {
          uVar4 = *(undefined2 *)(local_2c + -2);
          piVar11 = (int *)(local_2c + -8);
          LOCK();
          iVar1 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            FUN_00401000();
            FUN_00455030(iVar6,uVar4);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_009ecf70(DAT_00d4499c);
        piVar11 = local_20;
        if (local_28 != 0) {
          FUN_009c4920(local_28);
          (**(code **)(*piVar11 + 0x34))(local_78);
        }
        (**(code **)(*piVar11 + 0x38))(1);
        (**(code **)(*piVar8 + 0x38))(1);
        local_18 = local_18 + 1;
        if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_64[0]);
        }
        local_50 = 0xf;
        local_54 = 0;
        local_64[0] = (undefined4 ***)((uint)local_64[0] & 0xffffff00);
        local_8 = local_8 & 0xffffff00;
        if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_48[0]);
        }
        local_34 = 0xf;
        local_38 = 0;
        local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
      }
      local_24 = local_24 + 1;
      param_1 = local_14;
    } while ((short)local_24 < (short)local_1c);
  }
  local_18 = (int)(short)local_18;
  if (local_18 < 8) {
    iVar6 = local_18 + 0xfa1;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CSlot::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar5 = FUN_009c0700(iVar6 + 1000);
        local_20 = (int *)___RTDynamicCast(uVar5,uVar15,pTVar16,pTVar17,uVar18);
        if (local_20 == (int *)0x0) {
          FUN_009bfc70("..\\SpellNormalWnd.cpp",iVar6 + 1000);
        }
        param_1 = local_14;
        if (*(int *)(local_14 + 4) != 0) {
          uVar18 = 0;
          pTVar17 = &CText::RTTI_Type_Descriptor;
          pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar15 = 0;
          uVar5 = FUN_009c0700(iVar6);
          piVar8 = (int *)___RTDynamicCast(uVar5,uVar15,pTVar16,pTVar17,uVar18);
          param_1 = local_14;
          if (piVar8 == (int *)0x0) {
            FUN_009bfc70("..\\SpellNormalWnd.cpp",iVar6);
            param_1 = local_14;
          }
        }
      }
      if ((local_20 == (int *)0x0) || (piVar8 == (int *)0x0)) break;
      (**(code **)(*local_20 + 0x38))(0);
      (**(code **)(*piVar8 + 0x4c))();
      (**(code **)(*piVar8 + 0x38))(0);
      local_18 = local_18 + 1;
      iVar6 = iVar6 + 1;
    } while (local_18 < 8);
  }
LAB_00763181:
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_007631b0 @ 007631b0 (91 bytes) ---

undefined4 FUN_007631b0(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  
  if (((param_2 - 0x1389U < 8) && (param_3 == 1)) && (*(int *)(param_4 + 4) == 1)) {
    sVar1 = FUN_00762a20(param_2);
    if (sVar1 != 0) {
      uVar2 = FUN_007626a0(sVar1);
      FUN_00500040(uVar2);
      *param_1 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00763210 @ 00763210 (154 bytes) ---

undefined4 * __fastcall FUN_00763210(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c058db;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x2f] = 0;
  *param_1 = CSpellNormalWnd::vftable;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined2 *)((int)param_1 + 0xa6) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  local_8 = 1;
  FUN_009c0290(0x4d);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007632b0 @ 007632b0 (1362 bytes) ---

byte __thiscall FUN_007632b0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  short sVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  bool bVar19;
  undefined4 uVar20;
  TypeDescriptor *pTVar21;
  TypeDescriptor *pTVar22;
  undefined4 uVar23;
  undefined1 local_14 [8];
  int *local_c;
  uint local_8;
  
  local_c = param_1;
  cVar5 = FUN_009c0090(param_2);
  if (cVar5 != '\0') {
    local_8 = 0;
    param_2._3_1_ = FUN_006e3de0(&local_8,0x7ee,"..\\SpellNormalWnd.cpp");
    param_2._3_1_ = param_2._3_1_ & 1;
    bVar6 = FUN_006e3de0(&local_8,0x80c,"..\\SpellNormalWnd.cpp");
    bVar7 = FUN_006e3de0(&local_8,0x7f8,"..\\SpellNormalWnd.cpp");
    bVar8 = FUN_006e3de0(&local_8,0x802,"..\\SpellNormalWnd.cpp");
    bVar9 = FUN_006e3de0(param_1 + 0x2a,0x816,"..\\SpellNormalWnd.cpp");
    if (param_1[0x2a] != 0) {
      iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12d);
      if (*(uint *)(iVar14 + 0x18) < 0x10) {
        iVar14 = iVar14 + 4;
      }
      else {
        iVar14 = *(int *)(iVar14 + 4);
      }
      FUN_009c15e0(iVar14);
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    bVar10 = FUN_006e3de0(param_1 + 0x2c,0x7e4,"..\\SpellNormalWnd.cpp");
    if (param_1[0x2c] != 0) {
      iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29f);
      if (*(uint *)(iVar14 + 0x18) < 0x10) {
        iVar14 = iVar14 + 4;
      }
      else {
        iVar14 = *(int *)(iVar14 + 4);
      }
      FUN_009c15e0(iVar14);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    bVar11 = FUN_006e3de0(param_1 + 0x2b,0x7da,"..\\SpellNormalWnd.cpp");
    if (param_1[0x2b] != 0) {
      iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29e);
      if (*(uint *)(iVar14 + 0x18) < 0x10) {
        iVar14 = iVar14 + 4;
      }
      else {
        iVar14 = *(int *)(iVar14 + 4);
      }
      FUN_009c15e0(iVar14);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    bVar12 = FUN_006e3de0(param_1 + 0x2d,0x820,"..\\SpellNormalWnd.cpp");
    bVar12 = param_2._3_1_ & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12;
    if (bVar12 != 0) {
      iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x267f);
      if (*(uint *)(iVar14 + 0x18) < 0x10) {
        iVar14 = iVar14 + 4;
      }
      else {
        iVar14 = *(int *)(iVar14 + 4);
      }
      FUN_009c15e0(iVar14);
      iVar14 = FUN_00604210();
      if (*(int *)(iVar14 + 0x1c) < 0x2d) {
        FUN_009c0f00(3);
      }
      else {
        FUN_009c0f00(1);
        FUN_009c0fe0();
      }
    }
    bVar6 = FUN_006e3de0(param_1 + 0x2e,0x82a,"..\\SpellNormalWnd.cpp");
    if (param_1[0x2e] != 0) {
      iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c45);
      if (*(uint *)(iVar14 + 0x18) < 0x10) {
        iVar14 = iVar14 + 4;
      }
      else {
        iVar14 = *(int *)(iVar14 + 4);
      }
      FUN_009c15e0(iVar14);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    bVar7 = FUN_006d36d0(param_1[1],3000,0x29e,"..\\SpellNormalWnd.cpp");
    param_2._3_1_ = FUN_006d36d0(param_1[1],0x80c,0x128,"..\\SpellNormalWnd.cpp");
    param_2._3_1_ = bVar12 & bVar6 & bVar7 & param_2._3_1_;
    if (param_2._3_1_ != 0) {
      iVar14 = 0xfa1;
      local_8 = 8;
      do {
        if (param_1[1] == 0) {
          bVar19 = false;
        }
        else {
          uVar23 = 0;
          pTVar22 = &CText::RTTI_Type_Descriptor;
          pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar20 = 0;
          uVar15 = FUN_009c0700(iVar14);
          iVar16 = ___RTDynamicCast(uVar15,uVar20,pTVar21,pTVar22,uVar23);
          if (iVar16 == 0) {
            FUN_009bfc70("..\\SpellNormalWnd.cpp",iVar14);
          }
          bVar19 = iVar16 != 0;
        }
        param_2._3_1_ = param_2._3_1_ & bVar19;
        iVar14 = iVar14 + 1;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
      iVar14 = 0x1389;
      local_8 = 8;
      do {
        if (param_1[1] == 0) {
          bVar19 = false;
        }
        else {
          uVar23 = 0;
          pTVar22 = &CSlot::RTTI_Type_Descriptor;
          pTVar21 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar20 = 0;
          uVar15 = FUN_009c0700(iVar14);
          iVar16 = ___RTDynamicCast(uVar15,uVar20,pTVar21,pTVar22,uVar23);
          if (iVar16 == 0) {
            FUN_009bfc70("..\\SpellNormalWnd.cpp",iVar14);
          }
          bVar19 = iVar16 != 0;
        }
        param_2._3_1_ = param_2._3_1_ & bVar19;
        iVar14 = iVar14 + 1;
        local_8 = local_8 - 1;
      } while (local_8 != 0);
    }
    piVar4 = local_c;
    uVar17 = 1;
    piVar18 = local_c + 0x30;
    do {
      local_8 = uVar17 & 0xffff;
      uVar1 = piVar4[0x31];
      if ((uVar1 == 0) ||
         ((uint)((int)(piVar4[0x33] - uVar1) >> 1) <= (uint)((int)(piVar4[0x32] - uVar1) >> 1))) {
        uVar3 = piVar4[0x32];
        if (uVar3 < uVar1) {
          FUN_004dd294();
        }
        FUN_005fce90(local_14,piVar18,uVar3,&local_8);
      }
      else {
        puVar2 = (undefined2 *)piVar4[0x32];
        *puVar2 = (short)uVar17;
        piVar4[0x32] = (int)(puVar2 + 1);
      }
      uVar17 = uVar17 + 1;
    } while ((int)uVar17 < 0xe);
    iVar14 = FUN_00604210();
    if (*(int *)(iVar14 + 0x1fc) != 0) {
      uVar17 = piVar4[0x31];
      local_8 = 0x62;
      if ((uVar17 == 0) ||
         ((uint)((int)(piVar4[0x33] - uVar17) >> 1) <= (uint)((int)(piVar4[0x32] - uVar17) >> 1))) {
        uVar1 = piVar4[0x32];
        if (uVar1 < uVar17) {
          FUN_004dd294();
        }
        FUN_005fce90(local_14,piVar18,uVar1,&local_8);
      }
      else {
        puVar2 = (undefined2 *)piVar4[0x32];
        *puVar2 = 0x62;
        piVar4[0x32] = (int)(puVar2 + 1);
      }
    }
    uVar17 = piVar4[0x31];
    local_8 = 0x61;
    if ((uVar17 == 0) ||
       ((uint)((int)(piVar4[0x33] - uVar17) >> 1) <= (uint)((int)(piVar4[0x32] - uVar17) >> 1))) {
      uVar1 = piVar4[0x32];
      if (uVar1 < uVar17) {
        FUN_004dd294();
      }
      FUN_005fce90(local_14,piVar18,uVar1,&local_8);
    }
    else {
      puVar2 = (undefined2 *)piVar4[0x32];
      *puVar2 = 0x61;
      piVar4[0x32] = (int)(puVar2 + 1);
    }
    uVar17 = piVar4[0x31];
    local_8 = 0x60;
    if ((uVar17 == 0) ||
       ((uint)((int)(piVar4[0x33] - uVar17) >> 1) <= (uint)((int)(piVar4[0x32] - uVar17) >> 1))) {
      uVar1 = piVar4[0x32];
      if (uVar1 < uVar17) {
        FUN_004dd294();
      }
      FUN_005fce90(local_14,piVar18,uVar1,&local_8);
    }
    else {
      puVar2 = (undefined2 *)piVar4[0x32];
      *puVar2 = 0x60;
      piVar4[0x32] = (int)(puVar2 + 1);
    }
    piVar18 = local_c;
    bVar6 = FUN_006d36d0(local_c[1],99999,0x3193,"..\\SpellNormalWnd.cpp");
    if (piVar4[0x31] == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = piVar4[0x32] - piVar4[0x31] >> 1;
    }
    sVar13 = (short)(uVar17 >> 3);
    *(short *)((int)piVar18 + 0xa6) = sVar13;
    if (piVar4[0x31] == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = piVar4[0x32] - piVar4[0x31] >> 1;
    }
    if ((uVar17 & 7) == 0) {
      *(short *)((int)piVar18 + 0xa6) = sVar13 + -1;
    }
    (**(code **)(*piVar18 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_009bfa80("SPELLNORMAL",0);
    return param_2._3_1_ & bVar6;
  }
  return 0;
}



// --- FUN_00763810 @ 00763810 (512 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00763810(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  undefined1 local_2c [4];
  int *local_28;
  int *local_24;
  undefined4 local_20;
  int local_1c;
  float local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c058ed;
  local_10 = ExceptionList;
  local_28 = (int *)0x0;
  local_24 = (int *)0x0;
  local_20 = 0;
  local_8 = 0;
  ExceptionList = &local_10;
  if (DAT_00d7574c == 0) {
    ExceptionList = &local_10;
    FUN_005ef300();
  }
  FUN_00603bd0(local_2c);
  if (local_28 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if ((int)local_24 - (int)local_28 >> 2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_18 = _DAT_00c92ee4;
  local_1c = 0;
  local_14 = 0;
  iVar6 = FUN_006bc060(0xc);
  if (iVar6 != 0) {
    uVar7 = FUN_006bc060(0xc,0,&CFrameWnd::RTTI_Type_Descriptor,&CTeamWnd::RTTI_Type_Descriptor,0);
    local_14 = ___RTDynamicCast(uVar7);
  }
  piVar10 = local_28;
  if (local_24 < local_28) {
    FUN_004dd294();
  }
  do {
    piVar1 = local_24;
    if (local_24 < local_28) {
      FUN_004dd294();
    }
    if (piVar10 == piVar1) {
      if (local_28 == (int *)0x0) {
        ExceptionList = local_10;
        return local_1c;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28);
    }
    if (local_24 <= piVar10) {
      FUN_004dd294();
    }
    piVar1 = (int *)*piVar10;
    iVar6 = (**(code **)(*piVar1 + 4))();
    if (iVar6 == 0x43) {
      iVar6 = piVar1[0x39];
      if (iVar6 != 0) {
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar8 = FUN_00603a70();
        if (((iVar6 != *(int *)(iVar8 + 4)) && ((char)piVar1[0x3a] == '\0')) &&
           ((local_14 == 0 || (cVar5 = FUN_009871e0(piVar1[0x39]), cVar5 == '\0')))) {
          iVar6 = piVar1[0x39];
          if (DAT_00d7574c == 0) {
            FUN_005ef300();
          }
          FUN_00603a70(iVar6);
          cVar5 = FUN_00625090(iVar6);
          if (cVar5 == '\0') goto LAB_007639d9;
        }
      }
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar6 = FUN_00603a70();
      pfVar9 = (float *)FUN_0062ed40();
      fVar2 = *pfVar9 - *(float *)(iVar6 + 0x24);
      fVar3 = pfVar9[1] - *(float *)(iVar6 + 0x28);
      fVar4 = pfVar9[2] - *(float *)(iVar6 + 0x2c);
      fVar2 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
      if (fVar2 < local_18) {
        local_1c = piVar1[1];
        local_18 = fVar2;
      }
    }
LAB_007639d9:
    if (local_24 <= piVar10) {
      FUN_004dd294();
    }
    piVar10 = piVar10 + 1;
  } while( true );
}



// --- FUN_00763a20 @ 00763a20 (364 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00763ae1) */
/* WARNING: Removing unreachable block (ram,0x00763a63) */

void __fastcall FUN_00763a20(int param_1)

{
  short *psVar1;
  rsize_t _DstSize;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  short *_Dst;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1;
  iVar4 = FUN_00604210();
  _Dst = *(short **)(param_1 + 0xc4);
  if (*(int *)(iVar4 + 0x1fc) == 0) {
    if (*(short **)(param_1 + 200) < _Dst) {
      FUN_004dd294();
    }
    while( true ) {
      psVar1 = *(short **)(param_1 + 200);
      if (psVar1 < *(short **)(param_1 + 0xc4)) {
        FUN_004dd294();
      }
      iVar4 = local_8;
      if (_Dst == psVar1) break;
      if (*(short **)(param_1 + 200) <= _Dst) {
        FUN_004dd294();
      }
      if (*_Dst == 0x62) {
        iVar4 = *(int *)(param_1 + 200) - (int)(_Dst + 1) >> 1;
        if (0 < iVar4) {
          _DstSize = iVar4 * 2;
          _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
        }
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + -2;
        cVar2 = FUN_009bf150();
        if (cVar2 == '\0') {
          return;
        }
        FUN_00762bc0();
        return;
      }
      if (*(short **)(param_1 + 200) <= _Dst) {
        FUN_004dd294();
      }
      _Dst = _Dst + 1;
    }
  }
  else {
    if (*(short **)(param_1 + 200) < _Dst) {
      FUN_004dd294();
    }
    while( true ) {
      psVar1 = *(short **)(param_1 + 200);
      if (psVar1 < *(short **)(param_1 + 0xc4)) {
        FUN_004dd294();
      }
      if (_Dst == psVar1) break;
      if (*(short **)(param_1 + 200) <= _Dst) {
        FUN_004dd294();
      }
      if (*_Dst == 0x62) {
        return;
      }
      if (*(short **)(param_1 + 200) <= _Dst) {
        FUN_004dd294();
      }
      _Dst = _Dst + 1;
    }
    local_c = 0x62;
    FUN_005fda40(&local_c);
    iVar4 = local_8;
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      FUN_00762bc0();
    }
  }
  if (*(int *)(param_1 + 0xc4) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 1;
  }
  sVar3 = (short)(uVar5 >> 3);
  *(short *)(iVar4 + 0xa6) = sVar3;
  if (*(int *)(param_1 + 0xc4) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xc4) >> 1;
  }
  if ((uVar5 & 7) == 0) {
    *(short *)(iVar4 + 0xa6) = sVar3 + -1;
    return;
  }
  return;
}



// --- FUN_00763b90 @ 00763b90 (138 bytes) ---

undefined4 FUN_00763b90(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar2 = FUN_00603a70();
  if ((*(uint *)(*(int *)(iVar2 + 0x1c) + 0x40) >> 5 & 1) != 0) {
    return 0;
  }
  if (param_1 == 2) {
    iVar2 = FUN_00604210();
    if ((*(int *)(iVar2 + 0x141c) != 0) &&
       (*(int *)(iVar2 + 0x1420) - *(int *)(iVar2 + 0x141c) >> 1 != 0)) {
      FUN_00604210();
      cVar1 = FUN_00629d00();
      if (cVar1 == '\0') {
        return 0;
      }
    }
  }
  else if (((param_1 != 1) && (param_1 != 4)) && (param_1 < 0x62)) {
    FUN_00604210();
    cVar1 = FUN_00629cd0();
    if (cVar1 != '\0') {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00763c20 @ 00763c20 (1421 bytes) ---

void FUN_00763c20(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 ******local_60 [5];
  uint local_4c;
  undefined4 local_48;
  int local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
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
  undefined4 local_8;
  
  iVar2 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c058ff;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_00763b90(param_1);
  if (cVar1 != '\0') {
    if (iVar2 == 0x62) {
      iVar2 = FUN_00604210();
      if (*(int *)(iVar2 + 0x1fc) != 0) {
        param_1 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x7c,&param_1);
        ExceptionList = local_10;
        return;
      }
    }
    else {
      if (iVar2 == 0x61) {
        param_1 = 0x3ed;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x93,&param_1);
        ExceptionList = local_10;
        return;
      }
      if (iVar2 == 0x60) {
        iVar2 = FUN_00604210();
        if (*(int *)(iVar2 + 0x1c) < 0x42) {
          local_14 = FUN_005f96d0(0x3683);
          local_18 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
          ExceptionList = local_10;
          return;
        }
        cVar1 = (**(code **)(*DAT_00d76b9c + 8))(0xe0);
        if (cVar1 != '\0') {
          param_1 = 0x3ed;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xe0,&param_1);
          ExceptionList = local_10;
          return;
        }
      }
      else {
        if ((4 < iVar2) || (iVar2 == 3)) {
          FUN_005ef690();
          FUN_00603a70();
          cVar1 = FUN_0068acc0();
          if (cVar1 != '\0') {
LAB_0076416f:
            local_24 = FUN_005f96d0(0x25ad);
            local_28 = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
            ExceptionList = local_10;
            return;
          }
          FUN_005ef690();
          iVar3 = FUN_00603a70();
          if (*(char *)(*(int *)(iVar3 + 0x1c) + 0x80) != '\0') {
            FUN_005ef690();
            iVar3 = FUN_00603a70();
            if (*(char *)(*(int *)(iVar3 + 0x1c) + 0xa5) == '\0') goto LAB_0076416f;
          }
          FUN_005ef690();
          iVar3 = FUN_00603a70();
          if ((*(uint *)(*(int *)(iVar3 + 0x1c) + 0x40) >> 9 & 1) != 0) {
            ExceptionList = local_10;
            return;
          }
          FUN_005ef690();
          iVar3 = FUN_00603a70();
          if ((*(uint *)(*(int *)(iVar3 + 0x1c) + 0x40) >> 0x12 & 1) != 0) {
            ExceptionList = local_10;
            return;
          }
          FUN_005ef690();
          iVar3 = FUN_00603a70();
          if ((*(uint *)(*(int *)(iVar3 + 0x1c) + 0x40) >> 10 & 1) != 0) {
            ExceptionList = local_10;
            return;
          }
        }
        iVar3 = *(int *)(DAT_00d75948 + 0x50);
        FUN_005ef690();
        iVar4 = FUN_00603a70();
        if (*(int *)(iVar4 + 4) == iVar3) {
          iVar3 = 0;
        }
        iVar4 = 0;
        if (0 < iVar3) {
          FUN_005ef690();
          iVar4 = FUN_00603010(iVar3);
        }
        switch(iVar2) {
        case 1:
          if (iVar3 != 0) {
            FUN_00611940(iVar3,1,0);
            ExceptionList = local_10;
            return;
          }
          local_14 = FUN_005f96d0(0x2333);
          local_18 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
          ExceptionList = local_10;
          return;
        case 2:
          if (iVar3 != 0) {
            FUN_00611940(iVar3,1,1);
            ExceptionList = local_10;
            return;
          }
          local_1c = FUN_005f96d0(0x2333);
          puVar6 = &local_20;
          local_20 = 3;
          iVar2 = *DAT_00d76b9c;
          uVar7 = 7;
          break;
        case 3:
          FUN_005ef690();
          FUN_00603a70();
          FUN_0068c1b0(1);
          ExceptionList = local_10;
          return;
        case 4:
          iVar2 = FUN_00763810();
          if (iVar2 != 0) {
            FUN_005ef690();
            FUN_00603a70();
            FUN_0068af20(iVar2);
            ExceptionList = local_10;
            return;
          }
          local_24 = FUN_005f96d0(0x254c);
          local_28 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
          ExceptionList = local_10;
          return;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
          FUN_005ef690();
          iVar5 = FUN_00603a70();
          if (-1 < *(int *)(*(int *)(iVar5 + 0x1c) + 0x40)) {
            uVar7 = 0;
            FUN_005ef690(0);
            FUN_00603a70();
            FUN_00669230(uVar7);
            FUN_005ef690();
            FUN_00603a70();
            FUN_0068ef80(iVar2 + 0x31c);
            FUN_00634030((char)iVar2 + '\x01',iVar3);
            if (iVar4 == 0) {
              local_44 = iVar2 * 5 + 0x3e4;
              local_48 = 2;
              local_40 = &DAT_00c4f132;
              (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_48);
            }
            else {
              puVar6 = (undefined4 *)FUN_0062eb70();
              FUN_00409840(*puVar6);
              local_8 = 0;
              FUN_005ef690();
              FUN_00603a70();
              cVar1 = FUN_00624320();
              if (cVar1 != '\0') {
                FUN_005000d0(&DAT_00c71c78);
              }
              if (local_4c < 0x10) {
                local_60[0] = local_60;
              }
              local_34 = FUN_004fea80(&DAT_00c4f13c,local_60[0]);
              local_38 = iVar2 * 5 + 0x3e6;
              local_3c = 2;
              (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_3c);
              uVar7 = FUN_0062ed40();
              FUN_005ef690(uVar7);
              FUN_00603a70();
              FUN_0062ec60();
              FUN_005f9600(uVar7);
              local_8 = 0xffffffff;
              FUN_006703d0();
            }
          }
        default:
          param_1 = 0x87;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&param_1);
          local_28 = 0x88;
          local_24 = 5;
          (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_28);
          puVar6 = &local_30;
          local_30 = 0x88;
          local_2c = 5;
          iVar2 = *DAT_00d76b9c;
          uVar7 = 0xf4;
        }
        (**(code **)(iVar2 + 0x10))(uVar7,puVar6);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007641e0 @ 007641e0 (232 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007641e0(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  iVar6 = 0x1389;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar10 = 0;
      pTVar9 = &CSlot::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar4 = FUN_009c0700(iVar6);
      iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
      if (iVar5 == 0) {
        FUN_009bfc70("..\\SpellNormalWnd.cpp",iVar6);
      }
      else {
        sVar2 = FUN_00762a20(iVar6);
        cVar1 = FUN_00763b90((int)sVar2);
        if (((*(uint *)(*(int *)(iVar3 + 0x1c) + 0x40) >> 5 & 1) == 0) && (cVar1 != '\0')) {
          uVar4 = 0;
        }
        else {
          if (*(int *)(iVar5 + 0x50) != 3) {
            FUN_009c35b0(_DAT_00c468a0);
          }
          uVar4 = 1;
        }
        FUN_009c2280(uVar4,1);
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x1391);
  return;
}



// --- FUN_007642d0 @ 007642d0 (871 bytes) ---

undefined4 __thiscall FUN_007642d0(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 local_58;
  undefined4 local_54;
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
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar1 = param_2;
  iVar3 = *param_2;
  if (iVar3 < 0x122) {
    if (iVar3 == 0x121) {
      FUN_00763a20();
      return 1;
    }
    switch(iVar3) {
    case 0x48:
      local_c = ((undefined4 *)param_2[1])[1];
      local_10 = *(undefined4 *)param_2[1];
      (**(code **)(*param_1 + 0x1c))(&local_10,0);
      return 1;
    case 0x86:
      FUN_00763c20(param_2[1]);
      return 1;
    case 0x87:
      FUN_00762aa0();
      return 1;
    }
  }
  else if (iVar3 < 0x3ea) {
    if (iVar3 == 0x3e9) {
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_18);
      local_20 = 0x3ea;
      local_1c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_20);
      local_28 = 0x3ea;
      local_24 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_28);
      cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x92);
      if (cVar2 != '\0') {
        local_30 = 0x3ea;
        local_2c = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x92,&local_30);
      }
      cVar2 = FUN_009bf710();
      if (cVar2 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      *(undefined2 *)(param_1 + 0x29) = 0;
      FUN_00762bc0();
      if (param_1[0x2a] != 0) {
        FUN_009c0f00(1);
      }
      if (param_1[0x2b] != 0) {
        FUN_009c0f00(0);
      }
      if (param_1[0x2c] != 0) {
        FUN_009c0f00(0);
      }
      iVar3 = FUN_00604210();
      if (*(int *)(iVar3 + 0x1c) < 0x2d) {
        FUN_009c0f00(3);
      }
      else {
        FUN_009c0f00(0);
        FUN_009c0fe0();
      }
      if (param_1[0x2e] != 0) {
        FUN_009c0f00(0);
        return 1;
      }
    }
    else if (iVar3 == 0x122) {
      param_2 = (int *)0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&param_2);
      FUN_00762930((short)piVar1[1]);
      FUN_00762bc0();
      return 1;
    }
  }
  else if (iVar3 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else if (iVar3 == 0x3ec) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      FUN_00762bc0();
      return 1;
    }
  }
  else if (iVar3 == 0x3ed) {
    cVar2 = FUN_009bf150();
    if ((((cVar2 == '\0') && (cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x21), cVar2 == '\0')) &&
        (cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x45), cVar2 == '\0')) &&
       ((cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x5d), cVar2 == '\0' &&
        (cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x92), cVar2 == '\0')))) {
      local_8 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_8);
      return 1;
    }
    local_38 = 0x3ea;
    local_34 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_38);
    local_40 = 0x3ea;
    local_3c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_40);
    local_48 = 0x3ea;
    local_44 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_48);
    local_50 = 0x3ea;
    local_4c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_50);
    local_58 = 0x3ea;
    local_54 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x92,&local_58);
    return 1;
  }
  return 1;
}



// --- FUN_00764690 @ 00764690 (928 bytes) ---

undefined4 __thiscall FUN_00764690(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\SpellNormalWnd.cpp",0x184);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  if (0x80c < uVar1) {
    if (0x82a < uVar1) {
      if (uVar1 == 9000) {
        local_58 = 0xd8;
        local_54 = 0x4d;
        local_50 = 0x2108;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_58);
      }
      else if ((uVar1 == 99999) && (cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0xca), cVar3 != '\0'))
      {
        local_14 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xca,&local_14);
      }
      goto switchD_007646ec_caseD_7db;
    }
    if (uVar1 == 0x82a) {
      FUN_00604210();
      cVar3 = FUN_006f24e0();
      if (cVar3 == '\0') {
        local_40 = FUN_005f96d0(0x2c66);
        local_44 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_44);
        FUN_009c0f00(0);
        return 0;
      }
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
      local_18 = puVar5[1];
      local_1c = *puVar5;
      cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0x92);
      if (cVar3 != '\0') {
        local_48 = &local_1c;
        local_4c = 0x48;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x92,&local_4c);
        puVar5 = &local_10;
        local_10 = 0x3e9;
        uVar6 = 0x92;
        goto LAB_0076475c;
      }
      goto LAB_00764769;
    }
    if (uVar1 != 0x816) {
      if (uVar1 != 0x820) goto switchD_007646ec_caseD_7db;
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
      local_18 = puVar5[1];
      local_1c = *puVar5;
      local_38 = &local_1c;
      local_3c = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_3c);
      puVar5 = &local_c;
      local_c = 0x3e9;
      uVar6 = 0x5d;
      goto LAB_0076475c;
    }
    if (*(int *)(param_1[0x2a] + 0x3c) == 1) {
      FUN_009c0fe0();
      goto switchD_007646ec_caseD_7db;
    }
    FUN_009c0f00(1);
    FUN_009c0fe0();
    FUN_009c0fe0();
    FUN_009c0fe0();
    goto LAB_0076488a;
  }
  if (uVar1 == 0x80c) {
switchD_007646ec_caseD_7ee:
    local_34 = 0x3ea;
    local_30 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_34);
    goto switchD_007646ec_caseD_7db;
  }
  switch(uVar1) {
  case 0x7da:
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_18 = puVar5[1];
    local_1c = *puVar5;
    local_20 = &local_1c;
    local_24 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_24);
    puVar5 = &param_2;
    param_2 = 0x3e9;
    uVar6 = 0x21;
    goto LAB_0076475c;
  case 0x7e4:
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_18 = puVar5[1];
    local_1c = *puVar5;
    local_28 = &local_1c;
    local_2c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_2c);
    puVar5 = &local_8;
    local_8 = 0x3e9;
    uVar6 = 0x45;
LAB_0076475c:
    (**(code **)(*DAT_00d76b9c + 0x10))(uVar6,puVar5);
LAB_00764769:
    (**(code **)(*param_1 + 0x5c))(0);
LAB_0076488a:
    FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
    break;
  case 0x7ee:
    goto switchD_007646ec_caseD_7ee;
  case 0x7f8:
    *(short *)(param_1 + 0x29) = (short)param_1[0x29] + -1;
    FUN_00762bc0();
    break;
  case 0x802:
    *(short *)(param_1 + 0x29) = (short)param_1[0x29] + 1;
    FUN_00762bc0();
  }
switchD_007646ec_caseD_7db:
  FUN_005ec360();
  cVar3 = FUN_005ec040(4);
  if ((cVar3 != '\0') && (uVar1 - 0x1389 < 8)) {
    param_2 = 0;
    cVar3 = FUN_006e3e40(&param_2,uVar1,"..\\SpellNormalWnd.cpp");
    if ((cVar3 != '\0') && (*(int *)(param_2 + 0x50) != 3)) {
      sVar4 = FUN_00762a20(uVar1);
      if (sVar4 != 0) {
        FUN_00763c20((int)sVar4);
      }
    }
  }
  return 1;
}



// --- FUN_00764a80 @ 00764a80 (114 bytes) ---

undefined4 FUN_00764a80(int param_1)

{
  int iVar1;
  char cVar2;
  short sVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  FUN_005ec360();
  cVar2 = FUN_005ec040(4);
  if ((cVar2 == '\0') && (iVar1 - 0x1389U < 8)) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\SpellNormalWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_1 + 0x50) != 3)) {
      sVar3 = FUN_00762a20(iVar1);
      if (sVar3 != 0) {
        FUN_00763c20((int)sVar3);
      }
    }
  }
  return 1;
}



// --- FUN_00764b00 @ 00764b00 (60 bytes) ---

void __fastcall FUN_00764b00(int param_1)

{
  char cVar1;
  int iVar2;
  float10 extraout_ST0;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar2 = FUN_004dcc30(), 0x1e < iVar2)) {
    *(float *)(param_1 + 0xbc) = (float)extraout_ST0;
    FUN_007641e0();
    return;
  }
  return;
}



// --- FUN_00764b40 @ 00764b40 (188 bytes) ---

void __thiscall FUN_00764b40(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 extraout_ST0;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar3 = FUN_004dcc30(), 0x1e < iVar3)) {
    *(float *)(param_1 + 0xbc) = (float)extraout_ST0;
    FUN_007641e0();
  }
  uVar2 = FUN_009bf140();
  iVar3 = 0x1389;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar4 = FUN_009c0700(iVar3);
      piVar5 = (int *)___RTDynamicCast(uVar4,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\SpellNormalWnd.cpp",iVar3);
      }
      else if (piVar5[0x14] == 3) {
        (**(code **)(*piVar5 + 8))(param_2,uVar2);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1391);
  return;
}



// --- FUN_00764c00 @ 00764c00 (59 bytes) ---

void __thiscall FUN_00764c00(int param_1,undefined4 *param_2,undefined4 param_3,void *param_4)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) - ((int)param_4 + 2) >> 1;
  if (0 < iVar1) {
    _DstSize = iVar1 * 2;
    _memmove_s(param_4,_DstSize,(void *)((int)param_4 + 2),_DstSize);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -2;
  param_2[1] = param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_00764c40 @ 00764c40 (30 bytes) ---

undefined4 __thiscall FUN_00764c40(undefined4 param_1,byte param_2)

{
  FUN_00762b30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00764c70 @ 00764c70 (63 bytes) ---

undefined4 * __thiscall
FUN_00764c70(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_2;
  *param_1 = CChangeElfNameDlg::vftable;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  *(undefined2 *)(param_1 + 0x35) = param_4;
  DAT_00d76ec0 = param_1;
  return param_1;
}



// --- FUN_00764cd0 @ 00764cd0 (14 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00764cd0(undefined4 *param_1)

{
  *param_1 = CItemMallItemWnd::vftable;
  _DAT_00d76ec4 = param_1;
  return;
}



// --- FUN_00764d00 @ 00764d00 (656 bytes) ---

void __thiscall FUN_00764d00(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *****pppppuVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_50 [28];
  undefined1 local_34 [4];
  undefined4 ****local_30 [4];
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05920;
  local_10 = ExceptionList;
  uVar5 = 0;
  if (param_2 == 0) {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ****)((uint)local_30[0] & 0xffffff00);
    local_8 = 0;
    ExceptionList = &local_10;
    FUN_009cf100(local_34);
    if (local_20 != 0) {
      param_2 = DAT_00d44060;
      if (local_20 != 0) {
        do {
          pppppuVar3 = (undefined4 *****)local_30[0];
          if (local_1c < 0x10) {
            pppppuVar3 = local_30;
          }
          iVar2 = FUN_004fe6a0(param_2,(int)pppppuVar3 + uVar5);
          if (iVar2 == 1) {
            if (local_20 <= uVar5) {
              FUN_004f9494();
            }
            pppppuVar3 = (undefined4 *****)local_30[0];
            if (local_1c < 0x10) {
              pppppuVar3 = local_30;
            }
            if (*(char *)((int)pppppuVar3 + uVar5) != ' ') {
              if (local_20 <= uVar5) {
                FUN_004f9494();
              }
              pppppuVar3 = (undefined4 *****)local_30[0];
              if (local_1c < 0x10) {
                pppppuVar3 = local_30;
              }
              if (*(char *)((int)pppppuVar3 + uVar5) != ',') goto LAB_00764dba;
            }
            local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24b2);
            if (*(uint *)(local_14 + 0x18) < 0x10) {
              local_14 = local_14 + 4;
            }
            else {
              local_14 = *(int *)(local_14 + 4);
            }
            local_18 = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
            goto joined_r0x00764e61;
          }
LAB_00764dba:
          uVar5 = uVar5 + iVar2;
        } while (uVar5 < local_20);
      }
      cVar1 = FUN_006d2b00(local_34);
      if (cVar1 == '\0') {
        local_14 = FUN_005f96d0(0x24b2);
        local_18 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      pppppuVar3 = (undefined4 *****)local_30[0];
      if (local_1c < 0x10) {
        pppppuVar3 = local_30;
      }
      uVar4 = FUN_004fea80("%s %hd",pppppuVar3,(int)(short)param_1[0x34]);
      FUN_00409840(uVar4);
      local_8 = CONCAT31(local_8._1_3_,1);
      iVar2 = FUN_00604210();
      if (*(int *)(iVar2 + 0x208) == 0) {
        FUN_006703d0();
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      FUN_006980e0(0,*(undefined2 *)((int)param_1 + 0xd2),(short)param_1[0x35],
                   (int)(short)param_1[0x34],local_50,0,0,0);
      param_2 = 0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
      (**(code **)(*param_1 + 0xa4))();
      FUN_006703d0();
    }
joined_r0x00764e61:
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  else if ((param_2 == 1) || (param_2 == 3)) {
    param_2 = 0x71;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
    (**(code **)(*param_1 + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00764fa0 @ 00764fa0 (355 bytes) ---

void FUN_00764fa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0593d;
  local_10 = ExceptionList;
  if (DAT_00d76ec0 != 0) {
    ExceptionList = &local_10;
    FUN_009ce170();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0xd8);
  local_8 = 0;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00764c70(param_1,param_2,param_3);
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3cc);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    local_18 = 0;
    local_14 = 0;
    FUN_00409840(iVar1);
    local_8 = 1;
    FUN_009d02a0(local_34,&local_18,3,(int)(short)param_1,2,0,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_009ce5a0(iVar1,iVar2,0);
    FUN_009ce3e0(0xc);
    FUN_009ce170();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00765110 @ 00765110 (46 bytes) ---

undefined4 * __thiscall FUN_00765110(undefined4 *param_1,byte param_2)

{
  *param_1 = CChangeElfNameDlg::vftable;
  DAT_00d76ec0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00765150 @ 00765150 (41 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00765150(undefined4 *param_1,byte param_2)

{
  *param_1 = CItemMallItemWnd::vftable;
  _DAT_00d76ec4 = 0;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00765180 @ 00765180 (252 bytes) ---

undefined4 * __fastcall FUN_00765180(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c05963;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x2a] = 0;
  param_1[0x2c] = 0;
  local_8 = 0;
  *param_1 = CShortcutWnd::vftable;
  param_1[0x2b] = 0;
  iVar1 = FUN_00401370(0x14);
  local_8._0_1_ = 1;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00761850();
  }
  param_1[0x2d] = uVar2;
  param_1[0x2f] = 0;
  local_8 = (uint)local_8._1_3_ << 8;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  _memset(param_1 + 0x34,0,0x60);
  param_1[0x4c] = 0;
  FUN_009c0290(0xf4);
  FUN_009bf5a0();
  if (DAT_00d76ec8 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CShortcutWnd!","UI.log",
                 "..\\ShortcutWnd.cpp",0x4c);
  }
  DAT_00d76ec8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007652a0 @ 007652a0 (161 bytes) ---

void __thiscall FUN_007652a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x20))(param_2);
  iVar1 = FUN_0060aa80();
  if (*(short *)(iVar1 + 0x170) == 2) {
    (**(code **)(**(int **)(param_1 + 200) + 0x20))(param_2);
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x20))(param_2);
    puVar2 = (undefined4 *)(param_1 + 0xd0);
    iVar1 = 0x18;
    do {
      (**(code **)(*(int *)*puVar2 + 0x20))(&local_14);
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    return;
  }
  (**(code **)(**(int **)(param_1 + 200) + 0x20))(&local_14);
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x20))(&local_14);
  return;
}



// --- FUN_00765350 @ 00765350 (236 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00765350(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  cVar1 = FUN_009bf140();
  if (*(char *)(param_1 + 0xb8) != cVar1) {
    uVar2 = FUN_009bf140();
    *(undefined1 *)(param_1 + 0xb8) = uVar2;
    *(float *)(param_1 + 0xbc) = _DAT_00d7136c;
  }
  if (NAN(*(float *)(param_1 + 0xbc)) != (*(float *)(param_1 + 0xbc) == 0.0)) {
    return;
  }
  if (_DAT_00d7136c <= *(float *)(param_1 + 0xbc) + 1.0) {
    if (*(char *)(param_1 + 0xb8) == '\0') {
      local_14 = 1.0 - (_DAT_00d7136c - *(float *)(param_1 + 0xbc));
    }
    else {
      local_14 = _DAT_00d7136c - *(float *)(param_1 + 0xbc);
    }
    local_10 = local_14;
    local_c = local_14;
    local_8 = local_14;
    FUN_007652a0(&local_14);
    return;
  }
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (*(char *)(param_1 + 0xb8) != '\0') {
    local_14 = 1.0;
    local_10 = 1.0;
    local_c = 1.0;
    local_8 = 1.0;
    FUN_007652a0(&local_14);
    return;
  }
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  FUN_007652a0(&local_14);
  return;
}



// --- FUN_00765440 @ 00765440 (40 bytes) ---

void FUN_00765440(undefined2 *param_1)

{
  FUN_00634d30(0xffffffff,*param_1,
               (*(int *)(param_1 + 4) << 0x10 | *(uint *)(param_1 + 6)) << 0xc |
               *(uint *)(param_1 + 8));
  return;
}



// --- FUN_00765470 @ 00765470 (140 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00765470(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if ((*(char *)(param_1 + 0xc4) != '\0') &&
     (iVar1 = FUN_0060aa80(), *(char *)(iVar1 + 0x16e) != '\0')) {
    if (*(float *)(param_1 + 0x130) < _DAT_00d7136c ==
        (NAN(*(float *)(param_1 + 0x130)) || NAN(_DAT_00d7136c))) {
      return;
    }
    local_10 = 2;
    local_c = 0x2554;
    local_8 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    *(float *)(param_1 + 0x130) = _DAT_00d7136c + _DAT_00c92eb4;
    return;
  }
  FUN_009bf650(param_2,param_3,1);
  return;
}




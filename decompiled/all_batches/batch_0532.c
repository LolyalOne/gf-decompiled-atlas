// === GrandFantasia.exe FULL DECOMPILE batch_0532.c (funcs 21241..21280 / 52225) ===

// --- FUN_009d90f0 @ 009d90f0 (665 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009d90f0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  int local_74;
  char local_48;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bdd6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x90) == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"!m_strFileName.empty()","error.log","..\\WndRootAttribute.cpp",0x18);
  }
  if (param_2 != 0) {
    FUN_004fe8f0(0,"pParentNode == 0","error.log","..\\WndRootAttribute.cpp",0x19);
  }
  if ((*(int *)(param_1 + 0x90) == 0) || (param_2 != 0)) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_009dc350();
  local_8 = param_2;
  if ((char)param_3 != '\0') {
    if (*(uint *)(param_1 + 0x94) < 0x10) {
      param_1 = param_1 + 0x80;
    }
    else {
      param_1 = *(int *)(param_1 + 0x80);
    }
    cVar1 = FUN_009dbd20(param_1,2);
    if (((cVar1 == '\0') || (local_48 != '\0')) || (local_74 == 0)) {
      local_8 = 0xffffffff;
      FUN_009d9390();
      ExceptionList = local_10;
      return 0;
    }
    param_2 = local_74;
    do {
      if (*(int *)(param_2 + 0x14) == 1) {
        if (*(uint *)(param_2 + 0x38) < 0x10) {
          pcVar8 = (char *)(param_2 + 0x24);
        }
        else {
          pcVar8 = *(char **)(param_2 + 0x24);
        }
        iVar3 = 10;
        bVar10 = true;
        pcVar6 = "Root_Node";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar10 = *pcVar6 == *pcVar8;
          pcVar6 = pcVar6 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar10);
        if (bVar10) {
          iVar3 = *(int *)(param_2 + 0x94);
          if (iVar3 != param_2 + 0x44) {
            while (iVar3 != 0) {
              if (*(uint *)(iVar3 + 0x2c) < 0x10) {
                pbVar2 = (byte *)(iVar3 + 0x18);
              }
              else {
                pbVar2 = *(byte **)(iVar3 + 0x18);
              }
              iVar4 = 0xd;
              bVar10 = false;
              iVar5 = 0;
              bVar11 = true;
              pbVar7 = pbVar2;
              pbVar9 = (byte *)"UI_File_Name";
              do {
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
                bVar10 = *pbVar7 < *pbVar9;
                bVar11 = *pbVar7 == *pbVar9;
                pbVar7 = pbVar7 + 1;
                pbVar9 = pbVar9 + 1;
              } while (bVar11);
              if (!bVar11) {
                iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              }
              if (iVar5 == 0) {
                if (*(uint *)(iVar3 + 0x48) < 0x10) {
                  FUN_005000d0(iVar3 + 0x34);
                }
                else {
                  FUN_005000d0(*(undefined4 *)(iVar3 + 0x34));
                }
              }
              else {
                iVar4 = 0xd;
                bVar10 = false;
                iVar5 = 0;
                bVar11 = true;
                pbVar7 = pbVar2;
                pbVar9 = (byte *)"Texture_Path";
                do {
                  if (iVar4 == 0) break;
                  iVar4 = iVar4 + -1;
                  bVar10 = *pbVar7 < *pbVar9;
                  bVar11 = *pbVar7 == *pbVar9;
                  pbVar7 = pbVar7 + 1;
                  pbVar9 = pbVar9 + 1;
                } while (bVar11);
                if (!bVar11) {
                  iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                }
                if (iVar5 == 0) {
                  if (*(uint *)(iVar3 + 0x48) < 0x10) {
                    FUN_005000d0(iVar3 + 0x34);
                  }
                  else {
                    FUN_005000d0(*(undefined4 *)(iVar3 + 0x34));
                  }
                }
                else {
                  iVar3 = 9;
                  bVar10 = false;
                  iVar4 = 0;
                  bVar11 = true;
                  pbVar7 = pbVar2;
                  pbVar9 = (byte *)"Screen_X";
                  do {
                    if (iVar3 == 0) break;
                    iVar3 = iVar3 + -1;
                    bVar10 = *pbVar7 < *pbVar9;
                    bVar11 = *pbVar7 == *pbVar9;
                    pbVar7 = pbVar7 + 1;
                    pbVar9 = pbVar9 + 1;
                  } while (bVar11);
                  if (!bVar11) {
                    iVar4 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  }
                  if (iVar4 == 0) {
                    _DAT_00d44470 = FUN_009daaf0();
                  }
                  else {
                    iVar4 = 9;
                    bVar10 = false;
                    iVar3 = 0;
                    bVar11 = true;
                    pbVar7 = (byte *)"Screen_Y";
                    do {
                      if (iVar4 == 0) break;
                      iVar4 = iVar4 + -1;
                      bVar10 = *pbVar2 < *pbVar7;
                      bVar11 = *pbVar2 == *pbVar7;
                      pbVar2 = pbVar2 + 1;
                      pbVar7 = pbVar7 + 1;
                    } while (bVar11);
                    if (!bVar11) {
                      iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                    }
                    if (iVar3 == 0) {
                      _DAT_00d44474 = FUN_009daaf0();
                    }
                  }
                }
              }
              iVar3 = FUN_009da830();
            }
          }
          if (*(int *)(param_2 + 0x18) != 0) {
            FUN_009d9ac0(param_2,param_3);
          }
        }
      }
      param_2 = FUN_009da4a0(param_2);
    } while (param_2 != 0);
  }
  local_8 = 0xffffffff;
  FUN_009d9390();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009d9390 @ 009d9390 (47 bytes) ---

void __fastcall FUN_009d9390(undefined4 *param_1)

{
  *param_1 = TiXmlDocument::vftable;
  if (0xf < (uint)param_1[0x19]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x14]);
  }
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  FUN_009db380();
  return;
}



// --- FUN_009d93d0 @ 009d93d0 (68 bytes) ---

undefined4 * __thiscall FUN_009d93d0(undefined4 *param_1,byte param_2)

{
  *param_1 = TiXmlDocument::vftable;
  if (0xf < (uint)param_1[0x19]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x14]);
  }
  param_1[0x19] = 0xf;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  FUN_009db380();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d9420 @ 009d9420 (30 bytes) ---

undefined4 __thiscall FUN_009d9420(undefined4 param_1,byte param_2)

{
  FUN_009d8fb0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d9450 @ 009d9450 (40 bytes) ---

void FUN_009d9450(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_004fe8f0(0,"pNewChild != 0","error.log","..\\ContainerAttribute.cpp",99);
  }
  return;
}



// --- FUN_009d9480 @ 009d9480 (677 bytes) ---

undefined4 FUN_009d9480(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1be43;
  local_10 = ExceptionList;
  if (param_1 < 0x1000001) {
    if (param_1 == 0x1000000) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0x98);
      local_8 = 3;
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      uVar2 = FUN_009d86e0();
      ExceptionList = local_10;
      return uVar2;
    }
    if (param_1 < 0x100001) {
      if ((((param_1 == 0x100000) || (param_1 == 0x20000)) || (param_1 == 0x40000)) ||
         (param_1 == 0x80000)) {
        ExceptionList = &local_10;
        iVar1 = FUN_00401370(200);
        local_8 = 0;
        if (iVar1 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar2 = FUN_009d87c0();
        ExceptionList = local_10;
        return uVar2;
      }
    }
    else {
      if ((param_1 == 0x200000) || (param_1 == 0x400000)) {
        ExceptionList = &local_10;
        iVar1 = FUN_00401370(0xb4);
        local_8 = 1;
        if (iVar1 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar2 = FUN_009e0b80();
        ExceptionList = local_10;
        return uVar2;
      }
      if (param_1 == 0x800000) {
        ExceptionList = &local_10;
        iVar1 = FUN_00401370(0x9c);
        local_8 = 2;
        if (iVar1 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar2 = FUN_009e0e30();
        ExceptionList = local_10;
        return uVar2;
      }
    }
  }
  else if (param_1 < 0x10000001) {
    if (param_1 == 0x10000000) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0xa8);
      local_8 = 6;
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      uVar2 = FUN_009d7b00();
      ExceptionList = local_10;
      return uVar2;
    }
    if (param_1 == 0x2000000) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0x9c);
      local_8 = 4;
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      uVar2 = FUN_009d7ca0();
      ExceptionList = local_10;
      return uVar2;
    }
    if ((param_1 == 0x4000000) || (param_1 == 0x8000000)) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0xb0);
      local_8 = 5;
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      uVar2 = FUN_009d8e90();
      ExceptionList = local_10;
      return uVar2;
    }
  }
  else {
    if (param_1 == 0x20000000) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0x94);
      local_8 = 7;
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      uVar2 = FUN_009d7a40();
      ExceptionList = local_10;
      return uVar2;
    }
    if (param_1 == 0x40000000) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0x98);
      local_8 = 8;
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      uVar2 = FUN_009e0ac0();
      ExceptionList = local_10;
      return uVar2;
    }
  }
  ExceptionList = &local_10;
  FUN_004fe8f0(0,"0 && Create UI Attribute Failed!, Not Identify UI Type","error.log",
               "..\\ContainerAttribute.cpp",0x117);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_009d9730 @ 009d9730 (148 bytes) ---

undefined4 __thiscall FUN_009d9730(int param_1,int param_2)

{
  int *piVar1;
  rsize_t _DstSize;
  int iVar2;
  int *_Dst;
  
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 < *(int **)(param_1 + 0x70)) {
    FUN_004dd294();
  }
  _Dst = *(int **)(param_1 + 0x70);
  if (*(int **)(param_1 + 0x74) < _Dst) {
    FUN_004dd294();
  }
  for (; (_Dst != piVar1 && (*_Dst != param_2)); _Dst = _Dst + 1) {
  }
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 < *(int **)(param_1 + 0x70)) {
    FUN_004dd294();
  }
  if (param_1 == -0x6c) {
    FUN_004dd294();
  }
  if (_Dst != piVar1) {
    iVar2 = *(int *)(param_1 + 0x74) - (int)(_Dst + 1) >> 2;
    if (0 < iVar2) {
      _DstSize = iVar2 * 4;
      _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
    }
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -4;
    return 1;
  }
  return 0;
}



// --- FUN_009d97d0 @ 009d97d0 (101 bytes) ---

void __fastcall FUN_009d97d0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_10 [8];
  undefined4 *local_8;
  
  *param_1 = CContainerAttribute::vftable;
  uVar1 = param_1[0x1d];
  local_8 = param_1;
  if (uVar1 < (uint)param_1[0x1c]) {
    FUN_004dd294();
  }
  uVar2 = param_1[0x1c];
  if ((uint)param_1[0x1d] < uVar2) {
    FUN_004dd294();
  }
  FUN_00754a00(local_10,param_1 + 0x1b,uVar2,param_1 + 0x1b,uVar1);
  if (param_1[0x1c] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1c]);
  }
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  FUN_009d7ff0();
  return;
}



// --- FUN_009d9840 @ 009d9840 (231 bytes) ---

undefined4 __thiscall FUN_009d9840(int param_1,int *param_2)

{
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  rsize_t _DstSize;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  uVar4 = 0;
  while( true ) {
    piVar5 = *(int **)(param_1 + 0x70);
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    if ((uint)(*(int *)(param_1 + 0x74) - (int)piVar5 >> 2) <= uVar4) {
      return 0;
    }
    if ((piVar5 == (int *)0x0) ||
       ((uint)((int)*(int **)(param_1 + 0x74) - (int)piVar5 >> 2) <= uVar4)) break;
    if (*(int **)(param_1 + 0x74) < piVar5) {
      FUN_004dd294();
    }
    puVar1 = (uint *)(piVar5 + uVar4);
    if ((*(uint **)(param_1 + 0x74) < puVar1) || (puVar1 < *(uint **)(param_1 + 0x70))) {
      FUN_004dd294();
    }
    if (*(uint **)(param_1 + 0x74) <= puVar1) {
      FUN_004dd294();
    }
    piVar5 = (int *)*puVar1;
    if (piVar5 == param_2) goto LAB_009d98ba;
    uVar4 = uVar4 + 1;
  }
  FUN_006f2580();
LAB_009d98ba:
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x70);
  if (*(uint *)(param_1 + 0x74) < uVar2) {
    FUN_004dd294();
  }
  _Dst = (void *)(uVar2 + uVar4 * 4);
  if ((*(void **)(param_1 + 0x74) < _Dst) || (_Dst < *(void **)(param_1 + 0x70))) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(param_1 + 0x74) - ((int)_Dst + 4) >> 2;
  if (0 < iVar3) {
    _DstSize = iVar3 * 4;
    _memmove_s(_Dst,_DstSize,(void *)((int)_Dst + 4),_DstSize);
  }
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -4;
  (**(code **)(*piVar5 + 8))(1);
  return 1;
}



// --- FUN_009d9930 @ 009d9930 (137 bytes) ---

uint __thiscall FUN_009d9930(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    uVar2 = *(uint *)(param_1 + 0x70);
    if ((uVar2 == 0) || ((uint)((int)(*(int *)(param_1 + 0x74) - uVar2) >> 2) <= uVar3)) {
      return 0xffffffff;
    }
    if ((uVar2 == 0) || ((uint)((int)(*(uint *)(param_1 + 0x74) - uVar2) >> 2) <= uVar3)) break;
    if (*(uint *)(param_1 + 0x74) < uVar2) {
      FUN_004dd294();
    }
    piVar1 = (int *)(uVar2 + uVar3 * 4);
    if ((*(int **)(param_1 + 0x74) < piVar1) || (piVar1 < *(int **)(param_1 + 0x70))) {
      FUN_004dd294();
    }
    if (*(int **)(param_1 + 0x74) <= piVar1) {
      FUN_004dd294();
    }
    if (*piVar1 == param_2) {
      return uVar3;
    }
    uVar3 = uVar3 + 1;
  }
  FUN_006f2580();
  return uVar3;
}



// --- FUN_009d99c0 @ 009d99c0 (86 bytes) ---

undefined4 * __fastcall FUN_009d99c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c1be55;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009d7f60(0);
  *param_1 = CContainerAttribute::vftable;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[2] = param_1[2] | 0x10000;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009d9a20 @ 009d9a20 (97 bytes) ---

undefined4 __thiscall FUN_009d9a20(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_c [4];
  uint local_8;
  
  if (param_2 == 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_009d9930(param_2);
  }
  uVar2 = *(uint *)(param_1 + 0x70);
  if (*(uint *)(param_1 + 0x74) < uVar2) {
    FUN_004dd294();
  }
  uVar1 = uVar2 + 4 + iVar3 * 4;
  local_8 = uVar2;
  if ((*(uint *)(param_1 + 0x74) < uVar1) || (uVar1 < *(uint *)(param_1 + 0x70))) {
    FUN_004dd294();
  }
  FUN_00a0b610(local_c,param_1 + 0x6c,uVar1,&stack0x00000008);
  return 1;
}



// --- FUN_009d9a90 @ 009d9a90 (40 bytes) ---

undefined4 FUN_009d9a90(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) {
    FUN_0084c690(&param_1);
    return 1;
  }
  return 0;
}



// --- FUN_009d9ac0 @ 009d9ac0 (532 bytes) ---

undefined4 FUN_009d9ac0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  undefined4 *local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"pParentNode != 0","error.log","..\\ContainerAttribute.cpp",0x7d);
  }
  if ((char)param_2 != '\0') {
    iVar4 = *(int *)(param_1 + 0x18);
    if (*(uint *)(iVar4 + 0x38) < 0x10) {
      pbVar8 = (byte *)(iVar4 + 0x24);
    }
    else {
      pbVar8 = *(byte **)(iVar4 + 0x24);
    }
    iVar6 = 6;
    bVar9 = false;
    iVar1 = 0;
    bVar10 = true;
    pbVar7 = (byte *)"Style";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar9 = *pbVar7 < *pbVar8;
      bVar10 = *pbVar7 == *pbVar8;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
    } while (bVar10);
    if (!bVar10) {
      iVar1 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
    }
    if (iVar1 == 0) {
      uVar2 = FUN_009d7f00(iVar4,"CtrlType");
      *(uint *)(local_8 + 8) = *(uint *)(local_8 + 8) | uVar2;
    }
    uVar3 = FUN_009da4a0(iVar4);
    FUN_009d8080(uVar3,param_2);
    iVar1 = -1;
    iVar4 = FUN_009dad20("Container_Node");
    local_10 = iVar4;
    if ((iVar4 == 0) || (iVar1 = FUN_009d7f00(iVar4,"Child_Cnt"), iVar1 == -1)) {
      FUN_004fe8f0(0,"nChildCnt != -1","error.log","..\\ContainerAttribute.cpp",0x8e);
    }
    param_1 = *(int *)(iVar4 + 0x18);
    if (param_1 == 0) {
      return 0;
    }
    local_14 = iVar1;
    if (0 < iVar1) {
      do {
        if (param_1 != 0) {
          local_c = 1;
          uVar2 = -(uint)(*(uint *)(param_1 + 0x94) != param_1 + 0x44U) & *(uint *)(param_1 + 0x94);
          while (uVar2 != 0) {
            if (*(uint *)(uVar2 + 0x2c) < 0x10) {
              pbVar8 = (byte *)(uVar2 + 0x18);
            }
            else {
              pbVar8 = *(byte **)(uVar2 + 0x18);
            }
            iVar1 = 0xb;
            bVar9 = false;
            iVar4 = 0;
            bVar10 = true;
            pbVar7 = (byte *)"ParentNode";
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar9 = *pbVar7 < *pbVar8;
              bVar10 = *pbVar7 == *pbVar8;
              pbVar7 = pbVar7 + 1;
              pbVar8 = pbVar8 + 1;
            } while (bVar10);
            if (!bVar10) {
              iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            }
            if (iVar4 == 0) {
              local_c = FUN_009daaf0();
            }
            else {
              if (*(uint *)(uVar2 + 0x2c) < 0x10) {
                pbVar8 = (byte *)(uVar2 + 0x18);
              }
              else {
                pbVar8 = *(byte **)(uVar2 + 0x18);
              }
              iVar1 = 9;
              bVar9 = false;
              iVar4 = 0;
              bVar10 = true;
              pbVar7 = (byte *)"CtrlType";
              do {
                if (iVar1 == 0) break;
                iVar1 = iVar1 + -1;
                bVar9 = *pbVar7 < *pbVar8;
                bVar10 = *pbVar7 == *pbVar8;
                pbVar7 = pbVar7 + 1;
                pbVar8 = pbVar8 + 1;
              } while (bVar10);
              if (!bVar10) {
                iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
              }
              if (iVar4 == 0) {
                uVar3 = FUN_009daaf0();
                puVar5 = (undefined4 *)FUN_009d9480(uVar3);
                if (puVar5 != (undefined4 *)0x0) {
                  puVar5[2] = uVar3;
                  param_1 = FUN_009da4a0(param_1);
                  (**(code **)*puVar5)(param_1,param_2);
                  puVar5[0x1a] = local_c;
                  local_18 = puVar5;
                  if (puVar5[1] != 0) {
                    FUN_0084c690(&local_18);
                  }
                }
              }
            }
            uVar2 = FUN_009da830();
          }
        }
        param_1 = FUN_009da4a0(param_1);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
  }
  return 1;
}



// --- FUN_009d9ce0 @ 009d9ce0 (30 bytes) ---

undefined4 __thiscall FUN_009d9ce0(undefined4 param_1,byte param_2)

{
  FUN_009d97d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d9d10 @ 009d9d10 (79 bytes) ---

undefined4 * __thiscall FUN_009d9d10(undefined4 *param_1,undefined4 param_2)

{
  FUN_009d7f60(param_2);
  *param_1 = CControlAttribute::vftable;
  param_1[0x20] = 0;
  param_1[0x21] = 0xf;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined2 *)(param_1 + 0x22) = 1;
  *(undefined2 *)((int)param_1 + 0x8a) = 10;
  return param_1;
}



// --- FUN_009d9d60 @ 009d9d60 (56 bytes) ---

void __fastcall FUN_009d9d60(undefined4 *param_1)

{
  *param_1 = CControlAttribute::vftable;
  if (0xf < (uint)param_1[0x21]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1c]);
  }
  param_1[0x21] = 0xf;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  FUN_009d7ff0();
  return;
}



// --- FUN_009d9da0 @ 009d9da0 (398 bytes) ---

undefined4 __thiscall FUN_009d9da0(int param_1,int param_2,char param_3)

{
  char cVar1;
  undefined2 uVar2;
  byte *pbVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"pParentNode != 0","error.log","..\\ControlAttribute.cpp",0x18);
  }
  if ((param_3 == '\0') || (iVar6 = *(int *)(param_2 + 0x94), iVar6 == param_2 + 0x44)) {
    return 1;
  }
  if (iVar6 == 0) {
    return 1;
  }
  do {
    if (*(uint *)(iVar6 + 0x2c) < 0x10) {
      pbVar3 = (byte *)(iVar6 + 0x18);
    }
    else {
      pbVar3 = *(byte **)(iVar6 + 0x18);
    }
    iVar7 = 5;
    bVar12 = false;
    iVar8 = 0;
    bVar13 = true;
    pbVar10 = pbVar3;
    pbVar11 = &DAT_00cb1670;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      bVar12 = *pbVar10 < *pbVar11;
      bVar13 = *pbVar10 == *pbVar11;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
    } while (bVar13);
    if (!bVar13) {
      iVar8 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
    }
    if (iVar8 == 0) {
      if (*(uint *)(iVar6 + 0x48) < 0x10) {
        pcVar9 = (char *)(iVar6 + 0x34);
      }
      else {
        pcVar9 = *(char **)(iVar6 + 0x34);
      }
      pcVar4 = pcVar9;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar9,(int)pcVar4 - (int)(pcVar9 + 1));
    }
    else {
      iVar6 = 9;
      bVar12 = false;
      iVar7 = 0;
      bVar13 = true;
      pbVar10 = pbVar3;
      pbVar11 = (byte *)"FontFace";
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar12 = *pbVar10 < *pbVar11;
        bVar13 = *pbVar10 == *pbVar11;
        pbVar10 = pbVar10 + 1;
        pbVar11 = pbVar11 + 1;
      } while (bVar13);
      if (!bVar13) {
        iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
      }
      if (iVar7 == 0) {
        *(undefined2 *)(param_1 + 0x88) = 1;
      }
      else {
        iVar6 = 9;
        bVar12 = false;
        iVar7 = 0;
        bVar13 = true;
        pbVar10 = pbVar3;
        pbVar11 = (byte *)"FontSize";
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar12 = *pbVar10 < *pbVar11;
          bVar13 = *pbVar10 == *pbVar11;
          pbVar10 = pbVar10 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar13);
        if (!bVar13) {
          iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        }
        if (iVar7 == 0) {
          uVar2 = FUN_009daaf0();
          *(undefined2 *)(param_1 + 0x8a) = uVar2;
        }
        else {
          iVar6 = 10;
          bVar12 = false;
          iVar7 = 0;
          bVar13 = true;
          pbVar10 = pbVar3;
          pbVar11 = (byte *)"FontColor";
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar12 = *pbVar10 < *pbVar11;
            bVar13 = *pbVar10 == *pbVar11;
            pbVar10 = pbVar10 + 1;
            pbVar11 = pbVar11 + 1;
          } while (bVar13);
          if (!bVar13) {
            iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
          }
          if (iVar7 == 0) {
            uVar5 = FUN_009daaf0();
            *(undefined4 *)(param_1 + 0x8c) = uVar5;
          }
          else {
            iVar7 = 10;
            bVar12 = false;
            iVar6 = 0;
            bVar13 = true;
            pbVar10 = (byte *)"FontStyle";
            do {
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              bVar12 = *pbVar3 < *pbVar10;
              bVar13 = *pbVar3 == *pbVar10;
              pbVar3 = pbVar3 + 1;
              pbVar10 = pbVar10 + 1;
            } while (bVar13);
            if (!bVar13) {
              iVar6 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            }
            if (iVar6 == 0) {
              uVar5 = FUN_009daaf0();
              *(undefined4 *)(param_1 + 0x90) = uVar5;
            }
          }
        }
      }
    }
    iVar6 = FUN_009da830();
    if (iVar6 == 0) {
      return 1;
    }
  } while( true );
}



// --- FUN_009d9f30 @ 009d9f30 (77 bytes) ---

undefined4 * __thiscall FUN_009d9f30(undefined4 *param_1,byte param_2)

{
  *param_1 = CControlAttribute::vftable;
  if (0xf < (uint)param_1[0x21]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x1c]);
  }
  param_1[0x21] = 0xf;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  FUN_009d7ff0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d9f90 @ 009d9f90 (48 bytes) ---

FILE * FUN_009d9f90(char *param_1,char *param_2)

{
  errno_t eVar1;
  FILE *local_8;
  
  local_8 = (FILE *)0x0;
  eVar1 = _fopen_s(&local_8,param_1,param_2);
  if ((eVar1 != 0) || (local_8 == (FILE *)0x0)) {
    local_8 = (FILE *)0x0;
  }
  return local_8;
}



// --- FUN_009d9fc0 @ 009d9fc0 (43 bytes) ---

void __fastcall FUN_009d9fc0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[0x10];
    (*(code *)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



// --- FUN_009d9ff0 @ 009d9ff0 (95 bytes) ---

undefined4 __thiscall FUN_009d9ff0(int param_1,undefined4 *param_2)

{
  if ((param_2 == (undefined4 *)0x0) || (param_2[4] != param_1)) {
    return 0;
  }
  if (param_2[0x10] == 0) {
    *(undefined4 *)(param_1 + 0x1c) = param_2[0xf];
  }
  else {
    *(undefined4 *)(param_2[0x10] + 0x3c) = param_2[0xf];
  }
  if (param_2[0xf] != 0) {
    *(undefined4 *)(param_2[0xf] + 0x40) = param_2[0x10];
    (**(code **)*param_2)(1);
    return 1;
  }
  *(undefined4 *)(param_1 + 0x18) = param_2[0x10];
  (**(code **)*param_2)(1);
  return 1;
}



// --- FUN_009da050 @ 009da050 (41 bytes) ---

undefined4 __fastcall FUN_009da050(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != (int *)0x0) {
    do {
      iVar1 = (**(code **)(*param_1 + 0x10))();
      if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x009da077. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (**(code **)(*param_1 + 0x10))();
        return uVar2;
      }
      param_1 = (int *)param_1[4];
    } while (param_1 != (int *)0x0);
  }
  return 0;
}



// --- FUN_009da080 @ 009da080 (86 bytes) ---

bool __thiscall FUN_009da080(int *param_1,FILE *param_2)

{
  int iVar1;
  
  if ((char)param_1[0x1d] != '\0') {
    FID_conflict__fputc(0xef,param_2);
    FID_conflict__fputc(0xbb,param_2);
    FID_conflict__fputc(0xbf,param_2);
  }
  (**(code **)(*param_1 + 4))(param_2,0);
  iVar1 = _ferror(param_2);
  return iVar1 == 0;
}



// --- FUN_009da0e0 @ 009da0e0 (20 bytes) ---

void __thiscall FUN_009da0e0(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x18))(param_1);
  return;
}



// --- FUN_009da100 @ 009da100 (20 bytes) ---

void __thiscall FUN_009da100(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x1c))(param_1);
  return;
}



// --- FUN_009da120 @ 009da120 (20 bytes) ---

void __thiscall FUN_009da120(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x20))(param_1);
  return;
}



// --- FUN_009da140 @ 009da140 (20 bytes) ---

void __thiscall FUN_009da140(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x14))(param_1);
  return;
}



// --- FUN_009da160 @ 009da160 (28 bytes) ---

void __thiscall FUN_009da160(int param_1,int param_2)

{
  *(int *)(param_2 + 0x50) = param_1;
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(int *)(*(int *)(param_1 + 0x4c) + 0x50) = param_2;
  *(int *)(param_1 + 0x4c) = param_2;
  return;
}



// --- FUN_009da180 @ 009da180 (61 bytes) ---

void __thiscall FUN_009da180(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != param_1) {
    while (iVar1 != param_2) {
      iVar1 = *(int *)(iVar1 + 0x50);
      if (iVar1 == param_1) {
        return;
      }
    }
    *(undefined4 *)(*(int *)(iVar1 + 0x4c) + 0x50) = *(undefined4 *)(iVar1 + 0x50);
    *(undefined4 *)(*(int *)(iVar1 + 0x50) + 0x4c) = *(undefined4 *)(iVar1 + 0x4c);
    *(undefined4 *)(iVar1 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
  }
  return;
}



// --- FUN_009da1c0 @ 009da1c0 (5 bytes) ---

undefined1 FUN_009da1c0(void)

{
  return 1;
}



// --- FUN_009da1d0 @ 009da1d0 (5 bytes) ---

undefined1 FUN_009da1d0(void)

{
  return 1;
}



// --- FUN_009da1e0 @ 009da1e0 (146 bytes) ---

undefined4 * __thiscall FUN_009da1e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2[5] != 0) {
    param_2[4] = param_1;
    param_2[0xf] = param_1[7];
    param_2[0x10] = 0;
    if (param_1[7] != 0) {
      *(undefined4 **)(param_1[7] + 0x40) = param_2;
      param_1[7] = (int)param_2;
      return param_2;
    }
    param_1[6] = (int)param_2;
    param_1[7] = (int)param_2;
    return param_2;
  }
  (**(code **)*param_2)(1);
  if (param_1 != (int *)0x0) {
    while( true ) {
      iVar1 = (**(code **)(*param_1 + 0x10))();
      if (iVar1 != 0) break;
      param_1 = (int *)param_1[4];
      if (param_1 == (int *)0x0) {
        return (undefined4 *)0x0;
      }
    }
    iVar1 = (**(code **)(*param_1 + 0x10))();
    if (iVar1 != 0) {
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0;
      uVar2 = 0xf;
      FUN_009dd7a0(0xf,0,0,0);
      FUN_009dea00(uVar2,uVar3,uVar4,uVar5);
    }
  }
  return (undefined4 *)0x0;
}



// --- FUN_009da280 @ 009da280 (120 bytes) ---

undefined4 __thiscall FUN_009da280(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_2[5] != 0) {
    iVar1 = (**(code **)(*param_2 + 0x3c))();
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_009da1e0(iVar1);
    return uVar2;
  }
  if (param_1 != (int *)0x0) {
    while( true ) {
      iVar1 = (**(code **)(*param_1 + 0x10))();
      if (iVar1 != 0) break;
      param_1 = (int *)param_1[4];
      if (param_1 == (int *)0x0) {
        return 0;
      }
    }
    iVar1 = (**(code **)(*param_1 + 0x10))();
    if (iVar1 != 0) {
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = 0;
      uVar2 = 0xf;
      FUN_009dd7a0(0xf,0,0,0);
      FUN_009dea00(uVar2,uVar3,uVar4,uVar5);
    }
  }
  return 0;
}



// --- FUN_009da300 @ 009da300 (123 bytes) ---

int __thiscall FUN_009da300(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0x10) == param_1)) {
    if (param_3[5] == 0) {
      iVar1 = FUN_009dd7a0();
      if (iVar1 != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar3 = 0;
        uVar2 = 0xf;
        FUN_009dd7a0(0xf,0,0,0);
        FUN_009dea00(uVar2,uVar3,uVar4,uVar5);
      }
    }
    else {
      iVar1 = (**(code **)(*param_3 + 0x3c))();
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x10) = param_1;
        *(int *)(iVar1 + 0x40) = param_2;
        *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
        if (*(int *)(param_2 + 0x3c) != 0) {
          *(int *)(*(int *)(param_2 + 0x3c) + 0x40) = iVar1;
          *(int *)(param_2 + 0x3c) = iVar1;
          return iVar1;
        }
        *(int *)(param_1 + 0x18) = iVar1;
        *(int *)(param_2 + 0x3c) = iVar1;
        return iVar1;
      }
    }
  }
  return 0;
}



// --- FUN_009da380 @ 009da380 (123 bytes) ---

int __thiscall FUN_009da380(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0x10) == param_1)) {
    if (param_3[5] == 0) {
      iVar1 = FUN_009dd7a0();
      if (iVar1 != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar3 = 0;
        uVar2 = 0xf;
        FUN_009dd7a0(0xf,0,0,0);
        FUN_009dea00(uVar2,uVar3,uVar4,uVar5);
      }
    }
    else {
      iVar1 = (**(code **)(*param_3 + 0x3c))();
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x10) = param_1;
        *(int *)(iVar1 + 0x3c) = param_2;
        *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
        if (*(int *)(param_2 + 0x40) != 0) {
          *(int *)(*(int *)(param_2 + 0x40) + 0x3c) = iVar1;
          *(int *)(param_2 + 0x40) = iVar1;
          return iVar1;
        }
        *(int *)(param_1 + 0x1c) = iVar1;
        *(int *)(param_2 + 0x40) = iVar1;
        return iVar1;
      }
    }
  }
  return 0;
}



// --- FUN_009da400 @ 009da400 (158 bytes) ---

int __thiscall FUN_009da400(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  
  if ((param_2 != (undefined4 *)0x0) && (param_2[4] == param_1)) {
    iVar1 = (**(code **)(*param_3 + 0x10))();
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_3 + 0x3c))();
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x40) = param_2[0x10];
        *(undefined4 *)(iVar1 + 0x3c) = param_2[0xf];
        if (param_2[0x10] == 0) {
          *(int *)(param_1 + 0x1c) = iVar1;
        }
        else {
          *(int *)(param_2[0x10] + 0x3c) = iVar1;
        }
        if (param_2[0xf] == 0) {
          *(int *)(param_1 + 0x18) = iVar1;
        }
        else {
          *(int *)(param_2[0xf] + 0x40) = iVar1;
        }
        (**(code **)*param_2)(1);
        *(int *)(iVar1 + 0x10) = param_1;
        return iVar1;
      }
    }
    else {
      iVar1 = FUN_009dd7a0();
      if (iVar1 != 0) {
        FUN_009dea00(0xf,0,0,0);
      }
    }
    return 0;
  }
  return 0;
}



// --- FUN_009da4a0 @ 009da4a0 (24 bytes) ---

undefined4 __thiscall FUN_009da4a0(int param_1,int param_2)

{
  if (param_2 == 0) {
    return *(undefined4 *)(param_1 + 0x18);
  }
  return *(undefined4 *)(param_2 + 0x40);
}



// --- FUN_009da520 @ 009da520 (135 bytes) ---

void __fastcall FUN_009da520(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[0x10];
    (*(code *)*puVar2)(1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined4 *)(param_1 + 0x44);
  do {
    puVar2 = *(undefined4 **)(param_1 + 0x94);
    if ((puVar2 == puVar1) || (puVar2 == (undefined4 *)0x0)) {
      return;
    }
    puVar3 = (undefined4 *)(-(uint)(puVar2 != puVar1) & (uint)puVar2);
    for (; puVar2 != puVar1; puVar2 = (undefined4 *)puVar2[0x14]) {
      if (puVar2 == puVar3) {
        *(undefined4 *)(puVar2[0x13] + 0x50) = puVar2[0x14];
        *(undefined4 *)(puVar2[0x14] + 0x4c) = puVar2[0x13];
        puVar2[0x14] = 0;
        puVar2[0x13] = 0;
        break;
      }
    }
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
  } while( true );
}



// --- FUN_009da5b0 @ 009da5b0 (90 bytes) ---

void __thiscall FUN_009da5b0(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_2 + 4))
                    (param_1,-(uint)(*(uint *)(param_1 + 0x94) != param_1 + 0x44U) &
                             *(uint *)(param_1 + 0x94));
  if (cVar2 != '\0') {
    piVar1 = *(int **)(param_1 + 0x18);
    while ((piVar1 != (int *)0x0 && (cVar2 = (**(code **)(*piVar1 + 0x40))(param_2), cVar2 != '\0'))
          ) {
      piVar1 = (int *)piVar1[0x10];
    }
  }
  (**(code **)(*param_2 + 0xc))(param_1);
  return;
}




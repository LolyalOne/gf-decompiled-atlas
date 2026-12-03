// === GrandFantasia.exe FULL DECOMPILE batch_0333.c (funcs 13281..13320 / 52225) ===

// --- FUN_00703240 @ 00703240 (354 bytes) ---

void FUN_00703240(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03120;
  local_10 = ExceptionList;
  if (DAT_00d76c78 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    FUN_009ce170();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0xd0);
  local_8 = 0;
  local_14 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar1 = CGroupNameInputWnd::vftable;
    DAT_00d76c78 = puVar1;
  }
  local_8 = 0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x135);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    local_18 = 0;
    local_14 = (undefined4 *)0x0;
    FUN_00409840(iVar2);
    local_8 = 1;
    FUN_009d02a0(local_34,&local_18,3,param_1,2,0,0,0);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    FUN_009ce3e0(8);
    FUN_009ce170();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007033b0 @ 007033b0 (1033 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007035a6) */
/* WARNING: Removing unreachable block (ram,0x007034d1) */
/* WARNING: Removing unreachable block (ram,0x007033f6) */
/* WARNING: Removing unreachable block (ram,0x0070370a) */

void __fastcall FUN_007033b0(int param_1)

{
  rsize_t _DstSize;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *_Src;
  void *_Dst;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  int local_10;
  
  *(undefined2 *)(param_1 + 0x4dc) = 0;
  *(undefined2 *)(param_1 + 0x4de) = 0;
  *(undefined4 *)(param_1 + 0x4d8) = 0;
  uVar10 = *(uint *)(param_1 + 0x4cc);
  if (*(uint *)(param_1 + 0x4d0) < uVar10) {
    FUN_004dd294();
  }
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0x4d0);
    if (uVar1 < *(uint *)(param_1 + 0x4cc)) {
      FUN_004dd294();
    }
    if (uVar10 == uVar1) break;
    if (*(uint *)(param_1 + 0x4d0) <= uVar10) {
      FUN_004dd294();
    }
    if (*(int *)(uVar10 + 4) != 0) {
      if (*(uint *)(param_1 + 0x4d0) <= uVar10) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(uVar10 + 4);
      if (iVar5 != 0) {
        FUN_0070b790();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      if (*(uint *)(param_1 + 0x4d0) <= uVar10) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar10 + 4) = 0;
    }
    if (*(uint *)(param_1 + 0x4d0) <= uVar10) {
      FUN_004dd294();
    }
    uVar10 = uVar10 + 8;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x4d0);
  if (puVar6 < *(undefined4 **)(param_1 + 0x4cc)) {
    FUN_004dd294();
  }
  puVar2 = *(undefined4 **)(param_1 + 0x4cc);
  if (*(undefined4 **)(param_1 + 0x4d0) < puVar2) {
    FUN_004dd294();
  }
  if (puVar2 != puVar6) {
    puVar3 = *(undefined4 **)(param_1 + 0x4d0);
    iVar5 = (int)puVar3 - (int)puVar6;
    if (puVar6 != puVar3) {
      iVar7 = (int)puVar2 - (int)puVar6;
      do {
        *(undefined4 *)(iVar7 + (int)puVar6) = *puVar6;
        *(undefined4 *)(iVar7 + 4 + (int)puVar6) = puVar6[1];
        puVar6 = puVar6 + 2;
      } while (puVar6 != puVar3);
    }
    *(undefined4 **)(param_1 + 0x4d0) = puVar2 + (iVar5 >> 3) * 2;
  }
  uVar10 = *(uint *)(param_1 + 0x4bc);
  if (*(uint *)(param_1 + 0x4c0) < uVar10) {
    FUN_004dd294();
  }
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0x4c0);
    if (uVar1 < *(uint *)(param_1 + 0x4bc)) {
      FUN_004dd294();
    }
    if (uVar10 == uVar1) break;
    if (*(uint *)(param_1 + 0x4c0) <= uVar10) {
      FUN_004dd294();
    }
    if (*(int *)(uVar10 + 4) != 0) {
      if (*(uint *)(param_1 + 0x4c0) <= uVar10) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(uVar10 + 4);
      if (iVar5 != 0) {
        FUN_0070b790();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      if (*(uint *)(param_1 + 0x4c0) <= uVar10) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar10 + 4) = 0;
    }
    if (*(uint *)(param_1 + 0x4c0) <= uVar10) {
      FUN_004dd294();
    }
    uVar10 = uVar10 + 8;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x4c0);
  if (puVar6 < *(undefined4 **)(param_1 + 0x4bc)) {
    FUN_004dd294();
  }
  puVar2 = *(undefined4 **)(param_1 + 0x4bc);
  if (*(undefined4 **)(param_1 + 0x4c0) < puVar2) {
    FUN_004dd294();
  }
  if (puVar2 != puVar6) {
    puVar3 = *(undefined4 **)(param_1 + 0x4c0);
    iVar5 = (int)puVar3 - (int)puVar6;
    if (puVar6 != puVar3) {
      iVar7 = (int)puVar2 - (int)puVar6;
      do {
        *(undefined4 *)(iVar7 + (int)puVar6) = *puVar6;
        *(undefined4 *)(iVar7 + 4 + (int)puVar6) = puVar6[1];
        puVar6 = puVar6 + 2;
      } while (puVar6 != puVar3);
    }
    *(undefined4 **)(param_1 + 0x4c0) = puVar2 + (iVar5 >> 3) * 2;
  }
  uVar10 = *(uint *)(param_1 + 0x4ac);
  if (*(uint *)(param_1 + 0x4b0) < uVar10) {
    FUN_004dd294();
  }
  do {
    uVar1 = *(uint *)(param_1 + 0x4b0);
    if (uVar1 < *(uint *)(param_1 + 0x4ac)) {
      FUN_004dd294();
    }
    if (uVar10 == uVar1) {
      puVar6 = *(undefined4 **)(param_1 + 0x4b0);
      if (puVar6 < *(undefined4 **)(param_1 + 0x4ac)) {
        FUN_004dd294();
      }
      puVar2 = *(undefined4 **)(param_1 + 0x4ac);
      if (*(undefined4 **)(param_1 + 0x4b0) < puVar2) {
        FUN_004dd294();
      }
      if (puVar2 != puVar6) {
        puVar3 = *(undefined4 **)(param_1 + 0x4b0);
        iVar5 = (int)puVar3 - (int)puVar6;
        if (puVar6 != puVar3) {
          iVar7 = (int)puVar2 - (int)puVar6;
          do {
            *(undefined4 *)(iVar7 + (int)puVar6) = *puVar6;
            *(undefined4 *)(iVar7 + 4 + (int)puVar6) = puVar6[1];
            puVar6 = puVar6 + 2;
          } while (puVar6 != puVar3);
        }
        *(undefined4 **)(param_1 + 0x4b0) = puVar2 + (iVar5 >> 3) * 2;
      }
      puVar8 = (uint *)(param_1 + 0x460);
      local_10 = 5;
      do {
        piVar9 = (int *)puVar8[-1];
        if ((int *)*puVar8 < piVar9) {
          FUN_004dd294();
        }
        while( true ) {
          piVar4 = (int *)*puVar8;
          if (piVar4 < (int *)puVar8[-1]) {
            FUN_004dd294();
          }
          if (piVar9 == piVar4) break;
          if ((int *)*puVar8 <= piVar9) {
            FUN_004dd294();
          }
          FUN_009c0a70(*(undefined4 *)*piVar9);
          if ((int *)*puVar8 <= piVar9) {
            FUN_004dd294();
          }
          if (*piVar9 != 0) {
            if ((int *)*puVar8 <= piVar9) {
              FUN_004dd294();
            }
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(*piVar9);
          }
          if ((int *)*puVar8 <= piVar9) {
            FUN_004dd294();
          }
          piVar9 = piVar9 + 1;
        }
        _Src = (void *)*puVar8;
        if (_Src < (void *)puVar8[-1]) {
          FUN_004dd294();
        }
        _Dst = (void *)puVar8[-1];
        if ((void *)*puVar8 < _Dst) {
          FUN_004dd294();
        }
        if (puVar8 == (uint *)0x8) {
          FUN_004dd294();
        }
        if (_Dst != _Src) {
          iVar5 = (int)(*puVar8 - (int)_Src) >> 2;
          _DstSize = iVar5 * 4;
          if (0 < iVar5) {
            _memmove_s(_Dst,_DstSize,_Src,_DstSize);
          }
          *puVar8 = (uint)((int)_Dst + _DstSize);
        }
        puVar8 = puVar8 + 4;
        local_10 = local_10 + -1;
        if (local_10 == 0) {
          return;
        }
      } while( true );
    }
    if (*(uint *)(param_1 + 0x4b0) <= uVar10) {
      FUN_004dd294();
    }
    if (*(int *)(uVar10 + 4) != 0) {
      if (*(uint *)(param_1 + 0x4b0) <= uVar10) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(uVar10 + 4);
      if (iVar5 != 0) {
        if (0xf < *(uint *)(iVar5 + 0x148)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar5 + 0x134));
        }
        *(undefined4 *)(iVar5 + 0x148) = 0xf;
        *(undefined4 *)(iVar5 + 0x144) = 0;
        *(undefined1 *)(iVar5 + 0x134) = 0;
        if (0xf < *(uint *)(iVar5 + 300)) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(iVar5 + 0x118));
        }
        *(undefined4 *)(iVar5 + 300) = 0xf;
        *(undefined4 *)(iVar5 + 0x128) = 0;
        *(undefined1 *)(iVar5 + 0x118) = 0;
        FUN_006c3820();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      if (*(uint *)(param_1 + 0x4b0) <= uVar10) {
        FUN_004dd294();
      }
      *(undefined4 *)(uVar10 + 4) = 0;
    }
    if (*(uint *)(param_1 + 0x4b0) <= uVar10) {
      FUN_004dd294();
    }
    uVar10 = uVar10 + 8;
  } while( true );
}



// --- FUN_007037e0 @ 007037e0 (3127 bytes) ---

undefined1 __thiscall FUN_007037e0(int *param_1,int param_2)

{
  char cVar1;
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
  int iVar15;
  int iVar16;
  int *piVar17;
  char *pcVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int local_10;
  undefined1 *local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_0070b390(param_1 + 0xcb,0x1392,"..\\ChannelWnd.cpp");
  piVar17 = param_1 + 0xca;
  bVar3 = FUN_0070b390(piVar17,5000,"..\\ChannelWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0xd2,0x802,"..\\ChannelWnd.cpp");
  bVar5 = FUN_0070b400(param_1 + 0xd3,0x9c4,"..\\ChannelWnd.cpp");
  bVar6 = FUN_006d6e80(param_1 + 0xcc,0x44c,"..\\ChannelWnd.cpp");
  bVar7 = FUN_006d6e80(param_1 + 0xcd,999,"..\\ChannelWnd.cpp");
  bVar8 = FUN_0070b390(param_1 + 0xce,0x1389,"..\\ChannelWnd.cpp");
  bVar9 = FUN_0070b400(param_1 + 0xd0,0xdac,"..\\ChannelWnd.cpp");
  bVar10 = FUN_006d6e80(param_1 + 0xcf,2999,"..\\ChannelWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x2329,0x128,"..\\ChannelWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x232a,0x128,"..\\ChannelWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x232b,0x128,"..\\ChannelWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x232c,0x128,"..\\ChannelWnd.cpp");
  if ((bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12
       & bVar13 & bVar14) == 0) {
    return 0;
  }
  iVar15 = *(int *)(*piVar17 + 8);
  *(byte *)((int)param_1 + 0x4ed) = *(byte *)(iVar15 + 0x90) & 1;
  *(byte *)((int)param_1 + 0x4ee) = (byte)(*(uint *)(iVar15 + 0x90) >> 1) & 1;
  iVar15 = (**(code **)(*param_1 + 0x20))();
  local_c = (undefined1 *)((*(int *)(iVar15 + 4) - *(int *)(iVar15 + 0xc)) + -0x3c + DAT_00d779c8);
  local_10 = 0;
  (**(code **)(*param_1 + 0x1c))(&local_10,0);
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  (**(code **)(*(int *)param_1[0xcc] + 0x38))(0);
  (**(code **)(*(int *)param_1[0xcd] + 0x38))(0);
  (**(code **)(*(int *)*piVar17 + 0x38))(1);
  FUN_009c4ca0(1);
  FUN_009c4d60(0x4e);
  piVar17 = (int *)param_1[0xcf];
  if (piVar17 != (int *)0x0) {
    iVar15 = piVar17[2];
    local_10 = (DAT_00d779c4 - *(int *)(iVar15 + 0x14)) + *(int *)(iVar15 + 0xc);
    local_c = (undefined1 *)
              ((*(int *)(iVar15 + 0x10) - *(int *)(iVar15 + 0x18)) + -0x48 + DAT_00d779c8);
    (**(code **)(*piVar17 + 0x10))(&local_10);
    (**(code **)(*(int *)param_1[0xcf] + 0x38))(0);
  }
  if (param_1[0xce] != 0) {
    FUN_009c4ca0(1);
    FUN_009c4d60(0x4e);
  }
  *(undefined1 *)(param_1[0xcb] + 0xd8) = 1;
  *(undefined4 *)(param_1[0xcb] + 0xa0) = 0xb4;
  FUN_009d3f30(1);
  FUN_009d3f70(0);
  FUN_009d4070(1);
  FUN_009d3fb0(0);
  FUN_009d42e0();
  if (param_1[0xd0] != 0) {
    FUN_009d3f30(1);
    FUN_009d3f70(0);
    FUN_009d4070(1);
    FUN_009d3fb0(0);
    FUN_009d42e0();
  }
  _memset((char *)((int)param_1 + 0xb2),0,0x1b8);
  _memset((void *)((int)param_1 + 0x26a),0,100);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12d);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0xb2),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x132);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0xc6),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x130);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0xda),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x131);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0xee),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12f);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x102),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12e);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x116),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(499);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x12a),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x259e);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x13e),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x259e);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x152),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25a0);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x166),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25a0);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x17a),0x14,pcVar18,8);
  _strncpy_s((char *)((int)param_1 + 0x18e),0x14,"",8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x218);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x1a2),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2695);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x1b6),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x259f);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x1f2),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25a0);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x1ca),0x14,pcVar18,8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3c5);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x242),0x14,pcVar18,8);
  _strncpy_s((char *)((int)param_1 + 0x256),0x14,"GM",8);
  iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28ae);
  if (*(uint *)(iVar15 + 0x18) < 0x10) {
    pcVar18 = (char *)(iVar15 + 4);
  }
  else {
    pcVar18 = *(char **)(iVar15 + 4);
  }
  _strncpy_s((char *)((int)param_1 + 0x206),0x14,pcVar18,8);
  if (DAT_00d779d4 != 0) {
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d19a0(0x1c,0,0x1c,0,param_1,param_1[0xcc],1,0,0);
    }
    if (DAT_00d779d4 != 0) {
      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
        FUN_009d19a0(0x6a,0,0x6a,0,param_1,param_1[0xcc],1,0,0);
      }
      if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
        FUN_009d1ab0(0x10,0x13,1,param_1,param_1[0xcc],1,0,0);
      }
    }
  }
  FUN_005ec360();
  cVar1 = FUN_005ec040(0x4070);
  if (cVar1 == '\0') {
LAB_00703f8a:
    if (DAT_00d779d4 != 0) {
      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
        FUN_009d1ab0(9,0x1f,1,param_1,param_1[0xcc],1,0,0);
      }
      if (DAT_00d779d4 != 0) {
        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
          FUN_009d1ab0(10,0x15,1,param_1,param_1[0xcc],1,0,0);
        }
        if (DAT_00d779d4 != 0) {
          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
            FUN_009d1ab0(0xb,0x19,1,param_1,param_1[0xcc],1,0,0);
          }
          if (DAT_00d779d4 != 0) {
            if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
              FUN_009d1ab0(0xc,0x22,1,param_1,param_1[0xcc],1,0,0);
            }
            if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
              FUN_009d1ab0(0xe,0x11,1,param_1,param_1[0xcc],1,0,0);
            }
          }
        }
      }
    }
  }
  else if (DAT_00d779d4 != 0) {
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d1ab0(0x10,0x13,0,param_1,param_1[0xcc],1,0,0);
    }
    goto LAB_00703f8a;
  }
  FUN_005ec360();
  cVar1 = FUN_005ec040(0x4070);
  if (cVar1 == '\0') {
    if (DAT_00d779d4 == 0) goto LAB_0070415d;
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      iVar15 = param_1[0xcc];
      uVar20 = 0x30;
      goto LAB_007040d0;
    }
  }
  else {
    if (DAT_00d779d4 == 0) goto LAB_0070415d;
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      iVar15 = param_1[0xcc];
      uVar20 = 0x14;
LAB_007040d0:
      FUN_009d1ab0(0xd,uVar20,1,param_1,iVar15,1,0,0);
    }
  }
  if (DAT_00d779d4 != 0) {
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d1ab0(0x11,0x1e,1,param_1,param_1[0xcc],1,0,0);
    }
    if (DAT_00d779d4 != 0) {
      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
        FUN_009d1ab0(0xf,0x21,1,param_1,param_1[0xcc],1,0,0);
      }
      if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
        FUN_009d1ab0(0x15,0x2d,1,param_1,param_1[0xcc],1,0,0);
      }
    }
  }
LAB_0070415d:
  uVar21 = 0x129;
  uVar20 = 0;
  param_1[0xb4] = 0xffffff;
  param_1[0xb5] = 0xfc00ff;
  param_1[0xb6] = 0xeefb23;
  param_1[0xb7] = 0xfe00;
  param_1[0xb8] = 0xff9c00;
  param_1[0xb9] = 0xaeff;
  param_1[0xba] = 0xade9f2;
  param_1[0xbb] = 0xffffff;
  param_1[0xbc] = 0xffffff;
  param_1[0xbd] = 0xffffff;
  param_1[0xbe] = 0xffffff;
  param_1[0xbf] = 0xf0dca5;
  param_1[0xc0] = 0xdd;
  param_1[0xc1] = 0xfcf4af;
  param_1[0xc3] = 0xffffff;
  param_1[0xc4] = 0xffff;
  param_1[0xc5] = 0x3778ff;
  param_1[0xc6] = 0xffffff;
  param_1[199] = 0xff;
  param_1[0xc2] = 0xffffff;
  param_1[200] = 0xaa73b4;
  param_1[0xc9] = 0xe1ea;
  iVar15 = FUN_0060aa80(0,0x129);
  FUN_007028a0(iVar15 + 0xe8,uVar20,uVar21);
  uVar21 = 0x12a;
  uVar20 = 1;
  iVar15 = FUN_0060aa80(1,0x12a);
  FUN_007028a0(iVar15 + 0x104,uVar20,uVar21);
  uVar21 = 299;
  uVar20 = 2;
  iVar15 = FUN_0060aa80(2,299);
  FUN_007028a0(iVar15 + 0x120,uVar20,uVar21);
  uVar21 = 300;
  uVar20 = 3;
  iVar15 = FUN_0060aa80(3,300);
  FUN_007028a0(iVar15 + 0x13c,uVar20,uVar21);
  iVar15 = FUN_0060aa80();
  FUN_00703060((int)*(short *)(iVar15 + 0x16c));
  (**(code **)(*(int *)param_1[0xcf] + 0x38))(0);
  (**(code **)(*(int *)param_1[0xce] + 0x38))(1);
  iVar15 = FUN_0060aa80();
  if (*(int *)(iVar15 + 0x158) < 3) {
    puVar19 = (undefined1 *)((int)param_1 + 0x36a);
    local_8 = 0x15c;
    do {
      local_c = puVar19;
      iVar15 = FUN_0060aa80();
      if (*(int *)(iVar15 + 0x158) < 1) {
        puVar19[-2] = 1;
      }
      iVar15 = FUN_0060aa80();
      if (*(int *)(iVar15 + 0x158) < 3) {
        *puVar19 = 1;
      }
      iVar15 = 0;
      bVar2 = 2;
      pcVar18 = puVar19 + -0xd;
      param_2 = 3;
      do {
        if (pcVar18[-1] != '\0') {
          iVar15 = iVar15 + (1 << (bVar2 - 2 & 0x1f));
        }
        if (*pcVar18 != '\0') {
          iVar15 = iVar15 + (1 << (bVar2 - 1 & 0x1f));
        }
        if (pcVar18[1] != '\0') {
          iVar15 = iVar15 + (1 << (bVar2 & 0x1f));
        }
        if (pcVar18[2] != '\0') {
          iVar15 = iVar15 + (1 << (bVar2 + 1 & 0x1f));
        }
        if (pcVar18[3] != '\0') {
          iVar15 = iVar15 + (1 << (bVar2 + 2 & 0x1f));
        }
        pcVar18 = pcVar18 + 5;
        bVar2 = bVar2 + 5;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
      iVar16 = FUN_0060aa80();
      *(int *)(iVar16 + local_8) = iVar15;
      local_8 = local_8 + 4;
      puVar19 = local_c + 0x28;
    } while (local_8 < 0x170);
    local_c = puVar19;
    iVar15 = FUN_0060aa80();
    *(undefined4 *)(iVar15 + 0x158) = 3;
    piVar17 = (int *)FUN_0060aa80();
    (**(code **)(*piVar17 + 0x10))("client.ini");
  }
  FUN_00700bb0(0);
  FUN_00702cb0(0);
  if ((int *)param_1[0xcc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xcc] + 0x38))(0);
  }
  FUN_009bb530(0);
  FUN_009bb460(0);
  FUN_005ec360();
  cVar1 = FUN_005ec040(0x20);
  if (cVar1 != '\0') {
    *(undefined2 *)(param_1 + 0x2c) = 3;
    FUN_00702280(9);
  }
  return 1;
}



// --- FUN_00704420 @ 00704420 (284 bytes) ---

int * __thiscall
FUN_00704420(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03140;
  local_10 = ExceptionList;
  iVar2 = 0;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    *(undefined4 *)(iVar2 + 8) = 0x2000001;
    *(int *)(iVar2 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0x8c) = param_7;
    *(undefined2 *)(iVar2 + 0x88) = param_8;
    *(undefined4 *)(iVar2 + 0x94) = param_9;
    *(undefined4 *)(iVar2 + 0x90) = param_4;
    *(undefined2 *)(iVar2 + 0x8a) = 9;
    iVar1 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
    FUN_009c0d50(piVar3,0);
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_00704540 @ 00704540 (1250 bytes) ---

undefined4 __thiscall FUN_00704540(int param_1,int param_2,int param_3)

{
  rsize_t _SizeInBytes;
  char cVar1;
  char *******pppppppcVar2;
  int iVar3;
  char *_Dst;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *******pppppppuVar8;
  char *******_Src;
  undefined1 local_c8 [28];
  undefined1 local_ac [4];
  char ******local_a8 [5];
  uint local_94;
  undefined1 local_8c;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 ******local_6c;
  undefined1 local_68 [4];
  undefined4 ******local_64 [4];
  int local_54;
  uint local_50;
  int local_4c;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 ******local_34 [4];
  int local_24;
  uint local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0318e;
  local_10 = ExceptionList;
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  local_18 = param_1;
  if (iVar3 == 5000) {
    if ((DAT_00d77b64 & 0x20) != 0) {
      ExceptionList = &local_10;
      FUN_009c6840(local_ac,*(int *)(*(int *)(param_1 + 0x328) + 0x58) + param_3);
      local_8 = 0;
      _Src = (char *******)local_a8[0];
      if (local_94 < 0x10) {
        _Src = local_a8;
      }
      pppppppcVar2 = _Src;
      do {
        cVar1 = *(char *)pppppppcVar2;
        pppppppcVar2 = (char *******)((int)pppppppcVar2 + 1);
      } while (cVar1 != '\0');
      iVar3 = (int)pppppppcVar2 - (int)((int)_Src + 1);
      if (0 < iVar3) {
        _SizeInBytes = iVar3 + 1;
        _Dst = (char *)FUN_004013f0(_SizeInBytes);
        _strcpy_s(_Dst,_SizeInBytes,(char *)_Src);
        pcVar4 = _Dst;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        local_14 = (int)pcVar4 - (int)(_Dst + 1);
        iVar3 = 0;
        local_1c = DAT_00d44060;
        if (0 < local_14) {
LAB_00704612:
          iVar5 = FUN_004fe6a0(local_1c,_Dst + iVar3);
          if ((iVar5 != 1) || (_Dst[iVar3] != ':')) goto LAB_0070462c;
          _Dst[iVar3] = '\0';
          if (_Dst != (char *)0x0) {
            local_78 = 0xf;
            local_7c = 0;
            local_8c = 0;
            local_8 = CONCAT31(local_8._1_3_,1);
            FUN_0065b4a0(1,*_Dst);
            FUN_0065b4a0(1,_Dst[1]);
            iVar3 = FUN_005ebf10(&DAT_00c96e38);
            if (iVar3 == 0) {
              FUN_00401430(_Dst);
              FUN_006703d0();
              FUN_006703d0();
              ExceptionList = local_10;
              return 0;
            }
            pcVar4 = _Dst;
            do {
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            param_2 = (int)pcVar4 - (int)(_Dst + 1);
            iVar3 = 0;
            do {
              iVar5 = FUN_004fe6a0(local_1c,_Dst + iVar3);
              param_2 = param_2 + 1;
              iVar3 = iVar3 + iVar5;
            } while (iVar3 < local_14);
            FUN_00409840(_Dst);
            local_8._0_1_ = 2;
            iVar3 = FUN_0070b5e0(&DAT_00c538a4,0);
            uVar6 = iVar3 + 1U & 0xffff;
            uVar7 = FUN_006030b0(local_c8,uVar6,local_54 - uVar6);
            local_8._0_1_ = 3;
            FUN_004095b0(uVar7,0,0xffffffff);
            FUN_006703d0();
            local_44 = 0;
            local_40 = 0;
            local_3c = 0;
            local_20 = 0xf;
            local_24 = 0;
            local_34[0] = (undefined4 ******)((uint)local_34[0] & 0xffffff00);
            local_8._0_1_ = 5;
            FUN_004095b0(local_68,0,0xffffffff);
            uVar7 = FUN_009c6980(local_c8,*(int *)(*(int *)(local_18 + 0x328) + 0x58) + param_3);
            local_8._0_1_ = 6;
            FUN_004095b0(uVar7,0,0xffffffff);
            local_8 = CONCAT31(local_8._1_3_,5);
            FUN_006703d0();
            if (local_24 == 0) {
              if (local_50 < 0x10) {
                local_64[0] = local_64;
              }
              FUN_004ff6b0(local_64[0],0x20,local_48);
              uVar6 = FUN_00916b70();
              if (uVar6 != 0) {
                if (uVar6 < 3) {
                  uVar7 = 0;
                }
                else {
                  if (uVar6 != 3) goto LAB_0070480a;
                  uVar7 = 1;
                }
                uVar7 = FUN_004fb4e0(uVar7);
                FUN_004095b0(uVar7,0,0xffffffff);
              }
            }
LAB_0070480a:
            FUN_00604210();
            pppppppuVar8 = (undefined4 *******)local_34[0];
            if (local_20 < 0x10) {
              pppppppuVar8 = local_34;
            }
            cVar1 = FUN_0046d9f0(pppppppuVar8);
            if (cVar1 != '\0') {
              FUN_00401430(_Dst);
              FUN_006703d0();
              FUN_004fdc20();
              FUN_006703d0();
              FUN_006703d0();
              FUN_006703d0();
              ExceptionList = local_10;
              return 1;
            }
            iVar3 = FUN_009c5140(param_3,&local_4c);
            if ((((-1 < iVar3) && (iVar3 < param_2)) && (local_4c != 0x134af3)) &&
               (local_4c != 0xfefefe)) {
              local_6c = local_34[0];
              if (local_20 < 0x10) {
                local_6c = local_34;
              }
              local_74 = 0x13;
              local_70 = 0;
              (**(code **)(*DAT_00d76b9c + 0x10))(8,&local_74);
            }
            FUN_006703d0();
            FUN_004fdc20();
            FUN_006703d0();
            FUN_006703d0();
          }
        }
LAB_007048f3:
        FUN_00401430(_Dst);
      }
      if (local_94 < 0x10) {
        ExceptionList = local_10;
        return 1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a8[0]);
    }
  }
  else {
    if (iVar3 == 0x9c4) {
      iVar3 = *(int *)(param_1 + 0x328);
      if (*(int *)(iVar3 + 0x70) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
      }
      iVar5 = iVar5 - *(int *)(iVar3 + 0x50);
      if (iVar5 < param_3) {
        param_3 = iVar5;
      }
      param_3 = param_3 - *(int *)(iVar3 + 0x58);
      if (param_3 < 0) {
        ExceptionList = &local_10;
        FUN_009c77b0(-param_3);
        FUN_00701e80();
        ExceptionList = local_10;
        return 1;
      }
      ExceptionList = &local_10;
      if (0 < param_3) {
        ExceptionList = &local_10;
        FUN_009c7b70(param_3);
      }
      FUN_00701e80();
      ExceptionList = local_10;
      return 1;
    }
    if ((iVar3 == 0xdac) && (iVar3 = *(int *)(param_1 + 0x338), iVar3 != 0)) {
      if (*(int *)(iVar3 + 0x70) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
      }
      iVar5 = iVar5 - *(int *)(iVar3 + 0x50);
      if (iVar5 < param_3) {
        param_3 = iVar5;
      }
      param_3 = param_3 - *(int *)(iVar3 + 0x58);
      if (param_3 < 0) {
        ExceptionList = &local_10;
        FUN_009c77b0(-param_3);
        FUN_00701f10();
        ExceptionList = local_10;
        return 1;
      }
      ExceptionList = &local_10;
      if (0 < param_3) {
        ExceptionList = &local_10;
        FUN_009c7b70(param_3);
      }
      FUN_00701f10();
      ExceptionList = local_10;
      return 1;
    }
  }
  return 0;
LAB_0070462c:
  iVar3 = iVar3 + iVar5;
  if (local_14 <= iVar3) goto LAB_007048f3;
  goto LAB_00704612;
}



// --- FUN_00704a30 @ 00704a30 (295 bytes) ---

void __fastcall FUN_00704a30(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00c03216;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CChannelWnd::vftable;
  local_8 = 7;
  if (DAT_00d76c70 != (int *)0x0) {
    (**(code **)(*DAT_00d76c70 + 0xa4))();
  }
  FUN_007033b0();
  DAT_00d76c74 = 0;
  *(undefined1 *)(param_1 + 0x13b) = 0;
  FUN_0070b800();
  if (param_1[0x133] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x133]);
  }
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  if (param_1[0x12f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x12f]);
  }
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  if (param_1[299] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[299]);
  }
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x12d] = 0;
  local_8._0_1_ = 2;
  _eh_vector_destructor_iterator_(param_1 + 0x116,0x10,5,FUN_006b4ab0);
  FUN_0070bf60();
  local_8 = (uint)local_8._1_3_ << 8;
  _eh_vector_destructor_iterator_(param_1 + 0xd7,0x28,5,FUN_0070b990);
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00704b60 @ 00704b60 (859 bytes) ---

void __thiscall FUN_00704b60(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 *puVar5;
  undefined4 local_90;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined4 local_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined4 local_64;
  undefined2 local_60;
  undefined4 local_5c;
  undefined2 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0323e;
  local_10 = ExceptionList;
  puVar5 = (undefined2 *)0x0;
  if ((((*(int *)(param_1 + 0x4ac) == 0) ||
       ((uint)(*(int *)(param_1 + 0x4b0) - *(int *)(param_1 + 0x4ac) >> 3) < 5)) &&
      (*(int *)(param_1 + 0x32c) != 0)) && (param_2 != 0)) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0x330) + 0x38))(1);
    (**(code **)(**(int **)(param_1 + 0x334) + 0x38))(1);
    *(undefined4 *)(param_1 + 0x4e4) = 0;
    if (*(int *)(param_1 + 0x32c) != 0) {
      FUN_009bb490(*(int *)(param_1 + 0x32c));
      FUN_009d0c60(1);
    }
    *(undefined1 *)(param_1 + 0x4ec) = 0;
    FUN_009c6840(local_34,0);
    local_8c = *(undefined2 *)(param_2 + 0x60);
    local_76 = *(undefined2 *)(param_2 + 0x96);
    local_90 = *(undefined4 *)(param_2 + 0x5c);
    local_86 = *(undefined2 *)(param_2 + 0x66);
    local_8a = *(undefined2 *)(param_2 + 0x62);
    local_88 = *(undefined2 *)(param_2 + 100);
    local_7c = *(undefined4 *)(param_2 + 0x70);
    local_84 = *(undefined2 *)(param_2 + 0x68);
    local_82 = *(undefined2 *)(param_2 + 0x6a);
    local_68 = *(undefined2 *)(param_2 + 0xa6);
    local_80 = *(undefined2 *)(param_2 + 0x6c);
    local_7e = *(undefined2 *)(param_2 + 0x6e);
    local_72 = *(undefined2 *)(param_2 + 0x9a);
    local_78 = *(undefined2 *)(param_2 + 0x90);
    local_74 = *(undefined2 *)(param_2 + 0x98);
    local_6c = *(undefined2 *)(param_2 + 0xa0);
    local_70 = *(undefined2 *)(param_2 + 0x9c);
    local_6e = *(undefined2 *)(param_2 + 0x9e);
    local_58 = *(undefined2 *)(param_2 + 0xb4);
    local_6a = *(undefined2 *)(param_2 + 0xa2);
    local_5c = *(undefined4 *)(param_2 + 0xb0);
    local_4e = *(undefined2 *)(param_2 + 0xbe);
    local_50 = *(undefined2 *)(param_2 + 0xbc);
    local_54 = *(undefined4 *)(param_2 + 0xb8);
    local_46 = *(undefined2 *)(param_2 + 0xc6);
    local_4c = *(undefined4 *)(param_2 + 0xc0);
    local_48 = *(undefined2 *)(param_2 + 0xc4);
    local_44 = *(undefined2 *)(param_2 + 200);
    local_40 = *(undefined2 *)(param_2 + 0xcc);
    local_42 = *(undefined2 *)(param_2 + 0xca);
    local_3e = *(undefined2 *)(param_2 + 0xce);
    local_3a = *(undefined2 *)(param_2 + 0xd2);
    local_3c = *(undefined2 *)(param_2 + 0xd0);
    local_38 = *(undefined2 *)(param_2 + 0xd4);
    local_60 = *(undefined2 *)(param_2 + 0xac);
    local_64 = *(undefined4 *)(param_2 + 0xa8);
    local_8 = 0;
    iVar2 = FUN_00401370(0xf4);
    local_8._0_1_ = 1;
    if (iVar2 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_006c3a10(&local_90);
    }
    local_8._0_1_ = 0;
    local_14 = (undefined2 *)FUN_00401370(0x150);
    local_8._0_1_ = 2;
    if (local_14 != (undefined2 *)0x0) {
      puVar5 = (undefined2 *)FUN_0070ba50();
    }
    local_8 = (uint)local_8._1_3_ << 8;
    *puVar5 = 0;
    FUN_006a2dc0(param_2);
    local_18 = CONCAT22(local_18._2_2_,(undefined2)local_20);
    local_14 = puVar5;
    FUN_00b78910(&local_18);
    iVar2 = FUN_006c3f30();
    local_14 = *(undefined2 **)(iVar2 + 0x14);
    local_18 = local_20;
    FUN_00b78910(&local_18);
    FUN_00404210(&DAT_00c5f694,1);
    iVar2 = FUN_006c3f30();
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00404210(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    FUN_00404210(&DAT_00c5f68c,1);
    FUN_009c98d0(local_34);
    FUN_009cab50(0x23,0);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00704ec0 @ 00704ec0 (451 bytes) ---

void __thiscall FUN_00704ec0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0325b;
  local_10 = ExceptionList;
  if ((((*(int *)(param_1 + 0x4ac) == 0) ||
       ((uint)(*(int *)(param_1 + 0x4b0) - *(int *)(param_1 + 0x4ac) >> 3) < 5)) &&
      (ExceptionList = &local_10, iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(param_2),
      *(int *)(param_1 + 0x32c) != 0)) && (iVar2 != 0)) {
    (**(code **)(**(int **)(param_1 + 0x330) + 0x38))(1);
    (**(code **)(**(int **)(param_1 + 0x334) + 0x38))(1);
    *(undefined4 *)(param_1 + 0x4e4) = 0;
    if (*(int *)(param_1 + 0x32c) != 0) {
      FUN_009bb490(*(int *)(param_1 + 0x32c));
      FUN_009d0c60(1);
    }
    *(undefined1 *)(param_1 + 0x4ec) = 0;
    FUN_009c6840(local_34,0);
    local_8 = 0;
    local_14 = (undefined2 *)FUN_00401370(0x150);
    local_8._0_1_ = 1;
    if (local_14 == (undefined2 *)0x0) {
      local_14 = (undefined2 *)0x0;
    }
    else {
      local_14 = (undefined2 *)FUN_0070ba50();
    }
    *(undefined4 *)(local_14 + 0x7e) = param_2;
    *local_14 = 1;
    local_18 = CONCAT22(local_18._2_2_,(undefined2)local_20);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00b78910(&local_18);
    local_14 = *(undefined2 **)(iVar2 + 0x18);
    local_18 = local_20;
    FUN_00b78910(&local_18);
    FUN_00404210(&DAT_00c538a8,1);
    if (*(uint *)(iVar2 + 0x1c) < 0x10) {
      pcVar4 = (char *)(iVar2 + 8);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 8);
    }
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00404210(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    FUN_00404210(&DAT_00c538a4,1);
    FUN_009c98d0(local_34);
    FUN_009cab50(0x23,0);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00705090 @ 00705090 (593 bytes) ---

void __thiscall FUN_00705090(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined2 *puVar9;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03278;
  local_10 = ExceptionList;
  puVar9 = (undefined2 *)0x0;
  if ((*(int *)(param_1 + 0x4ac) != 0) &&
     (4 < (uint)(*(int *)(param_1 + 0x4b0) - *(int *)(param_1 + 0x4ac) >> 3))) {
    return;
  }
  ExceptionList = &local_10;
  iVar4 = FUN_00604250(param_2);
  if (*(int *)(param_1 + 0x32c) == 0) {
    ExceptionList = local_10;
    return;
  }
  if (iVar4 == 0) {
    ExceptionList = local_10;
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x330) + 0x38))(1);
  (**(code **)(**(int **)(param_1 + 0x334) + 0x38))(1);
  *(undefined4 *)(param_1 + 0x4e4) = 0;
  if (*(int *)(param_1 + 0x32c) != 0) {
    FUN_009bb490(*(int *)(param_1 + 0x32c));
    FUN_009d0c60(1);
  }
  *(undefined1 *)(param_1 + 0x4ec) = 0;
  FUN_009c6840(local_34,0);
  local_8 = 0;
  iVar4 = FUN_00401370(0x150);
  local_8._0_1_ = 1;
  if (iVar4 != 0) {
    puVar9 = (undefined2 *)FUN_0070ba50();
  }
  local_8 = (uint)local_8._1_3_ << 8;
  *puVar9 = 2;
  iVar4 = FUN_006b6da0();
  if ((iVar4 < 0xc351) || (iVar4 = FUN_006b6da0(), 60000 < iVar4)) {
    iVar4 = FUN_00688bf0();
    if ((iVar4 < 0xea61) || (iVar4 = FUN_00688bf0(), 0xffff < iVar4)) goto LAB_007051c4;
    uVar5 = FUN_00688bf0();
  }
  else {
    uVar5 = FUN_006b6da0();
  }
  *(undefined4 *)(puVar9 + 0x80) = uVar5;
LAB_007051c4:
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar4 = FUN_00603a70();
  if (*(int *)(iVar4 + 8) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined2 *)(*(int *)(iVar4 + 8) + 0x200);
  }
  puVar9[0x82] = uVar3;
  local_18 = FUN_004dcc30();
  uVar5 = FUN_004dcc30();
  *(undefined4 *)(puVar9 + 0x84) = local_18;
  *(undefined4 *)(puVar9 + 0x86) = uVar5;
  local_18 = CONCAT22(local_18._2_2_,(undefined2)local_20);
  local_14 = puVar9;
  FUN_00b78910(&local_18);
  puVar6 = (uint *)FUN_0062eb70();
  local_14 = (undefined2 *)*puVar6;
  if (local_14 != (undefined2 *)0x0) {
    local_14 = (undefined2 *)(uint)*(ushort *)((int)local_14 - 4);
  }
  local_18 = local_20;
  FUN_00b78910(&local_18);
  FUN_00404210(&DAT_00c5f6ac,1);
  puVar7 = (undefined4 *)FUN_0062eb70();
  pcVar2 = (char *)*puVar7;
  pcVar8 = pcVar2;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar2,(int)pcVar8 - (int)(pcVar2 + 1));
  FUN_00404210(&DAT_00c5f6ac,1);
  FUN_009c98d0(local_34);
  FUN_009cab50(0x23,0);
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_007052f0 @ 007052f0 (830 bytes) ---

void __thiscall FUN_007052f0(int param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  char *pcVar5;
  char *******pppppppcVar6;
  char *pcVar7;
  int iVar8;
  char *******pppppppcVar9;
  undefined4 uVar10;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  undefined1 local_58 [4];
  undefined4 local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  char ******local_38 [4];
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined2 *local_1c;
  int local_18;
  undefined2 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c032a5;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x32c) == 0) {
    return;
  }
  ExceptionList = &local_10;
  local_18 = param_1;
  (**(code **)(**(int **)(param_1 + 0x330) + 0x38))(1);
  (**(code **)(**(int **)(param_1 + 0x334) + 0x38))(1);
  *(undefined4 *)(param_1 + 0x4e4) = 0;
  if (*(int *)(param_1 + 0x32c) != 0) {
    FUN_009bb490(*(int *)(param_1 + 0x32c));
    FUN_009d0c60(1);
  }
  *(undefined1 *)(param_1 + 0x4ec) = 0;
  FUN_009c6840(local_58,0);
  local_8 = 0;
  local_14 = (undefined2 *)FUN_00401370(0x150);
  local_8._0_1_ = 1;
  if (local_14 == (undefined2 *)0x0) {
    local_14 = (undefined2 *)0x0;
  }
  else {
    local_14 = (undefined2 *)FUN_0070ba50();
  }
  puVar4 = local_14;
  *local_14 = 3;
  local_8 = (uint)local_8._1_3_ << 8;
  if (*(uint *)(param_2 + 0x28) < 0x10) {
    pcVar7 = (char *)(param_2 + 0x14);
  }
  else {
    pcVar7 = *(char **)(param_2 + 0x14);
  }
  puVar1 = local_14 + 0x98;
  pcVar5 = pcVar7;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  if ((*(int *)(param_2 + 4) == 0) ||
     (iVar8 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4), iVar3 = iVar8 >> 0x1f,
     iVar8 / 0x2c + iVar3 == iVar3)) {
    FUN_004dd294();
  }
  *(undefined4 *)(puVar4 + 0x88) = **(undefined4 **)(param_2 + 4);
  if ((*(int *)(param_2 + 4) == 0) ||
     (iVar8 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4), iVar3 = iVar8 >> 0x1f,
     iVar8 / 0x2c + iVar3 == iVar3)) {
    FUN_004dd294();
  }
  iVar3 = *(int *)(param_2 + 4);
  if (*(uint *)(iVar3 + 0x1c) < 0x10) {
    pcVar7 = (char *)(iVar3 + 8);
  }
  else {
    pcVar7 = *(char **)(iVar3 + 8);
  }
  pcVar5 = pcVar7;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
  *(int *)(puVar4 + 0xa6) = param_3;
  FUN_00404210(&DAT_00c538a8,1);
  if (param_3 == 1) {
    uVar10 = 0x42fa;
  }
  else if (param_3 == 2) {
    uVar10 = 0x42fb;
  }
  else {
    if (param_3 != 3) goto LAB_007054c1;
    uVar10 = 0x42fc;
  }
  uVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(uVar10);
  FUN_00404100(uVar10,0,0xffffffff);
LAB_007054c1:
  FUN_00404210(&DAT_00c538a4,1);
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (char ******)((uint)local_38[0] & 0xffffff00);
  FUN_004095b0(puVar1,0,0xffffffff);
  local_8._0_1_ = 2;
  if (0x18 < local_28) {
    local_5c = 0xf;
    local_60 = 0;
    local_70 = local_70 & 0xffffff00;
    FUN_004096a0(&DAT_00c5747c,3);
    local_8._0_1_ = 3;
    FUN_004ff130(local_3c,local_74,0x18);
    local_8._0_1_ = 2;
    if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_70);
    }
  }
  local_8._0_1_ = 2;
  local_20 = CONCAT22(local_20._2_2_,(undefined2)local_44);
  local_1c = local_14;
  FUN_00b78910(&local_20);
  local_20 = local_44;
  local_1c = (undefined2 *)local_28;
  FUN_00b78910(&local_20);
  FUN_00404210(&DAT_00c96ef0,1);
  pppppppcVar9 = (char *******)local_38[0];
  if (local_24 < 0x10) {
    pppppppcVar9 = local_38;
  }
  pppppppcVar6 = pppppppcVar9;
  do {
    cVar2 = *(char *)pppppppcVar6;
    pppppppcVar6 = (char *******)((int)pppppppcVar6 + 1);
  } while (cVar2 != '\0');
  FUN_00404210(pppppppcVar9,(int)pppppppcVar6 - (int)((int)pppppppcVar9 + 1));
  FUN_00404210(&DAT_00c96eec,1);
  FUN_009c98d0(local_58);
  FUN_009cab50(0xd,0);
  if (local_24 < 0x10) {
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (char ******)((uint)local_38[0] & 0xffffff00);
    if (local_40 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38[0]);
}



// --- FUN_00705640 @ 00705640 (474 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007057fe) */

void __thiscall FUN_00705640(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 local_20 [2];
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c032c8;
  local_10 = ExceptionList;
  uVar7 = *(uint *)(param_1 + 0x44c);
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0x450) + uVar7 < uVar7) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  local_20[0] = 0;
  do {
    uVar6 = *(int *)(param_1 + 0x450) + *(uint *)(param_1 + 0x44c);
    local_18 = uVar7;
    if (uVar6 < *(uint *)(param_1 + 0x44c)) {
      FUN_004dd294();
    }
    if (param_1 == -0x440) {
      FUN_004dd294();
      uVar7 = local_18;
    }
    if (uVar7 == uVar6) goto LAB_00705770;
    uVar6 = uVar7;
    if (param_1 == -0x440) {
      FUN_004dd294();
      uVar6 = local_18;
    }
    if ((uint)(*(int *)(param_1 + 0x44c) + *(int *)(param_1 + 0x450)) <= uVar6) {
      FUN_004dd294();
      uVar6 = local_18;
    }
    if (*(uint *)(param_1 + 0x448) <= uVar6) {
      uVar7 = uVar6 - *(uint *)(param_1 + 0x448);
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x444) + uVar7 * 4);
    pbVar5 = param_2;
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pbVar2 = (byte *)(iVar3 + 4);
    }
    else {
      pbVar2 = *(byte **)(iVar3 + 4);
    }
    do {
      bVar1 = *pbVar2;
      bVar8 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_00705712:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00705717;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar8 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_00705712;
      pbVar2 = pbVar2 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00705717:
    if (iVar3 == 0) {
      FUN_0070c4c0(local_20);
LAB_00705770:
      do {
        bVar1 = *param_2;
        param_2 = param_2 + 1;
      } while (bVar1 != 0);
      FUN_004096a0();
      local_8 = 0;
      if (*(uint *)(param_1 + 0x448) <= *(int *)(param_1 + 0x450) + 1U) {
        FUN_0070be00();
      }
      iVar3 = *(int *)(param_1 + 0x44c);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x448);
      }
      iVar3 = iVar3 + -1;
      if (*(int *)(*(int *)(param_1 + 0x444) + iVar3 * 4) == 0) {
        uVar4 = FUN_00401370();
        *(undefined4 *)(*(int *)(param_1 + 0x444) + iVar3 * 4) = uVar4;
      }
      local_14 = *(int *)(*(int *)(param_1 + 0x444) + iVar3 * 4);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (local_14 != 0) {
        *(undefined4 *)(local_14 + 0x18) = 0xf;
        *(undefined4 *)(local_14 + 0x14) = 0;
        *(undefined1 *)(local_14 + 4) = 0;
        FUN_004095b0();
      }
      *(int *)(param_1 + 0x450) = *(int *)(param_1 + 0x450) + 1;
      *(int *)(param_1 + 0x44c) = iVar3;
      ExceptionList = local_10;
      return;
    }
    if ((uint)(*(int *)(param_1 + 0x44c) + *(int *)(param_1 + 0x450)) <= uVar6) {
      FUN_004dd294();
    }
    uVar7 = uVar6 + 1;
  } while( true );
}



// --- FUN_00705820 @ 00705820 (5208 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00705fdb) */
/* WARNING: Removing unreachable block (ram,0x007058da) */
/* WARNING: Removing unreachable block (ram,0x00706ae7) */

void __thiscall
FUN_00705820(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,char *param_6
            )

{
  int *piVar1;
  short *psVar2;
  uint uVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint uVar6;
  undefined1 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  char *pcVar15;
  undefined4 *puVar16;
  char *****pppppcVar17;
  char *****pppppcVar18;
  ushort uVar19;
  short sVar20;
  int iVar21;
  short *psVar22;
  uint uVar23;
  undefined8 uVar24;
  longlong lVar25;
  undefined1 *puVar26;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  undefined1 local_ec [4];
  char ****local_e8 [4];
  undefined4 local_d8;
  uint local_d4;
  undefined8 local_d0;
  undefined1 local_c8 [4];
  uint local_c4;
  int local_b4;
  uint local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  uint local_a0;
  uint local_90;
  uint local_8c;
  undefined1 local_85;
  uint local_84;
  int local_80;
  short *local_7c;
  uint local_74;
  uint local_70;
  undefined1 local_6c [4];
  char ****local_68 [4];
  uint local_58;
  uint local_54;
  int local_50;
  int *local_4c;
  undefined1 local_48 [4];
  undefined4 *local_44;
  undefined4 local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 *local_2c;
  int *local_28;
  bool local_22;
  bool local_21;
  undefined4 local_20;
  char local_19;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0334d;
  local_10 = ExceptionList;
  if (param_4 == 0x13) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = param_1;
  local_44 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_44 + 0x15) = 1;
  local_44[1] = local_44;
  *local_44 = local_44;
  local_44[2] = local_44;
  local_40 = 0;
  piVar14 = *(int **)(param_1 + 0x4bc);
  local_8 = 0;
  iVar10 = param_1;
  if ((piVar14 != (int *)0x0) && (*(int *)(param_1 + 0x4c0) - (int)piVar14 >> 3 != 0)) {
    if (*(int **)(param_1 + 0x4c0) < piVar14) {
      FUN_004dd294();
    }
    local_50 = param_1 + 0x4b8;
    local_4c = piVar14;
    iVar9 = FUN_004ff830(&DAT_00c75fa4,0,1);
    local_38 = iVar9 + 1U & 0xffff;
    while( true ) {
      local_28 = *(int **)(param_1 + 0x4c0);
      if (local_28 < *(int **)(param_1 + 0x4bc)) {
        FUN_004dd294();
      }
      piVar1 = DAT_00d7c4e4;
      if (piVar14 == local_28) break;
      local_54 = 0xf;
      local_58 = 0;
      local_68[0] = (char ****)((uint)local_68[0] & 0xffffff00);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (*(int **)(param_1 + 0x4c0) <= piVar14) {
        FUN_004dd294();
      }
      iVar10 = (**(code **)(*piVar1 + 0x18))(*(undefined4 *)(piVar14[1] + 100));
      piVar1 = DAT_00d7c4e4;
      if (iVar10 == 0) {
        if (*(int **)(param_1 + 0x4c0) <= piVar14) {
          FUN_004dd294();
        }
        iVar10 = (**(code **)(*piVar1 + 0xd4))(*(undefined4 *)(piVar14[1] + 0xfc));
        if (iVar10 == 0) {
          if (*(int **)(param_1 + 0x4c0) <= piVar14) {
            FUN_004dd294();
          }
          if (*(int *)(piVar14[1] + 0x100) == 0) {
            if (*(int **)(param_1 + 0x4c0) <= piVar14) {
              FUN_004dd294();
            }
            cVar8 = FUN_00617a50(piVar14[1] + 0x130,&DAT_00c4f132);
            if (cVar8 != '\0') {
              iVar10 = FUN_00754880();
              FUN_004095b0(*(int *)(iVar10 + 4) + 0x130,0,0xffffffff);
              if (0x18 < local_58) {
                uVar11 = FUN_00409840(&DAT_00c5747c);
                local_8._0_1_ = 2;
                FUN_004ff130(local_6c,uVar11,0x18);
                local_8 = CONCAT31(local_8._1_3_,1);
                FUN_006703d0();
              }
            }
          }
          else {
            if (*(int **)(param_1 + 0x4c0) <= piVar14) {
              FUN_004dd294();
            }
            if ((*(int *)(piVar14[1] + 0x100) < 0xc351) ||
               (iVar10 = FUN_00754880(), 60000 < *(int *)(*(int *)(iVar10 + 4) + 0x100))) {
              if (*(int **)(param_1 + 0x4c0) <= piVar14) {
                FUN_004dd294();
              }
              if ((*(int *)(piVar14[1] + 0x100) < 0xea61) ||
                 (iVar10 = FUN_00754880(), 0xffff < *(int *)(*(int *)(iVar10 + 4) + 0x100)))
              goto LAB_00705ae2;
              local_28 = DAT_00d7c4e4;
              puVar12 = (undefined4 *)(*DAT_00d7c4e4 + 0x48);
              iVar10 = FUN_00754880();
              uVar11 = *(undefined4 *)(*(int *)(iVar10 + 4) + 0x100);
            }
            else {
              local_28 = DAT_00d7c4e4;
              puVar12 = (undefined4 *)(*DAT_00d7c4e4 + 0x10);
              iVar10 = FUN_00754880();
              uVar11 = *(undefined4 *)(*(int *)(iVar10 + 4) + 0x100);
            }
            iVar10 = (*(code *)*puVar12)(uVar11);
            if (*(uint *)(iVar10 + 0x3c) < 0x10) {
              FUN_005000d0(iVar10 + 0x28);
            }
            else {
              FUN_005000d0(*(undefined4 *)(iVar10 + 0x28));
            }
          }
        }
        else {
          FUN_004095b0(iVar10 + 4,0,0xffffffff);
        }
      }
      else {
        FUN_004095b0(iVar10 + 0x88,0,0xffffffff);
      }
LAB_00705ae2:
      pppppcVar17 = (char *****)local_68[0];
      if (local_54 < 0x10) {
        pppppcVar17 = local_68;
      }
      uVar11 = FUN_009f6dc0(1,pppppcVar17);
      uVar24 = FUN_009f32a0(uVar11);
      local_a8 = (undefined4)((ulonglong)uVar24 >> 0x20);
      if (*(int **)(param_1 + 0x4c0) <= piVar14) {
        FUN_004dd294();
      }
      local_28 = (int *)((int)(short)*piVar14 + (int)(short)local_38);
      puVar12 = (undefined4 *)FUN_008e4b50(&local_28);
      *puVar12 = (int)uVar24;
      local_8 = local_8 & 0xffffff00;
      if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_68[0]);
      }
      if (*(int **)(param_1 + 0x4c0) <= piVar14) {
        FUN_004dd294();
      }
      piVar14 = piVar14 + 2;
      iVar10 = local_14;
      local_4c = piVar14;
    }
  }
  iVar9 = *(int *)(*(int *)(iVar10 + 0x328) + 8);
  iVar9 = (*(int *)(iVar9 + 0x14) - *(int *)(iVar9 + 0xc)) - (int)DAT_00d76c7c;
  if (*(int *)(*(int *)(iVar10 + 0x328) + 0x4c) < iVar9) {
    FUN_009d33e0();
    local_8._0_1_ = 3;
    FUN_005ec360();
    puVar26 = local_48;
    uVar11 = FUN_005ec040(0x47d0,puVar26);
    local_70 = FUN_009d39a0(iVar9,param_2,*(undefined1 *)(iVar10 + 0x4ed),
                            *(undefined1 *)(iVar10 + 0x4ee),uVar11,puVar26);
    iVar9 = *(int *)(iVar10 + 0x328);
    iVar13 = *(int *)(iVar9 + 0x70);
    bVar5 = false;
    local_19 = '\0';
    local_22 = true;
    if (iVar13 == 0) {
      iVar21 = 0;
    }
    else {
      iVar21 = *(int *)(iVar9 + 0x74) - iVar13 >> 2;
    }
    if (*(int *)(iVar9 + 0x50) <= iVar21) {
      if (iVar13 == 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(iVar9 + 0x74) - iVar13 >> 2;
      }
      local_22 = *(int *)(iVar9 + 0x50) + *(int *)(iVar9 + 0x58) == iVar13;
    }
    iVar9 = *(int *)(iVar10 + 0x338);
    local_21 = true;
    if (iVar9 != 0) {
      if (*(int *)(iVar9 + 0x70) == 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(iVar9 + 0x74) - *(int *)(iVar9 + 0x70) >> 2;
      }
      if (*(int *)(iVar9 + 0x50) <= iVar13) {
        if (*(int *)(iVar9 + 0x70) == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = *(int *)(iVar9 + 0x74) - *(int *)(iVar9 + 0x70) >> 2;
        }
        local_21 = *(int *)(iVar9 + 0x50) + *(int *)(iVar9 + 0x58) == iVar13;
      }
    }
    local_b0 = 0xf;
    local_b4 = 0;
    local_c4 = local_c4 & 0xffffff00;
    local_d4 = 0xf;
    local_d8 = 0;
    local_e8[0] = (char ****)((uint)local_e8[0] & 0xffffff00);
    local_8._0_1_ = 5;
    uVar7 = (undefined1)local_8;
    local_8._0_1_ = 5;
    local_74 = 0;
    if (*(int *)(iVar10 + 0x4cc) == 0) {
      local_84 = 0;
    }
    else {
      local_84 = *(int *)(iVar10 + 0x4d0) - *(int *)(iVar10 + 0x4cc) >> 3;
    }
    local_38 = 0;
    uVar23 = 0;
    if (local_70 != 0) {
      do {
        uVar6 = local_38;
        uVar3 = local_74;
        FUN_009d3070(local_38,local_c8);
        local_28 = (int *)(uVar3 + uVar23 & 0xffff);
        if (uVar6 == 0) {
          FUN_004095b0(local_c8,0,0xffffffff);
          iVar10 = FUN_004ff830(&DAT_00c75fa4,0,1);
          local_34 = local_b4 - (iVar10 + 1U & 0xffff) & 0xffff;
        }
        else {
          local_34 = uVar23 + local_b4;
          FUN_004096a0(&DAT_00c96e38,2);
          sVar20 = (short)uVar3;
          if (sVar20 <= (short)local_b4) {
            uVar11 = FUN_006030b0(local_a4,(int)sVar20,local_b4 - sVar20);
            local_8._0_1_ = 6;
            FUN_004095b0(uVar11,0,0xffffffff);
            local_8._0_1_ = 5;
            if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_a0);
            }
            FUN_00404100(local_c8,0,0xffffffff);
          }
          local_74 = 0;
        }
        local_3c = 0;
        do {
          if (((local_3c != 4) || (*(int *)(local_14 + 0xac) != -1)) &&
             (puVar12 = (undefined4 *)(local_3c * 0x28), local_2c = puVar12,
             *(char *)((int)puVar12 + local_14 + param_4 + 0x35c) != '\0')) {
            if (*(int *)(local_14 + 0xa8) == local_3c) {
              bVar5 = true;
            }
            if (local_3c == 4) {
              local_19 = '\x01';
            }
            piVar14 = (int *)FUN_00401370(0x128);
            if (piVar14 != (int *)0x0) {
              piVar14[0x49] = 0xf;
              piVar14[0x48] = 0;
              *(undefined1 *)(piVar14 + 0x44) = 0;
              _memset(piVar14 + 1,0,0x104);
              piVar14[0x42] = 0;
              piVar14[0x42] = param_5;
              *piVar14 = param_4;
              if (param_6 != (char *)0x0) {
                pcVar15 = param_6;
                do {
                  cVar8 = *pcVar15;
                  pcVar15 = pcVar15 + 1;
                } while (cVar8 != '\0');
                FUN_004096a0(param_6,(int)pcVar15 - (int)(param_6 + 1));
              }
              pppppcVar17 = (char *****)local_e8[0];
              if (local_d4 < 0x10) {
                pppppcVar17 = local_e8;
              }
              _strcpy_s((char *)(piVar14 + 1),0x104,(char *)pppppcVar17);
              local_4c = (int *)((int)puVar12 + local_14 + 0x380);
              if (*local_4c == 0x4e) {
                iVar10 = *(int *)((int)puVar12 + local_14 + 0x37c);
                piVar1 = (int *)((int)puVar12 + local_14 + 0x374);
                puVar12 = *(undefined4 **)(iVar10 + 4);
                piVar1[2] = (int)puVar12;
                if (puVar12 == (undefined4 *)0x0) {
                  piVar1[1] = 0;
                }
                else {
                  *puVar12 = 0;
                }
                iVar9 = *(int *)(iVar10 + 8);
                (**(code **)(*piVar1 + 8))(iVar10);
                piVar1[3] = piVar1[3] + -1;
                if (iVar9 != 0) {
                  if (*(uint *)(iVar9 + 0x124) < 0x10) {
                    *(undefined4 *)(iVar9 + 0x124) = 0xf;
                    *(undefined4 *)(iVar9 + 0x120) = 0;
                    *(undefined1 *)(iVar9 + 0x110) = 0;
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(iVar9);
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(*(undefined4 *)(iVar9 + 0x110));
                }
                FUN_00702670(local_3c,&local_84);
                puVar12 = local_2c;
              }
              iVar9 = local_14;
              puVar16 = (undefined4 *)(**(code **)(*(int *)((int)puVar12 + local_14 + 0x374) + 4))()
              ;
              puVar16[2] = piVar14;
              puVar16[1] = 0;
              *puVar16 = *(undefined4 *)((int)puVar12 + iVar9 + 0x378);
              iVar10 = *(int *)((int)puVar12 + iVar9 + 0x378);
              if (iVar10 == 0) {
                *(undefined4 **)((int)puVar12 + iVar9 + 0x37c) = puVar16;
              }
              else {
                *(undefined4 **)(iVar10 + 4) = puVar16;
              }
              piVar14 = (int *)((int)puVar12 + iVar9 + 0x380);
              *piVar14 = *piVar14 + 1;
              iVar10 = local_14 + 0x4b8;
              *(undefined4 **)((int)puVar12 + iVar9 + 0x378) = puVar16;
              if ((*(int *)(local_14 + 0x4bc) != 0) &&
                 (*(int *)(local_14 + 0x4c0) - *(int *)(local_14 + 0x4bc) >> 3 != 0)) {
                psVar22 = *(short **)(local_14 + 0x4bc);
                local_30 = local_84;
                iVar9 = iVar10;
                if (*(short **)(local_14 + 0x4c0) < psVar22) {
                  FUN_004dd294();
                }
                while( true ) {
                  local_80 = iVar9;
                  psVar2 = *(short **)(iVar10 + 8);
                  local_7c = psVar22;
                  if (psVar2 < *(short **)(iVar10 + 4)) {
                    FUN_004dd294();
                  }
                  if (psVar22 == psVar2) break;
                  if (*(short **)(iVar10 + 8) <= psVar22) {
                    FUN_004dd294();
                  }
                  if ((int)*psVar22 < (short)local_28 + -1) {
LAB_00706a2c:
                    local_30 = local_30 + 1;
                  }
                  else {
                    if (*(short **)(local_14 + 0x4c0) <= psVar22) {
                      FUN_004dd294();
                    }
                    piVar14 = DAT_00d7c4e4;
                    if ((short)local_34 + -1 <= (int)*psVar22) goto LAB_00706a2c;
                    local_18 = local_14 + 0x4b8;
                    sVar20 = 0;
                    if (*(short **)(local_14 + 0x4c0) <= psVar22) {
                      FUN_004dd294();
                    }
                    iVar10 = (**(code **)(*piVar14 + 0x18))
                                       (*(undefined4 *)(*(int *)(psVar22 + 2) + 100));
                    piVar14 = DAT_00d7c4e4;
                    if (iVar10 == 0) {
                      if (*(short **)(local_18 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar10 = (**(code **)(*piVar14 + 0xd4))
                                         (*(undefined4 *)(*(int *)(psVar22 + 2) + 0xfc));
                      uVar23 = local_18;
                      if (iVar10 == 0) {
                        if (*(short **)(local_18 + 8) <= psVar22) {
                          FUN_004dd294();
                        }
                        if (*(int *)(*(int *)(psVar22 + 2) + 0x100) == 0) {
                          if (*(short **)(uVar23 + 8) <= psVar22) {
                            FUN_004dd294();
                          }
                          iVar10 = FUN_00535f10(0,*(undefined4 *)(*(int *)(psVar22 + 2) + 0x144),
                                                &DAT_00c4f132,0);
                          if (iVar10 != 0) {
                            if (*(short **)(uVar23 + 8) <= psVar22) {
                              FUN_004dd294();
                            }
                            local_8c = 0xf;
                            local_90 = 0;
                            local_a0 = local_a0 & 0xffffff00;
                            FUN_004095b0(*(int *)(psVar22 + 2) + 0x130,0,0xffffffff);
                            local_8._0_1_ = 7;
                            if (0x18 < local_90) {
                              uVar11 = FUN_00409840(&DAT_00c5747c);
                              local_8._0_1_ = 8;
                              FUN_004ff130(local_a4,uVar11,0x18);
                              FUN_006703d0();
                            }
                            local_8._0_1_ = 5;
                            sVar20 = (short)local_90;
                            if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
                              FUN_004013b0(local_a0);
                            }
                          }
                        }
                        else {
                          if (*(short **)(uVar23 + 8) <= psVar22) {
                            FUN_004dd294();
                          }
                          if (*(int *)(*(int *)(psVar22 + 2) + 0x100) < 0xc351) {
LAB_00706144:
                            if (*(short **)(uVar23 + 8) <= psVar22) {
                              FUN_004dd294();
                            }
                            if (60000 < *(int *)(*(int *)(psVar22 + 2) + 0x100)) {
                              if (*(short **)(uVar23 + 8) <= psVar22) {
                                FUN_004dd294();
                              }
                              if (*(int *)(*(int *)(psVar22 + 2) + 0x100) < 0x10000) {
                                puVar12 = (undefined4 *)(*DAT_00d7c4e4 + 0x48);
                                iVar10 = FUN_00754880();
                                uVar11 = *(undefined4 *)(*(int *)(iVar10 + 4) + 0x100);
                                goto LAB_0070610a;
                              }
                            }
                          }
                          else {
                            if (*(short **)(uVar23 + 8) <= psVar22) {
                              FUN_004dd294();
                            }
                            if (60000 < *(int *)(*(int *)(psVar22 + 2) + 0x100)) goto LAB_00706144;
                            puVar12 = (undefined4 *)(*DAT_00d7c4e4 + 0x10);
                            iVar10 = FUN_00754880();
                            uVar11 = *(undefined4 *)(*(int *)(iVar10 + 4) + 0x100);
LAB_0070610a:
                            iVar10 = (*(code *)*puVar12)(uVar11);
                            if (*(uint *)(iVar10 + 0x3c) < 0x10) {
                              iVar10 = iVar10 + 0x28;
                            }
                            else {
                              iVar10 = *(int *)(iVar10 + 0x28);
                            }
                            FUN_00409840(iVar10);
                            sVar20 = (short)local_90;
                            FUN_006703d0();
                            uVar23 = local_18;
                          }
                        }
                      }
                      else {
                        sVar20 = *(short *)(iVar10 + 0x18);
                      }
                    }
                    else {
                      uVar23 = local_18;
                      sVar20 = *(short *)(iVar10 + 0x9c);
                    }
                    if (*(short **)(uVar23 + 8) <= psVar22) {
                      FUN_004dd294();
                    }
                    if ((int)(short)local_34 < (int)*psVar22 + (int)sVar20) {
                      if (*(short **)(uVar23 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      local_74 = (uint)(ushort)((*psVar22 - (short)local_34) + sVar20 + 1);
                    }
                    if (*(short **)(uVar23 + 8) <= psVar22) {
                      FUN_004dd294();
                    }
                    iVar10 = local_14;
                    uVar3 = local_30;
                    if (*(int *)(*(int *)(psVar22 + 2) + 4) == 0) {
                      if (*(short **)(uVar23 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar10 = local_14;
                      *(int *)(*(int *)(psVar22 + 2) + 4) = *(int *)(*(int *)(psVar22 + 2) + 4) + 1;
                      sVar20 = *(short *)(local_14 + 0x4dc);
                      if (*(short **)(local_18 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      local_a8 = *(undefined4 *)(psVar22 + 2);
                      local_ac = sVar20 + 10000;
                      FUN_00b78910(&local_ac);
                      *(short *)(iVar10 + 0x4dc) = *(short *)(iVar10 + 0x4dc) + 1;
                      if (9000 < *(short *)(iVar10 + 0x4dc)) {
                        *(undefined2 *)(iVar10 + 0x4dc) = 0;
                      }
LAB_00706390:
                      local_2c = (undefined4 *)FUN_00401370(0xc);
                      local_2c[1] = *local_4c + -1;
                      local_54 = 0xf;
                      local_58 = 0;
                      local_68[0] = (char ****)((uint)local_68[0] & 0xffffff00);
                      FUN_004096a0(&DAT_00c4f132,0);
                      piVar14 = DAT_00d7c4e4;
                      local_8 = CONCAT31(local_8._1_3_,9);
                      if (*(short **)(local_18 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar9 = (**(code **)(*piVar14 + 0x18))
                                        (*(undefined4 *)(*(int *)(psVar22 + 2) + 100));
                      piVar14 = DAT_00d7c4e4;
                      if (iVar9 == 0) {
                        if (*(short **)(local_18 + 8) <= psVar22) {
                          FUN_004dd294();
                        }
                        iVar9 = (**(code **)(*piVar14 + 0xd4))
                                          (*(undefined4 *)(*(int *)(psVar22 + 2) + 0xfc));
                        uVar23 = local_18;
                        if (iVar9 == 0) {
                          if (*(short **)(local_18 + 8) <= psVar22) {
                            FUN_004dd294();
                          }
                          if (*(int *)(*(int *)(psVar22 + 2) + 0x100) == 0) {
                            if (*(short **)(uVar23 + 8) <= psVar22) {
                              FUN_004dd294();
                            }
                            iVar9 = FUN_00535f10(0,*(undefined4 *)(*(int *)(psVar22 + 2) + 0x144),
                                                 &DAT_00c4f132,0);
                            if (iVar9 != 0) {
                              if (*(short **)(uVar23 + 8) <= psVar22) {
                                FUN_004dd294();
                              }
                              FUN_004095b0(*(int *)(psVar22 + 2) + 0x130,0,0xffffffff);
                              if (0x18 < local_58) {
                                uVar11 = FUN_00409840(&DAT_00c5747c);
                                local_8._0_1_ = 10;
                                FUN_004ff130(local_6c,uVar11,0x18);
                                local_8 = CONCAT31(local_8._1_3_,9);
                                FUN_006703d0();
                              }
                            }
                          }
                          else {
                            if (*(short **)(uVar23 + 8) <= psVar22) {
                              FUN_004dd294();
                            }
                            if (*(int *)(*(int *)(psVar22 + 2) + 0x100) < 0xc351) {
LAB_007064d6:
                              if (*(short **)(uVar23 + 8) <= psVar22) {
                                FUN_004dd294();
                              }
                              if (60000 < *(int *)(*(int *)(psVar22 + 2) + 0x100)) {
                                iVar9 = FUN_00754880();
                                if (*(int *)(*(int *)(iVar9 + 4) + 0x100) < 0x10000) {
                                  puVar12 = (undefined4 *)(*DAT_00d7c4e4 + 0x48);
                                  iVar10 = FUN_00754880();
                                  uVar11 = *(undefined4 *)(*(int *)(iVar10 + 4) + 0x100);
                                  goto LAB_0070652b;
                                }
                              }
                            }
                            else {
                              if (*(short **)(uVar23 + 8) <= psVar22) {
                                FUN_004dd294();
                              }
                              if (60000 < *(int *)(*(int *)(psVar22 + 2) + 0x100))
                              goto LAB_007064d6;
                              puVar12 = (undefined4 *)(*DAT_00d7c4e4 + 0x10);
                              iVar10 = FUN_00754880();
                              uVar11 = *(undefined4 *)(*(int *)(iVar10 + 4) + 0x100);
LAB_0070652b:
                              iVar10 = (*(code *)*puVar12)(uVar11);
                              if (*(uint *)(iVar10 + 0x3c) < 0x10) {
                                FUN_005000d0(iVar10 + 0x28);
                                iVar10 = local_14;
                                uVar23 = local_18;
                              }
                              else {
                                FUN_005000d0(*(undefined4 *)(iVar10 + 0x28));
                                iVar10 = local_14;
                                uVar23 = local_18;
                              }
                            }
                          }
                        }
                        else {
                          FUN_004095b0(iVar9 + 4,0,0xffffffff);
                          uVar23 = local_18;
                        }
                      }
                      else {
                        if (*(short **)(local_18 + 8) <= psVar22) {
                          FUN_004dd294();
                        }
                        uVar11 = FUN_006c3f30();
                        FUN_004095b0(uVar11,0,0xffffffff);
                        uVar23 = local_18;
                      }
                      pppppcVar17 = (char *****)local_68[0];
                      if (local_54 < 0x10) {
                        pppppcVar17 = local_68;
                      }
                      uVar11 = FUN_009f6dc0(1,pppppcVar17);
                      lVar25 = FUN_009f32a0(uVar11);
                      local_d0 = lVar25;
                      if (local_38 == 0) {
                        if (*(short **)(uVar23 + 8) <= psVar22) {
                          FUN_004dd294();
                        }
                        sVar20 = FUN_004ff830(&DAT_00c75fa4,0,1);
                        sVar20 = *psVar22 + sVar20 + 2;
                        lVar25 = local_d0;
                      }
                      else {
                        if (*(short **)(uVar23 + 8) <= psVar22) {
                          FUN_004dd294();
                        }
                        sVar20 = (*psVar22 - (short)local_28) + 3;
                        lVar25 = local_d0;
                      }
                      local_d0._4_4_ = (int)((ulonglong)lVar25 >> 0x20);
                      local_d0._0_4_ = (int)lVar25;
                      *(short *)(local_2c + 2) = sVar20;
                      piVar14 = DAT_00d7c4e4;
                      iVar10 = *(int *)(*(int *)(iVar10 + 0x328) + 8);
                      local_fc = *(int *)(iVar10 + 0xc);
                      local_f8 = *(int *)(iVar10 + 0x10);
                      if (lVar25 == 0) {
                        local_f4 = local_fc + 0xc;
                        local_f0 = local_f8 + 0xc;
                      }
                      else {
                        local_f4 = (int)local_d0 + local_fc;
                        local_f0 = local_d0._4_4_ + 1 + local_f8;
                      }
                      local_d0 = lVar25;
                      if (*(short **)(local_18 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar10 = (**(code **)(*piVar14 + 0x18))
                                         (*(undefined4 *)(*(int *)(psVar22 + 2) + 100));
                      piVar14 = DAT_00d7c4e4;
                      if (*(short **)(local_18 + 8) <= psVar22) {
                        FUN_004dd294();
                      }
                      local_18 = (**(code **)(*piVar14 + 0x24))
                                           (*(undefined2 *)(*(int *)(psVar22 + 2) + 0x9e));
                      piVar14 = DAT_00d7c4e4;
                      if (*(short **)(local_14 + 0x4c0) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar13 = (**(code **)(*piVar14 + 0xd4))
                                         (*(undefined4 *)(*(int *)(psVar22 + 2) + 0xfc));
                      iVar9 = local_14;
                      uVar19 = 1;
                      if (iVar10 != 0) {
                        uVar19 = *(ushort *)(iVar10 + 0xe8);
                      }
                      if (local_18 == 0) {
LAB_0070676e:
                        if ((iVar10 == 0) || (uVar19 != 1)) goto LAB_00706797;
                        uVar23 = *(uint *)(iVar10 + 0xb0);
                        if (((uVar23 & 1) == 0) && ((uVar23 & 2) == 0)) {
                          if ((uVar23 & 0x10000) != 0) {
                            uVar19 = 0;
                          }
                        }
                        else {
                          uVar19 = 0;
                        }
LAB_0070679d:
                        local_20 = (&DAT_00d3eb7c)[uVar19];
                      }
                      else {
                        if (iVar10 != 0) {
                          if (((*(int *)(iVar10 + 0xa4) != 0x18) &&
                              (*(int *)(iVar10 + 0xb0) != 0x8000)) &&
                             (*(int *)(iVar10 + 0xb0) != 0x10000)) {
                            uVar19 = *(ushort *)(local_18 + 0x50);
                          }
                          goto LAB_0070676e;
                        }
LAB_00706797:
                        if (uVar19 < 8) goto LAB_0070679d;
                      }
                      if ((*(int *)(local_14 + 0x4cc) == 0) ||
                         ((uint)(*(int *)(local_14 + 0x4d0) - *(int *)(local_14 + 0x4cc) >> 3) <=
                          local_30)) {
                    /* WARNING: Subroutine does not return */
                        FUN_004013b0(local_2c);
                      }
                      if (iVar13 != 0) {
                        switch(*(undefined4 *)(iVar13 + 0x24)) {
                        case 2:
                          local_20 = 0x1ce16f;
                          break;
                        case 3:
                          local_20 = 0xe6f405;
                          break;
                        case 4:
                          local_20 = 0x7bff;
                          break;
                        case 5:
                          local_20 = 0xe1ea;
                          break;
                        case 6:
                          local_20 = 0xcfa9fb;
                          break;
                        case 7:
                          local_20 = 0x583cfe;
                          break;
                        default:
                          local_20 = 0xffffff;
                          break;
                        case 10:
                          local_20 = 0xffdfff;
                        }
                      }
                      if (*(short **)(local_14 + 0x4c0) <= psVar22) {
                        FUN_004dd294();
                      }
                      if (*(int *)(*(int *)(psVar22 + 2) + 0x100) != 0) {
                        iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(0xf);
                        if (iVar10 != 0) {
                          local_20 = *(undefined4 *)(iVar10 + 4);
                        }
                      }
                      if (*(short **)(iVar9 + 0x4c0) <= psVar22) {
                        FUN_004dd294();
                      }
                      iVar10 = FUN_00535f10(0,*(undefined4 *)(*(int *)(psVar22 + 2) + 0x144),
                                            &DAT_00c4f132,0);
                      if (iVar10 != 0) {
                        if (*(short **)(iVar9 + 0x4c0) <= psVar22) {
                          FUN_004dd294();
                        }
                        if (*(int *)(*(int *)(psVar22 + 2) + 0x110) != 0) {
                          iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x6c))(0x25);
                          if (iVar10 != 0) {
                            local_20 = *(undefined4 *)(iVar10 + 4);
                          }
                        }
                      }
                      local_18 = (-(uint)(local_3c != 4) & 0xffffd8f0) + 30000 & 0xffff;
                      pppppcVar17 = (char *****)local_68[0];
                      if (local_54 < 0x10) {
                        pppppcVar17 = local_68;
                      }
                      local_8c = 0xf;
                      local_90 = 0;
                      local_a0 = local_a0 & 0xffffff00;
                      pppppcVar18 = pppppcVar17;
                      do {
                        cVar8 = *(char *)pppppcVar18;
                        pppppcVar18 = (char *****)((int)pppppcVar18 + 1);
                      } while (cVar8 != '\0');
                      FUN_004096a0(pppppcVar17,(int)pppppcVar18 - (int)((int)pppppcVar17 + 1));
                      local_8._0_1_ = 0xb;
                      if ((*(int *)(iVar9 + 0x4cc) == 0) ||
                         ((uint)(*(int *)(iVar9 + 0x4d0) - *(int *)(iVar9 + 0x4cc) >> 3) <= local_30
                         )) {
                        FUN_004dd294();
                      }
                      uVar11 = FUN_00704420(&local_fc,local_a4,1,
                                            *(short *)(iVar9 + 0x4de) + (short)local_18,
                                            *(undefined4 *)(*(int *)(iVar9 + 0x4cc) + local_30 * 8),
                                            local_20,1,0);
                      *local_2c = uVar11;
                      local_8._0_1_ = 9;
                      if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
                        FUN_004013b0(local_a0);
                      }
                      *(short *)(iVar9 + 0x4de) = *(short *)(iVar9 + 0x4de) + 1;
                      if (9000 < *(short *)(iVar9 + 0x4de)) {
                        *(undefined2 *)(iVar9 + 0x4de) = 0;
                      }
                      (**(code **)(*(int *)*local_2c + 0x38))(0);
                      FUN_0084c690(&local_2c);
                      local_8._0_1_ = 5;
                      if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
                        FUN_004013b0(local_68[0]);
                      }
                      goto LAB_00706a2c;
                    }
                    iVar9 = *(int *)(local_14 + 0x4cc);
                    if ((iVar9 != 0) && (local_30 < (uint)(*(int *)(local_14 + 0x4d0) - iVar9 >> 3))
                       ) {
                      if ((iVar9 == 0) ||
                         ((uint)(*(int *)(local_14 + 0x4d0) - iVar9 >> 3) <= local_30)) {
                        FUN_004dd294();
                      }
                      piVar14 = (int *)(*(int *)(*(int *)(iVar10 + 0x4cc) + 4 + uVar3 * 8) + 4);
                      *piVar14 = *piVar14 + 1;
                      iVar10 = local_14;
                      goto LAB_00706390;
                    }
                    DAT_00d715ac = "error.log";
                    FUN_004fe9a0(&local_85,"[ChannelMsg] m_pchLink size error!!");
                  }
                  iVar10 = local_14 + 0x4b8;
                  if (*(short **)(local_14 + 0x4c0) <= psVar22) {
                    FUN_004dd294();
                  }
                  psVar22 = psVar22 + 4;
                  iVar9 = local_80;
                }
              }
            }
          }
          local_3c = local_3c + 1;
        } while (local_3c < 5);
        if (bVar5) {
          FUN_009c9580(local_ec,param_3,param_6,0);
        }
        if ((*(int *)(local_14 + 0x338) != 0) && (local_19 != '\0')) {
          FUN_009c9580(local_ec,param_3,param_6,0);
        }
        local_38 = local_38 + 1;
        uVar23 = local_34;
        uVar7 = (undefined1)local_8;
      } while (local_38 < local_70);
    }
    local_8._0_1_ = uVar7;
    iVar10 = local_14;
    uVar23 = *(uint *)(local_14 + 0x4bc);
    if (*(uint *)(local_14 + 0x4c0) < uVar23) {
      FUN_004dd294();
    }
    while( true ) {
      uVar3 = *(uint *)(iVar10 + 0x4c0);
      if (uVar3 < *(uint *)(iVar10 + 0x4bc)) {
        FUN_004dd294();
      }
      if (uVar23 == uVar3) break;
      if (*(uint *)(iVar10 + 0x4c0) <= uVar23) {
        FUN_004dd294();
      }
      if (*(int *)(*(int *)(uVar23 + 4) + 4) == 0) {
        if (*(uint *)(iVar10 + 0x4c0) <= uVar23) {
          FUN_004dd294();
        }
        if (*(int *)(uVar23 + 4) != 0) {
          if (*(uint *)(iVar10 + 0x4c0) <= uVar23) {
            FUN_004dd294();
          }
          iVar9 = *(int *)(uVar23 + 4);
          if (iVar9 != 0) {
            FUN_0070b790();
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(iVar9);
          }
          if (*(uint *)(iVar10 + 0x4c0) <= uVar23) {
            FUN_004dd294();
          }
          *(undefined4 *)(uVar23 + 4) = 0;
        }
      }
      if (*(uint *)(iVar10 + 0x4c0) <= uVar23) {
        FUN_004dd294();
      }
      uVar23 = uVar23 + 8;
    }
    puVar12 = *(undefined4 **)(iVar10 + 0x4c0);
    if (puVar12 < *(undefined4 **)(iVar10 + 0x4bc)) {
      FUN_004dd294();
    }
    puVar16 = *(undefined4 **)(iVar10 + 0x4bc);
    if (*(undefined4 **)(iVar10 + 0x4c0) < puVar16) {
      FUN_004dd294();
    }
    if (puVar16 != puVar12) {
      puVar4 = *(undefined4 **)(iVar10 + 0x4c0);
      iVar10 = (int)puVar4 - (int)puVar12;
      if (puVar12 != puVar4) {
        iVar9 = (int)puVar16 - (int)puVar12;
        do {
          *(undefined4 *)(iVar9 + (int)puVar12) = *puVar12;
          *(undefined4 *)(iVar9 + 4 + (int)puVar12) = puVar12[1];
          puVar12 = puVar12 + 2;
        } while (puVar12 != puVar4);
      }
      *(undefined4 **)(local_14 + 0x4c0) = puVar16 + (iVar10 >> 3) * 2;
    }
    uVar23 = local_70;
    if ((bVar5) && (local_22 != false)) {
      iVar10 = *(int *)(*(int *)(local_14 + 0x328) + 0x70);
      if (iVar10 == 0) {
        uVar23 = 0;
      }
      else {
        uVar23 = *(int *)(*(int *)(local_14 + 0x328) + 0x74) - iVar10 >> 2;
      }
    }
    FUN_009c7b70(uVar23);
    iVar10 = local_14;
    FUN_00701e80();
    iVar10 = *(int *)(iVar10 + 0x338);
    if (iVar10 != 0) {
      uVar23 = local_70;
      if ((local_19 != '\0') && (local_21 != false)) {
        if (*(int *)(iVar10 + 0x70) == 0) {
          uVar23 = 0;
        }
        else {
          uVar23 = *(int *)(iVar10 + 0x74) - *(int *)(iVar10 + 0x70) >> 2;
        }
      }
      FUN_009c7b70(uVar23);
      FUN_00701f10();
    }
    if (0xf < local_d4) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_e8[0]);
    }
    local_d4 = 0xf;
    local_d8 = 0;
    local_e8[0] = (char ****)((uint)local_e8[0] & 0xffffff00);
    if (0xf < local_b0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_c4);
    }
    local_b0 = 0xf;
    local_b4 = 0;
    local_c4 = local_c4 & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_009d3430();
  }
  local_8 = 0xffffffff;
  FUN_00b2a000(&local_ac,local_48,*local_44,local_48,local_44);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44);
}



// --- FUN_00706d00 @ 00706d00 (467 bytes) ---

void __thiscall
FUN_00706d00(int param_1,byte param_2,char *param_3,undefined4 param_4,char param_5,char param_6)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 local_90 [4];
  undefined4 local_8c;
  uint local_78;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  undefined1 local_58 [4];
  uint local_54;
  int local_44;
  uint local_40;
  undefined1 local_3c [4];
  undefined4 **local_38 [4];
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 **local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0337a;
  local_10 = ExceptionList;
  uVar5 = (uint)param_2;
  if (0x16 < uVar5) {
    uVar5 = 0xc;
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 **)((uint)local_38[0] & 0xffffff00);
  pcVar4 = (char *)(param_1 + 0xb2 + uVar5 * 0x14);
  local_40 = 0xf;
  local_8 = 0;
  local_44 = 0;
  local_54 = local_54 & 0xffffff00;
  pcVar2 = pcVar4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_004096a0(pcVar4,(int)pcVar2 - (int)(pcVar4 + 1));
  local_8._0_1_ = 1;
  if ((local_44 == 0) || (param_6 == '\0')) {
    pcVar4 = param_3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_3,(int)pcVar4 - (int)(param_3 + 1));
  }
  else {
    uVar3 = FUN_006184a0(local_90,&DAT_00c538a8,local_58);
    local_8._0_1_ = 2;
    uVar3 = FUN_006829f0(local_74,uVar3,&DAT_00c538a4);
    local_8._0_1_ = 3;
    FUN_004095b0(uVar3,0,0xffffffff);
    if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_70);
    }
    local_5c = 0xf;
    local_60 = 0;
    local_70 = local_70 & 0xffffff00;
    local_8._0_1_ = 1;
    if (0xf < local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_8c);
    }
    pcVar4 = param_3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_00404210(param_3,(int)pcVar4 - (int)(param_3 + 1));
  }
  if ((uVar5 == 0x10) && (param_5 != '\0')) {
    local_18 = local_38[0];
    if (local_24 < 0x10) {
      local_18 = local_38;
    }
    local_1c = 7;
    local_20 = 0x107;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_20);
  }
  FUN_00705820(local_3c,*(undefined4 *)(local_14 + 0x2d0 + uVar5 * 4),uVar5,0,param_4);
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  local_44 = 0;
  local_54 = local_54 & 0xffffff00;
  local_40 = 0xf;
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00706ee0 @ 00706ee0 (827 bytes) ---

void FUN_00706ee0(int param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *******pppppppuVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  short sVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *pcVar12;
  char local_458 [1024];
  undefined4 local_58;
  undefined4 ******local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 ******local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 ******local_3c;
  undefined4 ******local_38;
  int local_34;
  undefined1 local_30 [4];
  undefined4 ******local_2c [4];
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar8 = param_2;
  uVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0338c;
  local_10 = ExceptionList;
  sVar7 = (short)param_1;
  if ((sVar7 == 0x2367) || (ExceptionList = &local_10, sVar7 == 0x2368)) {
    ExceptionList = &local_10;
    pcVar12 = param_2;
    FUN_00604210(param_2);
    cVar1 = FUN_0067e7d0(pcVar12);
    if (cVar1 != '\0') {
      ExceptionList = local_10;
      return;
    }
    pcVar12 = pcVar8;
    FUN_00604210(pcVar8);
    cVar1 = FUN_0067fbe0(pcVar12);
    if (cVar1 != '\0') {
      ExceptionList = local_10;
      return;
    }
  }
  if (sVar7 == 0x2367) {
    pcVar12 = pcVar8;
    FUN_00604210(pcVar8);
    cVar1 = FUN_0067e8f0(pcVar12);
    if (cVar1 != '\0') {
      (**(code **)(*DAT_00d76b9c + 0x80))(0xf);
    }
  }
  local_34 = (int)sVar7;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x40))(local_34);
  param_1 = param_3;
  if (param_3 == -1) {
    param_1 = FUN_007002e0(uVar4);
  }
  if (iVar2 == 0) {
    uVar11 = 1;
    uVar10 = 0;
    uVar9 = 0;
    uVar4 = FUN_004fea80("UnKnow TextIndex %d",local_34,0,0,1);
    FUN_00706d00(param_1,uVar4,uVar9,uVar10,uVar11);
    ExceptionList = local_10;
    return;
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ******)((uint)local_2c[0] & 0xffffff00);
  FUN_004095b0(iVar2 + 8,0,0xffffffff);
  cVar1 = *pcVar8;
  local_8 = 0;
  pcVar12 = local_458;
  while (cVar1 != '\0') {
    *pcVar12 = cVar1;
    pcVar5 = pcVar12 + 1;
    if (cVar1 == '%') {
      *pcVar5 = '%';
      pcVar5 = pcVar12 + 2;
    }
    pcVar12 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar5;
  }
  *pcVar12 = '\0';
  FUN_004ff500(local_30,local_458);
  if ((sVar7 == 0x25c5) || (sVar7 == 0x240e)) {
    FUN_00705820(local_30,0xf0dca5,param_1,0,0);
    if (local_18 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  param_2 = (char *)0x0;
  cVar1 = FUN_007007d0(local_34,&param_2);
  if (cVar1 != '\0') {
    local_38 = local_2c[0];
    if (local_18 < 0x10) {
      local_38 = local_2c;
    }
    local_3c = (undefined4 ******)((uint)param_2 & 0xffff);
    local_40 = 0x106;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x69,&local_40);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  }
  switch(*(undefined2 *)(iVar2 + 4)) {
  case 1:
    pppppppuVar3 = (undefined4 *******)local_2c[0];
    if (local_18 < 0x10) {
      pppppppuVar3 = local_2c;
    }
    FUN_00706d00(param_1,pppppppuVar3,0,0,sVar7 != 0x379e);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 2:
    local_3c = local_2c[0];
    if (local_18 < 0x10) {
      local_3c = local_2c;
    }
    local_40 = 1;
    local_38 = (undefined4 ******)0xffff;
    puVar6 = &local_40;
    break;
  case 3:
    local_48 = local_2c[0];
    if (local_18 < 0x10) {
      local_48 = local_2c;
    }
    local_4c = 0xd2;
    local_44 = 0xff;
    (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_4c);
    pppppppuVar3 = (undefined4 *******)local_2c[0];
    if (local_18 < 0x10) {
      pppppppuVar3 = local_2c;
    }
    FUN_00706d00(param_1,pppppppuVar3,0,0,sVar7 != 0x379e);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  case 4:
    local_54 = local_2c[0];
    if (local_18 < 0x10) {
      local_54 = local_2c;
    }
    local_58 = 0xd2;
    local_50 = 0xff;
    puVar6 = &local_58;
    break;
  default:
    goto switchD_00707092_default;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(3,puVar6);
switchD_00707092_default:
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00707250 @ 00707250 (3545 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_00707250(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  void *pvVar7;
  undefined4 *******pppppppuVar8;
  uint uVar9;
  int iVar10;
  undefined4 *******pppppppuVar11;
  size_t sVar12;
  undefined4 *puVar13;
  bool bVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0 [61];
  undefined4 local_bc;
  int local_b8;
  undefined2 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined1 local_88 [28];
  undefined4 local_6c;
  undefined1 local_68 [8];
  int local_60;
  undefined2 local_5c [2];
  int local_58;
  undefined4 *******local_50 [4];
  undefined4 local_40;
  uint local_3c;
  size_t local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined1 local_2c [4];
  undefined4 *******local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c033e4;
  local_10 = ExceptionList;
  iVar3 = *param_2;
  if (0x1b0 < iVar3) {
switchD_007072a1_caseD_4:
    return 0;
  }
  if (iVar3 == 0x1b0) {
LAB_00708000:
    *(uint *)(*(int *)(param_1 + 0x32c) + 0xa0) = (-(uint)(piVar4[1] != 0) & 0x14) + 0xb4;
    ExceptionList = local_10;
    return 1;
  }
  local_60 = param_1;
  switch(iVar3) {
  case 1:
    ExceptionList = &local_10;
    FUN_00706d00((char)param_2[2],param_2[1],0,1,1);
    ExceptionList = local_10;
    return 1;
  case 2:
    ExceptionList = &local_10;
    FUN_00706ee0((short)param_2[1],param_2[2],0xffffffff);
    ExceptionList = local_10;
    return 1;
  case 3:
    ExceptionList = &local_10;
    FUN_00706d00(0xc,param_2[1],0,0,1);
    ExceptionList = local_10;
    return 1;
  default:
    goto switchD_007072a1_caseD_4;
  case 5:
    ExceptionList = &local_10;
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0;
    if ((char)piVar4[3] == '\0') {
      uVar6 = FUN_005f96d0(0x15e);
      FUN_005000d0(uVar6);
      iVar3 = piVar4[1];
    }
    else {
      FUN_00705640(piVar4[1]);
      uVar6 = FUN_005f96d0(0x15f);
      FUN_005000d0(uVar6);
      iVar3 = piVar4[1];
    }
    FUN_004ff500(local_2c,iVar3);
    if (*(char *)((int)piVar4 + 0xd) == '\0') {
      if (local_14 < 0x10) {
        local_28[0] = local_28;
      }
      iVar3 = piVar4[1];
      uVar17 = 1;
      uVar16 = 0;
      uVar6 = FUN_004fea80("%s%s%s",local_28[0],&DAT_00c75fa4,piVar4[2],iVar3,0,1);
      uVar18 = 1;
    }
    else {
      if (local_14 < 0x10) {
        local_28[0] = local_28;
      }
      iVar3 = piVar4[1];
      uVar17 = 1;
      uVar16 = 0;
      uVar6 = FUN_004fea80("%s%s%s",local_28[0],&DAT_00c75fa4,piVar4[2],iVar3,0,1);
      uVar18 = 0x15;
    }
    FUN_00706d00(uVar18,uVar6,iVar3,uVar16,uVar17);
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  case 6:
    ExceptionList = &local_10;
    FUN_00702b20(param_2[1]);
    ExceptionList = local_10;
    return 1;
  case 7:
    iVar3 = param_2[1];
    ExceptionList = &local_10;
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_2[2]);
    if (iVar10 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if (iVar3 == 0) {
      if (*(uint *)(iVar10 + 0x5c) < 0x10) {
        FUN_00706ee0(0x2435,iVar10 + 0x48,0xe);
      }
      else {
        FUN_00706ee0(0x2435,*(undefined4 *)(iVar10 + 0x48),0xe);
      }
    }
    else {
      iVar3 = iVar3 + -1;
      FUN_005ef690(iVar3);
      FUN_00603a70();
      iVar3 = FUN_00624c70(iVar3);
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x19d) == '\0')) {
        if (*(uint *)(iVar10 + 0x5c) < 0x10) {
          iVar10 = iVar10 + 0x48;
        }
        else {
          iVar10 = *(int *)(iVar10 + 0x48);
        }
        if (*(uint *)(iVar3 + 0x238) < 0x10) {
          iVar3 = iVar3 + 0x224;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x224);
        }
        uVar18 = 0xe;
        uVar6 = FUN_004fea80("%s,%s",iVar3,iVar10,0xe);
        FUN_00706ee0(0x2556,uVar6,uVar18);
      }
    }
    break;
  case 8:
    iVar3 = param_2[1];
    ExceptionList = &local_10;
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_2[2]);
    if (iVar10 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if (iVar3 == 0) {
      if (*(uint *)(iVar10 + 0x5c) < 0x10) {
        FUN_00706ee0(0x2436,iVar10 + 0x48,0xe);
      }
      else {
        FUN_00706ee0(0x2436,*(undefined4 *)(iVar10 + 0x48),0xe);
      }
    }
    else {
      iVar3 = iVar3 + -1;
      FUN_005ef690(iVar3);
      FUN_00603a70();
      iVar3 = FUN_00624c70(iVar3);
      if (iVar3 != 0) {
        if (*(uint *)(iVar10 + 0x5c) < 0x10) {
          iVar10 = iVar10 + 0x48;
        }
        else {
          iVar10 = *(int *)(iVar10 + 0x48);
        }
        if (*(uint *)(iVar3 + 0x238) < 0x10) {
          iVar3 = iVar3 + 0x224;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x224);
        }
        uVar18 = 0xe;
        uVar6 = FUN_004fea80("%s,%s",iVar3,iVar10,0xe);
        FUN_00706ee0(0x2557,uVar6,uVar18);
      }
    }
    break;
  case 9:
    param_2 = (int *)param_2[1];
    iVar10 = 0;
    ExceptionList = &local_10;
    iVar3 = FUN_0087cb90();
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    do {
      iVar3 = *DAT_00d7c4e4;
      iVar2 = FUN_00a4a0e0(iVar10);
      iVar3 = (**(code **)(iVar3 + 0x34))(*(undefined4 *)(iVar2 + 8));
      if (iVar3 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      if (*(uint *)(iVar3 + 0x5c) < 0x10) {
        iVar3 = iVar3 + 0x48;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x48);
      }
      uVar18 = 0xe;
      uVar6 = FUN_004fea80("%d,%s",*(undefined4 *)((int)param_2 + 0x2c),iVar3,0xe);
      FUN_00706ee0(0x43ff,uVar6,uVar18);
      iVar10 = iVar10 + 1;
      iVar3 = FUN_0087cb90();
    } while (iVar10 != iVar3);
    ExceptionList = local_10;
    return 1;
  case 10:
    sVar12 = param_2[1];
    ExceptionList = &local_10;
    local_38 = sVar12;
    FUN_0060d780(local_34);
    uVar6 = FUN_006b6920(local_68);
    cVar1 = FUN_006237b0(uVar6);
    while (cVar1 != '\0') {
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 *******)((uint)local_50[0] & 0xffffff00);
      param_2 = *(int **)(sVar12 + 0x18);
      local_8 = 3;
      if ((*(ushort *)(sVar12 + 0x30) & 0x8000) == 0) {
        cVar1 = FUN_0062ea80(&param_2);
        if (cVar1 == '\0') {
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_2);
          if (iVar3 != 0) {
            iVar3 = iVar3 + 0x44;
            goto LAB_007078bc;
          }
          local_8 = 0xffffffff;
          FUN_006703d0();
        }
        else {
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(param_2);
          if (iVar3 == 0) {
            local_8 = 0xffffffff;
            FUN_006703d0();
          }
          else {
            iVar3 = iVar3 + 0x148;
LAB_007078bc:
            FUN_004095b0(iVar3,0,0xffffffff);
            FUN_00409840(&DAT_00c4f132);
            sVar12 = local_38;
            local_8 = CONCAT31(local_8._1_3_,4);
            iVar3 = FUN_00604250(*(undefined4 *)(local_38 + 0x14));
            if ((iVar3 != 0) && (piVar4 = (int *)FUN_0062eb70(), *piVar4 != 0)) {
              puVar5 = (undefined4 *)FUN_0062eb70();
              FUN_005000d0(*puVar5);
            }
            if (*(short *)(sVar12 + 0x1c) == 0) {
              piVar4 = (int *)FUN_00754880();
              if ((*piVar4 < 0) || ((*(byte *)(sVar12 + 0x30) & 1) == 0)) {
                iVar3 = FUN_00604210();
                if (*(int *)(sVar12 + 0x14) == *(int *)(iVar3 + 0x114)) {
                  piVar4 = (int *)FUN_00754880();
                  if (*piVar4 == 0) {
                    pppppppuVar11 = local_28[0];
                    if (local_14 < 0x10) {
                      pppppppuVar11 = local_28;
                    }
                    pppppppuVar8 = local_50[0];
                    if (local_3c < 0x10) {
                      pppppppuVar8 = local_50;
                    }
                    piVar4 = (int *)FUN_00754880();
                    uVar6 = 8;
                    uVar18 = FUN_004fea80("%s,%s",pppppppuVar8,pppppppuVar11,-*piVar4,8);
                    uVar16 = 0x263d;
                  }
                  else {
                    pppppppuVar11 = local_28[0];
                    if (local_14 < 0x10) {
                      pppppppuVar11 = local_28;
                    }
                    pppppppuVar8 = local_50[0];
                    if (local_3c < 0x10) {
                      pppppppuVar8 = local_50;
                    }
                    piVar4 = (int *)FUN_00754880();
                    iVar3 = *piVar4;
                    uVar6 = 8;
LAB_00707a24:
                    uVar18 = FUN_004fea80("%s,%s,%ld",pppppppuVar8,pppppppuVar11,-iVar3,uVar6);
                    uVar16 = 0x2437;
                  }
                }
                else {
                  FUN_005ef690();
                  FUN_00603a70();
                  cVar1 = FUN_00624320();
                  if (cVar1 != '\0') {
                    FUN_005000d0(&DAT_00c71c78);
                  }
                  piVar4 = (int *)FUN_00754880();
                  if (*piVar4 != 0) {
                    pppppppuVar11 = local_28[0];
                    if (local_14 < 0x10) {
                      pppppppuVar11 = local_28;
                    }
                    pppppppuVar8 = local_50[0];
                    if (local_3c < 0x10) {
                      pppppppuVar8 = local_50;
                    }
                    piVar4 = (int *)FUN_00754880();
                    iVar3 = *piVar4;
                    uVar6 = 7;
                    goto LAB_00707a24;
                  }
                  pppppppuVar11 = local_28[0];
                  if (local_14 < 0x10) {
                    pppppppuVar11 = local_28;
                  }
                  pppppppuVar8 = local_50[0];
                  if (local_3c < 0x10) {
                    pppppppuVar8 = local_50;
                  }
                  piVar4 = (int *)FUN_00754880();
                  uVar6 = 7;
                  uVar18 = FUN_004fea80("%s,%s,%ld",pppppppuVar8,pppppppuVar11,-*piVar4,7);
                  uVar16 = 0x263d;
                }
              }
              else {
                iVar3 = FUN_00604210();
                pppppppuVar8 = local_50[0];
                pppppppuVar11 = local_28[0];
                if (*(int *)(sVar12 + 0x14) == *(int *)(iVar3 + 0x114)) {
                  if (local_14 < 0x10) {
                    pppppppuVar11 = local_28;
                  }
                  if (local_3c < 0x10) {
                    pppppppuVar8 = local_50;
                  }
                  puVar5 = (undefined4 *)FUN_00754880();
                  uVar18 = *puVar5;
                  uVar6 = 8;
                }
                else {
                  if (local_14 < 0x10) {
                    pppppppuVar11 = local_28;
                  }
                  if (local_3c < 0x10) {
                    pppppppuVar8 = local_50;
                  }
                  puVar5 = (undefined4 *)FUN_00754880();
                  uVar18 = *puVar5;
                  uVar6 = 7;
                }
                uVar18 = FUN_004fea80("%s,%s,%ld",pppppppuVar8,pppppppuVar11,uVar18,uVar6);
                uVar16 = 0x2438;
              }
LAB_00707be0:
              FUN_00706ee0(uVar16,uVar18,uVar6);
            }
            else if (*(short *)(sVar12 + 0x1c) == 1) {
              piVar4 = (int *)FUN_00754880();
              if ((*piVar4 < 0) || ((*(byte *)(sVar12 + 0x30) & 1) == 0)) {
                iVar3 = FUN_00604210();
                pppppppuVar8 = local_50[0];
                pppppppuVar11 = local_28[0];
                if (*(int *)(sVar12 + 0x14) == *(int *)(iVar3 + 0x114)) {
                  if (local_14 < 0x10) {
                    pppppppuVar11 = local_28;
                  }
                  if (local_3c < 0x10) {
                    pppppppuVar8 = local_50;
                  }
                  piVar4 = (int *)FUN_00754880();
                  iVar3 = *piVar4;
                  uVar6 = 8;
                }
                else {
                  if (local_14 < 0x10) {
                    pppppppuVar11 = local_28;
                  }
                  if (local_3c < 0x10) {
                    pppppppuVar8 = local_50;
                  }
                  piVar4 = (int *)FUN_00754880();
                  iVar3 = *piVar4;
                  uVar6 = 7;
                }
                uVar18 = FUN_004fea80("%s,%s,%ld",pppppppuVar8,pppppppuVar11,-iVar3,uVar6);
                uVar16 = 0x243a;
              }
              else {
                iVar3 = FUN_00604210();
                pppppppuVar8 = local_50[0];
                pppppppuVar11 = local_28[0];
                if (*(int *)(sVar12 + 0x14) == *(int *)(iVar3 + 0x114)) {
                  if (local_14 < 0x10) {
                    pppppppuVar11 = local_28;
                  }
                  if (local_3c < 0x10) {
                    pppppppuVar8 = local_50;
                  }
                  puVar5 = (undefined4 *)FUN_00754880();
                  uVar18 = *puVar5;
                  uVar6 = 8;
                }
                else {
                  if (local_14 < 0x10) {
                    pppppppuVar11 = local_28;
                  }
                  if (local_3c < 0x10) {
                    pppppppuVar8 = local_50;
                  }
                  puVar5 = (undefined4 *)FUN_00754880();
                  uVar18 = *puVar5;
                  uVar6 = 7;
                }
                uVar18 = FUN_004fea80("%s,%s,%ld",pppppppuVar8,pppppppuVar11,uVar18,uVar6);
                uVar16 = 0x2439;
              }
              goto LAB_00707be0;
            }
            FUN_006703d0();
            local_8 = 0xffffffff;
            FUN_006703d0();
            sVar12 = local_38;
          }
        }
      }
      else {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2);
        if (iVar3 != 0) {
          iVar3 = iVar3 + 0x74;
          goto LAB_007078bc;
        }
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      FUN_00662180();
      uVar6 = FUN_006b6920(local_68);
      cVar1 = FUN_006237b0(uVar6);
    }
    break;
  case 0xb:
    if (param_2[2] != 0) {
      uVar18 = 0xffffffff;
      ExceptionList = &local_10;
      uVar6 = FUN_004fea80(&DAT_00c89c54,param_2[2],0xffffffff);
      FUN_00706ee0(0x239c,uVar6,uVar18);
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    FUN_00409840(param_2[1]);
    local_8 = 1;
    FUN_005ef690();
    FUN_00603a70();
    cVar1 = FUN_00624320();
    if (cVar1 != '\0') {
      FUN_005000d0(&DAT_00c71c78);
    }
    if (local_14 < 0x10) {
      local_28[0] = local_28;
    }
    uVar18 = 0xffffffff;
    local_28[0] = (undefined4 *******)FUN_004fea80(&DAT_00c4f13c,local_28[0],0xffffffff);
    uVar6 = 0x25a1;
    goto LAB_007074db;
  case 0xc:
    iVar3 = param_2[2];
    ExceptionList = &local_10;
    FUN_00409840(param_2[1]);
    local_8 = 2;
    if (iVar3 < 0) {
      if (iVar3 == -1) {
        if (local_14 < 0x10) {
          local_28[0] = local_28;
        }
        uVar18 = 0xffffffff;
        uVar6 = 0x2dba;
      }
      else {
        if (local_14 < 0x10) {
          local_28[0] = local_28;
        }
        uVar18 = 0xffffffff;
        uVar6 = 0x2dbb;
      }
    }
    else {
      FUN_005ef690();
      FUN_00603a70();
      cVar1 = FUN_00624320();
      if (cVar1 != '\0') {
        FUN_005000d0(&DAT_00c71c78);
      }
      if (iVar3 == 0) {
        if (local_14 < 0x10) {
          local_28[0] = local_28;
        }
        uVar18 = 0xffffffff;
        local_28[0] = (undefined4 *******)FUN_004fea80(&DAT_00c4f13c,local_28[0],0xffffffff);
        uVar6 = 0x25a2;
      }
      else {
        if (local_14 < 0x10) {
          local_28[0] = local_28;
        }
        uVar18 = 0xffffffff;
        local_28[0] = (undefined4 *******)FUN_004fea80("%s,%ld",local_28[0],iVar3,0xffffffff);
        uVar6 = 0x239d;
      }
    }
LAB_007074db:
    FUN_00706ee0(uVar6,local_28[0],uVar18);
    goto LAB_007074e2;
  case 0xd:
    return 1;
  case 0xe:
    ExceptionList = &local_10;
    FUN_00409840(&DAT_00c4f132);
    local_8 = 5;
    FUN_005ec360();
    cVar1 = FUN_005ec040(0x4000);
    if (cVar1 == '\0') {
      pcVar15 = "[%s]%s:%s";
    }
    else {
      pcVar15 = "[%s]%s : %s";
    }
    uVar6 = FUN_004fea80(pcVar15,param_1 + 0xb2,piVar4[1],piVar4[2]);
    FUN_005000d0(uVar6);
    FUN_00705820(local_2c,0xfefefe,0,0x33,0);
    goto LAB_007074e2;
  case 0xf:
    ExceptionList = &local_10;
    uVar6 = FUN_004fea80("[%s]%s:%s",param_1 + 0xb2,param_2[1],param_2[2]);
    FUN_00409840(uVar6);
    local_8 = 6;
    FUN_00705820(local_2c,0xfefefe,0,0x13,0);
LAB_007074e2:
    FUN_006703d0();
    break;
  case 0x10:
    if (param_2[1] != 0) {
      uVar9 = 0;
      ExceptionList = &local_10;
      do {
        piVar4 = param_2;
        local_30 = (uint)*(ushort *)(uVar9 + param_2[2]);
        FUN_0070ba50();
        local_8 = 7;
        FUN_006c3e10();
        local_bc = 0;
        local_b8 = 0;
        local_b4 = 0;
        local_b0 = 0;
        local_ac = 0;
        local_a8 = 0;
        FUN_005000d0(&DAT_00c4f132);
        FUN_005000d0(&DAT_00c4f132);
        iVar3 = piVar4[2];
        local_1b8 = *(undefined4 *)(uVar9 + 2 + iVar3);
        iVar10 = uVar9 + 6;
        switch((short)local_1b8) {
        case 0:
          puVar5 = (undefined4 *)(iVar10 + iVar3);
          puVar13 = local_1b0;
          for (iVar2 = 0x3d; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar13 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar13 = puVar13 + 1;
          }
          uVar9 = uVar9 + 0xfa;
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_1b0[0]);
          bVar14 = iVar3 == 0;
          break;
        case 1:
          local_bc = *(undefined4 *)(iVar10 + iVar3);
          uVar9 = uVar9 + 10;
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xd4))(local_bc);
          bVar14 = iVar3 == 0;
          break;
        case 2:
          local_b8 = *(int *)(iVar10 + iVar3);
          local_b4 = *(undefined2 *)(uVar9 + 10 + iVar3);
          local_b0 = *(undefined4 *)(uVar9 + 0xc + iVar3);
          local_ac = *(undefined4 *)(uVar9 + 0x10 + iVar3);
          uVar9 = uVar9 + 0x14;
          if (local_b8 - 0xc351U < 10000) {
            iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x10))(local_b8);
            bVar14 = iVar3 == 0;
          }
          else {
            if (0x159e < local_b8 - 0xea61U) goto switchD_00707d9f_default;
            iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x48))(local_b8);
            bVar14 = iVar3 == 0;
          }
          break;
        case 3:
          local_a8 = *(int *)(iVar10 + iVar3);
          local_38 = (size_t)*(short *)(uVar9 + 10 + iVar3);
          pvVar7 = (void *)FUN_004013f0(local_38);
          _memcpy(pvVar7,(void *)(piVar4[2] + uVar9 + 0xc),local_38);
          FUN_005000d0(pvVar7);
          if (pvVar7 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(pvVar7);
          }
          iVar3 = uVar9 + 0xc + local_38;
          local_38 = (size_t)*(short *)(iVar3 + piVar4[2]);
          iVar3 = iVar3 + 2;
          pvVar7 = (void *)FUN_004013f0(local_38);
          _memcpy(pvVar7,(void *)(piVar4[2] + iVar3),local_38);
          FUN_005000d0(pvVar7);
          if (pvVar7 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(pvVar7);
          }
          iVar3 = iVar3 + local_38;
          local_6c = *(undefined4 *)(iVar3 + piVar4[2]);
          uVar9 = iVar3 + 4;
          if (local_a8 == 0) goto switchD_00707d9f_default;
          cVar1 = FUN_00617a50(local_88,&DAT_00c4f132);
          bVar14 = cVar1 == '\0';
          break;
        default:
          goto switchD_00707d9f_default;
        }
        if (bVar14) {
switchD_00707d9f_default:
          local_8 = 0xffffffff;
          FUN_0070b790();
          ExceptionList = local_10;
          return 1;
        }
        local_1b4 = 0;
        local_38 = FUN_00401370(0x150);
        local_8._0_1_ = 8;
        if (local_38 == 0) {
          local_58 = 0;
        }
        else {
          local_58 = FUN_0070bb20(&local_1b8);
        }
        local_8 = CONCAT31(local_8._1_3_,7);
        local_5c[0] = (undefined2)local_30;
        FUN_00b78910(local_5c);
        local_8 = 0xffffffff;
        FUN_0070b790();
      } while (uVar9 < (uint)param_2[1]);
    }
    break;
  case 0x11:
    ExceptionList = &local_10;
    FUN_005ec360();
    cVar1 = FUN_005ec040(0x40);
    if (cVar1 == '\0') {
      local_5c[0] = (undefined2)piVar4[1];
      local_58 = piVar4[2];
      FUN_00b78910(local_5c);
      ExceptionList = local_10;
      return 1;
    }
    goto LAB_00708000;
  case 0x91:
    if (*(int *)(param_1 + 0xa4) == 2) {
      ExceptionList = &local_10;
      FUN_00700bb0(0);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00708130 @ 00708130 (386 bytes) ---

undefined4 __thiscall FUN_00708130(int param_1,char *param_2,int param_3,char param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  
  uVar7 = 0;
  iVar6 = param_1 + 0x26a;
  do {
    iVar2 = FUN_004d9bd0(iVar6,param_2,0x14);
    if (iVar2 == 0) {
      if (param_4 == '\0') {
        return 0;
      }
      FUN_00706ee0(0x239e,&DAT_00c4f132,0xffffffff);
      return 0;
    }
    uVar7 = uVar7 + 1;
    iVar6 = iVar6 + 0x14;
  } while (uVar7 < 5);
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(param_3 + 0x7d1);
    iVar6 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar6 == 0) {
      FUN_009bfc70("..\\ChannelWnd.cpp",param_3 + 0x7d1);
    }
    else {
      _strncpy_s((char *)(param_1 + 0x26a + param_3 * 0x14),0x14,param_2,0x14);
      FUN_009c15e0(param_2);
    }
  }
  pcVar5 = param_2;
  switch(param_3) {
  case 0:
    FUN_0060aa80();
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 1:
    FUN_0060aa80();
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 2:
    FUN_0060aa80();
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 3:
    FUN_0060aa80();
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  default:
    return 0;
  }
  FUN_004096a0(param_2,(int)pcVar5 - (int)(param_2 + 1));
  piVar4 = (int *)FUN_0060aa80();
  (**(code **)(*piVar4 + 0x10))("client.ini");
  return 1;
}



// --- FUN_007082d0 @ 007082d0 (277 bytes) ---

void FUN_007082d0(undefined4 param_1)

{
  int iVar1;
  
  switch(param_1) {
  case 0:
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x129);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00708130(iVar1,0,0);
    FUN_00700250(0,15999);
    return;
  case 1:
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12a);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00708130(iVar1,1,0);
    FUN_00700250(1,0x1004);
    return;
  case 2:
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(299);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00708130(iVar1,2,0);
    FUN_00700250(2,0x1008);
    return;
  case 3:
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(300);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00708130(iVar1,3,0);
    FUN_00700250(3,0x1f80);
  }
  return;
}



// --- FUN_00708400 @ 00708400 (35 bytes) ---

void __thiscall FUN_00708400(int *param_1,int param_2,undefined4 param_3)

{
  void **ppvVar1;
  undefined4 ***pppuVar2;
  undefined1 auStack_30 [4];
  undefined4 **appuStack_2c [4];
  int iStack_1c;
  uint uStack_18;
  char cStack_11;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = &LAB_00c033f6;
  pvStack_10 = ExceptionList;
  cStack_11 = '\0';
  if (param_2 == 0) {
    uStack_18 = 0xf;
    iStack_1c = 0;
    appuStack_2c[0] = (undefined4 **)((uint)appuStack_2c[0] & 0xffffff00);
    uStack_8 = 0;
    ExceptionList = &pvStack_10;
    FUN_009cf100(auStack_30);
    if (iStack_1c != 0) {
      pppuVar2 = (undefined4 ***)appuStack_2c[0];
      if (uStack_18 < 0x10) {
        pppuVar2 = appuStack_2c;
      }
      cStack_11 = FUN_00708130(pppuVar2,param_3,1);
    }
    uStack_8 = 0xffffffff;
    if (0xf < uStack_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(appuStack_2c[0]);
    }
    uStack_18 = 0xf;
    iStack_1c = 0;
    appuStack_2c[0] = (undefined4 **)((uint)appuStack_2c[0] & 0xffffff00);
    ppvVar1 = (void **)ExceptionList;
    if (cStack_11 == '\0') {
      ExceptionList = pvStack_10;
      return;
    }
  }
  else {
    ppvVar1 = &pvStack_10;
    if ((param_2 != 1) && (ppvVar1 = &pvStack_10, param_2 != 3)) {
      return;
    }
  }
  ExceptionList = ppvVar1;
  uStack_8 = 0xffffffff;
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = pvStack_10;
  return;
}



// --- FUN_00708423 @ 00708423 (173 bytes) ---

void __fastcall FUN_00708423(int *param_1)

{
  undefined1 uVar1;
  int in_EAX;
  int iVar2;
  char cVar3;
  int unaff_EBX;
  int unaff_EBP;
  bool in_ZF;
  
  cVar3 = (char)unaff_EBX;
  *(char *)(unaff_EBP + -0xd) = cVar3;
  if (in_ZF) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0xf;
    *(int *)(unaff_EBP + -0x18) = unaff_EBX;
    *(char *)(unaff_EBP + -0x28) = cVar3;
    *(int *)(unaff_EBP + -4) = unaff_EBX;
    FUN_009cf100(unaff_EBP + -0x2c);
    if (*(int *)(unaff_EBP + -0x18) != unaff_EBX) {
      iVar2 = *(int *)(unaff_EBP + -0x28);
      if (*(uint *)(unaff_EBP + -0x14) < 0x10) {
        iVar2 = unaff_EBP + -0x28;
      }
      uVar1 = FUN_00708130(iVar2,*(undefined4 *)(unaff_EBP + 0xc),1);
      *(undefined1 *)(unaff_EBP + -0xd) = uVar1;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    if (0xf < *(uint *)(unaff_EBP + -0x14)) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x28));
    }
    *(undefined4 *)(unaff_EBP + -0x14) = 0xf;
    *(int *)(unaff_EBP + -0x18) = unaff_EBX;
    *(char *)(unaff_EBP + -0x28) = cVar3;
    if (*(char *)(unaff_EBP + -0xd) == cVar3) goto LAB_007084a5;
  }
  else if ((in_EAX != 1) && (in_EAX != 3)) {
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return;
  }
  (**(code **)(*param_1 + 0xa4))();
LAB_007084a5:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_007084e0 @ 007084e0 (226 bytes) ---

void FUN_007084e0(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char local_830;
  undefined1 local_82f [2047];
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c03408;
  local_10 = ExceptionList;
  local_830 = '\0';
  ExceptionList = &local_10;
  _memset(local_82f,0,0x7ff);
  _strcpy_s(&local_830,0x800,param_1);
  local_14 = (char *)0x0;
  pcVar2 = _strtok_s(&local_830,param_2,&local_14);
  while( true ) {
    if (pcVar2 == (char *)0x0) {
      ExceptionList = local_10;
      return;
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
    local_8 = 0;
    FUN_00500860(local_30);
    local_8 = 0xffffffff;
    if (0xf < local_18) break;
    pcVar2 = _strtok_s((char *)0x0,param_2,&local_14);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c);
}



// --- FUN_007085d0 @ 007085d0 (1143 bytes) ---

undefined4 * __fastcall FUN_007085d0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c034b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CChannelWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  *(undefined2 *)(param_1 + 0xd1) = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0xd7,0x28,5,(_func_void_void_ptr *)&LAB_0070b690,FUN_0070b990);
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10d] = 0;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  local_8._0_1_ = 2;
  *(undefined2 *)(param_1 + 0x115) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x116,0x10,5,(_func_void_void_ptr *)&LAB_0070c180,FUN_006b4ab0);
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x12d] = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  param_1[0x136] = 0;
  *(undefined2 *)(param_1 + 0x137) = 0;
  *(undefined2 *)((int)param_1 + 0x4de) = 0;
  param_1[0x138] = 0;
  *(undefined1 *)(param_1 + 0x13b) = 1;
  *(undefined1 *)((int)param_1 + 0x4ed) = 0;
  *(undefined1 *)((int)param_1 + 0x4ee) = 0;
  *(undefined1 *)((int)param_1 + 0x4ef) = 0;
  param_1[0x13d] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0xf;
  *(undefined1 *)(param_1 + 0x13f) = 0;
  param_1[0x14b] = 0xf;
  param_1[0x14a] = 0;
  *(undefined1 *)(param_1 + 0x146) = 0;
  param_1[0x14c] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x14d) = 0;
  param_1[0x13c] = SDETAIL_TIPS_ITEM::vftable;
  param_1[0x14e] = 0;
  *(undefined1 *)(param_1 + 0x14f) = 0;
  *(undefined1 *)((int)param_1 + 0x53d) = 0;
  *(undefined1 *)((int)param_1 + 0x53e) = 0;
  *(undefined1 *)((int)param_1 + 0x53f) = 0;
  *(undefined1 *)(param_1 + 0x150) = 0;
  *(undefined1 *)((int)param_1 + 0x541) = 0;
  *(undefined1 *)((int)param_1 + 0x542) = 1;
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  local_8._0_1_ = 7;
  if (DAT_00d76c74 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CChannelWnd!","UI.log",
                 "..\\ChannelWnd.cpp",0x12e);
  }
  FUN_009c0290(7);
  FUN_009bf5a0();
  FUN_007033b0();
  DAT_00d76c74 = param_1;
  _memset((void *)((int)param_1 + 0xb2),0,0x1b8);
  _memset((void *)((int)param_1 + 0x26a),0,100);
  if ((DAT_00d76c94 == 0) ||
     (iVar2 = DAT_00d76c98 - DAT_00d76c94 >> 0x1f,
     (DAT_00d76c98 - DAT_00d76c94) / 0x1c + iVar2 == iVar2)) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x133);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8._0_1_ = 8;
    FUN_00500860(local_34);
    local_8._0_1_ = 7;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x134);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8._0_1_ = 9;
    FUN_00500860(local_34);
    local_8._0_1_ = 7;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2a92);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8._0_1_ = 10;
    FUN_00500860(local_34);
    local_8._0_1_ = 7;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x234);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar4 = (char *)(iVar2 + 4);
    }
    else {
      pcVar4 = *(char **)(iVar2 + 4);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
    local_8 = CONCAT31(local_8._1_3_,0xb);
    FUN_00500860(local_34);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00708a60 @ 00708a60 (2633 bytes) ---

undefined4 __thiscall FUN_00708a60(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int *piVar8;
  undefined1 auStack_1c8 [20];
  undefined4 uStack_1b4;
  int iStack_1b0;
  undefined1 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  int *piStack_19c;
  int **ppiStack_198;
  undefined4 ******ppppppuStack_194;
  undefined4 ******ppppppuStack_190;
  undefined1 local_180 [28];
  undefined1 local_164 [28];
  undefined1 local_148 [28];
  undefined1 local_12c [28];
  undefined1 local_110 [28];
  undefined1 local_f4 [28];
  undefined1 local_d8 [28];
  undefined1 local_bc [28];
  undefined1 local_a0 [32];
  undefined4 ******local_80 [5];
  uint local_6c;
  undefined1 local_68 [4];
  undefined4 ******local_64 [4];
  uint local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined4 ******local_48 [5];
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0355e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ppppppuStack_190 = (undefined4 ******)0x58f;
    ppppppuStack_194 = (undefined4 ******)0xc96cb8;
    ppiStack_198 = (int **)0xc940e0;
    piStack_19c = (int *)0xc95528;
    uStack_1a0 = 0;
    uStack_1a4 = 0x708aa4;
    ExceptionList = &local_10;
    FUN_004fe8f0();
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x80d) {
    if (uVar1 == 0x80c) {
      ppppppuStack_190 = (undefined4 ******)0x1;
      ppppppuStack_194 = (undefined4 ******)0x708c73;
      FUN_009c7b70();
      ppppppuStack_190 = (undefined4 ******)0x708c7a;
      FUN_00701e80();
      goto switchD_00708be5_caseD_7d5;
    }
    if (0x7d1 < uVar1) {
      switch(uVar1) {
      case 0x7d2:
        ppppppuStack_190 = (undefined4 ******)0x1;
        ppppppuStack_194 = (undefined4 ******)0x708c45;
        FUN_00702cb0();
        break;
      case 0x7d3:
        ppppppuStack_190 = (undefined4 ******)0x2;
        ppppppuStack_194 = (undefined4 ******)0x708c53;
        FUN_00702cb0();
        break;
      case 0x7d4:
        ppppppuStack_190 = (undefined4 ******)0x3;
        ppppppuStack_194 = (undefined4 ******)0x708c61;
        FUN_00702cb0();
        break;
      case 0x7f8:
        iVar5 = param_1[0x2c];
        sVar7 = (short)((short)iVar5 + 1) % 5;
        *(short *)(param_1 + 0x2c) = sVar7;
        ppppppuStack_190 = (undefined4 ******)(((int)sVar7 - (int)(short)iVar5) * 3);
        ppppppuStack_194 = (undefined4 ******)0x708c1e;
        FUN_00702280();
        break;
      case 0x802:
        ppppppuStack_190 = (undefined4 ******)0x1;
        ppppppuStack_194 = (undefined4 ******)0x708c30;
        FUN_009c77b0();
        ppppppuStack_190 = (undefined4 ******)0x708c37;
        FUN_00701e80();
      }
      goto switchD_00708be5_caseD_7d5;
    }
    if (uVar1 == 0x7d1) {
      ppppppuStack_190 = (undefined4 ******)0x0;
      ppppppuStack_194 = (undefined4 ******)0x708bcb;
      FUN_00702cb0();
      goto switchD_00708be5_caseD_7d5;
    }
    if (uVar1 != 1000) goto switchD_00708be5_caseD_7d5;
  }
  else {
    if (uVar1 < 0xbf5) {
      if (uVar1 == 0xbf4) {
        if (param_1[0xce] != 0) {
          ppppppuStack_190 = (undefined4 ******)0x1;
          ppppppuStack_194 = (undefined4 ******)0x708fe1;
          FUN_009c7b70();
          ppppppuStack_190 = (undefined4 ******)0x708fe8;
          FUN_00701f10();
        }
      }
      else if (uVar1 == 0x816) {
        ppppppuStack_190 = (undefined4 ******)0xc4;
        ppppppuStack_194 = (undefined4 ******)0x708d09;
        local_24 = (int *)FUN_00401370();
        local_8 = 0;
        if (local_24 == (int *)0x0) {
          iVar5 = 0;
        }
        else {
          ppppppuStack_190 = (undefined4 ******)0x708d1d;
          iVar5 = FUN_0070b330();
        }
        local_8 = 0xffffffff;
        param_1[0xd5] = iVar5;
        if (iVar5 != 0) {
          ppppppuStack_190 = (undefined4 ******)0xc96cb8;
          ppppppuStack_194 = (undefined4 ******)0x816;
          ppiStack_198 = (int **)&local_20;
          local_20 = (undefined1 *)0x0;
          piStack_19c = (int *)0x708d4a;
          cVar4 = FUN_006e3de0();
          if (cVar4 != '\0') {
            local_18 = *(int **)(*(int *)(local_20 + 8) + 0xc);
            iVar5 = *(int *)(*(int *)(local_20 + 8) + 0x10);
            ppppppuStack_190 = (undefined4 ******)0x708d6b;
            FUN_005fdb20();
            ppppppuStack_190 = (undefined4 ******)0x12d;
            ppppppuStack_194 = (undefined4 ******)0x708d7b;
            ppppppuStack_190 = (undefined4 ******)FUN_005f96d0();
            ppppppuStack_194 = (undefined4 ******)0x708d87;
            FUN_00409840();
            ppppppuStack_190 = (undefined4 ******)local_bc;
            local_8 = 1;
            ppppppuStack_194 = (undefined4 ******)0x708d9f;
            FUN_00500860();
            local_8 = 0xffffffff;
            ppppppuStack_190 = (undefined4 ******)0x708dad;
            FUN_006703d0();
            ppppppuStack_190 = (undefined4 ******)0x130;
            ppppppuStack_194 = (undefined4 ******)0x708dbd;
            ppppppuStack_190 = (undefined4 ******)FUN_005f96d0();
            ppppppuStack_194 = (undefined4 ******)0x708dc9;
            FUN_00409840();
            ppppppuStack_190 = (undefined4 ******)local_180;
            local_8 = 2;
            ppppppuStack_194 = (undefined4 ******)0x708de1;
            FUN_00500860();
            local_8 = 0xffffffff;
            ppppppuStack_190 = (undefined4 ******)0x708def;
            FUN_006703d0();
            ppppppuStack_190 = (undefined4 ******)0x131;
            ppppppuStack_194 = (undefined4 ******)0x708dff;
            ppppppuStack_190 = (undefined4 ******)FUN_005f96d0();
            ppppppuStack_194 = (undefined4 ******)0x708e0b;
            FUN_00409840();
            ppppppuStack_190 = (undefined4 ******)local_f4;
            local_8 = 3;
            ppppppuStack_194 = (undefined4 ******)0x708e23;
            FUN_00500860();
            local_8 = 0xffffffff;
            ppppppuStack_190 = (undefined4 ******)0x708e31;
            FUN_006703d0();
            ppppppuStack_190 = (undefined4 ******)0x12f;
            ppppppuStack_194 = (undefined4 ******)0x708e41;
            ppppppuStack_190 = (undefined4 ******)FUN_005f96d0();
            ppppppuStack_194 = (undefined4 ******)0x708e4d;
            FUN_00409840();
            ppppppuStack_190 = (undefined4 ******)local_164;
            local_8 = 4;
            ppppppuStack_194 = (undefined4 ******)0x708e65;
            FUN_00500860();
            local_8 = 0xffffffff;
            ppppppuStack_190 = (undefined4 ******)0x708e73;
            FUN_006703d0();
            ppppppuStack_190 = (undefined4 ******)0x12e;
            ppppppuStack_194 = (undefined4 ******)0x708e83;
            ppppppuStack_190 = (undefined4 ******)FUN_005f96d0();
            ppppppuStack_194 = (undefined4 ******)0x708e8f;
            FUN_00409840();
            ppppppuStack_190 = (undefined4 ******)local_12c;
            local_8 = 5;
            ppppppuStack_194 = (undefined4 ******)0x708ea7;
            FUN_00500860();
            local_8 = 0xffffffff;
            ppppppuStack_190 = (undefined4 ******)0x708eb5;
            FUN_006703d0();
            ppppppuStack_190 = (undefined4 ******)0x1f3;
            ppppppuStack_194 = (undefined4 ******)0x708ec5;
            ppppppuStack_190 = (undefined4 ******)FUN_005f96d0();
            ppppppuStack_194 = (undefined4 ******)0x708ed1;
            FUN_00409840();
            ppppppuStack_190 = (undefined4 ******)local_d8;
            local_8 = 6;
            ppppppuStack_194 = (undefined4 ******)0x708ee9;
            FUN_00500860();
            local_8 = 0xffffffff;
            ppppppuStack_190 = (undefined4 ******)0x708ef7;
            FUN_006703d0();
            ppppppuStack_190 = (undefined4 ******)0x2695;
            ppppppuStack_194 = (undefined4 ******)0x708f07;
            ppppppuStack_190 = (undefined4 ******)FUN_005f96d0();
            ppppppuStack_194 = (undefined4 ******)0x708f13;
            FUN_00409840();
            ppppppuStack_190 = (undefined4 ******)local_110;
            local_8 = 7;
            ppppppuStack_194 = (undefined4 ******)0x708f2b;
            FUN_00500860();
            local_8 = 0xffffffff;
            ppppppuStack_190 = (undefined4 ******)0x708f39;
            FUN_006703d0();
            ppppppuStack_190 = (undefined4 ******)0x708f3e;
            FUN_005ef690();
            ppppppuStack_190 = (undefined4 ******)0x708f45;
            FUN_00603a70();
            ppppppuStack_190 = (undefined4 ******)0x708f4c;
            cVar4 = FUN_006242f0();
            if (cVar4 != '\0') {
              ppppppuStack_190 = (undefined4 ******)0x3c5;
              ppppppuStack_194 = (undefined4 ******)0x708f60;
              ppppppuStack_190 = (undefined4 ******)FUN_005f96d0();
              ppppppuStack_194 = (undefined4 ******)0x708f6c;
              FUN_00409840();
              ppppppuStack_190 = (undefined4 ******)local_148;
              local_8 = 8;
              ppppppuStack_194 = (undefined4 ******)0x708f84;
              FUN_00500860();
              local_8 = 0xffffffff;
              ppppppuStack_190 = (undefined4 ******)0x708f92;
              FUN_006703d0();
              iVar5 = iVar5 + -0xd;
            }
            ppppppuStack_190 = (undefined4 ******)0x0;
            ppppppuStack_194 = (undefined4 ******)&DAT_00d76c80;
            ppiStack_198 = (int **)(iVar5 + -0x85);
            piStack_19c = local_18;
            uStack_1a0 = 0x708fb7;
            (**(code **)(*(int *)param_1[0xd5] + 0xac))();
            ppppppuStack_190 = (undefined4 ******)param_1[0xcb];
            ppppppuStack_194 = (undefined4 ******)0x708fc5;
            FUN_00700230();
          }
        }
      }
      else if (uVar1 == 0xbe0) {
        iVar5 = param_1[0xd1];
        sVar7 = (short)((short)iVar5 + 1) % 5;
        *(short *)(param_1 + 0xd1) = sVar7;
        ppppppuStack_190 = (undefined4 ******)(((int)sVar7 - (int)(short)iVar5) * 3);
        ppppppuStack_194 = (undefined4 ******)0x708cfa;
        FUN_00702470();
      }
      else if ((uVar1 == 0xbea) && (param_1[0xce] != 0)) {
        ppppppuStack_190 = (undefined4 ******)0x1;
        ppppppuStack_194 = (undefined4 ******)0x708cbc;
        FUN_009c77b0();
        ppppppuStack_190 = (undefined4 ******)0x708cc3;
        FUN_00701f10();
      }
      goto switchD_00708be5_caseD_7d5;
    }
    if (uVar1 != 5000) {
      if (uVar1 - 0x2329 < 4) {
        ppppppuStack_190 = (undefined4 ******)0x70900d;
        FUN_00702f40();
      }
      goto switchD_00708be5_caseD_7d5;
    }
  }
  DAT_00d779d1 = 1;
switchD_00708be5_caseD_7d5:
  ppppppuStack_194 = *(undefined4 *******)(*(int *)(param_2 + 8) + 4);
  if ((ppppppuStack_194 < 20000) || (29000 < ppppppuStack_194)) {
    if (ppppppuStack_194 < 30000) {
      ExceptionList = local_10;
      return 1;
    }
    if (39000 < ppppppuStack_194) {
      ExceptionList = local_10;
      return 1;
    }
  }
  ppppppuStack_190 = (undefined4 ******)0xc96cb8;
  if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) != 0) {
    ppiStack_198 = (int **)&param_2;
    param_2 = 0;
    piStack_19c = (int *)0x708b36;
    cVar4 = FUN_006d6e20();
    if (cVar4 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    ppppppuStack_190 = (undefined4 ******)&local_18;
    ppppppuStack_194 = (undefined4 ******)0x708b4f;
    FUN_0070b760();
    ppppppuStack_190 = (undefined4 ******)&local_30;
    ppppppuStack_194 = (undefined4 ******)0x708b5a;
    ppppppuStack_190 = (undefined4 ******)FUN_004ffab0();
    ppppppuStack_194 = (undefined4 ******)0x708b63;
    cVar4 = FUN_009ef250();
    piVar2 = local_18;
    piVar8 = local_14;
    while( true ) {
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      if (piVar2 == (int *)0x0) {
        ppppppuStack_190 = (undefined4 ******)0x708b7a;
        FUN_004dd294();
      }
      if ((int *)piVar2[2] <= piVar8) {
        ppppppuStack_190 = (undefined4 ******)0x708b84;
        FUN_004dd294();
      }
      if (*piVar8 == *(int *)(param_2 + 0x1c)) break;
      if ((int *)piVar2[2] <= piVar8) {
        ppppppuStack_190 = (undefined4 ******)0x708b9c;
        FUN_004dd294();
      }
      ppppppuStack_190 = (undefined4 ******)&local_30;
      piVar8 = piVar8 + 2;
      ppppppuStack_194 = (undefined4 ******)0x708bb1;
      local_14 = piVar8;
      ppppppuStack_190 = (undefined4 ******)FUN_004ffab0();
      ppppppuStack_194 = (undefined4 ******)0x708bba;
      cVar4 = FUN_009ef250();
    }
    if ((int *)piVar2[2] <= piVar8) {
      ppppppuStack_190 = (undefined4 ******)0x70901c;
      FUN_004dd294();
    }
    local_14 = *(int **)(piVar8[1] + 100);
    ppppppuStack_190 = (undefined4 ******)&local_18;
    local_18 = (int *)0x101;
    ppppppuStack_194 = (undefined4 ******)0x62;
    ppiStack_198 = (int **)0x70903f;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ppiStack_198 = (int **)0x709048;
    iVar5 = (**(code **)(*param_1 + 0x20))();
    local_24 = *(int **)(iVar5 + 4);
    local_28 = *(undefined4 *)(iVar5 + 8);
    local_14 = &local_28;
    ppiStack_198 = &local_18;
    local_18 = (int *)0x48;
    piStack_19c = (int *)0x62;
    uStack_1a0 = 0x709074;
    (**(code **)(*DAT_00d76b9c + 0x10))();
    ExceptionList = local_10;
    return 1;
  }
  ppiStack_198 = (int **)&local_20;
  local_20 = (undefined1 *)0x0;
  piStack_19c = (int *)0x709085;
  cVar4 = FUN_006d6e20();
  if (cVar4 == '\0') {
    ExceptionList = local_10;
    return 1;
  }
  ppppppuStack_190 = (undefined4 ******)&local_18;
  ppppppuStack_194 = (undefined4 ******)0x70909c;
  FUN_0070b760();
  piVar8 = local_18;
  do {
    piVar2 = local_14;
    local_24 = (int *)param_1[0x134];
    if (local_24 < (int *)param_1[0x133]) {
      ppppppuStack_190 = (undefined4 ******)0x7090c6;
      FUN_004dd294();
    }
    if ((piVar8 == (int *)0x0) || (piVar8 != param_1 + 0x132)) {
      ppppppuStack_190 = (undefined4 ******)0x7090d9;
      FUN_004dd294();
    }
    if (piVar2 == local_24) {
      ExceptionList = local_10;
      return 1;
    }
    if (piVar8 == (int *)0x0) {
      ppppppuStack_190 = (undefined4 ******)0x7090eb;
      FUN_004dd294();
    }
    if ((int *)piVar8[2] <= piVar2) {
      ppppppuStack_190 = (undefined4 ******)0x7090f5;
      FUN_004dd294();
    }
    if (*piVar2 == *(int *)(local_20 + 0x1c)) {
      if ((int *)piVar8[2] <= piVar2) {
        ppppppuStack_190 = (undefined4 ******)0x709109;
        FUN_004dd294();
      }
      if (*(int *)(piVar2[1] + 100) != 0) {
LAB_0070948f:
        ppppppuStack_190 = *(undefined4 *******)(*(int *)(param_2 + 8) + 4);
        ppppppuStack_194 = (undefined4 ******)0x7094a0;
        FUN_00701fd0();
        ExceptionList = local_10;
        return 1;
      }
      if ((int *)piVar8[2] <= piVar2) {
        ppppppuStack_190 = (undefined4 ******)0x709120;
        FUN_004dd294();
      }
      if (*(int *)(piVar2[1] + 0xfc) != 0) goto LAB_0070948f;
      ppppppuStack_190 = (undefined4 ******)0x709138;
      iVar5 = FUN_00754880();
      if (*(int *)(*(int *)(iVar5 + 4) + 0x100) != 0) {
        ppppppuStack_190 = (undefined4 ******)0x709172;
        iVar5 = FUN_00754880();
        local_24 = *(int **)(iVar5 + 4);
        ppppppuStack_190 = (undefined4 ******)&local_28;
        local_28 = 0x1b5;
        ppppppuStack_194 = (undefined4 ******)0x11;
        ppiStack_198 = (int **)0x709192;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        ExceptionList = local_10;
        return 1;
      }
      ppppppuStack_190 = (undefined4 ******)0x70914c;
      iVar5 = FUN_00754880();
      if (*(int *)(*(int *)(iVar5 + 4) + 0x110) != 0) break;
    }
    if ((int *)piVar8[2] <= piVar2) {
      ppppppuStack_190 = (undefined4 ******)0x709162;
      FUN_004dd294();
    }
    local_14 = piVar2 + 2;
  } while( true );
  ppppppuStack_190 = (undefined4 ******)0x70919c;
  FUN_005ef690();
  ppppppuStack_190 = (undefined4 ******)0x7091a3;
  iVar5 = FUN_00603a70();
  iVar5 = *(int *)(iVar5 + 4);
  ppppppuStack_190 = (undefined4 ******)0x7091ae;
  iVar6 = FUN_00754880();
  if (*(int *)(*(int *)(iVar6 + 4) + 0x110) == iVar5) {
    ppppppuStack_190 = (undefined4 ******)0x4305;
    ppppppuStack_194 = (undefined4 ******)0x7091c9;
    local_18 = (int *)FUN_005f96d0();
    goto LAB_007091d0;
  }
  ppppppuStack_190 = (undefined4 ******)0x107;
  ppppppuStack_194 = (undefined4 ******)0x709204;
  (**(code **)(*DAT_00d76b9c + 8))();
  ppppppuStack_190 = (undefined4 ******)0x70920c;
  iVar5 = FUN_00754880();
  if (*(int *)(*(int *)(iVar5 + 4) + 0x14c) == 1) {
    ppppppuStack_190 = (undefined4 ******)0x709221;
    FUN_005ef690();
    ppppppuStack_190 = (undefined4 ******)0x709228;
    iVar5 = FUN_00603a70();
    if (*(int *)(*(int *)(iVar5 + 8) + 0x428) == 0) goto LAB_00709234;
  }
  else {
LAB_00709234:
    ppppppuStack_190 = (undefined4 ******)0x70923c;
    iVar5 = FUN_00754880();
    if ((*(int *)(*(int *)(iVar5 + 4) + 0x14c) != 3) || (*(char *)(DAT_00d77550 + 0xb1) == '\0')) {
      if (DAT_00d76c70 != (int *)0x0) {
        ppppppuStack_190 = (undefined4 ******)0x709282;
        (**(code **)(*DAT_00d76c70 + 0xa4))();
      }
      ppppppuStack_190 = (undefined4 ******)0x110;
      ppppppuStack_194 = (undefined4 ******)0x70928c;
      param_2 = FUN_00401370();
      local_8 = 9;
      if (param_2 == 0) {
        iVar5 = 0;
      }
      else {
        ppppppuStack_190 = (undefined4 ******)0x7092a8;
        iVar5 = FUN_00754880();
        ppppppuStack_190 = *(undefined4 *******)(*(int *)(iVar5 + 4) + 0x14c);
        ppppppuStack_194 = (undefined4 ******)0x7092ba;
        iVar5 = FUN_00754880();
        local_24 = (int *)&puStack_1ac;
        iStack_1b0 = *(int *)(iVar5 + 4) + 0x130;
        uStack_1b4 = 0x7092d1;
        FUN_00409770();
        local_8._0_1_ = 10;
        iStack_1b0 = 0x7092dd;
        iVar5 = FUN_00754880();
        local_20 = auStack_1c8;
        FUN_00409770(*(int *)(iVar5 + 4) + 0x114);
        iVar5 = FUN_00754880();
        local_8 = CONCAT31(local_8._1_3_,9);
        iVar5 = FUN_00702030(*(undefined4 *)(*(int *)(iVar5 + 4) + 0x110));
      }
      local_8 = 0xffffffff;
      if (iVar5 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      ppppppuStack_190 = (undefined4 ******)&DAT_00c4f132;
      ppppppuStack_194 = (undefined4 ******)0x709331;
      FUN_00409840();
      ppppppuStack_190 = (undefined4 ******)0x4301;
      local_8 = 0xb;
      ppppppuStack_194 = (undefined4 ******)0x709348;
      ppppppuStack_190 = (undefined4 ******)FUN_005f96d0();
      ppppppuStack_194 = (undefined4 ******)0x709351;
      FUN_005efb80();
      ppppppuStack_190 = (undefined4 ******)0x709359;
      iVar6 = FUN_00754880();
      ppppppuStack_190 = (undefined4 ******)(*(int *)(iVar6 + 4) + 0x114);
      ppppppuStack_194 = (undefined4 ******)0x70936a;
      FUN_00409770();
      local_8._0_1_ = 0xc;
      ppppppuStack_190 = (undefined4 ******)0x709376;
      iVar6 = FUN_00754880();
      ppppppuStack_190 = (undefined4 ******)(*(int *)(iVar6 + 4) + 0x130);
      ppppppuStack_194 = (undefined4 ******)0x709388;
      FUN_00409770();
      local_8._0_1_ = 0xd;
      uVar3 = (undefined1)local_8;
      local_8._0_1_ = 0xd;
      if (0x18 < local_54) {
        ppppppuStack_190 = (undefined4 ******)&DAT_00c5747c;
        ppppppuStack_194 = (undefined4 ******)0x7093a2;
        ppppppuStack_194 = (undefined4 ******)FUN_00409840();
        ppppppuStack_190 = (undefined4 ******)0x18;
        ppiStack_198 = (int **)local_68;
        local_8._0_1_ = 0xe;
        piStack_19c = (int *)0x7093b2;
        FUN_004ff130();
        local_8._0_1_ = 0xd;
        ppppppuStack_190 = (undefined4 ******)0x7093c4;
        FUN_006703d0();
        uVar3 = (undefined1)local_8;
      }
      local_8._0_1_ = uVar3;
      if (local_50 < 0x10) {
        local_64[0] = local_64;
      }
      if (local_6c < 0x10) {
        local_80[0] = local_80;
      }
      piStack_19c = (int *)local_4c;
      ppiStack_198 = (int **)0xc91e38;
      uStack_1a0 = 0x7093ef;
      ppppppuStack_194 = local_80[0];
      ppppppuStack_190 = local_64[0];
      FUN_004ff500();
      local_30 = 0;
      local_2c = 0;
      if (local_34 < 0x10) {
        local_48[0] = local_48;
      }
      ppppppuStack_194 = (undefined4 ******)0x709411;
      ppppppuStack_190 = local_48[0];
      FUN_00409840();
      ppppppuStack_190 = (undefined4 ******)0x0;
      ppppppuStack_194 = (undefined4 ******)0x0;
      ppiStack_198 = (int **)0x0;
      piStack_19c = (int *)0x8;
      uStack_1a0 = 0;
      uStack_1a4 = 3;
      puStack_1a8 = &local_30;
      puStack_1ac = local_a0;
      local_8._0_1_ = 0xf;
      iStack_1b0 = 0x70942f;
      FUN_009d02a0();
      local_8 = CONCAT31(local_8._1_3_,0xd);
      ppppppuStack_190 = (undefined4 ******)0x70943e;
      FUN_006703d0();
      ppppppuStack_190 = (undefined4 ******)0x0;
      ppppppuStack_194 = (undefined4 ******)0x24f;
      ppiStack_198 = (int **)0x709452;
      ppppppuStack_194 = (undefined4 ******)FUN_005f96d0();
      ppiStack_198 = (int **)0x127;
      piStack_19c = (int *)0x70945f;
      ppiStack_198 = (int **)FUN_005f96d0();
      piStack_19c = (int *)0x709467;
      FUN_009ce5a0();
      ppppppuStack_190 = (undefined4 ******)0x70946e;
      FUN_009ce170();
      *(undefined1 *)(iVar5 + 0xbe) = 1;
      ppppppuStack_190 = (undefined4 ******)0x70947d;
      FUN_006703d0();
      ppppppuStack_190 = (undefined4 ******)0x709485;
      FUN_006703d0();
      ppppppuStack_190 = (undefined4 ******)0x70948d;
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ppppppuStack_190 = (undefined4 ******)0x42ff;
  ppppppuStack_194 = (undefined4 ******)0x709266;
  local_18 = (int *)FUN_005f96d0();
LAB_007091d0:
  local_1c = 1;
  ppppppuStack_190 = (undefined4 ******)&local_1c;
  local_14 = (int *)0xc;
  ppppppuStack_194 = (undefined4 ******)0x7;
  ppiStack_198 = (int **)0x7091ed;
  (**(code **)(*DAT_00d76b9c + 0x10))();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00709510 @ 00709510 (70 bytes) ---

void FUN_00709510(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 0:
    FUN_00703240(param_2);
    return;
  case 1:
    FUN_00703140(param_2);
    return;
  case 2:
    FUN_00703060(param_2);
    break;
  case 3:
    FUN_007082d0(param_2);
    return;
  }
  return;
}



// --- FUN_00709570 @ 00709570 (2207 bytes) ---

undefined4 FUN_00709570(float param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  long lVar9;
  int *piVar10;
  HANDLE hProcess;
  char *pcVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  float fVar15;
  SIZE_T dwMinimumWorkingSetSize;
  undefined *puVar16;
  float fVar17;
  SIZE_T dwMaximumWorkingSetSize;
  undefined4 ******local_64 [4];
  int local_54;
  uint local_50;
  undefined1 local_4c [4];
  int local_48;
  int local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 ******local_38;
  undefined1 *local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  int local_24;
  float local_20;
  float local_1c;
  undefined4 ******local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c03578;
  local_10 = ExceptionList;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_8 = 0;
  if (*(uint *)((int)param_1 + 0x18) < 0x10) {
    iVar5 = (int)param_1 + 4;
  }
  else {
    iVar5 = *(int *)((int)param_1 + 4);
  }
  ExceptionList = &local_10;
  FUN_007084e0(iVar5,&DAT_00c538ac,local_4c);
  if ((local_48 == 0) ||
     (iVar5 = local_44 - local_48 >> 0x1f, (local_44 - local_48) / 0x1c + iVar5 == iVar5)) {
    FUN_004dd294();
  }
  iVar5 = FUN_00535f10(0,*(undefined4 *)(local_48 + 0x14),&DAT_00c9708c,4);
  if (iVar5 == 0) {
    if ((local_48 == 0) || ((uint)((local_44 - local_48) / 0x1c) < 2)) {
      FUN_004dd294();
    }
    if (*(uint *)(local_48 + 0x34) < 0x10) {
      pcVar11 = (char *)(local_48 + 0x20);
    }
    else {
      pcVar11 = *(char **)(local_48 + 0x20);
    }
    uVar6 = _atol(pcVar11);
    FUN_006351f0(uVar6 & 0xffff);
    if (local_48 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_004fd590(local_48,local_44,local_4c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  if ((local_48 == 0) ||
     (iVar5 = local_44 - local_48 >> 0x1f, (local_44 - local_48) / 0x1c + iVar5 == iVar5)) {
    FUN_004dd294();
  }
  iVar5 = FUN_00535f10(0,*(undefined4 *)(local_48 + 0x14),&DAT_00c97084,4);
  if (iVar5 == 0) {
    uVar6 = 0xffffffff;
    if ((local_48 != 0) && (1 < (uint)((local_44 - local_48) / 0x1c))) {
      iVar5 = FUN_004fb4e0(1);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar11 = (char *)(iVar5 + 4);
      }
      else {
        pcVar11 = *(char **)(iVar5 + 4);
      }
      uVar6 = _atol(pcVar11);
      uVar6 = uVar6 & 0xffff;
    }
    FUN_006391b0(uVar6);
    FUN_004fdc20();
    ExceptionList = local_10;
    return 1;
  }
  iVar5 = FUN_004fb4e0(0);
  iVar5 = FUN_00535f10(0,*(undefined4 *)(iVar5 + 0x14),"//lsfms",7);
  if (iVar5 == 0) {
    iVar5 = FUN_00604210();
    local_20 = (float)**(int **)(*(int *)(iVar5 + 0x20c) + 0x10);
    param_1 = (float)(*(int *)(iVar5 + 0x20c) + 0xc);
    local_24 = (int)param_1;
    while( true ) {
      fVar17 = local_20;
      iVar13 = local_24;
      iVar5 = *(int *)((int)param_1 + 4);
      if ((local_24 == 0) || ((float)local_24 != param_1)) {
        FUN_004dd294();
      }
      if (fVar17 == (float)iVar5) break;
      if (iVar13 == 0) {
        FUN_004dd294();
      }
      if (fVar17 == (float)*(int *)(iVar13 + 4)) {
        FUN_004dd294();
      }
      uVar1 = *(undefined2 *)((int)fVar17 + 0xc);
      if (fVar17 == (float)*(int *)(iVar13 + 4)) {
        FUN_004dd294();
      }
      uVar7 = FUN_004fea80("    %hd       [%hd]",uVar1,*(undefined2 *)((int)fVar17 + 0xe));
      FUN_00706d00(0xc,uVar7,0,0,1);
      FUN_006293d0();
    }
    if (local_48 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_004fd590(local_48,local_44,local_4c,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  pcVar11 = "//test_crash";
  uVar7 = FUN_004fb4e0(0);
  cVar3 = FUN_005ebf40(uVar7,pcVar11);
  if (cVar3 != '\0') {
    iVar5 = FUN_00604210();
    if (*(char *)(iVar5 + 0x159d) != '\0') {
      FUN_004fb820();
    }
    FUN_004fdc20();
    ExceptionList = local_10;
    return 1;
  }
  pcVar11 = "//show_use_memory";
  uVar7 = FUN_004fb4e0(0);
  cVar3 = FUN_005ebf40(uVar7,pcVar11);
  if (cVar3 == '\0') {
    puVar16 = &DAT_00c97020;
    uVar7 = FUN_004fb4e0(0);
    cVar3 = FUN_005ebf40(uVar7,puVar16);
    if (cVar3 != '\0') {
      iVar5 = FUN_00916b70();
      if (iVar5 == 3) {
        iVar5 = FUN_004fb4e0(1);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          pcVar11 = (char *)(iVar5 + 4);
        }
        else {
          pcVar11 = *(char **)(iVar5 + 4);
        }
        uVar6 = _atol(pcVar11);
        iVar5 = FUN_004fb4e0(2);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          pcVar11 = (char *)(iVar5 + 4);
        }
        else {
          pcVar11 = *(char **)(iVar5 + 4);
        }
        uVar8 = _atol(pcVar11);
        iVar5 = FUN_00604180(uVar6 & 0xffff);
        if (iVar5 != 0) {
          FUN_006a6410(uVar8 & 0xffff,1);
        }
        FUN_004fdc20();
        ExceptionList = local_10;
        return 1;
      }
LAB_00709de7:
      FUN_004fdc20();
      ExceptionList = local_10;
      return 0;
    }
    pcVar11 = "/whois";
    uVar7 = FUN_004fb4e0(0);
    cVar3 = FUN_005ebf40(uVar7,pcVar11);
    if (cVar3 != '\0') {
      iVar5 = FUN_00916b70();
      if (iVar5 == 2) {
        iVar5 = FUN_004fb4e0(1);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          pcVar11 = (char *)(iVar5 + 4);
        }
        else {
          pcVar11 = *(char **)(iVar5 + 4);
        }
        lVar9 = _atol(pcVar11);
        if (DAT_00d758e0 != 0) {
          iVar5 = FUN_00401370(0x20);
          if ((iVar5 == 0) || (piVar10 = (int *)FUN_0067cae0(lVar9,1,1), piVar10 == (int *)0x0)) {
            iVar5 = 0;
          }
          else {
            iVar5 = *(int *)(*piVar10 + 4) + (int)piVar10;
          }
          FUN_00a333f0(iVar5);
        }
        FUN_00633e70(lVar9,1);
        FUN_004fdc20();
        ExceptionList = local_10;
        return 1;
      }
      goto LAB_00709de7;
    }
    puVar16 = &DAT_00c97014;
    uVar7 = FUN_004fb4e0(0);
    cVar3 = FUN_005ebf40(uVar7,puVar16);
    if (cVar3 != '\0') {
      iVar5 = FUN_00916b70();
      if (iVar5 == 2) {
        iVar5 = FUN_004fb4e0(1);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          pcVar11 = (char *)(iVar5 + 4);
        }
        else {
          pcVar11 = *(char **)(iVar5 + 4);
        }
        lVar9 = _atol(pcVar11);
        iVar5 = FUN_00604210();
        iVar5 = *(int *)(iVar5 + 0x1c);
        iVar13 = lVar9 - iVar5;
        if (0 < iVar13) {
          iVar12 = 1;
          if (0 < iVar13) {
            do {
              uVar7 = FUN_004fea80("sl %d",iVar12 + iVar5);
              FUN_00639960(uVar7);
              iVar12 = iVar12 + 1;
            } while (iVar12 <= iVar13);
          }
          FUN_004fdc20();
          ExceptionList = local_10;
          return 1;
        }
      }
      goto LAB_00709de7;
    }
    pcVar11 = "/c_t1";
    uVar7 = FUN_004fb4e0(0);
    cVar3 = FUN_005ebf40(uVar7,pcVar11);
    if (cVar3 == '\0') {
      pcVar11 = "/c_t2";
      uVar7 = FUN_004fb4e0(0);
      cVar3 = FUN_005ebf40(uVar7,pcVar11);
      if (cVar3 == '\0') {
        puVar16 = &DAT_00c96f9c;
        uVar7 = FUN_004fb4e0(0);
        cVar3 = FUN_005ebf40(uVar7,puVar16);
        if (cVar3 == '\0') {
          pcVar11 = "/webcc";
          uVar7 = FUN_004fb4e0(0);
          cVar3 = FUN_005ebf40(uVar7,pcVar11);
          if (cVar3 == '\0') {
            pcVar11 = "/minmem";
            uVar7 = FUN_004fb4e0(0);
            cVar3 = FUN_005ebf40(uVar7,pcVar11);
            if (cVar3 != '\0') {
              dwMaximumWorkingSetSize = 0xffffffff;
              dwMinimumWorkingSetSize = 0xffffffff;
              hProcess = GetCurrentProcess();
              SetProcessWorkingSetSize(hProcess,dwMinimumWorkingSetSize,dwMaximumWorkingSetSize);
              goto LAB_007098c0;
            }
          }
          else {
            iVar5 = FUN_00916b70();
            if (iVar5 == 2) {
              iVar5 = FUN_004fb4e0(1);
              if (*(uint *)(iVar5 + 0x18) < 0x10) {
                pcVar11 = (char *)(iVar5 + 4);
              }
              else {
                pcVar11 = *(char **)(iVar5 + 4);
              }
              uVar6 = _atol(pcVar11);
              if (uVar6 < 4) {
                iVar5 = FUN_005ec360();
                FUN_00409770(iVar5 + 100 + uVar6 * 0x1c);
                local_8 = CONCAT31(local_8._1_3_,1);
                if (local_54 != 0) {
                  if (local_50 < 0x10) {
                    local_64[0] = local_64;
                  }
                  local_3c = 3.44719e-43;
                  local_34 = &DAT_00c4f132;
                  local_38 = local_64[0];
                  (**(code **)(*DAT_00d76b9c + 0x10))(0x52,&local_3c);
                }
                FUN_006703d0();
              }
            }
          }
          goto LAB_00709de7;
        }
        iVar13 = (int)local_14 + 0x374;
        iVar5 = 5;
        do {
          puVar2 = *(undefined4 **)(iVar13 + 4);
          while (puVar2 != (undefined4 *)0x0) {
            piVar10 = puVar2 + 2;
            puVar2 = (undefined4 *)*puVar2;
            if (*piVar10 != 0) {
              FUN_0070b8a0(1);
            }
          }
          FUN_00578f70();
          iVar13 = iVar13 + 0x28;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        FUN_009c5940();
        goto LAB_007098c0;
      }
      iVar5 = FUN_00916b70();
      if (iVar5 != 5) goto LAB_00709de7;
      iVar5 = FUN_004fb4e0(1);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar11 = (char *)(iVar5 + 4);
      }
      else {
        pcVar11 = *(char **)(iVar5 + 4);
      }
      dVar14 = _atof(pcVar11);
      local_1c = (float)dVar14;
      iVar5 = FUN_004fb4e0(2);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar11 = (char *)(iVar5 + 4);
      }
      else {
        pcVar11 = *(char **)(iVar5 + 4);
      }
      dVar14 = _atof(pcVar11);
      local_18 = (undefined4 ******)(float)dVar14;
      iVar5 = FUN_004fb4e0(3);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar11 = (char *)(iVar5 + 4);
      }
      else {
        pcVar11 = *(char **)(iVar5 + 4);
      }
      dVar14 = _atof(pcVar11);
      local_14 = (float)dVar14;
      iVar5 = FUN_004fb4e0(4);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar11 = (char *)(iVar5 + 4);
      }
      else {
        pcVar11 = *(char **)(iVar5 + 4);
      }
      dVar14 = _atof(pcVar11);
      local_2c = (float)dVar14;
      local_3c = local_1c;
      local_38 = local_18;
      local_34 = (undefined1 *)0x0;
      local_30 = local_14;
      param_1 = (float)((uint)param_1 & 0xffffff);
      local_28 = 0;
      local_20 = local_2c;
      FUN_005ef650(&local_3c,&local_30,(int)&param_1 + 3,0);
      uVar4 = FUN_00600d50();
      uVar7 = FUN_004fea80("client test2 x1:%f y1:%f x2:%f y2:%f ret =%d can = %d",(double)local_1c,
                           (double)(float)local_18,(double)local_14,(double)local_20,uVar4,
                           (uint)param_1 >> 0x18);
    }
    else {
      iVar5 = FUN_00916b70();
      if (iVar5 != 3) goto LAB_00709de7;
      iVar5 = FUN_004fb4e0(1);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar11 = (char *)(iVar5 + 4);
      }
      else {
        pcVar11 = *(char **)(iVar5 + 4);
      }
      dVar14 = _atof(pcVar11);
      param_1 = (float)dVar14;
      iVar5 = FUN_004fb4e0(2);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar11 = (char *)(iVar5 + 4);
      }
      else {
        pcVar11 = *(char **)(iVar5 + 4);
      }
      dVar14 = _atof(pcVar11);
      fVar17 = (float)dVar14;
      fVar15 = param_1;
      local_1c = fVar17;
      FUN_005ef650(param_1,fVar17);
      uVar4 = FUN_00600cf0(fVar15,fVar17);
      uVar7 = FUN_004fea80("client test1 x:%f y:%f ret =%d",(double)param_1,(double)local_1c,uVar4);
    }
  }
  else {
    uVar7 = FUN_009e28f0();
    uVar7 = FUN_004fea80("    MemoryUse       [%d]",uVar7);
  }
  FUN_00706d00(0xc,uVar7,0,0,1);
LAB_007098c0:
  FUN_004fdc20();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00709e30 @ 00709e30 (29 bytes) ---

void __thiscall FUN_00709e30(int param_1,undefined4 param_2)

{
  FUN_00709510(param_2,*(undefined4 *)(param_1 + 0xc4));
  return;
}



// --- FUN_00709e50 @ 00709e50 (5129 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_00709e50(int param_1,int param_2,short *param_3,short *param_4)

{
  bool bVar1;
  bool bVar2;
  float fVar3;
  undefined1 uVar4;
  undefined3 uVar5;
  char cVar6;
  short sVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  int iVar11;
  short *psVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  char *******pppppppcVar17;
  undefined4 *******pppppppuVar18;
  uint uVar19;
  int iVar20;
  undefined *puVar21;
  char local_1dc [100];
  undefined1 local_178 [28];
  undefined1 local_15c [28];
  undefined1 local_140 [28];
  undefined1 local_124 [28];
  undefined1 local_108 [8];
  undefined1 local_100 [8];
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 *local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 *local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 *local_8c;
  undefined1 local_88 [4];
  undefined4 *******local_84 [4];
  short *local_74;
  uint local_70;
  undefined1 local_6c [12];
  undefined1 local_60 [4];
  undefined4 local_5c;
  int local_58;
  short *local_54;
  undefined1 local_50 [4];
  undefined4 *******local_4c [4];
  uint local_3c;
  uint local_38;
  undefined1 local_34 [4];
  char *******local_30 [4];
  short *local_20;
  uint local_1c;
  uint local_18;
  short *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c035e1;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null(CChannelWnd::KeyPressed)!","UI.log","..\\ChannelWnd.cpp",
                 0x2cb);
    ExceptionList = local_10;
    return 0;
  }
  if (DAT_00d779d4 != 0) {
    if (*(char *)(DAT_00d779d4 + 0xa8) != '\0') {
      return 0;
    }
    if (_DAT_00d71370 < *(float *)(DAT_00d779d4 + 0xac) !=
        (NAN(_DAT_00d71370) || NAN(*(float *)(DAT_00d779d4 + 0xac)))) {
      return 0;
    }
  }
  iVar20 = *(int *)(*(int *)(param_2 + 8) + 4);
  local_70 = 0xf;
  local_74 = (short *)0x0;
  local_84[0] = (undefined4 *******)((uint)local_84[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  psVar12 = param_4;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if ((param_3 != (short *)0x0) || (param_4 == (short *)0x0)) {
    if (iVar20 == 0x1392) {
      local_1c = 0xf;
      local_20 = (short *)0x0;
      local_30[0] = (char *******)((uint)local_30[0] & 0xffffff00);
      local_8._1_3_ = 0;
      uVar5 = local_8._1_3_;
      local_8._0_1_ = 1;
      local_8._1_3_ = 0;
      if (param_3 == (short *)0xd) {
        param_2._3_1_ = 1;
        *(undefined2 *)(param_1 + 0x454) = 0;
        *(undefined1 *)(param_1 + 0x4ec) = 1;
        if (param_4 != (short *)0x0) {
          FUN_005000d0(param_4);
          if (local_20 == (short *)0x0) {
            param_2._3_1_ = 0;
            uVar5 = local_8._1_3_;
          }
          else {
            local_14 = local_20;
            param_3 = (short *)((uint)param_3 & 0xffffff);
            pcVar13 = (char *)FUN_0060d750(0);
            if (*pcVar13 == '/') {
              local_5c = 0;
              local_58 = 0;
              local_54 = (short *)0x0;
              local_8._0_1_ = 2;
              pppppppcVar17 = local_30[0];
              if (local_1c < 0x10) {
                pppppppcVar17 = (char *******)local_30;
              }
              FUN_007084e0(pppppppcVar17,&DAT_00c538ac,local_60);
              local_38 = 0xf;
              local_3c = 0;
              local_4c[0] = (undefined4 *******)((uint)local_4c[0] & 0xffffff00);
              local_8._0_1_ = 3;
              iVar20 = FUN_004fb4e0(0);
              if (*(uint *)(iVar20 + 0x18) < 0x10) {
                iVar20 = iVar20 + 4;
              }
              else {
                iVar20 = *(int *)(iVar20 + 4);
              }
              FUN_00413c30(local_1dc,100,&DAT_00c4f13c,iVar20);
              __strlwr_s(local_1dc,100);
              FUN_005000d0(local_1dc);
              cVar6 = FUN_005ebf40(local_50,&DAT_00c97108);
              if (cVar6 == '\0') {
                cVar6 = FUN_005ebf40(local_50,&DAT_00c97104);
                if (cVar6 == '\0') {
                  cVar6 = FUN_005ebf40(local_50,&DAT_00c97100);
                  if (cVar6 == '\0') {
                    cVar6 = FUN_005ebf40(local_50,&DAT_00c970fc);
                    if (cVar6 == '\0') {
                      cVar6 = FUN_005ebf40(local_50,&DAT_00c970f8);
                      if (cVar6 == '\0') {
                        cVar6 = FUN_005ebf40(local_50,&DAT_00c970f4);
                        if (cVar6 == '\0') {
                          cVar6 = FUN_005ebf40(local_50,&DAT_00c970f0);
                          if (cVar6 == '\0') {
                            cVar6 = FUN_005ebf40(local_50,&DAT_00c970ec);
                            if (cVar6 == '\0') {
                              cVar6 = FUN_005ebf40(local_50,&DAT_00c970e8);
                              if (cVar6 == '\0') {
                                cVar6 = FUN_005ebf40(local_50,&DAT_00c970e4);
                                if (cVar6 == '\0') {
                                  FUN_005efb80(&DAT_00c538ac);
                                }
                                else {
                                  uVar14 = FUN_00916b70();
                                  if (1 < uVar14) {
                                    param_3 = (short *)CONCAT13(1,param_3._0_3_);
                                    if (*(int *)(param_1 + 0x450) == 0) {
                                      FUN_005000d0(&DAT_00c4f132);
                                    }
                                    else {
                                      puVar21 = &DAT_00c538ac;
                                      uVar10 = FUN_0070b6f0(0);
                                      uVar10 = FUN_006829f0(local_15c,uVar10,puVar21);
                                      local_8._0_1_ = 4;
                                      FUN_004095b0(uVar10,0,0xffffffff);
                                      local_8._0_1_ = 3;
                                      FUN_006703d0();
                                    }
                                  }
                                }
                              }
                              else {
                                FUN_005ef690();
                                iVar20 = FUN_00603a70();
                                if (*(int *)(*(int *)(iVar20 + 8) + 0x1c) < 6) {
                                  local_e8 = 2;
                                  local_e4 = 0x2daf;
                                  local_e0 = &DAT_00c4f132;
                                  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_e8);
                                  FUN_006703d0();
                                  local_8._0_1_ = 1;
                                  FUN_004fdc20();
                                  uVar5 = local_8._1_3_;
                                  goto LAB_0070b246;
                                }
                                param_3 = (short *)CONCAT13(1,param_3._0_3_);
                                FUN_005000d0(&DAT_00c4f132);
                              }
                            }
                            else {
                              FUN_00700bb0(0xd);
                              FUN_005000d0(&DAT_00c4f132);
                            }
                          }
                          else {
                            FUN_00700bb0(0x14);
                            FUN_005000d0(&DAT_00c4f132);
                          }
                        }
                        else {
                          FUN_00700bb0(6);
                          FUN_005000d0(&DAT_00c4f132);
                        }
                      }
                      else {
                        FUN_00700bb0(5);
                        FUN_005000d0(&DAT_00c4f132);
                      }
                    }
                    else {
                      FUN_00700bb0(4);
                      FUN_005000d0(&DAT_00c4f132);
                    }
                  }
                  else {
                    FUN_00700bb0(3);
                    FUN_005000d0(&DAT_00c4f132);
                  }
                }
                else {
                  FUN_00700bb0(2);
                  FUN_005000d0(&DAT_00c4f132);
                }
              }
              else {
                FUN_00700bb0(0);
                FUN_005000d0(&DAT_00c4f132);
              }
              uVar19 = 1;
              uVar14 = FUN_00916b70();
              if (1 < uVar14) {
                do {
                  uVar10 = FUN_004fb4e0(uVar19);
                  FUN_00404100(uVar10,0,0xffffffff);
                  iVar20 = FUN_00916b70();
                  if (uVar19 != iVar20 - 1U) {
                    FUN_005efb80(&DAT_00c538ac);
                  }
                  uVar19 = uVar19 + 1;
                  uVar14 = FUN_00916b70();
                } while (uVar19 < uVar14);
              }
              if (local_3c == 0) {
                FUN_006703d0();
                local_8._0_1_ = 1;
                FUN_004fdc20();
                uVar5 = local_8._1_3_;
                goto LAB_0070b246;
              }
              FUN_004095b0(local_50,0,0xffffffff);
              FUN_006703d0();
              local_8._0_1_ = 1;
              FUN_004fdc20();
            }
            iVar20 = 0;
            iVar11 = 0;
            param_4 = (short *)0x0;
            if (0 < (short)local_20) {
              do {
                iVar15 = *(int *)(*(int *)(param_1 + 0x32c) + 0x40);
                if (iVar15 == 0) {
                  sVar7 = 0;
                }
                else {
                  sVar7 = (short)(*(int *)(*(int *)(param_1 + 0x32c) + 0x44) - iVar15 >> 3);
                }
                if ((iVar11 < sVar7) &&
                   (psVar12 = (short *)FUN_008c2050(iVar11), iVar20 == *psVar12)) {
                  iVar15 = FUN_008c2050(iVar11);
                  iVar20 = iVar20 + 1 + (int)*(short *)(iVar15 + 4);
                  iVar11 = iVar11 + 1;
                }
                else {
                  puVar16 = (undefined1 *)FUN_0060d750(iVar20);
                  local_54 = (short *)CONCAT31(local_54._1_3_,*puVar16);
                  FUN_0065b4a0(1,local_54);
                }
                iVar20 = iVar20 + 1;
              } while (iVar20 < (short)local_20);
            }
            FUN_006d3cf0(local_88);
            uVar14 = 0;
            local_54 = (short *)0x0;
            if (0 < (short)local_74) {
LAB_0070ab60:
              do {
                iVar20 = *(int *)(param_1 + 0x32c);
                if (*(int *)(iVar20 + 0x40) == 0) {
                  sVar7 = 0;
                }
                else {
                  sVar7 = (short)(*(int *)(iVar20 + 0x44) - *(int *)(iVar20 + 0x40) >> 3);
                }
                if ((int)uVar14 < (int)sVar7) {
                  if ((*(int *)(iVar20 + 0x40) == 0) ||
                     ((uint)(*(int *)(iVar20 + 0x44) - *(int *)(iVar20 + 0x40) >> 3) <= uVar14)) {
                    FUN_004dd294();
                  }
                  if (param_4 == (short *)(int)*(short *)(*(int *)(iVar20 + 0x40) + uVar14 * 8)) {
                    iVar20 = *(int *)(param_1 + 0x32c);
                    if ((*(int *)(iVar20 + 0x40) == 0) ||
                       ((uint)(*(int *)(iVar20 + 0x44) - *(int *)(iVar20 + 0x40) >> 3) <= uVar14)) {
                      FUN_004dd294();
                    }
                    param_4 = (short *)((int)param_4 +
                                       *(short *)(*(int *)(iVar20 + 0x40) + 4 + uVar14 * 8) + 2);
                    uVar14 = uVar14 + 1;
                    goto LAB_0070ab60;
                  }
                }
                if (local_74 < local_54) {
                  FUN_004dd294();
                }
                pppppppuVar18 = local_84[0];
                if (local_70 < 0x10) {
                  pppppppuVar18 = local_84;
                }
                if (local_20 < param_4) {
                  FUN_004dd294();
                }
                pppppppcVar17 = local_30[0];
                if (local_1c < 0x10) {
                  pppppppcVar17 = (char *******)local_30;
                }
                *(char *)((int)pppppppcVar17 + (int)param_4) =
                     *(char *)((int)pppppppuVar18 + (int)local_54);
                local_54 = (short *)((int)local_54 + 1);
                param_4 = (short *)((int)param_4 + 1);
              } while ((int)local_54 < (int)(short)local_74);
            }
            cVar6 = FUN_00700e90(local_34);
            uVar5 = local_8._1_3_;
            if (cVar6 != '\0') {
              pppppppcVar17 = local_30[0];
              if (local_1c < 0x10) {
                pppppppcVar17 = (char *******)local_30;
              }
              if (*(char *)pppppppcVar17 == '/') {
                iVar20 = FUN_00604210();
                if ((*(char *)(iVar20 + 0x159d) != '\0') && ((short *)0xc7 < local_20)) {
                  local_d8 = FUN_004fea80("GM Command word length reach limit(%lu), please check if word is truncated."
                                          ,local_20);
                  local_dc = 1;
                  local_d4 = 0xc;
                  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_dc);
                }
                cVar6 = FUN_00709570(local_34);
                uVar5 = local_8._1_3_;
                if (cVar6 == '\0') {
                  uVar10 = FUN_006030b0(local_178,1,local_20);
                  local_8._0_1_ = 5;
                  FUN_004095b0(uVar10,0,0xffffffff);
                  local_8._0_1_ = 1;
                  FUN_006703d0();
                  pppppppcVar17 = local_30[0];
                  if (local_1c < 0x10) {
                    pppppppcVar17 = (char *******)local_30;
                  }
                  FUN_00639960(pppppppcVar17);
                  uVar5 = local_8._1_3_;
                }
              }
              else if (param_3._3_1_ == '\0') {
                bVar1 = false;
                fVar3 = *(float *)(param_1 + 0x438) - *(float *)(param_1 + 0x434);
                uVar5 = param_3._0_3_;
                param_3 = (short *)((uint)param_3 & 0xffffff);
                if ((_DAT_00c926dc < fVar3 != (NAN(_DAT_00c926dc) || NAN(fVar3))) ||
                   (fVar3 = _DAT_00c926dc + *(float *)(param_1 + 0x438),
                   fVar3 < _DAT_00d71370 != (NAN(fVar3) || NAN(_DAT_00d71370)))) {
                  bVar1 = true;
                  param_3 = (short *)CONCAT13(1,uVar5);
                }
                iVar20 = *(int *)(param_1 + 0xa4);
                *(undefined4 *)(param_1 + 0x434) = *(undefined4 *)(param_1 + 0x438);
                *(float *)(param_1 + 0x438) = _DAT_00d71370;
                if (iVar20 == 0) {
                  if (!bVar1) {
                    local_c4 = 2;
                    local_c0 = 0x259d;
                    local_bc = &DAT_00c4f132;
                    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c4);
                    uVar5 = local_8._1_3_;
                    goto LAB_0070b246;
                  }
                  iVar20 = (int)local_14 - (int)local_20;
                  if (iVar20 != 0) {
                    FUN_0070b760(&local_18);
                    uVar10 = FUN_004ffab0(local_f8);
                    cVar6 = FUN_009ef250(uVar10);
                    while (cVar6 != '\0') {
                      psVar12 = (short *)FUN_00754880();
                      *psVar12 = *psVar12 - (short)iVar20;
                      FUN_0070b590();
                      uVar10 = FUN_004ffab0(local_f8);
                      cVar6 = FUN_009ef250(uVar10);
                    }
                  }
                  FUN_00701400();
                  FUN_00409840(&DAT_00c4f132);
                  local_8._0_1_ = 8;
                  FUN_00639a20(0,local_124,local_34,*(undefined4 *)(param_1 + 0x4d8),
                               *(undefined4 *)(param_1 + 0x4e0));
                  local_8._0_1_ = 1;
                  FUN_006703d0();
                }
                else {
                  if (iVar20 == 2) {
                    if ((DAT_00d77948 == 0) || (*(char *)(DAT_00d77948 + 0xb5) != '\x01')) {
                      FUN_005ef690();
                      iVar20 = FUN_00603a70();
                      if (*(int *)(iVar20 + 0x2f8) != 2) {
                        local_ac = 2;
                        local_a8 = 0x2375;
                        local_a4 = &DAT_00c4f132;
                        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_ac);
                        uVar5 = local_8._1_3_;
                        goto LAB_0070b246;
                      }
                    }
                  }
                  else if (iVar20 == 3) {
                    FUN_00604210();
                    cVar6 = FUN_0067ec70();
                    if (cVar6 == '\0') {
                      local_94 = 2;
                      local_90 = 0x2376;
                      local_8c = &DAT_00c4f132;
                      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_94);
                      uVar5 = local_8._1_3_;
                      goto LAB_0070b246;
                    }
                  }
                  else if (((iVar20 == 5) || (iVar20 == 6)) || (iVar20 == 0xd)) {
                    iVar20 = FUN_00604210();
                    if (*(int *)(iVar20 + 0x1c) < 0x10) {
                      local_b8 = 2;
                      local_b4 = 0x23a2;
                      local_b0 = &DAT_00c4f132;
                      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_b8);
                      uVar5 = local_8._1_3_;
                      goto LAB_0070b246;
                    }
                    fVar3 = *(float *)(param_1 + 0x43c) + _DAT_00c8b788;
                    bVar1 = NAN(_DAT_00d71370);
                    bVar2 = _DAT_00d71370 < fVar3;
                    *(float *)(param_1 + 0x43c) = _DAT_00d71370;
                    if (bVar2 != (bVar1 || NAN(fVar3))) {
                      local_d0 = 2;
                      local_cc = 0x259d;
                      local_c8 = &DAT_00c4f132;
                      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_d0);
                      uVar5 = local_8._1_3_;
                      goto LAB_0070b246;
                    }
                  }
                  if (param_3._3_1_ == '\0') {
                    local_a0 = 2;
                    local_9c = 0x259d;
                    local_98 = &DAT_00c4f132;
                    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_a0);
                    uVar5 = local_8._1_3_;
                    goto LAB_0070b246;
                  }
                  iVar20 = (int)local_14 - (int)local_20;
                  if (iVar20 != 0) {
                    FUN_0070b760(&local_18);
                    uVar10 = FUN_004ffab0(local_108);
                    cVar6 = FUN_009ef250(uVar10);
                    while (cVar6 != '\0') {
                      psVar12 = (short *)FUN_00754880();
                      *psVar12 = *psVar12 - (short)iVar20;
                      FUN_0070b590();
                      uVar10 = FUN_004ffab0(local_108);
                      cVar6 = FUN_009ef250(uVar10);
                    }
                  }
                  FUN_00701400();
                  FUN_00409840(&DAT_00c4f132);
                  local_8._0_1_ = 9;
                  FUN_00639a20(*(undefined1 *)(param_1 + 0xa4),local_140,local_34,
                               *(undefined4 *)(param_1 + 0x4d8),*(undefined4 *)(param_1 + 0x4e0));
                  local_8._0_1_ = 1;
                  FUN_006703d0();
                }
                if (*(int *)(param_1 + 0x4e0) != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(*(int *)(param_1 + 0x4e0));
                }
                *(undefined4 *)(param_1 + 0x4d8) = 0;
                uVar5 = local_8._1_3_;
              }
              else {
                iVar20 = FUN_004ff830(&DAT_00c538ac,0,1);
                if (iVar20 == -1) {
                  param_2._3_1_ = 0;
                  uVar5 = local_8._1_3_;
                }
                else {
                  FUN_006030b0(local_50,0,iVar20);
                  local_8._0_1_ = 6;
                  FUN_006030b0(local_6c,iVar20 + 1,(int)local_20 + (1 - iVar20));
                  local_8._0_1_ = 7;
                  uVar4 = (undefined1)local_8;
                  local_8._0_1_ = 7;
                  if (((local_58 == 0) || (local_3c == 0)) || (0xc < local_3c)) {
                    param_2._3_1_ = 0;
                    FUN_006703d0();
                    local_8._0_1_ = 1;
                    FUN_006703d0();
                    uVar5 = local_8._1_3_;
                  }
                  else {
                    iVar20 = (int)local_14 - local_58;
                    local_8._0_1_ = uVar4;
                    if (iVar20 != 0) {
                      FUN_0070b760(&local_18);
                      uVar10 = FUN_004ffab0(local_f0);
                      cVar6 = FUN_009ef250(uVar10);
                      while (cVar6 != '\0') {
                        psVar12 = (short *)FUN_00754880();
                        *psVar12 = *psVar12 - (short)iVar20;
                        FUN_0070b590();
                        uVar10 = FUN_004ffab0(local_f0);
                        cVar6 = FUN_009ef250(uVar10);
                      }
                    }
                    FUN_00701400();
                    FUN_00639a20(1,local_50,local_6c,*(undefined4 *)(param_1 + 0x4d8),
                                 *(undefined4 *)(param_1 + 0x4e0));
                    if (*(int *)(param_1 + 0x4e0) != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0(*(int *)(param_1 + 0x4e0));
                    }
                    *(undefined4 *)(param_1 + 0x4d8) = 0;
                    pppppppuVar18 = local_4c[0];
                    if (local_38 < 0x10) {
                      pppppppuVar18 = local_4c;
                    }
                    FUN_00705640(pppppppuVar18);
                    FUN_006703d0();
                    local_8._0_1_ = 1;
                    FUN_006703d0();
                    uVar5 = local_8._1_3_;
                  }
                }
              }
            }
          }
        }
LAB_0070b246:
        local_8._1_3_ = uVar5;
        FUN_007029d0();
        if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30[0]);
        }
        local_1c = 0xf;
        local_20 = (short *)0x0;
        local_30[0] = (char *******)((uint)local_30[0] & 0xffffff00);
        if (local_70 < 0x10) {
          ExceptionList = local_10;
          return param_2._3_1_;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_84[0]);
      }
      if (param_3 == (short *)0x2e) {
        param_2 = 0;
        FUN_0070b760(&local_18);
        uVar10 = FUN_004ffab0(local_100);
        cVar6 = FUN_009ef250(uVar10);
        while (cVar6 != '\0') {
          if (local_18 == 0) {
            FUN_004dd294();
          }
          psVar12 = local_14;
          if (*(short **)(local_18 + 8) <= local_14) {
            FUN_004dd294();
          }
          iVar20 = *(int *)(param_1 + 0x32c);
          if (*psVar12 == *(short *)(iVar20 + 100)) {
            FUN_0070b760(&local_58);
            goto LAB_0070a3a3;
          }
          if (*(int *)(iVar20 + 0x40) == 0) {
            sVar7 = 0;
          }
          else {
            sVar7 = (short)(*(int *)(iVar20 + 0x44) - *(int *)(iVar20 + 0x40) >> 3);
          }
          if (param_2 < sVar7) {
            puVar8 = (undefined2 *)FUN_008c2050(param_2);
            puVar9 = (undefined2 *)FUN_00754880();
            *puVar9 = *puVar8;
          }
          param_2 = param_2 + 1;
          FUN_0070b590();
          uVar10 = FUN_004ffab0(local_100);
          cVar6 = FUN_009ef250(uVar10);
        }
      }
      else {
        iVar20 = 0;
        FUN_0070b760(&local_18);
        while( true ) {
          psVar12 = *(short **)(param_1 + 0x4c0);
          if (psVar12 < *(short **)(param_1 + 0x4bc)) {
            FUN_004dd294();
          }
          if ((local_18 == 0) || (local_18 != param_1 + 0x4b8U)) {
            FUN_004dd294();
          }
          if (local_14 == psVar12) break;
          iVar11 = *(int *)(*(int *)(param_1 + 0x32c) + 0x40);
          if (iVar11 == 0) {
            sVar7 = 0;
          }
          else {
            sVar7 = (short)(*(int *)(*(int *)(param_1 + 0x32c) + 0x44) - iVar11 >> 3);
          }
          if (iVar20 < sVar7) {
            puVar8 = (undefined2 *)FUN_008c2050(iVar20);
            puVar9 = (undefined2 *)FUN_00754880();
            *puVar9 = *puVar8;
          }
          uVar14 = local_18;
          iVar20 = iVar20 + 1;
          if (local_18 == 0) {
            FUN_004dd294();
          }
          if (*(short **)(uVar14 + 8) <= local_14) {
            FUN_004dd294();
          }
          local_14 = local_14 + 4;
        }
      }
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
    }
    if (local_70 < 0x10) {
      ExceptionList = local_10;
      return 0;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_84[0]);
  }
  switch(*(undefined4 *)(param_4 + 4)) {
  case 0x11:
    if ((*(int *)(param_4 + 6) != 1) && (*(int *)(param_4 + 6) != 2))
    goto switchD_00709f25_caseD_12;
    uVar10 = 5;
    break;
  default:
    goto switchD_00709f25_caseD_12;
  case 0x13:
    if ((*(int *)(param_4 + 6) == 1) || (*(int *)(param_4 + 6) == 2)) {
      if (*(uint *)(param_1 + 0x450) == 0) goto switchD_00709f25_caseD_12;
      if (*(uint *)(param_1 + 0x450) <= (uint)*(ushort *)(param_1 + 0x454)) {
        *(undefined2 *)(param_1 + 0x454) = 0;
      }
      iVar20 = FUN_0070b6f0(*(undefined2 *)(param_1 + 0x454));
      if (*(uint *)(iVar20 + 0x18) < 0x10) {
        iVar20 = iVar20 + 4;
      }
      else {
        iVar20 = *(int *)(iVar20 + 4);
      }
      FUN_00702b20(iVar20);
      *(short *)(param_1 + 0x454) = *(short *)(param_1 + 0x454) + 1;
    }
    FUN_005ec360();
    cVar6 = FUN_005ec040(0x47f0);
    if ((((cVar6 != '\0') && (*(int *)(psVar12 + 6) == 0)) && (*(int *)(param_1 + 0x450) != 0)) &&
       (*(char *)(*(int *)(param_1 + 0x330) + 0x20) == '\0')) {
      iVar20 = FUN_0070b6f0(0);
      if (*(uint *)(iVar20 + 0x18) < 0x10) {
        FUN_00702b20(iVar20 + 4);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      FUN_00702b20(*(undefined4 *)(iVar20 + 4));
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    goto switchD_00709f25_caseD_12;
  case 0x14:
  case 0x30:
    if ((*(int *)(param_4 + 6) != 1) && (*(int *)(param_4 + 6) != 2))
    goto switchD_00709f25_caseD_12;
    uVar10 = 6;
    break;
  case 0x15:
    if ((*(int *)(param_4 + 6) != 1) && (*(int *)(param_4 + 6) != 2))
    goto switchD_00709f25_caseD_12;
    uVar10 = 4;
    break;
  case 0x19:
    if ((*(int *)(param_4 + 6) != 1) && (*(int *)(param_4 + 6) != 2))
    goto switchD_00709f25_caseD_12;
    uVar10 = 2;
    break;
  case 0x1c:
  case 0x6a:
    if ((*(char *)(*(int *)(param_1 + 4) + 0x20) == '\0') || (*(char *)(param_1 + 0x4ec) == '\0')) {
      (**(code **)(**(int **)(param_1 + 0x330) + 0x38))(0);
      FUN_00700200();
      *(undefined1 *)(param_1 + 0x4ec) = 1;
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    (**(code **)(**(int **)(param_1 + 0x330) + 0x38))(1);
    if (*(int *)(param_1 + 0xa4) == 0x14) {
      FUN_005ef690();
      FUN_00603a70();
      cVar6 = FUN_006242f0();
      if (cVar6 == '\0') {
        *(undefined4 *)(param_1 + 0xa4) = 0;
        param_2 = 0;
        cVar6 = FUN_006e3de0(&param_2,0x816,"..\\ChannelWnd.cpp");
        if (cVar6 != '\0') {
          FUN_009c15e0(param_1 + 0xb2);
        }
      }
    }
    FUN_00700230(*(undefined4 *)(param_1 + 0x32c));
    goto LAB_0070a18e;
  case 0x1e:
    if ((*(int *)(param_4 + 6) != 1) && (*(int *)(param_4 + 6) != 2))
    goto switchD_00709f25_caseD_12;
    uVar10 = 0x14;
    break;
  case 0x1f:
    if ((*(int *)(param_4 + 6) != 1) && (*(int *)(param_4 + 6) != 2))
    goto switchD_00709f25_caseD_12;
    uVar10 = 0;
    break;
  case 0x21:
    if ((*(int *)(param_4 + 6) != 1) && (*(int *)(param_4 + 6) != 2))
    goto switchD_00709f25_caseD_12;
    uVar10 = 0xd;
    break;
  case 0x22:
    if ((*(int *)(param_4 + 6) != 1) && (*(int *)(param_4 + 6) != 2))
    goto switchD_00709f25_caseD_12;
    uVar10 = 3;
  }
  FUN_00700bb0(uVar10);
LAB_0070a18e:
  *(undefined1 *)(param_1 + 0x4ec) = 0;
switchD_00709f25_caseD_12:
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
LAB_0070a3a3:
  param_3 = *(short **)(param_1 + 0x4b0);
  if (param_3 < *(short **)(param_1 + 0x4ac)) {
    FUN_004dd294();
  }
  if ((local_58 == 0) || (local_58 != param_1 + 0x4a8)) {
    FUN_004dd294();
  }
  if (local_54 == param_3) {
    if (*(short **)(local_18 + 8) <= psVar12) {
      FUN_004dd294();
    }
    if (*(int *)(psVar12 + 2) != 0) {
      if (*(short **)(local_18 + 8) <= psVar12) {
        FUN_004dd294();
      }
      iVar20 = *(int *)(psVar12 + 2);
      if (iVar20 != 0) {
        FUN_0070b790();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar20);
      }
      if (*(short **)(local_18 + 8) <= psVar12) {
        FUN_004dd294();
      }
      psVar12[2] = 0;
      psVar12[3] = 0;
    }
    FUN_0070b920(&local_18,local_18,local_14);
    iVar20 = *(int *)(param_1 + 0x32c);
    local_14 = *(short **)(iVar20 + 0x40);
    if (*(uint *)(iVar20 + 0x44) < local_14) {
      FUN_004dd294();
    }
    uVar14 = (int)local_14 + param_2 * 8;
    if ((*(uint *)(iVar20 + 0x44) < uVar14) || (uVar14 < *(uint *)(iVar20 + 0x40))) {
      FUN_004dd294();
    }
    FUN_0070b920(&local_18,iVar20 + 0x3c,uVar14);
    if (local_1c < 0x10) {
      local_1c = 0xf;
      local_20 = (short *)0x0;
      local_30[0] = (char *******)((uint)local_30[0] & 0xffffff00);
      if (local_70 < 0x10) {
        ExceptionList = local_10;
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_84[0]);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  if (local_58 == 0) {
    FUN_004dd294();
  }
  if (*(short **)(local_58 + 8) <= local_54) {
    FUN_004dd294();
  }
  if (*(short **)(local_18 + 8) <= psVar12) {
    FUN_004dd294();
  }
  if (*local_54 <= *psVar12) goto LAB_0070a59a;
  if (*(short **)(local_18 + 8) <= psVar12) {
    FUN_004dd294();
  }
  sVar7 = **(short **)(psVar12 + 2);
  if (sVar7 == 0) {
    iVar20 = *DAT_00d7c4e4;
    iVar11 = FUN_00754880();
    iVar20 = (**(code **)(iVar20 + 0x18))(*(undefined4 *)(*(int *)(iVar11 + 4) + 100));
    psVar12 = (short *)FUN_00754880();
    sVar7 = *(short *)(iVar20 + 0x9c);
LAB_0070a594:
    *psVar12 = *psVar12 + (-2 - sVar7);
    psVar12 = local_14;
  }
  else {
    if (sVar7 == 1) {
      iVar20 = *DAT_00d7c4e4;
      iVar11 = FUN_00754880();
      iVar20 = (**(code **)(iVar20 + 0xd4))(*(undefined4 *)(*(int *)(iVar11 + 4) + 0xfc));
      psVar12 = (short *)FUN_00754880();
      sVar7 = *(short *)(iVar20 + 0x18);
      goto LAB_0070a594;
    }
    if (sVar7 == 2) {
      iVar20 = FUN_00754880();
      if ((*(int *)(*(int *)(iVar20 + 4) + 0x100) < 0xc351) ||
         (iVar20 = FUN_00754880(), 60000 < *(int *)(*(int *)(iVar20 + 4) + 0x100))) {
        iVar20 = FUN_00754880();
        if ((*(int *)(*(int *)(iVar20 + 4) + 0x100) < 0xea61) ||
           (iVar20 = FUN_00754880(), 0xffff < *(int *)(*(int *)(iVar20 + 4) + 0x100)))
        goto LAB_0070a59a;
        iVar20 = *DAT_00d7c4e4;
        iVar11 = FUN_00754880();
        iVar20 = (**(code **)(iVar20 + 0x48))(*(undefined4 *)(*(int *)(iVar11 + 4) + 0x100));
      }
      else {
        iVar20 = *DAT_00d7c4e4;
        iVar11 = FUN_00754880();
        iVar20 = (**(code **)(iVar20 + 0x10))(*(undefined4 *)(*(int *)(iVar11 + 4) + 0x100));
      }
      if (*(uint *)(iVar20 + 0x3c) < 0x10) {
        iVar20 = iVar20 + 0x28;
      }
      else {
        iVar20 = *(int *)(iVar20 + 0x28);
      }
      FUN_00409840(iVar20);
      psVar12 = (short *)FUN_00754880();
      *psVar12 = *psVar12 + (-2 - (short)local_3c);
      FUN_006703d0();
      psVar12 = local_14;
    }
  }
LAB_0070a59a:
  if (*(short **)(local_58 + 8) <= local_54) {
    FUN_004dd294();
  }
  local_54 = local_54 + 4;
  goto LAB_0070a3a3;
}



// --- FUN_0070b330 @ 0070b330 (18 bytes) ---

undefined4 * __fastcall FUN_0070b330(undefined4 *param_1)

{
  FUN_00991a40();
  *param_1 = CChannelList::vftable;
  return param_1;
}



// --- FUN_0070b350 @ 0070b350 (62 bytes) ---

int __thiscall FUN_0070b350(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x2c) <= param_2)) {
    FUN_004dd294();
  }
  return param_2 * 0x2c + *(int *)(param_1 + 4);
}



// --- FUN_0070b390 @ 0070b390 (85 bytes) ---

uint __thiscall FUN_0070b390(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar6 = 0;
  pTVar5 = &CEdit::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(param_3);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  *param_2 = iVar2;
  if (iVar2 == 0) {
    FUN_009bfc70(param_4,param_3);
  }
  return (uint)(*param_2 != 0);
}



// --- FUN_0070b3f0 @ 0070b3f0 (7 bytes) ---

void __fastcall FUN_0070b3f0(undefined4 *param_1)

{
  *param_1 = NiTListBase<class_NiTPointerAllocator<unsigned_int>,struct_CChannelWnd::SChannelText*>
             ::vftable;
  return;
}



// --- FUN_0070b400 @ 0070b400 (85 bytes) ---

uint __thiscall FUN_0070b400(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar6 = 0;
  pTVar5 = &CTrackBar::RTTI_Type_Descriptor;
  pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar3 = 0;
  uVar1 = FUN_009c0700(param_3);
  iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
  *param_2 = iVar2;
  if (iVar2 == 0) {
    FUN_009bfc70(param_4,param_3);
  }
  return (uint)(*param_2 != 0);
}



// --- FUN_0070b460 @ 0070b460 (36 bytes) ---

undefined4 * __thiscall FUN_0070b460(undefined4 *param_1,byte param_2)

{
  *param_1 = NiTListBase<class_NiTPointerAllocator<unsigned_int>,struct_CChannelWnd::SChannelText*>
             ::vftable;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_0070b490 @ 0070b490 (70 bytes) ---

void __fastcall FUN_0070b490(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c03048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = NiTPointerListBase<class_NiTPointerAllocator<unsigned_int>,struct_CChannelWnd::SChannelText*>
             ::vftable;
  local_8 = 0;
  FUN_00578f70();
  *param_1 = NiTListBase<class_NiTPointerAllocator<unsigned_int>,struct_CChannelWnd::SChannelText*>
             ::vftable;
  ExceptionList = local_10;
  return;
}



// --- FUN_0070b4e0 @ 0070b4e0 (98 bytes) ---

undefined4 * __thiscall FUN_0070b4e0(undefined4 *param_1,byte param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c03048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = NiTPointerListBase<class_NiTPointerAllocator<unsigned_int>,struct_CChannelWnd::SChannelText*>
             ::vftable;
  local_8 = 0;
  FUN_00578f70();
  local_8 = 0xffffffff;
  *param_1 = NiTListBase<class_NiTPointerAllocator<unsigned_int>,struct_CChannelWnd::SChannelText*>
             ::vftable;
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0070b550 @ 0070b550 (46 bytes) ---

undefined4 * __thiscall FUN_0070b550(undefined4 *param_1,byte param_2)

{
  *param_1 = CGroupNameInputWnd::vftable;
  DAT_00d76c78 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0070b590 @ 0070b590 (36 bytes) ---

int * __fastcall FUN_0070b590(int *param_1)

{
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*param_1 + 8) <= (uint)param_1[1]) {
    FUN_004dd294();
  }
  param_1[1] = param_1[1] + 8;
  return param_1;
}



// --- FUN_0070b5c0 @ 0070b5c0 (19 bytes) ---

int __fastcall FUN_0070b5c0(int param_1)

{
  if (*(int *)(param_1 + 0x70) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
}



// --- FUN_0070b5e0 @ 0070b5e0 (44 bytes) ---

void FUN_0070b5e0(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004ff830(param_1,param_2,(int)pcVar2 - (int)(param_1 + 1));
  return;
}



// --- FUN_0070b610 @ 0070b610 (72 bytes) ---

undefined4 __thiscall FUN_0070b610(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  if ((*(int *)(param_1 + 0x80) == 0) ||
     ((uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2) <= param_3)) {
    FUN_004dd294();
  }
  FUN_009cbab0(param_2,param_4);
  return param_2;
}



// --- FUN_0070b660 @ 0070b660 (44 bytes) ---

void FUN_0070b660(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}




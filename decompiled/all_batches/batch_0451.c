// === GrandFantasia.exe FULL DECOMPILE batch_0451.c (funcs 18001..18040 / 52225) ===

// --- FUN_008be3c0 @ 008be3c0 (224 bytes) ---

void FUN_008be3c0(int param_1,char param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    if (local_8 < 0) {
      return;
    }
  }
  local_c = 0;
  if (0 < local_8 + -1) {
    do {
      iVar2 = FUN_00993120(local_c);
      iVar4 = local_c + 1;
      iVar5 = iVar4;
      iVar6 = iVar2;
      local_10 = local_c;
      if (iVar4 < local_8) {
        do {
          iVar3 = FUN_00993120(iVar5);
          if ((((iVar2 != 0) && (iVar3 != 0)) && (*(int *)(iVar2 + 8) != 0)) &&
             (*(int *)(iVar3 + 8) != 0)) {
            sVar1 = *(short *)(*(int *)(iVar3 + 8) + 0xc);
            if (param_2 == '\0') {
              if (*(short *)(*(int *)(iVar6 + 8) + 0xc) < sVar1) goto LAB_008be459;
            }
            else if (sVar1 < *(short *)(*(int *)(iVar6 + 8) + 0xc)) {
LAB_008be459:
              iVar6 = iVar3;
              local_10 = iVar5;
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_8);
        if (local_10 != local_c) {
          FUN_009930e0(local_10,iVar2);
        }
      }
      FUN_009930e0(local_c,iVar6);
      local_c = iVar4;
    } while (iVar4 < local_8 + -1);
  }
  return;
}



// --- FUN_008be4b0 @ 008be4b0 (224 bytes) ---

void FUN_008be4b0(int param_1,char param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    if (local_8 < 0) {
      return;
    }
  }
  local_c = 0;
  if (0 < local_8 + -1) {
    do {
      iVar2 = FUN_00993120(local_c);
      iVar4 = local_c + 1;
      iVar5 = iVar4;
      iVar6 = iVar2;
      local_10 = local_c;
      if (iVar4 < local_8) {
        do {
          iVar3 = FUN_00993120(iVar5);
          if ((((iVar2 != 0) && (iVar3 != 0)) && (*(int *)(iVar2 + 8) != 0)) &&
             (*(int *)(iVar3 + 8) != 0)) {
            sVar1 = *(short *)(*(int *)(iVar3 + 8) + 0xe);
            if (param_2 == '\0') {
              if (*(short *)(*(int *)(iVar6 + 8) + 0xe) < sVar1) goto LAB_008be549;
            }
            else if (sVar1 < *(short *)(*(int *)(iVar6 + 8) + 0xe)) {
LAB_008be549:
              iVar6 = iVar3;
              local_10 = iVar5;
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_8);
        if (local_10 != local_c) {
          FUN_009930e0(local_10,iVar2);
        }
      }
      FUN_009930e0(local_c,iVar6);
      local_c = iVar4;
    } while (iVar4 < local_8 + -1);
  }
  return;
}



// --- FUN_008be5a0 @ 008be5a0 (95 bytes) ---

undefined4 __thiscall FUN_008be5a0(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  if (-1 < param_2) {
    iVar1 = *(int *)(param_1 + 0x15c);
    if (iVar1 == 0) {
      sVar2 = 0;
    }
    else {
      sVar2 = (short)(*(int *)(param_1 + 0x160) - iVar1 >> 2);
    }
    if (param_2 < sVar2) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x160) - iVar1 >> 2) <= (uint)(int)param_2)) {
        FUN_004dd294();
      }
      return *(undefined4 *)(*(int *)(param_1 + 0x15c) + param_2 * 4);
    }
  }
  return 0;
}



// --- FUN_008be600 @ 008be600 (84 bytes) ---

void __fastcall FUN_008be600(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  if (iVar1 == 0) {
    FUN_008be2e0(*(undefined4 *)(param_1 + 0xe0),*(undefined1 *)(param_1 + 0xe8));
  }
  else {
    if (iVar1 == 1) {
      FUN_008be3c0(*(undefined4 *)(param_1 + 0xe0),*(undefined1 *)(param_1 + 0xe9));
      return;
    }
    if (iVar1 == 2) {
      FUN_008be4b0(*(undefined4 *)(param_1 + 0xe0),*(undefined1 *)(param_1 + 0xea));
      return;
    }
  }
  return;
}



// --- FUN_008be660 @ 008be660 (319 bytes) ---

void FUN_008be660(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1244d;
  local_10 = ExceptionList;
  local_20 = 0x100;
  local_1c = 0x20;
  ExceptionList = &local_10;
  DAT_00d75954 = FUN_009f6dc0(2);
  iVar1 = FUN_00605ea0(param_3,param_4,&local_20,2,0);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
    FUN_00506500(1);
    FUN_009c4920(iVar1);
    uVar2 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
    local_8 = 0;
    (**(code **)(*param_2 + 0x34))(uVar2);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    local_18 = FUN_004dcc30();
    local_14 = FUN_004dcc30();
    (**(code **)(*param_2 + 0x14))(&local_18);
    (**(code **)(*param_2 + 0x38))(1);
    *param_1 = local_18;
    param_1[1] = local_14;
    ExceptionList = local_10;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_008be7a0 @ 008be7a0 (543 bytes) ---

void __fastcall FUN_008be7a0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b34);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b34);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b35);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b28);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b29);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b2a);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_009c15e0(iVar1);
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),2000,0x3b26,"..\\BeastsTowerRegisterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7e1,0x3b27,"..\\BeastsTowerRegisterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x55f1,0x3b2c,"..\\BeastsTowerRegisterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x55f2,0x3b2d,"..\\BeastsTowerRegisterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x55f3,0x3b2e,"..\\BeastsTowerRegisterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xcb,0x3b2f,"..\\BeastsTowerRegisterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xcd,0x3b30,"..\\BeastsTowerRegisterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x3b28,"..\\BeastsTowerRegisterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x3b29,"..\\BeastsTowerRegisterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e22,0x3b2a,"..\\BeastsTowerRegisterWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e23,0x3bbf,"..\\BeastsTowerRegisterWnd.cpp");
  return;
}



// --- FUN_008be9c0 @ 008be9c0 (222 bytes) ---

void __thiscall FUN_008be9c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x168) != param_2) {
    if (param_2 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0xac) + 8);
    }
    local_c = *(undefined4 *)(iVar1 + 0xc);
    local_8 = *(undefined4 *)(iVar1 + 0x10);
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x10))(&local_c);
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))((param_2 != 0) + 0x3b34);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_009c15e0(iVar1);
    *(int *)(param_1 + 0x168) = param_2;
    if (((param_2 == 1) && (iVar1 = FUN_00604210(), *(int *)(iVar1 + 0x160) != 0)) &&
       ((iVar1 = FUN_00604210(), *(char *)(iVar1 + 0x390) == '\x01' ||
        (iVar1 = FUN_00604210(), *(char *)(iVar1 + 0x390) == '\x02')))) {
      param_2 = 1;
    }
    else {
      param_2 = 0;
    }
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(param_2);
    return;
  }
  return;
}



// --- FUN_008beaa0 @ 008beaa0 (465 bytes) ---

byte __thiscall FUN_008beaa0(int *param_1,undefined4 param_2)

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
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006e3de0(param_1 + 0x2f,0x3eb,"..\\BeastsTowerRegisterWnd.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x29,100,"..\\BeastsTowerRegisterWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x2a,0x66,"..\\BeastsTowerRegisterWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x2b,0x65,"..\\BeastsTowerRegisterWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x2c,20000,"..\\BeastsTowerRegisterWnd.cpp");
  bVar7 = FUN_006e3de0(param_1 + 0x2d,0x4e21,"..\\BeastsTowerRegisterWnd.cpp");
  bVar8 = FUN_006e3de0(param_1 + 0x2e,0x4e22,"..\\BeastsTowerRegisterWnd.cpp");
  bVar9 = FUN_006e3de0(param_1 + 0x30,0x4e23,"..\\BeastsTowerRegisterWnd.cpp");
  bVar9 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
  if (bVar9 != 0) {
    (**(code **)(*(int *)param_1[0x30] + 0x38))(0);
  }
  bVar2 = FUN_006d6e80(param_1 + 0x34,23000,"..\\BeastsTowerRegisterWnd.cpp");
  bVar9 = bVar9 & bVar2;
  if (bVar9 != 0) {
    (**(code **)(*(int *)param_1[0x34] + 0x38))(0);
  }
  bVar2 = FUN_006d6e80(param_1 + 0x35,22000,"..\\BeastsTowerRegisterWnd.cpp");
  bVar3 = FUN_006d6e20(param_1 + 0x36,300,"..\\BeastsTowerRegisterWnd.cpp");
  bVar4 = FUN_006d6e20(param_1 + 0x37,0x7e0,"..\\BeastsTowerRegisterWnd.cpp");
  bVar4 = bVar9 & bVar2 & bVar3 & bVar4;
  if (bVar4 != 0) {
    (**(code **)(*(int *)param_1[0x37] + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  }
  FUN_008be7a0();
  FUN_008bdf60();
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1e3);
  DAT_00d775c0 = FUN_004dcc30();
  param_1[0x5a] = 0;
  return bVar4;
}



// --- FUN_008bec80 @ 008bec80 (296 bytes) ---

void __fastcall FUN_008bec80(int param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    pvVar1 = *(void **)(param_1 + 0xfc);
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x100) - (int)pvVar1 >> 2) <= uVar3))
    {
      _Src = *(void **)(param_1 + 0x100);
      if (_Src < pvVar1) {
        FUN_004dd294();
      }
      pvVar1 = *(void **)(param_1 + 0xfc);
      if (*(void **)(param_1 + 0x100) < pvVar1) {
        FUN_004dd294();
      }
      if (pvVar1 != _Src) {
        iVar2 = *(int *)(param_1 + 0x100) - (int)_Src >> 2;
        _DstSize = iVar2 * 4;
        if (0 < iVar2) {
          _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
        }
        *(void **)(param_1 + 0x100) = (void *)(_DstSize + (int)pvVar1);
      }
      return;
    }
    if ((pvVar1 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x100) - (int)pvVar1 >> 2) <= uVar3))
    {
      FUN_004dd294();
    }
    iVar2 = *(int *)(param_1 + 0xfc);
    if (*(int *)(iVar2 + uVar3 * 4) != 0) {
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x100) - iVar2 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0xfc) + uVar3 * 4);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(int *)(iVar2 + 0xc));
        }
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar2);
      }
      if ((*(int *)(param_1 + 0xfc) == 0) ||
         ((uint)(*(int *)(param_1 + 0x100) - *(int *)(param_1 + 0xfc) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(*(int *)(param_1 + 0xfc) + uVar3 * 4) = 0;
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_008bedc0 @ 008bedc0 (2118 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_008bedc0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  undefined4 uVar7;
  int iVar8;
  ushort in_FPUControlWord;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_104 [28];
  undefined1 local_e8 [28];
  undefined1 local_cc [4];
  undefined4 *******local_c8 [5];
  uint local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  longlong local_24;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1248e;
  local_10 = ExceptionList;
  iVar8 = 0;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\BeastsTowerRegisterWnd.cpp",0xdc);
    ExceptionList = local_10;
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (20000 < uVar1) {
    if (uVar1 < 0x55f2) {
      if (uVar1 != 0x55f1) {
        if (uVar1 == 0x4e21) {
          if (*(short *)(param_1 + 0x150) != -1) {
            local_44 = 2;
            local_40 = 0x3b8b;
            local_3c = &DAT_00c4f132;
            ExceptionList = &local_10;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_44);
            ExceptionList = local_10;
            return 1;
          }
          ExceptionList = &local_10;
          FUN_00604210();
          cVar3 = FUN_0067f030();
          if (cVar3 != '\0') {
            local_5c = 2;
            local_58 = 0x3c28;
            local_54 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_5c);
            ExceptionList = local_10;
            return 1;
          }
          uVar1 = *(uint *)(param_1 + 0xec);
          if ((-1 < (int)uVar1) && (uVar5 = FUN_005f8e70(), uVar1 < uVar5)) {
            psVar6 = (short *)FUN_00629ac0(uVar1);
            if (DAT_00d775c0 <= *psVar6) {
              local_74 = 2;
              local_70 = 0x3b8a;
              local_6c = &DAT_00c4f132;
              (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_74);
              ExceptionList = local_10;
              return 1;
            }
            uVar10 = 0;
            uVar7 = FUN_008be020(*(undefined2 *)(param_1 + 0xec));
            FUN_00638cc0(2,0,uVar7,uVar10);
            ExceptionList = local_10;
            return 1;
          }
          if (uVar1 != 0xffffffff) {
            ExceptionList = local_10;
            return 1;
          }
          if (*(int *)(param_1 + 0x168) == 1) {
            local_8c = 2;
            local_88 = 0x3bb9;
            local_84 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_8c);
            ExceptionList = local_10;
            return 1;
          }
          ExceptionList = local_10;
          return 1;
        }
        if (uVar1 == 0x4e22) {
          if (*(short *)(param_1 + 0x150) == -1) {
            local_a4 = 2;
            local_a0 = 0x3b89;
            local_9c = &DAT_00c4f132;
            ExceptionList = &local_10;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_a4);
            ExceptionList = local_10;
            return 1;
          }
          ExceptionList = &local_10;
          FUN_00638cc0(4,0,0,0);
          ExceptionList = local_10;
          return 1;
        }
        if (uVar1 == 0x4e23) {
          if (*(int *)(param_1 + 0x168) != 1) {
            return 1;
          }
          ExceptionList = &local_10;
          iVar8 = FUN_00604210();
          if (*(int *)(iVar8 + 0x160) == 0) {
            ExceptionList = local_10;
            return 1;
          }
          iVar8 = FUN_00604210();
          if ((*(char *)(iVar8 + 0x390) != '\x01') &&
             (iVar8 = FUN_00604210(), *(char *)(iVar8 + 0x390) != '\x02')) {
            ExceptionList = local_10;
            return 1;
          }
          iVar8 = FUN_00604210();
          if (*(char *)(iVar8 + 0x324) < '\x02') {
            local_68 = 2;
            local_64 = 0x3bc2;
            local_60 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_68);
            ExceptionList = local_10;
            return 1;
          }
          iVar8 = FUN_00604210();
          piVar2 = DAT_00d7c4e4;
          if (*(char *)(iVar8 + 0x324) < '\x06') {
            local_18 = FUN_005f8e70();
            fVar9 = (float10)(**(code **)(*piVar2 + 100))(0x1e4);
            local_14 = in_FPUControlWord | 0xc00;
            local_24 = (longlong)ROUND(fVar9);
            if ((uint)local_24 <= local_18) {
              local_38 = 2;
              local_34 = 0x3bbc;
              local_30 = &DAT_00c4f132;
              (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
              ExceptionList = local_10;
              return 1;
            }
          }
          piVar2 = DAT_00d7c4e4;
          local_14 = FUN_005f8e70();
          fVar9 = (float10)(**(code **)(*piVar2 + 100))(0x1e5);
          local_18 = in_FPUControlWord | 0xc00;
          local_24 = (longlong)ROUND(fVar9);
          if (local_14 < (uint)local_24) {
            FUN_008be000();
            iVar8 = FUN_00401370(0xd8);
            local_8 = 2;
            if (iVar8 == 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = FUN_008bddf0(2);
            }
            local_8 = 0xffffffff;
            if (iVar8 != 0) {
              local_24 = 0;
              (**(code **)(*DAT_00d7c4e4 + 100))(0x1e6);
              uVar7 = FUN_004dcc30();
              FUN_006934a0(local_cc,uVar7);
              local_8 = 3;
              uVar7 = FUN_005f96d0(0x3bba);
              FUN_00409840(uVar7);
              local_8 = CONCAT31(local_8._1_3_,4);
              if (local_b4 < 0x10) {
                local_c8[0] = local_c8;
              }
              FUN_004ff500(local_e8,&DAT_00c4f13c,local_c8[0]);
              FUN_009d02a0(local_e8,&local_24,3,*(undefined4 *)(param_1 + 0xec),1,0,0,0);
              uVar7 = FUN_005f96d0(0x127);
              uVar10 = FUN_005f96d0(0x24f);
              FUN_009ce5a0(uVar7,uVar10,0);
              FUN_009ce170();
              FUN_006703d0();
              FUN_006703d0();
              ExceptionList = local_10;
              return 1;
            }
            ExceptionList = local_10;
            return 1;
          }
          local_80 = 2;
          local_7c = 0x3bbc;
          local_78 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_80);
          ExceptionList = local_10;
          return 1;
        }
        goto LAB_008bf555;
      }
      ExceptionList = &local_10;
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(bool *)(param_1 + 0xe8) = *(char *)(param_1 + 0xe8) == '\0';
    }
    else if (uVar1 == 0x55f2) {
      ExceptionList = &local_10;
      *(undefined4 *)(param_1 + 0xf4) = 1;
      *(bool *)(param_1 + 0xe9) = *(char *)(param_1 + 0xe9) == '\0';
    }
    else {
      if (uVar1 != 0x55f3) goto LAB_008bf555;
      ExceptionList = &local_10;
      *(undefined4 *)(param_1 + 0xf4) = 2;
      *(bool *)(param_1 + 0xea) = *(char *)(param_1 + 0xea) == '\0';
    }
    FUN_008be600();
    ExceptionList = local_10;
    return 1;
  }
  if (uVar1 == 20000) {
    if (*(short *)(param_1 + 0x150) == -1) {
      return 1;
    }
    ExceptionList = &local_10;
    if (DAT_00d7574c == 0) {
      ExceptionList = &local_10;
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar3 = FUN_00624550();
    if (cVar3 == '\0') {
      FUN_00638cc0(3,0,0,0);
      ExceptionList = local_10;
      return 1;
    }
    FUN_008be000();
    iVar4 = FUN_00401370(0xd8);
    local_8 = 0;
    if (iVar4 != 0) {
      iVar8 = FUN_008bddf0(1);
    }
    local_8 = 0xffffffff;
    if (iVar8 == 0) {
      local_98 = 2;
      local_94 = 0x3b89;
      local_90 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_98);
      ExceptionList = local_10;
      return 1;
    }
    local_1c = 0;
    local_18 = 0;
    uVar7 = FUN_005f96d0(0x3b88);
    FUN_00409840(uVar7);
    local_8 = 1;
    FUN_009d02a0(local_104,&local_1c,3,*(undefined4 *)(param_1 + 0xec),1,0,0,0);
    uVar7 = FUN_005f96d0(0x127);
    uVar10 = FUN_005f96d0(0x24f);
    FUN_009ce5a0(uVar7,uVar10,0);
    FUN_009ce170();
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  if (uVar1 < 0x3ec) {
    if (uVar1 == 0x3eb) {
      local_2c = 0x3ea;
      local_28 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf5,&local_2c);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 == 0x65) {
      if (*(int *)(param_1 + 0x168) == 1) {
        return 1;
      }
      if (DAT_00d7ba10 != 0) {
        ExceptionList = &local_10;
        FUN_00638d20(1);
        ExceptionList = local_10;
        return 1;
      }
      local_50 = 2;
      local_4c = 0x3b99;
      local_48 = &DAT_00c4f132;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_50);
      ExceptionList = local_10;
      return 1;
    }
    if (uVar1 == 0x66) {
      if (*(int *)(param_1 + 0x168) != 0) {
        ExceptionList = &local_10;
        FUN_00638d20(0);
        ExceptionList = local_10;
        return 1;
      }
      return 1;
    }
    if (uVar1 == 0x3e9) {
      local_b0 = 0xd8;
      local_ac = 0xf5;
      local_a8 = 0x3b2b;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_b0);
      ExceptionList = local_10;
      return 1;
    }
LAB_008bf555:
    if ((uVar1 - 300 < 0xdc) &&
       (ExceptionList = &local_10,
       iVar8 = FUN_00993120((int)(short)((short)uVar1 + -300) +
                            *(int *)(*(int *)(param_1 + 0xe0) + 0x2c)), iVar8 != 0)) {
      uVar1 = *(uint *)(param_1 + 0xec);
      uVar5 = *(uint *)(*(int *)(iVar8 + 8) + 8);
      *(uint *)(param_1 + 0xec) = uVar5;
      if (uVar5 != uVar1) {
        uVar11 = 0;
        uVar10 = 0;
        uVar7 = FUN_008be020(uVar5 & 0xffff);
        FUN_00638cc0(1,uVar7,uVar10,uVar11);
      }
    }
    ExceptionList = local_10;
    return 1;
  }
  if (uVar1 == 0x44c) {
    ExceptionList = &local_10;
    FUN_00993380();
  }
  else {
    if (uVar1 != 0x514) goto LAB_008bf555;
    ExceptionList = &local_10;
    FUN_00993400();
  }
  if (*(int *)(param_1 + 0xec) == -1) {
    ExceptionList = local_10;
    return 1;
  }
  FUN_008be050(*(undefined4 *)(param_1 + 0xe0),300,0x13f,*(undefined4 *)(param_1 + 0xd0),
               *(int *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xd8),0xd);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008bf610 @ 008bf610 (636 bytes) ---

void __thiscall FUN_008bf610(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 ***pppuVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c124a0;
  local_10 = ExceptionList;
  if (param_3 != 0) {
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
    local_8 = 0;
    if ((param_2 == 0) || (iVar2 = *(int *)(param_2 + 8), iVar2 == 0)) {
      ExceptionList = &local_10;
      FUN_008bded0(param_3,*(undefined4 *)(param_1 + 4),200,100);
    }
    else {
      uVar12 = 0;
      pTVar11 = &CText::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      ExceptionList = &local_10;
      uVar3 = FUN_009c0700(param_3);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar4 != (int *)0x0) {
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b31);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          pcVar7 = (char *)(iVar5 + 4);
        }
        else {
          pcVar7 = *(char **)(iVar5 + 4);
        }
        pcVar6 = pcVar7;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
        uVar3 = FUN_004fea80(&DAT_00c89c54,*(int *)(iVar2 + 8) + 1);
        FUN_004ff500(local_2c,uVar3);
        pppuVar8 = (undefined4 ***)local_28[0];
        if (local_14 < 0x10) {
          pppuVar8 = local_28;
        }
        (**(code **)(*piVar4 + 0x48))(pppuVar8,DAT_00d44290,1);
        (**(code **)(*piVar4 + 0x20))(&DAT_00ca5e44);
        (**(code **)(*piVar4 + 0x38))(1);
      }
      uVar12 = 0;
      pTVar11 = &CText::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar3 = FUN_009c0700(param_3 + 100);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar4 != (int *)0x0) {
        if (*(short *)(iVar2 + 0xc) == -1) {
          pcVar7 = (char *)FUN_005f96d0(0x3ba3);
        }
        else {
          pcVar7 = (char *)FUN_004fea80(&DAT_00ca5f3c,*(short *)(iVar2 + 0xc) + 1);
        }
        pcVar6 = pcVar7;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
        pppuVar8 = (undefined4 ***)local_28[0];
        if (local_14 < 0x10) {
          pppuVar8 = local_28;
        }
        (**(code **)(*piVar4 + 0x48))(pppuVar8,DAT_00d44290,1);
        (**(code **)(*piVar4 + 0x20))(&DAT_00ca5e44);
        (**(code **)(*piVar4 + 0x38))(1);
      }
      uVar12 = 0;
      pTVar11 = &CText::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar3 = FUN_009c0700(param_3 + 200);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
      if (piVar4 != (int *)0x0) {
        iVar5 = *piVar4;
        uVar3 = FUN_004fea80("%hd / %hd",(int)*(short *)(iVar2 + 0xe),(int)DAT_00d775c0,DAT_00d44290
                             ,1);
        (**(code **)(iVar5 + 0x48))(uVar3);
        (**(code **)(*piVar4 + 0x20))(&DAT_00ca5e44);
        (**(code **)(*piVar4 + 0x38))(1);
      }
    }
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008bf890 @ 008bf890 (475 bytes) ---

void FUN_008bf890(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 ***pppuVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  undefined4 **local_4c [4];
  undefined4 local_3c;
  uint local_38;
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
  puStack_c = &LAB_00c124c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d775bc != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    FUN_009bca80(DAT_00d775bc,1);
    DAT_00d775bc = (undefined4 *)0x0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b26);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar2 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar2 + 4);
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 **)((uint)local_4c[0] & 0xffffff00);
  pcVar3 = pcVar7;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar3 - (int)(pcVar7 + 1));
  local_8 = 0;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2616);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar2 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar2 + 4);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  pcVar3 = pcVar7;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar3 - (int)(pcVar7 + 1));
  local_8._0_1_ = 1;
  pppuVar4 = (undefined4 ***)local_4c[0];
  if (local_38 < 0x10) {
    pppuVar4 = local_4c;
  }
  FUN_004ff500(local_34,pppuVar4);
  puVar5 = (undefined4 *)FUN_00401370(0xd8);
  local_8._0_1_ = 2;
  local_14 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar5 = CBeastsTowerRegisterDlg::vftable;
    puVar5[0x34] = 0;
    DAT_00d775bc = puVar5;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  if (puVar5 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = (undefined4 *)0x0;
    FUN_009d02a0(local_34,&local_18,3,0,1,0,0,0);
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    FUN_009ce5a0(iVar2,iVar6,0);
    FUN_009ce170();
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_1c = 0xf;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008bfa80 @ 008bfa80 (371 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008bfa80(int param_1,uint param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 ***pppuVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 local_3c [4];
  undefined4 **local_38 [5];
  uint local_24;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c124e7;
  local_10 = ExceptionList;
  uVar4 = param_2;
  if ((short)param_2 == -1) {
    if (*(int *)(param_1 + 0x15c) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2;
    }
    uVar4 = iVar3 - 1U & 0xffff;
  }
  ExceptionList = &local_10;
  iVar3 = FUN_008be5a0(uVar4);
  if (iVar3 != 0) {
    FUN_009ecf20(0x10);
    FUN_006829f0(local_3c,iVar3 + 0x24,&DAT_00c74dd8);
    local_8 = 0;
    pppuVar5 = (undefined4 ***)local_38[0];
    if (local_24 < 0x10) {
      pppuVar5 = local_38;
    }
    param_2 = FUN_00455150(pppuVar5);
    local_8._0_1_ = 1;
    uVar6 = FUN_009bbd10(&param_2,1);
    iVar3 = param_2;
    *(undefined4 *)(param_1 + 0xe4) = uVar6;
    local_8._0_1_ = 0;
    if (param_2 != 0) {
      uVar2 = *(undefined2 *)(param_2 + -2);
      piVar7 = (int *)(param_2 + -8);
      LOCK();
      iVar1 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    FUN_009c4920(*(undefined4 *)(param_1 + 0xe4));
    uVar6 = FUN_009d7950(0,0,_DAT_00ca09d8,_DAT_00ca5f44);
    local_8._0_1_ = 2;
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x34))(uVar6);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_009d79a0();
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008bfc00 @ 008bfc00 (450 bytes) ---

void __fastcall FUN_008bfc00(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1254d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CBeastsTowerRegisterWnd::vftable;
  local_8 = 6;
  if (param_1[0x38] != 0) {
    FUN_009937f0();
  }
  if ((undefined4 *)param_1[0x38] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x38])(1);
    param_1[0x38] = 0;
  }
  piVar3 = (int *)param_1[0x57];
  if ((int *)param_1[0x58] < piVar3) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = (int *)param_1[0x58];
    if (piVar1 < (int *)param_1[0x57]) {
      FUN_004dd294();
    }
    if (param_1 == (undefined4 *)0xfffffea8) {
      FUN_004dd294();
    }
    if (piVar3 == piVar1) break;
    if (param_1 == (undefined4 *)0xfffffea8) {
      FUN_004dd294();
    }
    if ((int *)param_1[0x58] <= piVar3) {
      FUN_004dd294();
    }
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      FUN_008c0c60();
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(iVar2);
    }
    if ((int *)param_1[0x58] <= piVar3) {
      FUN_004dd294();
    }
    piVar3 = piVar3 + 1;
  }
  if (param_1[0x57] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x57]);
  }
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  if (param_1[0x51] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x51]);
  }
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  if (param_1[0x4d] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4d]);
  }
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  if (param_1[0x49] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x49]);
  }
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  if (param_1[0x45] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x45]);
  }
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  if (param_1[0x3f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3f]);
  }
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008bfdf0 @ 008bfdf0 (124 bytes) ---

void __thiscall FUN_008bfdf0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_009937f0();
  FUN_00993490(0);
  *(undefined2 *)(param_1 + 0x10c) = *(undefined2 *)(param_2 + 0x12);
  FUN_005fcbb0(param_2 + 0x14);
  FUN_005fcbb0(param_2 + 0x24);
  FUN_005fcbb0(param_2 + 0x34);
  *(undefined2 *)(param_1 + 0x150) = *(undefined2 *)(param_2 + 0x44);
  uVar1 = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x154) = uVar1;
  FUN_008be9c0(uVar1);
  return;
}



// --- FUN_008bfe70 @ 008bfe70 (2385 bytes) ---

void __thiscall FUN_008bfe70(int param_1,char param_2)

{
  char cVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  undefined4 ***pppuVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  undefined4 uVar15;
  undefined4 **local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1256f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009937f0();
  FUN_00993490(0);
  uVar11 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x134) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134) >> 1;
    }
    if (uVar11 == uVar4) break;
    if ((*(int *)(param_1 + 0x134) == 0) ||
       ((uint)(*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    iVar7 = *(int *)(param_1 + 0x134);
    if ((*(int *)(param_1 + 0x124) == 0) ||
       ((uint)(*(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 1) <= uVar11)) {
      FUN_004dd294();
    }
    FUN_008be230(uVar11,*(undefined2 *)(*(int *)(param_1 + 0x124) + uVar11 * 2),
                 *(undefined2 *)(iVar7 + uVar11 * 2));
    uVar11 = uVar11 + 1;
  }
  FUN_00993680(0x44c,0x514,0x4b0,300,0x13f,1,0x14,*(undefined4 *)(param_1 + 4));
  FUN_00993170();
  FUN_009932c0();
  if (((param_2 == '\0') || (*(int *)(param_1 + 0x134) == 0)) ||
     (*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134) >> 1 == 0)) {
    if (((*(int *)(param_1 + 0x168) == 1) && (*(int *)(param_1 + 0x134) != 0)) &&
       ((*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134) >> 1 != 0 &&
        (*(int *)(param_1 + 0xec) == -1)))) {
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
    else if ((*(int *)(param_1 + 0x134) == 0) ||
            (*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134) >> 1 == 0)) {
      *(undefined4 *)(param_1 + 0xec) = 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  _param_2 = 0;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar15 = 0;
      pTVar14 = &CText::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar5 = FUN_009c0700(_param_2 + 0x7d1);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\BeastsTowerRegisterWnd.cpp",_param_2 + 0x7d1);
      }
      else {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(_param_2 + 0x3b4b);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar7 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar7 + 4);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 **)((uint)local_50[0] & 0xffffff00);
        pcVar8 = pcVar10;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
        iVar7 = *(int *)(param_1 + 0x144);
        local_8 = 0;
        if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x148) - iVar7 >> 1) <= _param_2)) {
          iVar7 = 0;
        }
        else {
          if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x148) - iVar7 >> 1) <= _param_2)) {
            FUN_004dd294();
          }
          iVar7 = (int)*(short *)(*(int *)(param_1 + 0x144) + _param_2 * 2);
        }
        pcVar8 = (char *)FUN_004fea80(&DAT_00c9746c,iVar7);
        pcVar10 = pcVar8;
        do {
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(pcVar8,(int)pcVar10 - (int)(pcVar8 + 1));
        pppuVar9 = (undefined4 ***)local_50[0];
        if (local_3c < 0x10) {
          pppuVar9 = local_50;
        }
        (**(code **)(*piVar6 + 0x48))(pppuVar9,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
      }
    }
    _param_2 = _param_2 + 1;
  } while (_param_2 != 10);
  local_14 = 0x7db;
  _param_2 = 0x14;
  local_18 = 2;
  do {
    iVar7 = local_14;
    if (*(int *)(param_1 + 4) != 0) {
      uVar15 = 0;
      pTVar14 = &CText::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      uVar5 = FUN_009c0700(local_14);
      piVar6 = (int *)___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
      if (piVar6 == (int *)0x0) {
        FUN_009bfc70("..\\BeastsTowerRegisterWnd.cpp",iVar7);
      }
      else {
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar7 + 0x34e3);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          pcVar10 = (char *)(iVar7 + 4);
        }
        else {
          pcVar10 = *(char **)(iVar7 + 4);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 **)((uint)local_50[0] & 0xffffff00);
        pcVar8 = pcVar10;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
        local_8 = 1;
        if (*(int *)(param_1 + 0x144) == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = *(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 1;
        }
        if (local_14 - 0x7d1U < uVar11) {
          if ((*(int *)(param_1 + 0x144) == 0) ||
             ((uint)(*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144) >> 1) <=
              local_14 - 0x7d1U)) {
            FUN_004dd294();
          }
          iVar7 = (int)*(short *)(_param_2 + *(int *)(param_1 + 0x144));
        }
        else {
          iVar7 = 0;
        }
        pcVar8 = (char *)FUN_004fea80(&DAT_00c9746c,iVar7);
        pcVar10 = pcVar8;
        do {
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        FUN_00404210(pcVar8,(int)pcVar10 - (int)(pcVar8 + 1));
        pppuVar9 = (undefined4 ***)local_50[0];
        if (local_3c < 0x10) {
          pppuVar9 = local_50;
        }
        (**(code **)(*piVar6 + 0x48))(pppuVar9,DAT_00d44290,1);
        local_8 = 0xffffffff;
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
      }
    }
    _param_2 = _param_2 + 2;
    local_14 = local_14 + 1;
    local_18 = local_18 + -1;
  } while (local_18 != 0);
  if (*(int *)(param_1 + 0xec) == -1) {
    (**(code **)(**(int **)(param_1 + 0xd0) + 0x38))(0);
  }
  else {
    FUN_008be050(*(undefined4 *)(param_1 + 0xe0),300,0x13f,*(undefined4 *)(param_1 + 0xd0),
                 *(int *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xd8),0xd);
  }
  uVar11 = *(uint *)(param_1 + 0xec);
  if (-1 < (int)uVar11) {
    if (*(int *)(param_1 + 0x124) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 1;
    }
    if ((int)uVar11 < iVar7) {
      if ((*(int *)(param_1 + 0x124) == 0) ||
         ((uint)(*(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 1) <= uVar11)) {
        FUN_004dd294();
      }
      FUN_008bfa80(*(undefined2 *)(*(int *)(param_1 + 0x124) + uVar11 * 2));
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
      uVar11 = *(uint *)(param_1 + 0xec);
      local_8 = 2;
      if ((*(int *)(param_1 + 0x124) == 0) ||
         ((uint)(*(int *)(param_1 + 0x128) - *(int *)(param_1 + 0x124) >> 1) <= uVar11)) {
        FUN_004dd294();
      }
      sVar2 = *(short *)(*(int *)(param_1 + 0x124) + uVar11 * 2);
      if (sVar2 == -1) {
        if (*(int *)(param_1 + 0x15c) == 0) {
          sVar2 = 0;
        }
        else {
          sVar2 = (short)(*(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2);
        }
        sVar2 = sVar2 + -1;
      }
      if (-1 < sVar2) {
        if (*(int *)(param_1 + 0x15c) == 0) {
          sVar3 = 0;
        }
        else {
          sVar3 = (short)(*(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2);
        }
        if (sVar2 < sVar3) {
          uVar11 = (uint)sVar2;
          if ((*(int *)(param_1 + 0x15c) == 0) ||
             ((uint)(*(int *)(param_1 + 0x160) - *(int *)(param_1 + 0x15c) >> 2) <= uVar11)) {
            FUN_004dd294();
          }
          iVar7 = *(int *)(*(int *)(param_1 + 0x15c) + uVar11 * 4);
          if (iVar7 != 0) {
            uVar15 = 0x3f800000;
            uVar12 = 0xffff;
            uVar5 = FUN_004fea80("LV%hd",uVar11 + 1,0xffff,0x3f800000);
            FUN_008be660(local_1c,*(undefined4 *)(param_1 + 0xdc),uVar5,uVar12,uVar15);
            if (*(int *)(param_1 + 4) != 0) {
              uVar15 = 0;
              pTVar14 = &CText::RTTI_Type_Descriptor;
              pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar12 = 0;
              uVar5 = FUN_009c0700(0xcf);
              piVar6 = (int *)___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
              if (piVar6 == (int *)0x0) {
                FUN_009bfc70("..\\BeastsTowerRegisterWnd.cpp",0xcf);
              }
              else {
                if (*(uint *)(iVar7 + 0x20) < 0x10) {
                  iVar7 = iVar7 + 0xc;
                }
                else {
                  iVar7 = *(int *)(iVar7 + 0xc);
                }
                (**(code **)(*piVar6 + 0x48))(iVar7,DAT_00d44290,1);
              }
            }
          }
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar15 = 0;
        pTVar14 = &CText::RTTI_Type_Descriptor;
        pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar12 = 0;
        uVar5 = FUN_009c0700(200);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
        if (piVar6 == (int *)0x0) {
          FUN_009bfc70("..\\BeastsTowerRegisterWnd.cpp",200);
        }
        else {
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b31);
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            pcVar10 = (char *)(iVar7 + 4);
          }
          else {
            pcVar10 = *(char **)(iVar7 + 4);
          }
          pcVar8 = pcVar10;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
          uVar5 = FUN_004fea80(&DAT_00c89c54,*(int *)(param_1 + 0xec) + 1);
          FUN_004ff500(local_38,uVar5);
          pppuVar9 = (undefined4 ***)local_34[0];
          if (local_20 < 0x10) {
            pppuVar9 = local_34;
          }
          (**(code **)(*piVar6 + 0x48))(pppuVar9,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar15 = 0;
        pTVar14 = &CText::RTTI_Type_Descriptor;
        pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar12 = 0;
        uVar5 = FUN_009c0700(0xc9);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
        if (piVar6 == (int *)0x0) {
          FUN_009bfc70("..\\BeastsTowerRegisterWnd.cpp",0xc9);
        }
        else {
          uVar11 = *(uint *)(param_1 + 0xec);
          if ((*(int *)(param_1 + 0x134) == 0) ||
             ((uint)(*(int *)(param_1 + 0x138) - *(int *)(param_1 + 0x134) >> 1) <= uVar11)) {
            FUN_004dd294();
          }
          iVar7 = *piVar6;
          uVar5 = FUN_004fea80("%d / %d",(int)*(short *)(*(int *)(param_1 + 0x134) + uVar11 * 2),
                               (int)DAT_00d775c0,DAT_00d44290,1);
          (**(code **)(iVar7 + 0x48))(uVar5);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar15 = 0;
        pTVar14 = &CText::RTTI_Type_Descriptor;
        pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar12 = 0;
        uVar5 = FUN_009c0700(0xcc);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
        if (piVar6 == (int *)0x0) {
          FUN_009bfc70("..\\BeastsTowerRegisterWnd.cpp",0xcc);
        }
        else {
          if (*(short *)(param_1 + 0x150) == -1) {
            FUN_004096a0(&DAT_00c4f132,0);
          }
          else {
            iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b31);
            if (*(uint *)(iVar7 + 0x18) < 0x10) {
              pcVar10 = (char *)(iVar7 + 4);
            }
            else {
              pcVar10 = *(char **)(iVar7 + 4);
            }
            pcVar8 = pcVar10;
            do {
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
            uVar5 = FUN_004fea80(&DAT_00c89c54,(int)*(short *)(param_1 + 0x150) % 1000 + 1);
            FUN_004ff500(local_38,uVar5);
          }
          pppuVar9 = (undefined4 ***)local_34[0];
          if (local_20 < 0x10) {
            pppuVar9 = local_34;
          }
          (**(code **)(*piVar6 + 0x48))(pppuVar9,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar15 = 0;
        pTVar14 = &CText::RTTI_Type_Descriptor;
        pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar12 = 0;
        uVar5 = FUN_009c0700(0xce);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar12,pTVar13,pTVar14,uVar15);
        if (piVar6 == (int *)0x0) {
          FUN_009bfc70("..\\BeastsTowerRegisterWnd.cpp",0xce);
        }
        else {
          iVar7 = *piVar6;
          uVar5 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(param_1 + 0x10c),DAT_00d44290,1);
          (**(code **)(iVar7 + 0x48))(uVar5);
        }
      }
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c07e0 @ 008c07e0 (635 bytes) ---

undefined4 __thiscall FUN_008c07e0(int *param_1,int *param_2)

{
  short sVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = param_2;
  iVar5 = *param_2;
  if (iVar5 < 0x3ea) {
    if (iVar5 == 0x3e9) {
      cVar3 = FUN_009bf710();
      if (cVar3 != '\0') {
        FUN_009bfcb0();
      }
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar5 == 0x48) {
      local_8 = ((undefined4 *)param_2[1])[1];
      local_c = *(undefined4 *)param_2[1];
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      FUN_008be600();
      return 1;
    }
    if (iVar5 == 0xa9) {
      FUN_008be000();
      return 1;
    }
    if (iVar5 == 0x19c) {
      sVar1 = *(short *)(param_2[1] + 0x10);
      if (sVar1 == 0) {
        cVar3 = FUN_009bf150();
        if (cVar3 == '\0') {
          (**(code **)(*param_1 + 0x5c))(1);
          cVar3 = FUN_009bf710();
          if (cVar3 != '\0') {
            FUN_009bfcb0();
          }
        }
        FUN_008bfdf0(piVar2[1]);
        FUN_008be600();
        uVar4 = FUN_008bfe70(1);
        if (param_1[0x5a] == 1) {
          uVar4 = FUN_00604210();
          if (*(int *)(uVar4 + 0x160) != 0) {
            iVar5 = FUN_00604210();
            if (*(char *)(iVar5 + 0x390) != '\x01') {
              uVar4 = FUN_00604210();
              if (*(char *)(uVar4 + 0x390) != '\x02') goto LAB_008c0911;
            }
            (**(code **)(*(int *)param_1[0x30] + 0x38))(1);
            return 1;
          }
        }
LAB_008c0911:
        (**(code **)(*(int *)param_1[0x30] + 0x38))(uVar4 & 0xffffff00);
        return 1;
      }
      if (sVar1 == 1) {
        cVar3 = FUN_009bf150();
        if (cVar3 != '\0') {
          FUN_008bfdf0(piVar2[1]);
          FUN_008be600();
          FUN_008bfe70(0);
          return 1;
        }
      }
      else if (sVar1 == 2) {
        FUN_008bf890(*(undefined2 *)(param_2[1] + 0x12));
        return 1;
      }
    }
  }
  else if (iVar5 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    (**(code **)(*(int *)param_1[0x34] + 0x38))(0);
    param_1[0x3b] = -1;
  }
  else if (iVar5 == 0x3ec) {
    cVar3 = FUN_009bf150();
    if (cVar3 != '\0') {
      FUN_008be600();
      return 1;
    }
  }
  else if (iVar5 == 0x3ed) {
    cVar3 = FUN_009bf150();
    if (cVar3 != '\0') {
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf5,&local_14);
      return 1;
    }
    param_1[0x3b] = -1;
    FUN_008be600();
    param_2 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xf5,&param_2);
    return 1;
  }
  return 1;
}



// --- FUN_008c0a60 @ 008c0a60 (459 bytes) ---

undefined4 * __fastcall FUN_008c0a60(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c125e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CBeastsTowerRegisterWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined1 *)((int)param_1 + 0xe9) = 0;
  param_1[0x3b] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  local_8 = 6;
  param_1[0x5a] = 0;
  FUN_009c0290(0xf5);
  iVar3 = FUN_00b24240();
  iVar1 = **(int **)(iVar3 + 4);
  while( true ) {
    iVar4 = FUN_00b24240();
    iVar2 = *(int *)(iVar4 + 4);
    if ((iVar3 == 0) || (iVar3 != iVar4)) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) break;
    if (iVar3 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(iVar3 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (*(char *)(iVar2 + 4) != '\0') {
      local_14 = FUN_00401370(0x58);
      local_8._0_1_ = 7;
      if (local_14 == 0) {
        local_14 = 0;
      }
      else {
        local_14 = FUN_00b45990(iVar2);
      }
      local_8 = CONCAT31(local_8._1_3_,6);
      FUN_0084c690(&local_14);
    }
    FUN_00b36cd0();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008c0c30 @ 008c0c30 (48 bytes) ---

undefined4 * __thiscall FUN_008c0c30(undefined4 *param_1,byte param_2)

{
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x10);
  }
  return param_1;
}



// --- FUN_008c0c60 @ 008c0c60 (87 bytes) ---

void __fastcall FUN_008c0c60(int param_1)

{
  if (*(int *)(param_1 + 0x48) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (0xf < *(uint *)(param_1 + 0x3c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  if (0xf < *(uint *)(param_1 + 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_008c0cc0 @ 008c0cc0 (30 bytes) ---

undefined4 __thiscall FUN_008c0cc0(undefined4 param_1,byte param_2)

{
  FUN_008bfc00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008c0cf0 @ 008c0cf0 (148 bytes) ---

undefined4 * __fastcall FUN_008c0cf0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c125f8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  local_8 = 0;
  *param_1 = CBeastsTowerInfoWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined2 *)((int)param_1 + 0xde) = 0xffff;
  FUN_009c0290(0xf6);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008c0da0 @ 008c0da0 (310 bytes) ---

undefined4 __thiscall FUN_008c0da0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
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
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    bVar3 = FUN_006d6e20(param_1 + 0x2d,300,"..\\BeastsTowerInfoWnd.cpp");
    bVar4 = FUN_006d6e20(param_1 + 0x2a,100,"..\\BeastsTowerInfoWnd.cpp");
    bVar5 = FUN_006d6e20(param_1 + 0x2b,0xc9,"..\\BeastsTowerInfoWnd.cpp");
    bVar6 = FUN_006d6e20(param_1 + 0x2c,0xca,"..\\BeastsTowerInfoWnd.cpp");
    bVar7 = FUN_006d6e80(param_1 + 0x32,4,"..\\BeastsTowerInfoWnd.cpp");
    bVar8 = FUN_006d6e80(param_1 + 0x33,3,"..\\BeastsTowerInfoWnd.cpp");
    bVar9 = FUN_006d6e20(param_1 + 0x2e,400,"..\\BeastsTowerInfoWnd.cpp");
    bVar10 = FUN_006d6e20(param_1 + 0x2f,0x191,"..\\BeastsTowerInfoWnd.cpp");
    bVar11 = FUN_006d6e20(param_1 + 0x30,0x192,"..\\BeastsTowerInfoWnd.cpp");
    bVar12 = FUN_006d6e20(param_1 + 0x31,0x193,"..\\BeastsTowerInfoWnd.cpp");
    if ((bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12) != 0)
    {
      pcVar1 = *(code **)(*param_1 + 0x5c);
      *(undefined1 *)((int)param_1 + 0xd) = 1;
      (*pcVar1)(0);
      return 1;
    }
  }
  return 0;
}



// --- FUN_008c0ee0 @ 008c0ee0 (78 bytes) ---

void __fastcall FUN_008c0ee0(int *param_1)

{
  int *piVar1;
  int local_c [2];
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c[0] = (*piVar1 - piVar1[2]) + -0xa0 + DAT_00d779c4;
  local_c[1] = 0;
  (**(code **)(*param_1 + 0x1c))(local_c,0);
  return;
}



// --- FUN_008c0f30 @ 008c0f30 (319 bytes) ---

void FUN_008c0f30(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1260a;
  local_10 = ExceptionList;
  local_20 = 0x100;
  local_1c = 0x20;
  ExceptionList = &local_10;
  DAT_00d75954 = FUN_009f6dc0(2);
  iVar1 = FUN_00605ea0(param_3,param_4,&local_20,2,0);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
    FUN_00506500(1);
    FUN_009c4920(iVar1);
    uVar2 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
    local_8 = 0;
    (**(code **)(*param_2 + 0x34))(uVar2);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    local_18 = FUN_004dcc30();
    local_14 = FUN_004dcc30();
    (**(code **)(*param_2 + 0x14))(&local_18);
    (**(code **)(*param_2 + 0x38))(1);
    *param_1 = local_18;
    param_1[1] = local_14;
    ExceptionList = local_10;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_008c1070 @ 008c1070 (274 bytes) ---

void FUN_008c1070(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 local_c [8];
  
  sVar2 = FUN_004dcc30();
  sVar3 = FUN_004dcc30();
  sVar1 = (sVar3 % 0xe10) / 0x3c;
  sVar3 = (sVar3 % 0xe10) % 0x3c;
  if (sVar1 < 10) {
    if (sVar3 < 10) {
      if (0 < sVar2) {
        uVar4 = FUN_004fea80("%hd:0%hd:0%hd",(int)sVar2);
        goto LAB_008c1160;
      }
      pcVar5 = "0%hd:0%hd";
    }
    else {
      if (0 < sVar2) {
        uVar4 = FUN_004fea80("%hd:0%hd:%hd",(int)sVar2,(int)sVar1,(int)sVar3);
        goto LAB_008c1160;
      }
      pcVar5 = "0%hd:%hd";
    }
  }
  else if (sVar3 < 10) {
    if (0 < sVar2) {
      uVar4 = FUN_004fea80("%hd:%hd:0%hd",(int)sVar2,(int)sVar1,(int)sVar3);
      goto LAB_008c1160;
    }
    pcVar5 = "%hd:0%hd";
  }
  else {
    if (0 < sVar2) {
      uVar4 = FUN_004fea80("%hd:%hd:%hd",(int)sVar2,(int)sVar1,(int)sVar3);
      goto LAB_008c1160;
    }
    pcVar5 = "%hd:%hd";
  }
  uVar4 = FUN_004fea80(pcVar5,(int)sVar1,(int)sVar3);
LAB_008c1160:
  FUN_008c0f30(local_c,param_2,uVar4,param_3,0x3f800000);
  return;
}



// --- FUN_008c1190 @ 008c1190 (231 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008c1190(int param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_c [8];
  
  FUN_009bf130();
  if (NAN(*(float *)(param_1 + 0xd4)) == (*(float *)(param_1 + 0xd4) == 0.0)) {
    fVar1 = *(float *)(param_1 + 0xd4) - _DAT_00d7136c;
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      uVar3 = FUN_004fea80("00:00");
      FUN_008c0f30(local_c,*(undefined4 *)(param_1 + 0xb4),uVar3,0xffffff,0x3f800000);
      *(undefined4 *)(param_1 + 0xd4) = 0;
      return;
    }
    FUN_008c1070(fVar1,*(undefined4 *)(param_1 + 0xb4),0xffffff);
  }
  cVar2 = FUN_009bf150();
  if (cVar2 != '\0') {
    FUN_0047d4c0(DAT_00d6fcd8);
    FUN_0047d4c0(DAT_00d6fcd8);
    FUN_0047d4c0(DAT_00d6fcd8);
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  return;
}



// --- FUN_008c1280 @ 008c1280 (576 bytes) ---

void __fastcall FUN_008c1280(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_2c [8];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  (**(code **)(*param_1 + 0x20))();
  (**(code **)(*(int *)param_1[0x32] + 0x38))(0);
  (**(code **)(*(int *)param_1[0x33] + 0x38))(0);
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ba8);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  piVar4 = (int *)FUN_008c0f30(local_2c,param_1[0x2a],iVar3,0xffffff,0x3f800000);
  local_1c = *piVar4;
  iVar3 = piVar4[1];
  iVar1 = *(int *)(param_1[0x2a] + 8);
  iVar2 = *(int *)(iVar1 + 0x14);
  local_c = *(undefined4 *)(iVar1 + 0xc);
  iVar1 = *(int *)(iVar1 + 0xc);
  local_8 = iVar3 + 10;
  (**(code **)(*(int *)param_1[0x32] + 0x10))(&local_c);
  local_14 = *(int *)(*(int *)(param_1[0x2a] + 8) + 0xc) + -0x32 + local_1c;
  local_10 = iVar3 + 10;
  (**(code **)(*(int *)param_1[0x33] + 0x10))(&local_14);
  FUN_008c0f30(local_2c,param_1[0x2c],&DAT_00c600c4,&LAB_00898eaa,0x3f800000);
  local_1c = *(int *)(*(int *)(param_1[0x32] + 8) + 0x14) + 5;
  local_18 = *(int *)(*(int *)(param_1[0x32] + 8) + 0x10) + -10;
  (**(code **)(*(int *)param_1[0x2c] + 0x10))(&local_1c);
  FUN_008c0f30(local_2c,param_1[0x2b],&DAT_00c600c4,&LAB_00898eaa,0x3f800000);
  local_18 = *(int *)(*(int *)(param_1[0x33] + 8) + 0x10) + -10;
  local_1c = *(int *)(*(int *)(param_1[0x33] + 8) + 0x14) + 5;
  (**(code **)(*(int *)param_1[0x2b] + 0x10))(&local_1c);
  (**(code **)(*(int *)param_1[0x32] + 0x38))(1);
  (**(code **)(*(int *)param_1[0x33] + 0x38))(1);
  FUN_008c0f30(local_2c,param_1[0x2d],"00:00 ",0xffffff,0x3f800000);
  local_1c = *(int *)(*(int *)(param_1[0x2c] + 8) + 0xc);
  local_18 = *(int *)(*(int *)(param_1[0x2b] + 8) + 0x18) + 10;
  (**(code **)(*(int *)param_1[0x2d] + 0x10))(&local_1c);
  local_20 = *(int *)(*(int *)(param_1[0x2d] + 8) + 0x18) -
             *(int *)(*(int *)(param_1[0x2a] + 8) + 0x10);
  local_24 = iVar2 - iVar1;
  (**(code **)(*param_1 + 0x24))(&local_24);
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
  local_1c = (*piVar4 - piVar4[2]) + -0xa0 + DAT_00d779c4;
  local_18 = 0;
  (**(code **)(*param_1 + 0x1c))(&local_1c,0);
  return;
}



// --- FUN_008c14c0 @ 008c14c0 (251 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_008c14c0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_c [8];
  
  iVar1 = *param_2;
  if (iVar1 == 0x19c) {
    iVar1 = param_2[1];
    if (*(short *)(iVar1 + 0x10) == 3) {
      if (*(int *)(iVar1 + 0x48) != 0) {
        FUN_008c1280();
        FUN_008c1070((float)*(int *)(iVar1 + 0x48),param_1[0x2d],0xffffff);
        param_1[0x35] = (int)((float)*(int *)(iVar1 + 0x48) + _DAT_00d7136c);
      }
      uVar4 = 0x3f800000;
      puVar3 = &LAB_00898eaa;
      uVar2 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar1 + 0x12),&LAB_00898eaa,0x3f800000);
      FUN_008c0f30(local_c,param_1[0x2c],uVar2,puVar3,uVar4);
      uVar4 = 0x3f800000;
      puVar3 = &LAB_00898eaa;
      uVar2 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar1 + 0x44),&LAB_00898eaa,0x3f800000);
      FUN_008c0f30(local_c,param_1[0x2b],uVar2,puVar3,uVar4);
    }
  }
  else {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_008c15c0 @ 008c15c0 (46 bytes) ---

undefined4 * __thiscall FUN_008c15c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfRacingBuyDlg::vftable;
  DAT_00d775d0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008c1600 @ 008c1600 (41 bytes) ---

void __thiscall FUN_008c1600(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    FUN_00638a80(param_3);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008c1630 @ 008c1630 (203 bytes) ---

void __fastcall FUN_008c1630(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_8;
  
  iVar3 = 300;
  local_8 = 5;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ElfRacingBuyCoinWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(0);
      }
    }
    iVar3 = iVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(300);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfRacingBuyCoinWnd.cpp",300);
    }
    else {
      FUN_009c0f00(1);
    }
  }
  return;
}



// --- FUN_008c1700 @ 008c1700 (134 bytes) ---

void __thiscall FUN_008c1700(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_8;
  
  *(int *)(param_1 + 0xb4) = param_2 + -300;
  iVar3 = 300;
  local_8 = 5;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\ElfRacingBuyCoinWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(iVar3 == param_2);
      }
    }
    iVar3 = iVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



// --- FUN_008c1790 @ 008c1790 (91 bytes) ---

undefined4 __thiscall FUN_008c1790(int *param_1,int *param_2)

{
  if (*param_2 == 0x3e9) {
    FUN_009bfcb0();
    FUN_008c1630();
    (**(code **)(*param_1 + 0x5c))(1);
  }
  else if (*param_2 == 0x3ea) {
    if (DAT_00d775d0 != (int *)0x0) {
      (**(code **)(*DAT_00d775d0 + 0xa4))();
    }
    (**(code **)(*param_1 + 0x5c))(0);
    return 1;
  }
  return 1;
}



// --- FUN_008c17f0 @ 008c17f0 (145 bytes) ---

void __fastcall FUN_008c17f0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12636;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CElfRacingBuyCoinWnd::vftable;
  local_8 = 1;
  if (DAT_00d775d0 != (int *)0x0) {
    (**(code **)(*DAT_00d775d0 + 0xa4))();
  }
  if (param_1[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008c1890 @ 008c1890 (564 bytes) ---

void __fastcall FUN_008c1890(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_44 [4];
  undefined4 local_40;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12653;
  local_10 = ExceptionList;
  uVar3 = *(uint *)(param_1 + 0xb4);
  if (uVar3 != 0xffffffff) {
    if ((*(int *)(param_1 + 0xa8) == 0) ||
       (ExceptionList = &local_10,
       (uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 3) <= uVar3)) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    iVar6 = *(int *)(param_1 + 0xa8);
    iVar2 = FUN_00604210();
    uVar3 = *(int *)(iVar6 + uVar3 * 8) * 10000;
    iVar6 = (int)uVar3 >> 0x1f;
    if ((*(int *)(iVar2 + 0xfc) <= iVar6) &&
       ((*(int *)(iVar2 + 0xfc) < iVar6 || (*(uint *)(iVar2 + 0xf8) < uVar3)))) {
      local_28 = 2;
      local_24 = 0x30e;
      local_20 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
      ExceptionList = local_10;
      return;
    }
    FUN_009bca80(DAT_00d775d0,1);
    DAT_00d775d0 = (int *)0x0;
    piVar4 = (int *)FUN_00401370(0xd0);
    local_8 = 0;
    local_14 = piVar4;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_009ce420();
      *piVar4 = (int)CElfRacingBuyDlg::vftable;
      DAT_00d775d0 = piVar4;
    }
    local_8 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      local_1c = 0;
      local_18 = 0;
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3939);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      FUN_00409840(iVar6);
      local_8 = 1;
      local_14 = (int *)FUN_008c2050(*(undefined4 *)(param_1 + 0xb4));
      iVar6 = FUN_008c2050(*(undefined4 *)(param_1 + 0xb4));
      FUN_004ff500(local_44,"%ld,%ld",*local_14,*(undefined4 *)(iVar6 + 4));
      puVar5 = (undefined4 *)FUN_008c2050(*(undefined4 *)(param_1 + 0xb4));
      uVar1 = *puVar5;
      *(undefined4 *)(param_1 + 0xb8) = uVar1;
      FUN_009d02a0(local_44,&local_1c,3,uVar1,1,0,0,0);
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar6 + 0x18) < 0x10) {
        iVar6 = iVar6 + 4;
      }
      else {
        iVar6 = *(int *)(iVar6 + 4);
      }
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_009ce5a0(iVar6,iVar2,0);
      FUN_009ce170();
      (**(code **)(*piVar4 + 0x18))(0,0x19,1);
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c1ad0 @ 008c1ad0 (214 bytes) ---

undefined4 FUN_008c1ad0(int param_1)

{
  uint uVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfRacingBuyCoinWnd.cpp",0x41);
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (uVar1 < 0x7d1) {
    if (uVar1 != 2000) {
      if (uVar1 == 1000) {
        FUN_008c1890();
        return 1;
      }
      if (uVar1 != 0x3e9) goto LAB_008c1b5d;
    }
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xef,&local_c);
    return 1;
  }
  if (uVar1 == 0x7d1) {
    local_18 = 0xd8;
    local_14 = 0xef;
    local_10 = 0x3936;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    return 1;
  }
LAB_008c1b5d:
  if (4 < uVar1 - 300) {
    return 1;
  }
  FUN_008c1700(uVar1);
  return 1;
}



// --- FUN_008c1bb0 @ 008c1bb0 (114 bytes) ---

undefined4 * __fastcall FUN_008c1bb0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfRacingBuyCoinWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  local_8 = 1;
  param_1[0x2d] = 0xffffffff;
  param_1[0x2e] = 0;
  FUN_009c0290(0xef);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008c1c30 @ 008c1c30 (760 bytes) ---

undefined4 __fastcall FUN_008c1c30(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 ****ppppuVar9;
  char *pcVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_40 [4];
  undefined4 ***local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12685;
  local_10 = ExceptionList;
  uVar2 = *(uint *)(param_1 + 0xac);
  ExceptionList = &local_10;
  local_1c = param_1;
  if (uVar2 < *(uint *)(param_1 + 0xa8)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  uVar3 = *(uint *)(param_1 + 0xa8);
  if (*(uint *)(param_1 + 0xac) < uVar3) {
    FUN_004dd294();
  }
  if (uVar3 != uVar2) {
    uVar5 = FUN_00b445d0(uVar2,*(undefined4 *)(param_1 + 0xac),uVar3);
    *(undefined4 *)(param_1 + 0xac) = uVar5;
  }
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1d4);
  iVar6 = FUN_004dcc30();
  if (0 < iVar6) {
    local_24 = 10;
    local_20 = (undefined4 *)iVar6;
    FUN_00b78910(&local_24);
  }
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1d5);
  iVar6 = FUN_004dcc30();
  if (0 < iVar6) {
    local_24 = 0x32;
    local_20 = (undefined4 *)iVar6;
    FUN_00b78910(&local_24);
  }
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1d6);
  iVar6 = FUN_004dcc30();
  if (0 < iVar6) {
    local_24 = 100;
    local_20 = (undefined4 *)iVar6;
    FUN_00b78910(&local_24);
  }
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1d7);
  iVar6 = FUN_004dcc30();
  if (0 < iVar6) {
    local_24 = 0xfa;
    local_20 = (undefined4 *)iVar6;
    FUN_00b78910(&local_24);
  }
  (**(code **)(*DAT_00d7c4e4 + 100))(0x1d8);
  iVar6 = FUN_004dcc30();
  if (0 < iVar6) {
    local_24 = 500;
    local_20 = (undefined4 *)iVar6;
    FUN_00b78910(&local_24);
  }
  puVar4 = *(undefined4 **)(param_1 + 0xa8);
  if ((puVar4 != (undefined4 *)0x0) && (*(int *)(param_1 + 0xac) - (int)puVar4 >> 3 == 5)) {
    if (*(undefined4 **)(param_1 + 0xac) < puVar4) {
      FUN_004dd294();
    }
    iVar6 = 200;
    local_14 = 200;
    local_18 = 5;
    local_20 = puVar4;
    do {
      if (*(int *)(local_1c + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CText::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        uVar5 = FUN_009c0700(iVar6);
        piVar7 = (int *)___RTDynamicCast(uVar5,uVar11,pTVar12,pTVar13,uVar14);
        if (piVar7 == (int *)0x0) {
          FUN_009bfc70("..\\ElfRacingBuyCoinWnd.cpp",iVar6);
        }
        else {
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3933);
          if (*(uint *)(iVar6 + 0x18) < 0x10) {
            pcVar10 = (char *)(iVar6 + 4);
          }
          else {
            pcVar10 = *(char **)(iVar6 + 4);
          }
          local_28 = 0xf;
          local_2c = 0;
          local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
          pcVar8 = pcVar10;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
          local_8 = 0;
          if (param_1 == -0xa4) {
            FUN_004dd294();
          }
          puVar4 = local_20;
          if ((*(undefined4 **)(param_1 + 0xac) <= local_20) &&
             (FUN_004dd294(), *(undefined4 **)(param_1 + 0xac) <= puVar4)) {
            FUN_004dd294();
          }
          FUN_004ff500(local_40,"%ld,%ld",*puVar4,puVar4[1]);
          ppppuVar9 = (undefined4 ****)local_3c[0];
          if (local_28 < 0x10) {
            ppppuVar9 = local_3c;
          }
          (**(code **)(*piVar7 + 0x48))(ppppuVar9,DAT_00d44290,1);
          local_8 = 0xffffffff;
          if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_3c[0]);
          }
          local_28 = 0xf;
          local_2c = 0;
          local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
          iVar6 = local_14;
        }
      }
      iVar6 = iVar6 + 1;
      local_14 = iVar6;
      if (param_1 == -0xa4) {
        FUN_004dd294();
      }
      if (*(undefined4 **)(param_1 + 0xac) <= local_20) {
        FUN_004dd294();
      }
      local_20 = local_20 + 2;
      local_18 = local_18 + -1;
      if (local_18 == 0) {
        ExceptionList = local_10;
        return 1;
      }
    } while( true );
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008c1f30 @ 008c1f30 (283 bytes) ---

byte __thiscall FUN_008c1f30(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  param_2 = 0;
  bVar2 = FUN_006e3de0(&param_2,2000,"..\\ElfRacingBuyCoinWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],1000,0x127,"..\\ElfRacingBuyCoinWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x3e9,0x24f,"..\\ElfRacingBuyCoinWnd.cpp");
  bVar5 = FUN_008c1c30();
  bVar5 = bVar2 & 1 & bVar3 & bVar4 & bVar5;
  param_2 = 300;
  local_8 = 5;
  do {
    if (param_1[1] == 0) {
      bVar8 = false;
    }
    else {
      uVar12 = 0;
      pTVar11 = &CButton::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar6 = FUN_009c0700(param_2);
      iVar7 = ___RTDynamicCast(uVar6,uVar9,pTVar10,pTVar11,uVar12);
      if (iVar7 == 0) {
        FUN_009bfc70("..\\ElfRacingBuyCoinWnd.cpp",param_2);
      }
      bVar8 = iVar7 != 0;
    }
    bVar5 = bVar5 & bVar8;
    param_2 = param_2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_006d36d0(param_1[1],100,0x3937,"..\\ElfRacingBuyCoinWnd.cpp");
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar5;
}




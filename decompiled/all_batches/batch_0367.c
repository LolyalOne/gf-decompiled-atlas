// === GrandFantasia.exe FULL DECOMPILE batch_0367.c (funcs 14641..14680 / 52225) ===

// --- FUN_007885c0 @ 007885c0 (697 bytes) ---

undefined4 __thiscall FUN_007885c0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  int local_10;
  undefined1 local_c [4];
  int *local_8;
  
  iVar1 = *param_2;
  local_8 = param_1;
  if (iVar1 < 0x158) {
    if (iVar1 == 0x157) {
      local_10 = *(int *)param_1[0x34];
      local_14 = param_1 + 0x33;
      while( true ) {
        piVar6 = local_14;
        iVar1 = param_1[0x34];
        if ((local_14 == (int *)0x0) || (local_14 != param_1 + 0x33)) {
          FUN_004dd294();
        }
        if (local_10 == iVar1) break;
        if (piVar6 == (int *)0x0) {
          FUN_004dd294();
        }
        if (local_10 == piVar6[1]) {
          FUN_004dd294();
        }
        *(undefined4 *)(local_10 + 0x10) = 0;
        FUN_00b36cd0();
      }
      FUN_00787000();
      return 1;
    }
    if (iVar1 == 0x155) {
      iVar1 = param_2[1];
      uVar7 = 0;
      if (iVar1 != 0) {
        param_2 = (undefined4 *)0x0;
        FUN_006a4260(5,&param_2);
        for (; (*(int *)(iVar1 + 0x18) != 0 &&
               (uVar7 < (uint)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18) >> 2)));
            uVar7 = uVar7 + 1) {
          piVar6 = (int *)FUN_0060f2f0(uVar7);
          iVar5 = *piVar6;
          if (iVar5 - 6U < 5) {
            param_2 = (int *)FUN_0060f2f0(uVar7);
            puVar4 = (undefined4 *)FUN_0060f2f0(iVar5 - 6U);
            *puVar4 = *param_2;
          }
        }
        FUN_007888c0();
        for (uVar7 = 0;
            (piVar6 = local_8, iVar5 = *(int *)(iVar1 + 0x48), iVar5 != 0 &&
            (uVar7 < (uint)(*(int *)(iVar1 + 0x4c) - iVar5 >> 3))); uVar7 = uVar7 + 1) {
          if ((iVar5 == 0) || ((uint)(*(int *)(iVar1 + 0x4c) - iVar5 >> 3) <= uVar7)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)(iVar1 + 0x48);
          if ((*(int *)(iVar1 + 0x48) == 0) ||
             ((uint)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) >> 3) <= uVar7)) {
            FUN_004dd294();
          }
          local_14 = *(int **)(*(int *)(iVar1 + 0x48) + uVar7 * 8);
          local_10 = *(int *)(iVar5 + uVar7 * 8 + 4);
          FUN_00b57430(local_28,&local_14);
        }
        cVar2 = FUN_0070b400(local_8 + 0x2c,0x520a,"..\\IsleAltarWnd.cpp");
        if (cVar2 != '\0') {
          FUN_009d3fb0(0);
        }
        FUN_009bfcb0();
        FUN_00787000();
        (**(code **)(*piVar6 + 0x5c))(1);
        return 1;
      }
    }
    else if ((iVar1 == 0x156) && (iVar1 = param_2[1], iVar1 != 0)) {
      if (*(short *)(iVar1 + 0x10) == 10) {
        uVar7 = *(int *)(iVar1 + 0x14) - 6;
        if (-1 < (int)uVar7) {
          uVar3 = FUN_009d2a70();
          if (uVar7 < uVar3) {
            puVar4 = (undefined4 *)FUN_0060f2f0(uVar7);
            *puVar4 = *(undefined4 *)(iVar1 + 0x18);
          }
        }
        FUN_006fb9a0(local_c,iVar1 + 0x1c);
        local_10 = param_1[0x34];
        local_14 = param_1 + 0x33;
        cVar2 = FUN_009ef250(&local_14);
        if (cVar2 != '\0') {
          iVar5 = FUN_0087bd80();
          *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar1 + 0x20);
        }
      }
      FUN_00787000();
      return 1;
    }
  }
  else if (iVar1 == 0x3ea) {
    cVar2 = FUN_009bf150();
    if (cVar2 != '\0') {
      local_1c = 0x3ea;
      local_18 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xe4,&local_1c);
      (**(code **)(*param_1 + 0x5c))(0);
    }
  }
  return 1;
}



// --- FUN_00788880 @ 00788880 (55 bytes) ---

undefined4 * __thiscall FUN_00788880(undefined4 *param_1,byte param_2)

{
  *param_1 = CIsleElfWorkWnd::CSetWorkElfDlg::vftable;
  if (DAT_00d76fa4 != 0) {
    *(undefined4 *)(DAT_00d76fa4 + 0xe4) = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007888c0 @ 007888c0 (43 bytes) ---

void __fastcall FUN_007888c0(int param_1)

{
  FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_007888f0 @ 007888f0 (30 bytes) ---

undefined4 __thiscall FUN_007888f0(undefined4 param_1,byte param_2)

{
  FUN_00787e20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00788920 @ 00788920 (30 bytes) ---

undefined4 __thiscall FUN_00788920(undefined4 param_1,byte param_2)

{
  FUN_00788100();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00788950 @ 00788950 (22 bytes) ---

bool FUN_00788950(int param_1,int param_2)

{
  return *(uint *)(param_2 + 0x20) <= *(uint *)(param_1 + 0x20);
}



// --- FUN_00788980 @ 00788980 (39 bytes) ---

undefined4 * __thiscall FUN_00788980(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CIsleWnd::CCreateIsleDlg::vftable;
  DAT_00d76fc4 = param_1;
  return param_1;
}



// --- FUN_007889d0 @ 007889d0 (51 bytes) ---

void __thiscall FUN_007889d0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0063b970(param_1 + 0x34,param_1[0x3b]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00788a10 @ 00788a10 (46 bytes) ---

uint __thiscall FUN_00788a10(int param_1,int param_2,undefined4 *param_3)

{
  uint in_EAX;
  
  if ((*(int *)(param_1 + 0x138) != 0) && (in_EAX = param_2 - 11000, in_EAX < 6)) {
    *param_3 = 2;
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_00788a40 @ 00788a40 (364 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00788a40(int param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  if ((*(int *)(param_1 + 0xc0) != 0) &&
     (iVar2 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(param_1 + 0xe4) + '\x01'), iVar2 != 0)) {
    iVar4 = **(int **)(param_1 + 0xc0);
    uVar3 = FUN_004fea80("%lu/%lu",*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(iVar2 + 0x68),
                         DAT_00d44290,1);
    (**(code **)(iVar4 + 0x48))(uVar3);
    iVar2 = *(int *)(*(int *)(param_1 + 0xc0) + 8);
    if ((*param_2 < *(int *)(iVar2 + 0xc)) ||
       (((*(int *)(iVar2 + 0x14) < *param_2 || (param_2[1] < *(int *)(iVar2 + 0x10))) ||
        (*(int *)(iVar2 + 0x18) < param_2[1])))) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x38))(uVar3);
  }
  iVar2 = 11000;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CSlot::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar3 = FUN_009c0700(iVar2);
      iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
      *(int *)(param_1 + 0xb8) = iVar4;
      if (iVar4 == 0) {
        FUN_009bfc70("..\\IsleWnd.cpp",iVar2);
      }
      if (*(int *)(param_1 + 0xb8) != 0) {
        FUN_00605bf0();
        uVar5 = FUN_00621aa0();
        fVar1 = _DAT_00c468a0;
        if (uVar5 < *(uint *)(param_1 + 0xf0)) {
          FUN_00605bf0();
          iVar4 = FUN_00621aa0();
          iVar4 = *(int *)(param_1 + 0xf0) - iVar4;
          fVar1 = (float)iVar4;
          if (iVar4 < 0) {
            fVar1 = fVar1 + (float)_DAT_00c45500;
          }
          fVar1 = 1.0 - fVar1 * (float)_DAT_00c9bfb8;
        }
        FUN_009c35b0(fVar1);
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x2afe);
  return;
}



// --- FUN_00788bb0 @ 00788bb0 (236 bytes) ---

void __fastcall FUN_00788bb0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CEdit::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    local_8 = param_1;
    uVar2 = FUN_009c0700(31000);
    iVar3 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    *(int *)(param_1 + 0xac) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      cVar1 = FUN_0070b400(&local_8,40000,"..\\IsleWnd.cpp");
      if (cVar1 != '\0') {
        iVar3 = *(int *)(param_1 + 0xac);
        if (*(int *)(iVar3 + 0x70) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0xac) + 0x50);
        if (iVar4 < 1) {
          iVar4 = 1;
        }
        if (iVar4 < iVar6) {
          iVar6 = iVar4;
        }
        iVar5 = *(int *)(iVar3 + 0x58);
        if (iVar4 - iVar6 < *(int *)(iVar3 + 0x58)) {
          iVar5 = iVar4 - iVar6;
        }
        FUN_009d3f30(iVar4);
        FUN_009d3f70(0);
        FUN_009d4070(iVar6);
        FUN_009d3fb0(iVar5);
        FUN_009d42e0();
      }
    }
  }
  return;
}



// --- FUN_00788ca0 @ 00788ca0 (225 bytes) ---

void __fastcall FUN_00788ca0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CEdit::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(31000);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    *(int *)(param_1 + 0xac) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      FUN_006e3de0(local_8,21000,"..\\IsleWnd.cpp");
      FUN_006e3de0(local_c,0x5209,"..\\IsleWnd.cpp");
      iVar3 = *(int *)(param_1 + 0xac);
      iVar1 = *(int *)(iVar3 + 0x58);
      if (*(int *)(iVar3 + 0x70) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
      }
      iVar3 = *(int *)(iVar3 + 0x50);
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      FUN_009c0f00(uVar2);
      if (iVar4 - iVar1 <= iVar3) {
        FUN_009c0f00(3);
        return;
      }
      FUN_009c0f00(0);
    }
  }
  return;
}



// --- FUN_00788d90 @ 00788d90 (270 bytes) ---

undefined4 __thiscall FUN_00788d90(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x5209) {
    if (uVar1 == 21000) {
      cVar2 = FUN_0070b390(param_1 + 0xac,31000,"..\\IsleWnd.cpp");
      if (cVar2 != '\0') {
        FUN_009c77b0(1);
        FUN_00788bb0();
        return 1;
      }
    }
    else {
      if (uVar1 == 20000) {
        FUN_0063bbc0(*(undefined4 *)(param_1 + 0xb0));
        local_14 = 0x3ea;
        local_10 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xa8,&local_14);
        return 1;
      }
      if (uVar1 == 0x4e21) {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xa8,&local_c);
        return 1;
      }
    }
  }
  else if (uVar1 == 0x5209) {
    cVar2 = FUN_0070b390(param_1 + 0xac,31000,"..\\IsleWnd.cpp");
    if (cVar2 != '\0') {
      FUN_009c7b70(1);
      FUN_00788bb0();
    }
  }
  return 1;
}



// --- FUN_00788ea0 @ 00788ea0 (136 bytes) ---

undefined4 __thiscall FUN_00788ea0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 40000) {
    cVar2 = FUN_0070b390((int *)(param_1 + 0xac),31000,"..\\IsleWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *(int *)(param_1 + 0xac);
      if (*(int *)(iVar1 + 0x70) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
      }
      iVar3 = iVar3 - *(int *)(iVar1 + 0x50);
      if (iVar3 < param_3) {
        param_3 = iVar3;
      }
      param_3 = param_3 - *(int *)(iVar1 + 0x58);
      if (param_3 < 0) {
        FUN_009c77b0(-param_3);
        FUN_00788ca0();
        return 1;
      }
      if (0 < param_3) {
        FUN_009c7b70(param_3);
      }
      FUN_00788ca0();
    }
  }
  return 1;
}



// --- FUN_00788f30 @ 00788f30 (81 bytes) ---

void __fastcall FUN_00788f30(undefined4 *param_1)

{
  *param_1 = CIsleRecordWnd::vftable;
  DAT_00d76fbc = 0;
  if (0xf < (uint)param_1[0x34]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2f]);
  }
  param_1[0x34] = 0xf;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00788f90 @ 00788f90 (207 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00789042) */

byte __thiscall FUN_00788f90(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06d48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x2e89,"..\\IsleWnd.cpp");
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x4e21,0x128,"..\\IsleWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),30000,0x2e8a,"..\\IsleWnd.cpp");
    bVar4 = bVar2 & 1 & bVar3 & bVar4;
    if (bVar4 != 0) {
      FUN_009bfcb0();
    }
    ExceptionList = local_10;
    return bVar4;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00789070 @ 00789070 (296 bytes) ---

void __thiscall FUN_00789070(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2e7d);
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
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  if (iVar2 == 0) {
    FUN_0063bc50(*(undefined4 *)(param_1 + 0xc4));
    return;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ebf);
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
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  if (iVar2 == 0) {
    FUN_0063bce0(*(undefined4 *)(param_1 + 0xc4));
    return;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2e7e);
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
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  if (iVar2 == 0) {
    FUN_0063bbc0(*(undefined4 *)(param_1 + 0xc4));
  }
  return;
}



// --- FUN_007891a0 @ 007891a0 (197 bytes) ---

void __thiscall FUN_007891a0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(local_8 + 0x2e7f);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar7 = (char *)(iVar3 + 4);
    }
    else {
      pcVar7 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar7;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    uVar5 = (int)pcVar4 - (int)(pcVar7 + 1);
    uVar2 = *(uint *)(param_2 + 0x14);
    uVar6 = uVar2;
    if (uVar5 <= uVar2) {
      uVar6 = uVar5;
    }
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      iVar3 = param_2 + 4;
    }
    else {
      iVar3 = *(int *)(param_2 + 4);
    }
    iVar3 = FUN_004fe2e0(iVar3,pcVar7,uVar6);
    if (((iVar3 == 0) && (uVar5 <= uVar2)) && (uVar2 == uVar5)) break;
    local_8 = local_8 + 1;
    if (9 < local_8) {
      return;
    }
  }
  if (*(short *)(param_1 + 0xc4) != local_8) {
    FUN_0063bf20(local_8);
  }
  return;
}



// --- FUN_00789270 @ 00789270 (491 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0078943e) */

byte __thiscall FUN_00789270(int *param_1,undefined4 param_2)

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
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06d5a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006d36d0(param_1[1],30000,0x2e4b,"..\\IsleWnd.cpp");
    bVar3 = FUN_006d36d0(param_1[1],0x7531,0x2e4c,"..\\IsleWnd.cpp");
    bVar4 = FUN_006d36d0(param_1[1],0x7532,0x2e4d,"..\\IsleWnd.cpp");
    bVar5 = FUN_006d36d0(param_1[1],0x7595,0x2e50,"..\\IsleWnd.cpp");
    bVar6 = FUN_006d36d0(param_1[1],0x7596,0x2e51,"..\\IsleWnd.cpp");
    bVar7 = FUN_006d36d0(param_1[1],0x75f8,0x2e4f,"..\\IsleWnd.cpp");
    bVar8 = FUN_006d36d0(param_1[1],0x75f9,0x2e50,"..\\IsleWnd.cpp");
    bVar9 = FUN_006d36d0(param_1[1],0x75fa,0x2e52,"..\\IsleWnd.cpp");
    bVar10 = FUN_006d36d0(param_1[1],0x4e84,0x2e54,"..\\IsleWnd.cpp");
    bVar11 = FUN_006d36d0(param_1[1],0x4e85,0x2e55,"..\\IsleWnd.cpp");
    bVar12 = FUN_006d36d0(param_1[1],0x4ee8,0x2e56,"..\\IsleWnd.cpp");
    bVar13 = FUN_006d36d0(param_1[1],0x4ee9,0x128,"..\\IsleWnd.cpp");
    bVar14 = FUN_006d6e20(param_1 + 0x30,33000,"..\\IsleWnd.cpp");
    bVar14 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
             bVar12 & bVar13 & bVar14;
    if (bVar14 != 0) {
      FUN_009bfcb0();
    }
    (**(code **)(*param_1 + 0x5c))(0);
    ExceptionList = local_10;
    return bVar14;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00789460 @ 00789460 (142 bytes) ---

undefined4 * __fastcall FUN_00789460(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06d7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CIsleRecordWnd::vftable;
  FUN_0078db60();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_009c0290(0xa8);
  FUN_009bf5a0();
  if (DAT_00d76fbc != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIsleRecordWnd!","UI.log",
                 "..\\IsleWnd.cpp",0x2b);
  }
  DAT_00d76fbc = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007894f0 @ 007894f0 (1606 bytes) ---

void __fastcall FUN_007894f0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ****ppppuVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 ****ppppuVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_d0 [4];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_c0;
  int local_bc;
  undefined1 local_ac [4];
  uint local_a8;
  undefined4 local_98;
  uint local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 ***local_7c [4];
  undefined4 local_6c;
  uint local_68;
  undefined4 ***local_60 [4];
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 ***local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06dcf;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar13 = 0;
    pTVar12 = &CEdit::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar10 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(31000);
    iVar3 = ___RTDynamicCast(uVar2,uVar10,pTVar11,pTVar12,uVar13);
    *(int *)(param_1 + 0xac) = iVar3;
    if (iVar3 == 0) {
      FUN_009bfc70("..\\IsleWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      FUN_009c5940();
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
      FUN_004096a0(&DAT_00c455b4,1);
      local_8 = 0;
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2eb3);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar7 = (char *)(iVar3 + 4);
      }
      else {
        pcVar7 = *(char **)(iVar3 + 4);
      }
      pcVar4 = pcVar7;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_00404210(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
      local_90 = *(undefined4 *)(param_1 + 0xd4);
      local_8c = 0;
      FUN_00a2e2e8(local_d0,&local_90);
      pcVar4 = (char *)FUN_004fea80("%ld-%ld-%ld %ld:%ld",local_bc + 0x76c,local_c0 + 1,local_c4,
                                    local_c8,local_cc);
      local_68 = 0xf;
      local_6c = 0;
      local_7c[0] = (undefined4 ***)((uint)local_7c[0] & 0xffffff00);
      pcVar7 = pcVar4;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar7 - (int)(pcVar4 + 1));
      uVar8 = *(int *)(param_1 + 0xd8) - *(int *)(param_1 + 0xd4);
      local_8._0_1_ = 1;
      pcVar4 = (char *)FUN_004fea80("%02d:%02d",uVar8 / 0xe10,(uVar8 % 0xe10) / 0x3c);
      local_4c = 0xf;
      local_50 = 0;
      local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
      pcVar7 = pcVar4;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar7 - (int)(pcVar4 + 1));
      local_8._0_1_ = 2;
      ppppuVar9 = (undefined4 ****)local_60[0];
      if (local_4c < 0x10) {
        ppppuVar9 = local_60;
      }
      ppppuVar5 = (undefined4 ****)local_7c[0];
      if (local_68 < 0x10) {
        ppppuVar5 = local_7c;
      }
      FUN_004ff500(local_48,"%s,%s",ppppuVar5,ppppuVar9);
      FUN_00404210(&DAT_00c57478,2);
      if (0 < *(short *)(param_1 + 0xdc)) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2eb4);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_00409840(iVar3);
        local_8._0_1_ = 3;
        if (*(uint *)(param_1 + 0xd0) < 0x10) {
          iVar3 = param_1 + 0xbc;
        }
        else {
          iVar3 = *(int *)(param_1 + 0xbc);
        }
        FUN_004ff500(local_2c,"%s,%ld,%ld",iVar3,(int)*(short *)(param_1 + 0xdc),
                     (int)*(short *)(param_1 + 0xde));
        FUN_00404100(local_2c,0,0xffffffff);
        FUN_00404210(&DAT_00c455b4,1);
        local_8._0_1_ = 2;
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28[0]);
        }
      }
      if (0 < *(short *)(param_1 + 0xe0)) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2eb5);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_00409840(iVar3);
        local_8._0_1_ = 4;
        if (*(uint *)(param_1 + 0xd0) < 0x10) {
          iVar3 = param_1 + 0xbc;
        }
        else {
          iVar3 = *(int *)(param_1 + 0xbc);
        }
        FUN_004ff500(local_2c,"%s,%ld,%ld",iVar3,(int)*(short *)(param_1 + 0xe0),
                     (int)*(short *)(param_1 + 0xe2));
        FUN_00404100(local_2c,0,0xffffffff);
        FUN_00404210(&DAT_00c455b4,1);
        local_8._0_1_ = 2;
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28[0]);
        }
      }
      if ((*(int *)(param_1 + 0xe4) != 0) &&
         (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(param_1 + 0xe8)), iVar3 != 0))
      {
        local_88 = *(undefined4 *)(param_1 + 0xe4);
        local_84 = 0;
        FUN_00a2e2e8(local_d0,&local_88);
        uVar2 = FUN_004fea80("%ld:%ld",local_c8,local_cc);
        FUN_00409840(uVar2);
        local_8._0_1_ = 5;
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2ee9);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          iVar6 = iVar6 + 4;
        }
        else {
          iVar6 = *(int *)(iVar6 + 4);
        }
        FUN_00409840(iVar6);
        local_8._0_1_ = 6;
        if (*(uint *)(iVar3 + 0x5c) < 0x10) {
          iVar3 = iVar3 + 0x48;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x48);
        }
        ppppuVar9 = (undefined4 ****)local_28[0];
        if (local_14 < 0x10) {
          ppppuVar9 = local_28;
        }
        if (*(uint *)(param_1 + 0xd0) < 0x10) {
          iVar6 = param_1 + 0xbc;
        }
        else {
          iVar6 = *(int *)(param_1 + 0xbc);
        }
        FUN_004ff500(local_ac,"%s,%s,%s",iVar6,ppppuVar9,iVar3);
        FUN_00404100(local_ac,0,0xffffffff);
        FUN_00404210(&DAT_00c455b4,1);
        if (0xf < local_94) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_a8);
        }
        local_94 = 0xf;
        local_98 = 0;
        local_a8 = local_a8 & 0xffffff00;
        local_8._0_1_ = 2;
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28[0]);
        }
      }
      if (0 < *(int *)(param_1 + 0xec)) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2eea);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_00409840(iVar3);
        local_8._0_1_ = 7;
        if (*(uint *)(param_1 + 0xd0) < 0x10) {
          iVar3 = param_1 + 0xbc;
        }
        else {
          iVar3 = *(int *)(param_1 + 0xbc);
        }
        FUN_004ff500(local_2c,"%s,%ld,%ld",iVar3,*(undefined4 *)(param_1 + 0xec),
                     *(undefined4 *)(param_1 + 0xf0));
        FUN_00404100(local_2c,0,0xffffffff);
        FUN_00404210(&DAT_00c455b4,1);
        local_8._0_1_ = 2;
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28[0]);
        }
      }
      if (0 < *(short *)(param_1 + 0xf4)) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2eeb);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_00409840(iVar3);
        local_8._0_1_ = 8;
        if (*(uint *)(param_1 + 0xd0) < 0x10) {
          iVar3 = param_1 + 0xbc;
        }
        else {
          iVar3 = *(int *)(param_1 + 0xbc);
        }
        FUN_004ff500(local_2c,"%s,%ld",iVar3,(int)*(short *)(param_1 + 0xf6));
        FUN_00404100(local_2c,0,0xffffffff);
        FUN_00404210(&DAT_00c455b4,1);
        local_8._0_1_ = 2;
        if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28[0]);
        }
      }
      FUN_009c98d0(local_48);
      FUN_00788bb0();
      if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_60[0]);
      }
      local_4c = 0xf;
      local_50 = 0;
      local_60[0] = (undefined4 ***)((uint)local_60[0] & 0xffffff00);
      if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_7c[0]);
      }
      local_68 = 0xf;
      local_6c = 0;
      local_7c[0] = (undefined4 ***)((uint)local_7c[0] & 0xffffff00);
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00789b60 @ 00789b60 (505 bytes) ---

void __thiscall FUN_00789b60(int *param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 ******ppppppuVar5;
  undefined4 uVar6;
  undefined1 local_58 [28];
  undefined1 local_3c [4];
  undefined4 *****local_38 [4];
  int local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06df4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  if (param_2 == 0) {
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (undefined4 *****)((uint)local_38[0] & 0xffffff00);
    ExceptionList = &local_10;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    FUN_009cf100(local_3c);
    if (local_28 != 0) {
      cVar2 = FUN_006d2b00(local_3c);
      if (cVar2 == '\0') {
        local_20 = 2;
        local_1c = 0x2471;
        local_18 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
        if (local_24 < 0x10) {
          ExceptionList = local_10;
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38[0]);
      }
      iVar3 = FUN_00401370(0xf0);
      local_8._0_1_ = 1;
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0078d450(param_1[0x34]);
      }
      local_8._0_1_ = 0;
      uVar1 = (undefined1)local_8;
      local_8._0_1_ = 0;
      if (iVar3 == 0) {
        local_8._0_1_ = uVar1;
        local_18 = (undefined1 *)FUN_005f96d0(0x2471);
        local_1c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
      }
      else {
        local_1c = 0;
        local_18 = (undefined1 *)0x0;
        uVar4 = FUN_005f96d0(0x2fd2);
        FUN_00409840(uVar4);
        local_8 = CONCAT31(local_8._1_3_,2);
        ppppppuVar5 = (undefined4 ******)local_38[0];
        if (local_24 < 0x10) {
          ppppppuVar5 = local_38;
        }
        FUN_004ff500(local_58,&DAT_00c4f13c,ppppppuVar5);
        cVar2 = FUN_009d02a0(local_58,&local_1c,3,0,1,0,0,0);
        if (cVar2 != '\0') {
          FUN_004095b0(local_3c,0,0xffffffff);
          uVar4 = FUN_005f96d0(0x127);
          uVar6 = FUN_005f96d0(0x128);
          FUN_009ce5a0(uVar4,uVar6,0);
          FUN_009ce170();
          param_1 = local_14;
        }
        FUN_006703d0();
      }
    }
    local_8 = 0xffffffff;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38[0]);
    }
    local_24 = 0xf;
    local_28 = 0;
    local_38[0] = (undefined4 *****)((uint)local_38[0] & 0xffffff00);
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0xa4))();
  ExceptionList = local_10;
  return;
}



// --- FUN_00789d80 @ 00789d80 (215 bytes) ---

undefined4 __thiscall
FUN_00789d80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  puStack_c = &LAB_00c06e06;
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



// --- FUN_00789e60 @ 00789e60 (480 bytes) ---

undefined4
FUN_00789e60(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_30 [28];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06e23;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar4 = param_2;
  uVar5 = param_3;
  if (((((param_1 == 0) || (uVar4 = param_5, uVar5 = param_6, param_4 == 0)) &&
       (iVar2 = FUN_00697b80(0,uVar4,uVar5), iVar2 != 0)) &&
      ((*(int *)(iVar2 + 0x5c) != 0 &&
       (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c)), iVar3 != 0)))) &&
     (((*(byte *)(iVar3 + 0xac) & 0x80) != 0 && ((*(byte *)(iVar2 + 0x91) & 8) == 0)))) {
    iVar2 = FUN_00401370(0xe8);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0071c590(param_1,param_2,param_3,param_4,param_5,param_6);
    }
    local_8 = 0xffffffff;
    *(int *)(local_14 + 0x13c) = iVar2;
    if (iVar2 != 0) {
      uVar4 = FUN_005f96d0(0x219);
      FUN_00409840(uVar4);
      local_8 = 1;
      if ((*(int *)(local_14 + 0x13c) != 0) &&
         (cVar1 = FUN_0071e3f0(local_30,0,0,3,0,1), cVar1 == '\x01')) {
        iVar2 = FUN_005f96d0(0x127);
        iVar3 = FUN_005f96d0(0x128);
        if ((iVar2 != 0) && (iVar3 != 0)) {
          FUN_009ce5a0(iVar2,iVar3,0);
        }
        FUN_006d1db0(*(undefined4 *)(local_14 + 0x13c));
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      if (*(int **)(local_14 + 0x13c) != (int *)0x0) {
        (**(code **)(**(int **)(local_14 + 0x13c) + 0x98))(1);
        *(undefined4 *)(local_14 + 0x13c) = 0;
      }
      *(undefined4 *)(local_14 + 0x13c) = 0;
      FUN_006703d0();
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_0078a040 @ 0078a040 (243 bytes) ---

undefined4 __thiscall FUN_0078a040(int param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 == 0x156) {
    iVar1 = param_2[1];
    if ((iVar1 != 0) && (*(short *)(iVar1 + 0x10) == 7)) {
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar1 + 0x14);
      FUN_004095b0(iVar1 + 0x4c,0,0xffffffff);
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar1 + 0x18);
      *(undefined2 *)(param_1 + 0xdc) = *(undefined2 *)(iVar1 + 0x1c);
      *(undefined2 *)(param_1 + 0xde) = *(undefined2 *)(iVar1 + 0x20);
      *(undefined2 *)(param_1 + 0xe0) = *(undefined2 *)(iVar1 + 0x24);
      *(undefined2 *)(param_1 + 0xe2) = *(undefined2 *)(iVar1 + 0x28);
      *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(iVar1 + 0x2c);
      *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(iVar1 + 0x30);
      *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(iVar1 + 0x34);
      *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(iVar1 + 0x38);
      *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(iVar1 + 0x3c);
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar1 + 0x40);
      *(undefined2 *)(param_1 + 0xf4) = *(undefined2 *)(iVar1 + 0x44);
      *(undefined2 *)(param_1 + 0xf6) = *(undefined2 *)(iVar1 + 0x48);
      FUN_007894f0();
    }
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_0078a140 @ 0078a140 (486 bytes) ---

undefined4 __fastcall FUN_0078a140(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  iVar5 = *(int *)(DAT_00d76c00 + 8);
  if (iVar5 == 0) {
    return 0;
  }
  uVar1 = *(undefined4 *)(*(int *)(iVar5 + 8) + 4);
  FUN_00604210();
  if (DAT_00d779dc == DAT_00d779d4) {
    return 1;
  }
  iVar4 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  iVar4 = *(int *)(*(int *)(iVar4 + 8) + 4);
  if ((5 < iVar4 - 11000U) ||
     (iVar5 = ___RTDynamicCast(iVar5,0,&CWnd::RTTI_Type_Descriptor,
                               &CContainerWnd::RTTI_Type_Descriptor,0),
     *(int *)(*(int *)(iVar5 + 0x24) + 0x10) != 4)) goto LAB_0078a30b;
  cVar2 = FUN_006d7640(uVar1);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar3 = FUN_006d7760(uVar1);
  local_8 = 0xffffffff;
  local_c = 0xffffffff;
  cVar2 = FUN_00692230(0,uVar3,&local_8,&local_c);
  if (cVar2 == '\0') {
    return 0;
  }
  iVar5 = FUN_00694510(local_8,local_c);
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0x5c));
  if (iVar5 == 0) {
    return 0;
  }
  if (*(int *)(iVar5 + 0xa4) != 0x2d) goto LAB_0078a30b;
  if (iVar4 == 11000) {
    bVar6 = *(int *)(iVar5 + 0xa8) == 0x22;
LAB_0078a2d2:
    if (!bVar6) goto LAB_0078a30b;
  }
  else {
    if (iVar4 == 0x2af9) {
      bVar6 = *(int *)(iVar5 + 0xa8) == 0x23;
      goto LAB_0078a2d2;
    }
    if (iVar4 == 0x2afa) {
      bVar6 = *(int *)(iVar5 + 0xa8) == 0x24;
      goto LAB_0078a2d2;
    }
    if (iVar4 == 0x2afb) {
      bVar6 = *(int *)(iVar5 + 0xa8) == 0x25;
      goto LAB_0078a2d2;
    }
    if (iVar4 == 0x2afc) {
      bVar6 = *(int *)(iVar5 + 0xa8) == 0x26;
      goto LAB_0078a2d2;
    }
    if (iVar4 == 0x2afd) {
      bVar6 = *(int *)(iVar5 + 0xa8) == 0x27;
      goto LAB_0078a2d2;
    }
  }
  cVar2 = FUN_00789e60(0,local_8,local_c,7,0,iVar4 + -11000);
  if (cVar2 == '\0') {
    FUN_00698920(0,local_c,local_8,7,iVar4 + -11000,0);
  }
LAB_0078a30b:
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return 0;
}



// --- FUN_0078a330 @ 0078a330 (420 bytes) ---

undefined4 __thiscall
FUN_0078a330(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06e65;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x138) == 0) {
    return 0;
  }
  uVar6 = param_3 - 11000;
  if (((uVar6 < 6) && (param_4 == 2)) && (*(int *)(param_5 + 4) == 2)) {
    ExceptionList = &local_10;
    for (uVar7 = 0;
        (*(int *)(param_1 + 0x128) != 0 &&
        (uVar7 < (uint)((*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128)) / 0xc)));
        uVar7 = uVar7 + 1) {
      puVar2 = (uint *)FUN_008e4960(uVar7);
      if (*puVar2 == uVar6) {
        iVar1 = *DAT_00d7c4e4;
        iVar3 = FUN_008e4960(uVar7);
        puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x18))(*(undefined4 *)(iVar3 + 4));
        if (puVar4 != (undefined4 *)0x0) {
          *(undefined4 *)(*(int *)(param_1 + 0x138) + 0x5c) = *puVar4;
          *(undefined2 *)(*(int *)(param_1 + 0x138) + 0x6c) = *(undefined2 *)(puVar4 + 0x67);
          *(undefined2 *)(*(int *)(param_1 + 0x138) + 0x6e) = *(undefined2 *)(puVar4 + 0x67);
          FUN_006a1d40((uint)puVar4[0x2b] >> 7 & 0xffffff01);
          *(undefined4 *)(param_5 + 0x48) = *(undefined4 *)(param_1 + 0x138);
          *param_2 = 1;
          ExceptionList = local_10;
          return 1;
        }
        ExceptionList = local_10;
        return 0;
      }
    }
    (**(code **)(*DAT_00d7c4e4 + 0x2c))(*(short *)(param_1 + 0xee) + 0x2e7f);
    local_8 = 0;
                    /* WARNING: Could not recover jumptable at 0x0078a4a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&PTR_LAB_0078a62c)[uVar6])();
    return uVar5;
  }
  return 0;
}



// --- FUN_0078a650 @ 0078a650 (5216 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0078a650(int param_1)

{
  char cVar1;
  float fVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  int *piVar10;
  DWORD DVar11;
  char *pcVar12;
  undefined4 ****ppppuVar13;
  int iVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined1 local_b0 [4];
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [4];
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [4];
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 local_80 [4];
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [4];
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  DWORD local_60;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 ***local_50;
  int local_4c;
  undefined1 local_48 [4];
  int local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 *local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06ec8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_009c0700(0x7533);
    iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleWnd.cpp",0x7533);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2e4e);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        pcVar12 = (char *)(iVar5 + 4);
      }
      else {
        pcVar12 = *(char **)(iVar5 + 4);
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50 = (undefined4 ***)((uint)local_50 & 0xffffff00);
      pcVar6 = pcVar12;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar12,(int)pcVar6 - (int)(pcVar12 + 1));
      local_8 = 0;
      FUN_004ff500(&local_54,&DAT_00c89c54,*(short *)(param_1 + 0xe4) + 1);
      if (*(uint *)(param_1 + 0xe0) < 0x10) {
        iVar5 = param_1 + 0xcc;
      }
      else {
        iVar5 = *(int *)(param_1 + 0xcc);
      }
      ppppuVar13 = (undefined4 ****)local_50;
      if (local_3c < 0x10) {
        ppppuVar13 = &local_50;
      }
      iVar7 = **(int **)(param_1 + 0xa8);
      uVar4 = FUN_004fea80("%s %s",ppppuVar13,iVar5,DAT_00d44290,1);
      (**(code **)(iVar7 + 0x48))(uVar4);
      local_8 = 0xffffffff;
      if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_50);
      }
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(40000);
    iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    *(int *)(param_1 + 0xbc) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleWnd.cpp",40000);
    }
    if (*(int *)(param_1 + 0xbc) != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 8))(*(char *)(param_1 + 0xe4) + '\x01');
      if (iVar5 != 0) {
        FUN_009cd770(*(undefined4 *)(iVar5 + 0x68));
      }
      FUN_009cdd40(*(undefined4 *)(param_1 + 0xe8));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(31000);
    iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleWnd.cpp",31000);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar5 = **(int **)(param_1 + 0xa8);
      uVar4 = FUN_004fea80("%hd/%ld",(int)*(short *)(param_1 + 0xec),300,DAT_00d44290,1);
      (**(code **)(iVar5 + 0x48))(uVar4);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CText::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(0x79e0);
    iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    *(int *)(param_1 + 0xa8) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleWnd.cpp",0x79e0);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(*(short *)(param_1 + 0xee) + 0x2e7f);
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar5,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(0x4e84);
    iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    *(int *)(param_1 + 0xa4) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleWnd.cpp",0x4e84);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(*(int *)(param_1 + 0x134) == 0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(0x4e85);
    iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    *(int *)(param_1 + 0xa4) = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\IsleWnd.cpp",0x4e85);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_009c0f00(*(int *)(param_1 + 0x134) == 1);
    }
  }
  iVar5 = param_1 + 0xf4;
  if (*(int *)(param_1 + 0x134) != 0) {
    iVar5 = param_1 + 0x104;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar4 = FUN_009c0700(0x55f2);
    iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
    *(int *)(param_1 + 0xb0) = iVar7;
    if (iVar7 == 0) {
      FUN_009bfc70("..\\IsleWnd.cpp",0x55f2);
    }
    if (*(int *)(param_1 + 0xb0) != 0) {
      uVar8 = FUN_009d4110();
      iVar7 = *(int *)(iVar5 + 4);
      if (iVar7 != 0) {
        iVar7 = (*(int *)(iVar5 + 8) - iVar7) / 0x24;
      }
      local_18 = 9;
      if (iVar7 < 1) {
        iVar7 = 1;
LAB_0078aac6:
        local_18 = iVar7;
      }
      else if (iVar7 < 9) goto LAB_0078aac6;
      if (iVar7 - local_18 < (int)uVar8) {
        uVar8 = iVar7 - local_18;
      }
      FUN_009d3f30(iVar7);
      FUN_009d3f70(0);
      FUN_009d4070(local_18);
      FUN_009d3fb0(uVar8 & ((int)uVar8 < 0) - 1);
      FUN_009d42e0();
    }
  }
  local_20 = 0;
  uVar8 = FUN_009d4110();
  local_14 = uVar8;
  iVar7 = FUN_006aca10();
  if ((int)uVar8 < iVar7) {
    local_18 = uVar8 * 0x24;
    local_1c = 0x7d01;
    do {
      if (0x7d1b < local_1c) goto LAB_0078af00;
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        iVar14 = local_1c + -1;
        uVar4 = FUN_009c0700(iVar14);
        iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xa8) = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\IsleWnd.cpp",iVar14);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          iVar7 = **(int **)(param_1 + 0xa8);
          uVar4 = FUN_004fea80(&DAT_00c89c54,local_14 + 1,DAT_00d44290,1);
          (**(code **)(iVar7 + 0x48))(uVar4);
        }
      }
      iVar7 = local_1c;
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(local_1c);
        iVar14 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xa8) = iVar14;
        if (iVar14 == 0) {
          FUN_009bfc70("..\\IsleWnd.cpp",iVar7);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          if ((*(int *)(iVar5 + 4) == 0) ||
             ((uint)((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0x24) <= local_14)) {
            FUN_004dd294();
          }
          iVar7 = *(int *)(iVar5 + 4) + 4 + local_18;
          if (*(uint *)(*(int *)(iVar5 + 4) + 0x1c + local_18) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar7,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        iVar14 = local_1c + 1;
        uVar4 = FUN_009c0700(iVar14);
        iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xa8) = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\IsleWnd.cpp",iVar14);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          if ((*(int *)(iVar5 + 4) == 0) ||
             ((uint)((*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4)) / 0x24) <= local_14)) {
            FUN_004dd294();
          }
          local_38 = *(undefined4 *)(*(int *)(iVar5 + 4) + 0x20 + local_18);
          local_34 = 0;
          FUN_00a2e2e8(local_5c,&local_38);
          iVar7 = **(int **)(param_1 + 0xa8);
          uVar4 = FUN_004fea80("%02d/%02d-%02d:%02d",local_4c + 1,local_50,local_54,local_58,
                               DAT_00d44290,1);
          (**(code **)(iVar7 + 0x48))(uVar4);
        }
      }
      local_18 = local_18 + 0x24;
      local_20 = local_20 + 1;
      local_1c = local_1c + 3;
      uVar8 = local_14 + 1;
      local_14 = uVar8;
      iVar7 = FUN_006aca10();
    } while ((int)uVar8 < iVar7);
    if ((int)local_20 < 9) goto LAB_0078ada8;
  }
  else {
LAB_0078ada8:
    local_18 = 9 - local_20;
    iVar5 = local_20 * 3 + 0x7d01;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(iVar5 + -1);
        iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xa8) = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\IsleWnd.cpp",iVar5 + -1);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(iVar5);
        iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xa8) = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\IsleWnd.cpp",iVar5);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(iVar5 + 1);
        iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xa8) = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\IsleWnd.cpp",iVar5 + 1);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      iVar5 = iVar5 + 3;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
LAB_0078af00:
  if (*(int *)(param_1 + 4) == 0) goto LAB_0078aff1;
  uVar18 = 0;
  pTVar17 = &CTrackBar::RTTI_Type_Descriptor;
  pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar15 = 0;
  uVar4 = FUN_009c0700(0x5656);
  iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
  *(int *)(param_1 + 0xb0) = iVar5;
  if (iVar5 == 0) {
    FUN_009bfc70("..\\IsleWnd.cpp",0x5656);
  }
  if (*(int *)(param_1 + 0xb0) == 0) goto LAB_0078aff1;
  uVar8 = FUN_009d4110();
  iVar5 = *(int *)(param_1 + 0x118);
  if (iVar5 != 0) {
    iVar5 = (*(int *)(param_1 + 0x11c) - iVar5) / 0x28;
  }
  iVar7 = 9;
  if (iVar5 < 1) {
    iVar5 = 1;
LAB_0078af9d:
    iVar7 = iVar5;
  }
  else if (iVar5 < 9) goto LAB_0078af9d;
  if (iVar5 - iVar7 < (int)uVar8) {
    uVar8 = iVar5 - iVar7;
  }
  FUN_009d3f30(iVar5);
  FUN_009d3f70(0);
  FUN_009d4070(iVar7);
  FUN_009d3fb0(uVar8 & ((int)uVar8 < 0) - 1);
  FUN_009d42e0();
LAB_0078aff1:
  local_20 = 0;
  uVar8 = FUN_009d4110();
  local_14 = uVar8 * 0x28;
  local_1c = 0x7d65;
  while( true ) {
    iVar5 = *(int *)(param_1 + 0x118);
    if (iVar5 != 0) {
      iVar5 = (*(int *)(param_1 + 0x11c) - iVar5) / 0x28;
    }
    if (iVar5 <= (int)uVar8) break;
    if (0x7d7f < local_1c) goto LAB_0078b416;
    if (*(int *)(param_1 + 4) != 0) {
      uVar18 = 0;
      pTVar17 = &CText::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar15 = 0;
      iVar7 = local_1c + -1;
      uVar4 = FUN_009c0700(iVar7);
      iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
      *(int *)(param_1 + 0xa8) = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\IsleWnd.cpp",iVar7);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        if ((*(int *)(param_1 + 0x118) == 0) ||
           ((uint)((*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118)) / 0x28) <= uVar8)) {
          FUN_004dd294();
        }
        puVar9 = &DAT_00c5f6b8;
        if (*(short *)(local_14 + 0x24 + *(int *)(param_1 + 0x118)) != 0) {
          puVar9 = &DAT_00c4f132;
        }
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(puVar9,DAT_00d44290,1);
      }
    }
    iVar5 = local_1c;
    if (*(int *)(param_1 + 4) != 0) {
      uVar18 = 0;
      pTVar17 = &CText::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar4 = FUN_009c0700(local_1c);
      iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
      *(int *)(param_1 + 0xa8) = iVar7;
      if (iVar7 == 0) {
        FUN_009bfc70("..\\IsleWnd.cpp",iVar5);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        if ((*(int *)(param_1 + 0x118) == 0) ||
           ((uint)((*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118)) / 0x28) <= uVar8)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(param_1 + 0x118) + 4 + local_14;
        if (*(uint *)(*(int *)(param_1 + 0x118) + 0x1c + local_14) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar5,DAT_00d44290,1);
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      uVar18 = 0;
      pTVar17 = &CText::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar15 = 0;
      iVar7 = local_1c + 1;
      uVar4 = FUN_009c0700(iVar7);
      iVar5 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
      *(int *)(param_1 + 0xa8) = iVar5;
      if (iVar5 == 0) {
        FUN_009bfc70("..\\IsleWnd.cpp",iVar7);
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        if ((*(int *)(param_1 + 0x118) == 0) ||
           ((uint)((*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118)) / 0x28) <= uVar8)) {
          FUN_004dd294();
        }
        local_38 = *(undefined4 *)(local_14 + 0x20 + *(int *)(param_1 + 0x118));
        local_34 = 0;
        FUN_00a2e2e8(local_5c,&local_38);
        iVar5 = **(int **)(param_1 + 0xa8);
        uVar4 = FUN_004fea80("%02d/%02d-%02d:%02d",local_4c + 1,local_50,local_54,local_58,
                             DAT_00d44290,1);
        (**(code **)(iVar5 + 0x48))(uVar4);
      }
    }
    local_14 = local_14 + 0x28;
    local_20 = local_20 + 1;
    uVar8 = uVar8 + 1;
    local_1c = local_1c + 3;
  }
  if ((int)local_20 < 9) {
    local_18 = 9 - local_20;
    iVar5 = local_20 * 3 + 0x7d65;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(iVar5 + -1);
        iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xa8) = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\IsleWnd.cpp",iVar5 + -1);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(iVar5);
        iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xa8) = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\IsleWnd.cpp",iVar5);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar18 = 0;
        pTVar17 = &CText::RTTI_Type_Descriptor;
        pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar15 = 0;
        uVar4 = FUN_009c0700(iVar5 + 1);
        iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
        *(int *)(param_1 + 0xa8) = iVar7;
        if (iVar7 == 0) {
          FUN_009bfc70("..\\IsleWnd.cpp",iVar5 + 1);
        }
        if (*(int *)(param_1 + 0xa8) != 0) {
          (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
      iVar5 = iVar5 + 3;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
LAB_0078b416:
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x2c))(*(short *)(param_1 + 0xee) + 0x2e7f);
  local_14 = 0;
  local_18 = iVar5;
  do {
    iVar7 = local_14 + 11000;
    if (*(int *)(param_1 + 4) != 0) {
      uVar18 = 0;
      pTVar17 = &CSlot::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar15 = 0;
      uVar4 = FUN_009c0700(iVar7);
      iVar14 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
      *(int *)(param_1 + 0xb8) = iVar14;
      if (iVar14 == 0) {
        FUN_009bfc70("..\\IsleWnd.cpp",iVar7);
      }
      if ((*(int *)(param_1 + 0xb8) == 0) || (iVar5 == 0)) goto LAB_0078b7d1;
      local_2c = (undefined4 *)0x0;
      local_28 = 0;
      local_24 = 0;
      local_8 = 1;
      switch(local_14) {
      case 0:
        uVar4 = FUN_007608d0(local_90);
        local_8._0_1_ = 2;
        FUN_006706d0(uVar4);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (local_8c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_8c);
        }
        local_8c = 0;
        local_88 = 0;
        local_84 = 0;
        break;
      case 1:
        uVar4 = FUN_00760900(local_80);
        local_8._0_1_ = 3;
        FUN_006706d0(uVar4);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (local_7c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_7c);
        }
        local_7c = 0;
        local_78 = 0;
        local_74 = 0;
        break;
      case 2:
        uVar4 = FUN_00760930(local_b0);
        local_8._0_1_ = 4;
        FUN_006706d0(uVar4);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (local_ac != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_ac);
        }
        local_ac = 0;
        local_a8 = 0;
        local_a4 = 0;
        break;
      case 3:
        uVar4 = FUN_00760960(local_a0);
        local_8._0_1_ = 5;
        FUN_006706d0(uVar4);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (local_9c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_9c);
        }
        local_9c = 0;
        local_98 = 0;
        local_94 = 0;
        break;
      case 4:
        uVar4 = FUN_00760990(local_48);
        local_8._0_1_ = 6;
        FUN_006706d0(uVar4);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (local_44 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_44);
        }
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        break;
      case 5:
        uVar4 = FUN_007609c0(local_70);
        local_8._0_1_ = 7;
        FUN_006706d0(uVar4);
        local_8 = CONCAT31(local_8._1_3_,1);
        if (local_6c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_6c);
        }
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        break;
      default:
        goto switchD_0078b4c2_default;
      }
      piVar10 = DAT_00d7c4e4;
      if ((local_2c == (undefined4 *)0x0) || (iVar7 = local_28 - (int)local_2c >> 2, iVar7 == 0)) {
switchD_0078b4c2_default:
        local_8 = 0xffffffff;
        if (local_2c != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_2c);
        }
        local_2c = (undefined4 *)0x0;
        local_28 = 0;
        local_24 = 0;
      }
      else {
        if (iVar7 == 0) {
          FUN_004dd294();
        }
        iVar5 = (**(code **)(*piVar10 + 0x18))(*local_2c);
        if (iVar5 != 0) {
          if ((local_2c == (undefined4 *)0x0) || (local_28 - (int)local_2c >> 2 == 0)) {
            FUN_004dd294();
          }
          FUN_006d40c0(*(undefined4 *)(param_1 + 0xb8),*local_2c);
          FUN_00605bf0();
          uVar8 = FUN_00621aa0();
          fVar2 = _DAT_00c468a0;
          if (uVar8 < *(uint *)(param_1 + 0xf0)) {
            FUN_00605bf0();
            iVar7 = FUN_00621aa0();
            local_34 = *(int *)(param_1 + 0xf0) - iVar7;
            fVar2 = (float)(int)local_34;
            if ((int)local_34 < 0) {
              fVar2 = fVar2 + (float)_DAT_00c45500;
            }
            fVar2 = 1.0 - fVar2 * (float)_DAT_00c9bfb8;
          }
          FUN_009c35b0(fVar2);
          iVar7 = local_14 + 0x797d;
          if (*(int *)(param_1 + 4) != 0) {
            uVar18 = 0;
            pTVar17 = &CText::RTTI_Type_Descriptor;
            pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar15 = 0;
            uVar4 = FUN_009c0700(iVar7);
            iVar14 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
            *(int *)(param_1 + 0xa8) = iVar14;
            if (iVar14 == 0) {
              FUN_009bfc70("..\\IsleWnd.cpp",iVar7);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              if (*(uint *)(iVar5 + 0xa0) < 0x10) {
                iVar5 = iVar5 + 0x8c;
              }
              else {
                iVar5 = *(int *)(iVar5 + 0x8c);
              }
              (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar5,DAT_00d44290,1);
            }
          }
        }
        local_8 = 0xffffffff;
        if (local_2c != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_2c);
        }
        local_24 = 0;
        local_28 = 0;
        local_2c = (undefined4 *)0x0;
        iVar5 = local_18;
      }
    }
LAB_0078b7d1:
    local_14 = local_14 + 1;
    if (5 < local_14) {
      local_14 = 0;
      for (uVar8 = 0;
          (piVar10 = DAT_00d7c4e4, *(int *)(param_1 + 0x128) != 0 &&
          (uVar8 < (uint)((*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128)) / 0xc)));
          uVar8 = uVar8 + 1) {
        local_20 = uVar8;
        if ((*(int *)(param_1 + 0x128) == 0) ||
           ((uint)((*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128)) / 0xc) <= uVar8)) {
          FUN_004dd294();
        }
        local_1c = (**(code **)(*piVar10 + 0x18))
                             (*(undefined4 *)(*(int *)(param_1 + 0x128) + local_14 + 4));
        if (local_1c != 0) {
          if ((*(int *)(param_1 + 0x128) == 0) ||
             ((uint)((*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128)) / 0xc) <= uVar8)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)(*(int *)(param_1 + 0x128) + local_14) + 11000;
          if (*(int *)(param_1 + 4) != 0) {
            uVar18 = 0;
            pTVar17 = &CSlot::RTTI_Type_Descriptor;
            pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar15 = 0;
            uVar4 = FUN_009c0700(iVar5);
            iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
            *(int *)(param_1 + 0xb8) = iVar7;
            if (iVar7 == 0) {
              FUN_009bfc70("..\\IsleWnd.cpp",iVar5);
            }
            if (*(int *)(param_1 + 0xb8) != 0) {
              FUN_009ecf20(0xe);
              if (*(uint *)(local_1c + 0x1c) < 0x10) {
                iVar5 = local_1c + 8;
              }
              else {
                iVar5 = *(int *)(local_1c + 8);
              }
              uVar4 = FUN_004fea80("%s.dds",iVar5);
              local_18 = FUN_00455150(uVar4);
              local_8 = 8;
              iVar7 = FUN_009bbd10(&local_18,1);
              iVar5 = local_18;
              local_8 = 0xffffffff;
              if (local_18 != 0) {
                local_34 = (uint)*(ushort *)(local_18 + -2);
                piVar10 = (int *)(local_18 + -8);
                LOCK();
                iVar14 = *piVar10;
                *piVar10 = *piVar10 + -1;
                UNLOCK();
                if (iVar14 == 2) {
                  local_60 = GetCurrentThreadId();
                  do {
                    DVar11 = 0;
                    LOCK();
                    DVar3 = local_60;
                    if (DAT_00d5a270 != 0) {
                      DVar11 = DAT_00d5a270;
                      DVar3 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = DVar3;
                    UNLOCK();
                  } while (DVar11 != 0);
                  FUN_00455030(iVar5,local_34);
                  LOCK();
                  DAT_00d5a270 = 0;
                  UNLOCK();
                }
              }
              if (iVar7 != 0) {
                FUN_009c4920(iVar7);
                uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                local_8 = 9;
                (**(code **)(**(int **)(param_1 + 0xb8) + 0x34))(uVar4);
                local_8 = 0xffffffff;
                FUN_009d79a0();
              }
              FUN_009ecf70(DAT_00d4499c);
              uVar8 = local_20;
            }
          }
          if ((*(int *)(param_1 + 0x128) == 0) ||
             ((uint)((*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128)) / 0xc) <= uVar8)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)(local_14 + *(int *)(param_1 + 0x128)) + 0x797d;
          if (*(int *)(param_1 + 4) != 0) {
            uVar18 = 0;
            pTVar17 = &CText::RTTI_Type_Descriptor;
            pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar15 = 0;
            uVar4 = FUN_009c0700(iVar5);
            iVar7 = ___RTDynamicCast(uVar4,uVar15,pTVar16,pTVar17,uVar18);
            *(int *)(param_1 + 0xa8) = iVar7;
            if (iVar7 == 0) {
              FUN_009bfc70("..\\IsleWnd.cpp",iVar5);
            }
            if (*(int *)(param_1 + 0xa8) != 0) {
              if (*(uint *)(local_1c + 0xa0) < 0x10) {
                iVar5 = local_1c + 0x8c;
              }
              else {
                iVar5 = *(int *)(local_1c + 0x8c);
              }
              (**(code **)(**(int **)(param_1 + 0xa8) + 0x48))(iVar5,DAT_00d44290,1);
            }
          }
        }
        local_14 = local_14 + 0xc;
      }
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0078baf0 @ 0078baf0 (37 bytes) ---

undefined4 FUN_0078baf0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if ((iVar1 == 0x55f2) || (iVar1 == 0x5656)) {
    FUN_0078a650();
  }
  return 1;
}



// --- FUN_0078bb20 @ 0078bb20 (324 bytes) ---

undefined4 * __fastcall FUN_0078bb20(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06f2b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CIsleWnd::vftable;
  param_1[0x38] = 0xf;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  local_8._0_1_ = 5;
  local_8._1_3_ = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined2 *)(param_1 + 0x39) = 0;
  param_1[0x3a] = 0;
  *(undefined2 *)(param_1 + 0x3b) = 0;
  *(undefined2 *)((int)param_1 + 0xee) = 0;
  param_1[0x4d] = 0;
  iVar1 = FUN_00401370(0xf4);
  local_8._0_1_ = 6;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006c3880();
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  param_1[0x4e] = uVar2;
  param_1[0x4f] = 0;
  FUN_009c0290(0xa7);
  FUN_009bf5a0();
  if (DAT_00d76fc0 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CIslandWnd!","UI.log","..\\IsleWnd.cpp",
                 0x1ae);
  }
  DAT_00d76fc0 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0078bc70 @ 0078bc70 (335 bytes) ---

void __fastcall FUN_0078bc70(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c06f83;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIsleWnd::vftable;
  DAT_00d76fc0 = 0;
  iVar1 = param_1[0x4e];
  local_8 = 5;
  if (iVar1 != 0) {
    FUN_006c3820();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  if (param_1[0x4a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4a]);
  }
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  if (param_1[0x46] != 0) {
    FUN_0074c2e0(param_1[0x46],param_1[0x47],param_1 + 0x45,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x46]);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
    FUN_008bd930(param_1[0x42],param_1[0x43],param_1 + 0x41,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
    FUN_008bd930(param_1[0x3e],param_1[0x3f],param_1 + 0x3d,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  if (0xf < (uint)param_1[0x38]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x33]);
  }
  param_1[0x38] = 0xf;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0078bde0 @ 0078bde0 (956 bytes) ---

undefined4 __thiscall FUN_0078bde0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06fa8;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x5209) {
    if (uVar1 == 21000) {
      ExceptionList = &local_10;
      cVar3 = FUN_006d6e20(param_1 + 0xa8,0x79e0,"..\\IsleWnd.cpp");
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      local_18 = (int *)FUN_00401370(200);
      local_8 = 0;
      if (local_18 == (int *)0x0) {
        local_18 = (int *)0x0;
      }
      else {
        FUN_00991a40();
        *local_18 = (int)CIsleWnd::CStyleListWnd::vftable;
      }
      if (local_18 == (int *)0x0) {
        ExceptionList = local_10;
        return 1;
      }
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_14 = (int)*(short *)(param_1 + 0xe4);
      local_8._1_3_ = 0;
      if (2 < local_14) {
        local_14 = 2;
      }
      param_2 = 0;
      if (-1 < local_14) {
        do {
          local_8._0_1_ = 1;
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(param_2 + 0x2e7f);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcVar8 = (char *)(iVar5 + 4);
          }
          else {
            pcVar8 = *(char **)(iVar5 + 4);
          }
          local_40 = 0xf;
          local_44 = 0;
          local_54 = local_54 & 0xffffff00;
          pcVar4 = pcVar8;
          do {
            cVar3 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar3 != '\0');
          FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
          local_8._0_1_ = 2;
          FUN_00500860(local_58);
          local_8._0_1_ = 1;
          if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_54);
          }
          param_2 = param_2 + 1;
          local_40 = 0xf;
          local_44 = 0;
          local_54 = local_54 & 0xffffff00;
        } while (param_2 <= local_14);
      }
      piVar2 = local_18;
      local_8._0_1_ = 1;
      iVar5 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
      (**(code **)(*local_18 + 0xb8))
                (*(int *)(iVar5 + 0xc) + -10,*(undefined4 *)(iVar5 + 0x10),local_3c);
      FUN_00991e70(0x82);
      *(undefined2 *)(piVar2 + 0x31) = *(undefined2 *)(param_1 + 0xee);
      FUN_004fdc20();
      ExceptionList = local_10;
      return 1;
    }
    switch(uVar1) {
    case 20000:
    case 0x4ee9:
      local_20 = 0x3ea;
      local_1c = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xa7,&local_20);
      ExceptionList = local_10;
      return 1;
    default:
switchD_0078be33_caseD_4e21:
      if (0x1a < uVar1 - 0x7d64) {
        return 1;
      }
      ExceptionList = &local_10;
      cVar3 = FUN_0070b400(param_1 + 0xb0,0x5656,"..\\IsleWnd.cpp");
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      iVar5 = FUN_009d4110();
      iVar5 = iVar5 + (uVar1 - 0x7d64) / 3;
      if (iVar5 < 0) {
        ExceptionList = local_10;
        return 1;
      }
      iVar6 = FUN_0078d300();
      if (iVar6 <= iVar5) {
        ExceptionList = local_10;
        return 1;
      }
      puVar7 = (undefined4 *)FUN_008e7d60(iVar5);
      FUN_0063bb30(*puVar7);
      ExceptionList = local_10;
      return 1;
    case 0x4e84:
      ExceptionList = &local_10;
      *(undefined4 *)(param_1 + 0x134) = 0;
      cVar3 = FUN_0070b400(param_1 + 0xb0,0x55f2,"..\\IsleWnd.cpp");
      if (cVar3 == '\0') goto LAB_0078c18b;
      iVar5 = 0;
      break;
    case 0x4e85:
      ExceptionList = &local_10;
      *(undefined4 *)(param_1 + 0x134) = 1;
      cVar3 = FUN_0070b400(param_1 + 0xb0,0x55f2,"..\\IsleWnd.cpp");
      if (cVar3 == '\0') goto LAB_0078c18b;
      iVar5 = 0;
      break;
    case 0x4ee8:
      ExceptionList = &local_10;
      FUN_0063baa0(0);
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (uVar1 < 0x5655) {
    if (uVar1 == 0x5654) {
      uVar9 = 0x5656;
    }
    else {
      if (uVar1 != 22000) {
        if (uVar1 != 0x55f1) goto switchD_0078be33_caseD_4e21;
        uVar9 = 0x55f2;
        goto LAB_0078c167;
      }
      uVar9 = 0x55f2;
    }
    ExceptionList = &local_10;
    cVar3 = FUN_0070b400(param_1 + 0xb0,uVar9,"..\\IsleWnd.cpp");
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    iVar5 = FUN_009d4110();
    iVar5 = iVar5 + -1;
  }
  else {
    if (uVar1 != 0x5655) {
      if (uVar1 == 0x7149) {
        local_2c = 0xd8;
        local_28 = 0xa7;
        local_24 = 0x2f30;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_2c);
        ExceptionList = local_10;
        return 1;
      }
      goto switchD_0078be33_caseD_4e21;
    }
    uVar9 = 0x5656;
LAB_0078c167:
    ExceptionList = &local_10;
    cVar3 = FUN_0070b400(param_1 + 0xb0,uVar9,"..\\IsleWnd.cpp");
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    iVar5 = FUN_009d4110();
    iVar5 = iVar5 + 1;
  }
  FUN_009d3fb0(iVar5);
LAB_0078c18b:
  FUN_0078a650();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0078c290 @ 0078c290 (802 bytes) ---

undefined4 __thiscall FUN_0078c290(int param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c06fe8;
  local_10 = ExceptionList;
  iVar4 = *(int *)(*(int *)(param_2 + 8) + 4);
  local_14 = &stack0xffffff94;
  if (iVar4 - 0x7d64U < 0x1b) {
    ExceptionList = &local_10;
    local_14 = &stack0xffffff94;
    cVar2 = FUN_0070b400(param_1 + 0xb0,0x5656,"..\\IsleWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    iVar3 = FUN_009d4110();
    iVar3 = iVar3 + (iVar4 - 0x7d64U) / 3;
    if (iVar3 < 0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar4 = FUN_0078d300();
    if (iVar4 <= iVar3) {
      ExceptionList = local_10;
      return 1;
    }
    local_18 = FUN_00401370(200);
    local_8 = 0;
    if (local_18 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_0078d2e0();
    }
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_8 = 1;
    uVar6 = FUN_005f96d0(0x2e7e);
    uVar6 = FUN_00409840(uVar6);
    local_8._0_1_ = 2;
    FUN_00500860(uVar6);
    local_8._0_1_ = 1;
    FUN_006703d0();
    piVar7 = (int *)FUN_008e7d60(iVar3);
    piVar5[0x31] = *piVar7;
    cVar2 = (**(code **)(*piVar5 + 0xac))(DAT_00d77b5c,DAT_00d77b60,local_28,0);
    if (cVar2 == '\0') {
      local_8._0_1_ = 3;
      (**(code **)(*piVar5 + 0x98))(1);
    }
  }
  else {
    if (0x1a < iVar4 - 32000U) {
      if (5 < iVar4 - 11000U) {
        return 1;
      }
      uVar8 = 0;
      iVar3 = 0;
      ExceptionList = &local_10;
      local_14 = &stack0xffffff94;
      while( true ) {
        if (*(int *)(param_1 + 0x128) == 0) {
          ExceptionList = local_10;
          return 1;
        }
        if ((uint)((*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128)) / 0xc) <= uVar8) break;
        if ((*(int *)(param_1 + 0x128) == 0) ||
           ((uint)((*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128)) / 0xc) <= uVar8)) {
          FUN_004dd294();
        }
        if (*(int *)(iVar3 + *(int *)(param_1 + 0x128)) == iVar4 + -11000) {
          FUN_0063bd70(iVar4 + -11000);
        }
        uVar8 = uVar8 + 1;
        iVar3 = iVar3 + 0xc;
      }
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    cVar2 = FUN_0070b400(param_1 + 0xb0,0x55f2,"..\\IsleWnd.cpp");
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    iVar3 = FUN_009d4110();
    iVar3 = iVar3 + (iVar4 - 32000U) / 3;
    if (iVar3 < 0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar4 = FUN_006aca10();
    if (iVar4 <= iVar3) {
      ExceptionList = local_10;
      return 1;
    }
    local_18 = FUN_00401370(200);
    local_8 = 5;
    if (local_18 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_0078d2e0();
    }
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_8 = 6;
    uVar6 = FUN_005f96d0((-(uint)(*(int *)(param_1 + 0x134) != 0) & 0x42) + 0x2e7d);
    uVar6 = FUN_00409840(uVar6);
    local_8._0_1_ = 7;
    FUN_00500860(uVar6);
    local_8._0_1_ = 6;
    FUN_006703d0();
    piVar7 = (int *)FUN_00826950(iVar3);
    pcVar1 = *(code **)(*piVar5 + 0xac);
    piVar5[0x31] = *piVar7;
    cVar2 = (*pcVar1)(DAT_00d77b5c,DAT_00d77b60,local_38,0);
    if (cVar2 == '\0') {
      local_8._0_1_ = 8;
      (**(code **)(*piVar5 + 0x98))(1);
    }
  }
  FUN_004fdc20();
  ExceptionList = local_10;
  return 1;
}



// --- Catch_All@0078c3e6 @ 0078c3e6 (6 bytes) ---

undefined4 Catch_All_0078c3e6(void)

{
  return 0x78c3c9;
}



// --- Catch_All@0078c523 @ 0078c523 (6 bytes) ---

undefined4 Catch_All_0078c523(void)

{
  return 0x78c51b;
}



// --- FUN_0078c5d0 @ 0078c5d0 (3322 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0078cf3a) */

undefined4 __thiscall FUN_0078c5d0(int *param_1,int *param_2)

{
  short sVar1;
  TypeDescriptor *pTVar2;
  TypeDescriptor *pTVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uStack_18c;
  undefined1 *local_188;
  int *local_184;
  TypeDescriptor *pTStack_180;
  int *piStack_17c;
  TypeDescriptor *local_178;
  TypeDescriptor *local_174;
  TypeDescriptor *local_170;
  code *pcStack_16c;
  undefined1 local_ec [28];
  undefined1 local_d0 [8];
  undefined1 local_c8 [16];
  uint local_b8;
  undefined4 local_a8;
  uint local_a4;
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c07047;
  local_10 = ExceptionList;
  iVar13 = *param_2;
  local_20 = param_1;
  if (iVar13 < 0x158) {
    if (iVar13 == 0x157) {
      ExceptionList = &local_10;
      param_1[0x3c] = 0;
      pcStack_16c = (code *)0x78d197;
      FUN_0078a650();
    }
    else if (iVar13 == 0x155) {
      iVar13 = param_2[1];
      if (iVar13 != 0) {
        pcStack_16c = (code *)(iVar13 + 0x1c);
        ExceptionList = &local_10;
        param_1[0x31] = *(int *)(iVar13 + 0x18);
        local_170 = (TypeDescriptor *)0x78cb57;
        FUN_00500040();
        *(undefined2 *)(param_1 + 0x39) = *(undefined2 *)(iVar13 + 0x38);
        param_1[0x3a] = *(int *)(iVar13 + 0x3c);
        *(undefined2 *)(param_1 + 0x3b) = *(undefined2 *)(iVar13 + 0x40);
        *(undefined2 *)((int)param_1 + 0xee) = *(undefined2 *)(iVar13 + 0x42);
        param_1[0x3c] = *(int *)(iVar13 + 0x44);
        pcStack_16c = (code *)0x78cb95;
        FUN_0078ed40();
        for (uVar14 = 0;
            (piVar6 = local_20, *(int *)(iVar13 + 0x90) != 0 &&
            (uVar14 < (uint)(*(int *)(iVar13 + 0x94) - *(int *)(iVar13 + 0x90) >> 2)));
            uVar14 = uVar14 + 1) {
          local_170 = (TypeDescriptor *)0x78cbc7;
          pcStack_16c = (code *)uVar14;
          puVar8 = (undefined4 *)FUN_0060f2f0();
          pcStack_16c = (code *)*puVar8;
          local_174 = (TypeDescriptor *)0x78cbd6;
          local_170 = (TypeDescriptor *)uVar14;
          uStack_18c = FUN_0060f2a0();
          FUN_00409770();
          uStack_18c = uVar14;
          puVar11 = (uint *)FUN_0060f2f0();
          uStack_18c = *puVar11;
          pcStack_16c = (code *)FUN_0078d570();
          local_8 = 2;
          local_170 = (TypeDescriptor *)0x78cc0d;
          FUN_00b71f70();
          local_8 = 0xffffffff;
          if (0xf < local_58) {
            pcStack_16c = (code *)local_6c;
                    /* WARNING: Subroutine does not return */
            local_170 = (TypeDescriptor *)&UNK_0078cc23;
            FUN_004013b0();
          }
          local_58 = 0xf;
          local_5c = 0;
          local_6c = local_6c & 0xffffff00;
        }
        pcStack_16c = (code *)0x78cc4e;
        FUN_0078ed40();
        for (uVar14 = 0;
            (*(int *)(iVar13 + 0xc0) != 0 &&
            (uVar14 < (uint)(*(int *)(iVar13 + 0xc4) - *(int *)(iVar13 + 0xc0) >> 2)));
            uVar14 = uVar14 + 1) {
          if ((*(int *)(iVar13 + 0xe0) == 0) ||
             ((uint)(*(int *)(iVar13 + 0xe4) - *(int *)(iVar13 + 0xe0) >> 2) <= uVar14)) {
            pcStack_16c = (code *)0x78cc8f;
            FUN_004dd294();
          }
          pcStack_16c = *(code **)(uVar14 * 4 + *(int *)(iVar13 + 0xe0));
          local_174 = (TypeDescriptor *)0x78ccac;
          local_170 = (TypeDescriptor *)uVar14;
          uVar12 = FUN_0060f2a0();
          uStack_18c = 0xffffffff;
          local_170 = (TypeDescriptor *)0xf;
          local_174 = (TypeDescriptor *)0x0;
          local_184 = (int *)((uint)local_184 & 0xffffff00);
          FUN_004095b0(uVar12,0);
          if ((*(int *)(iVar13 + 0xc0) == 0) ||
             ((uint)(*(int *)(iVar13 + 0xc4) - *(int *)(iVar13 + 0xc0) >> 2) <= uVar14)) {
            uStack_18c = 0x78ccee;
            FUN_004dd294();
          }
          uStack_18c = *(uint *)(*(int *)(iVar13 + 0xc0) + uVar14 * 4);
          pcStack_16c = (code *)FUN_0078d570();
          local_8 = 3;
          local_170 = (TypeDescriptor *)0x78cd1b;
          FUN_00b71f70();
          local_8 = 0xffffffff;
          if (0xf < local_7c) {
            pcStack_16c = (code *)local_90;
                    /* WARNING: Subroutine does not return */
            local_170 = (TypeDescriptor *)&UNK_0078cd34;
            FUN_004013b0();
          }
          local_7c = 0xf;
          local_80 = 0;
          local_90 = local_90 & 0xffffff00;
          piVar6 = local_20;
        }
        local_14 = (undefined1 *)piVar6[0x47];
        if (local_14 < (undefined1 *)piVar6[0x46]) {
          pcStack_16c = (code *)0x78cd73;
          FUN_004dd294();
        }
        uVar14 = piVar6[0x46];
        if ((uint)piVar6[0x47] < uVar14) {
          pcStack_16c = (code *)0x78cd83;
          FUN_004dd294();
        }
        pcStack_16c = (code *)local_14;
        piStack_17c = &local_18;
        pTStack_180 = (TypeDescriptor *)0x78cd98;
        local_178 = (TypeDescriptor *)(piVar6 + 0x45);
        local_174 = (TypeDescriptor *)uVar14;
        local_170 = (TypeDescriptor *)(piVar6 + 0x45);
        FUN_0078ebf0();
        param_2 = (int *)0x0;
        for (uVar14 = 0;
            (*(int *)(iVar13 + 0xf0) != 0 &&
            (uVar14 < (uint)(*(int *)(iVar13 + 0xf4) - *(int *)(iVar13 + 0xf0) >> 2)));
            uVar14 = uVar14 + 1) {
          if ((*(int *)(iVar13 + 0x120) == 0) ||
             ((uint)(*(int *)(iVar13 + 0x124) - *(int *)(iVar13 + 0x120) >> 1) <= uVar14)) {
            pcStack_16c = (code *)0x78cdde;
            FUN_004dd294();
          }
          pcStack_16c = (code *)(uint)*(ushort *)(*(int *)(iVar13 + 0x120) + uVar14 * 2);
          if ((*(int *)(iVar13 + 0x110) == 0) ||
             ((uint)(*(int *)(iVar13 + 0x114) - *(int *)(iVar13 + 0x110) >> 2) <= uVar14)) {
            local_170 = (TypeDescriptor *)0x78ce07;
            FUN_004dd294();
          }
          local_170 = *(TypeDescriptor **)(uVar14 * 4 + *(int *)(iVar13 + 0x110));
          if ((*(int *)(iVar13 + 0x100) == 0) ||
             ((uint)((*(int *)(iVar13 + 0x104) - *(int *)(iVar13 + 0x100)) / 0x1c) <= uVar14)) {
            local_174 = (TypeDescriptor *)0x78ce46;
            FUN_004dd294();
          }
          local_14 = (undefined1 *)&uStack_18c;
          local_174 = (TypeDescriptor *)0xf;
          local_178 = (TypeDescriptor *)0x0;
          local_188 = (undefined1 *)((uint)local_188 & 0xffffff00);
          FUN_004095b0(*(int *)(iVar13 + 0x100) + (int)param_2,0,0xffffffff);
          if ((*(int *)(iVar13 + 0xf0) == 0) ||
             ((uint)(*(int *)(iVar13 + 0xf4) - *(int *)(iVar13 + 0xf0) >> 2) <= uVar14)) {
            FUN_004dd294();
          }
          pcStack_16c = (code *)FUN_0078d5e0(*(undefined4 *)(*(int *)(iVar13 + 0xf0) + uVar14 * 4));
          local_8 = 4;
          local_170 = (TypeDescriptor *)0x78cebe;
          FUN_0078f370();
          local_8 = 0xffffffff;
          if (0xf < local_a4) {
            pcStack_16c = (code *)local_b8;
                    /* WARNING: Subroutine does not return */
            local_170 = (TypeDescriptor *)&UNK_0078ceda;
            FUN_004013b0();
          }
          param_2 = (int *)((int)param_2 + 0x1c);
          local_a4 = 0xf;
          local_a8 = 0;
          local_b8 = local_b8 & 0xffffff00;
          piVar6 = local_20;
        }
        pTVar2 = (TypeDescriptor *)piVar6[0x47];
        if (pTVar2 < (TypeDescriptor *)piVar6[0x46]) {
          pcStack_16c = (code *)0x78cf1d;
          FUN_004dd294();
        }
        pTVar3 = (TypeDescriptor *)piVar6[0x46];
        if ((TypeDescriptor *)piVar6[0x47] < pTVar3) {
          pcStack_16c = (code *)0x78cf30;
          FUN_004dd294();
        }
        local_170 = (TypeDescriptor *)(((int)pTVar2 - (int)pTVar3) / 0x28);
        pcStack_16c = FUN_00788950;
        piStack_17c = (int *)0x78cf65;
        local_178 = pTVar3;
        local_174 = pTVar2;
        FUN_0078f130();
        pTVar2 = (TypeDescriptor *)piVar6[0x4b];
        if (pTVar2 < (TypeDescriptor *)piVar6[0x4a]) {
          pcStack_16c = (code *)0x78cf7b;
          FUN_004dd294();
        }
        pTVar3 = (TypeDescriptor *)piVar6[0x4a];
        if ((TypeDescriptor *)piVar6[0x4b] < pTVar3) {
          pcStack_16c = (code *)0x78cf91;
          FUN_004dd294();
        }
        if (pTVar3 != pTVar2) {
          piStack_17c = (int *)piVar6[0x4b];
          local_14 = (undefined1 *)((uint)local_14 & 0xffffff00);
          pcStack_16c = (code *)local_14;
          local_184 = (int *)0x78cfb9;
          pTStack_180 = pTVar2;
          local_178 = pTVar3;
          local_174 = pTVar3;
          local_170 = pTVar3;
          iVar7 = FUN_007ba050();
          piVar6[0x4b] = iVar7;
        }
        for (uVar14 = 0;
            (*(int *)(iVar13 + 0x130) != 0 &&
            (uVar14 < (uint)(*(int *)(iVar13 + 0x134) - *(int *)(iVar13 + 0x130) >> 2)));
            uVar14 = uVar14 + 1) {
          if ((*(int *)(iVar13 + 0x150) == 0) ||
             ((uint)(*(int *)(iVar13 + 0x154) - *(int *)(iVar13 + 0x150) >> 2) <= uVar14)) {
            pcStack_16c = (code *)0x78d00f;
            FUN_004dd294();
          }
          iVar7 = *(int *)(iVar13 + 0x150);
          if ((*(int *)(iVar13 + 0x140) == 0) ||
             ((uint)(*(int *)(iVar13 + 0x144) - *(int *)(iVar13 + 0x140) >> 2) <= uVar14)) {
            pcStack_16c = (code *)0x78d03f;
            FUN_004dd294();
          }
          iVar4 = *(int *)(iVar13 + 0x140);
          if ((*(int *)(iVar13 + 0x130) == 0) ||
             ((uint)(*(int *)(iVar13 + 0x134) - *(int *)(iVar13 + 0x130) >> 2) <= uVar14)) {
            pcStack_16c = (code *)0x78d06c;
            FUN_004dd294();
          }
          local_18 = *(int *)(iVar4 + uVar14 * 4);
          local_1c = *(undefined4 *)(*(int *)(iVar13 + 0x130) + uVar14 * 4);
          pcStack_16c = (code *)&local_1c;
          local_14 = *(undefined1 **)(iVar7 + uVar14 * 4);
          local_170 = (TypeDescriptor *)0x78d097;
          FUN_0078eab0();
          piVar6 = local_20;
        }
        piVar6[0x4d] = 0;
        if (piVar6[1] != 0) {
          pcStack_16c = (code *)0x0;
          local_170 = &CTrackBar::RTTI_Type_Descriptor;
          local_174 = &CContainerWnd::RTTI_Type_Descriptor;
          local_178 = (TypeDescriptor *)0x0;
          piStack_17c = (int *)0x55f2;
          pTStack_180 = (TypeDescriptor *)0x78d0cb;
          piStack_17c = (int *)FUN_009c0700();
          pTStack_180 = (TypeDescriptor *)0x78d0d1;
          iVar13 = ___RTDynamicCast();
          piVar6[0x2c] = iVar13;
          if (iVar13 == 0) {
            pcStack_16c = (code *)0x55f2;
            local_170 = (TypeDescriptor *)0xc9bfc0;
            local_174 = (TypeDescriptor *)0x78d0ed;
            FUN_009bfc70();
          }
          if (piVar6[0x2c] != 0) {
            pcStack_16c = (code *)0x0;
            local_170 = (TypeDescriptor *)0x78d10b;
            FUN_009d3fb0();
          }
        }
        if (piVar6[1] != 0) {
          pcStack_16c = (code *)0x0;
          local_170 = &CTrackBar::RTTI_Type_Descriptor;
          local_174 = &CContainerWnd::RTTI_Type_Descriptor;
          local_178 = (TypeDescriptor *)0x0;
          piStack_17c = (int *)0x5656;
          pTStack_180 = (TypeDescriptor *)0x78d12a;
          piStack_17c = (int *)FUN_009c0700();
          pTStack_180 = (TypeDescriptor *)0x78d130;
          iVar13 = ___RTDynamicCast();
          piVar6[0x2c] = iVar13;
          if (iVar13 == 0) {
            pcStack_16c = (code *)0x5656;
            local_170 = (TypeDescriptor *)0xc9bfc0;
            local_174 = (TypeDescriptor *)0x78d14c;
            FUN_009bfc70();
          }
          if (piVar6[0x2c] != 0) {
            pcStack_16c = (code *)0x0;
            local_170 = (TypeDescriptor *)0x78d16a;
            FUN_009d3fb0();
          }
        }
        pcStack_16c = (code *)0x78d171;
        FUN_009bfcb0();
        pcStack_16c = (code *)0x78d178;
        FUN_0078a650();
        pcStack_16c = (code *)0x1;
        local_170 = (TypeDescriptor *)0x78d183;
        (**(code **)(*piVar6 + 0x5c))();
      }
    }
    else if ((iVar13 == 0x156) && (iVar13 = param_2[1], iVar13 != 0)) {
      sVar1 = *(short *)(iVar13 + 0x10);
      if (sVar1 == 0) {
        ExceptionList = &local_10;
        *(undefined2 *)(param_1 + 0x39) = *(undefined2 *)(iVar13 + 0x14);
        param_1[0x3a] = *(int *)(iVar13 + 0x2c);
        *(undefined2 *)(param_1 + 0x3b) = *(undefined2 *)(iVar13 + 0x18);
        *(undefined2 *)((int)param_1 + 0xee) = *(undefined2 *)(iVar13 + 0x1c);
        param_1[0x3c] = *(int *)(iVar13 + 0x30);
        pcStack_16c = (code *)0x78c66e;
        FUN_0078a650();
      }
      else if (sVar1 == 1) {
        pcStack_16c = *(code **)(iVar13 + 0x2c);
        uStack_18c = iVar13 + 0x4c;
        ExceptionList = &local_10;
        FUN_00409770();
        uStack_18c = *(uint *)(iVar13 + 0x14);
        pcStack_16c = (code *)FUN_0078d570();
        local_8 = 5;
        local_170 = (TypeDescriptor *)0x78c6b0;
        FUN_00b71f70();
        local_8 = 0xffffffff;
        pcStack_16c = (code *)0x78c6c2;
        FUN_005fa060();
        pcStack_16c = (code *)0x78c6c9;
        FUN_0078a650();
      }
      else {
        if (sVar1 == 2) {
          pcStack_16c = (code *)&local_18;
          local_170 = (TypeDescriptor *)0x78c6e9;
          ExceptionList = &local_10;
          FUN_0070b760();
          pcStack_16c = (code *)local_48;
          local_170 = (TypeDescriptor *)0x78c6f4;
          pcStack_16c = (code *)FUN_004ffab0();
          local_170 = (TypeDescriptor *)0x78c6fd;
          cVar5 = FUN_009ef250();
          if (cVar5 != '\0') {
            do {
              pcStack_16c = (code *)0x78c70d;
              piVar6 = (int *)FUN_00754880();
              if (*piVar6 == *(int *)(iVar13 + 0x14)) {
                pcStack_16c = (code *)local_14;
                local_170 = (TypeDescriptor *)local_18;
                local_174 = (TypeDescriptor *)&local_18;
                local_178 = (TypeDescriptor *)0x78c753;
                FUN_0078ea10();
                pcStack_16c = (code *)0x78c75a;
                FUN_0078a650();
                ExceptionList = local_10;
                return 1;
              }
              pcStack_16c = (code *)0x78c71c;
              FUN_0078d3f0();
              pcStack_16c = (code *)local_48;
              local_170 = (TypeDescriptor *)0x78c727;
              pcStack_16c = (code *)FUN_004ffab0();
              local_170 = (TypeDescriptor *)0x78c730;
              cVar5 = FUN_009ef250();
            } while (cVar5 != '\0');
            pcStack_16c = (code *)0x78c73b;
            FUN_0078a650();
            ExceptionList = local_10;
            return 1;
          }
        }
        else {
          if (sVar1 == 3) {
            pcStack_16c = *(code **)(iVar13 + 0x2c);
            uStack_18c = iVar13 + 0x4c;
            ExceptionList = &local_10;
            FUN_00409770();
            uStack_18c = *(uint *)(iVar13 + 0x14);
            pcStack_16c = (code *)FUN_0078d570();
            local_8 = 6;
            local_170 = (TypeDescriptor *)0x78c79c;
            FUN_00b71f70();
            local_8 = 0xffffffff;
            pcStack_16c = (code *)0x78c7ae;
            FUN_005fa060();
            pcStack_16c = (code *)0x78c7b5;
            FUN_0078a650();
            ExceptionList = local_10;
            return 1;
          }
          if (sVar1 == 4) {
            pcStack_16c = (code *)&local_18;
            local_170 = (TypeDescriptor *)0x78c7d5;
            ExceptionList = &local_10;
            FUN_0070b760();
            pcStack_16c = (code *)local_38;
            local_170 = (TypeDescriptor *)0x78c7e0;
            pcStack_16c = (code *)FUN_004ffab0();
            local_170 = (TypeDescriptor *)0x78c7e9;
            cVar5 = FUN_009ef250();
            if (cVar5 != '\0') {
              do {
                pcStack_16c = (code *)0x78c7f9;
                piVar6 = (int *)FUN_00754880();
                local_174 = (TypeDescriptor *)&local_18;
                if (*piVar6 == *(int *)(iVar13 + 0x14)) {
                  pcStack_16c = (code *)local_14;
                  local_170 = (TypeDescriptor *)local_18;
                  local_178 = (TypeDescriptor *)0x78c83c;
                  FUN_0078ea10();
                  pcStack_16c = (code *)0x78c843;
                  FUN_0078a650();
                  ExceptionList = local_10;
                  return 1;
                }
                pcStack_16c = (code *)0x78c808;
                FUN_0078d3f0();
                pcStack_16c = (code *)local_38;
                local_170 = (TypeDescriptor *)0x78c813;
                pcStack_16c = (code *)FUN_004ffab0();
                local_170 = (TypeDescriptor *)0x78c81c;
                cVar5 = FUN_009ef250();
              } while (cVar5 != '\0');
              pcStack_16c = (code *)0x78c827;
              FUN_0078a650();
              ExceptionList = local_10;
              return 1;
            }
          }
          else if (sVar1 == 5) {
            pcStack_16c = (code *)&local_18;
            local_170 = (TypeDescriptor *)0x78c863;
            ExceptionList = &local_10;
            FUN_0070b760();
            pcStack_16c = (code *)local_50;
            local_170 = (TypeDescriptor *)0x78c86e;
            pcStack_16c = (code *)FUN_004ffab0();
            local_170 = (TypeDescriptor *)0x78c877;
            cVar5 = FUN_009ef250();
            while (cVar5 != '\0') {
              pcStack_16c = (code *)0x78c888;
              piVar6 = (int *)FUN_00754880();
              if (*piVar6 == *(int *)(iVar13 + 0x14)) {
                if (*(int *)(iVar13 + 0x18) == 0) {
                  pcStack_16c = (code *)local_14;
                  local_170 = (TypeDescriptor *)local_18;
                  local_174 = (TypeDescriptor *)&local_18;
                  local_178 = (TypeDescriptor *)0x78c8f9;
                  FUN_0078d520();
                  pcStack_16c = (code *)0x78c900;
                  FUN_0078a650();
                  ExceptionList = local_10;
                  return 1;
                }
                pcStack_16c = (code *)0x78c90d;
                iVar7 = FUN_00754880();
                *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar13 + 0x18);
                pcStack_16c = (code *)0x78c91b;
                iVar7 = FUN_00754880();
                *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar13 + 0x2c);
                pcStack_16c = (code *)0x78c928;
                FUN_0078a650();
                ExceptionList = local_10;
                return 1;
              }
              pcStack_16c = (code *)0x78c897;
              FUN_0078d420();
              pcStack_16c = (code *)local_50;
              local_170 = (TypeDescriptor *)0x78c8a2;
              pcStack_16c = (code *)FUN_004ffab0();
              local_170 = (TypeDescriptor *)0x78c8ab;
              cVar5 = FUN_009ef250();
            }
            local_18 = *(int *)(iVar13 + 0x18);
            if (local_18 != 0) {
              local_1c = *(undefined4 *)(iVar13 + 0x14);
              local_14 = *(undefined1 **)(iVar13 + 0x2c);
              pcStack_16c = (code *)&local_1c;
              local_170 = (TypeDescriptor *)0x78c8d4;
              FUN_0078eab0();
              pcStack_16c = (code *)0x78c8db;
              FUN_0078a650();
              ExceptionList = local_10;
              return 1;
            }
          }
          else {
            if (sVar1 == 6) {
              local_170 = *(TypeDescriptor **)(iVar13 + 0x2c);
              pcStack_16c = (code *)0x0;
              ExceptionList = &local_10;
              FUN_00409770(iVar13 + 0x4c);
              pcStack_16c = (code *)FUN_0078d5e0(*(undefined4 *)(iVar13 + 0x14));
              local_8 = 7;
              local_170 = (TypeDescriptor *)0x78c972;
              FUN_0078f370();
              local_8 = 0xffffffff;
              pcStack_16c = (code *)0x78c984;
              FUN_005fa060();
              pcStack_16c = (code *)local_c8;
              local_170 = (TypeDescriptor *)0x78c992;
              puVar8 = (undefined4 *)FUN_004ffab0();
              pcStack_16c = (code *)local_d0;
              local_170 = (TypeDescriptor *)0x78c9a2;
              puVar9 = (undefined4 *)FUN_0070b760();
              local_170 = (TypeDescriptor *)puVar8[1];
              local_174 = (TypeDescriptor *)*puVar8;
              pcStack_16c = FUN_00788950;
              local_178 = (TypeDescriptor *)puVar9[1];
              piStack_17c = (int *)*puVar9;
              pTStack_180 = (TypeDescriptor *)0x78c9ba;
              FUN_0078f320();
              pcStack_16c = (code *)0x78c9c4;
              FUN_0078a650();
              ExceptionList = local_10;
              return 1;
            }
            if (sVar1 == 7) {
              uVar14 = 0;
              pcStack_16c = (code *)0x78c9e2;
              ExceptionList = &local_10;
              iVar7 = FUN_0078d300();
              if (iVar7 != 0) {
                do {
                  local_170 = (TypeDescriptor *)0x78c9ee;
                  pcStack_16c = (code *)uVar14;
                  piVar6 = (int *)FUN_008e7d60();
                  if (*piVar6 == *(int *)(iVar13 + 0x14)) {
                    local_170 = (TypeDescriptor *)0x78ca18;
                    pcStack_16c = (code *)uVar14;
                    iVar7 = FUN_008e7d60();
                    *(undefined2 *)(iVar7 + 0x24) = 1;
                    pcStack_16c = (code *)0xa8;
                    local_170 = (TypeDescriptor *)0x78ca30;
                    (**(code **)(*DAT_00d76b9c + 8))();
                    local_170 = (TypeDescriptor *)&local_28;
                    local_28 = 0x156;
                    local_174 = (TypeDescriptor *)0xa8;
                    local_178 = (TypeDescriptor *)0x78ca50;
                    local_24 = iVar13;
                    (**(code **)(*DAT_00d76b9c + 0x10))();
                    local_178 = (TypeDescriptor *)0x78ca5a;
                    FUN_0078a650();
                    ExceptionList = local_10;
                    return 1;
                  }
                  uVar14 = uVar14 + 1;
                  pcStack_16c = (code *)0x78c9ff;
                  uVar10 = FUN_0078d300();
                } while (uVar14 < uVar10);
              }
            }
            else if (sVar1 == 8) {
              pcStack_16c = (code *)&local_18;
              local_170 = (TypeDescriptor *)0x78ca7a;
              ExceptionList = &local_10;
              FUN_0070b760();
              pcStack_16c = (code *)local_40;
              local_170 = (TypeDescriptor *)0x78ca85;
              pcStack_16c = (code *)FUN_004ffab0();
              local_170 = (TypeDescriptor *)0x78ca8e;
              cVar5 = FUN_009ef250();
              if (cVar5 != '\0') {
                do {
                  pcStack_16c = (code *)0x78ca9e;
                  piVar6 = (int *)FUN_00754880();
                  if (*piVar6 == *(int *)(iVar13 + 0x14)) {
                    pcStack_16c = (code *)local_14;
                    local_170 = (TypeDescriptor *)local_18;
                    local_174 = (TypeDescriptor *)&local_18;
                    local_178 = (TypeDescriptor *)0x78cae4;
                    FUN_0078ea60();
                    pcStack_16c = (code *)0x78caeb;
                    FUN_0078a650();
                    ExceptionList = local_10;
                    return 1;
                  }
                  pcStack_16c = (code *)0x78caad;
                  FUN_0078d3c0();
                  pcStack_16c = (code *)local_40;
                  local_170 = (TypeDescriptor *)0x78cab8;
                  pcStack_16c = (code *)FUN_004ffab0();
                  local_170 = (TypeDescriptor *)0x78cac1;
                  cVar5 = FUN_009ef250();
                } while (cVar5 != '\0');
                pcStack_16c = (code *)0x78cacc;
                FUN_0078a650();
                ExceptionList = local_10;
                return 1;
              }
            }
            else {
              if (sVar1 == 9) {
                pcStack_16c = (code *)0x78cb01;
                ExceptionList = &local_10;
                FUN_0078ed40();
                pcStack_16c = (code *)0x78cb08;
                FUN_0078a650();
                ExceptionList = local_10;
                return 1;
              }
              ExceptionList = &local_10;
              if (sVar1 == 0x10) {
                pcStack_16c = (code *)(iVar13 + 0x4c);
                local_170 = (TypeDescriptor *)0x78cb26;
                ExceptionList = &local_10;
                FUN_00500040();
                pcStack_16c = (code *)0x78cb2d;
                FUN_0078a650();
                ExceptionList = local_10;
                return 1;
              }
            }
          }
        }
        pcStack_16c = (code *)0x78ca0d;
        FUN_0078a650();
      }
    }
  }
  else if (iVar13 == 0x17d) {
    if (DAT_00d76fc4 == 0) {
      pcStack_16c = (code *)0xd8;
      local_170 = (TypeDescriptor *)0x78d207;
      ExceptionList = &local_10;
      iVar13 = FUN_00401370();
      local_8 = 0;
      if (iVar13 == 0) {
        iVar13 = 0;
      }
      else {
        pcStack_16c = (code *)param_2[1];
        local_170 = (TypeDescriptor *)0x78d21f;
        iVar13 = FUN_00788980();
      }
      local_8 = 0xffffffff;
      if (iVar13 != 0) {
        pcStack_16c = (code *)0x2e94;
        local_18 = 0;
        local_14 = (undefined1 *)0x0;
        local_170 = (TypeDescriptor *)0x78d24a;
        pcStack_16c = (code *)FUN_005f96d0();
        local_170 = (TypeDescriptor *)0x78d256;
        FUN_00409840();
        pcStack_16c = (code *)0x0;
        local_170 = (TypeDescriptor *)0x0;
        local_174 = (TypeDescriptor *)0x0;
        local_178 = (TypeDescriptor *)0x2;
        piStack_17c = (int *)0x0;
        pTStack_180 = (TypeDescriptor *)0x3;
        local_184 = &local_18;
        local_188 = local_ec;
        local_8 = 1;
        uStack_18c = 0x78d277;
        cVar5 = FUN_009d02a0();
        local_8 = 0xffffffff;
        pcStack_16c = (code *)0x78d28b;
        FUN_006703d0();
        if (cVar5 != '\0') {
          pcStack_16c = (code *)0x127;
          local_170 = (TypeDescriptor *)0x78d29f;
          uVar12 = FUN_005f96d0();
          pcStack_16c = (code *)0x128;
          local_170 = (TypeDescriptor *)0x78d2b1;
          local_170 = (TypeDescriptor *)FUN_005f96d0();
          pcStack_16c = (code *)0x0;
          local_178 = (TypeDescriptor *)0x78d2bb;
          local_174 = (TypeDescriptor *)uVar12;
          FUN_009ce5a0();
          pcStack_16c = (code *)0xc;
          local_170 = (TypeDescriptor *)0x78d2c4;
          FUN_009ce3e0();
          pcStack_16c = (code *)0x78d2cb;
          FUN_009ce170();
        }
      }
    }
  }
  else if (iVar13 == 0x3ea) {
    pcStack_16c = (code *)0x78d1b3;
    ExceptionList = &local_10;
    cVar5 = FUN_009bf150();
    if (cVar5 != '\0') {
      pcStack_16c = (code *)0x0;
      local_170 = (TypeDescriptor *)0x78d1c6;
      (**(code **)(*param_1 + 0x5c))();
      local_170 = (TypeDescriptor *)&local_30;
      local_30 = 0x3ea;
      local_2c = 1;
      local_174 = (TypeDescriptor *)0xa8;
      local_178 = (TypeDescriptor *)0x78d1ea;
      (**(code **)(*DAT_00d76b9c + 0x10))();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0078d2e0 @ 0078d2e0 (18 bytes) ---

undefined4 * __fastcall FUN_0078d2e0(undefined4 *param_1)

{
  FUN_00991a40();
  *param_1 = CIsleWnd::CIsleMenu::vftable;
  return param_1;
}



// --- FUN_0078d300 @ 0078d300 (31 bytes) ---

int __fastcall FUN_0078d300(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0x28;
}



// --- FUN_0078d320 @ 0078d320 (88 bytes) ---

void FUN_0078d320(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0xc) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0xc);
  return;
}



// --- FUN_0078d380 @ 0078d380 (46 bytes) ---

undefined4 * __thiscall FUN_0078d380(undefined4 *param_1,byte param_2)

{
  *param_1 = CIsleWnd::CCreateIsleDlg::vftable;
  DAT_00d76fc4 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}




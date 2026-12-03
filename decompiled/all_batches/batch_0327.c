// === GrandFantasia.exe FULL DECOMPILE batch_0327.c (funcs 13041..13080 / 52225) ===

// --- FUN_006e5060 @ 006e5060 (34 bytes) ---

void FUN_006e5060(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ed;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xe,&local_8);
  return;
}



// --- FUN_006e5090 @ 006e5090 (146 bytes) ---

void FUN_006e5090(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0x2b) {
    if (DAT_00d76df0 != 0) {
      local_c = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_c);
    }
  }
  else if (param_1 == 0x2c) {
    if (DAT_00d76df4 != 0) {
      local_8 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x2c,&local_8);
      return;
    }
  }
  else if ((param_1 == 0x2d) && (DAT_00d76df8 != param_1 + -0x2d)) {
    param_1 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2d,&param_1);
    return;
  }
  return;
}



// --- FUN_006e5130 @ 006e5130 (34 bytes) ---

void FUN_006e5130(void)

{
  undefined4 local_8;
  
  local_8 = 0x3ed;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xf,&local_8);
  return;
}



// --- FUN_006e5170 @ 006e5170 (45 bytes) ---

undefined1 FUN_006e5170(int param_1)

{
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null(CFunctionWnd::LButtonPress)!","UI.log",
                 "..\\FunctionWnd.cpp",0x5ff);
  }
  return 1;
}



// --- FUN_006e51a0 @ 006e51a0 (15 bytes) ---

bool FUN_006e51a0(int param_1)

{
  return param_1 != 0;
}



// --- FUN_006e51b0 @ 006e51b0 (68 bytes) ---

int FUN_006e51b0(int param_1)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_1 < 0x78) {
    return param_1 / 0xc;
  }
  if (param_1 < 0x84) {
    return 10;
  }
  if (param_1 < 0x90) {
    iVar1 = 0xb;
  }
  return iVar1;
}



// --- FUN_006e5200 @ 006e5200 (74 bytes) ---

void __fastcall FUN_006e5200(int param_1)

{
  *(undefined1 *)(param_1 + 0x1cd) = 0;
  *(undefined2 *)(param_1 + 0x1b0) = 0xffff;
  *(undefined2 *)(param_1 + 0x1b2) = 1;
  if (DAT_00d76c4c != (int *)0x0) {
    (**(code **)(*DAT_00d76c4c + 0xa4))();
  }
  if (*(int *)(param_1 + 0x1c8) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x1c8) + 4) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  return;
}



// --- FUN_006e5250 @ 006e5250 (136 bytes) ---

void FUN_006e5250(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_00d76df0 != 0) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_c);
  }
  if (DAT_00d76df4 != 0) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2c,&local_c);
  }
  if (DAT_00d76df8 != 0) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2d,&local_c);
  }
  return;
}



// --- FUN_006e52e0 @ 006e52e0 (676 bytes) ---

/* WARNING: Removing unreachable block (ram,0x006e5563) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006e52e0(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  double dVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  iVar5 = 0;
  iVar4 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(0x1771);
    iVar5 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\FunctionWnd.cpp",0x1771);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar2 = FUN_009c0700(6000);
    iVar4 = ___RTDynamicCast(uVar2,uVar7,pTVar8,pTVar9,uVar10);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\FunctionWnd.cpp",6000);
    }
  }
  if ((iVar5 != 0) && (iVar4 != 0)) {
    *(uint *)(param_1 + 0x19c) = param_3;
    *(uint *)(param_1 + 0x198) = param_2;
    *(uint *)(param_1 + 0x1a4) = param_5;
    *(uint *)(param_1 + 0x1a0) = param_4;
    if (param_2 == 0 && param_3 == 0) {
      FUN_009cd770(*(int *)(*(int *)(iVar5 + 8) + 0x14) - *(int *)(*(int *)(iVar5 + 8) + 0xc));
      FUN_009cd840(0);
      FUN_009cdd40(0);
      FUN_009cd770(*(int *)(*(int *)(iVar4 + 8) + 0x14) - *(int *)(*(int *)(iVar4 + 8) + 0xc));
      FUN_009cd840(0);
      FUN_009cdd40(0);
      return;
    }
    if ((param_5 <= param_3) && ((param_5 < param_3 || (param_4 <= param_2)))) {
      dVar1 = (-(double)(longlong)(((ulonglong)param_3 & 0x80000000) << 0x20) +
              (double)(CONCAT44(param_3,param_2) & 0x7fffffffffffffff)) * (double)_DAT_00c4a120;
      uVar2 = FUN_004dcc66();
      FUN_009cd770(10);
      FUN_009cd840(0);
      FUN_009cdd40(uVar2);
      FUN_009cd770(*(int *)(*(int *)(iVar4 + 8) + 0x14) - *(int *)(*(int *)(iVar4 + 8) + 0xc));
      FUN_009cd840(0);
      if (NAN(dVar1) == (dVar1 == 0.0)) {
        FUN_004dcc66();
        uVar6 = FUN_004dcc66();
      }
      else {
        uVar6 = 0;
      }
      iVar3 = (int)uVar6;
      iVar5 = *(int *)(iVar4 + 8);
      if ((ulonglong)(longlong)(*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc)) < uVar6) {
        iVar3 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
      }
      FUN_009cdd40(iVar3);
    }
  }
  return;
}



// --- FUN_006e5590 @ 006e5590 (411 bytes) ---

void __thiscall FUN_006e5590(int param_1,short param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  iVar5 = 0xfa1;
  local_c = param_1;
  do {
    iVar1 = local_c;
    if (iVar5 == 0xfa1) {
      local_8 = 0x2b;
    }
    else if (iVar5 == 0xfa2) {
      local_8 = 0x2c;
    }
    else {
      if (iVar5 != 0xfa3) {
        return;
      }
      local_8 = 0x2d;
    }
    piVar2 = (int *)FUN_00604180(*(short *)(local_c + 0x178) * 3 + (short)iVar5 + -0xfa1);
    if ((piVar2 != (int *)0x0) && (*(int *)(iVar1 + 4) != 0)) {
      uVar9 = 0;
      pTVar8 = &CPicture::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar3 = FUN_009c0700(iVar5);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\FunctionWnd.cpp",iVar5);
      }
      else if (param_2 + 0xfa1 == iVar5) {
        (**(code **)(*piVar4 + 0x38))(param_3);
        local_10 = 0xb8;
        (**(code **)(*DAT_00d76b9c + 0x10))(local_8,&local_10);
        if ((char)param_3 == '\0') {
          (**(code **)(*piVar2 + 0x14))(0xfffffffe,0);
          piVar2[0xe4] = 0;
        }
      }
      else if (piVar2[0xe4] == 2) {
        (**(code **)(*piVar2 + 0x14))(0xfffffffe,0);
        local_14 = iVar5 + -0xfa1;
        piVar2[0xe4] = 0;
        local_18 = 0x1b;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_18);
        local_10 = 0xb9;
        (**(code **)(*DAT_00d76b9c + 0x10))(local_8,&local_10);
        (**(code **)(*piVar4 + 0x38))(0);
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0xfa4);
  return;
}



// --- FUN_006e5730 @ 006e5730 (297 bytes) ---

void __thiscall FUN_006e5730(int param_1,short param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar5 = 0xfab;
  do {
    if (param_2 + 0xfab == iVar5) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar10 = 0;
        pTVar9 = &CPicture::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar3 = FUN_009c0700(iVar5);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FunctionWnd.cpp",iVar5);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(param_3);
          if (((char)param_3 == '\0') && (sVar1 = (short)iVar5 + -0xfab, -1 < sVar1)) {
            iVar5 = *(int *)(param_1 + 0x1d4);
            if (iVar5 == 0) {
              sVar2 = 0;
            }
            else {
              sVar2 = (short)(*(int *)(param_1 + 0x1d8) - iVar5 >> 3);
            }
            if (sVar1 < sVar2) {
              uVar6 = (uint)sVar1;
              if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0x1d8) - iVar5 >> 3) <= uVar6)) {
                FUN_004dd294();
              }
              iVar5 = *(int *)(param_1 + 0x1d4);
              if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0x1d8) - iVar5 >> 3) <= uVar6)) {
                FUN_004dd294();
              }
              local_8 = *(undefined4 *)(iVar5 + uVar6 * 8 + 4);
              local_c = *(undefined4 *)(*(int *)(param_1 + 0x1d4) + uVar6 * 8);
              (**(code **)(*piVar4 + 0x10))(&local_c);
            }
          }
        }
      }
      return;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0xfae);
  return;
}



// --- FUN_006e5860 @ 006e5860 (106 bytes) ---

undefined4 __thiscall FUN_006e5860(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 + -0x7d1 < 0xc) {
    uVar2 = param_2 + -0x7d1 + *(short *)(param_1 + 0x168) * 0xc;
  }
  else {
    uVar2 = param_2 - 0x765;
  }
  if (((int)uVar2 < 0x90) && (iVar1 = *(int *)(param_1 + 0x1a8), iVar1 != 0)) {
    if ((*(int *)(iVar1 + 4) == 0) ||
       ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    return *(undefined4 *)(*(int *)(iVar1 + 4) + uVar2 * 4);
  }
  return 0;
}



// --- FUN_006e58d0 @ 006e58d0 (350 bytes) ---

void FUN_006e58d0(uint param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((2000 < param_1) || (param_1 < 0x7f5)) {
    iVar3 = FUN_006e5860(param_1);
    if (iVar3 == 0) {
      FUN_004fe8f0(0,"ERROR : ShortCut Bar Slot - null pointer!","UI.log","..\\FunctionWnd.cpp",
                   0x939);
      return;
    }
    iVar4 = *(int *)(iVar3 + 8);
    if (iVar4 == 1) {
      local_8 = *(undefined4 *)(iVar3 + 0xc);
      local_c = 0x86;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_c);
      return;
    }
    if (iVar4 == 2) {
      if ((DAT_00d76c38 != 0) && (iVar4 = FUN_00604210(), *(int *)(iVar4 + 0x208) != 0)) {
        sVar1 = FUN_00691f90(0,*(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0xc));
        sVar2 = FUN_006d7620();
        FUN_006e1fb0(sVar1 + sVar2);
        return;
      }
    }
    else {
      if (iVar4 == 5) {
        local_8 = *(undefined4 *)(iVar3 + 0xc);
        local_c = 0x86;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_c);
        return;
      }
      if ((((iVar4 != 3) && (iVar4 == 6)) && (DAT_00d76e24 != 0)) &&
         (iVar4 = FUN_00604210(), *(int *)(iVar4 + 0x208) != 0)) {
        sVar1 = FUN_00691f90(8,*(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0xc));
        sVar2 = FUN_0072cc40();
        FUN_0072e290(sVar1 + sVar2);
      }
    }
  }
  return;
}



// --- FUN_006e5a30 @ 006e5a30 (261 bytes) ---

undefined4 __thiscall FUN_006e5a30(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_2 == 0x13ec) {
LAB_006e5a3d:
    *param_3 = 1;
    return 1;
  }
  if (param_2 == 0x17d4) {
    *param_3 = 1;
    return 1;
  }
  if (param_2 - 0x7d1U < 0x24) {
    iVar1 = FUN_006e5860(param_2);
    if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) {
      if (((iVar1 == 2) || ((iVar1 == 3 || (iVar1 == 6)))) || (iVar1 == 4)) {
        *param_3 = 2;
        return 1;
      }
      if (iVar1 == 1) {
        *param_3 = 3;
        return 1;
      }
      if (iVar1 == 5) {
        *param_3 = 1;
        return 1;
      }
    }
  }
  else if (param_2 - 0x835U < 5) {
    if (*(int *)(param_1 + -0x1f80 + param_2 * 4) != 0) {
      *param_3 = 3;
      return 1;
    }
  }
  else {
    if (param_2 - 5000U < 0x47) {
      *param_3 = 1;
      return 1;
    }
    if (((3000 < param_2) && (param_2 < 0xbbc)) || (param_2 - 0xfa1U < 3)) goto LAB_006e5a3d;
  }
  return 0;
}



// --- FUN_006e5b40 @ 006e5b40 (726 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006e5b40(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  DWORD DVar8;
  DWORD DVar9;
  int iVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c010a0;
  local_10 = ExceptionList;
  local_14 = 0xbb9;
  ExceptionList = &local_10;
  local_20 = param_1;
  do {
    iVar10 = local_14;
    iVar1 = local_20;
    iVar4 = FUN_00604180(*(short *)(local_20 + 0x178) * 3 + (short)local_14 + -0xbb9);
    if (iVar4 == 0) {
      if (*(int *)(iVar1 + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CPicture::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        uVar5 = FUN_009c0700(iVar10);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar11,pTVar12,pTVar13,uVar14);
        if (piVar6 != (int *)0x0) {
          FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
          local_8 = 2;
          local_1c = FUN_00455150("Slot32.dds");
          local_8._0_1_ = 3;
          local_24 = (float)FUN_009bbd10(&local_1c,1);
          iVar1 = local_1c;
          local_8 = CONCAT31(local_8._1_3_,2);
          if (local_1c != 0) {
            local_28 = (float)(uint)*(ushort *)(local_1c + -2);
            piVar7 = (int *)(local_1c + -8);
            LOCK();
            iVar4 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar4 == 2) {
              DVar8 = GetCurrentThreadId();
              do {
                DVar9 = 0;
                LOCK();
                DVar3 = DVar8;
                if (DAT_00d5a270 != 0) {
                  DVar9 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar9 != 0);
              FUN_00455030(iVar1,local_28);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
              iVar10 = local_14;
            }
          }
          if (local_24 != 0.0) {
            FUN_009c4920(local_24);
            (**(code **)(*piVar6 + 0x34))(local_48);
          }
          goto LAB_006e5dea;
        }
        FUN_009bfc70("..\\FunctionWnd.cpp",iVar10);
      }
    }
    else {
      local_28 = (float)(*(short *)(iVar4 + 0x266) * 0x21);
      local_24 = (float)(*(short *)(iVar4 + 0x268) * 0x2d + -0x2d);
      if (*(int *)(iVar1 + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CPicture::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        uVar5 = FUN_009c0700(iVar10);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar11,pTVar12,pTVar13,uVar14);
        if (piVar6 == (int *)0x0) {
          FUN_009bfc70("..\\FunctionWnd.cpp",iVar10);
        }
        else {
          FUN_009d7950(local_28,local_24,_DAT_00c95034 + local_28,_DAT_00c8dd60 + local_24);
          local_8 = 0;
          local_18 = (float)FUN_00455150("FXXXX.dds");
          local_8._0_1_ = 1;
          local_24 = (float)FUN_009bbd10(&local_18,1);
          local_8 = (uint)local_8._1_3_ << 8;
          local_28 = local_18;
          if (local_18 != 0.0) {
            uVar2 = *(undefined2 *)((int)local_18 + -2);
            piVar7 = (int *)((int)local_18 + -8);
            LOCK();
            iVar1 = *piVar7;
            *piVar7 = *piVar7 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              DVar8 = GetCurrentThreadId();
              do {
                DVar9 = 0;
                LOCK();
                DVar3 = DVar8;
                if (DAT_00d5a270 != 0) {
                  DVar9 = DAT_00d5a270;
                  DVar3 = DAT_00d5a270;
                }
                DAT_00d5a270 = DVar3;
                UNLOCK();
              } while (DVar9 != 0);
              FUN_00455030(local_28,uVar2);
              LOCK();
              DAT_00d5a270 = 0;
              UNLOCK();
              iVar10 = local_14;
            }
          }
          if (local_24 != 0.0) {
            FUN_009c4920(local_24);
            (**(code **)(*piVar6 + 0x34))(local_38);
          }
LAB_006e5dea:
          local_8 = 0xffffffff;
          FUN_009d79a0();
        }
      }
    }
    local_14 = iVar10 + 1;
    if (0xbbb < local_14) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_006e5e20 @ 006e5e20 (109 bytes) ---

int * FUN_006e5e20(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if (iVar1 < 0x78) {
    iVar3 = iVar1 / 0xc;
    if ((short)iVar3 == -1) {
      return (int *)(iVar1 * 0x2aaaaaab);
    }
  }
  else if (iVar1 < 0x84) {
    iVar3 = 10;
  }
  else {
    if (0x8f < iVar1) {
      return param_1;
    }
    iVar3 = 0xb;
  }
  piVar2 = (int *)FUN_00634d30(iVar3,iVar1 % 0xc,
                               (param_1[2] << 0x10 | param_1[3]) << 0xc | param_1[4]);
  return piVar2;
}



// --- FUN_006e5e90 @ 006e5e90 (1016 bytes) ---

int * __thiscall FUN_006e5e90(int param_1,int *param_2)

{
  uint *puVar1;
  uint *puVar2;
  ushort uVar3;
  int *piVar4;
  bool bVar5;
  bool bVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int local_c;
  
  FUN_00604210();
  uVar3 = *(ushort *)(param_2 + 4);
  if (uVar3 != 0) {
    if ((uVar3 != 1) && (uVar3 != 8)) {
      return (int *)(uint)uVar3;
    }
    if (uVar3 != 0) {
      if (uVar3 == 1) {
        piVar7 = (int *)FUN_00694850((short)param_2[5],*(undefined2 *)((int)param_2 + 0x12));
      }
      else {
        if (uVar3 != 8) {
          return (int *)(uint)uVar3;
        }
        piVar7 = (int *)FUN_00694560((short)param_2[5],*(undefined2 *)((int)param_2 + 0x12));
      }
      goto LAB_006e5f0c;
    }
  }
  piVar7 = (int *)FUN_00694510((short)param_2[5],*(undefined2 *)((int)param_2 + 0x12));
LAB_006e5f0c:
  piVar8 = piVar7;
  if (((piVar7 != (int *)0x0) && (piVar8 = (int *)piVar7[0x17], piVar8 != (int *)0x0)) &&
     (piVar8 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x18))(piVar8), piVar8 != (int *)0x0)) {
    iVar10 = *(int *)(*(int *)(param_1 + 0x1a8) + 4);
    if (iVar10 == 0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)(*(int *)(*(int *)(param_1 + 0x1a8) + 8) - iVar10 >> 2);
    }
    piVar12 = (int *)0x0;
    piVar8 = piVar9;
    if (piVar9 != (int *)0x0) {
      while( true ) {
        iVar10 = *(int *)(param_1 + 0x1a8);
        if ((*(int *)(iVar10 + 4) == 0) ||
           ((int *)(*(int *)(iVar10 + 8) - *(int *)(iVar10 + 4) >> 2) <= piVar12)) {
          FUN_004dd294();
        }
        piVar4 = *(int **)(*(int *)(iVar10 + 4) + (int)piVar12 * 4);
        piVar8 = (int *)piVar4[2];
        if ((((piVar8 == (int *)&DAT_00000004) || (piVar8 == (int *)0x2)) ||
            ((piVar8 == (int *)0x3 || (piVar8 == (int *)&DAT_00000006)))) &&
           ((piVar8 = param_2, piVar4[4] == (int)(short)param_2[5] &&
            (piVar8 = (int *)(int)*(short *)((int)param_2 + 0x12), (int *)piVar4[3] == piVar8))))
        break;
        piVar12 = (int *)((int)piVar12 + 1);
        if (piVar9 <= piVar12) {
          return piVar8;
        }
      }
      local_c = 0;
      bVar5 = false;
      do {
        iVar10 = FUN_00691ef0(local_c);
        if (iVar10 != 0) {
          for (uVar13 = 0;
              (iVar11 = *(int *)(iVar10 + 8), iVar11 != 0 &&
              (uVar13 < (uint)(*(int *)(iVar10 + 0xc) - iVar11 >> 2))); uVar13 = uVar13 + 1) {
            if ((iVar11 == 0) || ((uint)(*(int *)(iVar10 + 0xc) - iVar11 >> 2) <= uVar13)) {
              FUN_004dd294();
            }
            iVar11 = *(int *)(*(int *)(iVar10 + 8) + uVar13 * 4);
            if (((iVar11 != 0) && (*(int *)(iVar11 + 0x5c) == piVar7[0x17])) &&
               ((piVar4[4] != local_c || (piVar4[3] != uVar13)))) {
              piVar4[4] = local_c;
              piVar4[3] = uVar13;
              piVar4[2] = 2;
              FUN_006e5e20(piVar4);
              bVar5 = true;
              goto LAB_006e6064;
            }
          }
        }
        local_c = local_c + 1;
      } while (local_c < 7);
LAB_006e6064:
      bVar6 = false;
      uVar13 = 0;
      do {
        iVar10 = FUN_00691f10(uVar13);
        if (iVar10 != 0) {
          for (uVar14 = 0;
              (iVar11 = *(int *)(iVar10 + 8), iVar11 != 0 &&
              (uVar14 < (uint)(*(int *)(iVar10 + 0xc) - iVar11 >> 2))); uVar14 = uVar14 + 1) {
            if ((iVar11 == 0) || ((uint)(*(int *)(iVar10 + 0xc) - iVar11 >> 2) <= uVar14)) {
              FUN_004dd294();
            }
            iVar11 = *(int *)(*(int *)(iVar10 + 8) + uVar14 * 4);
            if (((iVar11 != 0) && (*(int *)(iVar11 + 0x5c) == piVar7[0x17])) &&
               ((piVar4[4] != uVar13 || (piVar4[3] != uVar14)))) {
              iVar10 = *piVar4;
              piVar4[3] = uVar14;
              piVar4[4] = uVar13;
              piVar4[2] = 6;
              if (iVar10 < 0x78) {
                iVar11 = iVar10 / 0xc;
                if ((short)iVar11 != -1) goto LAB_006e611c;
              }
              else {
                if (iVar10 < 0x84) {
                  iVar11 = 10;
                }
                else {
                  if (0x8f < iVar10) goto LAB_006e6131;
                  iVar11 = 0xb;
                }
LAB_006e611c:
                FUN_00634d30(iVar11,iVar10 % 0xc,(uVar14 | 0x60000) << 0xc | uVar13);
              }
LAB_006e6131:
              bVar5 = true;
              bVar6 = true;
              goto LAB_006e6139;
            }
          }
          if (bVar5) break;
        }
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < 8);
LAB_006e6139:
      piVar7 = (int *)0x0;
      do {
        iVar10 = *(int *)(param_1 + 0x1a8);
        if ((*(int *)(iVar10 + 4) == 0) ||
           ((int *)(*(int *)(iVar10 + 8) - *(int *)(iVar10 + 4) >> 2) <= piVar7)) {
          FUN_004dd294();
        }
        piVar8 = *(int **)(*(int *)(iVar10 + 4) + (int)piVar7 * 4);
        if (((((piVar8[2] == 4) || (piVar8[2] == 2)) || (piVar4[2] == 3)) || (piVar4[2] == 6)) &&
           ((piVar8[4] == (int)(short)param_2[5] &&
            (piVar8[3] == (int)*(short *)((int)param_2 + 0x12))))) {
          if (bVar5) {
            if (bVar6) {
              piVar8[2] = 6;
              piVar8[4] = piVar4[4];
              piVar8[3] = piVar4[3];
            }
            else {
              piVar8[2] = 2;
              piVar8[4] = piVar4[4];
              piVar8[3] = piVar4[3];
            }
          }
          else {
            piVar8[2] = 4;
            piVar8[4] = 0;
            piVar8[3] = piVar4[1];
          }
          piVar12 = piVar8 + 2;
          iVar10 = *piVar8;
          puVar1 = (uint *)(piVar8 + 3);
          puVar2 = (uint *)(piVar8 + 4);
          if (iVar10 < 0x78) {
            piVar8 = (int *)(iVar10 * 0x2aaaaaab);
            iVar11 = iVar10 / 0xc;
            if ((short)iVar11 == -1) goto LAB_006e6258;
          }
          else if (iVar10 < 0x84) {
            iVar11 = 10;
          }
          else {
            if (0x8f < iVar10) goto LAB_006e6258;
            iVar11 = 0xb;
          }
          piVar8 = (int *)FUN_00634d30(iVar11,iVar10 % 0xc,
                                       (*piVar12 << 0x10 | *puVar1) << 0xc | *puVar2);
        }
LAB_006e6258:
        piVar7 = (int *)((int)piVar7 + 1);
      } while (piVar7 < piVar9);
    }
  }
  return piVar8;
}



// --- FUN_006e6290 @ 006e6290 (887 bytes) ---

int * __thiscall FUN_006e6290(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint local_20;
  int local_1c;
  int *local_18;
  int *local_c;
  
  FUN_00604210();
  local_18 = (int *)FUN_00694510(param_2,param_3);
  piVar9 = *(int **)(param_1 + 0x1a8);
  piVar10 = (int *)0x0;
  if (piVar9[1] == 0) {
    local_c = (int *)0x0;
  }
  else {
    piVar9 = (int *)(piVar9[2] - piVar9[1] >> 2);
    local_c = piVar9;
  }
  if (local_c == (int *)0x0) {
    return piVar9;
  }
LAB_006e62f0:
  iVar8 = *(int *)(param_1 + 0x1a8);
  if ((*(int *)(iVar8 + 4) == 0) ||
     ((int *)(*(int *)(iVar8 + 8) - *(int *)(iVar8 + 4) >> 2) <= piVar10)) {
    FUN_004dd294();
  }
  piVar9 = *(int **)(*(int *)(iVar8 + 4) + (int)piVar10 * 4);
  if (piVar9[2] == 6) {
    local_18 = (int *)FUN_00694560(param_2,param_3);
  }
  piVar6 = (int *)piVar9[2];
  if (((piVar6 == (int *)0x2) || (piVar6 == (int *)&DAT_00000004)) ||
     (piVar6 == (int *)&DAT_00000006)) {
    if (((piVar9[4] == (int)(short)param_2) && (piVar9[3] == (int)(short)param_3)) ||
       ((piVar6 = local_18, local_18 != (int *)0x0 && (piVar9[3] == local_18[0x17])))) {
      bVar4 = false;
      bVar5 = false;
      iVar8 = 0;
      do {
        iVar7 = FUN_00691ef0(iVar8);
        if (iVar7 != 0) {
          for (uVar11 = 0;
              (iVar3 = *(int *)(iVar7 + 8), iVar3 != 0 &&
              (uVar11 < (uint)(*(int *)(iVar7 + 0xc) - iVar3 >> 2))); uVar11 = uVar11 + 1) {
            if ((iVar3 == 0) || ((uint)(*(int *)(iVar7 + 0xc) - iVar3 >> 2) <= uVar11)) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(*(int *)(iVar7 + 8) + uVar11 * 4);
            if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) == piVar9[1])) {
              bVar4 = true;
              local_20 = uVar11;
              local_1c = iVar8;
              goto LAB_006e63e7;
            }
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 7);
LAB_006e63e7:
      iVar8 = 0;
      do {
        iVar7 = FUN_00691f10(iVar8);
        if (iVar7 != 0) {
          for (uVar11 = 0;
              (iVar3 = *(int *)(iVar7 + 8), iVar3 != 0 &&
              (uVar11 < (uint)(*(int *)(iVar7 + 0xc) - iVar3 >> 2))); uVar11 = uVar11 + 1) {
            if ((iVar3 == 0) || ((uint)(*(int *)(iVar7 + 0xc) - iVar3 >> 2) <= uVar11)) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(*(int *)(iVar7 + 8) + uVar11 * 4);
            if ((iVar3 != 0) && (*(int *)(iVar3 + 0x5c) == piVar9[1])) {
              bVar4 = true;
              bVar5 = true;
              local_20 = uVar11;
              local_1c = iVar8;
              goto LAB_006e64b2;
            }
          }
          if (!bVar4) goto LAB_006e644d;
          goto LAB_006e64b2;
        }
LAB_006e644d:
        iVar8 = iVar8 + 1;
      } while (iVar8 < 8);
      if (!bVar4) {
        iVar8 = *piVar9;
        piVar9[3] = piVar9[1];
        piVar9[2] = 4;
        piVar9[4] = 0;
        if (iVar8 < 0x78) {
          iVar7 = iVar8 / 0xc;
          if ((short)iVar7 == -1) goto LAB_006e64b2;
        }
        else if (iVar8 < 0x84) {
          iVar7 = 10;
        }
        else {
          if (0x8f < iVar8) goto LAB_006e64b2;
          iVar7 = 0xb;
        }
        FUN_00634d30(iVar7,iVar8 % 0xc,(piVar9[1] | 0x40000U) << 0xc);
      }
LAB_006e64b2:
      piVar9 = (int *)0x0;
      do {
        iVar8 = *(int *)(param_1 + 0x1a8);
        if ((*(int *)(iVar8 + 4) == 0) ||
           ((int *)(*(int *)(iVar8 + 8) - *(int *)(iVar8 + 4) >> 2) <= piVar9)) {
          FUN_004dd294();
        }
        piVar10 = *(int **)(*(int *)(iVar8 + 4) + (int)piVar9 * 4);
        if (((piVar10 != (int *)0x0) &&
            (((iVar8 = piVar10[2], iVar8 == 2 || (iVar8 == 4)) || (iVar8 == 6)))) &&
           (((piVar10[4] == (int)(short)param_2 && (piVar10[3] == (int)(short)param_3)) ||
            ((local_18 != (int *)0x0 && (piVar10[3] == local_18[0x17])))))) {
          if (bVar4) {
            piVar10[4] = local_1c;
            piVar10[3] = local_20;
            if (bVar5) {
              piVar10[2] = 6;
            }
            else {
              piVar10[2] = 2;
            }
          }
          else {
            piVar10[2] = 4;
            piVar10[4] = 0;
            piVar10[3] = piVar10[1];
          }
          piVar6 = piVar10 + 2;
          iVar8 = *piVar10;
          puVar1 = (uint *)(piVar10 + 3);
          puVar2 = (uint *)(piVar10 + 4);
          if (iVar8 < 0x78) {
            piVar10 = (int *)(iVar8 * 0x2aaaaaab);
            iVar7 = iVar8 / 0xc;
            if ((short)iVar7 == -1) goto LAB_006e65dc;
          }
          else if (iVar8 < 0x84) {
            iVar7 = 10;
          }
          else {
            if (0x8f < iVar8) goto LAB_006e65dc;
            iVar7 = 0xb;
          }
          piVar10 = (int *)FUN_00634d30(iVar7,iVar8 % 0xc,
                                        (*piVar6 << 0x10 | *puVar1) << 0xc | *puVar2);
        }
LAB_006e65dc:
        piVar9 = (int *)((int)piVar9 + 1);
        if (local_c <= piVar9) {
          return piVar10;
        }
      } while( true );
    }
  }
  piVar10 = (int *)((int)piVar10 + 1);
  if (local_c <= piVar10) {
    return piVar6;
  }
  goto LAB_006e62f0;
}



// --- FUN_006e6610 @ 006e6610 (174 bytes) ---

void __thiscall FUN_006e6610(int param_1,short param_2,short param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1a8) + 4);
  uVar4 = 0;
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(int *)(*(int *)(param_1 + 0x1a8) + 8) - iVar1 >> 2;
  }
  if (local_8 != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x1a8);
      if ((*(int *)(iVar1 + 4) == 0) ||
         ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar1 + 4) + uVar4 * 4);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 8) == 2) {
          iVar2 = *(int *)(iVar1 + 0x10);
          if (iVar2 == param_2) {
            *(int *)(iVar1 + 0x10) = (int)param_3;
          }
          else {
LAB_006e66ab:
            iVar3 = (int)param_2;
            if (iVar2 == param_3) goto LAB_006e66b2;
          }
        }
        else if (*(int *)(iVar1 + 8) == 6) {
          iVar2 = *(int *)(iVar1 + 0x10);
          if (iVar2 != param_2) goto LAB_006e66ab;
          iVar3 = (int)param_3;
LAB_006e66b2:
          *(int *)(iVar1 + 0x10) = iVar3;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_8);
  }
  return;
}



// --- FUN_006e66d0 @ 006e66d0 (457 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006e66d0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 local_10;
  int *local_c;
  float local_8;
  
  local_8 = _DAT_00d7136c;
  if ((0.0 < *(float *)(param_1 + 0x1b4) != NAN(*(float *)(param_1 + 0x1b4))) &&
     ((float)_DAT_00c8d2d0 < _DAT_00d7136c - *(float *)(param_1 + 0x1b4))) {
    *(float *)(param_1 + 0x1b4) = _DAT_00d7136c;
    local_c = (int *)0x0;
    cVar2 = FUN_006d6e80(&local_c,0xfab,"..\\FunctionWnd.cpp");
    if (cVar2 != '\0') {
      if (*(short *)(param_1 + 0x1c0) == 0xe) {
        *(undefined2 *)(param_1 + 0x1c0) = 0;
      }
      local_10 = *(undefined4 *)(local_c[2] + 0xc);
      iVar1 = *local_c;
      local_c = (int *)(*(int *)(&DAT_00d3e824 + *(short *)(param_1 + 0x1c0) * 4) +
                       *(int *)(local_c[2] + 0x10));
      (**(code **)(iVar1 + 0x10))(&local_10);
      *(short *)(param_1 + 0x1c0) = *(short *)(param_1 + 0x1c0) + 1;
    }
  }
  if ((0.0 < *(float *)(param_1 + 0x1b8) != NAN(*(float *)(param_1 + 0x1b8))) &&
     ((float)_DAT_00c8d2d0 < local_8 - *(float *)(param_1 + 0x1b8))) {
    *(float *)(param_1 + 0x1b8) = local_8;
    local_c = (int *)0x0;
    cVar2 = FUN_006d6e80(&local_c,0xfac,"..\\FunctionWnd.cpp");
    if (cVar2 != '\0') {
      if (*(short *)(param_1 + 0x1c2) == 0xe) {
        *(undefined2 *)(param_1 + 0x1c2) = 0;
      }
      local_10 = *(undefined4 *)(local_c[2] + 0xc);
      iVar1 = *local_c;
      local_c = (int *)(*(int *)(&DAT_00d3e824 + *(short *)(param_1 + 0x1c2) * 4) +
                       *(int *)(local_c[2] + 0x10));
      (**(code **)(iVar1 + 0x10))(&local_10);
      *(short *)(param_1 + 0x1c2) = *(short *)(param_1 + 0x1c2) + 1;
    }
  }
  if ((0.0 < *(float *)(param_1 + 0x1bc) != NAN(*(float *)(param_1 + 0x1bc))) &&
     ((float)_DAT_00c8d2d0 < local_8 - *(float *)(param_1 + 0x1bc))) {
    *(float *)(param_1 + 0x1bc) = local_8;
    local_c = (int *)0x0;
    cVar2 = FUN_006d6e80(&local_c,0xfad,"..\\FunctionWnd.cpp");
    if (cVar2 != '\0') {
      if (*(short *)(param_1 + 0x1c4) == 0xe) {
        *(undefined2 *)(param_1 + 0x1c4) = 0;
      }
      local_10 = *(undefined4 *)(local_c[2] + 0xc);
      iVar1 = *local_c;
      local_c = (int *)(*(int *)(&DAT_00d3e824 + *(short *)(param_1 + 0x1c4) * 4) +
                       *(int *)(local_c[2] + 0x10));
      (**(code **)(iVar1 + 0x10))(&local_10);
      *(short *)(param_1 + 0x1c4) = *(short *)(param_1 + 0x1c4) + 1;
      return;
    }
  }
  return;
}



// --- FUN_006e68a0 @ 006e68a0 (262 bytes) ---

void __thiscall FUN_006e68a0(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  FUN_00604210();
  piVar3 = (int *)(param_1 + 0xa4);
  local_8 = 0x24;
  do {
    if (*piVar3 != 0) {
      iVar2 = FUN_006e5860(*(undefined4 *)(*(int *)(*piVar3 + 8) + 4));
      if (((iVar2 != 0) && (iVar1 = *(int *)(iVar2 + 8), iVar1 == param_2)) &&
         ((iVar1 != 5 || ((*(int *)(iVar2 + 0xc) < 1 || (4 < *(int *)(iVar2 + 0xc))))))) {
        if (iVar1 == 2) {
          iVar2 = FUN_00694510(*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0xc));
LAB_006e692c:
          if (((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) && (*(char *)(iVar2 + 0xa4) != '\0'))
          {
            iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c));
            if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xac) & 1) != 0)) goto LAB_006e695b;
          }
        }
        else {
          if (iVar1 == 6) {
            iVar2 = FUN_00694560(*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0xc));
            goto LAB_006e692c;
          }
LAB_006e695b:
          FUN_009c2110(3,0);
        }
      }
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
    if (local_8 == 0) {
      piVar3 = (int *)(param_1 + 0x140);
      iVar2 = 5;
      do {
        if (*piVar3 != 0) {
          FUN_009c2110(3,0);
        }
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  } while( true );
}



// --- FUN_006e69b0 @ 006e69b0 (202 bytes) ---

int FUN_006e69b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  local_8 = (int)(short)param_1;
  iVar1 = local_8 % 3;
  if (iVar1 == 0) {
    local_c = 0x1b8;
    iVar1 = (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_c);
    if (DAT_00d76df0 == 0) {
      return iVar1;
    }
    uVar2 = 0x2b;
  }
  else if (iVar1 == 1) {
    local_c = 0x1b8;
    iVar1 = (**(code **)(*DAT_00d76b9c + 0x10))(0x2c,&local_c);
    if (DAT_00d76df4 == 0) {
      return iVar1;
    }
    uVar2 = 0x2c;
  }
  else {
    if (iVar1 != 2) {
      return local_8 / 3;
    }
    local_c = 0x1b8;
    iVar1 = (**(code **)(*DAT_00d76b9c + 0x10))(0x2d,&local_c);
    if (DAT_00d76df8 == 0) {
      return iVar1;
    }
    uVar2 = 0x2d;
  }
  param_1 = 0x3e9;
  iVar1 = (**(code **)(*DAT_00d76b9c + 0x10))(uVar2,&param_1);
  return iVar1;
}



// --- FUN_006e6a80 @ 006e6a80 (171 bytes) ---

void __thiscall FUN_006e6a80(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = ___RTDynamicCast(param_2,0,&CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  if ((*(int *)(iVar2 + 0x50) != 2) && (*(int *)(iVar2 + 0x50) != 5)) {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    if (*(char *)(DAT_00d76c00 + 4) != '\0') {
      FUN_009be8b0();
      if (DAT_00d76c00 == 0) {
        FUN_006cf9f0();
      }
      FUN_009be8c0();
    }
    if ((DAT_00d77aa4 == '\0') || (DAT_00d779e0 == DAT_00d779d4)) {
      FUN_005ec360();
      cVar1 = FUN_005ec040(4);
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x34))();
        return;
      }
      (**(code **)(*param_1 + 0x44))(param_2);
    }
  }
  return;
}



// --- FUN_006e6b30 @ 006e6b30 (174 bytes) ---

undefined4 __thiscall FUN_006e6b30(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\FunctionWnd.cpp",0x679);
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x18c) + 0x3c) == 1) {
      local_10 = 2;
      local_c = 0x2554;
      local_8 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
      return 0;
    }
    iVar1 = FUN_00604210();
    if ((*(int *)(iVar1 + 8) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_2 + 8) + 4), iVar1 - 0x7d1U < 0x24)) {
      iVar1 = FUN_006e5860(iVar1);
      if ((iVar1 != 0) && (0 < *(int *)(iVar1 + 8))) {
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_006e6be0 @ 006e6be0 (329 bytes) ---

int FUN_006e6be0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  sVar1 = 0;
  iVar5 = FUN_00604210();
  iVar5 = *(int *)(iVar5 + 0x208);
  iVar2 = **(int **)(iVar5 + 4);
  while( true ) {
    iVar3 = *(int *)(iVar5 + 4);
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == iVar3) break;
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    iVar3 = *(int *)(iVar2 + 0x10);
    for (uVar6 = 0;
        (iVar4 = *(int *)(iVar3 + 8), iVar4 != 0 &&
        (uVar6 < (uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2))); uVar6 = uVar6 + 1) {
      if ((iVar4 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar4 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(*(int *)(iVar3 + 8) + uVar6 * 4);
      if (((iVar4 != 0) && (*(int *)(iVar4 + 0x5c) == param_2)) &&
         ((*(byte *)(iVar4 + 0x91) & 0x60) == 0)) {
        sVar1 = sVar1 + *(short *)(iVar4 + 0x6c);
      }
    }
    FUN_00b36cd0();
  }
  iVar5 = FUN_006929d0(0);
  if (iVar5 != 0) {
    for (uVar6 = 1;
        (iVar2 = *(int *)(iVar5 + 8), iVar2 != 0 &&
        (uVar6 < (uint)(*(int *)(iVar5 + 0xc) - iVar2 >> 2))); uVar6 = uVar6 + 1) {
      if (uVar6 != 9) {
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar5 + 0xc) - iVar2 >> 2) <= uVar6)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(iVar5 + 8) + uVar6 * 4);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) == param_2)) {
          sVar1 = sVar1 + *(short *)(iVar2 + 0x6c);
        }
      }
    }
    if (param_1 != 0) {
      FUN_009c39f0(sVar1,0xe2ffff,0);
    }
  }
  return (int)sVar1;
}



// --- FUN_006e6d30 @ 006e6d30 (392 bytes) ---

undefined4 __thiscall FUN_006e6d30(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  if ((param_3 != 0) || (param_4 == 0)) {
    return 0;
  }
  uVar5 = *(uint *)(param_4 + 0xc);
  if ((uVar5 & 0x100) != 0) {
    uVar5 = uVar5 & 0xfffffeff;
  }
  uVar2 = FUN_006bc060(0x102,0,&CFrameWnd::RTTI_Type_Descriptor,
                       &CFullDressRoomWnd::RTTI_Type_Descriptor,0);
  iVar3 = ___RTDynamicCast(uVar2);
  if ((iVar3 != 0) && (cVar1 = FUN_009bf150(), cVar1 != '\0')) {
    return 0;
  }
  switch(*(undefined4 *)(param_4 + 8)) {
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x61:
    if ((((uVar5 == 0) || (uVar5 == 1)) || (uVar5 == 2)) || ((uVar5 == 4 || (uVar5 == 8)))) {
      FUN_006e6a80(param_2);
      return 1;
    }
    if ((uVar5 == 0x40) || (uVar5 == 0x80)) {
      uVar4 = *(short *)(param_4 + 8) - 2;
      if (9 < uVar4) {
        return 0;
      }
      *(ushort *)(param_1 + 0x5a) = uVar4;
      FUN_00634d90((int)(short)uVar4);
      iVar3 = *(int *)param_1[0x5b];
      uVar2 = FUN_004fea80(&DAT_00c48228,(short)param_1[0x5a] + 1,DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar2);
    }
    break;
  case 0x17:
  case 0x18:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x2e:
  case 0x30:
    if (uVar5 == 0) {
      if ((DAT_00d77aa4 != '\0') && (DAT_00d779e0 != DAT_00d779d4)) {
        return 1;
      }
LAB_006e6e97:
      (**(code **)(*param_1 + 0xa0))(param_2);
      return 1;
    }
    break;
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
    if (uVar5 == 0) goto LAB_006e6e97;
  }
  return 1;
}



// --- FUN_006e6f30 @ 006e6f30 (213 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e6f30(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_2;
  iVar2 = param_1;
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  param_1 = _DAT_00c468a0;
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x44))(0,(int)*(short *)(iVar2 + 0xc),&param_1);
  if (cVar1 == '\0') {
    if (*(int *)(iVar4 + 0x50) != 3) {
      FUN_009c35b0(_DAT_00c468a0);
    }
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(iVar2 + 0xc));
    if (iVar2 == 0) {
      return;
    }
    uVar3 = FUN_006bc060(0x21,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CSpellViewWnd::RTTI_Type_Descriptor,0);
    iVar4 = ___RTDynamicCast(uVar3);
    if (iVar4 == 0) {
      return;
    }
    cVar1 = FUN_006efba0(iVar2,0);
    if ((cVar1 == '\0') && (param_3 == '\x01')) {
      FUN_009c2280(1,1);
      return;
    }
  }
  else {
    if (*(int *)(iVar4 + 0x50) == 3) {
      return;
    }
    FUN_009c35b0(param_1);
  }
  FUN_009c2280(0,1);
  return;
}



// --- FUN_006e7010 @ 006e7010 (86 bytes) ---

void __thiscall FUN_006e7010(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_006bc060(0x66,0,&CFrameWnd::RTTI_Type_Descriptor,&CCaptchaWnd::RTTI_Type_Descriptor,0)
  ;
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 != 0) {
    if (((char)param_2 == '\0') && (*(char *)(*(int *)(param_1 + 0x134) + 0x20) != '\0')) {
      FUN_00761dc0(1);
      return;
    }
    FUN_00761dc0(param_2);
  }
  return;
}



// --- FUN_006e7070 @ 006e7070 (243 bytes) ---

void __fastcall FUN_006e7070(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c010c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CFunctionWnd::vftable;
  iVar1 = param_1[0x6a];
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_00761700();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  piVar2 = param_1 + 0x55;
  local_14 = 5;
  while (iVar1 = *piVar2, iVar1 == 0) {
    piVar2 = piVar2 + 1;
    local_14 = local_14 + -1;
    if (local_14 == 0) {
      if (param_1[0x75] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(param_1[0x75]);
      }
      param_1[0x75] = 0;
      param_1[0x76] = 0;
      param_1[0x77] = 0;
      local_8 = 0xffffffff;
      *param_1 = CCursorFrameWnd::vftable;
      FUN_009c01e0();
      ExceptionList = local_10;
      return;
    }
  }
  if (0xf < *(uint *)(iVar1 + 0x48)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar1 + 0x34));
  }
  *(undefined4 *)(iVar1 + 0x48) = 0xf;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined1 *)(iVar1 + 0x34) = 0;
  if (0xf < *(uint *)(iVar1 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar1 + 0x18));
  }
  *(undefined4 *)(iVar1 + 0x2c) = 0xf;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined1 *)(iVar1 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar1);
}



// --- FUN_006e7190 @ 006e7190 (451 bytes) ---

undefined4 __thiscall FUN_006e7190(int param_1,int param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c010da;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 8) != 0) {
    iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
    FUN_005ec360();
    cVar2 = FUN_005ec040(4);
    if ((cVar2 == '\0') && (iVar3 - 0x7d1U < 0x24)) {
      param_2 = 0;
      cVar2 = FUN_006e3e40(&param_2,iVar3,"..\\FunctionWnd.cpp");
      iVar5 = param_2;
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      if (*(int *)(param_2 + 0x50) == 3) {
        ExceptionList = local_10;
        return 1;
      }
      FUN_006e58d0(iVar3);
      if (*(int *)(iVar5 + 0x50) != 3) {
        FUN_009c2110(3,0);
      }
    }
    if (iVar3 - 0x835U < 5) {
      param_2 = 0;
      cVar2 = FUN_006e3e40(&param_2,iVar3,"..\\FunctionWnd.cpp");
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      local_14 = *(undefined4 *)(*(int *)(param_1 + -0x1f80 + iVar3 * 4) + 0xc);
      local_18 = 0x86;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_18);
    }
    if (iVar3 - 0xbb9U < 3) {
      sVar1 = *(short *)(param_1 + 0x178);
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar5 = (int)(short)(sVar1 * 3 + (short)iVar3 + -0xbb9);
      iVar3 = iVar5;
      FUN_00603a70(iVar5);
      iVar3 = FUN_00624c70(iVar3);
      if (iVar3 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      uVar4 = FUN_00409840(&DAT_00c4f132);
      local_8 = 0;
      FUN_006d23b0(0xb,iVar5,uVar4,0,0,0,0xffffffff);
    }
    else {
      if (2 < iVar3 - 0xfa1U) {
        ExceptionList = local_10;
        return 1;
      }
      uVar4 = FUN_00409840(&DAT_00c4f132);
      local_8 = 1;
      FUN_006d23b0(0xb,(int)(short)((short)iVar3 + -0xfa1),uVar4,0,0,0,0xffffffff);
    }
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006e7360 @ 006e7360 (1401 bytes) ---

undefined4 __thiscall
FUN_006e7360(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_48 [28];
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c010fc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_3 - 0x7d1U < 0x24) {
    ExceptionList = &local_10;
    iVar2 = FUN_006e5860(param_3);
    if (iVar2 == 0) {
      FUN_004fe8f0(0,"ERROR : ShortCut Bar Slot - null pointer!","UI.log","..\\FunctionWnd.cpp",
                   0xae8);
      ExceptionList = local_10;
      return 0;
    }
    if (param_4 == 2) {
      if (*(int *)(param_5 + 4) == 2) {
        iVar3 = *(int *)(iVar2 + 8);
        if (iVar3 == 2) {
          FUN_00604210();
          iVar3 = FUN_00694510(*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0xc));
        }
        else if (iVar3 == 3) {
          FUN_00604210();
          iVar3 = FUN_00694850(*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0xc));
        }
        else {
          if (iVar3 == 4) {
            FUN_006ef260();
            *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(iVar2 + 0xc);
            ExceptionList = local_10;
            return 1;
          }
          if (iVar3 != 6) {
            ExceptionList = local_10;
            return 0;
          }
          FUN_00604210();
          iVar3 = FUN_00694560(*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0xc));
        }
        if (iVar3 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        if (*(int *)(iVar3 + 0x5c) == 0) {
          ExceptionList = local_10;
          return 0;
        }
        *(int *)(param_5 + 0x48) = iVar3;
        ExceptionList = local_10;
        return 1;
      }
    }
    else {
      if (param_4 == 3) {
        iVar3 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                                 &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
        *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar2 + 0xc);
        ExceptionList = local_10;
        return 1;
      }
      if (param_4 == 1) {
        uVar5 = FUN_006bc060(0x4d,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CSpellNormalWnd::RTTI_Type_Descriptor,0);
        iVar3 = ___RTDynamicCast(uVar5);
        if (iVar3 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar5 = FUN_007626a0(*(undefined2 *)(iVar2 + 0xc));
        FUN_00500040(uVar5);
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  if (iVar3 - 0x835U < 5) {
    iVar3 = *(int *)(param_1 + -0x1f80 + iVar3 * 4);
    if (iVar3 != 0) {
      iVar2 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar3 + 0xc);
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    if (iVar3 == 0x17d4) {
      pcVar4 = (char *)FUN_004fea80("%llu / %llu",*(undefined4 *)(param_1 + 0x1a0),
                                    *(undefined4 *)(param_1 + 0x1a4),
                                    *(undefined4 *)(param_1 + 0x198),
                                    *(undefined4 *)(param_1 + 0x19c));
      pcVar6 = pcVar4;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar4,(int)pcVar6 - (int)(pcVar4 + 1));
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
    if (iVar3 - 5000U < 0x3d) {
      param_2 = (undefined1 *)0x0;
      cVar1 = FUN_006e3de0(&param_2,iVar3,"..\\FunctionWnd.cpp");
      if (cVar1 != '\0') {
        uVar5 = FUN_009c4050();
        FUN_004095b0(uVar5,0,0xffffffff);
      }
      ExceptionList = local_10;
      return 1;
    }
    if (iVar3 == 0x13ce) {
      param_3 = 0;
      cVar1 = FUN_006e3de0(&param_3,0x13ce,"..\\FunctionWnd.cpp");
      if (cVar1 != '\0') {
        if (*(int *)(param_3 + 0x3c) == 0) {
          uVar5 = 0x1c9;
        }
        else {
          uVar5 = 0x1ca;
        }
        uVar5 = FUN_005f96d0(uVar5);
        FUN_005000d0(uVar5);
      }
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
    if (iVar3 == 0x13ec) {
      uVar5 = FUN_005f96d0(0x3b1d);
      FUN_005000d0(uVar5);
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
    if (((3000 < iVar3) && (iVar3 < 0xbbc)) || (iVar3 - 0xfa1U < 3)) {
      if (((iVar3 == 0xbb9) || (iVar3 == 0xfa1)) || (iVar3 == 0xfab)) {
        iVar3 = FUN_00604180(*(short *)(param_1 + 0x178) * 3);
        if (iVar3 != 0) {
          uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2562);
          FUN_00409770(uVar5);
          local_8 = 0;
LAB_006e7880:
          if (*(uint *)(iVar3 + 0x238) < 0x10) {
            iVar3 = iVar3 + 0x224;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0x224);
          }
          FUN_004ff500(local_48,&DAT_00c4f13c,iVar3);
          FUN_004095b0(local_48,0,0xffffffff);
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
      }
      else if (((iVar3 == 0xbba) || (iVar3 == 0xfa2)) || (iVar3 == 0xfac)) {
        iVar3 = FUN_00604180(*(short *)(param_1 + 0x178) * 3 + 1);
        if (iVar3 != 0) {
          uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2563);
          FUN_00409770(uVar5);
          local_8 = 1;
          goto LAB_006e7880;
        }
      }
      else {
        iVar3 = FUN_00604180(*(short *)(param_1 + 0x178) * 3 + 2);
        if (iVar3 != 0) {
          uVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2564);
          FUN_00409770(uVar5);
          local_8 = 2;
          if (*(uint *)(iVar3 + 0x238) < 0x10) {
            iVar3 = iVar3 + 0x224;
          }
          else {
            iVar3 = *(int *)(iVar3 + 0x224);
          }
          FUN_004ff500(local_2c,&DAT_00c4f13c,iVar3);
          FUN_004095b0(local_2c,0,0xffffffff);
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006e78e0 @ 006e78e0 (572 bytes) ---

undefined4 FUN_006e78e0(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_48 [4];
  undefined4 ******local_44 [5];
  uint local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 ******local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c01119;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210();
  uVar1 = param_3;
  iVar3 = FUN_00694510(param_2,param_3);
  if (iVar3 == 0) {
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_3 + 3,"Cloneitem Index=%hd, Loc=%hd doesn\'t exsit ! ",
                 (int)(short)param_2,(int)(short)uVar1);
  }
  else {
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    if (iVar4 == 0) {
      DAT_00d715ac = "error.log";
      FUN_004fe9a0((int)&param_3 + 3,"CItemData item id = %ld doesn\'t exsit ! ",
                   *(undefined4 *)(iVar3 + 0x5c));
    }
    else {
      iVar5 = FUN_00604180(param_1);
      iVar3 = *(int *)(iVar4 + 0xa4);
      if (iVar3 == 0x2329) {
        iVar3 = FUN_00401370(4);
        local_8 = 0;
        if (iVar3 != 0) {
          FUN_00764cd0();
        }
        local_8 = 0xffffffff;
        if (iVar5 != 0) {
          FUN_00764fa0(param_1,param_2,param_3);
          ExceptionList = local_10;
          return 1;
        }
      }
      else if (iVar3 == 0x232d) {
        if (((iVar5 == 0) || (*(int *)(iVar5 + 600) != iVar3 + -0x232d)) ||
           (*(int *)(iVar5 + 0x25c) != iVar3 + -0x232d)) {
          cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x4f);
          if (cVar2 != '\0') {
            local_1c = (int)(short)param_1;
            local_20 = 0x77;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x4f,&local_20);
            local_28 = param_2 & 0xffff;
            local_24 = param_3 & 0xffff;
            local_2c = 0x6c;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x4f,&local_2c);
          }
          ExceptionList = local_10;
          return 1;
        }
        uVar6 = FUN_005f96d0(0x25b4);
        FUN_00409840(uVar6);
        local_8 = 1;
        if (*(uint *)(iVar5 + 0x238) < 0x10) {
          iVar5 = iVar5 + 0x224;
        }
        else {
          iVar5 = *(int *)(iVar5 + 0x224);
        }
        FUN_004ff500(local_48,&DAT_00c4f13c,iVar5);
        if (local_30 < 0x10) {
          local_44[0] = local_44;
        }
        local_18 = 3;
        local_14 = local_44[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006e7b20 @ 006e7b20 (535 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006e7b20(ushort param_1,undefined2 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 *******pppppppuVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 ******local_38 [5];
  uint local_24;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0113b;
  local_10 = ExceptionList;
  if (5 < param_1) {
    return;
  }
  uVar3 = (uint)param_1;
  _param_1 = (int *)0x0;
  ExceptionList = &local_10;
  cVar2 = FUN_006d6e80(&param_1,uVar3 % 3 + 0xfab,"..\\FunctionWnd.cpp");
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  FUN_00409840(&DAT_00c4f132);
  local_8 = 0;
  switch(param_2) {
  case 5:
    pcVar7 = "F95005.dds";
    break;
  default:
    goto switchD_006e7ba1_caseD_6;
  case 0xd:
    pcVar7 = "F95013.dds";
    break;
  case 0xe:
    if ((short)param_3 < 2) {
      pcVar7 = "F95014.dds";
    }
    else {
      pcVar7 = "F95022.dds";
    }
    break;
  case 0xf:
    if ((short)param_3 < 2) {
      pcVar7 = "F95015.dds";
    }
    else {
      pcVar7 = "F95023.dds";
    }
    break;
  case 0x10:
    if ((short)param_3 < 2) {
      pcVar7 = "F95016.dds";
    }
    else {
      pcVar7 = "F95024.dds";
    }
    break;
  case 0x11:
    pcVar7 = "F95017.dds";
    break;
  case 0x12:
    if ((short)param_3 < 2) {
      pcVar7 = "F95018.dds";
    }
    else {
      pcVar7 = "F95040.dds";
    }
    break;
  case 0x13:
    pcVar7 = "F95019.dds";
    break;
  case 0x14:
    pcVar7 = "F95021.dds";
    break;
  case 0x15:
    pcVar7 = "F95026.dds";
    break;
  case 0x16:
    if ((short)param_3 < 2) {
      pcVar7 = "F95046.dds";
    }
    else {
      pcVar7 = "F95047.dds";
    }
    break;
  case 0x17:
    if ((short)param_3 < 2) {
      pcVar7 = "F95048.dds";
    }
    else {
      pcVar7 = "F95049.dds";
    }
    break;
  case 0x18:
    pcVar7 = "F95051.dds";
  }
  FUN_005000d0(pcVar7);
switchD_006e7ba1_caseD_6:
  FUN_009ecf20(8);
  pppppppuVar4 = (undefined4 *******)local_38[0];
  if (local_24 < 0x10) {
    pppppppuVar4 = local_38;
  }
  param_3 = FUN_00455150(pppppppuVar4);
  local_8._0_1_ = 1;
  iVar5 = FUN_009bbd10(&param_3,1);
  local_8._0_1_ = 0;
  FUN_00401710();
  piVar1 = _param_1;
  if (iVar5 != 0) {
    FUN_009c4920(iVar5);
    uVar6 = FUN_009d7950(_DAT_00c8b60c,_DAT_00c8b60c,_DAT_00c9516c,_DAT_00c9516c);
    local_8._0_1_ = 2;
    (**(code **)(*piVar1 + 0x34))(uVar6);
    local_8._0_1_ = 0;
    FUN_009d79a0();
  }
  FUN_009ecf70(DAT_00d4499c);
  if (local_24 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_38[0]);
}



// --- FUN_006e7d90 @ 006e7d90 (493 bytes) ---

undefined4 FUN_006e7d90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 local_50 [32];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c01160;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3593);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar9 = (char *)(iVar3 + 4);
  }
  else {
    pcVar9 = *(char **)(iVar3 + 4);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  pcVar4 = pcVar9;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar9,(int)pcVar4 - (int)(pcVar9 + 1));
  local_8 = 0;
  FUN_00604210();
  iVar3 = FUN_00694510(param_2,param_3);
  if (iVar3 != 0) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    if (iVar5 != 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
      if ((*(byte *)(iVar3 + 0xb0) & 0x20) != 0) {
        if (DAT_00d76c4c != (int *)0x0) {
          (**(code **)(*DAT_00d76c4c + 0x5c))(1);
          FUN_009ce170();
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        iVar3 = FUN_00401370(0xd8);
        local_8._0_1_ = 1;
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_006e4f10(param_1,param_2,param_3);
        }
        local_8._0_1_ = 0;
        uVar2 = (undefined1)local_8;
        local_8._0_1_ = 0;
        if (iVar3 != 0) {
          local_18 = 0;
          local_14 = 0;
          ppppuVar6 = (undefined4 ****)local_30[0];
          if (local_1c < 0x10) {
            ppppuVar6 = local_30;
          }
          FUN_00409840(ppppuVar6);
          local_8._0_1_ = 2;
          FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
          local_8._0_1_ = 0;
          FUN_006703d0();
          uVar10 = 0;
          uVar7 = FUN_005f96d0(0x24f);
          uVar8 = FUN_005f96d0(0x127);
          FUN_009ce5a0(uVar8,uVar7,uVar10);
          FUN_009ce170();
          *(undefined1 *)(iVar3 + 0xbe) = 1;
          uVar2 = (undefined1)local_8;
        }
        local_8._0_1_ = uVar2;
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006e7f80 @ 006e7f80 (8488 bytes) ---

undefined1 __thiscall FUN_006e7f80(int *param_1,int *param_2)

{
  byte bVar1;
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
  char cVar14;
  int *piVar15;
  undefined4 uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  TypeDescriptor *pTVar22;
  TypeDescriptor *pTVar23;
  undefined4 uVar24;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c012e5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar1 = FUN_009c0090(param_2);
  if (bVar1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar15 = (int *)(**(code **)(*param_1 + 0x20))();
  (**(code **)(*param_1 + 0x18))
            (DAT_00d779c4 / 2 - (piVar15[2] - *piVar15) / 2,(piVar15[1] - piVar15[3]) + DAT_00d779c8
             ,0);
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  bVar2 = FUN_006d6e20(param_1 + 0x5b,3000,"..\\FunctionWnd.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x5c,0x13d8,"..\\FunctionWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x5d,0x13e2,"..\\FunctionWnd.cpp");
  local_18 = param_1 + 99;
  bVar5 = FUN_006e3de0(local_18,0x13ce,"..\\FunctionWnd.cpp");
  bVar6 = FUN_006d6e80(param_1 + 0x4d,4000,"..\\FunctionWnd.cpp");
  bVar7 = FUN_006d6e20(param_1 + 0x5f,0xbbc,"..\\FunctionWnd.cpp");
  bVar8 = FUN_006e3de0(param_1 + 0x60,0x13d9,"..\\FunctionWnd.cpp");
  bVar9 = FUN_006e3de0(param_1 + 0x61,0x13e3,"..\\FunctionWnd.cpp");
  local_1c = param_1 + 100;
  bVar10 = FUN_006e3de0(local_1c,0x13ec,"..\\FunctionWnd.cpp");
  bVar11 = FUN_006d6e80(param_1 + 0x4f,0x1004,"..\\FunctionWnd.cpp");
  (**(code **)(*(int *)param_1[0x4f] + 0x38))(0);
  bVar12 = FUN_006d6e80(param_1 + 0x4e,1000,"..\\FunctionWnd.cpp");
  bVar13 = FUN_006e3de0(param_1 + 0x62,0x13b0,"..\\FunctionWnd.cpp");
  if ((bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
       bVar12 & bVar13) != 0) {
    (**(code **)(*(int *)param_1[0x4d] + 0x38))(0);
    iVar20 = *(int *)param_1[0x5b];
    uVar16 = FUN_004fea80(&DAT_00c48228,(short)param_1[0x5a] + 1,DAT_00d44290,1);
    (**(code **)(iVar20 + 0x48))(uVar16);
    iVar17 = FUN_0060aa80();
    *(undefined2 *)(param_1 + 0x5e) = *(undefined2 *)(iVar17 + 0x172);
    iVar20 = *(int *)param_1[0x5f];
    uVar16 = FUN_004fea80(&DAT_00c48228,*(short *)(iVar17 + 0x172) + 1,DAT_00d44290,1);
    (**(code **)(iVar20 + 0x48))(uVar16);
    piVar15 = param_1 + 0x29;
    iVar20 = 0x7d1;
    do {
      if (param_1[1] == 0) {
        ExceptionList = local_10;
        return 0;
      }
      uVar24 = 0;
      pTVar23 = &CSlot::RTTI_Type_Descriptor;
      pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar21 = 0;
      uVar16 = FUN_009c0700(iVar20);
      iVar17 = ___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
      *piVar15 = iVar17;
      if (iVar17 == 0) {
        FUN_009bfc70("..\\FunctionWnd.cpp",iVar20);
      }
      if (*piVar15 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      iVar17 = iVar20 + -2000;
      piVar15 = piVar15 + 1;
      iVar20 = iVar20 + 1;
    } while (iVar17 < 0x24);
    FUN_009c0f00(3);
    param_2 = param_1 + 0x50;
    iVar20 = 0;
    while (param_1[1] != 0) {
      uVar24 = 0;
      pTVar23 = &CSlot::RTTI_Type_Descriptor;
      pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar21 = 0;
      uVar16 = FUN_009c0700(iVar20 + 0x835);
      iVar17 = ___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
      *param_2 = iVar17;
      if (iVar17 == 0) {
        FUN_009bfc70("..\\FunctionWnd.cpp",iVar20 + 0x835);
      }
      piVar15 = param_2;
      if (*param_2 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      param_2 = (int *)FUN_00401370(0x4c);
      local_8 = 0;
      if (param_2 == (int *)0x0) {
        piVar18 = (int *)0x0;
      }
      else {
        piVar18 = (int *)FUN_006ef390();
      }
      local_8 = 0xffffffff;
      if (piVar18 != (int *)0x0) {
        *piVar18 = iVar20;
        piVar15[5] = (int)piVar18;
      }
      iVar20 = iVar20 + 1;
      param_2 = piVar15 + 1;
      if (4 < iVar20) {
        if (DAT_00d779d4 != 0) {
          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
            FUN_009d1ab0(0x32,2,0,param_1,param_1[0x29],1,0,0);
          }
          if (DAT_00d779d4 != 0) {
            if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
              FUN_009d1ab0(0x33,3,0,param_1,param_1[0x2a],1,0,0);
            }
            if (DAT_00d779d4 != 0) {
              if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                FUN_009d1ab0(0x34,4,0,param_1,param_1[0x2b],1,0,0);
              }
              if (DAT_00d779d4 != 0) {
                if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                  FUN_009d1ab0(0x35,5,0,param_1,param_1[0x2c],1,0,0);
                }
                if (DAT_00d779d4 != 0) {
                  if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                    FUN_009d1ab0(0x36,6,0,param_1,param_1[0x2d],1,0,0);
                  }
                  if (DAT_00d779d4 != 0) {
                    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                      FUN_009d1ab0(0x37,7,0,param_1,param_1[0x2e],1,0,0);
                    }
                    if (DAT_00d779d4 != 0) {
                      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                        FUN_009d1ab0(0x38,8,0,param_1,param_1[0x2f],1,0,0);
                      }
                      if (DAT_00d779d4 != 0) {
                        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                          FUN_009d1ab0(0x39,9,0,param_1,param_1[0x30],1,0,0);
                        }
                        if (DAT_00d779d4 != 0) {
                          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                            FUN_009d1ab0(0x3a,10,0,param_1,param_1[0x31],1,0,0);
                          }
                          if (DAT_00d779d4 != 0) {
                            if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                              FUN_009d1ab0(0x3b,0xb,0,param_1,param_1[0x32],1,0,0);
                            }
                            if (DAT_00d779d4 != 0) {
                              if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                FUN_009d1ab0(0x3c,0xc,0,param_1,param_1[0x33],1,0,0);
                              }
                              if (DAT_00d779d4 != 0) {
                                if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                  FUN_009d1ab0(0x3d,0xd,0,param_1,param_1[0x34],1,0,0);
                                }
                                if (DAT_00d779d4 != 0) {
                                  if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                    FUN_009d1ab0(0x3e,2,1,param_1,param_1[0x35],1,0,0);
                                  }
                                  if (DAT_00d779d4 != 0) {
                                    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                      FUN_009d1ab0(0x3f,3,1,param_1,param_1[0x36],1,0,0);
                                    }
                                    if (DAT_00d779d4 != 0) {
                                      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                        FUN_009d1ab0(0x40,4,1,param_1,param_1[0x37],1,0,0);
                                      }
                                      if (DAT_00d779d4 != 0) {
                                        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                          FUN_009d1ab0(0x41,5,1,param_1,param_1[0x38],1,0,0);
                                        }
                                        if (DAT_00d779d4 != 0) {
                                          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                            FUN_009d1ab0(0x42,6,1,param_1,param_1[0x39],1,0,0);
                                          }
                                          if (DAT_00d779d4 != 0) {
                                            if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                              FUN_009d1ab0(0x43,7,1,param_1,param_1[0x3a],1,0,0);
                                            }
                                            if (DAT_00d779d4 != 0) {
                                              if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                FUN_009d1ab0(0x44,8,1,param_1,param_1[0x3b],1,0,0);
                                              }
                                              if (DAT_00d779d4 != 0) {
                                                if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                  FUN_009d1ab0(0x45,9,1,param_1,param_1[0x3c],1,0,0)
                                                  ;
                                                }
                                                if (DAT_00d779d4 != 0) {
                                                  if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                    FUN_009d1ab0(0x46,10,1,param_1,param_1[0x3d],1,0
                                                                 ,0);
                                                  }
                                                  if (DAT_00d779d4 != 0) {
                                                    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                      FUN_009d1ab0(0x47,0xb,1,param_1,param_1[0x3e],
                                                                   1,0,0);
                                                    }
                                                    if (DAT_00d779d4 != 0) {
                                                      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                        FUN_009d1ab0(0x48,0xc,1,param_1,
                                                                     param_1[0x3f],1,0,0);
                                                      }
                                                      if (DAT_00d779d4 != 0) {
                                                        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                          FUN_009d1ab0(0x49,0xd,1,param_1,
                                                                       param_1[0x40],1,0,0);
                                                        }
                                                        if (DAT_00d779d4 != 0) {
                                                          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                            FUN_009d1ab0(0x4a,2,4,param_1,
                                                                         param_1[0x41],1,0,0);
                                                          }
                                                          if (DAT_00d779d4 != 0) {
                                                            if (*(int *)(DAT_00d779d4 + 0xa4) != 0)
                                                            {
                                                              FUN_009d1ab0(0x4b,3,4,param_1,
                                                                           param_1[0x42],1,0,0);
                                                            }
                                                            if (DAT_00d779d4 != 0) {
                                                              if (*(int *)(DAT_00d779d4 + 0xa4) != 0
                                                                 ) {
                                                                FUN_009d1ab0(0x4c,4,4,param_1,
                                                                             param_1[0x43],1,0,0);
                                                              }
                                                              if (DAT_00d779d4 != 0) {
                                                                if (*(int *)(DAT_00d779d4 + 0xa4) !=
                                                                    0) {
                                                                  FUN_009d1ab0(0x4d,5,4,param_1,
                                                                               param_1[0x44],1,0,0);
                                                                }
                                                                if (DAT_00d779d4 != 0) {
                                                                  if (*(int *)(DAT_00d779d4 + 0xa4)
                                                                      != 0) {
                                                                    FUN_009d1ab0(0x4e,6,4,param_1,
                                                                                 param_1[0x45],1,0,0
                                                                                );
                                                                  }
                                                                  if (DAT_00d779d4 != 0) {
                                                                    if (*(int *)(DAT_00d779d4 + 0xa4
                                                                                ) != 0) {
                                                                      FUN_009d1ab0(0x4f,7,4,param_1,
                                                                                   param_1[0x46],1,0
                                                                                   ,0);
                                                                    }
                                                                    if (DAT_00d779d4 != 0) {
                                                                      if (*(int *)(DAT_00d779d4 +
                                                                                  0xa4) != 0) {
                                                                        FUN_009d1ab0(0x50,8,4,
                                                  param_1,param_1[0x47],1,0,0);
                                                  }
                                                  if (DAT_00d779d4 != 0) {
                                                    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                      FUN_009d1ab0(0x51,9,4,param_1,param_1[0x48],1,
                                                                   0,0);
                                                    }
                                                    if (DAT_00d779d4 != 0) {
                                                      if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                        FUN_009d1ab0(0x52,10,4,param_1,param_1[0x49]
                                                                     ,1,0,0);
                                                      }
                                                      if (DAT_00d779d4 != 0) {
                                                        if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                          FUN_009d1ab0(0x53,0xb,4,param_1,
                                                                       param_1[0x4a],1,0,0);
                                                        }
                                                        if (DAT_00d779d4 != 0) {
                                                          if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
                                                            FUN_009d1ab0(0x54,0xc,4,param_1,
                                                                         param_1[0x4b],1,0,0);
                                                          }
                                                          if ((DAT_00d779d4 != 0) &&
                                                             (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
                                                            FUN_009d1ab0(0x55,0xd,4,param_1,
                                                                         param_1[0x4c],1,0,0);
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        param_2 = (int *)0x0;
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CButton::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(0x13d8);
          iVar20 = ___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          param_2 = (int *)iVar20;
          if (iVar20 == 0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",0x13d8);
          }
          else {
            iVar19 = 2;
            iVar17 = DAT_00d779d4;
            do {
              if ((iVar17 != 0) && (*(int *)(iVar17 + 0xa4) != 0)) {
                FUN_009d1ab0(iVar19 + 0x54,iVar19,0x40,param_1,iVar20,1,0,0);
                iVar17 = DAT_00d779d4;
              }
              iVar19 = iVar19 + 1;
            } while (iVar19 < 0xc);
          }
        }
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CButton::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(5000);
          param_2 = (int *)___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          if (param_2 == (int *)0x0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",5000);
          }
          else if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
            FUN_009d1ab0(0,0x2e,0,param_1,param_2,1,0,0);
          }
        }
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CButton::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(0x1392);
          param_2 = (int *)___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          if (param_2 == (int *)0x0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",0x1392);
          }
          else if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
            FUN_009d1ab0(1,0x30,0,param_1,param_2,1,0,0);
          }
        }
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CButton::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(0x139c);
          param_2 = (int *)___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          if (param_2 == (int *)0x0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",0x139c);
          }
          else if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
            FUN_009d1ab0(3,0x25,0,param_1,param_2,1,0,0);
          }
        }
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CButton::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(0x13a6);
          param_2 = (int *)___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          if (param_2 == (int *)0x0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",0x13a6);
          }
          else if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
            FUN_009d1ab0(6,0x26,0,param_1,param_2,1,0,0);
          }
        }
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CButton::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(0x13b0);
          param_2 = (int *)___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          if (param_2 == (int *)0x0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",0x13b0);
          }
          else if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
            FUN_009d1ab0(4,0x22,0,param_1,param_2,1,0,0);
          }
        }
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CButton::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(0x13ba);
          param_2 = (int *)___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          if (param_2 == (int *)0x0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",0x13ba);
          }
          else if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
            FUN_009d1ab0(5,0x17,0,param_1,param_2,1,0,0);
          }
        }
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CButton::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(0x13c4);
          param_2 = (int *)___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          if (param_2 == (int *)0x0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",0x13c4);
          }
          else if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
            FUN_009d1ab0(7,0x18,0,param_1,param_2,1,0,0);
          }
        }
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CButton::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(0x13e3);
          param_2 = (int *)___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          if (param_2 == (int *)0x0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",0x13e3);
          }
          else if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
            FUN_009d1ab0(0x16,0x43,0,param_1,param_2,1,0,0);
          }
        }
        local_14 = (int *)0x0;
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CPicture::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(0xbb9);
          local_14 = (int *)___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",0xbb9);
          }
          else if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
            FUN_009d1ab0(0x12,0x40,0,param_1,local_14,1,0,0);
          }
        }
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CPicture::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(0xbba);
          local_14 = (int *)___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",0xbba);
          }
          else if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
            FUN_009d1ab0(0x13,0x41,0,param_1,local_14,1,0,0);
          }
        }
        if (param_1[1] != 0) {
          uVar24 = 0;
          pTVar23 = &CPicture::RTTI_Type_Descriptor;
          pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar21 = 0;
          uVar16 = FUN_009c0700(0xbbb);
          local_14 = (int *)___RTDynamicCast(uVar16,uVar21,pTVar22,pTVar23,uVar24);
          if (local_14 == (int *)0x0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",0xbbb);
          }
          else if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
            FUN_009d1ab0(0x14,0x42,0,param_1,local_14,1,0,0);
          }
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952dc,1);
        local_8 = 1;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952d8,1);
        local_8 = 2;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952d4,1);
        local_8 = 3;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952d0,1);
        local_8 = 4;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952cc,1);
        local_8 = 5;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952c8,1);
        local_8 = 6;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952c4,1);
        local_8 = 7;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952c0,1);
        local_8 = 8;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952bc,1);
        local_8 = 9;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c600c4,1);
        local_8 = 10;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c5f6ac,1);
        local_8 = 0xb;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c56ea0,1);
        local_8 = 0xc;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        FUN_005ec360();
        cVar14 = FUN_005ec040(4);
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        if (cVar14 == '\0') {
          FUN_004096a0(&DAT_00c56ea0,1);
          local_8 = 0xe;
          FUN_009c22f0(local_40,0xffffff);
        }
        else {
          FUN_004096a0(&DAT_00c5f67c,1);
          local_8 = 0xd;
          FUN_009c22f0(local_40,0xffffff);
        }
        if (0xf < local_28) {
          local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_8 = 0xffffffff;
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952dc,1);
        local_8 = 0xf;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952d8,1);
        local_8 = 0x10;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952d4,1);
        local_8 = 0x11;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952d0,1);
        local_8 = 0x12;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952cc,1);
        local_8 = 0x13;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952b8,2);
        local_8 = 0x14;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952b4,2);
        local_8 = 0x15;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952b0,2);
        local_8 = 0x16;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952ac,2);
        local_8 = 0x17;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952a8,2);
        local_8 = 0x18;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952a4,2);
        local_8 = 0x19;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c952a0,2);
        local_8 = 0x1a;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c9529c,2);
        local_8 = 0x1b;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c95298,2);
        local_8 = 0x1c;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c95294,2);
        local_8 = 0x1d;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c95290,2);
        local_8 = 0x1e;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        FUN_005ec360();
        cVar14 = FUN_005ec040(4);
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        if (cVar14 == '\0') {
          FUN_004096a0(&DAT_00c95288,2);
          local_8 = 0x20;
          FUN_009c22f0(local_40,0xffffff);
        }
        else {
          FUN_004096a0(&DAT_00c9528c,2);
          local_8 = 0x1f;
          FUN_009c22f0(local_40,0xffffff);
        }
        if (0xf < local_28) {
          local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_8 = 0xffffffff;
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c95284,2);
        local_8 = 0x21;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c95280,2);
        local_8 = 0x22;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c9527c,2);
        local_8 = 0x23;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c95278,2);
        local_8 = 0x24;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c95274,2);
        local_8 = 0x25;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c95270,2);
        local_8 = 0x26;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c9526c,2);
        local_8 = 0x27;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c95268,2);
        local_8 = 0x28;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c = local_3c & 0xffffff00;
        FUN_004096a0(&DAT_00c95264,2);
        local_8 = 0x29;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        FUN_00409840(&DAT_00c95260);
        local_8 = 0x2a;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        FUN_00409840(&DAT_00c9525c);
        local_8 = 0x2b;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        FUN_00409840(&DAT_00c95258);
        local_8 = 0x2c;
        FUN_009c22f0(local_40,0xffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        FUN_005ec360();
        cVar14 = FUN_005ec040(4);
        if (cVar14 == '\0') {
          FUN_00409840(&DAT_00c95258);
          local_8 = 0x2e;
          FUN_009c22f0(local_40,0xffffff);
        }
        else {
          FUN_00409840(&DAT_00c95254);
          local_8 = 0x2d;
          FUN_009c22f0(local_40,0xffffff);
        }
        if (0xf < local_28) {
          local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        local_8 = 0xffffffff;
        FUN_00634d90(10);
        FUN_00634d90(0xb);
        FUN_00634d90(0);
        cVar14 = FUN_006e3de0(&param_2,5000,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x32b);
          if (*(uint *)(iVar20 + 0x18) < 0x10) {
            iVar20 = iVar20 + 4;
          }
          else {
            iVar20 = *(int *)(iVar20 + 4);
          }
          FUN_009c4a70(iVar20);
        }
        cVar14 = FUN_006e3de0(&param_2,0x1392,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x32c);
          if (*(uint *)(iVar20 + 0x18) < 0x10) {
            iVar20 = iVar20 + 4;
          }
          else {
            iVar20 = *(int *)(iVar20 + 4);
          }
          FUN_009c4a70(iVar20);
        }
        cVar14 = FUN_006e3de0(&param_2,0x139c,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x32d);
          if (*(uint *)(iVar20 + 0x18) < 0x10) {
            iVar20 = iVar20 + 4;
          }
          else {
            iVar20 = *(int *)(iVar20 + 4);
          }
          FUN_009c4a70(iVar20);
        }
        cVar14 = FUN_006e3de0(&param_2,0x13a6,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x32e);
          if (*(uint *)(iVar20 + 0x18) < 0x10) {
            iVar20 = iVar20 + 4;
          }
          else {
            iVar20 = *(int *)(iVar20 + 4);
          }
          FUN_009c4a70(iVar20);
        }
        cVar14 = FUN_006e3de0(&param_2,0x13b0,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3da);
          if (*(uint *)(iVar20 + 0x18) < 0x10) {
            iVar20 = iVar20 + 4;
          }
          else {
            iVar20 = *(int *)(iVar20 + 4);
          }
          FUN_009c4a70(iVar20);
        }
        cVar14 = FUN_006e3de0(&param_2,0x13ba,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x5a);
          if (*(uint *)(iVar20 + 0x18) < 0x10) {
            iVar20 = iVar20 + 4;
          }
          else {
            iVar20 = *(int *)(iVar20 + 4);
          }
          FUN_009c4a70(iVar20);
        }
        cVar14 = FUN_006e3de0(&param_2,0x13c4,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x32f);
          if (*(uint *)(iVar20 + 0x18) < 0x10) {
            iVar20 = iVar20 + 4;
          }
          else {
            iVar20 = *(int *)(iVar20 + 4);
          }
          FUN_009c4a70(iVar20);
        }
        cVar14 = FUN_006e3de0(&param_2,0x13ce,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1c9);
          if (*(uint *)(iVar20 + 0x18) < 0x10) {
            iVar20 = iVar20 + 4;
          }
          else {
            iVar20 = *(int *)(iVar20 + 4);
          }
          FUN_009c4a70(iVar20);
        }
        cVar14 = FUN_006e3de0(&param_2,0x13ce,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          iVar20 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b1d);
          if (*(uint *)(iVar20 + 0x18) < 0x10) {
            iVar20 = iVar20 + 4;
          }
          else {
            iVar20 = *(int *)(iVar20 + 4);
          }
          FUN_009c4a70(iVar20);
        }
        cVar14 = FUN_006d6e80(&local_14,0xfa1,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          (**(code **)(*local_14 + 0x38))(0);
        }
        cVar14 = FUN_006d6e80(&local_14,0xfa2,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          (**(code **)(*local_14 + 0x38))(0);
        }
        cVar14 = FUN_006d6e80(&local_14,0xfa3,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          (**(code **)(*local_14 + 0x38))(0);
        }
        cVar14 = FUN_006d6e80(&local_14,0xfab,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          (**(code **)(*local_14 + 0x38))(0);
        }
        cVar14 = FUN_006d6e80(&local_14,0xfac,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          (**(code **)(*local_14 + 0x38))(0);
        }
        cVar14 = FUN_006d6e80(&local_14,0xfad,"..\\FunctionWnd.cpp");
        if (cVar14 != '\0') {
          (**(code **)(*local_14 + 0x38))(0);
        }
        FUN_006e5b40();
        iVar20 = FUN_0060aa80();
        FUN_009c0f00(*(char *)(iVar20 + 0x16e) != '\0');
        if (*(short *)(iVar20 + 0x170) != 0) {
          param_2 = (int *)0x3e9;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&param_2);
          FUN_009c0f00(0);
          ExceptionList = local_10;
          return 1;
        }
        local_24 = 0x3ea;
        local_20 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_24);
        FUN_009c0f00(1);
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006ea130 @ 006ea130 (698 bytes) ---

void __thiscall
FUN_006ea130(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_38 [4];
  undefined4 ******local_34 [5];
  uint local_20;
  undefined4 local_1c;
  undefined4 ******local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c01307;
  local_10 = ExceptionList;
  local_11 = '\0';
  if (((short)param_3 == -1) || ((short)param_4 == -1)) {
    if (*(short *)(param_1 + 0x1b0) < 0) {
      return;
    }
    if (*(short *)(param_1 + 0x1b2) < 0) {
      return;
    }
  }
  else {
    local_11 = '\x01';
  }
  ExceptionList = &local_10;
  iVar4 = FUN_00604180(param_2);
  cVar3 = local_11;
  if ((((iVar4 != 0) && (iVar1 = *(int *)(iVar4 + 0x390), iVar1 != 3)) && (iVar1 != 0)) &&
     (iVar1 != 9)) {
    uVar5 = FUN_005f96d0(0x25b2);
    FUN_00409840(uVar5);
    local_8 = 0;
    if (*(uint *)(iVar4 + 0x238) < 0x10) {
      iVar4 = iVar4 + 0x224;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x224);
    }
    FUN_004ff500(local_38,&DAT_00c4f13c,iVar4);
    if (local_20 < 0x10) {
      local_34[0] = local_34;
    }
    local_1c = 3;
    local_18 = local_34[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  }
  uVar6 = param_3;
  uVar7 = param_4;
  if (local_11 == '\0') {
    uVar6 = (uint)*(ushort *)(param_1 + 0x1b0);
    uVar7 = (uint)*(ushort *)(param_1 + 0x1b2);
  }
  cVar2 = FUN_006e78e0(param_2,uVar6,uVar7);
  if (cVar2 == '\0') {
    if ((char)param_5 != '\0') {
      uVar6 = param_3;
      uVar7 = param_4;
      if (cVar3 == '\0') {
        uVar6 = (uint)*(ushort *)(param_1 + 0x1b0);
        uVar7 = (uint)*(ushort *)(param_1 + 0x1b2);
      }
      cVar3 = FUN_006e7d90(param_2,uVar6,uVar7);
      if (cVar3 != '\0') {
        ExceptionList = local_10;
        return;
      }
    }
    FUN_00604210();
    FUN_00409840(&DAT_00c4f132);
    if (local_11 == '\0') {
      local_8 = 2;
      FUN_006980e0(0,*(undefined2 *)(param_1 + 0x1b0),*(undefined2 *)(param_1 + 0x1b2),
                   (int)(short)param_2,local_38,0,0,0);
    }
    else {
      local_8 = 1;
      FUN_006980e0(0,param_3,param_4,(int)(short)param_2,local_38,0,0,0);
    }
    if (local_20 < 0x10) {
      local_8 = 0xffffffff;
      param_5 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&param_5);
      local_1c = 0x88;
      local_18 = (undefined4 ******)0x2;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_1c);
      FUN_006e5200();
      param_5 = 0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_5);
      param_4 = 0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&param_4);
      ExceptionList = local_10;
      return;
    }
    local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  FUN_006e5200();
  ExceptionList = local_10;
  return;
}



// --- FUN_006ea3f0 @ 006ea3f0 (76 bytes) ---

void __thiscall FUN_006ea3f0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_006bc060(6);
    if (iVar1 == 0) {
      return;
    }
    FUN_006ea130((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),(short)param_1[0x35],0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_006ea440 @ 006ea440 (1972 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006ea440(int param_1,uint param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null(CFunctionWnd::LButtonUp)!","UI.log","..\\FunctionWnd.cpp"
                 ,0x29f);
    return 1;
  }
  uVar7 = *(uint *)(*(int *)(param_2 + 8) + 4);
  param_2 = uVar7;
  iVar3 = FUN_00604210();
  if ((*(int *)(iVar3 + 8) == 0) && (uVar7 != 0x13ba)) {
    return 1;
  }
  if (uVar7 < 0x1389) {
    if (uVar7 == 5000) {
      FUN_006e4f70();
      goto switchD_006ea58b_caseD_fa4;
    }
    if (0xfa2 < uVar7) {
      switch(uVar7) {
      case 0xfa3:
      case 0xfad:
switchD_006ea58b_caseD_fa3:
        iVar3 = FUN_00604120(*(short *)(param_1 + 0x178) * 3 + 2);
        if (iVar3 != 0) {
          if (*(char *)(param_1 + 0x1cd) == '\0') {
            FUN_009c0570(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x10000,0);
            FUN_006e69b0(*(short *)(param_1 + 0x178) * 3 + 2);
          }
          else {
            FUN_006ea130(*(short *)(param_1 + 0x178) * 3 + 2,0xffffffff,0xffffffff,1);
          }
        }
      default:
        goto switchD_006ea58b_caseD_fa4;
      case 0xfab:
        goto switchD_006ea58b_caseD_fab;
      case 0xfac:
        goto switchD_006ea58b_caseD_fac;
      }
    }
    if (uVar7 == 0xfa2) {
switchD_006ea58b_caseD_fac:
      iVar3 = FUN_00604120(*(short *)(param_1 + 0x178) * 3 + 1);
      if (iVar3 != 0) {
        if (*(char *)(param_1 + 0x1cd) == '\0') {
          FUN_009c0570(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x10000,0);
          FUN_006e69b0(*(short *)(param_1 + 0x178) * 3 + 1);
        }
        else {
          FUN_006ea130(*(short *)(param_1 + 0x178) * 3 + 1,0xffffffff,0xffffffff,1);
        }
      }
    }
    else {
      if (uVar7 < 0xbbc) {
        if (uVar7 == 0xbbb) goto switchD_006ea58b_caseD_fa3;
        if (uVar7 != 0xbb9) {
          if (uVar7 != 0xbba) goto switchD_006ea58b_caseD_fa4;
          goto switchD_006ea58b_caseD_fac;
        }
      }
      else if (uVar7 != 0xfa1) goto switchD_006ea58b_caseD_fa4;
switchD_006ea58b_caseD_fab:
      iVar3 = FUN_00604120(*(short *)(param_1 + 0x178) * 3);
      if (iVar3 != 0) {
        if (*(char *)(param_1 + 0x1cd) == '\0') {
          FUN_009c0570(*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 8) + 4),0x10000,0);
          FUN_006e69b0(*(short *)(param_1 + 0x178) * 3);
        }
        else {
          FUN_006ea130(*(short *)(param_1 + 0x178) * 3,0xffffffff,0xffffffff,1);
        }
      }
    }
    goto switchD_006ea58b_caseD_fa4;
  }
  switch(uVar7) {
  case 0x1392:
    FUN_006e4fa0();
    break;
  case 0x1393:
  case 0x1394:
  case 0x1395:
  case 0x1396:
  case 0x1397:
  case 0x1398:
  case 0x1399:
  case 0x139a:
  case 0x139b:
  case 0x139d:
  case 0x139e:
  case 0x139f:
  case 0x13a0:
  case 0x13a1:
  case 0x13a2:
  case 0x13a3:
  case 0x13a4:
  case 0x13a5:
  case 0x13a7:
  case 0x13a8:
  case 0x13a9:
  case 0x13aa:
  case 0x13ab:
  case 0x13ac:
  case 0x13ad:
  case 0x13ae:
  case 0x13af:
  case 0x13b1:
  case 0x13b2:
  case 0x13b3:
  case 0x13b4:
  case 0x13b5:
  case 0x13b6:
  case 0x13b7:
  case 0x13b8:
  case 0x13b9:
  case 0x13bb:
  case 0x13bc:
  case 0x13bd:
  case 0x13be:
  case 0x13bf:
  case 0x13c0:
  case 0x13c1:
  case 0x13c2:
  case 0x13c3:
  case 0x13c5:
  case 0x13c6:
  case 0x13c7:
  case 0x13c8:
  case 0x13c9:
  case 0x13ca:
  case 0x13cb:
  case 0x13cc:
  case 0x13cd:
  case 0x13cf:
  case 0x13d0:
  case 0x13d1:
  case 0x13d2:
  case 0x13d3:
  case 0x13d4:
  case 0x13d5:
  case 0x13d6:
  case 0x13d7:
  case 0x13da:
  case 0x13db:
  case 0x13dc:
  case 0x13dd:
  case 0x13de:
  case 0x13df:
  case 0x13e0:
  case 0x13e1:
  case 0x13e4:
  case 0x13e5:
  case 0x13e6:
  case 0x13e7:
  case 0x13e8:
  case 0x13e9:
  case 0x13ea:
  case 0x13eb:
    break;
  case 0x139c:
    FUN_006e5000();
    break;
  case 0x13a6:
    FUN_006e4fd0();
    break;
  case 0x13b0:
    FUN_006e5130();
    break;
  case 0x13ba:
    FUN_006e5030();
    break;
  case 0x13c4:
    FUN_006e5060();
    break;
  case 0x13ce:
    piVar6 = (int *)FUN_0060aa80();
    iVar3 = *(int *)(*(int *)(param_1 + 0x18c) + 0x3c);
    if (iVar3 == 1) {
      *(char *)((int)piVar6 + 0x16e) = (char)iVar3;
      (**(code **)(*piVar6 + 0x10))("client.ini");
    }
    else {
      if (iVar3 == 0) {
        *(char *)((int)piVar6 + 0x16e) = (char)iVar3;
      }
      (**(code **)(*piVar6 + 0x10))("client.ini");
    }
    break;
  case 0x13d8:
    sVar2 = *(short *)(param_1 + 0x168);
    if (sVar2 < 1) {
      if (sVar2 == 0) {
        *(undefined2 *)(param_1 + 0x168) = 9;
        uVar4 = 9;
LAB_006ea775:
        FUN_00634d90(uVar4);
        iVar3 = **(int **)(param_1 + 0x16c);
        uVar4 = FUN_004fea80(&DAT_00c48228,*(short *)(param_1 + 0x168) + 1,DAT_00d44290,1);
        (**(code **)(iVar3 + 0x48))(uVar4);
      }
    }
    else {
      sVar2 = sVar2 + -1;
      uVar4 = 0x66;
LAB_006ea719:
      *(short *)(param_1 + 0x168) = sVar2;
      FUN_00634d90(uVar4);
      iVar3 = **(int **)(param_1 + 0x16c);
      uVar4 = FUN_004fea80(&DAT_00c48228,*(short *)(param_1 + 0x168) + 1,DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar4);
    }
    break;
  case 0x13d9:
    piVar6 = (int *)FUN_0060aa80();
    sVar2 = *(short *)(param_1 + 0x178);
    if (sVar2 < 1) {
      if (sVar2 == 0) {
        *(undefined2 *)(param_1 + 0x178) = 1;
        *(undefined2 *)((int)piVar6 + 0x172) = 1;
        iVar3 = **(int **)(param_1 + 0x17c);
        uVar4 = FUN_004fea80(&DAT_00c48228,*(short *)(param_1 + 0x178) + 1,DAT_00d44290,1);
        (**(code **)(iVar3 + 0x48))(uVar4);
      }
    }
    else {
      *(short *)(param_1 + 0x178) = sVar2 + -1;
      *(short *)((int)piVar6 + 0x172) = sVar2 + -1;
      iVar3 = **(int **)(param_1 + 0x17c);
      uVar4 = FUN_004fea80(&DAT_00c48228,*(short *)(param_1 + 0x178) + 1,DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar4);
    }
    FUN_006e5250();
    (**(code **)(*piVar6 + 0x10))("client.ini");
    FUN_006e5b40();
    iVar3 = 0;
    do {
      iVar5 = FUN_00604180(*(short *)(param_1 + 0x178) * 3 + (short)iVar3);
      FUN_006e5730(iVar3,0);
      if ((iVar5 != 0) && (*(short *)(iVar5 + 0x200) != 0)) {
        FUN_006e7b20(iVar3,*(short *)(iVar5 + 0x200),*(undefined2 *)(iVar5 + 0x198));
        FUN_006e5730(iVar3,1);
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x1b4) = _DAT_00d7136c;
        }
        else if (iVar3 == 1) {
          *(undefined4 *)(param_1 + 0x1b8) = _DAT_00d7136c;
        }
        else if (iVar3 == 2) {
          *(undefined4 *)(param_1 + 0x1bc) = _DAT_00d7136c;
        }
      }
      iVar3 = iVar3 + 1;
      uVar7 = param_2;
    } while (iVar3 < 3);
    break;
  case 0x13e2:
    sVar2 = *(short *)(param_1 + 0x168);
    if (sVar2 < 9) {
      sVar2 = sVar2 + 1;
      uVar4 = 0x65;
      goto LAB_006ea719;
    }
    if (sVar2 == 9) {
      *(undefined2 *)(param_1 + 0x168) = 0;
      uVar4 = 0;
      goto LAB_006ea775;
    }
    break;
  case 0x13e3:
    piVar6 = (int *)FUN_0060aa80();
    sVar2 = *(short *)(param_1 + 0x178);
    if (sVar2 < 1) {
      *(short *)(param_1 + 0x178) = sVar2 + 1;
      *(short *)((int)piVar6 + 0x172) = sVar2 + 1;
      iVar3 = **(int **)(param_1 + 0x17c);
      uVar4 = FUN_004fea80(&DAT_00c48228,*(short *)(param_1 + 0x178) + 1,DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar4);
    }
    else if (sVar2 == 1) {
      *(undefined2 *)(param_1 + 0x178) = 0;
      *(undefined2 *)((int)piVar6 + 0x172) = 0;
      iVar3 = **(int **)(param_1 + 0x17c);
      uVar4 = FUN_004fea80(&DAT_00c48228,*(short *)(param_1 + 0x178) + 1,DAT_00d44290,1);
      (**(code **)(iVar3 + 0x48))(uVar4);
    }
    FUN_006e5250();
    (**(code **)(*piVar6 + 0x10))("client.ini");
    FUN_006e5b40();
    iVar3 = 0;
    do {
      iVar5 = FUN_00604180(*(short *)(param_1 + 0x178) * 3 + (short)iVar3);
      FUN_006e5730(iVar3,0);
      if (iVar5 != 0) {
        if (*(short *)(iVar5 + 0x200) != 0) {
          FUN_006e7b20(iVar3,*(short *)(iVar5 + 0x200),*(undefined2 *)(iVar5 + 0x198));
          FUN_006e5730(iVar3,1);
        }
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x1b4) = _DAT_00d7136c;
        }
        else if (iVar3 == 1) {
          *(undefined4 *)(param_1 + 0x1b8) = _DAT_00d7136c;
        }
        else if (iVar3 == 2) {
          *(undefined4 *)(param_1 + 0x1bc) = _DAT_00d7136c;
        }
      }
      iVar3 = iVar3 + 1;
      uVar7 = param_2;
    } while (iVar3 < 3);
    break;
  case 0x13ec:
    piVar6 = (int *)FUN_0060aa80();
    *(short *)(piVar6 + 0x5c) = (short)piVar6[0x5c] + 1;
    if (2 < (short)piVar6[0x5c]) {
      *(undefined2 *)(piVar6 + 0x5c) = 0;
    }
    bVar8 = (short)piVar6[0x5c] == 0;
    if (bVar8) {
      local_10 = 0x3ea;
      local_c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_10);
    }
    else {
      local_8 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_8);
    }
    FUN_009c0f00(bVar8);
    (**(code **)(*piVar6 + 0x10))("client.ini");
    uVar7 = param_2;
    break;
  default:
    goto switchD_006ea58b_caseD_fa4;
  }
switchD_006ea58b_caseD_fa4:
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if (cVar1 != '\0') {
    if (uVar7 - 0x7d1 < 0x24) {
      param_2 = 0;
      cVar1 = FUN_006e3e40(&param_2,uVar7,"..\\FunctionWnd.cpp");
      if (cVar1 == '\0') {
        return 1;
      }
      if (*(int *)(param_2 + 0x50) == 3) {
        return 1;
      }
      FUN_006e58d0(uVar7);
    }
    if (uVar7 - 0x835 < 5) {
      param_2 = 0;
      cVar1 = FUN_006e3e40(&param_2,uVar7,"..\\FunctionWnd.cpp");
      if (cVar1 != '\0') {
        local_c = *(undefined4 *)(*(int *)(param_1 + -0x1f80 + uVar7 * 4) + 0xc);
        local_10 = 0x86;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_10);
      }
    }
  }
  return 1;
}



// --- FUN_006eaca0 @ 006eaca0 (500 bytes) ---

undefined4 * __fastcall FUN_006eaca0(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c01332;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x65] = 0;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0;
  *param_1 = CFunctionWnd::vftable;
  param_1[0x6e] = 0;
  param_1[0x4d] = 0;
  param_1[0x6f] = 0;
  param_1[0x4e] = 0;
  *(undefined2 *)(param_1 + 0x5a) = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  *(undefined2 *)(param_1 + 0x5e) = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1b2) = 0xffff;
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)((int)param_1 + 0x1c2) = 0;
  *(undefined2 *)(param_1 + 0x71) = 0;
  param_1[0x72] = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)((int)param_1 + 0x1cd) = 0;
  *(undefined1 *)((int)param_1 + 0x1ce) = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_009c0290(6);
  FUN_009bf5a0();
  _memset(param_1 + 0x29,0,0x90);
  iVar3 = FUN_00401370(0x14);
  local_8._0_1_ = 2;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00761850();
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x6a] = iVar3;
  if (iVar3 == 0) {
    FUN_004fe8f0(0,"Create CShortCutSlot Failed!!","error.log","..\\FunctionWnd.cpp",0xc5);
  }
  uVar1 = param_1[0x76];
  if (uVar1 < (uint)param_1[0x75]) {
    FUN_004dd294();
  }
  uVar2 = param_1[0x75];
  if ((uint)param_1[0x76] < uVar2) {
    FUN_004dd294();
  }
  if (uVar2 != uVar1) {
    uVar4 = FUN_00b445d0(uVar1,param_1[0x76],uVar2);
    param_1[0x76] = uVar4;
  }
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006eaea0 @ 006eaea0 (608 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006eaea0(int param_1,int param_2)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  
  FUN_00604210();
  iVar10 = param_1;
  uVar1 = *(undefined2 *)(param_1 + 0x10);
  if (*(int *)(param_1 + 8) == 2) {
    iVar6 = FUN_00694510(uVar1,*(undefined2 *)(param_1 + 0xc));
  }
  else if (*(int *)(param_1 + 8) == 6) {
    iVar6 = FUN_00694560(uVar1,*(undefined2 *)(param_1 + 0xc));
  }
  else {
    iVar6 = FUN_00694850(uVar1,*(undefined2 *)(param_1 + 0xc));
  }
  if (iVar6 == 0) {
    return;
  }
  if (*(int *)(iVar6 + 0x5c) == 0) {
    if (*(int *)(param_2 + 0x50) == 3) {
      FUN_009c2110(0,0);
    }
    FUN_009c35b0(_DAT_00c468a0);
    FUN_009c2280(0,1);
    return;
  }
  iVar8 = *(int *)(iVar10 + 8);
  bVar2 = 1;
  if (iVar8 == 2) {
    uVar7 = FUN_006bc060(4,0,&CFrameWnd::RTTI_Type_Descriptor,&CInventoryUI::RTTI_Type_Descriptor,0)
    ;
    iVar8 = ___RTDynamicCast(uVar7);
    if (iVar8 == 0) {
      return;
    }
    bVar2 = FUN_006d84f0(*(undefined2 *)(iVar10 + 0x10),*(undefined2 *)(iVar10 + 0xc));
  }
  else {
    if ((iVar8 == 3) || (iVar8 != 6)) goto LAB_006eafc6;
    uVar7 = FUN_006bc060(0xc5,0,&CFrameWnd::RTTI_Type_Descriptor,
                         &CElfInventoryWnd::RTTI_Type_Descriptor,0);
    iVar8 = ___RTDynamicCast(uVar7);
    if (iVar8 == 0) {
      return;
    }
    bVar2 = FUN_0072d550(*(undefined2 *)(iVar10 + 0x10),*(undefined2 *)(iVar10 + 0xc));
  }
  bVar2 = bVar2 & 1;
LAB_006eafc6:
  puVar9 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c));
  if (puVar9 != (undefined4 *)0x0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar10 = FUN_00603a70();
    if (((*(uint *)(*(int *)(iVar10 + 0x1c) + 0x40) >> 5 & 1) != 0) &&
       (*(char *)((int)puVar9 + 0x205) == '\0')) {
      FUN_009c2280(1,1);
      return;
    }
    if ((puVar9[0x2a] != 0) && ((int)puVar9[0x2a] < 0xe)) {
      bVar3 = FUN_006d4600(*puVar9);
      bVar2 = bVar2 & bVar3;
    }
    bVar3 = FUN_00694300(*puVar9,0,0);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar4 = FUN_0068ad40();
    param_1 = _DAT_00c468a0;
    cVar5 = (**(code **)(*DAT_00d76b9c + 0x44))(1,*(undefined2 *)(puVar9 + 0x3e),&param_1);
    if (cVar5 == '\0') {
      if (*(int *)(param_2 + 0x50) != 3) {
        FUN_009c35b0(_DAT_00c468a0);
      }
      if ((bVar2 & bVar3 & cVar4 == '\0') == 0) {
        FUN_009c2280(1,1);
        return;
      }
    }
    else {
      if (*(int *)(param_2 + 0x50) == 3) {
        return;
      }
      FUN_009c35b0(param_1);
    }
    FUN_009c2280(0,1);
  }
  return;
}




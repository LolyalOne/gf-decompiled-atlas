// === GrandFantasia.exe FULL DECOMPILE batch_0328.c (funcs 13081..13120 / 52225) ===

// --- FUN_006eb100 @ 006eb100 (1564 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006eb100(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 local_40 [4];
  undefined4 local_3c;
  uint local_28;
  undefined1 local_24 [20];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c01384;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00604210();
  FUN_006d1940(param_1);
  FUN_009c2280(0,1);
  iVar6 = *(int *)(param_2 + 8);
  if (iVar6 == 0) goto LAB_006eb61d;
  if (iVar6 == 2) {
    param_3 = FUN_00694510(*(undefined2 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0xc));
    if (((param_3 == 0) || (iVar6 = *(int *)(param_3 + 0x5c), iVar6 == 0)) ||
       (iVar6 != *(int *)(param_2 + 4))) {
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_2 + 8) = 4;
      *(undefined4 *)(param_2 + 0x10) = 0;
      FUN_006e5e20(param_2);
      iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0xc));
      if (iVar6 == 0) {
        ExceptionList = local_10;
        return;
      }
      uVar5 = FUN_006829f0(local_40,iVar6 + 4,&DAT_00c74dd8);
      local_8 = 1;
      FUN_004095b0(uVar5,0,0xffffffff);
      local_8 = 0xffffffff;
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c);
      }
      FUN_004095b0(iVar6 + 0x88,0,0xffffffff);
      uVar5 = *(undefined4 *)(param_2 + 0xc);
LAB_006eb5f4:
      FUN_009c3c50(uVar5,0,0);
      iVar6 = (int)*(short *)(param_2 + 0xc);
LAB_006eb5ff:
      param_1[7] = iVar6;
      FUN_009c39f0(0,0xffffff,0);
LAB_006eb612:
      uVar5 = 1;
LAB_006eb616:
      FUN_009c2280(uVar5,1);
      goto LAB_006eb61d;
    }
    puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(iVar6);
    if (puVar4 == (undefined4 *)0x0) {
      ExceptionList = local_10;
      return;
    }
    FUN_006eaea0(param_2,param_1);
    uVar5 = FUN_006829f0(local_40,puVar4 + 1,&DAT_00c74dd8);
    local_8 = 0;
LAB_006eb1c8:
    FUN_00500040(uVar5);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00500040(puVar4 + 0x22);
    FUN_009c3c50(*(undefined4 *)(param_3 + 0x5c),0,0);
    param_1[7] = *(int *)(param_3 + 0x5c);
    if (1 < *(ushort *)((int)puVar4 + 0x19e)) {
      if ((*(byte *)(param_3 + 0x91) & 0x60) == 0) {
        FUN_006e6be0(param_1,*puVar4);
      }
      else {
        FUN_009c39f0(*(undefined2 *)(param_3 + 0x6c),0xffffff,0);
      }
      goto LAB_006eb61d;
    }
  }
  else if (iVar6 == 3) {
    param_3 = FUN_00694850(*(undefined2 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0xc));
    if ((param_3 != 0) && (*(int *)(param_3 + 0x5c) != 0)) {
      puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(param_3 + 0x5c));
      if (puVar4 == (undefined4 *)0x0) {
        ExceptionList = local_10;
        return;
      }
      FUN_006eaea0(param_2,param_1);
      uVar5 = FUN_006829f0(local_40,puVar4 + 1,&DAT_00c74dd8);
      local_8 = 2;
      goto LAB_006eb1c8;
    }
LAB_006eb393:
    FUN_006ef350();
    FUN_009c1f20();
    param_1[7] = 0;
  }
  else {
    if (iVar6 != 1) {
      if (iVar6 == 4) {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0xc));
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return;
        }
        uVar5 = FUN_006829f0(local_40,iVar6 + 4,&DAT_00c74dd8);
        local_8 = 4;
        FUN_00500040(uVar5);
        local_8 = 0xffffffff;
        FUN_006703d0();
        FUN_00500040(iVar6 + 0x88);
        FUN_009c3c50(*(undefined4 *)(param_2 + 0xc),0,0);
        iVar6 = *(int *)(param_2 + 0xc);
        goto LAB_006eb5ff;
      }
      if (iVar6 != 5) {
        if (iVar6 != 6) goto LAB_006eb61d;
        param_3 = FUN_00694560(*(undefined2 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0xc));
        if (((param_3 == 0) || (iVar6 = *(int *)(param_3 + 0x5c), iVar6 == 0)) ||
           (iVar6 != *(int *)(param_2 + 4))) {
          *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 4);
          *(undefined4 *)(param_2 + 8) = 4;
          *(undefined4 *)(param_2 + 0x10) = 0;
          FUN_006e5e20(param_2);
          iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(param_2 + 0xc));
          if (iVar6 == 0) {
            ExceptionList = local_10;
            return;
          }
          uVar5 = FUN_006829f0(local_40,iVar6 + 4,&DAT_00c74dd8);
          local_8 = 6;
          FUN_00500040(uVar5);
          local_8 = 0xffffffff;
          FUN_006703d0();
          FUN_00500040(iVar6 + 0x88);
          uVar5 = *(undefined4 *)(param_2 + 0xc);
          goto LAB_006eb5f4;
        }
        puVar4 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(iVar6);
        if (puVar4 == (undefined4 *)0x0) {
          ExceptionList = local_10;
          return;
        }
        FUN_006eaea0(param_2,param_1);
        uVar5 = FUN_006829f0(local_40,puVar4 + 1,&DAT_00c74dd8);
        local_8 = 5;
        goto LAB_006eb1c8;
      }
      uVar5 = FUN_004fea80("normal%02d.dds",*(undefined4 *)(param_2 + 0xc));
      FUN_005000d0(uVar5);
      FUN_009c39f0(0xffffffff,0xffffff,0);
      uVar5 = FUN_006bc060(0x4d,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CSpellNormalWnd::RTTI_Type_Descriptor,0);
      iVar6 = ___RTDynamicCast(uVar5);
      if (iVar6 == 0) goto LAB_006eb61d;
      cVar3 = FUN_00763b90(*(undefined4 *)(param_2 + 0xc));
      if ((cVar3 == '\0') && ((char)param_3 == '\x01')) goto LAB_006eb612;
      uVar5 = 0;
      goto LAB_006eb616;
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(param_2 + 0xc));
    if (iVar6 == 0) {
      ExceptionList = local_10;
      return;
    }
    uVar5 = *(undefined4 *)(param_2 + 0xc);
    FUN_00604210(uVar5);
    cVar3 = FUN_0067f0c0(uVar5);
    if ((cVar3 == '\0') && ((char)param_3 != '\0')) goto LAB_006eb393;
    uVar5 = FUN_006829f0(local_40,iVar6 + 4,&DAT_00c74dd8);
    local_8 = 3;
    FUN_00500040(uVar5);
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00500040(iVar6 + 0x74);
    FUN_006e6f30(param_2,param_1,param_3);
  }
  FUN_009c39f0(0xffffffff,0xffffff,0);
LAB_006eb61d:
  if ((*(int *)(param_2 + 8) == 1) || (*(int *)(param_2 + 8) == 5)) {
    uVar5 = 0xf;
  }
  else {
    uVar5 = 0xe;
  }
  FUN_009ecf20(uVar5);
  if (*(uint *)(param_2 + 0x2c) < 0x10) {
    param_2 = param_2 + 0x18;
  }
  else {
    param_2 = *(int *)(param_2 + 0x18);
  }
  param_3 = FUN_00455150(param_2);
  local_8 = 7;
  iVar7 = FUN_009bbd10(&param_3,0);
  iVar6 = param_3;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar2 = *(undefined2 *)(param_3 + -2);
    piVar8 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar6,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar7 != 0) {
    FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
    local_8 = 8;
    FUN_009c4920(iVar7);
    (**(code **)(*param_1 + 0x34))(local_24);
    local_8 = 0xffffffff;
    FUN_009d79a0();
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return;
}



// --- FUN_006eb720 @ 006eb720 (171 bytes) ---

void __thiscall FUN_006eb720(int param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  if ((int)param_2 < 0x90) {
    iVar1 = *(int *)(param_1 + 0x1a8);
    if ((*(int *)(iVar1 + 4) == 0) ||
       ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= param_2)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + param_2 * 4);
    if (iVar1 != 0) {
      if ((int)param_2 < 0x78) {
        iVar3 = (int)param_2 % 0xc;
        if ((int)param_2 / 0xc != (int)*(short *)(param_1 + 0x168)) {
          return;
        }
      }
      else {
        iVar3 = param_2 - 0x6c;
        cVar2 = FUN_005ebf40(iVar1 + 0x14,"Slot32.dds");
        if (cVar2 != '\0') {
          (**(code **)(**(int **)(param_1 + 0xa4 + iVar3 * 4) + 0x38))(0);
        }
      }
      FUN_006eb100(*(undefined4 *)(param_1 + 0xa4 + iVar3 * 4),iVar1,1);
    }
  }
  return;
}



// --- FUN_006eb7d0 @ 006eb7d0 (46 bytes) ---

void FUN_006eb7d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_006eb720(param_1 * 0xc + iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xc);
  return;
}



// --- FUN_006eb800 @ 006eb800 (229 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006eb800(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar3 = *(int *)(param_2 + 8);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x50) == 3) {
        FUN_009c2110(0,0);
      }
LAB_006eb8c1:
      FUN_009c35b0(_DAT_00c468a0);
      return;
    }
    if (iVar3 == 1) {
      FUN_006e6f30(param_2,param_1,param_3);
      return;
    }
    if (((iVar3 == 2) || (iVar3 == 3)) || (iVar3 == 6)) {
      FUN_006eaea0(param_2,param_1);
    }
    else if (iVar3 == 5) {
      uVar2 = FUN_006bc060(0x4d,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CSpellNormalWnd::RTTI_Type_Descriptor,0);
      iVar3 = ___RTDynamicCast(uVar2);
      if (iVar3 != 0) {
        cVar1 = FUN_00763b90(*(undefined4 *)(param_2 + 0xc));
        if (cVar1 != '\0') {
          FUN_009c2280(0,1);
          return;
        }
        FUN_009c2280(1,1);
        return;
      }
    }
    else if (*(int *)(param_1 + 0x50) != 3) goto LAB_006eb8c1;
  }
  return;
}



// --- FUN_006eb8f0 @ 006eb8f0 (2649 bytes) ---

void __thiscall FUN_006eb8f0(int *param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_2 == '\0') {
    iVar10 = 0x7dd;
    do {
      iVar6 = FUN_006e5860(iVar10);
      if (*(int *)(iVar6 + 8) != 0) {
        param_2 = '\x01';
        break;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x7f5);
  }
  iVar10 = FUN_0060aa80();
  local_28 = *(int *)(iVar10 + 0xd4);
  if ((*(uint *)(iVar10 + 0xd0) >> 0x18 & 0x40) == 0) {
    param_2 = '\0';
    (**(code **)(*(int *)param_1[0x4d] + 0x38))(0);
  }
  local_10 = 0x66;
  FUN_0067d110(&local_c,&local_10);
  iVar6 = local_c;
  iVar10 = *(int *)(DAT_00d779cc + 8);
  if ((local_c == 0) || (local_c != DAT_00d779cc + 4)) {
    FUN_004dd294();
  }
  if (local_8 == iVar10) {
    uVar8 = 0;
  }
  else {
    if (iVar6 == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(iVar6 + 4)) {
      FUN_004dd294();
    }
    uVar8 = *(undefined4 *)(local_8 + 0x10);
  }
  iVar10 = ___RTDynamicCast(uVar8,0,&CFrameWnd::RTTI_Type_Descriptor,
                            &CCaptchaWnd::RTTI_Type_Descriptor,0);
  if (iVar10 != 0) {
    cVar5 = param_2;
    if ((param_2 == '\0') && (*(char *)(param_1[0x4d] + 0x20) != '\0')) {
      cVar5 = '\x01';
    }
    FUN_00761dc0(cVar5);
  }
  local_10 = 7;
  FUN_0067d110(&local_c,&local_10);
  iVar10 = *(int *)(DAT_00d779cc + 8);
  if ((local_c == 0) || (local_c != DAT_00d779cc + 4)) {
    FUN_004dd294();
  }
  if (local_8 == iVar10) {
    uVar8 = 0;
  }
  else {
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    uVar8 = *(undefined4 *)(local_8 + 0x10);
  }
  iVar10 = ___RTDynamicCast(uVar8,0,&CFrameWnd::RTTI_Type_Descriptor,
                            &CChannelWnd::RTTI_Type_Descriptor,0);
  if (iVar10 != 0) {
    piVar7 = (int *)(**(code **)(*param_1 + 0x20))();
    if ((param_2 == '\0') && (*(char *)(param_1[0x4d] + 0x20) != '\0')) {
      FUN_00701ba0(1);
      local_10 = (piVar7[1] - piVar7[3]) + DAT_00d779c8;
      local_14 = DAT_00d779c4 / 2 - (piVar7[2] - *piVar7) / 2;
      (**(code **)(*param_1 + 0x1c))(&local_14,0);
      FUN_005ec360();
      cVar5 = FUN_005ec040(0x1000);
      if (cVar5 != '\0') {
        iVar10 = (**(code **)(*param_1 + 0x20))();
        iVar10 = *(int *)(iVar10 + 4);
        piVar7 = (int *)(**(code **)(*param_1 + 0x20))();
        local_14 = *piVar7 + 0x4a;
        local_10 = iVar10 + 0x17;
        (**(code **)(*(int *)param_1[0x4d] + 0x10))(&local_14);
        iVar10 = (**(code **)(*param_1 + 0x20))();
        iVar10 = *(int *)(iVar10 + 4);
        piVar7 = (int *)(**(code **)(*param_1 + 0x20))();
        local_14 = *piVar7;
        local_10 = iVar10;
        (**(code **)(*(int *)param_1[0x4e] + 0x10))(&local_14);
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
        iVar10 = FUN_00b445d0(uVar1,param_1[0x76],uVar2);
        param_1[0x76] = iVar10;
      }
      iVar10 = 0xfab;
      do {
        if (param_1[1] != 0) {
          uVar14 = 0;
          pTVar13 = &CPicture::RTTI_Type_Descriptor;
          pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar11 = 0;
          uVar8 = FUN_009c0700(iVar10);
          iVar6 = ___RTDynamicCast(uVar8,uVar11,pTVar12,pTVar13,uVar14);
          if (iVar6 == 0) {
            FUN_009bfc70("..\\FunctionWnd.cpp",iVar10);
          }
          else {
            local_14 = *(int *)(*(int *)(iVar6 + 8) + 0xc);
            local_10 = DAT_00d779c8 + -0x4b;
            FUN_00b78910(&local_14);
            *(undefined2 *)(param_1 + 0x70) = 0;
            *(undefined2 *)((int)param_1 + 0x1c2) = 0;
            *(undefined2 *)(param_1 + 0x71) = 0;
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < 0xfae);
    }
    else {
      FUN_00701ba0(param_2);
      if (param_2 == '\0') {
        FUN_005ec360();
        cVar5 = FUN_005ec040(0x1000);
        if (cVar5 == '\0') {
          local_28 = (piVar7[1] - piVar7[3]) + DAT_00d779c8;
          local_2c = DAT_00d779c4 / 2 - (piVar7[2] - *piVar7) / 2;
          (**(code **)(*param_1 + 0x1c))(&local_2c,0);
          iVar10 = *(int *)param_1[0x4e];
          uVar8 = (**(code **)(*param_1 + 0x20))();
          (**(code **)(iVar10 + 0x10))(uVar8);
        }
        else {
          local_28 = (piVar7[1] - piVar7[3]) + DAT_00d779c8;
          local_2c = DAT_00d779c4 / 2 - (piVar7[2] - *piVar7) / 2;
          (**(code **)(*param_1 + 0x1c))(&local_2c);
          iVar10 = (**(code **)(*param_1 + 0x20))();
          iVar10 = *(int *)(iVar10 + 4);
          piVar7 = (int *)(**(code **)(*param_1 + 0x20))();
          local_2c = *piVar7 + 0x4a;
          local_28 = iVar10 + 0x17;
          (**(code **)(*(int *)param_1[0x4d] + 0x10))(&local_2c);
          iVar10 = (**(code **)(*param_1 + 0x20))();
          iVar10 = *(int *)(iVar10 + 4);
          piVar7 = (int *)(**(code **)(*param_1 + 0x20))();
          local_2c = *piVar7;
          local_28 = iVar10;
          (**(code **)(*(int *)param_1[0x4e] + 0x10))(&local_2c);
          iVar10 = 0x7dd;
          _param_2 = 0x1e0;
          local_10 = 0x18;
          do {
            iVar6 = param_1[0x6a];
            if ((*(int *)(iVar6 + 4) == 0) ||
               ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= iVar10 - 0x765U)) {
              FUN_004dd294();
            }
            iVar6 = *(int *)(_param_2 + *(int *)(iVar6 + 4));
            if (((iVar6 == 0) || (*(int *)(iVar6 + 0xc) < 0)) && (param_1[1] != 0)) {
              uVar14 = 0;
              pTVar13 = &CSlot::RTTI_Type_Descriptor;
              pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar11 = 0;
              uVar8 = FUN_009c0700(iVar10);
              piVar7 = (int *)___RTDynamicCast(uVar8,uVar11,pTVar12,pTVar13,uVar14);
              if (piVar7 == (int *)0x0) {
                FUN_009bfc70("..\\FunctionWnd.cpp",iVar10);
              }
              else {
                (**(code **)(*piVar7 + 0x38))(0);
              }
            }
            _param_2 = _param_2 + 4;
            iVar10 = iVar10 + 1;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
          local_10 = 0;
        }
        puVar9 = (undefined4 *)param_1[0x76];
        if (puVar9 < (undefined4 *)param_1[0x75]) {
          FUN_004dd294();
        }
        puVar3 = (undefined4 *)param_1[0x75];
        if ((undefined4 *)param_1[0x76] < puVar3) {
          FUN_004dd294();
        }
        if (puVar3 != puVar9) {
          puVar4 = (undefined4 *)param_1[0x76];
          iVar10 = (int)puVar4 - (int)puVar9;
          if (puVar9 != puVar4) {
            iVar6 = (int)puVar3 - (int)puVar9;
            do {
              *(undefined4 *)((int)puVar9 + iVar6) = *puVar9;
              *(undefined4 *)((int)puVar9 + iVar6 + 4) = puVar9[1];
              puVar9 = puVar9 + 2;
            } while (puVar9 != puVar4);
          }
          param_1[0x76] = (int)(puVar3 + (iVar10 >> 3) * 2);
        }
        iVar10 = 0xfab;
        do {
          if (param_1[1] != 0) {
            uVar14 = 0;
            pTVar13 = &CPicture::RTTI_Type_Descriptor;
            pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar11 = 0;
            uVar8 = FUN_009c0700(iVar10);
            iVar6 = ___RTDynamicCast(uVar8,uVar11,pTVar12,pTVar13,uVar14);
            if (iVar6 == 0) {
              FUN_009bfc70("..\\FunctionWnd.cpp",iVar10);
            }
            else {
              local_2c = *(int *)(*(int *)(iVar6 + 8) + 0xc);
              local_28 = DAT_00d779c8 + -0x4b;
              FUN_00b78910(&local_2c);
              *(undefined2 *)(param_1 + 0x70) = 0;
              *(undefined2 *)((int)param_1 + 0x1c2) = 0;
              *(undefined2 *)(param_1 + 0x71) = 0;
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < 0xfae);
      }
      else {
        local_10 = (piVar7[1] - piVar7[3]) + DAT_00d779c8;
        local_14 = DAT_00d779c4 / 2 - (piVar7[2] - *piVar7) / 2;
        (**(code **)(*param_1 + 0x1c))(&local_14,0);
        _param_2 = 0x7dd;
        local_8 = 0x1e0;
        local_10 = 0x18;
        do {
          iVar10 = param_1[0x6a];
          if ((*(int *)(iVar10 + 4) == 0) ||
             ((uint)(*(int *)(iVar10 + 8) - *(int *)(iVar10 + 4) >> 2) <= _param_2 - 0x765U)) {
            FUN_004dd294();
          }
          iVar10 = *(int *)(local_8 + *(int *)(iVar10 + 4));
          if ((iVar10 != 0) && (-1 < *(int *)(iVar10 + 0xc))) {
            if (param_1[1] != 0) {
              uVar14 = 0;
              pTVar13 = &CSlot::RTTI_Type_Descriptor;
              pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar11 = 0;
              uVar8 = FUN_009c0700(_param_2);
              piVar7 = (int *)___RTDynamicCast(uVar8,uVar11,pTVar12,pTVar13,uVar14);
              if (piVar7 == (int *)0x0) {
                FUN_009bfc70("..\\FunctionWnd.cpp",_param_2);
              }
              else {
                (**(code **)(*piVar7 + 0x38))(1);
                FUN_005ec360();
                cVar5 = FUN_005ec040(0x1000);
                iVar10 = piVar7[2];
                if (cVar5 == '\0') {
                  iVar6 = (**(code **)(*param_1 + 0x20))();
                  local_24 = *(undefined4 *)(iVar10 + 0xc);
                  local_20 = *(int *)(iVar6 + 4) + 0x15;
                  puVar9 = &local_24;
                }
                else {
                  iVar6 = (**(code **)(*param_1 + 0x20))();
                  local_1c = *(undefined4 *)(iVar10 + 0xc);
                  local_18 = *(int *)(iVar6 + 4) + 0x17;
                  puVar9 = &local_1c;
                }
                (**(code **)(*piVar7 + 0x10))(puVar9);
              }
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
              iVar10 = FUN_00b445d0(uVar1,param_1[0x76],uVar2);
              param_1[0x76] = iVar10;
            }
            iVar10 = 0xfab;
            do {
              if (param_1[1] != 0) {
                uVar14 = 0;
                pTVar13 = &CPicture::RTTI_Type_Descriptor;
                pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar11 = 0;
                uVar8 = FUN_009c0700(iVar10);
                iVar6 = ___RTDynamicCast(uVar8,uVar11,pTVar12,pTVar13,uVar14);
                if (iVar6 == 0) {
                  FUN_009bfc70("..\\FunctionWnd.cpp",iVar10);
                }
                else {
                  local_2c = *(int *)(*(int *)(iVar6 + 8) + 0xc);
                  local_28 = DAT_00d779c8 + -0x4b;
                  FUN_00b78910(&local_2c);
                  *(undefined2 *)(param_1 + 0x70) = 0;
                  *(undefined2 *)((int)param_1 + 0x1c2) = 0;
                  *(undefined2 *)(param_1 + 0x71) = 0;
                }
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < 0xfae);
          }
          local_8 = local_8 + 4;
          _param_2 = _param_2 + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
        FUN_005ec360();
        cVar5 = FUN_005ec040(0x1000);
        if (cVar5 != '\0') {
          iVar10 = (**(code **)(*param_1 + 0x20))();
          iVar10 = *(int *)(iVar10 + 4);
          piVar7 = (int *)(**(code **)(*param_1 + 0x20))();
          local_2c = *piVar7 + 0x4a;
          local_28 = iVar10 + 0x17;
          (**(code **)(*(int *)param_1[0x4d] + 0x10))(&local_2c);
          iVar10 = (**(code **)(*param_1 + 0x20))();
          iVar10 = *(int *)(iVar10 + 4);
          piVar7 = (int *)(**(code **)(*param_1 + 0x20))();
          local_2c = *piVar7;
          local_28 = iVar10;
          (**(code **)(*(int *)param_1[0x4e] + 0x10))(&local_2c);
        }
      }
    }
    if (param_1[1] != 0) {
      uVar14 = 0;
      pTVar13 = &CPicture::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar8 = FUN_009c0700(0xfab);
      piVar7 = (int *)___RTDynamicCast(uVar8,uVar11,pTVar12,pTVar13,uVar14);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\FunctionWnd.cpp",0xfab);
      }
      else {
        if ((param_1[0x75] == 0) || (param_1[0x76] - param_1[0x75] >> 3 == 0)) {
          FUN_004dd294();
        }
        local_28 = *(int *)(param_1[0x75] + 4);
        local_2c = *(int *)(piVar7[2] + 0xc);
        (**(code **)(*piVar7 + 0x10))(&local_2c);
      }
    }
    if (param_1[1] != 0) {
      uVar14 = 0;
      pTVar13 = &CPicture::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar8 = FUN_009c0700(0xfac);
      piVar7 = (int *)___RTDynamicCast(uVar8,uVar11,pTVar12,pTVar13,uVar14);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\FunctionWnd.cpp",0xfac);
      }
      else {
        if ((param_1[0x75] == 0) || ((uint)(param_1[0x76] - param_1[0x75] >> 3) < 2)) {
          FUN_004dd294();
        }
        local_28 = *(int *)(param_1[0x75] + 0xc);
        local_2c = *(int *)(piVar7[2] + 0xc);
        (**(code **)(*piVar7 + 0x10))(&local_2c);
      }
    }
    if (param_1[1] != 0) {
      uVar14 = 0;
      pTVar13 = &CPicture::RTTI_Type_Descriptor;
      pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar11 = 0;
      uVar8 = FUN_009c0700(0xfad);
      piVar7 = (int *)___RTDynamicCast(uVar8,uVar11,pTVar12,pTVar13,uVar14);
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\FunctionWnd.cpp",0xfad);
      }
      else {
        if ((param_1[0x75] == 0) || ((uint)(param_1[0x76] - param_1[0x75] >> 3) < 3)) {
          FUN_004dd294();
        }
        local_28 = *(undefined4 *)(param_1[0x75] + 0x14);
        local_2c = *(int *)(piVar7[2] + 0xc);
        (**(code **)(*piVar7 + 0x10))(&local_2c);
      }
    }
  }
  return;
}



// --- FUN_006ec350 @ 006ec350 (65 bytes) ---

void FUN_006ec350(undefined4 param_1,undefined4 param_2,short param_3)

{
  FUN_00604210();
  if (param_3 == 0) {
    FUN_00694510(param_1,param_2);
    return;
  }
  if (param_3 == 8) {
    FUN_00694560(param_1,param_2);
  }
  return;
}



// --- FUN_006ec3a0 @ 006ec3a0 (541 bytes) ---

uint __fastcall FUN_006ec3a0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_18;
  uint local_10;
  int local_8;
  
  FUN_00604210();
  uVar2 = *(uint *)(param_1 + 0x1a8);
  if (*(int *)(uVar2 + 4) == 0) {
    local_10 = 0;
  }
  else {
    uVar2 = *(int *)(uVar2 + 8) - *(int *)(uVar2 + 4) >> 2;
    local_10 = uVar2;
  }
  local_18 = 0;
  if (local_10 != 0) {
    do {
      iVar3 = *(int *)(param_1 + 0x1a8);
      if ((*(int *)(iVar3 + 4) == 0) ||
         (uVar2 = *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 2, uVar2 <= local_18)) {
        uVar2 = FUN_004dd294();
      }
      piVar1 = *(int **)(*(int *)(iVar3 + 4) + local_18 * 4);
      if ((piVar1 != (int *)0x0) && (piVar1[2] == 4)) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(piVar1[1]);
        if (iVar3 == 0) {
          return 0;
        }
        local_8 = 0;
        do {
          iVar3 = FUN_00691ef0(local_8);
          if (iVar3 != 0) {
            for (uVar2 = 0;
                (iVar5 = *(int *)(iVar3 + 8), iVar5 != 0 &&
                (uVar2 < (uint)(*(int *)(iVar3 + 0xc) - iVar5 >> 2))); uVar2 = uVar2 + 1) {
              if ((iVar5 == 0) || ((uint)(*(int *)(iVar3 + 0xc) - iVar5 >> 2) <= uVar2)) {
                FUN_004dd294();
              }
              iVar5 = *(int *)(*(int *)(iVar3 + 8) + uVar2 * 4);
              if ((iVar5 != 0) && (*(int *)(iVar5 + 0x5c) == piVar1[1])) {
                piVar1[2] = 2;
                piVar1[4] = local_8;
                piVar1[3] = uVar2;
                FUN_006eb720(*piVar1);
                FUN_006e5e20(piVar1);
                goto LAB_006ec4cc;
              }
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < 7);
LAB_006ec4cc:
        local_8 = 0;
        do {
          uVar4 = FUN_00691f10(local_8);
          uVar2 = uVar4;
          if (uVar4 != 0) {
            for (uVar6 = 0;
                (iVar3 = *(int *)(uVar4 + 8), iVar3 != 0 &&
                (uVar2 = *(int *)(uVar4 + 0xc) - iVar3 >> 2, uVar6 < uVar2)); uVar6 = uVar6 + 1) {
              if ((iVar3 == 0) || ((uint)(*(int *)(uVar4 + 0xc) - iVar3 >> 2) <= uVar6)) {
                FUN_004dd294();
              }
              uVar2 = *(uint *)(*(int *)(uVar4 + 8) + uVar6 * 4);
              if ((uVar2 != 0) && (*(int *)(uVar2 + 0x5c) == piVar1[1])) {
                piVar1[2] = 6;
                piVar1[4] = local_8;
                piVar1[3] = uVar6;
                uVar2 = FUN_006eb720(*piVar1);
                iVar3 = *piVar1;
                if (iVar3 < 0x78) {
                  uVar2 = iVar3 * 0x2aaaaaab;
                  iVar5 = iVar3 / 0xc;
                  if ((short)iVar5 == -1) goto LAB_006ec58d;
                }
                else if (iVar3 < 0x84) {
                  iVar5 = 10;
                }
                else {
                  if (0x8f < iVar3) goto LAB_006ec58d;
                  iVar5 = 0xb;
                }
                uVar2 = FUN_00634d30(iVar5,iVar3 % 0xc,
                                     (piVar1[2] << 0x10 | piVar1[3]) << 0xc | piVar1[4]);
                goto LAB_006ec58d;
              }
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < 8);
      }
LAB_006ec58d:
      local_18 = local_18 + 1;
    } while (local_18 < local_10);
  }
  return uVar2;
}



// --- FUN_006ec5d0 @ 006ec5d0 (178 bytes) ---

void __thiscall FUN_006ec5d0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2);
  uVar4 = 0;
  if (iVar3 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1a8) + 4);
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
        puVar2 = *(undefined4 **)(*(int *)(iVar1 + 4) + uVar4 * 4);
        if (((puVar2 != (undefined4 *)0x0) && (puVar2[2] == 1)) &&
           (puVar2[3] == *(int *)(iVar3 + 0x13c))) {
          puVar2[3] = param_2;
          FUN_006eb720(*puVar2);
          FUN_006e5e20(puVar2);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_8);
    }
  }
  return;
}



// --- FUN_006ec690 @ 006ec690 (1781 bytes) ---

void __fastcall FUN_006ec690(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 local_6c [4];
  undefined4 local_68;
  uint local_54;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined1 local_2c [4];
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0139e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  iVar4 = FUN_00604210();
  iVar8 = *(int *)(iVar4 + 0x141c);
  local_20 = iVar4;
  if ((iVar8 != 0) && (*(int *)(iVar4 + 0x1420) - iVar8 >> 1 != 0)) {
    if ((iVar8 == 0) || ((uint)(*(int *)(iVar4 + 0x1420) - iVar8 >> 1) < 6)) {
      FUN_004dd294();
    }
    if (*(short *)(*(int *)(iVar4 + 0x141c) + 10) != 0) {
      local_14 = 0;
      do {
        piVar2 = *(int **)(local_1c + 0x140 + local_14 * 4);
        iVar8 = *(int *)(local_1c + 0x154 + local_14 * 4);
        *(undefined4 *)(iVar8 + 4) = 0;
        *(undefined4 *)(iVar8 + 0xc) = 0xffffffff;
        *(undefined4 *)(iVar8 + 8) = 0;
        local_28 = piVar2;
        FUN_004096a0("Slot32.dds",10);
        *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
        uVar1 = *(uint *)(iVar8 + 0x48);
        if (uVar1 < 0x10) {
          iVar4 = iVar8 + 0x34;
        }
        else {
          iVar4 = *(int *)(iVar8 + 0x34);
        }
        local_24 = (int *)(iVar4 + *(int *)(iVar8 + 0x44));
        if (local_24 == (undefined4 *)0x0) {
LAB_006ecb48:
          FUN_004dd294();
        }
        else {
          puVar7 = (undefined4 *)(iVar8 + 0x34);
          puVar5 = puVar7;
          if (0xf < uVar1) {
            puVar5 = (undefined4 *)*puVar7;
          }
          if (local_24 < puVar5) goto LAB_006ecb48;
          if (0xf < uVar1) {
            puVar7 = (undefined4 *)*puVar7;
          }
          if ((undefined4 *)((int)puVar7 + *(int *)(iVar8 + 0x44)) < local_24) goto LAB_006ecb48;
        }
        uVar1 = *(uint *)(iVar8 + 0x48);
        puVar7 = (undefined4 *)(iVar8 + 0x34);
        local_18 = puVar7;
        if (0xf < uVar1) {
          local_18 = (undefined4 *)*puVar7;
        }
        if (local_18 == (undefined4 *)0x0) {
LAB_006ecb89:
          FUN_004dd294();
        }
        else {
          puVar5 = puVar7;
          if (0xf < uVar1) {
            puVar5 = (undefined4 *)*puVar7;
          }
          if (local_18 < puVar5) goto LAB_006ecb89;
          if (0xf < uVar1) {
            puVar7 = (undefined4 *)*puVar7;
          }
          if ((undefined4 *)(*(int *)(iVar8 + 0x44) + (int)puVar7) < local_18) goto LAB_006ecb89;
        }
        FUN_005fa090(local_34,iVar8 + 0x30,local_18,iVar8 + 0x30,local_24);
        FUN_009c1f20();
        piVar2[7] = 0;
        FUN_009c39f0(0xffffffff,0xffffff,0);
        (**(code **)(*piVar2 + 0x38))(0);
        switch(local_14) {
        case 0:
          local_18 = (undefined4 *)0x2;
          break;
        case 1:
          local_18 = (undefined4 *)0x3;
          break;
        case 2:
          local_18 = (undefined4 *)&DAT_00000004;
          break;
        case 3:
          local_18 = (undefined4 *)0x5;
          break;
        case 4:
          local_18 = (undefined4 *)&DAT_00000006;
          break;
        default:
          goto switchD_006ecbd9_default;
        }
        if ((DAT_00d779d4 != 0) && (*(int *)(DAT_00d779d4 + 0xa4) != 0)) {
          FUN_009d13f0(local_18,0,*(undefined4 *)(local_1c + 0xa4 + local_14 * 4));
        }
        iVar3 = local_20;
        iVar4 = *(int *)(local_20 + 0x141c);
        if ((iVar4 != 0) && (local_14 < (uint)(*(int *)(local_20 + 0x1420) - iVar4 >> 1))) {
          if ((iVar4 == 0) || ((uint)(*(int *)(local_20 + 0x1420) - iVar4 >> 1) <= local_14)) {
            FUN_004dd294();
          }
          local_30 = (uint)*(ushort *)(*(int *)(iVar3 + 0x141c) + local_14 * 2);
          if ((local_30 != 0) && (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x30))(local_30), iVar4 != 0)
             ) {
            *(undefined4 *)(iVar8 + 8) = 1;
            *(uint *)(iVar8 + 0xc) = local_30;
            *(undefined4 *)(iVar8 + 0x10) = 0;
            FUN_004095b0(iVar4 + 0x74,0,0xffffffff);
            uVar6 = FUN_006829f0(local_50,iVar4 + 4,&DAT_00c74dd8);
            local_8 = 1;
            FUN_004095b0(uVar6,0,0xffffffff);
            local_8 = 0xffffffff;
            if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_4c);
            }
            local_28[7] = (int)*(short *)(iVar8 + 0xc);
            local_38 = 0xf;
            local_3c = 0;
            local_4c = local_4c & 0xffffff00;
            (**(code **)(*local_28 + 0x38))(1);
            if (DAT_00d779d4 != 0) {
              FUN_006ef280(local_18,0,*(undefined4 *)(local_1c + 0x140 + local_14 * 4));
            }
          }
        }
switchD_006ecbd9_default:
        local_14 = local_14 + 1;
        if (4 < local_14) {
          puVar7 = (undefined4 *)(local_1c + 0x140);
          iVar8 = 5;
          do {
            FUN_006eb100(*puVar7,puVar7[5],0);
            puVar7 = puVar7 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
          ExceptionList = local_10;
          return;
        }
      } while( true );
    }
  }
  if ((*(int *)(iVar4 + 0x141c) == 0) ||
     (*(int *)(iVar4 + 0x1420) - *(int *)(iVar4 + 0x141c) >> 1 == 0)) {
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x38))(0);
    if (DAT_00d779d4 == 0) goto LAB_006ec89f;
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d13f0(2,0,*(undefined4 *)(param_1 + 0xa4));
    }
    if (DAT_00d779d4 == 0) goto LAB_006ec89f;
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d13f0(3,0,*(undefined4 *)(param_1 + 0xa8));
    }
    if (DAT_00d779d4 == 0) goto LAB_006ec89f;
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d13f0(4,0,*(undefined4 *)(param_1 + 0xac));
    }
    if (DAT_00d779d4 == 0) goto LAB_006ec89f;
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d13f0(5,0,*(undefined4 *)(param_1 + 0xb0));
    }
    if (DAT_00d779d4 == 0) goto LAB_006ec89f;
    uVar6 = *(undefined4 *)(param_1 + 0xb4);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x38))(1);
    if (DAT_00d779d4 == 0) goto LAB_006ec89f;
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d13f0(2,0,*(undefined4 *)(param_1 + 0x140));
    }
    if (DAT_00d779d4 == 0) goto LAB_006ec89f;
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d13f0(3,0,*(undefined4 *)(param_1 + 0x144));
    }
    if (DAT_00d779d4 == 0) goto LAB_006ec89f;
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d13f0(4,0,*(undefined4 *)(param_1 + 0x148));
    }
    if (DAT_00d779d4 == 0) goto LAB_006ec89f;
    if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
      FUN_009d13f0(5,0,*(undefined4 *)(param_1 + 0x14c));
    }
    if (DAT_00d779d4 == 0) goto LAB_006ec89f;
    uVar6 = *(undefined4 *)(param_1 + 0x150);
  }
  if (*(int *)(DAT_00d779d4 + 0xa4) != 0) {
    FUN_009d13f0(6,0,uVar6);
  }
LAB_006ec89f:
  local_24 = (int *)(param_1 + 0x154);
  local_14 = 0;
  do {
    local_30 = local_24[-5];
    iVar8 = *local_24;
    *(undefined4 *)(iVar8 + 4) = 0;
    *(undefined4 *)(iVar8 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar8 + 8) = 0;
    FUN_004096a0("Slot32.dds",10);
    *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
    uVar1 = *(uint *)(iVar8 + 0x48);
    puVar7 = (undefined4 *)(iVar8 + 0x34);
    local_18 = puVar7;
    if (0xf < uVar1) {
      local_18 = (undefined4 *)*puVar7;
    }
    local_18 = (undefined4 *)((int)local_18 + *(int *)(iVar8 + 0x44));
    if (local_18 == (undefined4 *)0x0) {
LAB_006ec91b:
      FUN_004dd294();
    }
    else {
      puVar5 = puVar7;
      if (0xf < uVar1) {
        puVar5 = (undefined4 *)*puVar7;
      }
      if (local_18 < puVar5) goto LAB_006ec91b;
      puVar5 = puVar7;
      if (0xf < uVar1) {
        puVar5 = (undefined4 *)*puVar7;
      }
      if ((undefined4 *)((int)puVar5 + *(int *)(iVar8 + 0x44)) < local_18) goto LAB_006ec91b;
    }
    uVar1 = *(uint *)(iVar8 + 0x48);
    local_28 = puVar7;
    if (0xf < uVar1) {
      local_28 = (undefined4 *)*puVar7;
    }
    if (local_28 == (undefined4 *)0x0) {
LAB_006ec957:
      FUN_004dd294();
    }
    else {
      puVar5 = puVar7;
      if (0xf < uVar1) {
        puVar5 = (undefined4 *)*puVar7;
      }
      if (local_28 < puVar5) goto LAB_006ec957;
      if (0xf < uVar1) {
        puVar7 = (undefined4 *)*puVar7;
      }
      if ((undefined4 *)(*(int *)(iVar8 + 0x44) + (int)puVar7) < local_28) goto LAB_006ec957;
    }
    FUN_005fa090(local_2c,iVar8 + 0x30,local_28,iVar8 + 0x30,local_18);
    uVar1 = local_30;
    FUN_009c1f20();
    *(undefined4 *)(uVar1 + 0x1c) = 0;
    FUN_009c39f0(0xffffffff,0xffffff,0);
    iVar4 = local_20;
    if ((*(int *)(local_20 + 0x141c) != 0) &&
       (local_14 < (uint)(*(int *)(local_20 + 0x1420) - *(int *)(local_20 + 0x141c) >> 1))) {
      if ((*(int *)(local_20 + 0x141c) == 0) ||
         ((uint)(*(int *)(local_20 + 0x1420) - *(int *)(local_20 + 0x141c) >> 1) <= local_14)) {
        FUN_004dd294();
      }
      local_28 = (int *)(uint)*(ushort *)(*(int *)(iVar4 + 0x141c) + local_14 * 2);
      if ((local_28 != (undefined4 *)0x0) &&
         (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x30))(local_28), iVar4 != 0)) {
        *(undefined4 *)(iVar8 + 8) = 1;
        *(int **)(iVar8 + 0xc) = local_28;
        *(undefined4 *)(iVar8 + 0x10) = 0;
        FUN_004095b0(iVar4 + 0x74,0,0xffffffff);
        uVar6 = FUN_006829f0(local_6c,iVar4 + 4,&DAT_00c74dd8);
        local_8 = 0;
        FUN_004095b0(uVar6,0,0xffffffff);
        local_8 = 0xffffffff;
        if (0xf < local_54) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_68);
        }
        *(int *)(local_30 + 0x1c) = (int)*(short *)(iVar8 + 0xc);
      }
    }
    local_24 = local_24 + 1;
    local_14 = local_14 + 1;
    if (4 < local_14) {
      puVar7 = (undefined4 *)(local_1c + 0x140);
      iVar8 = 5;
      do {
        FUN_006eb100(*puVar7,puVar7[5],0);
        puVar7 = puVar7 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_006ecdb0 @ 006ecdb0 (494 bytes) ---

void __thiscall FUN_006ecdb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int *local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c013b0;
  local_10 = ExceptionList;
  local_14 = 0x7d1;
  local_20 = 0x24;
  ExceptionList = &local_10;
  local_18 = param_1;
  do {
    iVar1 = FUN_006e5860(local_14);
    if (iVar1 != 0) {
      uVar6 = 0;
      local_1c = 0;
      iVar2 = FUN_009d2a70();
      if (iVar2 != 0) {
        do {
          if ((*(int *)(param_2 + 4) == 0) ||
             ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= uVar6)) {
            FUN_004dd294();
          }
          local_28 = uVar6 * 4;
          if ((*(uint *)(iVar1 + 0xc) == (uint)*(ushort *)(local_28 + *(int *)(param_2 + 4))) &&
             (*(int *)(local_18 + 4) != 0)) {
            uVar10 = 0;
            pTVar9 = &CSlot::RTTI_Type_Descriptor;
            pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar7 = 0;
            uVar3 = FUN_009c0700(local_14);
            iVar2 = ___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
            if (iVar2 == 0) {
              FUN_009bfc70("..\\FunctionWnd.cpp",local_14);
            }
            else {
              local_24 = DAT_00d7c4e4;
              if ((*(int *)(param_2 + 4) == 0) ||
                 ((uint)(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) <= local_1c)) {
                FUN_004dd294();
              }
              puVar4 = (undefined4 *)
                       (**(code **)(*local_24 + 0x30))
                                 (*(undefined2 *)(*(int *)(param_2 + 4) + local_28 + 2));
              if (puVar4 != (undefined4 *)0x0) {
                *(undefined4 *)(iVar1 + 8) = 1;
                *(undefined4 *)(iVar1 + 0xc) = *puVar4;
                *(undefined4 *)(iVar1 + 0x10) = 0;
                FUN_004095b0(puVar4 + 0x1d,0,0xffffffff);
                uVar3 = FUN_006829f0(local_44,puVar4 + 1,&DAT_00c74dd8);
                local_8 = 0;
                FUN_004095b0(uVar3,0,0xffffffff);
                local_8 = 0xffffffff;
                if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_40);
                }
                *(int *)(iVar2 + 0x1c) = (int)*(short *)(iVar1 + 0xc);
                local_2c = 0xf;
                local_30 = 0;
                local_40 = local_40 & 0xffffff00;
                FUN_006eb100(iVar2,iVar1,1);
                FUN_006eb8f0(0);
              }
            }
          }
          uVar6 = local_1c + 1;
          local_1c = uVar6;
          uVar5 = FUN_009d2a70();
        } while (uVar6 < uVar5);
      }
    }
    local_14 = local_14 + 1;
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  ExceptionList = local_10;
  return;
}



// --- FUN_006ecfb0 @ 006ecfb0 (105 bytes) ---

void __fastcall FUN_006ecfb0(int *param_1)

{
  int *piVar1;
  int local_c;
  int local_8;
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = DAT_00d779c4 / 2 - (piVar1[2] - *piVar1) / 2;
  local_8 = (piVar1[1] - piVar1[3]) + DAT_00d779c8;
  (**(code **)(*param_1 + 0x1c))(&local_c,1);
  FUN_006eb8f0(0);
  return;
}



// --- FUN_006ed020 @ 006ed020 (41 bytes) ---

void __thiscall FUN_006ed020(int param_1,undefined4 param_2)

{
  FUN_009bfd00(param_2);
  if ((char)param_2 != '\0') {
    FUN_006eb7d0((int)*(short *)(param_1 + 0x168));
  }
  return;
}



// --- FUN_006ed050 @ 006ed050 (175 bytes) ---

void __thiscall FUN_006ed050(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    if ((int)param_3 < 0) {
      iVar1 = FUN_006e5860(*(undefined4 *)(*(int *)(param_2 + 8) + 4));
    }
    else {
      iVar1 = *(int *)(param_1 + 0x1a8);
      if ((*(int *)(iVar1 + 4) == 0) ||
         ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= param_3)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(iVar1 + 4) + param_3 * 4);
    }
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
      *(undefined4 *)(iVar1 + 8) = 0;
      FUN_004096a0("Slot32.dds",10);
      *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
      FUN_005fa380();
      FUN_009c39f0(0xffffffff,0xffffff,0);
      FUN_006eb100(param_2,iVar1,1);
      FUN_006e5e20(iVar1);
      FUN_006eb8f0(0);
    }
  }
  return;
}



// --- FUN_006ed100 @ 006ed100 (111 bytes) ---

void __fastcall FUN_006ed100(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_8;
  
  FUN_00604210();
  piVar2 = (int *)(param_1 + 0xa4);
  local_8 = 0x24;
  do {
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      uVar1 = FUN_006e5860(*(undefined4 *)(*(int *)(iVar3 + 8) + 4));
      FUN_006eb800(iVar3,uVar1,1);
    }
    piVar2 = piVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  puVar4 = (undefined4 *)(param_1 + 0x140);
  iVar3 = 5;
  do {
    FUN_006eb800(*puVar4,puVar4[5],1);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// --- FUN_006ed180 @ 006ed180 (101 bytes) ---

void __fastcall FUN_006ed180(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar4 = 0;
  puVar2 = (undefined4 *)(param_1 + 0xa4);
  do {
    uVar5 = 1;
    uVar1 = FUN_006e5860(uVar4 + 0x7d1);
    FUN_006eb100(*puVar2,uVar1,uVar5);
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar4 < 0x24);
  puVar2 = (undefined4 *)(param_1 + 0x140);
  iVar3 = 5;
  do {
    FUN_006eb100(*puVar2,puVar2[5],0);
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_006eb8f0(0);
  return;
}



// --- FUN_006ed1f0 @ 006ed1f0 (92 bytes) ---

uint __thiscall FUN_006ed1f0(int param_1,char param_2)

{
  uint in_EAX;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    in_EAX = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                              &CSlot::RTTI_Type_Descriptor,0);
    if (((in_EAX != 0) && (DAT_00d779dc != 0)) && (DAT_00d779dc != param_1)) {
      in_EAX = FUN_006ed050(in_EAX,0xffffffff);
    }
  }
  return in_EAX & 0xffffff00;
}



// --- FUN_006ed250 @ 006ed250 (426 bytes) ---

void FUN_006ed250(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c013c5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_006e5860(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  iVar2 = FUN_006e5860(*(undefined4 *)(*(int *)(param_2 + 8) + 4));
  if ((iVar1 != 0) && (iVar2 != 0)) {
    iVar3 = FUN_00401370(0x4c);
    iVar4 = 0;
    local_8 = 0;
    if (iVar3 != 0) {
      iVar4 = FUN_006ef390();
    }
    local_8 = 0xffffffff;
    if (iVar4 != 0) {
      FUN_004095b0(iVar2 + 0x30,0,0xffffffff);
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 4);
      FUN_004095b0(iVar2 + 0x14,0,0xffffffff);
      FUN_004095b0(iVar1 + 0x30,0,0xffffffff);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar1 + 8);
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 4);
      FUN_004095b0(iVar1 + 0x14,0,0xffffffff);
      FUN_004095b0(iVar4 + 0x30,0,0xffffffff);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar4 + 4);
      FUN_004095b0(iVar4 + 0x14,0,0xffffffff);
      FUN_006ef2f0(1);
      iVar3 = ___RTDynamicCast(param_1,0,&CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0)
      ;
      if (iVar3 != 0) {
        FUN_006eb100(iVar3,iVar1,1);
        FUN_006eb100(param_2,iVar2,1);
        FUN_006e5e20(iVar1);
        FUN_006e5e20(iVar2);
        FUN_006ed100();
      }
    }
  }
  FUN_006eb8f0(0);
  ExceptionList = local_10;
  return;
}



// --- FUN_006ed400 @ 006ed400 (456 bytes) ---

void FUN_006ed400(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c013da;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_006bc060(0xf4);
  if (iVar1 != 0) {
    iVar1 = FUN_00765590(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
    iVar2 = FUN_006e5860(*(undefined4 *)(*(int *)(param_2 + 8) + 4));
    iVar4 = 0;
    if ((iVar1 != 0) && (iVar2 != 0)) {
      iVar3 = FUN_00401370(0x4c);
      local_8 = 0;
      if (iVar3 != 0) {
        iVar4 = FUN_006ef390();
      }
      local_8 = 0xffffffff;
      if (iVar4 != 0) {
        FUN_004095b0(iVar2 + 0x30,0,0xffffffff);
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
        *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 4);
        FUN_004095b0(iVar2 + 0x14,0,0xffffffff);
        FUN_004095b0(iVar1 + 0x30,0,0xffffffff);
        *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar1 + 8);
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 4);
        FUN_004095b0(iVar1 + 0x14,0,0xffffffff);
        FUN_004095b0(iVar4 + 0x30,0,0xffffffff);
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar4 + 8);
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar4 + 4);
        FUN_004095b0(iVar4 + 0x14,0,0xffffffff);
        FUN_006ef2f0(1);
        iVar4 = ___RTDynamicCast(param_1,0,&CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,
                                 0);
        if (iVar4 != 0) {
          FUN_00769fd0(iVar4,iVar1,1);
          FUN_00765440(iVar1);
          FUN_006eb100(param_2,iVar2,1);
          FUN_006e5e20(iVar2);
          FUN_006ed100();
          FUN_0076ab80();
        }
      }
    }
    FUN_006eb8f0(0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006ed5d0 @ 006ed5d0 (1818 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006ed5d0(int param_1,short param_2,int param_3)

{
  undefined2 uVar1;
  int *piVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 local_58 [28];
  undefined1 local_3c [16];
  int local_2c;
  int local_28;
  undefined4 *local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  sVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0141c;
  local_10 = ExceptionList;
  local_14 = param_1;
  if ((param_2 == 10) || (param_2 == 0xb)) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0x134) + 0x38))(1);
  }
  else {
    ExceptionList = &local_10;
    *(short *)(param_1 + 0x168) = param_2;
  }
  local_1c = 0;
  if (param_2 == 10) {
    local_1c = 0xc;
  }
  else if (param_2 == 0xb) {
    local_1c = 0x18;
  }
  iVar5 = FUN_00604210();
  local_20 = *(undefined4 *)(iVar5 + 0x208);
  _param_2 = 0;
  iVar5 = FUN_009d2a70();
  if (iVar5 != 0) {
    uVar9 = sVar3 * 0xc;
    local_18 = uVar9;
    do {
      if ((*(int *)(param_3 + 4) == 0) ||
         ((uint)(*(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 2) <= _param_2)) {
        FUN_004dd294();
      }
      uVar8 = *(uint *)(*(int *)(param_3 + 4) + _param_2 * 4);
      if ((int)uVar9 < 0x90) {
        iVar5 = *(int *)(local_14 + 0x1a8);
        if ((*(int *)(iVar5 + 4) == 0) ||
           ((uint)(*(int *)(iVar5 + 8) - *(int *)(iVar5 + 4) >> 2) <= uVar9)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(*(int *)(iVar5 + 4) + uVar9 * 4);
        if (iVar5 != 0) {
          if (uVar8 == 0xffffffff) {
            *(undefined4 *)(iVar5 + 4) = 0;
            *(undefined4 *)(iVar5 + 0xc) = 0xffffffff;
            *(undefined4 *)(iVar5 + 8) = 0;
            FUN_004096a0("Slot32.dds",10);
            *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
            FUN_005fa380();
          }
          else {
            *(uint *)(iVar5 + 0x10) = uVar8 & 0xfff;
            *(uint *)(iVar5 + 0xc) = (int)uVar8 >> 0xc & 0xffff;
            *(int *)(iVar5 + 8) = (int)uVar8 >> 0x1c;
          }
          piVar2 = *(int **)(local_14 + 0xa4 + (_param_2 + local_1c) * 4);
          if (piVar2 != (int *)0x0) {
            FUN_006d1940(piVar2);
            iVar6 = *(int *)(iVar5 + 8);
            if (iVar6 == 0) {
              *(undefined4 *)(iVar5 + 4) = 0;
              *(undefined4 *)(iVar5 + 0xc) = 0xffffffff;
              *(undefined4 *)(iVar5 + 8) = 0;
              FUN_004096a0("Slot32.dds",10);
              *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
              FUN_005fa380();
            }
            else {
              if (iVar6 == 1) {
                iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x30))(*(undefined4 *)(iVar5 + 0xc));
                if (iVar6 != 0) {
                  uVar10 = *(undefined4 *)(iVar5 + 0xc);
                  FUN_00604210(uVar10);
                  cVar4 = FUN_0067f0c0(uVar10);
                  if (cVar4 != '\0') {
                    uVar10 = FUN_006829f0(local_58,iVar6 + 4,&DAT_00c74dd8);
                    local_8 = 0;
                    FUN_004095b0(uVar10,0,0xffffffff);
                    local_8 = 0xffffffff;
                    FUN_006703d0();
                    FUN_004095b0(iVar6 + 0x74,0,0xffffffff);
                    if (*(int *)(iVar5 + 0xc) == 1) {
                      FUN_005000d0("s001.dds");
                      FUN_005000d0(&DAT_00c95378);
                    }
LAB_006ed826:
                    FUN_009c39f0(0xffffffff,0xffffff,0);
                    goto LAB_006edb80;
                  }
                }
LAB_006ed795:
                FUN_006ef350();
                FUN_006e5e20(iVar5);
                goto LAB_006edca0;
              }
              if (iVar6 == 2) {
                iVar6 = FUN_00694510(*(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0xc));
                if ((iVar6 == 0) ||
                   (local_24 = (undefined4 *)
                               (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c)),
                   local_24 == (undefined4 *)0x0)) goto LAB_006ed795;
                *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + 0x5c);
                uVar10 = FUN_006829f0(local_58,local_24 + 1,&DAT_00c74dd8);
                local_8 = 1;
                FUN_00500040(uVar10);
                local_8 = 0xffffffff;
                FUN_006703d0();
                FUN_00500040(local_24 + 0x22);
                FUN_009c3c50(*(undefined4 *)(iVar6 + 0x5c),0,0);
                piVar2[7] = *(int *)(iVar6 + 0x5c);
                if (*(ushort *)((int)local_24 + 0x19e) < 2) goto LAB_006ed826;
                if ((*(byte *)(iVar6 + 0x91) & 0x60) == 0) {
                  FUN_006e6be0(piVar2,*local_24);
                }
                else {
LAB_006ed8f9:
                  FUN_009c39f0(*(undefined2 *)(iVar6 + 0x6c),0xffffff,0);
                }
              }
              else if (iVar6 == 3) {
                iVar6 = FUN_00694850(*(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0xc));
                if ((iVar6 == 0) ||
                   (local_24 = (undefined4 *)
                               (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c)),
                   local_24 == (undefined4 *)0x0)) goto LAB_006ed795;
                *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + 0x5c);
                uVar10 = FUN_006829f0(local_58,local_24 + 1,&DAT_00c74dd8);
                local_8 = 2;
LAB_006ed985:
                FUN_00500040(uVar10);
                local_8 = 0xffffffff;
                FUN_006703d0();
                FUN_00500040(local_24 + 0x22);
                FUN_009c3c50(*(undefined4 *)(iVar6 + 0x5c),0,0);
                piVar2[7] = *(int *)(iVar6 + 0x5c);
                if (*(ushort *)((int)local_24 + 0x19e) < 2) goto LAB_006ed826;
                if ((*(byte *)(iVar6 + 0x91) & 0x60) != 0) goto LAB_006ed8f9;
                FUN_006e6be0(piVar2,*local_24);
              }
              else if (iVar6 == 4) {
                iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar5 + 0xc));
                if (iVar6 == 0) goto LAB_006ed795;
                *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar5 + 0xc);
                uVar10 = FUN_006829f0(local_58,iVar6 + 4,&DAT_00c74dd8);
                local_8 = 3;
                FUN_00500040(uVar10);
                local_8 = 0xffffffff;
                FUN_006703d0();
                FUN_00500040(iVar6 + 0x88);
                FUN_009c3c50(*(undefined4 *)(iVar5 + 0xc),0,0);
                piVar2[7] = *(int *)(iVar5 + 0xc);
                FUN_009c39f0(0,0xffffff,0);
                FUN_009c2280(1,1);
              }
              else if (iVar6 == 5) {
                uVar10 = FUN_004fea80("normal%02d.dds",*(undefined4 *)(iVar5 + 0xc));
                FUN_005000d0(uVar10);
                FUN_009c39f0(0xffffffff,0xffffff,0);
                FUN_009c2280(0,1);
                FUN_009c2110(0,0);
                FUN_009c35b0(_DAT_00c468a0);
              }
              else {
                if (iVar6 == 6) {
                  iVar6 = FUN_00694560(*(undefined2 *)(iVar5 + 0x10),*(undefined2 *)(iVar5 + 0xc));
                  if ((iVar6 != 0) &&
                     (local_24 = (undefined4 *)
                                 (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar6 + 0x5c)),
                     local_24 != (undefined4 *)0x0)) {
                    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar6 + 0x5c);
                    uVar10 = FUN_006829f0(local_58,local_24 + 1,&DAT_00c74dd8);
                    local_8 = 4;
                    goto LAB_006ed985;
                  }
                  goto LAB_006ed795;
                }
                FUN_009c1f20();
                piVar2[7] = 0;
                FUN_009c39f0(0xffffffff,0xffffff,0);
                FUN_006ef350();
                FUN_006e5e20(iVar5);
              }
            }
LAB_006edb80:
            if ((*(int *)(iVar5 + 8) == 1) || (*(int *)(iVar5 + 8) == 5)) {
              uVar10 = 0xf;
            }
            else {
              uVar10 = 0xe;
            }
            FUN_009ecf20(uVar10);
            if (*(uint *)(iVar5 + 0x2c) < 0x10) {
              iVar6 = iVar5 + 0x18;
            }
            else {
              iVar6 = *(int *)(iVar5 + 0x18);
            }
            local_28 = FUN_00455150(iVar6);
            local_8 = 5;
            local_24 = (undefined4 *)FUN_009bbd10(&local_28,0);
            local_8 = 0xffffffff;
            local_2c = local_28;
            if (local_28 != 0) {
              uVar1 = *(undefined2 *)(local_28 + -2);
              piVar7 = (int *)(local_28 + -8);
              LOCK();
              iVar6 = *piVar7;
              *piVar7 = *piVar7 + -1;
              UNLOCK();
              if (iVar6 == 2) {
                FUN_00401000();
                FUN_00455030(local_2c,uVar1);
                LOCK();
                DAT_00d5a270 = 0;
                UNLOCK();
              }
            }
            if (local_24 != (undefined4 *)0x0) {
              FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              local_8 = 6;
              FUN_009c4920(local_24);
              (**(code **)(*piVar2 + 0x34))(local_3c);
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
            FUN_009ecf70(DAT_00d4499c);
            iVar6 = *(int *)(local_14 + 0x1a8);
            if ((*(int *)(iVar6 + 4) == 0) ||
               ((uint)(*(int *)(iVar6 + 8) - *(int *)(iVar6 + 4) >> 2) <= local_18)) {
              FUN_004dd294();
            }
            *(int *)(*(int *)(iVar6 + 4) + local_18 * 4) = iVar5;
          }
        }
      }
LAB_006edca0:
      _param_2 = _param_2 + 1;
      uVar9 = local_18 + 1;
      local_18 = uVar9;
      uVar8 = FUN_009d2a70();
    } while (_param_2 < uVar8);
  }
  FUN_006eb8f0(0);
  FUN_006ed100();
  ExceptionList = local_10;
  return;
}



// --- FUN_006edcf0 @ 006edcf0 (60 bytes) ---

void __fastcall FUN_006edcf0(int param_1)

{
  char cVar1;
  int iVar2;
  float10 extraout_ST0;
  
  cVar1 = FUN_009bf150();
  if ((cVar1 != '\0') && (iVar2 = FUN_004dcc30(), 0x1e < iVar2)) {
    *(float *)(param_1 + 0x1ac) = (float)extraout_ST0;
    FUN_006ed100();
    return;
  }
  return;
}



// --- FUN_006edd30 @ 006edd30 (2109 bytes) ---

void __thiscall FUN_006edd30(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  uint local_20;
  uint local_18;
  
  if (*(char *)(param_2 + 0x1c) != '\0') {
    sVar1 = *(short *)(param_2 + 0x10);
    sVar2 = *(short *)(param_2 + 0x14);
    sVar3 = *(short *)(param_2 + 0x12);
    sVar4 = *(short *)(param_2 + 0x18);
    sVar5 = *(short *)(param_2 + 0x16);
    sVar6 = *(short *)(param_2 + 0x1a);
    iVar7 = *(int *)(*(int *)(param_1 + 0x1a8) + 4);
    if (iVar7 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = *(int *)(*(int *)(param_1 + 0x1a8) + 8) - iVar7 >> 2;
    }
    if (sVar5 == 1) {
      if (sVar4 == 8) {
        FUN_00604210();
        iVar7 = FUN_00694510(sVar2,sVar3);
        if ((((iVar7 != 0) && (*(int *)(iVar7 + 0x5c) != 0)) &&
            (iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar7 + 0x5c)), iVar7 != 0)) &&
           ((*(int *)(iVar7 + 0xa8) == 9 && (uVar12 = 0, local_18 != 0)))) {
          do {
            piVar8 = (int *)FUN_009d5630(uVar12);
            iVar7 = *piVar8;
            if (((iVar7 != 0) && ((*(int *)(iVar7 + 8) != 0 && (*(int *)(iVar7 + 8) == 3)))) &&
               ((*(int *)(iVar7 + 0xc) == 7 && (*(int *)(iVar7 + 0x10) == (int)sVar6)))) {
              *(undefined4 *)(iVar7 + 0xc) = 8;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < local_18);
        }
      }
      else if (sVar4 == 7) {
        FUN_00604210();
        iVar7 = FUN_00694510(sVar2,sVar3);
        if ((((iVar7 != 0) && (*(int *)(iVar7 + 0x5c) != 0)) &&
            (iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar7 + 0x5c)), iVar7 != 0)) &&
           ((*(int *)(iVar7 + 0xa8) == 8 && (uVar12 = 0, local_18 != 0)))) {
          do {
            piVar8 = (int *)FUN_009d5630(uVar12);
            iVar7 = *piVar8;
            if ((((iVar7 != 0) && ((*(int *)(iVar7 + 8) != 0 && (*(int *)(iVar7 + 8) == 3)))) &&
                (*(int *)(iVar7 + 0xc) == 8)) && (*(int *)(iVar7 + 0x10) == (int)sVar6)) {
              *(undefined4 *)(iVar7 + 0xc) = 7;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < local_18);
        }
      }
    }
    local_20 = 0;
    if (local_18 != 0) {
      do {
        iVar7 = *(int *)(param_1 + 0x1a8);
        if ((*(int *)(iVar7 + 4) == 0) ||
           ((uint)(*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4) >> 2) <= local_20)) {
          FUN_004dd294();
        }
        iVar7 = *(int *)(*(int *)(iVar7 + 4) + local_20 * 4);
        if ((((iVar7 == 0) || (iVar9 = *(int *)(iVar7 + 8), iVar9 == 0)) || (iVar9 == 1)) ||
           (iVar9 == 5)) goto LAB_006ee4f6;
        if (sVar1 != sVar5) {
          if (iVar9 == 2) {
            if ((sVar1 == 0) && (sVar5 == 1)) {
              if ((*(int *)(iVar7 + 0x10) == (int)sVar2) && (*(int *)(iVar7 + 0xc) == (int)sVar3)) {
                FUN_00604210();
                iVar9 = FUN_00694850(sVar6,sVar4);
                if (*(int *)(iVar9 + 0x5c) == 0) {
                  FUN_006ef350();
                }
                else {
                  *(undefined4 *)(iVar7 + 8) = 3;
LAB_006ee4dd:
                  iVar11 = (int)sVar4;
                  iVar10 = (int)sVar6;
LAB_006ee4e1:
                  *(int *)(iVar7 + 0x10) = iVar10;
                  *(int *)(iVar7 + 0xc) = iVar11;
                  *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar9 + 0x5c);
                }
                goto LAB_006ee4ed;
              }
            }
            else if (sVar5 == 0) {
              if (sVar1 == 1) {
                if ((*(int *)(iVar7 + 0x10) == (int)sVar6) && (*(int *)(iVar7 + 0xc) == (int)sVar4))
                {
                  FUN_00604210();
                  iVar9 = FUN_00694850(sVar2,sVar3);
                  if (*(int *)(iVar9 + 0x5c) != 0) {
                    *(undefined4 *)(iVar7 + 8) = 3;
                    iVar10 = (int)sVar2;
                    iVar11 = (int)sVar3;
                    goto LAB_006ee4e1;
                  }
                  FUN_006ef350();
                  goto LAB_006ee4ed;
                }
              }
              else if (sVar1 == 4) {
                if ((*(int *)(iVar7 + 0x10) == (int)sVar6) && (*(int *)(iVar7 + 0xc) == (int)sVar4))
                {
                  FUN_00604210();
                  iVar9 = FUN_00694510(sVar6,sVar4);
                  if ((*(int *)(iVar9 + 0x5c) == 0) ||
                     (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 4))) {
                    FUN_006e6290(sVar6,sVar4);
                  }
                }
              }
              else if (((sVar1 == 8) && (*(int *)(iVar7 + 0x10) == (int)sVar6)) &&
                      (*(int *)(iVar7 + 0xc) == (int)sVar4)) {
                FUN_00604210();
                iVar9 = FUN_00694510(sVar6,sVar4);
                if ((*(int *)(iVar9 + 0x5c) == 0) || (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 4))
                   ) goto LAB_006ee23b;
              }
            }
            else if (sVar5 == 4) {
              if ((sVar1 == 0) && (*(int *)(iVar7 + 0x10) == (int)sVar2)) {
                bVar13 = *(int *)(iVar7 + 0xc) == (int)sVar3;
LAB_006ee1cb:
                if (bVar13) {
                  FUN_00604210();
                  iVar9 = FUN_00694510(sVar2,sVar3);
                  goto LAB_006ee3a5;
                }
              }
            }
            else if (((sVar5 == 8) && (sVar1 == 0)) && (*(int *)(iVar7 + 0x10) == (int)sVar2)) {
              bVar13 = *(int *)(iVar7 + 0xc) == (int)sVar3;
              goto LAB_006ee1cb;
            }
          }
          else if (iVar9 == 6) {
            if (sVar5 == 8) {
              if (sVar1 == 4) {
                if ((*(int *)(iVar7 + 0x10) == (int)sVar6) && (*(int *)(iVar7 + 0xc) == (int)sVar4))
                {
                  FUN_00604210();
                  iVar9 = FUN_00694560(sVar6,sVar4);
                  if (*(int *)(iVar9 + 0x5c) == 0) {
LAB_006ee23b:
                    FUN_006e6290(sVar6,sVar4);
                  }
                  else if (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 4)) {
                    FUN_006e6290(sVar6,sVar4);
                  }
                }
              }
              else if (((sVar1 == 0) && (*(int *)(iVar7 + 0x10) == (int)sVar6)) &&
                      (*(int *)(iVar7 + 0xc) == (int)sVar4)) {
                FUN_00604210();
                iVar9 = FUN_00694560(sVar6,sVar4);
                if (*(int *)(iVar9 + 0x5c) == 0) goto LAB_006ee23b;
                if (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 4)) {
                  FUN_006e6290(sVar6,sVar4);
                }
              }
            }
            else if (((sVar5 == 4) || (sVar5 == 0)) &&
                    ((sVar1 == 8 &&
                     ((*(int *)(iVar7 + 0x10) == (int)sVar2 && (*(int *)(iVar7 + 0xc) == (int)sVar3)
                      ))))) {
              FUN_00604210();
              iVar9 = FUN_00694560(sVar2,sVar3);
LAB_006ee3a5:
              if ((*(int *)(iVar9 + 0x5c) == 0) || (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 4)))
              {
                FUN_006e6290(sVar2,sVar3);
              }
            }
          }
          else if (iVar9 == 3) {
            if ((sVar1 == 1) && (sVar5 == 0)) {
              if ((*(int *)(iVar7 + 0x10) == (int)sVar2) && (*(int *)(iVar7 + 0xc) == (int)sVar3)) {
                FUN_00604210();
                iVar9 = FUN_00694510(sVar6,sVar4);
                if (*(int *)(iVar9 + 0x5c) != 0) {
LAB_006ee4d6:
                  *(undefined4 *)(iVar7 + 8) = 2;
                  goto LAB_006ee4dd;
                }
                FUN_006ef350();
                goto LAB_006ee4ed;
              }
            }
            else if ((sVar5 == 1) &&
                    (((sVar1 == 0 && (*(int *)(iVar7 + 0x10) == (int)sVar6)) &&
                     (*(int *)(iVar7 + 0xc) == (int)sVar4)))) {
              FUN_00604210();
              iVar9 = FUN_00694510(sVar2,sVar3);
              if (*(int *)(iVar9 + 0x5c) != 0) {
                *(undefined4 *)(iVar7 + 8) = 2;
                iVar10 = (int)sVar2;
                iVar11 = (int)sVar3;
                goto LAB_006ee4e1;
              }
              FUN_006ef350();
              goto LAB_006ee4ed;
            }
          }
          else if (iVar9 == 4) {
            if (sVar5 == 0) {
              if ((sVar1 == 4) || (sVar1 == 8)) {
                FUN_00604210();
                iVar9 = FUN_00694510(sVar6,sVar4);
                if ((*(int *)(iVar9 + 0x5c) != 0) &&
                   (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 0xc))) goto LAB_006ee4d6;
              }
            }
            else if (((sVar5 == 4) || (sVar5 == 8)) && (sVar1 == 0)) {
              FUN_00604210();
              iVar9 = FUN_00694510(sVar2,sVar3);
              if ((*(int *)(iVar9 + 0x5c) != 0) && (*(int *)(iVar9 + 0x5c) == *(int *)(iVar7 + 0xc))
                 ) {
                *(undefined4 *)(iVar7 + 8) = 2;
                *(int *)(iVar7 + 0x10) = (int)sVar2;
                *(int *)(iVar7 + 0xc) = (int)sVar3;
                *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar9 + 0x5c);
                goto LAB_006ee4ed;
              }
            }
          }
          goto LAB_006ee4f6;
        }
        if (iVar9 == 2) {
          if (((sVar1 == 0) && (*(int *)(iVar7 + 0x10) == (int)sVar2)) &&
             (*(int *)(iVar7 + 0xc) == (int)sVar3)) {
            *(int *)(iVar7 + 0x10) = (int)sVar6;
            *(int *)(iVar7 + 0xc) = (int)sVar4;
          }
          else {
            if (((sVar5 != 0) || (*(int *)(iVar7 + 0x10) != (int)sVar6)) ||
               (*(int *)(iVar7 + 0xc) != (int)sVar4)) goto LAB_006edfa5;
            *(int *)(iVar7 + 0x10) = (int)sVar2;
            *(int *)(iVar7 + 0xc) = (int)sVar3;
          }
LAB_006ee4ed:
          FUN_006e5e20(iVar7);
        }
        else {
LAB_006edfa5:
          if (iVar9 == 3) {
            if (((sVar1 == 1) && (*(int *)(iVar7 + 0x10) == (int)sVar2)) &&
               (*(int *)(iVar7 + 0xc) == (int)sVar3)) {
              *(int *)(iVar7 + 0x10) = (int)sVar6;
              *(int *)(iVar7 + 0xc) = (int)sVar4;
            }
            else {
              if (((sVar5 != 1) || (*(int *)(iVar7 + 0x10) != (int)sVar6)) ||
                 (*(int *)(iVar7 + 0xc) != (int)sVar4)) goto LAB_006ee004;
              *(int *)(iVar7 + 0x10) = (int)sVar2;
              *(int *)(iVar7 + 0xc) = (int)sVar3;
            }
            goto LAB_006ee4ed;
          }
LAB_006ee004:
          if (iVar9 == 6) {
            if (((sVar1 == 8) && (*(int *)(iVar7 + 0x10) == (int)sVar2)) &&
               (*(int *)(iVar7 + 0xc) == (int)sVar3)) {
              *(int *)(iVar7 + 0x10) = (int)sVar6;
              *(int *)(iVar7 + 0xc) = (int)sVar4;
            }
            else {
              if (((sVar5 != 8) || (*(int *)(iVar7 + 0x10) != (int)sVar6)) ||
                 (*(int *)(iVar7 + 0xc) != (int)sVar4)) goto LAB_006ee4f6;
              *(int *)(iVar7 + 0x10) = (int)sVar2;
              *(int *)(iVar7 + 0xc) = (int)sVar3;
            }
            goto LAB_006ee4ed;
          }
        }
LAB_006ee4f6:
        local_20 = local_20 + 1;
      } while (local_20 < local_18);
    }
    FUN_006ed180();
  }
  return;
}



// --- FUN_006ee570 @ 006ee570 (710 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006ee570(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  float10 extraout_ST0;
  byte bStack_19;
  int *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  iVar6 = FUN_0060aa80();
  uVar1 = *(uint *)(iVar6 + 0xd0);
  if ((uVar1 >> 0x18 & 0x40) != 0) {
    if (((char)((int *)param_1[0x4d])[8] != '\0') &&
       ((float)param_1[0x65] + _DAT_00c4688c < _DAT_00d71370 !=
        (NAN((float)param_1[0x65] + _DAT_00c4688c) || NAN(_DAT_00d71370)))) {
      (**(code **)(*(int *)param_1[0x4d] + 0x38))(0);
      iVar6 = 0x7dd;
      local_8 = 0x1e0;
      local_14 = (int *)0x18;
      do {
        iVar2 = param_1[0x6a];
        if ((*(int *)(iVar2 + 4) == 0) ||
           ((uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2) <= iVar6 - 0x765U)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(local_8 + *(int *)(iVar2 + 4));
        FUN_005ec360();
        cVar4 = FUN_005ec040(0x1000);
        if (cVar4 == '\0') {
          if ((iVar2 != 0) && (-1 < *(int *)(iVar2 + 0xc))) {
            local_c = (int *)0x0;
            cVar4 = FUN_006e3e40(&local_c,iVar6,"..\\FunctionWnd.cpp");
            if (cVar4 != '\0') {
              (**(code **)(*local_c + 0x38))(1);
            }
          }
        }
        else {
          local_10 = CONCAT31(local_10._1_3_,1);
          if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) < 0)) {
            local_10 = (uint)local_10._1_3_ << 8;
          }
          local_c = (int *)0x0;
          cVar4 = FUN_006e3e40(&local_c,iVar6,"..\\FunctionWnd.cpp");
          if (cVar4 != '\0') {
            (**(code **)(*local_c + 0x38))(local_10);
          }
        }
        local_8 = local_8 + 4;
        iVar6 = iVar6 + 1;
        local_14 = (int *)((int)local_14 + -1);
      } while (local_14 != (int *)0x0);
      FUN_006eb8f0(0);
    }
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    if ((*(char *)(DAT_00d76c00 + 4) != '\0') &&
       (iVar6 = (**(code **)(*param_1 + 0x20))(),
       *(int *)(iVar6 + 4) <= *(int *)(param_2 + 4) + 0x20)) {
      param_1[0x65] = (int)_DAT_00d71370;
      if ((char)((int *)param_1[0x4d])[8] == '\0') {
        (**(code **)(*(int *)param_1[0x4d] + 0x38))(1);
        FUN_005ec360();
        cVar4 = FUN_005ec040(0x1000);
        if (cVar4 != '\0') {
          uVar7 = 0xc;
          do {
            local_14 = (int *)0x0;
            cVar4 = FUN_006e3e40(&local_14,uVar7 + 0x7d1,"..\\FunctionWnd.cpp");
            if (cVar4 != '\0') {
              (**(code **)(*local_14 + 0x38))(1);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < 0x24);
        }
        FUN_006eb8f0(1);
      }
    }
  }
  piVar8 = param_1 + 0x29;
  iVar6 = 0x24;
  do {
    piVar3 = (int *)*piVar8;
    if ((piVar3 != (int *)0x0) && (piVar3[0x14] == 3)) {
      (**(code **)(*piVar3 + 8))(param_2,0);
    }
    piVar8 = piVar8 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar8 = param_1 + 0x50;
  iVar6 = 5;
  do {
    piVar3 = (int *)*piVar8;
    if ((piVar3 != (int *)0x0) && (piVar3[0x14] == 3)) {
      (**(code **)(*piVar3 + 8))(param_2,0);
    }
    piVar8 = piVar8 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  bVar5 = (byte)(uVar1 >> 0x1e) & 1;
  if (*(byte *)((int)param_1 + 0x1ce) != bVar5) {
    *(byte *)((int)param_1 + 0x1ce) = bVar5;
    FUN_006eb8f0(0);
  }
  cVar4 = FUN_009bf150();
  if ((cVar4 != '\0') && (iVar6 = FUN_004dcc30(), 0x1e < iVar6)) {
    param_1[0x6b] = (int)(float)extraout_ST0;
    FUN_006ed100();
    FUN_006e66d0();
    return;
  }
  FUN_006e66d0();
  return;
}



// --- FUN_006ee840 @ 006ee840 (1158 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006ee840(int param_1,int *param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c01431;
  local_10 = ExceptionList;
  iVar7 = *param_2;
  if (0x16c < iVar7) {
    if (iVar7 == 0x188) {
      ExceptionList = &local_10;
      FUN_006ecdb0(param_2[1] + 0x14);
      ExceptionList = local_10;
      return 0;
    }
    if (iVar7 != 0x1b9) {
      if (iVar7 != 0x3ec) {
        return 0;
      }
      ExceptionList = &local_10;
      FUN_00604210();
      cVar3 = FUN_0067ec70();
      if (cVar3 == '\0') {
        uVar8 = 3;
      }
      else {
        uVar8 = 0;
      }
      FUN_009c0f00(uVar8);
      FUN_006ec3a0();
      FUN_006ed180();
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    iVar7 = FUN_00604180((short)param_2[1]);
    if (iVar7 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_006e69b0((short)param_2[1]);
    ExceptionList = local_10;
    return 0;
  }
  if (iVar7 == 0x16c) {
    iVar7 = param_2[2];
    iVar4 = param_2[1];
    ExceptionList = &local_10;
    FUN_00604210();
    FUN_00694560((short)iVar4,(short)iVar7);
    ExceptionList = local_10;
    return 1;
  }
  switch(iVar7) {
  case 0x14:
    ExceptionList = &local_10;
    FUN_006e52e0(param_2[2],param_2[3],param_2[4],param_2[5]);
    ExceptionList = local_10;
    return 1;
  case 0x15:
    ExceptionList = &local_10;
    FUN_006ed5d0(*(undefined2 *)(param_2[1] + 0x10),param_2[1] + 0x14);
    ExceptionList = local_10;
    return 1;
  case 0x16:
    ExceptionList = &local_10;
    FUN_006edd30(param_2[1]);
    ExceptionList = local_10;
    return 1;
  case 0x17:
    ExceptionList = &local_10;
    FUN_006e5e90(param_2[1]);
    ExceptionList = local_10;
    return 1;
  case 0x18:
    uVar2 = *(ushort *)(param_2 + 1);
    if (5 < uVar2) {
      return 0;
    }
    uVar8 = 1;
    goto LAB_006ee92e;
  case 0x19:
    uVar2 = *(ushort *)(param_2 + 1);
    if (5 < uVar2) {
      return 0;
    }
    uVar8 = 0;
LAB_006ee92e:
    ExceptionList = &local_10;
    FUN_006e5590((uint)uVar2 % 3,uVar8);
    break;
  case 0x1a:
    uVar2 = *(ushort *)(param_2 + 1);
    uVar1 = *(undefined2 *)((int)param_2 + 6);
    iVar7 = param_2[2];
    if ((uVar2 < 6) && (ExceptionList = &local_10, iVar4 = FUN_00604180(uVar2), iVar4 != 0)) {
      *(undefined2 *)(iVar4 + 0x200) = uVar1;
      iVar4 = *(short *)(param_1 + 0x178) * 3;
      uVar5 = (uint)uVar2;
      if ((iVar4 <= (int)uVar5) && ((int)uVar5 <= iVar4 + 2)) {
        uVar5 = uVar5 % 3;
        if (uVar5 == 0) {
          *(undefined4 *)(param_1 + 0x1b4) = _DAT_00d7136c;
        }
        else if (uVar5 == 1) {
          *(undefined4 *)(param_1 + 0x1b8) = _DAT_00d7136c;
        }
        else if (uVar5 == 2) {
          *(undefined4 *)(param_1 + 0x1bc) = _DAT_00d7136c;
        }
        FUN_006e7b20(uVar5,uVar1,(short)iVar7);
        FUN_006e5730(uVar5,1);
      }
    }
    break;
  case 0x1b:
    uVar2 = *(ushort *)(param_2 + 1);
    if ((uVar2 < 6) && (ExceptionList = &local_10, iVar7 = FUN_00604180(uVar2), iVar7 != 0)) {
      *(undefined2 *)(iVar7 + 0x200) = 0;
      iVar7 = *(short *)(param_1 + 0x178) * 3;
      uVar5 = (uint)uVar2;
      if ((iVar7 <= (int)uVar5) && ((int)uVar5 <= iVar7 + 2)) {
        uVar5 = uVar5 % 3;
        FUN_006e5730(uVar5,0);
        if (uVar5 == 0) {
          *(undefined4 *)(param_1 + 0x1b4) = 0;
          *(undefined2 *)(param_1 + 0x1c0) = 0;
        }
        else if (uVar5 == 1) {
          *(undefined4 *)(param_1 + 0x1b8) = 0;
          *(undefined2 *)(param_1 + 0x1c2) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x1bc) = 0;
          *(undefined2 *)(param_1 + 0x1c4) = 0;
        }
      }
    }
    break;
  case 0x1c:
    ExceptionList = &local_10;
    FUN_006e5b40();
    break;
  case 0x1d:
    ExceptionList = &local_10;
    *(short *)(param_1 + 0x1b0) = (short)param_2[1];
    *(short *)(param_1 + 0x1b2) = (short)param_2[2];
    *(undefined1 *)(param_1 + 0x1cd) = 1;
    FUN_006ea130(0,0xffffffff,0xffffffff,1);
    break;
  case 0x1e:
    iVar7 = param_2[2];
    iVar4 = param_2[1];
    ExceptionList = &local_10;
    FUN_00604210();
    FUN_00694510((short)iVar4,(short)iVar7);
    ExceptionList = local_10;
    return 1;
  case 0x1f:
    ExceptionList = &local_10;
    FUN_006e6610((short)param_2[1],(short)param_2[2]);
    ExceptionList = local_10;
    return 1;
  case 0x20:
    ExceptionList = &local_10;
    FUN_006e5200();
    break;
  case 0x21:
    ExceptionList = &local_10;
    FUN_006ec690();
    break;
  case 0x6c:
    ExceptionList = &local_10;
    *(short *)(param_1 + 0x1b0) = (short)param_2[1];
    *(short *)(param_1 + 0x1b2) = (short)param_2[2];
    iVar7 = FUN_00401370(0x1c);
    local_8 = 0;
    if (iVar7 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_006ef440();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1c8) = uVar8;
    FUN_006e4730(6);
    FUN_006e4730(0x2b);
    FUN_006e4730(0x2c);
    FUN_006e4730(0x2d);
    puVar6 = (undefined4 *)FUN_006cf980();
    (**(code **)*puVar6)(*(undefined4 *)(param_1 + 0x1c8));
    *(undefined1 *)(param_1 + 0x1cd) = 1;
    break;
  case 0x88:
    ExceptionList = &local_10;
    FUN_006e68a0((short)param_2[1]);
    break;
  case 0x89:
    ExceptionList = &local_10;
    FUN_006ec5d0((short)param_2[1]);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006eed90 @ 006eed90 (1219 bytes) ---

undefined4 __fastcall FUN_006eed90(int param_1)

{
  short sVar1;
  undefined1 *puVar2;
  uint uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00d779dc == DAT_00d779d4) {
    return 0;
  }
  local_8 = param_1;
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x11) != '\0') {
    return 1;
  }
  iVar6 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  if (iVar6 == 0) {
    return 0;
  }
  iVar8 = *(int *)(*(int *)(iVar6 + 8) + 4);
  if (0x23 < iVar8 - 0x7d1U) {
    return 0;
  }
  iVar7 = FUN_006cfb00();
  iVar7 = *(int *)(iVar7 + 8);
  if (iVar7 == 0) {
    FUN_004fe8f0(0,"ERROR : CFunctionWnd::DropItem() null drag source!","UI.log",
                 "..\\FunctionWnd.cpp",0x6be);
    return 0;
  }
  iVar8 = FUN_006e5860(iVar8);
  if (iVar8 == 0) {
    FUN_004fe8f0(0,"ERROR: Create SFuncLink* pkLink false","UI.log","..\\FunctionWnd.cpp",0x6c4);
    return 0;
  }
  iVar9 = ___RTDynamicCast(iVar7,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  puVar2 = *(undefined1 **)(*(int *)(iVar9 + 0x24) + 0x10);
  if (puVar2 == (undefined1 *)0x21) {
    uVar10 = FUN_006bc060(0x21,0,&CFrameWnd::RTTI_Type_Descriptor,
                          &CSpellViewWnd::RTTI_Type_Descriptor,0);
    iVar9 = ___RTDynamicCast(uVar10);
    if (iVar9 == 0) {
      return 0;
    }
    iVar9 = FUN_006ef700(*(undefined4 *)(*(int *)(iVar7 + 8) + 4));
LAB_006ef0e1:
    if (iVar9 == 0) {
      return 0;
    }
    *(undefined4 *)(iVar8 + 8) = 1;
    *(undefined4 *)(iVar8 + 0x10) = 0;
    *(int *)(iVar8 + 0xc) = iVar9;
  }
  else {
    if (puVar2 == &DAT_00000004) {
      uVar10 = FUN_006bc060(4,0,&CFrameWnd::RTTI_Type_Descriptor,&CInventoryUI::RTTI_Type_Descriptor
                            ,0);
      iVar9 = ___RTDynamicCast(uVar10);
      if (iVar9 == 0) {
        return 0;
      }
      cVar4 = FUN_006d7640(*(undefined4 *)(*(int *)(iVar7 + 8) + 4));
      if (cVar4 == '\0') {
        return 0;
      }
      FUN_00604210();
      local_c = 0xffffffff;
      local_10 = 0xffffffff;
      puVar11 = &local_10;
      puVar12 = &local_c;
      uVar10 = FUN_006d7760(*(undefined4 *)(*(int *)(iVar7 + 8) + 4));
      FUN_00692230(0,uVar10,puVar12,puVar11);
      iVar9 = *DAT_00d7c4e4;
      uVar10 = FUN_006a2450(local_10,local_c);
      puVar11 = (undefined4 *)(**(code **)(iVar9 + 0x18))(uVar10);
      if (puVar11 == (undefined4 *)0x0) {
        return 0;
      }
      if (puVar11[0x29] == 0x15) {
        return 0;
      }
      if (puVar11[0x29] == 0x2f) {
        return 0;
      }
      *(undefined4 *)(iVar8 + 8) = 2;
      sVar5 = (short)local_c;
      sVar1 = (short)local_10;
    }
    else {
      if (puVar2 == (undefined1 *)0x5) {
        uVar10 = FUN_006bc060(5,0,&CFrameWnd::RTTI_Type_Descriptor,
                              &CEquipmentUI::RTTI_Type_Descriptor,0);
        iVar9 = ___RTDynamicCast(uVar10);
        if (iVar9 == 0) {
          return 0;
        }
        *(undefined4 *)(iVar8 + 8) = 3;
        *(int *)(iVar8 + 0x10) = (int)*(short *)(iVar9 + 0xb6);
        sVar5 = FUN_00718830(*(undefined4 *)(*(int *)(iVar7 + 8) + 4));
        *(int *)(iVar8 + 0xc) = (int)sVar5;
        goto LAB_006ef1e5;
      }
      if (puVar2 == &DAT_00000006) {
        uVar3 = *(uint *)(*(int *)(iVar7 + 8) + 4);
        if (uVar3 < 0x7d1) {
          return 0;
        }
        if (0x7f4 < uVar3) {
          return 0;
        }
        if (iVar7 == iVar6) {
          return 0;
        }
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar7 + 0x1c);
        FUN_006ed250(iVar7,iVar6);
        return 1;
      }
      if (puVar2 == (undefined1 *)0x4d) {
        uVar10 = FUN_006bc060(0x4d,0,&CFrameWnd::RTTI_Type_Descriptor,
                              &CSpellNormalWnd::RTTI_Type_Descriptor,0);
        iVar9 = ___RTDynamicCast(uVar10);
        if (iVar9 == 0) {
          return 0;
        }
        sVar5 = FUN_00762a20(*(undefined4 *)(*(int *)(iVar7 + 8) + 4));
        if (sVar5 == 0) {
          return 0;
        }
        *(undefined4 *)(iVar8 + 8) = 5;
        *(undefined4 *)(iVar8 + 0x10) = 0;
        *(int *)(iVar8 + 0xc) = (int)sVar5;
        goto LAB_006ef1e5;
      }
      if (puVar2 == (undefined1 *)0x73) {
        uVar10 = FUN_006bc060(0x73,0,&CFrameWnd::RTTI_Type_Descriptor,
                              &CLoverWnd::RTTI_Type_Descriptor,0);
        iVar9 = ___RTDynamicCast(uVar10);
        if (iVar9 == 0) {
          return 0;
        }
        iVar9 = FUN_0076cd90(*(undefined4 *)(*(int *)(iVar7 + 8) + 4));
        goto LAB_006ef0e1;
      }
      if (puVar2 != (undefined1 *)0xc5) {
        if (puVar2 != (undefined1 *)0xf4) {
          return 0;
        }
        uVar3 = *(uint *)(*(int *)(iVar7 + 8) + 4);
        if (uVar3 < 40000) {
          return 0;
        }
        if (0x9c57 < uVar3) {
          return 0;
        }
        *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar7 + 0x1c);
        FUN_006ed400(iVar7,iVar6);
        return 1;
      }
      uVar10 = FUN_006bc060(0xc5,0,&CFrameWnd::RTTI_Type_Descriptor,
                            &CElfInventoryWnd::RTTI_Type_Descriptor,0);
      iVar9 = ___RTDynamicCast(uVar10);
      if (iVar9 == 0) {
        return 0;
      }
      cVar4 = FUN_0072cbc0(*(undefined4 *)(*(int *)(iVar7 + 8) + 4));
      if (cVar4 == '\0') {
        return 0;
      }
      FUN_00604210();
      local_10 = 0xffffffff;
      local_c = 0xffffffff;
      puVar11 = &local_c;
      puVar12 = &local_10;
      uVar10 = FUN_0072d310(*(undefined4 *)(*(int *)(iVar7 + 8) + 4));
      FUN_00692230(8,uVar10,puVar12,puVar11);
      iVar9 = *DAT_00d7c4e4;
      uVar10 = FUN_006a2540(local_c,local_10);
      puVar11 = (undefined4 *)(**(code **)(iVar9 + 0x18))(uVar10);
      if (puVar11 == (undefined4 *)0x0) {
        return 0;
      }
      if (puVar11[0x29] == 0x15) {
        return 0;
      }
      if (puVar11[0x29] == 0x2f) {
        return 0;
      }
      *(undefined4 *)(iVar8 + 8) = 6;
      sVar5 = (short)local_10;
      sVar1 = (short)local_c;
    }
    *(int *)(iVar8 + 0x10) = (int)sVar5;
    *(int *)(iVar8 + 0xc) = (int)sVar1;
    *(undefined4 *)(iVar8 + 4) = *puVar11;
  }
LAB_006ef1e5:
  *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar7 + 0x1c);
  FUN_006eb100(iVar6,iVar8,1);
  FUN_006e5e20(iVar8);
  FUN_006eb8f0(0);
  return 1;
}



// --- FUN_006ef260 @ 006ef260 (28 bytes) ---

void __fastcall FUN_006ef260(int param_1)

{
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x51) = 0;
  *(undefined1 *)(param_1 + 0x52) = 1;
  return;
}



// --- FUN_006ef280 @ 006ef280 (46 bytes) ---

undefined1 __thiscall
FUN_006ef280(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0xa4) != 0) {
    uVar1 = FUN_009d13f0(param_2,param_3,param_4);
    return uVar1;
  }
  return 1;
}



// --- FUN_006ef2b0 @ 006ef2b0 (46 bytes) ---

undefined4 * __thiscall FUN_006ef2b0(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckToUseItemToElfBindDlg::vftable;
  DAT_00d76c4c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006ef2f0 @ 006ef2f0 (85 bytes) ---

int __thiscall FUN_006ef2f0(int param_1,byte param_2)

{
  if (0xf < *(uint *)(param_1 + 0x48)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x34));
  }
  *(undefined4 *)(param_1 + 0x48) = 0xf;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  if (0xf < *(uint *)(param_1 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0xf;
  *(undefined1 *)(param_1 + 0x18) = 0;
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006ef350 @ 006ef350 (49 bytes) ---

void __fastcall FUN_006ef350(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_004096a0("Slot32.dds",10);
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  FUN_005fa380();
  return;
}



// --- FUN_006ef390 @ 006ef390 (127 bytes) ---

int __fastcall FUN_006ef390(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01456;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x2c) = 0xf;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xf;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  local_8 = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_004096a0("Slot32.dds",10);
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  FUN_005fa380();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006ef410 @ 006ef410 (30 bytes) ---

undefined4 __thiscall FUN_006ef410(undefined4 param_1,byte param_2)

{
  FUN_006e7070();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006ef440 @ 006ef440 (122 bytes) ---

undefined4 * __fastcall FUN_006ef440(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 2;
  param_1[3] = 4;
  local_8 = 0;
  *param_1 = CCursorUseItemToElf::vftable;
  iVar1 = FUN_006ced20();
  param_1[5] = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(undefined4 *)(param_1[5] + 4) = param_1[5];
  *(undefined4 *)param_1[5] = param_1[5];
  *(undefined4 *)(param_1[5] + 8) = param_1[5];
  param_1[6] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_006ef4c0 @ 006ef4c0 (79 bytes) ---

void __fastcall FUN_006ef4c0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c01538;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CCursorUseItemToElf::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_0092c360(local_1c,param_1 + 4,*(undefined4 *)param_1[5],param_1 + 4,(undefined4 *)param_1[5]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[5]);
}



// --- FUN_006ef540 @ 006ef540 (30 bytes) ---

undefined4 __thiscall FUN_006ef540(undefined4 param_1,byte param_2)

{
  FUN_006ef4c0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006ef570 @ 006ef570 (5 bytes) ---

undefined1 FUN_006ef570(void)

{
  return 0;
}



// --- FUN_006ef580 @ 006ef580 (37 bytes) ---

int FUN_006ef580(int param_1,undefined4 *param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(param_1 - 0x1389U >> 8);
  if (param_1 - 0x1389U < 8) {
    *param_2 = 3;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}



// --- FUN_006ef5b0 @ 006ef5b0 (68 bytes) ---

short __thiscall FUN_006ef5b0(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  
  sVar1 = *(short *)(param_1 + 0xa4) * 8 + param_2 + -0x1389;
  if (*(int *)(param_1 + 0xcc) == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = (short)(*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc) >> 2);
  }
  if (sVar2 <= sVar1) {
    sVar1 = -1;
  }
  return sVar1;
}



// --- FUN_006ef600 @ 006ef600 (117 bytes) ---

void __fastcall FUN_006ef600(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0x1389;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CSlot::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\SpellViewWnd.cpp",iVar3);
      }
      else if (*(char *)(iVar2 + 0x20) != '\0') {
        FUN_009c2110(3,0);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1391);
  return;
}



// --- FUN_006ef680 @ 006ef680 (125 bytes) ---

ushort * __thiscall FUN_006ef680(int param_1,ushort *param_2)

{
  int iVar1;
  int *piVar2;
  ushort *puVar3;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = (uint)*param_2;
  FUN_006f2470(&local_10,&local_8);
  iVar1 = *(int *)(param_1 + 0xdc);
  if ((local_10 == 0) || (local_10 != param_1 + 0xd8)) {
    FUN_004dd294();
  }
  piVar2 = DAT_00d7c4e4;
  if (local_c == iVar1) {
    return param_2;
  }
  if (local_10 == 0) {
    FUN_004dd294();
  }
  if (local_c == *(int *)(local_10 + 4)) {
    FUN_004dd294();
  }
  puVar3 = (ushort *)(**(code **)(*piVar2 + 0x30))(*(undefined2 *)(local_c + 0xe));
  return puVar3;
}



// --- FUN_006ef700 @ 006ef700 (131 bytes) ---

undefined4 __thiscall FUN_006ef700(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0xcc);
  sVar2 = *(short *)(param_1 + 0xa4) * 8 + param_2 + -0x1389;
  if (iVar1 == 0) {
    sVar3 = 0;
  }
  else {
    sVar3 = (short)(*(int *)(param_1 + 0xd0) - iVar1 >> 2);
  }
  if ((sVar2 < sVar3) && (-1 < sVar2)) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= (uint)(int)sVar2)) {
      FUN_004dd294();
    }
    puVar4 = (undefined4 *)FUN_006ef680(*(undefined4 *)(*(int *)(param_1 + 0xcc) + sVar2 * 4));
    return *puVar4;
  }
  return 0;
}




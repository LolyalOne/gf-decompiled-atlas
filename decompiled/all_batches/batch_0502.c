// === GrandFantasia.exe FULL DECOMPILE batch_0502.c (funcs 20041..20080 / 52225) ===

// --- FUN_00979870 @ 00979870 (341 bytes) ---

void __thiscall FUN_00979870(int param_1,char param_2)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  sVar1 = *(short *)(param_1 + 0xf0);
  *(undefined2 *)(param_1 + 0xba) = 0xffff;
  iVar5 = 0x65;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar3 = FUN_009c0700(iVar5);
      iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\WorldServerList.cpp",iVar5);
      }
      else if (*(short *)(param_1 + 0xb8) == *(short *)(iVar4 + 0x1c)) {
        if (param_2 == '\0') {
          if (iVar5 != 0x65) {
            FUN_00979560(iVar5 + -1);
            return;
          }
          cVar2 = FUN_00993380();
          if (cVar2 == '\0') {
            iVar5 = (int)sVar1;
            if (iVar5 + 0x65 < 0x70) {
              FUN_00979560(iVar5 + 100);
              return;
            }
            FUN_00993440(iVar5);
            goto LAB_0097999f;
          }
        }
        else {
          if (iVar5 != 0x70) {
            if (iVar5 != sVar1 + 100) {
              FUN_00979560(iVar5 + 1);
              return;
            }
            FUN_00979560(0x65);
            return;
          }
          cVar2 = FUN_00993400();
          if (cVar2 != '\0') {
LAB_0097999f:
            FUN_00979560(0x70);
            return;
          }
          FUN_009933b0((int)sVar1);
        }
        FUN_00979560(0x65);
        return;
      }
    }
    iVar5 = iVar5 + 1;
    if (0x70 < iVar5) {
      return;
    }
  } while( true );
}



// --- FUN_009799d0 @ 009799d0 (305 bytes) ---

byte __thiscall FUN_009799d0(int *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d6e80(param_1 + 0x2a,0x1004,"..\\WorldServerList.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x2b,0x1068,"..\\WorldServerList.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0xc1c,0x127,"..\\WorldServerList.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0xc80,0x24f,"..\\WorldServerList.cpp");
  bVar6 = FUN_006d36d0(param_1[1],3,0x29b,"..\\WorldServerList.cpp");
  bVar7 = FUN_006d36d0(param_1[1],4,0x29c,"..\\WorldServerList.cpp");
  bVar7 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  cVar1 = FUN_006d6e20(&param_2,0x15e,"..\\WorldServerList.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*param_2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  }
  if (bVar7 != 0) {
    (**(code **)(*(int *)param_1[0x2b] + 0x38))(0);
    FUN_00979450();
    FUN_009bfcb0();
    FUN_009bf470(0,0);
    FUN_009bf470(1,0);
    (**(code **)(*param_1 + 0x5c))(0);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
  }
  return bVar7;
}



// --- FUN_00979b10 @ 00979b10 (872 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00979b10(int param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined1 local_20 [16];
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1842b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009d7930();
  local_8 = 0;
  switch(param_2) {
  case 0:
  case 2:
    uVar5 = FUN_009d7950(_DAT_00cae0e0,_DAT_00c93c8c,_DAT_00cae0e4,_DAT_00cae0e8);
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_009d79b0(uVar5);
    break;
  case 1:
  case 3:
    FUN_005ec360();
    cVar4 = FUN_005ec040(0x20);
    if (cVar4 == '\0') {
      if ((short)param_3 < 0x1f) {
        uVar5 = FUN_009d7950(_DAT_00cae0e0,_DAT_00c99d90,_DAT_00cae0e4,_DAT_00cae0dc);
        local_8 = CONCAT31(local_8._1_3_,5);
        FUN_009d79b0(uVar5);
      }
      else if ((short)param_3 < 0x47) {
        uVar5 = FUN_009d7950(_DAT_00cae0e0,_DAT_00ca3018,_DAT_00cae0e4,_DAT_00c8d2a0);
        local_8 = CONCAT31(local_8._1_3_,7);
        FUN_009d79b0(uVar5);
      }
      else {
        uVar5 = FUN_009d7950(_DAT_00cae0e0,_DAT_00c92284,_DAT_00cae0e4,_DAT_00cae0d8);
        local_8 = CONCAT31(local_8._1_3_,6);
        FUN_009d79b0(uVar5);
      }
    }
    else if ((short)param_3 < 0x1f) {
      uVar5 = FUN_009d7950(_DAT_00cae0e0,_DAT_00c99d90,_DAT_00cae0e4,_DAT_00cae0dc);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_009d79b0(uVar5);
    }
    else if ((short)param_3 < 0x3d) {
      uVar5 = FUN_009d7950(_DAT_00cae0e0,_DAT_00ca3018,_DAT_00cae0e4,_DAT_00c8d2a0);
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_009d79b0(uVar5);
    }
    else {
      uVar5 = FUN_009d7950(_DAT_00cae0e0,_DAT_00c92284,_DAT_00cae0e4,_DAT_00cae0d8);
      local_8 = CONCAT31(local_8._1_3_,3);
      FUN_009d79b0(uVar5);
    }
    break;
  default:
    goto switchD_00979b4e_default;
  }
  local_8 = local_8 & 0xffffff00;
  FUN_009d79a0();
switchD_00979b4e_default:
  FUN_009ecf20(0xd);
  param_3 = FUN_00455150("uiobj01.dds");
  local_8._0_1_ = 8;
  iVar6 = FUN_009bbd10(&param_3,1);
  iVar3 = param_3;
  local_8 = (uint)local_8._1_3_ << 8;
  if (param_3 != 0) {
    uVar2 = *(undefined2 *)(param_3 + -2);
    piVar7 = (int *)(param_3 + -8);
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
  uVar5 = param_4;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar8 = FUN_009c0700(param_4);
    piVar7 = (int *)___RTDynamicCast(uVar8,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar7 == (int *)0x0) {
      FUN_009bfc70("..\\WorldServerList.cpp",uVar5);
    }
    else if (iVar6 != 0) {
      FUN_009c4920(iVar6);
      (**(code **)(*piVar7 + 0x34))(local_20);
      (**(code **)(*piVar7 + 0x38))(1);
    }
  }
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00979e90 @ 00979e90 (260 bytes) ---

void __fastcall FUN_00979e90(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  iVar2 = **(int **)(param_1 + 0xec);
  while( true ) {
    iVar3 = *(int *)(param_1 + 0xec);
    if (param_1 == -0xe8) {
      FUN_004dd294();
    }
    if (iVar2 == iVar3) break;
    if (param_1 == -0xe8) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(param_1 + 0xec)) {
      FUN_004dd294();
    }
    piVar4 = *(int **)(iVar2 + 0x10);
    for (uVar6 = 0; (iVar3 = piVar4[0xd], iVar3 != 0 && (uVar6 < (uint)(piVar4[0xe] - iVar3 >> 2)));
        uVar6 = uVar6 + 1) {
      if ((iVar3 == 0) || ((uint)(piVar4[0xe] - iVar3 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      piVar5 = *(int **)(piVar4[0xd] + uVar6 * 4);
      piVar1 = piVar5 + 1;
      LOCK();
      iVar3 = *piVar1 + -1;
      *piVar1 = iVar3;
      UNLOCK();
      if (iVar3 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    LOCK();
    iVar3 = piVar4[1] + -1;
    piVar4[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
    FUN_00b36cd0();
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xec) + 4);
  if (*(char *)(iVar2 + 0x15) == '\0') {
    FUN_00b3a590(*(undefined4 *)(iVar2 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar2);
  }
  *(int *)(*(int *)(param_1 + 0xec) + 4) = *(int *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0xec);
  *(int *)(*(int *)(param_1 + 0xec) + 8) = *(int *)(param_1 + 0xec);
  return;
}



// --- FUN_00979fb0 @ 00979fb0 (388 bytes) ---

void __fastcall FUN_00979fb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_10;
  int local_c;
  int local_8;
  
  if ((*(short *)(param_1 + 0xb8) != -1) && (*(short *)(param_1 + 0xba) != -1)) {
    local_8 = param_1;
    FUN_008a7e30(&local_10,param_1 + 0xb8);
    iVar5 = local_10;
    iVar2 = *(int *)(param_1 + 0xec);
    if ((local_10 == 0) || (local_10 != param_1 + 0xe8)) {
      FUN_004dd294();
    }
    iVar1 = local_c;
    iVar3 = local_8;
    if (local_c != iVar2) {
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(iVar5 + 4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x10);
      uVar4 = 0;
      while( true ) {
        iVar5 = *(int *)(iVar2 + 0x34);
        iVar3 = local_8;
        if ((iVar5 == 0) || ((uint)(*(int *)(iVar2 + 0x38) - iVar5 >> 2) <= uVar4))
        goto LAB_0097a105;
        if ((iVar5 == 0) || ((uint)(*(int *)(iVar2 + 0x38) - iVar5 >> 2) <= uVar4)) {
          FUN_004dd294();
        }
        iVar3 = local_8;
        iVar5 = *(int *)(*(int *)(iVar2 + 0x34) + uVar4 * 4);
        if (*(short *)(local_8 + 0xba) == *(short *)(iVar5 + 8)) break;
        uVar4 = uVar4 + 1;
      }
      if (*(uint *)(iVar5 + 0x24) < 0x10) {
        iVar5 = iVar5 + 0x10;
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x10);
      }
      if (iVar5 != 0) {
        FUN_0060e3c0(*(undefined2 *)(local_8 + 0xba));
        FUN_0060e3d0(*(undefined2 *)(iVar3 + 0xb8));
        if (*(uint *)(iVar2 + 0x24) < 0x10) {
          iVar2 = iVar2 + 0x10;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x10);
        }
        iVar2 = FUN_004fea80("%s(%s)",iVar2,iVar5);
        local_10 = 0xb6;
        local_c = iVar2;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&local_10);
        local_10 = 0xb6;
        local_c = iVar2;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_10);
      }
    }
LAB_0097a105:
    if (*(short *)(iVar3 + 0xbc) != *(short *)(iVar3 + 0xba)) {
      *(short *)(iVar3 + 0xbc) = *(short *)(iVar3 + 0xba);
      if (DAT_00d75734 == 0) {
        FUN_005ef100();
      }
      FUN_005f60f0();
    }
  }
  return;
}



// --- FUN_0097a140 @ 0097a140 (114 bytes) ---

void __thiscall FUN_0097a140(int param_1,undefined2 param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  if ((*(short *)(param_1 + 0xb8) != -1) && (*(short *)(param_1 + 0xba) != -1)) {
    FUN_008a7e30(&local_c,(short *)(param_1 + 0xb8));
    iVar1 = *(int *)(param_1 + 0xec);
    if ((local_c == 0) || (local_c != param_1 + 0xe8)) {
      FUN_004dd294();
    }
    if (local_8 != iVar1) {
      if (local_c == 0) {
        FUN_004dd294();
      }
      if (local_8 == *(int *)(local_c + 4)) {
        FUN_004dd294();
      }
      *(undefined2 *)(*(int *)(local_8 + 0x10) + 0x2a) = param_2;
    }
  }
  return;
}



// --- FUN_0097a1c0 @ 0097a1c0 (100 bytes) ---

void __thiscall FUN_0097a1c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  
  iVar1 = FUN_006bc060(0x3a);
  if (iVar1 != 0) {
    local_c = FUN_0097cc30(param_2);
    if (DAT_00d71354 < 0x3e9) {
      local_8 = *(undefined4 *)(*(int *)(param_1[1] + 8) + 0x10);
      local_c = local_c + 0x14;
      (**(code **)(*param_1 + 0x1c))(&local_c,0);
      return;
    }
    FUN_009bfcb0();
  }
  return;
}



// --- FUN_0097a230 @ 0097a230 (567 bytes) ---

void FUN_0097a230(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 ***pppuVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_34 [4];
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1843d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = FUN_006bc060(0x3b,0,&CFrameWnd::RTTI_Type_Descriptor,
                       &CWorldServerListWnd::RTTI_Type_Descriptor,0);
  local_18 = ___RTDynamicCast(uVar2);
  if (((local_18 != 0) && (param_2 != 0)) && (cVar1 = FUN_009bf150(), cVar1 != '\0')) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(param_2);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar3 != (int *)0x0) {
      if (param_2 - 0x65U < 0xc) {
        if ((param_1 != 0) && (iVar7 = *(int *)(param_1 + 8), iVar7 != 0)) {
          local_1c = 0xf;
          local_20 = 0;
          local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
          local_8 = 0;
          uVar2 = FUN_005f96d0(0x332e);
          FUN_005000d0(uVar2);
          if (*(uint *)(iVar7 + 0x24) < 0x10) {
            iVar6 = iVar7 + 0x10;
          }
          else {
            iVar6 = *(int *)(iVar7 + 0x10);
          }
          FUN_004ff500(local_34,"%s,%hd",iVar6,*(undefined2 *)(iVar7 + 0x2a));
          pppuVar4 = (undefined4 ***)local_30[0];
          if (local_1c < 0x10) {
            pppuVar4 = local_30;
          }
          (**(code **)(*piVar3 + 0x48))(pppuVar4,DAT_00d44290,1);
          (**(code **)(*piVar3 + 0x38))(1);
          piVar3[7] = (int)*(short *)(iVar7 + 8);
          FUN_006703d0();
          ExceptionList = local_10;
          return;
        }
        (**(code **)(*piVar3 + 0x38))(0);
        ExceptionList = local_10;
        return;
      }
      if (param_2 - 0xc9U < 0xc) {
        iVar7 = 0;
        uVar11 = 0;
        pTVar10 = &CPicture::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar2 = FUN_009c0700(param_2 + 100);
        piVar5 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
        if (((param_1 == 0) || (iVar7 = *(int *)(param_1 + 8), iVar7 == 0)) &&
           (piVar5 != (int *)0x0)) {
          (**(code **)(*piVar3 + 0x38))(0);
          (**(code **)(*piVar5 + 0x38))(0);
          ExceptionList = local_10;
          return;
        }
        FUN_00979b10(*(undefined2 *)(iVar7 + 0x4e),*(undefined2 *)(iVar7 + 0x4c),param_2 + 100);
        if (*(uint *)(iVar7 + 0x24) < 0x10) {
          iVar6 = iVar7 + 0x10;
        }
        else {
          iVar6 = *(int *)(iVar7 + 0x10);
        }
        (**(code **)(*piVar3 + 0x48))(iVar6,DAT_00d44290,1);
        (**(code **)(*piVar3 + 0x38))(1);
        piVar3[7] = (int)*(short *)(iVar7 + 8);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0097a470 @ 0097a470 (298 bytes) ---

undefined4 * __fastcall FUN_0097a470(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18457;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_009ce420();
  *param_1 = CPVPServerCheck::vftable;
  local_8 = 0;
  DAT_00d77938 = param_1;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b77);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar4 = (char *)(iVar2 + 4);
  }
  else {
    pcVar4 = *(char **)(iVar2 + 4);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  local_8._0_1_ = 1;
  local_18 = 0;
  local_14 = 0;
  FUN_009d02a0(local_38,&local_18,3,0,1,0,0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34);
  }
  local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(local_14 + 0x18) < 0x10) {
    local_14 = local_14 + 4;
  }
  else {
    local_14 = *(int *)(local_14 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_009ce5a0(iVar2,local_14,0);
  FUN_009ce3e0(0xc);
  FUN_009ce170();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0097a5a0 @ 0097a5a0 (892 bytes) ---

void __fastcall FUN_0097a5a0(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 local_34 [28];
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18469;
  local_10 = ExceptionList;
  if (*(short *)((int)param_1 + 0xba) == -1) {
    *(undefined1 *)(param_1 + 0x39) = 0;
    return;
  }
  ExceptionList = &local_10;
  iVar5 = FUN_009935f0((int)(short)param_1[0x2e]);
  iVar6 = FUN_009935f0((int)*(short *)((int)param_1 + 0xba));
  if ((iVar5 != 0) && (iVar6 != 0)) {
    iVar7 = ___RTDynamicCast(*(undefined4 *)(iVar5 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                             &SWorldServerList::RTTI_Type_Descriptor,0);
    local_14 = iVar7;
    iVar5 = ___RTDynamicCast(*(undefined4 *)(iVar6 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                             &SWorldStreamList::RTTI_Type_Descriptor,0);
    if ((iVar7 != 0) && (iVar5 != 0)) {
      sVar4 = *(short *)(iVar5 + 0x4e);
      if (sVar4 == 3) {
        uVar8 = 0x2646;
        if ((char)param_1[0x3d] == '\0') {
          local_14 = FUN_005f96d0(0x2646);
          local_18 = 0x9e;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_18);
          ExceptionList = local_10;
          return;
        }
      }
      else if ((sVar4 == 0) || (sVar4 == 2)) {
        uVar8 = 0x2473;
        if ((char)param_1[0x3d] == '\0') {
          local_14 = FUN_005f96d0(0x2473);
          local_18 = 0x9e;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_18);
          goto LAB_0097a904;
        }
      }
      else {
        if (*(short *)(iVar5 + 0x4c) < 100) {
          if ((char)param_1[0x3d] == '\0') {
            piVar1 = *(int **)(DAT_00d7b87c + 0x68);
            if (DAT_00d7592c == 6) {
              (**(code **)(*piVar1 + 0x14))((int)*(short *)((int)param_1 + 0xba));
            }
            else if (DAT_00d7592c == 5) {
              iVar6 = FUN_0060e3b0();
              if (*(uint *)(iVar6 + 0x38) < 0x10) {
                iVar7 = iVar6 + 0x24;
              }
              else {
                iVar7 = *(int *)(iVar6 + 0x24);
              }
              if (*(uint *)(iVar6 + 0x1c) < 0x10) {
                iVar6 = iVar6 + 8;
              }
              else {
                iVar6 = *(int *)(iVar6 + 8);
              }
              (**(code **)(*piVar1 + 0x10))(*(undefined2 *)((int)param_1 + 0xba),iVar6,iVar7);
            }
            iVar6 = local_14;
            FUN_00500040(local_14 + 0xc);
            if (*(uint *)(iVar5 + 0x24) < 0x10) {
              iVar5 = iVar5 + 0x10;
            }
            else {
              iVar5 = *(int *)(iVar5 + 0x10);
            }
            if (*(uint *)(iVar6 + 0x24) < 0x10) {
              iVar6 = iVar6 + 0x10;
            }
            else {
              iVar6 = *(int *)(iVar6 + 0x10);
            }
            uVar8 = FUN_004fea80("%s(%s)",iVar6,iVar5);
            FUN_00409840(uVar8);
            local_8 = 0;
            FUN_0060e780(local_34);
            local_8 = 0xffffffff;
            FUN_006703d0();
            pcVar2 = *(code **)(*param_1 + 0x5c);
            *(undefined1 *)(param_1 + 0x39) = 1;
            (*pcVar2)(0);
            FUN_005ec360();
            cVar3 = FUN_005ec040(0x4090);
            if (cVar3 == '\0') {
              ExceptionList = local_10;
              return;
            }
            FUN_0097a1c0(0);
            ExceptionList = local_10;
            return;
          }
          FUN_0060e3b0();
          if (*(short *)((int)param_1 + 0xba) != -1) {
            sVar4 = FUN_0060e440();
            if (*(short *)((int)param_1 + 0xba) == sVar4) {
              uVar8 = 0x2a9a;
              goto LAB_0097a751;
            }
            iVar6 = FUN_00604210();
            FUN_00635410(*(undefined4 *)(iVar6 + 0x114),2,(int)*(short *)(iVar5 + 8));
          }
          (**(code **)(*DAT_00d76b9c + 0xc))(0x3b,0);
          ExceptionList = local_10;
          return;
        }
        uVar8 = 0x2642;
        if ((char)param_1[0x3d] == '\0') {
          local_14 = FUN_005f96d0(0x2642);
          local_18 = 0xac;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_18);
          ExceptionList = local_10;
          return;
        }
      }
LAB_0097a751:
      local_14 = FUN_005f96d0(uVar8);
      local_18 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      ExceptionList = local_10;
      return;
    }
  }
LAB_0097a904:
  *(undefined1 *)(param_1 + 0x39) = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_0097a920 @ 0097a920 (290 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0097a9c5) */
/* WARNING: Removing unreachable block (ram,0x0097a9cf) */
/* WARNING: Removing unreachable block (ram,0x0097a9e7) */
/* WARNING: Removing unreachable block (ram,0x0097a9ee) */
/* WARNING: Removing unreachable block (ram,0x0097a9f7) */
/* WARNING: Removing unreachable block (ram,0x0097aa12) */
/* WARNING: Removing unreachable block (ram,0x0097aa2a) */
/* WARNING: Removing unreachable block (ram,0x0097aa06) */

uint __fastcall FUN_0097a920(int param_1)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18486;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005ec360();
  uVar1 = FUN_005ec040(0x1008);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_009935f0((int)*(short *)(param_1 + 0xba));
    iVar2 = ___RTDynamicCast(*(undefined4 *)(iVar2 + 8),0,&NiRefObject::RTTI_Type_Descriptor,
                             &SWorldStreamList::RTTI_Type_Descriptor,0);
    FUN_004095b0(iVar2 + 0xc,0,0xffffffff);
    local_8 = 0;
    uVar1 = FUN_004ff830(&DAT_00cae0f8,0,3);
    ExceptionList = local_10;
    return uVar1 & 0xffffff00;
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_0097aa50 @ 0097aa50 (59 bytes) ---

void __thiscall FUN_0097aa50(int *param_1,int param_2)

{
  char cVar1;
  
  if ((param_2 == 0) && (DAT_00d7793c != 0)) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_0097a5a0();
    }
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0097aa90 @ 0097aa90 (828 bytes) ---

undefined4 __thiscall FUN_0097aa90(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  iVar4 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar4 < 0x835) {
    if (iVar4 == 0x834) {
      FUN_00993400();
      FUN_00979620(param_1[0x2b]);
    }
    else if (iVar4 == 1000) {
      FUN_00993380();
      FUN_00979620(param_1[0x2a]);
    }
    else if (iVar4 == 0x44c) {
      FUN_00993400();
      FUN_00979620(param_1[0x2a]);
    }
    else if (iVar4 == 2000) {
      FUN_00993380();
      FUN_00979620(param_1[0x2b]);
    }
    goto LAB_0097acd1;
  }
  if (iVar4 == 0xc1c) {
    if ((char)param_1[0x39] == '\0') {
      cVar1 = FUN_0097a920();
      if (cVar1 == '\0') {
        FUN_0097a5a0();
      }
    }
    puVar6 = &local_c;
    local_c = 0xa4;
    uVar5 = 0x3a;
  }
  else {
    if (iVar4 == 0xc80) {
      if (DAT_00d77938 != (int *)0x0) {
        (**(code **)(*DAT_00d77938 + 0xa4))();
      }
      if ((char)param_1[0x3d] != '\0') {
        (**(code **)(*DAT_00d76b9c + 0xc))(0x3b,0);
        return 1;
      }
      if (DAT_00d7592c == 5) {
        FUN_005ec360();
        cVar1 = FUN_005ec040(4);
        if (cVar1 == '\0') {
          cVar1 = FUN_0060e4b0();
          if (cVar1 == '\0') {
            param_2 = 0x3e9;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&param_2);
            (**(code **)(*param_1 + 0x5c))(0);
            goto LAB_0097acd1;
          }
        }
        (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 4))();
      }
      else if (DAT_00d7592c == 6) {
        local_8 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x3c,&local_8);
        FUN_005ec360();
        cVar1 = FUN_005ec040(0x4090);
        if (cVar1 != '\0') {
          FUN_0097a1c0(0);
        }
        (**(code **)(*param_1 + 0x5c))(0);
      }
      goto LAB_0097acd1;
    }
    if (iVar4 != 9000) goto LAB_0097acd1;
    if ((char)param_1[0x3d] == '\0') {
      local_28 = 0xd8;
      local_24 = 0x3b;
      local_20 = 0x20d2;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_28);
      goto LAB_0097acd1;
    }
    puVar6 = &local_1c;
    local_1c = 0xd8;
    local_18 = 0x3b;
    local_14 = 0x2a9f;
    uVar5 = 0x48;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar6);
LAB_0097acd1:
  if (iVar4 - 0x65U < 0xc) {
    *(undefined2 *)((int)param_1 + 0xba) = 0xffff;
    *(undefined1 *)((int)param_1 + 0xe6) = 1;
    FUN_00979560(iVar4);
  }
  if (iVar4 - 0xc9U < 0x70) {
    *(undefined1 *)((int)param_1 + 0xe6) = 0;
    param_2 = 0;
    local_8 = 0;
    if (iVar4 < 0xd5) {
      bVar2 = FUN_006d6e20(&param_2,iVar4,"..\\WorldServerList.cpp");
      iVar4 = iVar4 + 100;
    }
    else {
      bVar2 = FUN_006d6e20(&param_2,iVar4 + -100,"..\\WorldServerList.cpp");
    }
    bVar3 = FUN_006d6e80(&local_8,iVar4,"..\\WorldServerList.cpp");
    if ((bVar2 & 1 & bVar3) != 0) {
      *(undefined2 *)(param_1 + 0x2f) = *(undefined2 *)((int)param_1 + 0xba);
      *(undefined2 *)((int)param_1 + 0xba) = *(undefined2 *)(param_2 + 0x1c);
      local_10 = *(int *)(*(int *)(local_8 + 8) + 0xc) + -5;
      local_c = *(undefined4 *)(*(int *)(local_8 + 8) + 0x10);
      (**(code **)(*(int *)param_1[0x2b] + 0x10))(&local_10);
      (**(code **)(*(int *)param_1[0x2b] + 0x38))(1);
    }
  }
  return 1;
}



// --- FUN_0097add0 @ 0097add0 (211 bytes) ---

void __fastcall FUN_0097add0(undefined4 *param_1)

{
  char cVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c184b4;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CWorldServerListWnd::vftable;
  local_8 = 2;
  DAT_00d7793c = 0;
  local_14 = param_1;
  FUN_00979e90();
  if (param_1[0x2d] != 0) {
    FUN_009937f0();
  }
  if (param_1[0x2c] != 0) {
    FUN_009937f0();
  }
  if ((undefined4 *)param_1[0x2c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x2c])(1);
    param_1[0x2c] = 0;
  }
  if ((undefined4 *)param_1[0x2d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x2d])(1);
    param_1[0x2d] = 0;
  }
  FUN_005ec360();
  cVar1 = FUN_005ec040(0x4090);
  if (cVar1 != '\0') {
    FUN_0097a1c0(0);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b2a000(local_1c,param_1 + 0x3a,*(undefined4 *)param_1[0x3b],param_1 + 0x3a,
               (undefined4 *)param_1[0x3b]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x3b]);
}



// --- FUN_0097af00 @ 0097af00 (254 bytes) ---

undefined4 * __fastcall FUN_0097af00(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c184e2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x31] = 0;
  *param_1 = CWorldServerListWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xba) = 0xffff;
  *(undefined2 *)(param_1 + 0x2f) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xbe) = 0xffff;
  *(undefined2 *)(param_1 + 0x30) = 0xffff;
  param_1[0x38] = 0xf;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  *(undefined1 *)((int)param_1 + 0xe6) = 0;
  iVar1 = FUN_00b28680();
  param_1[0x3b] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x3b] + 4) = param_1[0x3b];
  *(undefined4 *)param_1[0x3b] = param_1[0x3b];
  *(undefined4 *)(param_1[0x3b] + 8) = param_1[0x3b];
  param_1[0x3c] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined1 *)(param_1 + 0x3d) = 0;
  FUN_009c0290(0x3b);
  FUN_009bf5a0();
  *(undefined1 *)(param_1 + 0x39) = 0;
  DAT_00d7793c = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0097b000 @ 0097b000 (687 bytes) ---

void __fastcall FUN_0097b000(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined1 local_44 [4];
  uint *local_40;
  uint *local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_1c;
  undefined1 local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c184f4;
  local_10 = ExceptionList;
  iVar2 = *(int *)(*(int *)(param_1 + 0xb0) + 0x3c);
  ExceptionList = &local_10;
  local_2c = param_1;
  if ((iVar2 != 0) &&
     (ExceptionList = &local_10, 0 < *(int *)(*(int *)(param_1 + 0xb0) + 0x40) - iVar2 >> 2)) {
    ExceptionList = &local_10;
    FUN_009937f0();
  }
  local_40 = (uint *)0x0;
  local_3c = (uint *)0x0;
  local_38 = 0;
  local_30 = **(uint **)(param_1 + 0xec);
  local_8 = 0;
  local_34 = param_1 + 0xe8;
  local_24 = local_34;
  while( true ) {
    uVar6 = local_34;
    local_1c = *(uint *)(local_24 + 4);
    if ((local_34 == 0) || (local_34 != local_24)) {
      FUN_004dd294();
    }
    if (local_30 == local_1c) break;
    if (uVar6 == 0) {
      FUN_004dd294();
    }
    if (local_30 == *(uint *)(uVar6 + 4)) {
      FUN_004dd294();
    }
    puVar7 = local_3c;
    local_28 = *(uint *)(local_30 + 0x10);
    if ((local_40 == (uint *)0x0) ||
       ((uint)(local_38 - (int)local_40 >> 2) <= (uint)((int)local_3c - (int)local_40 >> 2))) {
      if (local_3c < local_40) {
        FUN_004dd294();
      }
      FUN_00a0b610(local_18,local_44,puVar7,&local_28);
    }
    else {
      *local_3c = local_28;
      local_3c = local_3c + 1;
    }
    FUN_00b36cd0();
  }
  local_14 = 0;
  while ((uVar6 = local_14, local_40 != (uint *)0x0 &&
         (local_14 < (uint)((int)local_3c - (int)local_40 >> 2)))) {
    local_30 = local_40[local_14];
    local_24 = local_14;
    if ((local_40 == (uint *)0x0) || ((uint)((int)local_3c - (int)local_40 >> 2) <= local_14)) {
      FUN_004dd294();
    }
    puVar8 = local_3c;
    puVar7 = local_40;
    local_1c = local_40[uVar6];
    uVar6 = uVar6 + 1;
    local_28 = uVar6;
    uVar3 = FUN_009d2a70();
    if (uVar6 < uVar3) {
      do {
        if ((puVar7 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar7 >> 2) <= uVar6)) {
          FUN_004dd294();
          puVar7 = local_40;
          puVar8 = local_3c;
        }
        if (*(short *)(local_1c + 0x2c) < *(short *)(puVar7[uVar6] + 0x2c)) {
          local_24 = uVar6;
          local_1c = puVar7[uVar6];
        }
        uVar6 = uVar6 + 1;
        uVar4 = FUN_009d2a70();
        uVar3 = local_24;
      } while (uVar6 < uVar4);
      if (local_24 != local_14) {
        if ((puVar7 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar7 >> 2) <= local_24)) {
          FUN_004dd294();
          puVar7 = local_40;
        }
        puVar7[uVar3] = local_30;
        puVar7 = local_40;
        puVar8 = local_3c;
      }
    }
    if ((puVar7 == (uint *)0x0) || ((uint)((int)puVar8 - (int)puVar7 >> 2) <= local_14)) {
      FUN_004dd294();
      puVar7 = local_40;
    }
    puVar7[local_14] = local_1c;
    local_14 = local_28;
  }
  for (uVar6 = 0; (local_40 != (uint *)0x0 && (uVar6 < (uint)((int)local_3c - (int)local_40 >> 2)));
      uVar6 = uVar6 + 1) {
    uVar3 = local_40[uVar6];
    piVar5 = (int *)FUN_00401370(0xc);
    if (piVar5 != (int *)0x0) {
      *piVar5 = 0;
      *(undefined1 *)(piVar5 + 1) = 1;
      *(undefined2 *)((int)piVar5 + 6) = 0xffff;
      piVar5[2] = 0;
      *(undefined1 *)(piVar5 + 1) = 1;
      sVar1 = *(short *)(uVar3 + 8);
      piVar5[2] = uVar3;
      *piVar5 = (int)sVar1;
      LOCK();
      *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 1;
      UNLOCK();
      FUN_00993980(piVar5);
    }
  }
  FUN_009932c0();
  FUN_00993170();
  if (local_40 != (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_40);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0097b2c0 @ 0097b2c0 (436 bytes) ---

void __fastcall FUN_0097b2c0(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  local_8 = param_1;
  (**(code **)(*param_1 + 0x5c))(1);
  FUN_0097b000();
  if (((short)param_1[0x2e] != -1) && (*(short *)((int)param_1 + 0xba) != -1)) {
    iVar4 = 0x65;
    do {
      if (param_1[1] != 0) {
        uVar8 = 0;
        pTVar7 = &CText::RTTI_Type_Descriptor;
        pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar2 = FUN_009c0700(iVar4);
        iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
        if (iVar3 == 0) {
          FUN_009bfc70("..\\WorldServerList.cpp",iVar4);
        }
        else if ((short)param_1[0x2e] == *(short *)(iVar3 + 0x1c)) {
          FUN_00979560(iVar4);
          iVar4 = 0xc9;
          do {
            if (param_1[1] != 0) {
              uVar8 = 0;
              pTVar7 = &CText::RTTI_Type_Descriptor;
              pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar5 = 0;
              uVar2 = FUN_009c0700(iVar4);
              iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
              if (iVar3 == 0) {
                FUN_009bfc70("..\\WorldServerList.cpp",iVar4);
              }
              else if ((*(short *)((int)param_1 + 0xba) == *(short *)(iVar3 + 0x1c)) &&
                      (param_1[1] != 0)) {
                uVar8 = 0;
                pTVar7 = &CPicture::RTTI_Type_Descriptor;
                pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar5 = 0;
                uVar2 = FUN_009c0700(iVar4 + 100);
                iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
                piVar1 = local_8;
                if (iVar3 != 0) {
                  local_10 = *(int *)(*(int *)(iVar3 + 8) + 0xc) + -5;
                  local_c = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x10);
                  (**(code **)(*(int *)local_8[0x2b] + 0x10))(&local_10);
                  (**(code **)(*(int *)piVar1[0x2b] + 0x38))(1);
                  return;
                }
                FUN_009bfc70("..\\WorldServerList.cpp",iVar4 + 100);
                param_1 = local_8;
              }
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0xd5);
          return;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x71);
    FUN_00979560(0x65);
    return;
  }
  FUN_00979560(0x65);
  return;
}



// --- FUN_0097b480 @ 0097b480 (1559 bytes) ---

void __thiscall FUN_0097b480(int param_1,int param_2,short param_3)

{
  int *piVar1;
  char cVar2;
  ushort *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined1 uVar8;
  short sVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  char *pcVar14;
  undefined4 uVar15;
  short sVar16;
  char *pcVar17;
  ushort *puVar18;
  uint uVar19;
  undefined1 local_84 [4];
  undefined4 local_80;
  uint local_6c;
  undefined1 local_68 [4];
  undefined4 *local_64;
  undefined4 local_60;
  undefined1 local_5c [8];
  undefined1 local_54 [4];
  undefined2 *local_50;
  undefined2 *local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  undefined1 *local_24;
  int local_20;
  char *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1852d;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_20 = param_1;
  FUN_00979e90();
  sVar16 = param_3;
  if (param_3 < 1) {
    sVar16 = -1;
  }
  sVar9 = (sVar16 / 100 + (sVar16 >> 0xf)) - (short)((longlong)(int)sVar16 * 0x51eb851f >> 0x3f);
  *(short *)(param_1 + 0xc0) = sVar16;
  *(short *)(param_1 + 0xba) = sVar16;
  *(short *)(param_1 + 0xbc) = sVar16;
  *(short *)(param_1 + 0xbe) = sVar9;
  *(short *)(param_1 + 0xb8) = sVar9;
  local_64 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_64 + 0x15) = 1;
  local_64[1] = local_64;
  *local_64 = local_64;
  local_64[2] = local_64;
  local_60 = 0;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_28 = **(int **)(param_2 + 4);
  local_2c = param_2;
  do {
    iVar7 = local_28;
    iVar12 = local_2c;
    local_38 = *(int *)(param_2 + 4);
    if ((local_2c == 0) || (local_2c != param_2)) {
      FUN_004dd294();
    }
    if (iVar7 == local_38) {
      puVar4 = (undefined1 *)(param_1 + 0xe8);
      if (puVar4 != local_68) {
        FUN_00b2a000(local_5c,puVar4,**(undefined4 **)(param_1 + 0xec),puVar4,
                     *(undefined4 **)(param_1 + 0xec));
        FUN_0074a080(local_68);
      }
      if (*(char *)(param_1 + 0xf4) != '\0') {
        local_50 = (undefined2 *)0x0;
        local_4c = (undefined2 *)0x0;
        local_48 = (undefined4 *)0x0;
        local_20 = **(int **)(param_1 + 0xec);
        local_8 = CONCAT31(local_8._1_3_,4);
        local_24 = puVar4;
        while( true ) {
          iVar7 = local_20;
          iVar12 = *(int *)(param_1 + 0xec);
          if ((local_24 == (undefined1 *)0x0) || (local_24 != puVar4)) {
            FUN_004dd294();
          }
          if (iVar7 == iVar12) break;
          if (local_24 == (undefined1 *)0x0) {
            FUN_004dd294();
          }
          if (iVar7 == *(int *)(local_24 + 4)) {
            FUN_004dd294();
          }
          piVar10 = *(int **)(iVar7 + 0x10);
          for (uVar19 = 0;
              (iVar12 = piVar10[0xd], iVar12 != 0 && (uVar19 < (uint)(piVar10[0xe] - iVar12 >> 2)));
              uVar19 = uVar19 + 1) {
            if ((iVar12 == 0) || ((uint)(piVar10[0xe] - iVar12 >> 2) <= uVar19)) {
              FUN_004dd294();
            }
            if (*(short *)(*(int *)(piVar10[0xd] + uVar19 * 4) + 8) == param_3) goto LAB_0097b9e2;
          }
          for (uVar19 = 0;
              (iVar12 = piVar10[0xd], iVar12 != 0 && (uVar19 < (uint)(piVar10[0xe] - iVar12 >> 2)));
              uVar19 = uVar19 + 1) {
            if ((iVar12 == 0) || ((uint)(piVar10[0xe] - iVar12 >> 2) <= uVar19)) {
              FUN_004dd294();
            }
            piVar5 = *(int **)(piVar10[0xd] + uVar19 * 4);
            piVar1 = piVar5 + 1;
            LOCK();
            iVar12 = *piVar1 + -1;
            *piVar1 = iVar12;
            UNLOCK();
            if (iVar12 == 0) {
              (**(code **)(*piVar5 + 4))();
            }
          }
          LOCK();
          iVar12 = piVar10[1] + -1;
          piVar10[1] = iVar12;
          UNLOCK();
          if (iVar12 == 0) {
            (**(code **)(*piVar10 + 4))();
          }
          if (iVar7 == *(int *)(local_24 + 4)) {
            FUN_004dd294();
          }
          puVar6 = local_4c;
          if ((local_50 == (undefined2 *)0x0) ||
             ((uint)((int)local_48 - (int)local_50 >> 1) <=
              (uint)((int)local_4c - (int)local_50 >> 1))) {
            if (local_4c < local_50) {
              FUN_004dd294();
            }
            FUN_005fce90(local_5c,local_54,puVar6,(undefined2 *)(iVar7 + 0xc));
          }
          else {
            *local_4c = *(undefined2 *)(iVar7 + 0xc);
            local_4c = local_4c + 1;
          }
LAB_0097b9e2:
          FUN_00b36cd0();
        }
        uVar19 = 0;
        while (local_50 != (undefined2 *)0x0) {
          if ((uint)((int)local_4c - (int)local_50 >> 1) <= uVar19) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50);
          }
          FUN_0097c260(&local_44,local_50 + uVar19);
          iVar7 = local_38;
          iVar12 = local_3c;
          local_2c = local_44;
          local_28 = local_40;
          while( true ) {
            if ((local_2c == 0) || (local_2c != iVar12)) {
              FUN_004dd294();
            }
            if (local_28 == iVar7) break;
            FUN_00b36cd0();
          }
          FUN_00b2a000(local_5c,local_44,local_40,iVar12,iVar7);
          uVar19 = uVar19 + 1;
        }
      }
      local_8 = 0xffffffff;
      FUN_00b2a000(local_5c,local_68,*local_64,local_68,local_64);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    if (iVar12 == 0) {
      FUN_004dd294();
    }
    if (iVar7 == *(int *)(iVar12 + 4)) {
      FUN_004dd294();
    }
    puVar3 = *(ushort **)(iVar7 + 0x10);
    uVar19 = (int)(short)*puVar3 / 100;
    local_1c = (char *)(uint)*puVar3;
    local_18 = (undefined4 *)(uVar19 & 0xffff);
    local_14 = local_18;
    piVar10 = (int *)FUN_008a7e30(local_5c,&local_14);
    puVar4 = (undefined1 *)*piVar10;
    local_30 = (undefined4 *)piVar10[1];
    local_48 = local_64;
    if ((puVar4 == (undefined1 *)0x0) || (puVar4 != local_68)) {
      FUN_004dd294();
    }
    if (local_30 == local_48) {
LAB_0097b5e0:
      local_14 = (undefined4 *)FUN_004d95b0(0x40);
      local_8._0_1_ = 1;
      if (local_14 == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)0x0;
      }
      else {
        puVar11 = (undefined4 *)FUN_0097c360();
      }
      local_8._0_1_ = 0;
      uVar8 = (undefined1)local_8;
      local_8._0_1_ = 0;
      local_14 = puVar11;
      if (puVar11 != (undefined4 *)0x0) {
        *(short *)(puVar11 + 2) = (short)uVar19;
        *(ushort *)((int)puVar11 + 0x2a) = puVar3[0x27];
        *(ushort *)(puVar11 + 0xb) = 100 - puVar3[0x28];
        iVar12 = FUN_0060ecb0(&DAT_00c5f6ac,0xffffffff,1);
        if (iVar12 == -1) {
          FUN_004095b0(puVar3 + 2,0,0xffffffff);
        }
        else {
          uVar15 = FUN_006030b0(local_84,0,iVar12);
          local_8._0_1_ = 2;
          FUN_004095b0(uVar15,0,0xffffffff);
          local_8._0_1_ = 0;
          if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_80);
          }
        }
        *(undefined2 *)(puVar11 + 10) = 0;
        puVar13 = (uint *)FUN_0084c700(&local_18);
        *puVar13 = (uint)puVar11;
        LOCK();
        puVar11[1] = puVar11[1] + 1;
        UNLOCK();
        uVar8 = (undefined1)local_8;
      }
    }
    else {
      if (puVar4 == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      if (local_30 == *(undefined4 **)(puVar4 + 4)) {
        FUN_004dd294();
      }
      local_14 = (undefined4 *)local_30[4];
      uVar8 = (undefined1)local_8;
      if (local_14 == (undefined4 *)0x0) goto LAB_0097b5e0;
    }
    local_8._0_1_ = uVar8;
    puVar11 = (undefined4 *)FUN_004d95b0(0x54);
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      *puVar11 = NiRefObject::vftable;
      puVar11[1] = 0;
      LOCK();
      DAT_00d6f980 = DAT_00d6f980 + 1;
      UNLOCK();
      *puVar11 = SWorldStreamList::vftable;
      puVar11[9] = 0xf;
      puVar11[8] = 0;
      *(undefined1 *)(puVar11 + 4) = 0;
      puVar11[0x10] = 0xf;
      puVar11[0xf] = 0;
      *(undefined1 *)(puVar11 + 0xb) = 0;
    }
    local_18 = puVar11;
    if (puVar11 != (undefined4 *)0x0) {
      *(undefined2 *)(puVar11 + 2) = local_1c._0_2_;
      puVar11[0x12] = *(undefined4 *)(puVar3 + 0x22);
      *(ushort *)(puVar11 + 0x14) = puVar3[0x26];
      *(ushort *)(puVar11 + 0x13) = puVar3[0x24];
      *(ushort *)(local_14 + 10) = *(short *)(local_14 + 10) + puVar3[0x24];
      FUN_004095b0(puVar3 + 0x12,0,0xffffffff);
      *(ushort *)(puVar11 + 0x11) = puVar3[0x20];
      *(ushort *)((int)puVar11 + 0x4e) = puVar3[0x25];
      iVar12 = FUN_0060ecb0(&DAT_00c5f6ac,0xffffffff,1);
      if (*(int *)(puVar3 + 0xc) - 1U < iVar12 + 1U) {
        pcVar14 = (char *)FUN_004fea80(&DAT_00c48228,(int)*(short *)(puVar11 + 2) / 10);
        local_1c = pcVar14 + 1;
        pcVar17 = pcVar14;
        do {
          cVar2 = *pcVar17;
          pcVar17 = pcVar17 + 1;
        } while (cVar2 != '\0');
        FUN_004096a0(pcVar14,(int)pcVar17 - (int)local_1c);
        if (*(uint *)(puVar3 + 0xe) < 0x10) {
          puVar18 = puVar3 + 4;
        }
        else {
          puVar18 = *(ushort **)(puVar3 + 4);
        }
        uVar15 = FUN_004fea80("Error Stream Name in Server: ID[%d] Name[%s]",(int)(short)*puVar3,
                              puVar18,"error.log","..\\WorldServerList.cpp",0x253);
        FUN_004fe8f0(0,uVar15);
      }
      else {
        uVar15 = FUN_006030b0(local_84,iVar12 + 1U,*(int *)(puVar3 + 0xc));
        local_8._0_1_ = 3;
        FUN_004095b0(uVar15,0,0xffffffff);
        local_8._0_1_ = 0;
        if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_80);
        }
      }
      if ((*(short *)(puVar11 + 0x14) == 0) && (*(short *)((int)puVar11 + 0x4e) == 1)) {
        *(undefined2 *)((int)puVar11 + 0x4e) = 3;
      }
      FUN_0084c690(&local_18);
      LOCK();
      puVar11[1] = puVar11[1] + 1;
      UNLOCK();
    }
    FUN_00b36cd0();
    param_1 = local_20;
  } while( true );
}



// --- FUN_0097bac0 @ 0097bac0 (33 bytes) ---

void FUN_0097bac0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0060e3b0();
  uVar2 = FUN_0060e460(*(undefined2 *)(iVar1 + 0x128),0);
  FUN_0097b480(uVar2);
  return;
}



// --- FUN_0097baf0 @ 0097baf0 (584 bytes) ---

void __thiscall FUN_0097baf0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(short *)(param_1 + 0xba) == -1) {
    param_2 = 0;
    FUN_006d6e20(&param_2,0xc9,"..\\WorldServerList.cpp");
    *(undefined2 *)(param_1 + 0xba) = *(undefined2 *)(param_2 + 0x1c);
    FUN_0097b2c0();
    return;
  }
  iVar4 = 0xc9;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar3 = FUN_009c0700(iVar4);
      local_8 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
      if (local_8 == 0) {
        FUN_009bfc70("..\\WorldServerList.cpp",iVar4);
      }
      else if (*(short *)(param_1 + 0xba) == *(short *)(local_8 + 0x1c)) {
        FUN_008a7e30(&local_10,param_1 + 0xb8);
        iVar1 = *(int *)(param_1 + 0xec);
        if ((local_10 == 0) || (local_10 != param_1 + 0xe8)) {
          FUN_004dd294();
        }
        if (local_c != iVar1) {
          if (local_10 == 0) {
            FUN_004dd294();
          }
          if (local_c == *(int *)(local_10 + 4)) {
            FUN_004dd294();
          }
          iVar1 = *(int *)(*(int *)(local_c + 0x10) + 0x34);
          if (iVar1 == 0) {
            sVar5 = 0;
          }
          else {
            sVar5 = (short)(*(int *)(*(int *)(local_c + 0x10) + 0x38) - iVar1 >> 2);
          }
          if ((char)param_2 != '\0') {
            if (iVar4 == 0xd4) {
              cVar2 = FUN_00993400();
              if (cVar2 == '\0') {
                FUN_009933b0((int)sVar5);
                iVar4 = 0xc9;
              }
              else {
                iVar4 = 0xd4;
              }
            }
            else if (iVar4 == sVar5 + 200) {
              iVar4 = 0xc9;
            }
            else {
              iVar4 = iVar4 + 1;
            }
            FUN_006d6e20(&local_8,iVar4,"..\\WorldServerList.cpp");
            *(undefined2 *)(param_1 + 0xba) = *(undefined2 *)(local_8 + 0x1c);
            FUN_0097b2c0();
            return;
          }
          if (iVar4 == 0xc9) {
            cVar2 = FUN_00993380();
            if (cVar2 == '\0') {
              iVar4 = (int)sVar5;
              if (iVar4 + 0xc9 < 0xd4) {
                iVar4 = iVar4 + 200;
              }
              else {
                FUN_00993440(iVar4);
                iVar4 = 0xd4;
              }
            }
            else {
              iVar4 = 0xc9;
            }
          }
          else {
            iVar4 = iVar4 + -1;
          }
          FUN_006d6e20(&local_8,iVar4,"..\\WorldServerList.cpp");
          *(undefined2 *)(param_1 + 0xba) = *(undefined2 *)(local_8 + 0x1c);
        }
        FUN_0097b2c0();
        return;
      }
    }
    iVar4 = iVar4 + 1;
    if (0xd4 < iVar4) {
      return;
    }
  } while( true );
}



// --- FUN_0097bd40 @ 0097bd40 (566 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0097bd40(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1853f;
  local_10 = ExceptionList;
  piVar1 = *(int **)(*(int *)(DAT_00d71340 + 0xc4) + 0x40);
  ExceptionList = &local_10;
  if (piVar1 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    piVar1[1] = piVar1[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  if (piVar1 != (int *)0x0) {
    if (_DAT_00d71370 < *(float *)(param_1 + 0xc4) ==
        (NAN(_DAT_00d71370) || NAN(*(float *)(param_1 + 0xc4)))) {
      if (*(char *)(param_1 + 0xf4) == '\0') {
        if (((((*(byte *)(piVar1 + 9) & 0x10) != 0) || ((*(byte *)((int)piVar1 + 0x2e) & 4) != 0))
            && (*(char *)(param_1 + 0xe4) == '\0')) && (cVar3 = FUN_0097a920(), cVar3 == '\0')) {
          FUN_0097a5a0();
        }
        if ((*(byte *)((int)piVar1 + 0x22) & 0x80) != 0) {
          *(undefined1 *)(param_1 + 0xe6) = 1;
          FUN_00979870(1);
          *(float *)(param_1 + 0xc4) = _DAT_00d71370 + _DAT_00c4a120;
        }
        if ((*(byte *)(piVar1 + 0xc) & 2) != 0) {
          if ((*(char *)(param_1 + 0xe6) == '\0') || (*(short *)(param_1 + 0xba) != -1)) {
            FUN_0097baf0(0);
          }
          else {
            FUN_00979870(0);
          }
          *(float *)(param_1 + 0xc4) = _DAT_00d71370 + _DAT_00c4a120;
        }
        if ((*(byte *)(piVar1 + 0xc) & 0x40) != 0) {
          if ((*(char *)(param_1 + 0xe6) == '\0') || (*(short *)(param_1 + 0xba) != -1)) {
            FUN_0097baf0(1);
          }
          else {
            FUN_00979870(1);
          }
          *(float *)(param_1 + 0xc4) = _DAT_00d71370 + _DAT_00c4a120;
        }
        if ((*(byte *)(piVar1 + 0xc) & 8) != 0) {
          *(undefined1 *)(param_1 + 0xe6) = 1;
          *(undefined2 *)(param_1 + 0xba) = 0xffff;
          (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
          *(float *)(param_1 + 0xc4) = _DAT_00d71370 + _DAT_00c4a120;
        }
        if (((*(byte *)(piVar1 + 0xc) & 0x10) != 0) && (*(char *)(param_1 + 0xe6) != '\0')) {
          *(undefined1 *)(param_1 + 0xe6) = 0;
          FUN_0097baf0(1);
          *(float *)(param_1 + 0xc4) = _DAT_00d71370 + _DAT_00c4a120;
        }
        FUN_005ec360();
        cVar3 = FUN_005ec040(0x4090);
        if (cVar3 != '\0') {
          uVar4 = FUN_009bf150();
          FUN_0097a1c0(uVar4);
        }
      }
      else if ((((*(byte *)((int)piVar1 + 0x21) & 2) != 0) &&
               ((*(byte *)((int)piVar1 + 0x41) & 2) == 0)) &&
              ((**(code **)(*DAT_00d76b9c + 0xc))(0x3b,0), DAT_00d77938 != (int *)0x0)) {
        (**(code **)(*DAT_00d77938 + 0xa4))();
      }
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
    }
    else {
      LOCK();
      iVar2 = piVar1[1] + -1;
      piVar1[1] = iVar2;
      UNLOCK();
    }
    local_8 = 0xffffffff;
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0097bf80 @ 0097bf80 (657 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_0097bf80(int *param_1,int *param_2)

{
  void **ppvVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_40 [4];
  undefined4 *******local_3c [5];
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18551;
  local_10 = ExceptionList;
  iVar3 = *param_2;
  if (0xb1 < iVar3) {
    if (iVar3 == 0x12a) {
      ExceptionList = &local_10;
      *(undefined1 *)(param_1 + 0x3d) = 1;
      iVar3 = FUN_0060e3b0();
      FUN_0097b480(iVar3 + 300,*(undefined2 *)(iVar3 + 0x128),1);
      if (((short)param_1[0x2e] == -1) || (*(short *)((int)param_1 + 0xba) == -1)) {
        ExceptionList = local_10;
        return 0;
      }
      cVar2 = FUN_006d6e20(&local_14,0x15e,"..\\WorldServerList.cpp");
      if (cVar2 != '\0') {
        uVar4 = FUN_005f96d0(0x2a97);
        FUN_00409840(uVar4);
        local_8 = 0;
        if (*(uint *)(iVar3 + 0x54) < 0x10) {
          iVar3 = iVar3 + 0x40;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x40);
        }
        FUN_004ff500(local_40,&DAT_00c4f13c,iVar3);
        if (local_28 < 0x10) {
          local_3c[0] = local_3c;
        }
        (**(code **)(*local_14 + 0x48))(local_3c[0],DAT_00d44290,1);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      local_24 = 0x3ea;
      local_20 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x1a,&local_24);
      *(undefined1 *)((int)param_1 + 0xd) = 0;
      FUN_0097b2c0();
    }
    else if (iVar3 == 0x3e9) {
      ExceptionList = &local_10;
      *(undefined1 *)(param_1 + 0x39) = 0;
      param_2 = (int *)0xa9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&param_2);
      local_1c = 0xa5;
      local_18 = 0;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_1c);
      FUN_0097b2c0();
      FUN_005ec360();
      cVar2 = FUN_005ec040(0x4090);
      if (cVar2 != '\0') {
        FUN_0097a1c0(1);
        ExceptionList = local_10;
        return 1;
      }
    }
    ExceptionList = local_10;
    return 1;
  }
  ppvVar1 = &local_10;
  if (iVar3 != 0xb1) {
    if (iVar3 != 0xa3) {
      if (iVar3 == 0xa4) {
        ExceptionList = &local_10;
        FUN_005ec360();
        cVar2 = FUN_005ec040(0x4090);
        if (cVar2 != '\0') {
          FUN_0097a1c0(0);
        }
        (**(code **)(*param_1 + 0x5c))(0);
        ExceptionList = local_10;
        return 1;
      }
      if (iVar3 != 0xaf) {
        return 1;
      }
      ExceptionList = &local_10;
      FUN_0097a140((short)param_2[1]);
      ExceptionList = local_10;
      return 1;
    }
    ExceptionList = &local_10;
    *(undefined1 *)(param_1 + 0x39) = 0;
    FUN_0097b480(param_2[1],(short)param_2[2],1);
    ppvVar1 = (void **)ExceptionList;
  }
  ExceptionList = ppvVar1;
  FUN_00979fb0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0097c220 @ 0097c220 (46 bytes) ---

undefined4 * __thiscall FUN_0097c220(undefined4 *param_1,byte param_2)

{
  *param_1 = CPVPServerCheck::vftable;
  DAT_00d77938 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0097c260 @ 0097c260 (102 bytes) ---

void __thiscall FUN_0097c260(int param_1,int *param_2,short *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if (*param_3 < *(short *)(puVar1 + 3)) {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[2];
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar1[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar1[1];
    do {
      if (*(short *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        puVar1 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  param_2[1] = (int)puVar1;
  *param_2 = param_1;
  param_2[2] = param_1;
  param_2[3] = (int)puVar4;
  return;
}



// --- FUN_0097c2d0 @ 0097c2d0 (83 bytes) ---

int __fastcall FUN_0097c2d0(undefined4 *param_1)

{
  int iVar1;
  
  if (0xf < (uint)param_1[0x10]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xb]);
  }
  param_1[0x10] = 0xf;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  if (0xf < (uint)param_1[9]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[4]);
  }
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = NiRefObject::vftable;
  LOCK();
  iVar1 = DAT_00d6f980;
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return iVar1;
}



// --- FUN_0097c330 @ 0097c330 (35 bytes) ---

undefined4 __thiscall FUN_0097c330(undefined4 param_1,byte param_2)

{
  FUN_0097c2d0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x54);
  }
  return param_1;
}



// --- FUN_0097c360 @ 0097c360 (96 bytes) ---

void __fastcall FUN_0097c360(undefined4 *param_1)

{
  *param_1 = NiRefObject::vftable;
  param_1[1] = 0;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + 1;
  UNLOCK();
  *param_1 = SWorldServerList::vftable;
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}



// --- FUN_0097c3c0 @ 0097c3c0 (77 bytes) ---

void __fastcall FUN_0097c3c0(undefined4 *param_1)

{
  if (param_1[0xd] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0xd]);
  }
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (0xf < (uint)param_1[9]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[4]);
  }
  param_1[9] = 0xf;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = NiRefObject::vftable;
  LOCK();
  DAT_00d6f980 = DAT_00d6f980 + -1;
  UNLOCK();
  return;
}



// --- FUN_0097c420 @ 0097c420 (35 bytes) ---

undefined4 __thiscall FUN_0097c420(undefined4 param_1,byte param_2)

{
  FUN_0097c3c0();
  if ((param_2 & 1) != 0) {
    FUN_004d9690(param_1,0x40);
  }
  return param_1;
}



// --- FUN_0097c450 @ 0097c450 (30 bytes) ---

undefined4 __thiscall FUN_0097c450(undefined4 param_1,byte param_2)

{
  FUN_0097add0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0097c480 @ 0097c480 (116 bytes) ---

undefined4 * __thiscall FUN_0097c480(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18588;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CLoginDlg::vftable;
  param_1[0x34] = param_2;
  local_8 = 0;
  DAT_00d77940 = param_1;
  FUN_009bf470(0,0);
  FUN_009bf470(1,0);
  FUN_009bf470(0x11,0);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0097c520 @ 0097c520 (203 bytes) ---

undefined4 * __fastcall FUN_0097c520(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1859a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  local_8 = 0;
  *param_1 = CLoginWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x32) = 1;
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  *(undefined1 *)((int)param_1 + 0xca) = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  FUN_009c0290(0x3a);
  FUN_009bf5a0();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0097c5f0 @ 0097c5f0 (91 bytes) ---

void __fastcall FUN_0097c5f0(int param_1)

{
  if (*(int *)(param_1 + 0xcc) == 1000) {
    FUN_009d2b70(0);
    FUN_009bb490(*(undefined4 *)(param_1 + 0xa8));
    *(undefined4 *)(param_1 + 0xcc) = 2000;
  }
  else if (*(int *)(param_1 + 0xcc) == 2000) {
    FUN_009d2b70(0);
    FUN_009bb490(*(undefined4 *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xcc) = 1000;
    return;
  }
  return;
}



// --- FUN_0097c650 @ 0097c650 (522 bytes) ---

void __fastcall FUN_0097c650(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(param_1[0x34]) {
  case 1:
    (**(code **)(*DAT_00d76b9c + 0xc))(0x3b,1);
    (**(code **)(*DAT_00d76b9c + 0xc))(0x3d,1);
    (**(code **)(*DAT_00d76b9c + 0xc))(0x3c,1);
    local_8 = 0xa4;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_8);
    FUN_005ec360();
    cVar1 = FUN_005ec040(0x24);
    if ((cVar1 == '\0') && (cVar1 = FUN_0060e4b0(), cVar1 == '\0')) {
      if (DAT_00d7592c == 6) {
        FUN_00a33540();
        DAT_00d75930 = 2;
        break;
      }
      if (DAT_00d7592c == 5) {
        DAT_00d75930 = 3;
        break;
      }
      if ((DAT_00d7592c != 8) && (DAT_00d7592c != 7)) break;
      piVar2 = *(int **)(DAT_00d7b87c + 0x68);
    }
    else {
      piVar2 = *(int **)(DAT_00d7b87c + 0x68);
    }
    (**(code **)(*piVar2 + 4))();
    break;
  case 2:
    local_18 = 0xa5;
    local_14 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3d,&local_18);
    break;
  case 3:
    local_c = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3b,&local_c);
    (**(code **)(*param_1 + 0xa4))();
    return;
  case 6:
    ShellExecuteA((HWND)0x0,"open","http://pwd.sdo.com/ptinfo/PTInfo/FillAdultInfo.aspx",(LPCSTR)0x0
                  ,(LPCSTR)0x0,0);
    (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 4))();
    (**(code **)(*param_1 + 0xa4))();
    return;
  case 7:
    ShellExecuteA((HWND)0x0,"open","http://aig.sdo.com/userinfointro.html",(LPCSTR)0x0,(LPCSTR)0x0,0
                 );
  case 5:
    (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 4))();
    (**(code **)(*param_1 + 0xa4))();
    return;
  case 0x83:
    local_10 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_10);
  }
  local_10 = 0xa2;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_10);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0097c900 @ 0097c900 (124 bytes) ---

void __fastcall FUN_0097c900(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c185ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CLoginWnd::vftable;
  local_8 = 0;
  if (DAT_00d77940 != (int *)0x0) {
    (**(code **)(*DAT_00d77940 + 0xa4))();
  }
  iVar1 = param_1[0x3a];
  if (iVar1 != 0) {
    FUN_009b76f0();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0097c990 @ 0097c990 (546 bytes) ---

void __thiscall FUN_0097c990(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = (param_3 - param_2) + -0xa8;
  piVar5 = (int *)0x0;
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  piVar4 = (int *)0x0;
  param_3 = 0;
  local_8 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(2);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",2);
    }
    else {
      local_10 = *(int *)(piVar4[2] + 0xc);
      local_c = param_2;
      (**(code **)(*piVar4 + 0x10))(&local_10);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(100);
    piVar5 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",100);
    }
    else {
      if (piVar4 != (int *)0x0) {
        param_3 = *(int *)(piVar4[2] + 0x18);
      }
      local_10 = *(int *)(piVar5[2] + 0xc);
      local_c = param_3 + iVar2;
      (**(code **)(*piVar5 + 0x10))(&local_10);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(3);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",3);
    }
    else {
      if (piVar5 != (int *)0x0) {
        param_3 = *(int *)(piVar5[2] + 0x18);
      }
      local_10 = *(int *)(piVar4[2] + 0xc);
      local_c = param_3 + iVar2;
      (**(code **)(*piVar4 + 0x10))(&local_10);
    }
  }
  if (*(int *)(local_8 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(200);
    piVar5 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar5 == (int *)0x0) {
      FUN_009bfc70("..\\LoginWnd.cpp",200);
    }
    else {
      if (piVar4 != (int *)0x0) {
        param_3 = *(int *)(piVar4[2] + 0x18);
      }
      local_10 = *(int *)(piVar5[2] + 0xc);
      local_c = param_3 + iVar2;
      (**(code **)(*piVar5 + 0x10))(&local_10);
      iVar1 = (*(int **)(local_8 + 0xb4))[2];
      local_c = *(int *)(piVar5[2] + 0x18) + iVar2;
      local_10 = ((DAT_00d71354 - *(int *)(iVar1 + 0x14)) + *(int *)(iVar1 + 0xc)) / 2;
      (**(code **)(**(int **)(local_8 + 0xb4) + 0x10))(&local_10);
    }
  }
  return;
}



// --- FUN_0097cbc0 @ 0097cbc0 (110 bytes) ---

void __thiscall FUN_0097cbc0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 300;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\LoginWnd.cpp",iVar3);
      }
      else {
        FUN_009c0f00(param_2);
      }
    }
    iVar3 = iVar3 + 100;
  } while (iVar3 < 0x1f5);
  return;
}



// --- FUN_0097cc30 @ 0097cc30 (127 bytes) ---

undefined4 __thiscall FUN_0097cc30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CPicture::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(50000);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))(param_2);
      FUN_009b7520(param_2);
      return *(undefined4 *)(piVar2[2] + 0x14);
    }
    FUN_009bfc70("..\\LoginWnd.cpp",50000);
  }
  return 0;
}



// --- FUN_0097ccb0 @ 0097ccb0 (243 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0097ccb0(int param_1)

{
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (NAN(*(float *)(param_1 + 0xd4)) != (*(float *)(param_1 + 0xd4) == 0.0)) {
    return;
  }
  if (_DAT_00d7136c < *(float *)(param_1 + 0xd4) + _DAT_00c46898) {
    local_14 = (_DAT_00d7136c - *(float *)(param_1 + 0xd4)) * _DAT_00c48c30;
    local_10 = local_14;
    local_c = local_14;
    local_8 = local_14;
    (**(code **)(**(int **)(param_1 + 4) + 0x20))(&local_14);
    if (DAT_00d75734 == 0) {
      FUN_005ef100();
    }
    FUN_005f3580(&local_14);
    FUN_009b7520(0);
    return;
  }
  *(undefined4 *)(param_1 + 0xd4) = 0;
  (**(code **)(**(int **)(param_1 + 4) + 0x20))(&DAT_00cae1e8);
  if (DAT_00d75734 == 0) {
    FUN_005ef100();
  }
  FUN_005f3580(&DAT_00cae1e8);
  FUN_009b7520(*(undefined1 *)(param_1 + 0xdd));
  SetFocus(DAT_00d71348);
  *(undefined1 *)(param_1 + 0xdc) = 1;
  return;
}



// --- FUN_0097cdb0 @ 0097cdb0 (72 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0097cdb0(int param_1)

{
  float fVar1;
  char cVar2;
  
  cVar2 = FUN_009bf150();
  if (cVar2 != '\0') {
    FUN_0097ccb0();
  }
  if ((2 < *(int *)(param_1 + 0xd0)) &&
     (fVar1 = *(float *)(param_1 + 0xd8) + _DAT_00c9216c,
     fVar1 < _DAT_00d7136c != (NAN(fVar1) || NAN(_DAT_00d7136c)))) {
    (**(code **)(**(int **)(DAT_00d7b87c + 0x68) + 4))();
  }
  return;
}




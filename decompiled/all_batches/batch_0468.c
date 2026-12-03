// === GrandFantasia.exe FULL DECOMPILE batch_0468.c (funcs 18681..18720 / 52225) ===

// --- FUN_008f5780 @ 008f5780 (24 bytes) ---

undefined4 * __fastcall FUN_008f5780(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CCheckToStrengthenTransferBindDlg::vftable;
  DAT_00d7771c = param_1;
  return param_1;
}



// --- FUN_008f57c0 @ 008f57c0 (24 bytes) ---

undefined4 * __fastcall FUN_008f57c0(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CCheckToStrengthenTransferDlg::vftable;
  DAT_00d77724 = param_1;
  return param_1;
}



// --- FUN_008f5800 @ 008f5800 (127 bytes) ---

undefined4 * __fastcall FUN_008f5800(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c143b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CStrengthenTransferWnd::vftable;
  FUN_009c0290(199);
  FUN_009bf5a0();
  if (DAT_00d77720 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CStrengthenTransferWnd!","UI.log",
                 "..\\StrengthenTransferWnd.cpp",0x78);
  }
  DAT_00d77720 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008f5880 @ 008f5880 (83 bytes) ---

undefined4 __thiscall FUN_008f5880(int param_1,int param_2)

{
  if (*(char *)(param_1 + 0xc4) == '\0') {
    if (param_2 == 0) {
      FUN_004fe8f0(0,"ERROR : null drag source!","UI.log","..\\StrengthenTransferWnd.cpp",0x104);
    }
    else if ((*(int *)(*(int *)(param_2 + 8) + 4) - 40000U < 3) && (*(int *)(param_2 + 0x1c) != 0))
    {
      return 1;
    }
  }
  return 0;
}



// --- FUN_008f58e0 @ 008f58e0 (74 bytes) ---

undefined4 FUN_008f58e0(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if (param_1 - 40000U < 3) {
    param_1 = 0;
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\StrengthenTransferWnd.cpp");
    if (cVar2 != '\0') {
      *param_2 = (*(int *)(param_1 + 0x1c) != 0) + 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_008f5930 @ 008f5930 (250 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008f5930(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) || (_DAT_0000001c != 0)) {
    iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
    if (iVar1 == 40000) {
      if ((DAT_00d76c38 != 0) && (*(short *)(param_1 + 0xc6) != -1)) {
        FUN_006deaf0(*(short *)(param_1 + 0xc6),*(undefined2 *)(param_1 + 200),0);
      }
      *(undefined2 *)(param_1 + 0xc6) = 0xffff;
      *(undefined2 *)(param_1 + 200) = 0xffff;
    }
    else if (iVar1 == 0x9c41) {
      if ((DAT_00d76c38 != 0) && (*(short *)(param_1 + 0xca) != -1)) {
        FUN_006deaf0(*(short *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc),0);
      }
      *(undefined2 *)(param_1 + 0xca) = 0xffff;
      *(undefined2 *)(param_1 + 0xcc) = 0xffff;
    }
    else if (iVar1 == 0x9c42) {
      if ((DAT_00d76c38 != 0) && (*(short *)(param_1 + 0xce) != -1)) {
        FUN_006deaf0(*(short *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0),0);
      }
      *(undefined2 *)(param_1 + 0xce) = 0xffff;
      *(undefined2 *)(param_1 + 0xd0) = 0xffff;
    }
    FUN_006d1940(param_2);
    FUN_009c39f0(0xffffffff,0xffffff,0);
  }
  return;
}



// --- FUN_008f5a30 @ 008f5a30 (407 bytes) ---

void __fastcall FUN_008f5a30(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c143ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CStrengthenTransferWnd::vftable;
  local_8 = 0;
  if (DAT_00d77724 != (int *)0x0) {
    (**(code **)(*DAT_00d77724 + 0xa4))();
  }
  if (param_1[1] != 0) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(40000);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    param_1[0x2e] = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\StrengthenTransferWnd.cpp",40000);
    }
    if (param_1[0x2e] != 0) {
      FUN_008f5930(param_1[0x2e]);
    }
  }
  if (param_1[1] != 0) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x9c41);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    param_1[0x2e] = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\StrengthenTransferWnd.cpp",0x9c41);
    }
    if (param_1[0x2e] != 0) {
      FUN_008f5930(param_1[0x2e]);
    }
  }
  if (param_1[1] != 0) {
    uVar6 = 0;
    pTVar5 = &CSlot::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(0x9c42);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    param_1[0x2e] = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\StrengthenTransferWnd.cpp",0x9c42);
    }
    if (param_1[0x2e] != 0) {
      FUN_008f5930(param_1[0x2e]);
    }
  }
  FUN_00634420(0x3d);
  DAT_00d77720 = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008f5bd0 @ 008f5bd0 (429 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008f5d5f) */

byte __thiscall FUN_008f5bd0(int param_1,undefined4 param_2)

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
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c143dc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    local_8 = 0;
    bVar2 = FUN_006e3de0(param_1 + 0xc0,31000,"..\\StrengthenTransferWnd.cpp");
    bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),20000,0x314a,"..\\StrengthenTransferWnd.cpp");
    bVar4 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),21000,0x314b,"..\\StrengthenTransferWnd.cpp");
    bVar5 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x5209,0x315a,"..\\StrengthenTransferWnd.cpp")
    ;
    bVar6 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x520a,0x314c,"..\\StrengthenTransferWnd.cpp")
    ;
    bVar7 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),22000,0x314e,"..\\StrengthenTransferWnd.cpp");
    bVar8 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x55f1,0x314d,"..\\StrengthenTransferWnd.cpp")
    ;
    bVar9 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),31000,0x314f,"..\\StrengthenTransferWnd.cpp");
    bVar10 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7919,0x128,"..\\StrengthenTransferWnd.cpp")
    ;
    bVar10 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
    if (bVar10 != 0) {
      *(undefined1 *)(param_1 + 0xc4) = 0;
      *(undefined2 *)(param_1 + 0xce) = 0xffff;
      *(undefined2 *)(param_1 + 0xca) = 0xffff;
      *(undefined2 *)(param_1 + 0xc6) = 0xffff;
      *(undefined2 *)(param_1 + 0xd0) = 0xffff;
      *(undefined2 *)(param_1 + 0xcc) = 0xffff;
      *(undefined2 *)(param_1 + 200) = 0xffff;
      FUN_009c0f00(3);
      FUN_009bfcb0();
    }
    ExceptionList = local_10;
    return bVar10;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008f5d80 @ 008f5d80 (269 bytes) ---

undefined4 __thiscall
FUN_008f5d80(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  if (2 < param_3 - 40000U) {
    return 0;
  }
  cVar1 = FUN_006e3e40((int *)(param_1 + 0xb8),param_3,"..\\StrengthenTransferWnd.cpp");
  if (cVar1 == '\0') {
    return 0;
  }
  *param_2 = 1;
  if (*(int *)(*(int *)(param_1 + 0xb8) + 0x1c) == 0) {
    if (param_3 == 40000) {
      uVar5 = 0x316f;
    }
    else if (param_3 == 0x9c41) {
      uVar5 = 0x30b;
    }
    else {
      if (param_3 != 0x9c42) {
        return 0;
      }
      uVar5 = 0x3170;
    }
    uVar5 = FUN_005f96d0(uVar5);
    FUN_005000d0(uVar5);
  }
  else {
    FUN_00604210();
    if (param_3 == 40000) {
      uVar2 = *(undefined2 *)(param_1 + 200);
      uVar4 = *(undefined2 *)(param_1 + 0xc6);
    }
    else if (param_3 == 0x9c41) {
      uVar2 = *(undefined2 *)(param_1 + 0xcc);
      uVar4 = *(undefined2 *)(param_1 + 0xca);
    }
    else {
      if (param_3 != 0x9c42) {
        return 0;
      }
      uVar2 = *(undefined2 *)(param_1 + 0xd0);
      uVar4 = *(undefined2 *)(param_1 + 0xce);
    }
    iVar3 = FUN_00694510(uVar4,uVar2);
    if (iVar3 == 0) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x5c) == 0) {
      return 0;
    }
    if (param_5 != 0) {
      *(int *)(param_5 + 0x48) = iVar3;
      return 1;
    }
  }
  return 1;
}



// --- FUN_008f5e90 @ 008f5e90 (1028 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_008f5e90(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *******pppppppuVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  char local_74 [64];
  undefined4 *******local_34 [4];
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  short *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c143f6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) == 0) {
    ExceptionList = local_10;
    return;
  }
  if ((((*(short *)(param_1 + 0xc6) == -1) || (*(short *)(param_1 + 0xca) == -1)) ||
      (*(short *)(param_1 + 0xce) == -1)) || (*(char *)(param_1 + 0xc4) != '\0')) {
    uVar8 = 3;
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0xc0) + 0x3c) != 3) goto LAB_008f5f06;
    uVar8 = 0;
  }
  FUN_009c0f00(uVar8);
LAB_008f5f06:
  iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc));
  local_1c = iVar3;
  local_14 = (short *)FUN_00694510(*(undefined2 *)(param_1 + 0xc6),*(undefined2 *)(param_1 + 200));
  iVar7 = 0;
  if ((iVar3 != 0) &&
     (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c)), iVar3 != 0)) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar3 + 0x184));
  }
  local_18 = 0;
  cVar2 = FUN_0070b390(&local_18,50000,"..\\StrengthenTransferWnd.cpp");
  if (cVar2 != '\0') {
    if (iVar7 == 0) {
      FUN_009c5940();
    }
    else {
      FUN_009c98d0(iVar7 + 0x110);
    }
  }
  puVar1 = (undefined4 *)(param_1 + 0xa8);
  cVar2 = FUN_006d6e20(puVar1,23000,"..\\StrengthenTransferWnd.cpp");
  if (cVar2 != '\0') {
    (**(code **)(*(int *)*puVar1 + 0x4c))();
  }
  cVar2 = FUN_006d6e20(puVar1,0x59d9,"..\\StrengthenTransferWnd.cpp");
  if (cVar2 != '\0') {
    (**(code **)(*(int *)*puVar1 + 0x4c))();
  }
  cVar2 = FUN_006d6e20(puVar1,0x59da,"..\\StrengthenTransferWnd.cpp");
  if (cVar2 != '\0') {
    (**(code **)(*(int *)*puVar1 + 0x4c))();
  }
  cVar2 = FUN_006d6e20(puVar1,0x59db,"..\\StrengthenTransferWnd.cpp");
  if (cVar2 != '\0') {
    (**(code **)(*(int *)*puVar1 + 0x4c))();
  }
  cVar2 = FUN_006d6e20(puVar1,0x59dc,"..\\StrengthenTransferWnd.cpp");
  if (cVar2 != '\0') {
    (**(code **)(*(int *)*puVar1 + 0x4c))();
  }
  cVar2 = FUN_006d6e20(puVar1,0x59dd,"..\\StrengthenTransferWnd.cpp");
  if (cVar2 != '\0') {
    (**(code **)(*(int *)*puVar1 + 0x4c))();
  }
  cVar2 = FUN_006d6e20(puVar1,0x59de,"..\\StrengthenTransferWnd.cpp");
  if (cVar2 != '\0') {
    (**(code **)(*(int *)*puVar1 + 0x4c))();
  }
  if ((local_1c != 0) && (local_14 != (short *)0x0)) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_1c + 0x5c));
    (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)((int)local_14 + 0x5c));
    if ((*(ushort *)(iVar3 + 0x220) & 1) != 0) {
      local_74[1] = '\0';
      local_74[2] = '\0';
      local_74[3] = '\0';
      local_74[4] = '\0';
      local_74[5] = '\0';
      local_74[6] = '\0';
      local_74[7] = '\0';
      local_74[8] = '\0';
      local_74[9] = '\0';
      local_74[10] = '\0';
      local_74[0xb] = '\0';
      local_74[0xc] = '\0';
      local_74[0xd] = '\0';
      local_74[0xe] = '\0';
      local_74[0xf] = '\0';
      local_74[0x10] = '\0';
      local_74[0x11] = '\0';
      local_74[0x12] = '\0';
      local_74[0x13] = '\0';
      local_74[0x14] = '\0';
      local_74[0x15] = '\0';
      local_74[0x16] = '\0';
      local_74[0x17] = '\0';
      local_74[0x18] = '\0';
      local_74[0x19] = '\0';
      local_74[0x1a] = '\0';
      local_74[0x1b] = '\0';
      local_74[0x1c] = '\0';
      local_74[0x1d] = '\0';
      local_74[0x1e] = '\0';
      local_74[0x1f] = 0;
      local_74[0] = '\0';
      _sprintf_s(local_74,0x20,"+%hd",(int)*(short *)((int)local_14 + 0xa6));
      uVar8 = FUN_005f96d0(0x3152);
      FUN_00409840(uVar8);
      local_8 = 0;
      FUN_005efb80(local_74);
      cVar2 = FUN_006d6e20(puVar1,23000,"..\\StrengthenTransferWnd.cpp");
      if (cVar2 != '\0') {
        FUN_006d5370(local_74 + 0x20,DAT_00d44290,1);
      }
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    if ((*(ushort *)(iVar3 + 0x220) & 2) != 0) {
      local_14 = (short *)((int)local_14 + 0x60);
      local_18 = 0;
      do {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x315c);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          pcVar6 = (char *)(iVar3 + 4);
        }
        else {
          pcVar6 = *(char **)(iVar3 + 4);
        }
        local_20 = 0xf;
        local_24 = 0;
        local_34[0] = (undefined4 *******)((uint)local_34[0] & 0xffffff00);
        pcVar4 = pcVar6;
        do {
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
        local_8 = 1;
        if (*local_14 != -1) {
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*local_14);
          if (iVar3 != 0) {
            FUN_004095b0(iVar3 + 0x88,0,0xffffffff);
          }
          cVar2 = FUN_006d6e20(puVar1,local_18 + 0x59d9,"..\\StrengthenTransferWnd.cpp");
          if (cVar2 != '\0') {
            pppppppuVar5 = local_34[0];
            if (local_20 < 0x10) {
              pppppppuVar5 = local_34;
            }
            (**(code **)(*(int *)*puVar1 + 0x48))(pppppppuVar5,DAT_00d44290,1);
          }
        }
        local_8 = 0xffffffff;
        if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34[0]);
        }
        local_14 = local_14 + 1;
        local_18 = local_18 + 1;
      } while (local_18 < 6);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008f62a0 @ 008f62a0 (405 bytes) ---

undefined4 FUN_008f62a0(uint param_1,uint param_2,short param_3)

{
  int iVar1;
  undefined1 local_38 [4];
  undefined4 ***local_34 [5];
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14408;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar1 = FUN_00694510(param_1,param_2);
  if (iVar1 != 0) {
    if ((*(byte *)(iVar1 + 0x91) & 0x60) == 0) {
      ExceptionList = local_10;
      return 0;
    }
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28ad);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = 0;
    iVar1 = FUN_006c3f30();
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_004ff500(local_38,&DAT_00c4f13c,iVar1);
    local_14 = local_34[0];
    if (local_20 < 0x10) {
      local_14 = local_34;
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    (**(code **)(*DAT_00d76b9c + 8))(0x71);
    local_18 = param_1 & 0xffff;
    local_14 = (undefined4 ***)(param_2 & 0xffff);
    local_1c = 0x12;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
    local_14 = (undefined4 ***)(int)param_3;
    local_18 = 0xf5;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
    local_18 = 0x10b;
    local_14 = (undefined4 ***)0xd;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008f6440 @ 008f6440 (679 bytes) ---

void __fastcall FUN_008f6440(int param_1)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_5c [32];
  undefined4 *****local_3c [5];
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1442d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) != 0) {
    if (DAT_00d77724 != (int *)0x0) {
      (**(code **)(*DAT_00d77724 + 0x5c))(1);
      FUN_009ce170();
      ExceptionList = local_10;
      return;
    }
    iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc));
    local_14 = FUN_00694510(*(undefined2 *)(param_1 + 0xc6),*(undefined2 *)(param_1 + 200));
    iVar4 = FUN_00694510(*(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0));
    if (((iVar3 != 0) && (local_14 != 0)) && (iVar4 != 0)) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_14 + 0x5c));
      local_18 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
      if (((iVar3 != 0) && (iVar5 != 0)) && (local_18 != 0)) {
        sVar1 = *(short *)(iVar3 + 0x21c);
        if ((sVar1 == 0) || (uVar6 = FUN_006c37b0(), (int)sVar1 <= (int)(uVar6 & 0xffff))) {
          sVar1 = *(short *)(iVar3 + 0x21e);
          if (((sVar1 == 0) || (uVar6 = FUN_006c37b0(), (int)sVar1 <= (int)(uVar6 & 0xffff))) &&
             ((*(short *)(iVar3 + 0x21a) == 0 ||
              ((short)(ushort)*(byte *)(local_18 + 0xbc) <= *(short *)(iVar3 + 0x21a))))) {
            uVar8 = FUN_005f96d0(0x3159);
            FUN_00409840(uVar8);
            local_8 = 0;
            local_18 = FUN_00401370(0xd0);
            local_8._0_1_ = 1;
            if (local_18 == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = FUN_008f57c0();
            }
            local_8._0_1_ = 0;
            uVar2 = (undefined1)local_8;
            local_8._0_1_ = 0;
            if (iVar3 != 0) {
              local_24 = 0;
              local_20 = 0;
              if (local_28 < 0x10) {
                local_3c[0] = local_3c;
              }
              FUN_00409840(local_3c[0]);
              local_8._0_1_ = 2;
              FUN_009d02a0(local_5c,&local_24,3,0,8,0,0,0);
              local_8._0_1_ = 0;
              FUN_006703d0();
              uVar9 = 0;
              uVar8 = FUN_005f96d0(0x24f);
              uVar7 = FUN_005f96d0(0x127);
              FUN_009ce5a0(uVar7,uVar8,uVar9);
              FUN_009ce170();
              *(undefined1 *)(iVar3 + 0xbe) = 1;
              uVar2 = (undefined1)local_8;
            }
            local_8._0_1_ = uVar2;
            FUN_006703d0();
            ExceptionList = local_10;
            return;
          }
          uVar8 = 0x3156;
        }
        else {
          uVar8 = 0x3155;
        }
        local_18 = FUN_005f96d0(uVar8);
        local_1c = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_1c);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008f66f0 @ 008f66f0 (588 bytes) ---

undefined4 __fastcall FUN_008f66f0(int param_1)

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
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14452;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3592);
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
  iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0));
  if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x91) & 0x18) == 0)) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    if (iVar5 != 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
      if ((*(byte *)(iVar3 + 0xac) & 4) == 0) {
        iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc));
        if (iVar3 != 0) {
          iVar3 = FUN_006a1fd0();
          if (iVar3 != 0) {
            iVar3 = FUN_006a1fd0();
            if ((*(byte *)(iVar3 + 0xb0) & 0x20) != 0) {
              if (DAT_00d7771c != (int *)0x0) {
                (**(code **)(*DAT_00d7771c + 0x5c))(1);
                FUN_009ce170();
                FUN_006703d0();
                ExceptionList = local_10;
                return 1;
              }
              local_14 = FUN_00401370(0xd0);
              local_8._0_1_ = 1;
              if (local_14 == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = FUN_008f5780();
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
        FUN_006703d0();
        ExceptionList = local_10;
        return 0;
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



// --- FUN_008f6940 @ 008f6940 (186 bytes) ---

undefined4 FUN_008f6940(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (uVar1 < 0x7919) {
    if (uVar1 == 31000) {
      FUN_008f6440();
      FUN_008f5e90();
      return 1;
    }
    if (uVar1 == 30000) {
      local_20 = 0xd8;
      local_1c = 199;
      local_18 = 0x3153;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
      return 1;
    }
    if (uVar1 != 0x7531) {
      return 1;
    }
    local_c = 0x3ea;
    local_8 = 1;
    puVar2 = &local_c;
  }
  else {
    if (uVar1 != 0x7919) {
      return 1;
    }
    local_14 = 0x3ea;
    local_10 = 1;
    puVar2 = &local_14;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(199,puVar2);
  return 1;
}



// --- FUN_008f6a00 @ 008f6a00 (152 bytes) ---

undefined4 __thiscall FUN_008f6a00(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 40000) {
    cVar2 = FUN_006e3e40((undefined4 *)(param_1 + 0xb8),40000,"..\\StrengthenTransferWnd.cpp");
    if (cVar2 == '\0') goto LAB_008f6a89;
    uVar3 = *(undefined4 *)(param_1 + 0xb8);
  }
  else if (iVar1 == 0x9c41) {
    cVar2 = FUN_006e3e40((undefined4 *)(param_1 + 0xb8),0x9c41,"..\\StrengthenTransferWnd.cpp");
    if (cVar2 == '\0') goto LAB_008f6a89;
    uVar3 = *(undefined4 *)(param_1 + 0xb8);
  }
  else {
    if (iVar1 != 0x9c42) {
      return 1;
    }
    cVar2 = FUN_006e3e40((undefined4 *)(param_1 + 0xb8),0x9c42,"..\\StrengthenTransferWnd.cpp");
    if (cVar2 == '\0') goto LAB_008f6a89;
    uVar3 = *(undefined4 *)(param_1 + 0xb8);
  }
  FUN_008f5930(uVar3);
LAB_008f6a89:
  FUN_008f5e90();
  return 1;
}



// --- FUN_008f6aa0 @ 008f6aa0 (635 bytes) ---

undefined4 __thiscall FUN_008f6aa0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 local_44 [4];
  undefined4 ***local_40 [5];
  uint local_2c;
  undefined4 local_28;
  undefined4 ***local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14464;
  local_10 = ExceptionList;
  iVar2 = *param_2;
  if (iVar2 < 0xd8) {
    if (iVar2 == 0xd7) {
      ExceptionList = &local_10;
      *(undefined1 *)(param_1 + 0xc4) = 1;
      FUN_008f5e90();
      ExceptionList = local_10;
      return 1;
    }
    if (iVar2 == 0xd5) {
      iVar2 = param_2[1];
      if ((short)iVar2 == 0) {
        ExceptionList = &local_10;
        local_1c = FUN_005f96d0(0x3157);
        local_20 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
      }
      else {
        ExceptionList = &local_10;
        uVar4 = FUN_005f96d0(0x3158);
        FUN_00409840(uVar4);
        local_8 = 0;
        FUN_004ff500(local_44,&DAT_00c9746c,(int)(short)iVar2);
        if (local_2c < 0x10) {
          local_40[0] = local_40;
        }
        local_28 = 3;
        local_24 = local_40[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      puVar1 = (undefined4 *)(param_1 + 0xb8);
      *(undefined1 *)(param_1 + 0xc4) = 0;
      cVar3 = FUN_006e3e40(puVar1,40000,"..\\StrengthenTransferWnd.cpp");
      if (cVar3 != '\0') {
        FUN_008f5930(*puVar1);
      }
      cVar3 = FUN_006e3e40(puVar1,0x9c41,"..\\StrengthenTransferWnd.cpp");
      if (cVar3 != '\0') {
        FUN_008f5930(*puVar1);
      }
      cVar3 = FUN_006e3e40(puVar1,0x9c42,"..\\StrengthenTransferWnd.cpp");
      if (cVar3 != '\0') {
        FUN_008f5930(*puVar1);
      }
      FUN_009c0f00(3);
      FUN_008f5e90();
      ExceptionList = local_10;
      return 1;
    }
    if (iVar2 == 0xd6) {
      ExceptionList = &local_10;
      if ((char)param_2[1] != '\0') {
        ExceptionList = &local_10;
        local_14 = FUN_005f96d0(0x315e);
        local_18 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      }
      *(undefined1 *)(param_1 + 0xc4) = 0;
      FUN_008f5e90();
      ExceptionList = local_10;
      return 1;
    }
  }
  else if (iVar2 == 0x3ea) {
    puVar1 = (undefined4 *)(param_1 + 0xb8);
    ExceptionList = &local_10;
    cVar3 = FUN_006e3e40(puVar1,40000,"..\\StrengthenTransferWnd.cpp");
    if (cVar3 != '\0') {
      FUN_008f5930(*puVar1);
    }
    cVar3 = FUN_006e3e40(puVar1,0x9c41,"..\\StrengthenTransferWnd.cpp");
    if (cVar3 != '\0') {
      FUN_008f5930(*puVar1);
    }
    cVar3 = FUN_006e3e40(puVar1,0x9c42,"..\\StrengthenTransferWnd.cpp");
    if (cVar3 != '\0') {
      FUN_008f5930(*puVar1);
    }
    FUN_009bca80(param_1,0);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008f6d20 @ 008f6d20 (97 bytes) ---

uint __thiscall FUN_008f6d20(int param_1,char param_2)

{
  uint uVar1;
  
  if (param_2 == '\0') {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    uVar1 = ___RTDynamicCast(*(undefined4 *)(DAT_00d76c00 + 8),0,&CWnd::RTTI_Type_Descriptor,
                             &CSlot::RTTI_Type_Descriptor,0);
    if ((uVar1 == 0) || (DAT_00d779dc == 0)) goto LAB_008f6d7a;
    if (DAT_00d779dc != param_1) {
      FUN_008f5930(uVar1);
    }
  }
  uVar1 = FUN_008f5e90();
LAB_008f6d7a:
  return uVar1 & 0xffffff00;
}



// --- FUN_008f6d90 @ 008f6d90 (969 bytes) ---

undefined4 __fastcall FUN_008f6d90(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0xc4) != '\0') || (DAT_00d779dc == DAT_00d779d4)) {
    return 0;
  }
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  if (*(char *)(DAT_00d76c00 + 0x11) != '\0') {
    return 1;
  }
  iVar2 = *(int *)(DAT_00d76c00 + 8);
  if (iVar2 == 0) {
    FUN_004fe8f0(0,"ERROR : CStrengthenWnd::DropItem() null drag source!","UI.log",
                 "..\\StrengthenTransferWnd.cpp",0x128);
    return 0;
  }
  if (DAT_00d77724 != (int *)0x0) {
    (**(code **)(*DAT_00d77724 + 0xa4))();
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar2 + 8) + 4);
  iVar2 = ___RTDynamicCast(iVar2,0,&CWnd::RTTI_Type_Descriptor,&CContainerWnd::RTTI_Type_Descriptor,
                           0);
  iVar2 = *(int *)(iVar2 + 0x24);
  if (iVar2 == 0) {
    return 1;
  }
  if (*(int *)(iVar2 + 0x10) != 4) {
    return 1;
  }
  iVar3 = FUN_00604210();
  local_10 = *(undefined4 **)(iVar3 + 0x208);
  if (local_10 == (undefined4 *)0x0) {
    return 0;
  }
  ___RTDynamicCast(iVar2,0,&CFrameWnd::RTTI_Type_Descriptor,&CInventoryUI::RTTI_Type_Descriptor,0,
                   uVar5);
  uVar4 = FUN_006d7760(uVar5);
  uVar4 = uVar4 & 0xffff;
  if (uVar4 == 0xffffffff) {
    return 0;
  }
  iVar2 = FUN_006945b0(uVar4);
  if (iVar2 == 0) {
    return 1;
  }
  local_10 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c));
  if (local_10 == (undefined4 *)0x0) {
    return 0;
  }
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  cVar1 = FUN_00692230(0,uVar4,&local_c,&local_8);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = *(int *)(*(int *)(iVar2 + 8) + 4);
  if (iVar3 == 40000) {
    iVar3 = local_10[0x29];
    if ((((0 < iVar3) && (iVar3 < 0x12)) && (iVar3 != 0xf)) ||
       (((0x35 < iVar3 && (iVar3 < 0x39)) || ((0x3a < iVar3 && (iVar3 < 0x3d)))))) {
      if (*(short *)(param_1 + 0xce) != -1) {
        iVar3 = FUN_00694510(*(short *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0));
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0xa4) != local_10[0x29])) {
LAB_008f7051:
          uVar5 = 0x3154;
          goto LAB_008f7095;
        }
      }
      cVar1 = FUN_008f62a0(local_c,local_8,0);
      if (cVar1 != '\0') {
        return 0;
      }
      FUN_008f5930(iVar2);
      *(undefined2 *)(param_1 + 0xc6) = (undefined2)local_c;
      *(undefined2 *)(param_1 + 200) = (undefined2)local_8;
LAB_008f7121:
      FUN_006d40c0(iVar2,*local_10);
      if (DAT_00d76c38 != 0) {
        FUN_006deaf0(local_c,local_8,1);
      }
      FUN_008f5e90();
      return 1;
    }
  }
  else {
    if (iVar3 != 0x9c42) {
      if (iVar3 != 0x9c41) {
        return 0;
      }
      if (local_10[0x29] != 0x1f45) {
        return 0;
      }
      cVar1 = FUN_008f62a0(local_c,local_8,0);
      if (cVar1 != '\0') {
        return 0;
      }
      FUN_008f5930(iVar2);
      *(undefined2 *)(param_1 + 0xca) = (undefined2)local_c;
      *(undefined2 *)(param_1 + 0xcc) = (undefined2)local_8;
      goto LAB_008f7121;
    }
    iVar3 = local_10[0x29];
    if (((((0 < iVar3) && (iVar3 < 0x12)) && (iVar3 != 0xf)) || ((0x35 < iVar3 && (iVar3 < 0x39))))
       || ((0x3a < iVar3 && (iVar3 < 0x3d)))) {
      if (*(short *)(param_1 + 0xc6) != -1) {
        iVar3 = FUN_00694510(*(short *)(param_1 + 0xc6),*(undefined2 *)(param_1 + 200));
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0xa4) != local_10[0x29])) goto LAB_008f7051;
      }
      cVar1 = FUN_008f62a0(local_c,local_8,0);
      if (cVar1 != '\0') {
        return 0;
      }
      FUN_008f5930(iVar2);
      *(undefined2 *)(param_1 + 0xce) = (undefined2)local_c;
      *(undefined2 *)(param_1 + 0xd0) = (undefined2)local_8;
      goto LAB_008f7121;
    }
  }
  uVar5 = 0x315b;
LAB_008f7095:
  local_10 = (undefined4 *)FUN_005f96d0(uVar5);
  local_14 = 3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_14);
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return 0;
}



// --- FUN_008f7160 @ 008f7160 (546 bytes) ---

void __thiscall FUN_008f7160(int param_1,char param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) != 0) {
    iVar3 = FUN_00694510(*(undefined2 *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc));
    local_8 = FUN_00694510(*(undefined2 *)(param_1 + 0xc6),*(undefined2 *)(param_1 + 200));
    local_c = FUN_00694510(*(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0));
    if (iVar3 == 0) {
      return;
    }
    if (local_8 == 0) {
      return;
    }
    if (local_c == 0) {
      return;
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
    local_8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_8 + 0x5c));
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_c + 0x5c));
    if (iVar3 == 0) {
      return;
    }
    if (local_8 == 0) {
      return;
    }
    if (local_14 == 0) {
      return;
    }
    if (*(ushort *)(iVar3 + 0x21c) != 0) {
      local_10 = (uint)*(ushort *)(iVar3 + 0x21c);
      uVar4 = FUN_006c37b0();
      if ((uVar4 & 0xffff) != (int)(short)local_10) {
        uVar5 = 0x3155;
        goto LAB_008f7291;
      }
    }
    sVar1 = *(short *)(iVar3 + 0x21e);
    if ((sVar1 != 0) && (uVar4 = FUN_006c37b0(), (uVar4 & 0xffff) != (int)sVar1)) {
      uVar5 = 0x3156;
LAB_008f7291:
      local_14 = FUN_005f96d0(uVar5);
      local_18 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      return;
    }
    sVar1 = *(short *)(iVar3 + 0x21a);
    if ((sVar1 != 0) &&
       ((sVar1 < (short)(ushort)*(byte *)(local_14 + 0xbc) ||
        (sVar1 < (short)(ushort)*(byte *)(local_8 + 0xbc))))) {
      local_14 = FUN_005f96d0(0x3156);
      local_18 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      return;
    }
    if ((param_2 == '\0') || (cVar2 = FUN_008f66f0(), cVar2 == '\0')) {
      *(undefined1 *)(param_1 + 0xc4) = 1;
      FUN_006343a0(0x3d,0,*(undefined2 *)(param_1 + 0xc6),*(undefined2 *)(param_1 + 200),
                   *(undefined2 *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc),
                   *(undefined2 *)(param_1 + 0xce),*(undefined2 *)(param_1 + 0xd0),0);
    }
  }
  return;
}



// --- FUN_008f7390 @ 008f7390 (55 bytes) ---

void __thiscall FUN_008f7390(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_006bc060(199);
    if (iVar1 == 0) {
      return;
    }
    FUN_008f7160(0);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008f73d0 @ 008f73d0 (55 bytes) ---

void __thiscall FUN_008f73d0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_006bc060(199);
    if (iVar1 == 0) {
      return;
    }
    FUN_008f7160(1);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008f7410 @ 008f7410 (46 bytes) ---

undefined4 * __thiscall FUN_008f7410(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckToStrengthenTransferBindDlg::vftable;
  DAT_00d7771c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008f7450 @ 008f7450 (46 bytes) ---

undefined4 * __thiscall FUN_008f7450(undefined4 *param_1,byte param_2)

{
  *param_1 = CCheckToStrengthenTransferDlg::vftable;
  DAT_00d77724 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008f7490 @ 008f7490 (30 bytes) ---

undefined4 __thiscall FUN_008f7490(undefined4 param_1,byte param_2)

{
  FUN_008f5a30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008f74c0 @ 008f74c0 (144 bytes) ---

undefined4 * __fastcall FUN_008f74c0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c14478;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CGameTimerWnd::vftable;
  param_1[0x2c] = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  param_1[0x2d] = 0;
  FUN_009c0290(0xbc);
  FUN_009bf5a0();
  if (DAT_00d77738 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CGameTimerWnd!","UI.log",
                 "..\\GameTimerWnd.cpp",0x24);
  }
  DAT_00d77738 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008f7570 @ 008f7570 (184 bytes) ---

void __thiscall FUN_008f7570(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  int local_c;
  undefined4 local_8;
  
  if (param_1[1] != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar4 = FUN_009c0700(param_2);
    iVar5 = ___RTDynamicCast(uVar4,uVar7,pTVar8,pTVar9,uVar10);
    param_1[0x29] = iVar5;
    if (iVar5 == 0) {
      FUN_009bfc70("..\\GameTimerWnd.cpp",param_2);
    }
    if (param_1[0x29] != 0) {
      iVar5 = *(int *)(param_1[0x29] + 8);
      iVar1 = *(int *)(iVar5 + 0x14);
      local_c = *(int *)(iVar5 + 0xc);
      iVar2 = *(int *)(iVar5 + 0xc);
      local_8 = *(undefined4 *)(iVar5 + 0x10);
      piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
      iVar5 = piVar6[2];
      iVar3 = *piVar6;
      piVar6 = (int *)(**(code **)(*param_1 + 0x20))();
      local_c = ((iVar5 - iVar3) - (iVar1 - iVar2)) / 2 + *piVar6;
      (**(code **)(*(int *)param_1[0x29] + 0x10))(&local_c);
    }
  }
  return;
}



// --- FUN_008f7630 @ 008f7630 (115 bytes) ---

void __fastcall FUN_008f7630(int *param_1)

{
  char cVar1;
  int *piVar2;
  int local_c;
  uint local_8;
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = (DAT_00d779c4 - piVar2[2]) + -0x96 + *piVar2;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00624550();
  local_8 = -(uint)(cVar1 != '\0') & 0x78;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  return;
}



// --- FUN_008f76b0 @ 008f76b0 (422 bytes) ---

void __thiscall
FUN_008f76b0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  TypeDescriptor *pTVar4;
  TypeDescriptor *pTVar5;
  undefined4 uVar6;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1448a;
  local_10 = ExceptionList;
  local_20 = 0x100;
  local_1c = 0x20;
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_3);
    iVar2 = ___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    *(int *)(param_1 + 0xa4) = iVar2;
    if (iVar2 == 0) {
      FUN_009bfc70("..\\GameTimerWnd.cpp",param_3);
    }
    if (*(int *)(param_1 + 0xa4) != 0) {
      DAT_00d75954 = FUN_009f6dc0(2);
      iVar2 = FUN_00605ea0(param_4,param_5,&local_20,2,0);
      if (iVar2 != 0) {
        *(ushort *)(iVar2 + 0x1c) = *(ushort *)(iVar2 + 0x1c) & 0xfff5 | 4;
        FUN_00506500(1);
        FUN_009c4920(iVar2);
        uVar1 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
        local_8 = 0;
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x34))(uVar1);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        local_18 = FUN_004dcc30();
        local_14 = FUN_004dcc30();
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x14))(&local_18);
        (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(1);
        *param_2 = local_18;
        param_2[1] = local_14;
        ExceptionList = local_10;
        return;
      }
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_008f7860 @ 008f7860 (209 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008f7860(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int local_c;
  uint local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return;
  }
  (**(code **)(*DAT_00d7c4e4 + 0x6c))(0x1c);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f60);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_008f76b0(&local_c,30000,iVar2,0xffffff,_DAT_00c60430);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = (*piVar3 - piVar3[2]) + -0x96 + DAT_00d779c4;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00624550();
  local_8 = -(uint)(cVar1 != '\0') & 0x78;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  return;
}



// --- FUN_008f7940 @ 008f7940 (215 bytes) ---

void __fastcall FUN_008f7940(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_c [8];
  
  FUN_009bf130();
  cVar1 = FUN_009bf150();
  if (cVar1 != '\0') {
    FUN_00605bf0();
    iVar2 = FUN_00621aa0();
    iVar2 = *(int *)(param_1 + 0xb0) - iVar2;
    FUN_00605bf0();
    uVar3 = FUN_00621aa0();
    if (*(uint *)(param_1 + 0xb0) < uVar3) {
      iVar2 = 0;
    }
    uVar6 = 0x3f800000;
    uVar5 = 0xffffff;
    uVar4 = FUN_004fea80(&DAT_00c9e334,iVar2,0xffffff,0x3f800000);
    FUN_008f76b0(local_c,31000,uVar4,uVar5,uVar6);
    FUN_008f7570(31000);
    cVar1 = FUN_006d6e20(param_1 + 0xa4,30000,"..\\GameTimerWnd.cpp");
    if (cVar1 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
    cVar1 = FUN_006d6e20(param_1 + 0xa4,31000,"..\\GameTimerWnd.cpp");
    if (cVar1 != '\0') {
      FUN_0047d4c0(DAT_00d6fcd8);
    }
  }
  return;
}



// --- FUN_008f7a20 @ 008f7a20 (204 bytes) ---

void __fastcall FUN_008f7a20(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_c [8];
  
  iVar1 = *(int *)(param_1 + 0xb4);
  if (*(short *)(param_1 + 0xac) == 0) {
    if (iVar1 == 0) {
      iVar1 = 0x2f60;
    }
  }
  else if (iVar1 == 0) {
    iVar1 = 0x301b;
  }
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(iVar1);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_008f76b0(local_c,30000,iVar1,0xffffff,0x3f800000);
  FUN_00605bf0();
  iVar1 = FUN_00621aa0();
  iVar1 = *(int *)(param_1 + 0xb0) - iVar1;
  FUN_00605bf0();
  uVar2 = FUN_00621aa0();
  if (*(uint *)(param_1 + 0xb0) < uVar2) {
    iVar1 = 0;
  }
  uVar5 = 0x3f800000;
  uVar4 = 0xffffff;
  uVar3 = FUN_004fea80(&DAT_00c9e334,iVar1,0xffffff,0x3f800000);
  FUN_008f76b0(local_c,31000,uVar3,uVar4,uVar5);
  FUN_008f7570(31000);
  return;
}



// --- FUN_008f7af0 @ 008f7af0 (123 bytes) ---

undefined4 __thiscall FUN_008f7af0(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0x164) {
    iVar1 = param_2[1];
    if (iVar1 != 0) {
      *(undefined2 *)(param_1 + 0x2b) = *(undefined2 *)(iVar1 + 0x10);
      param_1[0x2c] = *(int *)(iVar1 + 0x14);
      param_1[0x2d] = *(int *)(iVar1 + 0x18);
      FUN_008f7a20();
    }
  }
  else {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      FUN_008f7a20();
      return 1;
    }
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,1);
      return 1;
    }
  }
  return 1;
}



// --- FUN_008f7b70 @ 008f7b70 (46 bytes) ---

undefined4 * __thiscall FUN_008f7b70(undefined4 *param_1,byte param_2)

{
  DAT_00d77738 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008f7bb0 @ 008f7bb0 (47 bytes) ---

undefined2 * __fastcall FUN_008f7bb0(undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = _rand();
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  *param_1 = (short)(iVar1 % 0x28);
  return param_1;
}



// --- FUN_008f7be0 @ 008f7be0 (72 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008f7be0(undefined2 *param_1)

{
  float fVar1;
  int iVar2;
  
  iVar2 = _rand();
  fVar1 = (float)((short)(iVar2 % 0x14) + -10) * _DAT_00c4a120;
  *(float *)(param_1 + 6) = fVar1;
  fVar1 = fVar1 + _DAT_00d71370;
  *param_1 = param_1[1];
  *(undefined1 *)(param_1 + 10) = 0;
  *(float *)(param_1 + 8) = fVar1 + _DAT_00c4ae10;
  return;
}



// --- FUN_008f7c30 @ 008f7c30 (37 bytes) ---

int FUN_008f7c30(int param_1)

{
  return param_1 % 100000;
}



// --- FUN_008f7c60 @ 008f7c60 (41 bytes) ---

undefined4 FUN_008f7c60(int param_1)

{
  short sVar1;
  
  sVar1 = ((short)(param_1 / 100000) + (short)(param_1 >> 0x1f)) -
          (short)((longlong)param_1 * 0x14f8b589 >> 0x3f);
  return CONCAT22((short)((uint)((int)sVar1 / 1000) >> 0x10),sVar1 % 1000);
}



// --- FUN_008f7ca0 @ 008f7ca0 (83 bytes) ---

undefined4 FUN_008f7ca0(int param_1,undefined4 *param_2)

{
  if (((((param_1 < 0xfa1) || (0xfc8 < param_1)) && (param_1 != 0x3f2)) &&
      ((param_1 != 0x3fc && (param_1 != 0x406)))) &&
     ((param_1 != 0x7da && ((param_1 != 0x7e4 && (param_1 != 0x7ee)))))) {
    return 0;
  }
  *param_2 = 2;
  return 1;
}



// --- FUN_008f7d00 @ 008f7d00 (68 bytes) ---

void __fastcall FUN_008f7d00(int param_1)

{
  short sVar1;
  short sVar2;
  
  sVar1 = *(short *)(param_1 + 0x18c);
  if ((sVar1 != 0) && (sVar1 != 4)) {
    *(short *)(param_1 + 0x18c) = *(short *)(param_1 + 0x18e) + sVar1;
    return;
  }
  sVar2 = (ushort)(sVar1 == 0) * 2 + -1;
  *(short *)(param_1 + 0x18e) = sVar2;
  *(short *)(param_1 + 0x18c) = sVar2 + sVar1;
  return;
}



// --- FUN_008f7d50 @ 008f7d50 (275 bytes) ---

undefined4 __thiscall
FUN_008f7d50(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  ushort uVar4;
  
  if ((((param_3 < 0xfa1) || (0xfc8 < param_3)) && (param_3 != 0x3f2)) &&
     (((param_3 != 0x3fc && (param_3 != 0x406)) &&
      ((param_3 != 0x7da && ((param_3 != 0x7e4 && (param_3 != 0x7ee)))))))) {
    return 0;
  }
  uVar4 = 0xffff;
  if ((param_3 == 0x7da) || ((param_3 == 0x7e4 || (iVar3 = param_3, param_3 == 0x7ee)))) {
    iVar3 = param_3 + -1000;
  }
  if (((iVar3 == 0x3f2) || (iVar3 == 0x3fc)) || (iVar3 == 0x406)) {
    if (*(char *)(param_1 + 0x134) == '\0') {
      uVar1 = (iVar3 + -0x3f2) / 10;
      if ((*(int *)(param_1 + 0x128) == 0) ||
         ((uint)(*(int *)(param_1 + 300) - *(int *)(param_1 + 0x128) >> 2) <= uVar1)) {
        FUN_004dd294();
      }
      uVar4 = *(ushort *)(*(int *)(param_1 + 0x128) + uVar1 * 4);
    }
  }
  else {
    param_3 = 0;
    cVar2 = FUN_006e3e40(&param_3,iVar3,"..\\LotteryGoWnd.cpp");
    if (cVar2 != '\0') {
      uVar4 = *(ushort *)(param_3 + 0x1c);
    }
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))((uint)uVar4);
  if (iVar3 == 0) {
    return 0;
  }
  *(uint *)(param_5 + 0x40) = (uint)uVar4;
  return 1;
}




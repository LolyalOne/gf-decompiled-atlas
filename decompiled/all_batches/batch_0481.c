// === GrandFantasia.exe FULL DECOMPILE batch_0481.c (funcs 19201..19240 / 52225) ===

// --- FUN_009202a0 @ 009202a0 (56 bytes) ---

undefined4 __thiscall FUN_009202a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 0x89a) {
    iVar1 = *(int *)(param_1 + 0xac);
    FUN_0091fcb0(0);
    FUN_0091fad0(iVar1 - param_3);
  }
  return 1;
}



// --- FUN_009202e0 @ 009202e0 (578 bytes) ---

void __thiscall FUN_009202e0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_54 [28];
  undefined1 local_38 [4];
  undefined4 **local_34 [5];
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15bf6;
  local_10 = ExceptionList;
  if (param_2 != 0) {
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0xa4))();
    ExceptionList = local_10;
    return;
  }
  if (((short)param_1[0x34] != -1) && (*(short *)((int)param_1 + 0xd2) != -1)) {
    ExceptionList = &local_10;
    uVar1 = FUN_004fea80("%hd 0",param_1[0x35]);
    FUN_00409840(uVar1);
    local_8 = 0;
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) != 0) {
      iVar2 = FUN_00694510((short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2));
      if ((iVar2 == 0) || ((*(byte *)(iVar2 + 0x91) & 0x60) == 0)) {
        FUN_006980e0(0,(short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),0,local_54,0,0,0);
      }
      else {
        uVar1 = FUN_005f96d0(0x28ad);
        FUN_00409840(uVar1);
        local_8._0_1_ = 1;
        iVar2 = FUN_006c3f30();
        if (*(uint *)(iVar2 + 0x18) < 0x10) {
          iVar2 = iVar2 + 4;
        }
        else {
          iVar2 = *(int *)(iVar2 + 4);
        }
        FUN_004ff500(local_38,&DAT_00c4f13c,iVar2);
        if (local_20 < 0x10) {
          local_34[0] = local_34;
        }
        local_18 = 3;
        local_14 = local_34[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
        (**(code **)(*DAT_00d76b9c + 8))(0x71);
        local_18 = (uint)*(ushort *)(param_1 + 0x34);
        local_14 = (undefined4 **)(uint)*(ushort *)((int)param_1 + 0xd2);
        local_1c = 0x12;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
        local_18 = 0xf5;
        local_14 = (undefined4 **)0x0;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
        local_18 = 0x10b;
        local_14 = (undefined4 **)0xd;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_006703d0();
      }
      (**(code **)(*param_1 + 0xa4))();
      local_18 = 0x3ea;
      local_14 = (undefined4 **)0x1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9e,&local_18);
      FUN_006703d0();
      ExceptionList = local_10;
      return;
    }
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00920530 @ 00920530 (377 bytes) ---

void __fastcall FUN_00920530(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 ***pppuVar4;
  undefined1 local_50 [32];
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15c1b;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xb4) == 0) {
    local_14 = 0;
    ExceptionList = &local_10;
    cVar2 = FUN_006d6e20(&local_14,*(int *)(param_1 + 0xa4) + 0xc1d,"..\\FamilyElfAlterWnd.cpp");
    if (cVar2 != '\0') {
      local_18 = FUN_00401370(0xd8);
      iVar1 = local_14;
      local_8 = 0;
      if (local_18 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0091f870(*(undefined2 *)(param_1 + 0xb0),*(undefined2 *)(param_1 + 0xb2),
                             *(undefined4 *)(local_14 + 0x1c));
      }
      local_8 = 0xffffffff;
      *(int *)(param_1 + 0xb4) = iVar3;
      if (iVar3 != 0) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d52);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        FUN_00409840(iVar3);
        local_8 = 1;
        local_1c = 0xf;
        local_20 = 0;
        local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
        FUN_004095b0(iVar1 + 0x58,0,0xffffffff);
        local_8 = CONCAT31(local_8._1_3_,2);
        pppuVar4 = (undefined4 ***)local_30[0];
        if (local_1c < 0x10) {
          pppuVar4 = local_30;
        }
        FUN_004ff500(local_50,&DAT_00c4f13c,pppuVar4);
        cVar2 = FUN_0091fbb0(local_50,0,0,3,0,1);
        if (cVar2 == '\0') {
          if (*(int **)(param_1 + 0xb4) != (int *)0x0) {
            (**(code **)(**(int **)(param_1 + 0xb4) + 0x98))(1);
            *(undefined4 *)(param_1 + 0xb4) = 0;
          }
        }
        else {
          FUN_006d1db0(*(undefined4 *)(param_1 + 0xb4));
        }
        FUN_006703d0();
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009206b0 @ 009206b0 (261 bytes) ---

undefined4 __thiscall FUN_009206b0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x899) {
    if (uVar1 == 0x898) {
      FUN_0091fcb0(0xffffffff);
      FUN_0091fad0(1);
      return 1;
    }
    if (uVar1 == 2000) {
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9e,&local_14);
      return 1;
    }
    if (uVar1 == 0x7da) {
      FUN_00920530();
      return 1;
    }
    if (uVar1 == 0x7db) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x9e,&local_c);
      return 1;
    }
  }
  else if (uVar1 == 0x899) {
    FUN_0091fcb0(1);
    FUN_0091fad0(0xffffffff);
  }
  else if ((0xc1c < uVar1) && (uVar1 < 0xc23)) {
    FUN_0091fad0((uVar1 - *(int *)(param_1 + 0xa4)) + -0xc1d);
    return 1;
  }
  return 1;
}



// --- FUN_009207c0 @ 009207c0 (61 bytes) ---

undefined4 * __thiscall FUN_009207c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CDoubleCheckDlg::vftable;
  if (DAT_00d77858 != 0) {
    *(undefined4 *)(DAT_00d77858 + 0xb4) = 0;
  }
  DAT_00d77854 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00920800 @ 00920800 (46 bytes) ---

undefined4 * __thiscall FUN_00920800(undefined4 *param_1,byte param_2)

{
  DAT_00d77858 = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00920840 @ 00920840 (31 bytes) ---

int __fastcall FUN_00920840(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return iVar1;
  }
  return (*(int *)(param_1 + 8) - iVar1) / 0x30;
}



// --- FUN_00920860 @ 00920860 (87 bytes) ---

void FUN_00920860(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x30) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 0x30);
  return;
}



// --- FUN_009208c0 @ 009208c0 (1210 bytes) ---

void FUN_009208c0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  if (param_2[3] != 0) {
    iVar1 = *(int *)(param_2[3] + 8);
    local_c = *(int *)(iVar1 + 0xc);
    local_8 = *(int *)(iVar1 + 0x10);
    switch(param_1) {
    case 1:
      local_c = local_c + 0xda;
      local_8 = local_8 + 0xcf;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 2:
      local_c = local_c + 0xa9;
      local_8 = local_8 + 0xc3;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 3:
      local_c = local_c + 0xa9;
      local_8 = local_8 + 0x9d;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 4:
      local_c = local_c + 0x127;
      local_8 = local_8 + 0x91;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 5:
      local_c = local_c + 0x12e;
      local_8 = local_8 + 0x89;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 6:
      local_c = local_c + 0x69;
      local_8 = local_8 + 0xc0;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 7:
      local_c = local_c + 0x4f;
      local_8 = local_8 + 0xc2;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 8:
      local_c = local_c + 0xd6;
      local_8 = local_8 + 0x9b;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 9:
      local_c = local_c + 0xd1;
      local_8 = local_8 + 0x73;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 10:
      local_c = local_c + 0xa6;
      local_8 = local_8 + 0x6c;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0xb:
      local_c = local_c + 0x5d;
      local_8 = local_8 + 0xe0;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0xc:
      local_c = local_c + 0x6e;
      local_8 = local_8 + 0x100;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0xd:
      local_c = local_c + 0x1f;
      local_8 = local_8 + 0xd0;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0xe:
      local_c = local_c + 0x142;
      local_8 = local_8 + 0x8b;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0xf:
      local_c = local_c + 0x13f;
      local_8 = local_8 + 0xaf;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x10:
      local_c = local_c + 0x12a;
      local_8 = local_8 + 0xd3;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x11:
      local_c = local_c + 0xff;
      local_8 = local_8 + 0xa5;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x12:
      local_c = local_c + 0xf7;
      local_8 = local_8 + 0x6b;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x13:
      local_c = local_c + 0x129;
      local_8 = local_8 + 0x55;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x14:
      local_c = local_c + 0x6c;
      local_8 = local_8 + 0x9f;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x15:
      local_c = local_c + 0x31;
      local_8 = local_8 + 0x9b;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x16:
      local_c = local_c + 0x76;
      local_8 = local_8 + 0x7b;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x17:
      local_c = local_c + 0xd8;
      local_8 = local_8 + 0x111;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x18:
      local_c = local_c + 0xdc;
      local_8 = local_8 + 0x121;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x19:
      local_c = local_c + 0xac;
      local_8 = local_8 + 0x3a;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x1a:
      local_c = local_c + 0x8b;
      local_8 = local_8 + 0x4c;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x1b:
      local_c = local_c + 0x5b;
      local_8 = local_8 + 0x38;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x1c:
      local_c = local_c + 0x8c;
      local_8 = local_8 + 0x2a;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x1d:
      local_c = local_c + 0xc2;
      local_8 = local_8 + 0x15;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x1e:
      local_c = local_c + 0xd1;
      local_8 = local_8 + 0x3a;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x1f:
      local_c = local_c + 0x11b;
      local_8 = local_8 + 0x144;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x20:
      local_c = local_c + 0x132;
      local_8 = local_8 + 0x174;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x21:
      local_c = local_c + 0x15d;
      local_8 = local_8 + 0x129;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x22:
      local_c = local_c + 0x180;
      local_8 = local_8 + 0x163;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x23:
      local_c = local_c + 0x1b5;
      local_8 = local_8 + 0x153;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x24:
      local_c = local_c + 0x19f;
      local_8 = local_8 + 0x12a;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 100:
      local_c = local_c + 0xa0;
      local_8 = local_8 + 0xa6;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x65:
      local_c = local_c + 0x121;
      local_8 = local_8 + 0x71;
      (**(code **)(*param_2 + 0x10))(&local_c);
      return;
    case 0x66:
      local_c = local_c + 0x37;
      local_8 = local_8 + 0xb7;
    }
    (**(code **)(*param_2 + 0x10))(&local_c);
  }
  return;
}



// --- FUN_00920e90 @ 00920e90 (364 bytes) ---

void __thiscall FUN_00920e90(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0x8fd;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CText::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x38))(param_2);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x906);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(10);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\TerritoryWnd.cpp",10);
    }
    else {
      (**(code **)(*piVar2 + 0x38))((char)param_2 == '\0');
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xb);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\TerritoryWnd.cpp",0xb);
    }
    else {
      (**(code **)(*piVar2 + 0x38))((char)param_2 == '\0');
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xc);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\TerritoryWnd.cpp",0xc);
    }
    else {
      (**(code **)(*piVar2 + 0x38))((char)param_2 == '\0');
    }
  }
  return;
}



// --- FUN_00921000 @ 00921000 (209 bytes) ---

uint __thiscall FUN_00921000(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  
  piVar2 = DAT_00d7c4e4;
  uVar4 = *(uint *)(param_1 + 0xa8);
  if (uVar4 != 0) {
    uVar4 = (int)(*(int *)(param_1 + 0xac) - uVar4) / 0x30;
    if (param_2 < uVar4) {
      if ((*(int *)(param_1 + 0xa8) == 0) ||
         ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30) <= param_2)) {
        FUN_004dd294();
      }
      uVar4 = (**(code **)(*piVar2 + 0xd0))
                        (*(undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 0xa8)));
      if (uVar4 != 0) {
        uVar1 = *(uint *)(uVar4 + 0x40);
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        iVar5 = FUN_00603a70();
        if (*(int *)(iVar5 + 8) == 0) {
          sVar3 = 0;
        }
        else {
          sVar3 = *(short *)(*(int *)(iVar5 + 8) + 0x200);
        }
        uVar4 = (uint)sVar3;
        if (uVar1 == uVar4) {
          return CONCAT31((int3)(char)((ushort)sVar3 >> 8),1);
        }
      }
    }
  }
  return uVar4 & 0xffffff00;
}



// --- FUN_009210e0 @ 009210e0 (421 bytes) ---

void __thiscall FUN_009210e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 1) {
    if (param_2 == 2) {
      iVar3 = *(int *)(param_1 + 0x130);
      if (*(int *)(iVar3 + 0x70) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iVar3 + 0x74) - *(int *)(iVar3 + 0x70) >> 2;
      }
      if (iVar1 < 1) {
        iVar1 = 1;
      }
      iVar2 = *(int *)(iVar3 + 0x50);
      if (iVar1 < *(int *)(iVar3 + 0x50)) {
        iVar2 = iVar1;
      }
      param_2 = *(int *)(iVar3 + 0x58);
      if (iVar1 - iVar2 < *(int *)(iVar3 + 0x58)) {
        param_2 = iVar1 - iVar2;
      }
      FUN_009d3f30(iVar1);
      FUN_009d3f70(0);
      FUN_009d4070(iVar2);
      FUN_009d3fb0(param_2);
      FUN_009d42e0();
      FUN_009c0f00((-(uint)(param_2 != 0) & 0xfffffffd) + 3);
      FUN_009c0f00((iVar2 < iVar1 - param_2) - 1U & 3);
    }
    return;
  }
  param_2 = FUN_009d4110();
  if (*(int *)(param_1 + 0xa8) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30;
  }
  iVar1 = 3;
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  else if (2 < iVar3) goto LAB_0092113f;
  iVar1 = iVar3;
  iVar3 = iVar1;
LAB_0092113f:
  if (iVar3 - iVar1 < param_2) {
    param_2 = iVar3 - iVar1;
  }
  FUN_009d3f30(iVar3);
  FUN_009d3f70(0);
  FUN_009d4070(iVar1);
  FUN_009d3fb0(param_2);
  FUN_009d42e0();
  FUN_009c0f00((-(uint)(param_2 != 0) & 0xfffffffd) + 3);
  FUN_009c0f00((iVar1 < iVar3 - param_2) - 1U & 3);
  return;
}



// --- FUN_00921290 @ 00921290 (337 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00921334) */

void __thiscall FUN_00921290(int param_1,char param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 == '\0') {
    puVar2 = (undefined4 *)(param_1 + 0xc4);
    iVar3 = 10;
    do {
      (**(code **)(*(int *)*puVar2 + 0x38))(0);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  else {
    iVar3 = *(int *)(param_1 + 0xa8);
    if (iVar3 != 0) {
      iVar3 = (*(int *)(param_1 + 0xac) - iVar3) / 0x30;
    }
    if (param_3 < iVar3) {
      iVar3 = *DAT_00d7c4e4;
      puVar2 = (undefined4 *)FUN_008ebcf0(param_3);
      iVar3 = (**(code **)(iVar3 + 0xd0))(*puVar2);
      if (iVar3 != 0) {
        piVar4 = *(int **)(iVar3 + 0x5c);
        if (*(int **)(iVar3 + 0x60) < piVar4) {
          FUN_004dd294();
        }
        piVar5 = (int *)(param_1 + 0xc4);
        _param_2 = 10;
        do {
          piVar1 = *(int **)(iVar3 + 0x60);
          if (piVar1 < *(int **)(iVar3 + 0x5c)) {
            FUN_004dd294();
          }
          if (piVar4 == piVar1) {
LAB_00921390:
            *(undefined4 *)(*piVar5 + 0x1c) = 0;
            (**(code **)(*(int *)*piVar5 + 0x38))(0);
          }
          else {
            if (*(int **)(iVar3 + 0x60) <= piVar4) {
              FUN_004dd294();
            }
            if (*piVar4 == 0) goto LAB_00921390;
            (**(code **)(*(int *)*piVar5 + 0x38))(1);
            if (*(int **)(iVar3 + 0x60) <= piVar4) {
              FUN_004dd294();
            }
            *(int *)(*piVar5 + 0x1c) = *piVar4;
            if (*(int **)(iVar3 + 0x60) <= piVar4) {
              FUN_004dd294();
            }
            FUN_009208c0(*piVar4,*piVar5);
            if (*(int **)(iVar3 + 0x60) <= piVar4) {
              FUN_004dd294();
            }
            piVar4 = piVar4 + 1;
          }
          piVar5 = piVar5 + 1;
          _param_2 = _param_2 + -1;
          if (_param_2 == 0) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}



// --- FUN_009213f0 @ 009213f0 (550 bytes) ---

void __thiscall FUN_009213f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_14;
  int local_10;
  int *local_c;
  
  bVar6 = 0;
  iVar7 = 0;
  do {
    iVar4 = FUN_009d4110();
    bVar2 = FUN_00921000(iVar4 + iVar7);
    iVar7 = iVar7 + 1;
    bVar6 = bVar6 | bVar2;
  } while (iVar7 < 3);
  local_10 = 0x4b0;
  local_14 = 3;
  do {
    local_c = (int *)0x0;
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CButton::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar5 = FUN_009c0700(local_10);
      local_c = (int *)___RTDynamicCast(uVar5,uVar8,pTVar9,pTVar10,uVar11);
      if (local_c == (int *)0x0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",local_10);
      }
    }
    iVar7 = FUN_009d4110();
    uVar1 = iVar7 + -0x4b0 + local_10;
    if ((*(int *)(param_1 + 0xa8) == 0) ||
       ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30) <= uVar1)) {
      (**(code **)(*local_c + 0x38))(0);
    }
    else {
      (**(code **)(*local_c + 0x38))(param_2);
      if ((char)param_2 != '\0') {
        cVar3 = FUN_00921000(uVar1);
        if (cVar3 == '\0') {
          FUN_006d36d0(*(undefined4 *)(param_1 + 4),local_10,0x3b8,"..\\TerritoryWnd.cpp");
          if (bVar6 == 0) {
            if ((*(int *)(param_1 + 0xa8) == 0) ||
               ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30) <= uVar1)) {
              FUN_004dd294();
            }
            iVar7 = *(int *)(param_1 + 0xa8);
            if (*(short *)(uVar1 * 0x30 + 0x2c + iVar7) == 1) {
LAB_009215f0:
              uVar5 = 0;
            }
            else {
              if ((iVar7 == 0) || ((uint)((*(int *)(param_1 + 0xac) - iVar7) / 0x30) <= uVar1)) {
                FUN_004dd294();
              }
              if (*(short *)(uVar1 * 0x30 + 0x2c + *(int *)(param_1 + 0xa8)) == 2)
              goto LAB_009215f0;
              uVar5 = 3;
            }
            FUN_009c0f00(uVar5);
          }
          else {
            FUN_009c0f00(3);
          }
        }
        else {
          if ((*(int *)(param_1 + 0xa8) == 0) ||
             ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30) <= uVar1)) {
            FUN_004dd294();
          }
          if (*(int *)(uVar1 * 0x30 + *(int *)(param_1 + 0xa8)) == *(int *)(param_1 + 0x134)) {
            uVar5 = 0;
          }
          else {
            uVar5 = 3;
          }
          FUN_009c0f00(uVar5);
          FUN_006d36d0(*(undefined4 *)(param_1 + 4),local_10,0x2d2f,"..\\TerritoryWnd.cpp");
        }
      }
    }
    local_10 = local_10 + 1;
    local_14 = local_14 + -1;
    if (local_14 == 0) {
      return;
    }
  } while( true );
}



// --- FUN_00921620 @ 00921620 (575 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00921727) */

void __thiscall FUN_00921620(int param_1,int *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  uVar8 = (uint)param_2;
  piVar5 = DAT_00d7c4e4;
  if ((*(int *)(param_1 + 0xa8) != 0) &&
     (iVar7 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8), iVar3 = iVar7 >> 0x1f,
     iVar7 / 0x30 + iVar3 != iVar3)) {
    local_8 = param_1;
    if ((*(int *)(param_1 + 0xa8) == 0) ||
       ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30) <= param_2)) {
      FUN_004dd294();
    }
    iVar3 = (**(code **)(*piVar5 + 0xd0))(*(undefined4 *)(uVar8 * 0x30 + *(int *)(param_1 + 0xa8)));
    if ((iVar3 != 0) &&
       (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x60))(*(undefined4 *)(iVar3 + 0x40)), iVar3 != 0)) {
      local_c = 0;
      param_2 = (int *)0x0;
      uVar8 = 0x8fd;
      do {
        cVar1 = FUN_006d6e20(&param_2,uVar8,"..\\TerritoryWnd.cpp");
        if (cVar1 != '\0') {
          (**(code **)(*param_2 + 0x4c))();
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 0x906);
      param_2 = (int *)(iVar3 + 400);
      for (puVar9 = (undefined4 *)**(undefined4 **)(iVar3 + 0x194);
          puVar9 != *(undefined4 **)((int)param_2 + 4); puVar9 = (undefined4 *)*puVar9) {
        iVar3 = (int)(short)local_c;
        if (*(int *)(param_1 + 4) != 0) {
          uVar13 = 0;
          pTVar12 = &CText::RTTI_Type_Descriptor;
          pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar10 = 0;
          uVar4 = FUN_009c0700(iVar3 + 0x8fd);
          piVar5 = (int *)___RTDynamicCast(uVar4,uVar10,pTVar11,pTVar12,uVar13);
          if (piVar5 == (int *)0x0) {
            FUN_009bfc70("..\\TerritoryWnd.cpp",iVar3 + 0x8fd);
            param_1 = local_8;
          }
          else {
            if (puVar9 == *(undefined4 **)((int)param_2 + 4)) {
              FUN_004dd294();
            }
            local_10 = FUN_004dcc30();
            local_10 = local_10 & 0xffff;
            if (puVar9 == *(undefined4 **)((int)param_2 + 4)) {
              FUN_004dd294();
            }
            local_18 = (int)(short)((short)local_10 + -0x46);
            sVar2 = FUN_004dcc30();
            local_14 = (int)sVar2;
            (**(code **)(*piVar5 + 0x10))(&local_18);
            if (puVar9 == *(undefined4 **)((int)param_2 + 4)) {
              FUN_004dd294();
            }
            if ((uint)puVar9[10] < 0x10) {
              puVar6 = puVar9 + 5;
            }
            else {
              puVar6 = (undefined4 *)puVar9[5];
            }
            (**(code **)(*piVar5 + 0x48))(puVar6,DAT_00d44290,1);
            (**(code **)(*piVar5 + 0x38))(1);
            param_1 = local_8;
          }
        }
        local_c = local_c + 1;
        if (puVar9 == *(undefined4 **)((int)param_2 + 4)) {
          FUN_004dd294();
        }
      }
    }
  }
  return;
}



// --- FUN_00921870 @ 00921870 (462 bytes) ---

void __thiscall FUN_00921870(int param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  iVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15c48;
  local_10 = ExceptionList;
  if (param_2 < 0) {
    ExceptionList = &local_10;
    FUN_009ecf20(0xd);
    local_14 = FUN_00455150("mapworld05.dds");
    local_8 = 2;
    uVar7 = FUN_009bbd10(&local_14,1);
    iVar3 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 + -2);
      piVar1 = (int *)(local_14 + -8);
      LOCK();
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        FUN_00401000();
        FUN_00455030(iVar3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    FUN_009c4920(uVar7);
  }
  else {
    iVar5 = *(int *)(param_1 + 0xa8);
    if (iVar5 != 0) {
      iVar5 = (*(int *)(param_1 + 0xac) - iVar5) / 0x30;
    }
    if (param_2 < iVar5) {
      iVar5 = *DAT_00d7c4e4;
      ExceptionList = &local_10;
      puVar4 = (undefined4 *)FUN_008ebcf0(param_2);
      iVar5 = (**(code **)(iVar5 + 0xd0))(*puVar4);
      if (iVar5 != 0) {
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x60))(*(undefined4 *)(iVar5 + 0x40));
        if (iVar6 != 0) {
          FUN_00921620(iVar3);
          FUN_009ecf20(0xd);
          bVar8 = *(int *)(iVar5 + 0x40) != 0x20b;
          if (bVar8) {
            FUN_004128c0("mapworld06.dds");
          }
          else {
            FUN_004128c0("mapworld09.dds");
          }
          local_8 = (uint)bVar8;
          uVar7 = FUN_009bbd10(&param_2,1);
          local_8 = 0xffffffff;
          FUN_00401710();
          FUN_009c4920(uVar7);
          FUN_009ecf70(DAT_00d4499c);
          ExceptionList = local_10;
          return;
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00921a40 @ 00921a40 (87 bytes) ---

undefined4 __thiscall
FUN_00921a40(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  if ((((param_3 - 0xc1cU < 10) && (*(int *)(param_1 + 0x138) == 1)) && (param_4 == 1)) &&
     (*(int *)(param_5 + 4) == 1)) {
    FUN_00500040(param_1 + 0x13c);
    if (*(char *)(param_1 + 0x158) != '\0') {
      *param_2 = 1;
    }
    return 1;
  }
  return 0;
}



// --- FUN_00921aa0 @ 00921aa0 (139 bytes) ---

undefined4 __fastcall FUN_00921aa0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = (int *)(param_1 + 0xc4);
  while ((((*(char *)(*piVar3 + 0x20) == '\0' ||
           (iVar1 = *(int *)(*piVar3 + 8), DAT_00d77b5c < *(int *)(iVar1 + 0xc))) ||
          (*(int *)(iVar1 + 0x14) < DAT_00d77b5c)) ||
         ((DAT_00d77b60 < *(int *)(iVar1 + 0x10) || (*(int *)(iVar1 + 0x18) < DAT_00d77b60))))) {
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 1;
    if (9 < iVar2) {
      return 0;
    }
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x60))
                    (*(undefined4 *)(*(int *)(param_1 + 0xc4 + iVar2 * 4) + 0x1c));
  if (iVar2 == 0) {
    return 0;
  }
  FUN_004095b0(iVar2 + 4,0,0xffffffff);
  return 1;
}



// --- FUN_00921b30 @ 00921b30 (479 bytes) ---

void __thiscall FUN_00921b30(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c15c5a;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_14 = param_1;
  if (param_2 < 0) {
    ExceptionList = &local_10;
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d3,0x2d3c,"..\\TerritoryWnd.cpp");
    if (param_2 == -1) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d3f);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar2 + 4);
        pcVar7 = pcVar6;
      }
      else {
        pcVar6 = *(char **)(iVar2 + 4);
        pcVar7 = pcVar6;
      }
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    else {
      if (param_2 != -2) goto LAB_00921cca;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d3f);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        pcVar6 = (char *)(iVar2 + 4);
        pcVar7 = pcVar6;
      }
      else {
        pcVar6 = *(char **)(iVar2 + 4);
        pcVar7 = pcVar6;
      }
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
    FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
  }
  else {
    ExceptionList = &local_10;
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x7d3,0x2d28,"..\\TerritoryWnd.cpp");
    if (*(int *)(param_1 + 0xa8) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30;
    }
    if (iVar2 <= param_2) {
      FUN_009c5940();
      goto joined_r0x00921bf7;
    }
    iVar2 = *DAT_00d7c4e4;
    puVar3 = (undefined4 *)FUN_008ebcf0(param_2);
    iVar2 = (**(code **)(iVar2 + 0xd0))(*puVar3);
    if (iVar2 == 0) goto joined_r0x00921bf7;
    iVar4 = FUN_008ebcf0(param_2);
    if (*(int *)(iVar4 + 4) == DAT_00d7ba10) {
      uVar5 = *(undefined4 *)(iVar2 + 0x48);
    }
    else {
      uVar5 = *(undefined4 *)(iVar2 + 0x4c);
    }
    uVar5 = FUN_005f96d0(uVar5);
    FUN_005000d0(uVar5);
  }
LAB_00921cca:
  FUN_009c5940();
  FUN_009c98d0(local_30);
  FUN_009210e0(2);
joined_r0x00921bf7:
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c);
}



// --- FUN_00921d20 @ 00921d20 (880 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00921d20(int param_1,uint param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *******pppppppuVar3;
  undefined4 uVar4;
  undefined1 local_4c [4];
  undefined4 *******local_48 [5];
  uint local_34;
  undefined1 local_30 [4];
  undefined4 *******local_2c [5];
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar1 = DAT_00d7c4e4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15c74;
  local_10 = ExceptionList;
  iVar2 = *(int *)(param_1 + 0xa8);
  if (iVar2 != 0) {
    iVar2 = (*(int *)(param_1 + 0xac) - iVar2) / 0x30;
  }
  if (iVar2 <= (int)param_2) {
    return;
  }
  if ((*(int *)(param_1 + 0xa8) == 0) ||
     (ExceptionList = &local_10,
     (uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30) <= param_2)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  local_14 = param_2 * 0x30;
  iVar2 = (**(code **)(*piVar1 + 0xd0))(*(undefined4 *)(*(int *)(param_1 + 0xa8) + local_14));
  iVar2 = *(int *)(iVar2 + 0x3c);
  if (iVar2 == 1) {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),2000,0x2d23,"..\\TerritoryWnd.cpp");
    if (param_3 != '\0') {
      uVar4 = 0x2d29;
LAB_00921f02:
      FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x898,uVar4,"..\\TerritoryWnd.cpp");
      goto LAB_00921f2f;
    }
  }
  else if (iVar2 == 2) {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),2000,0x2d24,"..\\TerritoryWnd.cpp");
    if (param_3 != '\0') {
      uVar4 = 0x2d2a;
      goto LAB_00921f02;
    }
  }
  else if (iVar2 == 3) {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),2000,0x2d25,"..\\TerritoryWnd.cpp");
    if (param_3 != '\0') {
      uVar4 = 0x2d2b;
      goto LAB_00921f02;
    }
  }
  else if (iVar2 == 4) {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),2000,0x3579,"..\\TerritoryWnd.cpp");
    if (param_3 != '\0') {
      uVar4 = 0x3651;
      goto LAB_00921f02;
    }
  }
  else if (iVar2 == 5) {
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),2000,0x357a,"..\\TerritoryWnd.cpp");
    if (param_3 != '\0') {
      uVar4 = 0x3652;
      goto LAB_00921f02;
    }
  }
  else {
    if (iVar2 != 6) goto LAB_00921f2f;
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),2000,0x357b,"..\\TerritoryWnd.cpp");
    if (param_3 != '\0') {
      uVar4 = 0x3653;
      goto LAB_00921f02;
    }
  }
  (**(code **)(**(int **)(param_1 + 0xc0) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
LAB_00921f2f:
  if ((*(int *)(param_1 + 0xa8) == 0) ||
     ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30) <= param_2)) {
    FUN_004dd294();
  }
  if (*(int *)(local_14 + 4 + *(int *)(param_1 + 0xa8)) == 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d26);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 1;
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d40);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_004ff500(local_4c,&DAT_00c4f13c,iVar2);
    pppppppuVar3 = local_48[0];
    if (local_34 < 0x10) {
      pppppppuVar3 = local_48;
    }
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x48))(pppppppuVar3,DAT_00d44290,1);
  }
  else {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d26);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
    iVar2 = FUN_008ebcf0(param_2);
    if (*(uint *)(iVar2 + 0x20) < 0x10) {
      iVar2 = iVar2 + 0xc;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    FUN_004ff500(local_30,&DAT_00c4f13c,iVar2);
    pppppppuVar3 = local_2c[0];
    if (local_18 < 0x10) {
      pppppppuVar3 = local_2c;
    }
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x48))(pppppppuVar3,DAT_00d44290,1);
    local_48[0] = local_2c[0];
    local_34 = local_18;
  }
  if (local_34 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_48[0]);
}



// --- FUN_009220a0 @ 009220a0 (1750 bytes) ---

void FUN_009220a0(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 ***pppuVar11;
  char *pcVar12;
  int *piVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  undefined1 local_7c [4];
  undefined4 **local_78 [4];
  undefined4 local_68;
  uint local_64;
  undefined1 local_60 [4];
  undefined4 **local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined4 **local_40 [4];
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int *local_24;
  uint local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15c96;
  local_10 = ExceptionList;
  local_64 = 0xf;
  local_68 = 0;
  local_78[0] = (undefined4 **)((uint)local_78[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  local_48 = 0xf;
  local_4c = 0;
  local_5c[0] = (undefined4 **)((uint)local_5c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 1;
  local_2c = 0xf;
  local_30 = 0;
  local_40[0] = (undefined4 **)((uint)local_40[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  local_28 = 0;
  do {
    iVar9 = local_28;
    iVar6 = FUN_009d4110();
    piVar13 = (int *)0x0;
    local_14 = iVar6 + iVar9;
    local_24 = (int *)0x0;
    local_1c = (int *)0x0;
    iVar6 = iVar9 * 2 + 0x834;
    if (*(int *)(local_18 + 4) != 0) {
      uVar17 = 0;
      pTVar16 = &CText::RTTI_Type_Descriptor;
      pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar14 = 0;
      uVar7 = FUN_009c0700(iVar6);
      piVar13 = (int *)___RTDynamicCast(uVar7,uVar14,pTVar15,pTVar16,uVar17);
      local_24 = piVar13;
      if (piVar13 == (int *)0x0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",iVar6);
      }
    }
    iVar6 = iVar9 * 2 + 0x835;
    if (*(int *)(local_18 + 4) != 0) {
      uVar17 = 0;
      pTVar16 = &CText::RTTI_Type_Descriptor;
      pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar14 = 0;
      uVar7 = FUN_009c0700(iVar6);
      local_1c = (int *)___RTDynamicCast(uVar7,uVar14,pTVar15,pTVar16,uVar17);
      if (local_1c == (int *)0x0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",iVar6);
      }
    }
    iVar6 = local_18;
    piVar4 = DAT_00d7c4e4;
    if ((*(int *)(local_18 + 0xa8) == 0) ||
       ((uint)((*(int *)(local_18 + 0xac) - *(int *)(local_18 + 0xa8)) / 0x30) <= local_14)) {
      (**(code **)(*piVar13 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      (**(code **)(*local_1c + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
    else {
      if ((*(int *)(local_18 + 0xa8) == 0) ||
         ((uint)((*(int *)(local_18 + 0xac) - *(int *)(local_18 + 0xa8)) / 0x30) <= local_14)) {
        FUN_004dd294();
      }
      local_20 = local_14 * 0x30;
      iVar8 = (**(code **)(*piVar4 + 0xd0))(*(undefined4 *)(*(int *)(iVar6 + 0xa8) + local_20));
      if (iVar8 != 0) {
        iVar9 = *(int *)(iVar8 + 0x3c);
        if (iVar9 == 1) {
          iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d23);
          if (*(uint *)(iVar9 + 0x18) < 0x10) {
            pcVar12 = (char *)(iVar9 + 4);
          }
          else {
            pcVar12 = *(char **)(iVar9 + 4);
          }
          pcVar10 = pcVar12;
          do {
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar12,(int)pcVar10 - (int)(pcVar12 + 1));
        }
        else if (iVar9 == 2) {
          iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d24);
          if (*(uint *)(iVar9 + 0x18) < 0x10) {
            pcVar12 = (char *)(iVar9 + 4);
          }
          else {
            pcVar12 = *(char **)(iVar9 + 4);
          }
          pcVar10 = pcVar12;
          do {
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar12,(int)pcVar10 - (int)(pcVar12 + 1));
        }
        else if (iVar9 == 3) {
          iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d25);
          if (*(uint *)(iVar9 + 0x18) < 0x10) {
            pcVar12 = (char *)(iVar9 + 4);
          }
          else {
            pcVar12 = *(char **)(iVar9 + 4);
          }
          pcVar10 = pcVar12;
          do {
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar12,(int)pcVar10 - (int)(pcVar12 + 1));
        }
        else {
          if (iVar9 == 4) {
            iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3579);
            if (*(uint *)(iVar9 + 0x18) < 0x10) {
              iVar9 = iVar9 + 4;
            }
            else {
              iVar9 = *(int *)(iVar9 + 4);
            }
          }
          else {
            if (iVar9 == 5) {
              uVar7 = 0x357a;
            }
            else if (iVar9 == 6) {
              uVar7 = 0x357b;
            }
            else {
              uVar7 = 0x2d25;
            }
            iVar9 = FUN_005f96d0(uVar7);
          }
          FUN_005000d0(iVar9);
        }
        if (*(int *)(iVar6 + 0x138) == 0) {
          iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d2e);
          if (*(uint *)(iVar9 + 0x18) < 0x10) {
            pcVar12 = (char *)(iVar9 + 4);
          }
          else {
            pcVar12 = *(char **)(iVar9 + 4);
          }
          pcVar10 = pcVar12;
          do {
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar12,(int)pcVar10 - (int)(pcVar12 + 1));
          pppuVar11 = (undefined4 ***)local_40[0];
          if (local_2c < 0x10) {
            pppuVar11 = local_40;
          }
          FUN_004ff500(local_7c,&DAT_00c4f13c,pppuVar11);
          if ((*(int *)(iVar6 + 0xa8) == 0) ||
             ((uint)((*(int *)(iVar6 + 0xac) - *(int *)(iVar6 + 0xa8)) / 0x30) <= local_14)) {
            FUN_004dd294();
          }
          if (*(int *)(*(int *)(iVar6 + 0xa8) + 0x28 + local_20) == 0) {
            (**(code **)(*local_1c + 0x38))(0);
          }
          else {
            (**(code **)(*local_1c + 0x38))(1);
            uVar3 = local_14;
            iVar6 = FUN_008ebcf0(local_14);
            iVar6 = *(int *)(iVar6 + 0x28);
            iVar9 = FUN_008ebcf0(uVar3);
            bVar2 = *(byte *)(iVar9 + 0x2a);
            iVar9 = FUN_008ebcf0(local_14);
            local_20 = (uint)*(byte *)(iVar9 + 0x29);
            iVar9 = FUN_008ebcf0(local_14);
            uVar3 = *(uint *)(iVar9 + 0x28);
            if (iVar6 < 0) {
              iVar6 = FUN_008ebcf0(local_14);
              if (*(short *)(iVar6 + 0x2c) == 2) {
                iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d31);
                if (*(uint *)(iVar6 + 0x18) < 0x10) {
LAB_0092250e:
                  FUN_005000d0(iVar6 + 4);
                }
                else {
                  FUN_005000d0(*(undefined4 *)(iVar6 + 4));
                }
              }
              else {
                iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d30);
                if (*(uint *)(iVar6 + 0x18) < 0x10) goto LAB_0092250e;
                FUN_005000d0(*(undefined4 *)(iVar6 + 4));
              }
            }
            else {
              iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(bVar2 + 0x2d32);
              if (*(uint *)(iVar6 + 0x18) < 0x10) {
                pcVar12 = (char *)(iVar6 + 4);
              }
              else {
                pcVar12 = *(char **)(iVar6 + 4);
              }
              pcVar10 = pcVar12;
              do {
                cVar1 = *pcVar10;
                pcVar10 = pcVar10 + 1;
              } while (cVar1 != '\0');
              FUN_004096a0(pcVar12,(int)pcVar10 - (int)(pcVar12 + 1));
            }
            FUN_004ff500(local_60,"%02d,%02d",local_20,uVar3 & 0xff);
          }
        }
        else {
          (**(code **)(*local_1c + 0x38))(1);
          iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d3a);
          if (*(uint *)(iVar9 + 0x18) < 0x10) {
            pcVar12 = (char *)(iVar9 + 4);
          }
          else {
            pcVar12 = *(char **)(iVar9 + 4);
          }
          pcVar10 = pcVar12;
          do {
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar12,(int)pcVar10 - (int)(pcVar12 + 1));
          iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d39);
          if (*(uint *)(iVar9 + 0x18) < 0x10) {
            pcVar12 = (char *)(iVar9 + 4);
          }
          else {
            pcVar12 = *(char **)(iVar9 + 4);
          }
          pcVar10 = pcVar12;
          do {
            cVar1 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar1 != '\0');
          FUN_004096a0(pcVar12,(int)pcVar10 - (int)(pcVar12 + 1));
          uVar3 = local_14;
          if ((*(int *)(iVar6 + 0xa8) == 0) ||
             ((uint)((*(int *)(iVar6 + 0xac) - *(int *)(iVar6 + 0xa8)) / 0x30) <= local_14)) {
            FUN_004dd294();
          }
          uVar5 = local_20;
          if (*(int *)(local_20 + 4 + *(int *)(iVar6 + 0xa8)) == 0) {
            iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d40);
            if (*(uint *)(iVar9 + 0x18) < 0x10) goto LAB_00922668;
            iVar9 = *(int *)(iVar9 + 4);
          }
          else {
            iVar8 = FUN_008ebcf0(uVar3);
            iVar9 = iVar8 + 8;
            if (*(uint *)(iVar8 + 0x20) < 0x10) {
LAB_00922668:
              iVar9 = iVar9 + 4;
            }
            else {
              iVar9 = *(int *)(iVar8 + 0xc);
            }
          }
          pppuVar11 = (undefined4 ***)local_40[0];
          if (local_2c < 0x10) {
            pppuVar11 = local_40;
          }
          FUN_004ff500(local_7c,"%s,%s",pppuVar11,iVar9);
          if ((*(int *)(iVar6 + 0xa8) == 0) ||
             ((uint)((*(int *)(iVar6 + 0xac) - *(int *)(iVar6 + 0xa8)) / 0x30) <= uVar3)) {
            FUN_004dd294();
          }
          FUN_004ff500(local_60,&DAT_00c48228,(int)*(short *)(*(int *)(iVar6 + 0xa8) + 0x24 + uVar5)
                      );
        }
        pppuVar11 = (undefined4 ***)local_78[0];
        if (local_64 < 0x10) {
          pppuVar11 = local_78;
        }
        (**(code **)(*local_24 + 0x48))(pppuVar11,DAT_00d44290,1);
        pppuVar11 = (undefined4 ***)local_5c[0];
        if (local_48 < 0x10) {
          pppuVar11 = local_5c;
        }
        (**(code **)(*local_1c + 0x48))(pppuVar11,DAT_00d44290,1);
        iVar9 = local_28;
      }
    }
    local_28 = iVar9 + 1;
    if (2 < local_28) {
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40[0]);
      }
      local_2c = 0xf;
      local_30 = 0;
      local_40[0] = (undefined4 **)((uint)local_40[0] & 0xffffff00);
      if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c[0]);
      }
      local_48 = 0xf;
      local_4c = 0;
      local_5c[0] = (undefined4 **)((uint)local_5c[0] & 0xffffff00);
      if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_78[0]);
      }
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00922790 @ 00922790 (210 bytes) ---

undefined4 __thiscall FUN_00922790(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15ca8;
  local_10 = ExceptionList;
  if ((param_2 - 0xc1cU < 10) && (*(int *)(param_1 + 0x138) == 1)) {
    ExceptionList = &local_10;
    *(undefined1 *)(param_1 + 0x158) = 0;
    *param_3 = 1;
    FUN_00409840(&DAT_00c4f132);
    local_8 = 0;
    cVar1 = FUN_00921aa0(local_2c);
    if (cVar1 != '\0') {
      iVar2 = FUN_00536100(local_2c);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x158) = 1;
        FUN_004095b0(local_2c,0,0xffffffff);
      }
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00922870 @ 00922870 (540 bytes) ---

void __fastcall FUN_00922870(int param_1)

{
  undefined2 uVar1;
  DWORD DVar2;
  undefined4 uVar3;
  undefined4 ****ppppuVar4;
  int *piVar5;
  DWORD DVar6;
  DWORD DVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  TypeDescriptor *pTVar11;
  TypeDescriptor *pTVar12;
  undefined4 uVar13;
  undefined1 local_40 [4];
  undefined4 ***local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15cc2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0x10);
  local_18 = 0;
  do {
    local_14 = (int *)0x0;
    if (*(int *)(param_1 + 4) != 0) {
      uVar13 = 0;
      pTVar12 = &CPicture::RTTI_Type_Descriptor;
      pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar10 = 0;
      iVar8 = local_18 + 0xbc2;
      uVar3 = FUN_009c0700(iVar8);
      local_14 = (int *)___RTDynamicCast(uVar3,uVar10,pTVar11,pTVar12,uVar13);
      if (local_14 == (int *)0x0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",iVar8);
      }
    }
    piVar5 = local_14;
    iVar8 = FUN_009d4110();
    uVar9 = iVar8 + local_18;
    if ((*(int *)(param_1 + 0xa8) == 0) ||
       ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30) <= uVar9)) {
      (**(code **)(*piVar5 + 0x38))(0);
    }
    else {
      (**(code **)(*piVar5 + 0x38))(1);
      piVar5 = DAT_00d7c4e4;
      if ((*(int *)(param_1 + 0xa8) == 0) ||
         ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30) <= uVar9)) {
        FUN_004dd294();
      }
      iVar8 = (**(code **)(*piVar5 + 0xd0))
                        (*(undefined4 *)(uVar9 * 0x30 + *(int *)(param_1 + 0xa8)));
      if (iVar8 != 0) {
        FUN_006829f0(local_40,iVar8 + 0x20,&DAT_00c74dd8);
        local_8 = 0;
        ppppuVar4 = (undefined4 ****)local_3c[0];
        if (local_28 < 0x10) {
          ppppuVar4 = local_3c;
        }
        local_1c = FUN_00455150(ppppuVar4);
        local_8._0_1_ = 1;
        local_24 = FUN_009bbd10(&local_1c,1);
        local_8 = (uint)local_8._1_3_ << 8;
        local_20 = local_1c;
        if (local_1c != 0) {
          uVar1 = *(undefined2 *)(local_1c + -2);
          piVar5 = (int *)(local_1c + -8);
          LOCK();
          iVar8 = *piVar5;
          *piVar5 = *piVar5 + -1;
          UNLOCK();
          if (iVar8 == 2) {
            DVar6 = GetCurrentThreadId();
            do {
              DVar7 = 0;
              LOCK();
              DVar2 = DVar6;
              if (DAT_00d5a270 != 0) {
                DVar7 = DAT_00d5a270;
                DVar2 = DAT_00d5a270;
              }
              DAT_00d5a270 = DVar2;
              UNLOCK();
            } while (DVar7 != 0);
            FUN_00455030(local_20,uVar1);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        FUN_009c4920(local_24);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c[0]);
        }
        local_28 = 0xf;
        local_2c = 0;
        local_3c[0] = (undefined4 ***)((uint)local_3c[0] & 0xffffff00);
      }
    }
    local_18 = local_18 + 1;
    if (2 < local_18) {
      FUN_009ecf70(DAT_00d4499c);
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_00922a90 @ 00922a90 (381 bytes) ---

void __fastcall FUN_00922a90(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  FUN_009210e0(1);
  FUN_009210e0(2);
  if (*(int *)(param_1 + 0x138) == 0) {
    FUN_00921b30(0);
    FUN_00921870(0);
    puVar3 = (undefined4 *)(param_1 + 0xc4);
    iVar2 = 10;
    do {
      (**(code **)(*(int *)*puVar3 + 0x38))(0);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_00921d20(0,0);
    FUN_00920e90(1);
    FUN_009213f0(1);
  }
  else {
    FUN_00921b30(0xffffffff);
    FUN_00921870(0xffffffff);
    FUN_00921290(1,0);
    FUN_00921d20(0,1);
    FUN_00920e90(0);
    FUN_009213f0(0);
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x44c);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\TerritoryWnd.cpp",0x44c);
    }
    else {
      FUN_009c0f00(*(int *)(param_1 + 0x138) == 0);
      FUN_009c0fe0();
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x44d);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\TerritoryWnd.cpp",0x44d);
    }
    else {
      FUN_009c0f00(*(int *)(param_1 + 0x138) == 1);
      FUN_009c0fe0();
    }
  }
  FUN_00922870();
  FUN_009220a0();
  return;
}



// --- FUN_00922c10 @ 00922c10 (2318 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00923500) */

byte __thiscall FUN_00922c10(int *param_1,int param_2)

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
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  int iVar29;
  int iVar30;
  undefined4 uVar31;
  int *piVar32;
  undefined4 uVar33;
  TypeDescriptor *pTVar34;
  TypeDescriptor *pTVar35;
  undefined4 uVar36;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15cd4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    param_2 = 0;
    local_8 = 0;
    bVar2 = FUN_006e3de0(&param_2,1000,"..\\TerritoryWnd.cpp");
    bVar3 = FUN_006e3de0(&param_2,0x3e9,"..\\TerritoryWnd.cpp");
    bVar4 = FUN_006e3de0(&param_2,0x44c,"..\\TerritoryWnd.cpp");
    if (param_2 != 0) {
      iVar29 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d2c);
      if (*(uint *)(iVar29 + 0x18) < 0x10) {
        iVar29 = iVar29 + 4;
      }
      else {
        iVar29 = *(int *)(iVar29 + 4);
      }
      FUN_009c15e0(iVar29);
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
    bVar5 = FUN_006e3de0(&param_2,0x44d,"..\\TerritoryWnd.cpp");
    if (param_2 != 0) {
      iVar29 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2d2d);
      if (*(uint *)(iVar29 + 0x18) < 0x10) {
        iVar29 = iVar29 + 4;
      }
      else {
        iVar29 = *(int *)(iVar29 + 4);
      }
      FUN_009c15e0(iVar29);
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    bVar6 = FUN_006d6e20(param_1 + 0x2d,2000,"..\\TerritoryWnd.cpp");
    bVar7 = FUN_006d6e20(param_1 + 0x2e,0x7d1,"..\\TerritoryWnd.cpp");
    bVar8 = FUN_006d6e80(param_1 + 0x2f,3000,"..\\TerritoryWnd.cpp");
    bVar9 = FUN_006d6e20(param_1 + 0x30,0x898,"..\\TerritoryWnd.cpp");
    iVar29 = 0xc1c;
    piVar32 = param_1 + 0x31;
    local_14 = 10;
    param_2._3_1_ = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
    do {
      if (param_1[1] == 0) {
        bVar10 = false;
      }
      else {
        uVar36 = 0;
        pTVar35 = &CPicture::RTTI_Type_Descriptor;
        pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar33 = 0;
        uVar31 = FUN_009c0700(iVar29);
        iVar30 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
        *piVar32 = iVar30;
        if (iVar30 == 0) {
          FUN_009bfc70("..\\TerritoryWnd.cpp",iVar29);
        }
        bVar10 = *piVar32 != 0;
      }
      param_2._3_1_ = param_2._3_1_ & bVar10;
      piVar32 = piVar32 + 1;
      iVar29 = iVar29 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    if (param_1[1] == 0) {
      bVar10 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CText::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x7d2);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x3b] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x7d2);
      }
      bVar10 = param_1[0x3b] != 0;
    }
    bVar2 = param_2._3_1_ & bVar10;
    if (param_1[1] == 0) {
      bVar10 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x514);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x3c] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x514);
      }
      bVar10 = param_1[0x3c] != 0;
    }
    if (param_1[1] == 0) {
      bVar11 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x515);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x3d] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x515);
      }
      bVar11 = param_1[0x3d] != 0;
    }
    if (param_1[1] == 0) {
      bVar12 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CTrackBar::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x516);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x3e] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x516);
      }
      bVar12 = param_1[0x3e] != 0;
    }
    if (param_1[1] == 0) {
      bVar13 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0xbc2);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x41] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0xbc2);
      }
      bVar13 = param_1[0x41] != 0;
    }
    if (param_1[1] == 0) {
      bVar14 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CText::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x834);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x3f] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x834);
      }
      bVar14 = param_1[0x3f] != 0;
    }
    if (param_1[1] == 0) {
      bVar15 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CText::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x835);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x40] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x835);
      }
      bVar15 = param_1[0x40] != 0;
    }
    if (param_1[1] == 0) {
      bVar16 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x4b0);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x4b0);
      }
      bVar16 = iVar29 != 0;
    }
    if (param_1[1] == 0) {
      bVar17 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0xbc3);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x44] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0xbc3);
      }
      bVar17 = param_1[0x44] != 0;
    }
    if (param_1[1] == 0) {
      bVar18 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CText::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x836);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x42] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x836);
      }
      bVar18 = param_1[0x42] != 0;
    }
    if (param_1[1] == 0) {
      bVar19 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CText::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x837);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x43] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x837);
      }
      bVar19 = param_1[0x43] != 0;
    }
    if (param_1[1] == 0) {
      bVar20 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x4b1);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x4b1);
      }
      bVar20 = iVar29 != 0;
    }
    if (param_1[1] == 0) {
      bVar21 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CPicture::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0xbc4);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x47] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0xbc4);
      }
      bVar21 = param_1[0x47] != 0;
    }
    if (param_1[1] == 0) {
      bVar22 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CText::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x838);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x45] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x838);
      }
      bVar22 = param_1[0x45] != 0;
    }
    if (param_1[1] == 0) {
      bVar23 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CText::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x839);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x46] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x839);
      }
      bVar23 = param_1[0x46] != 0;
    }
    if (param_1[1] == 0) {
      bVar24 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x4b2);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x4b2);
      }
      bVar24 = iVar29 != 0;
    }
    if (param_1[1] == 0) {
      bVar25 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CText::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x7d3);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x48] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x7d3);
      }
      bVar25 = param_1[0x48] != 0;
    }
    if (param_1[1] == 0) {
      bVar26 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x51e);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x49] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x51e);
      }
      bVar26 = param_1[0x49] != 0;
    }
    if (param_1[1] == 0) {
      bVar27 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CButton::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x51f);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x4a] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x51f);
      }
      bVar27 = param_1[0x4a] != 0;
    }
    if (param_1[1] == 0) {
      bVar28 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CTrackBar::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x520);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x4b] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x520);
      }
      bVar28 = param_1[0x4b] != 0;
    }
    param_2._3_1_ =
         bVar2 & bVar10 & bVar11 & bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 &
         bVar19 & bVar20 & bVar21 & bVar22 & bVar23 & bVar24 & bVar25 & bVar26 & bVar27 & bVar28;
    if (param_1[1] == 0) {
      bVar10 = false;
    }
    else {
      uVar36 = 0;
      pTVar35 = &CEdit::RTTI_Type_Descriptor;
      pTVar34 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar33 = 0;
      uVar31 = FUN_009c0700(0x527);
      iVar29 = ___RTDynamicCast(uVar31,uVar33,pTVar34,pTVar35,uVar36);
      param_1[0x4c] = iVar29;
      if (iVar29 == 0) {
        FUN_009bfc70("..\\TerritoryWnd.cpp",0x527);
      }
      bVar10 = param_1[0x4c] != 0;
    }
    FUN_00922a90();
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
    ExceptionList = local_10;
    return bVar10 & param_2._3_1_;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00923530 @ 00923530 (259 bytes) ---

undefined4 __thiscall FUN_00923530(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar3 == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(iVar3 + 8) + 4) == 0x527) {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_009210e0(2);
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_009210e0(2);
    return 1;
  }
  sVar1 = FUN_009d4110();
  sVar1 = sVar1 - (short)param_2;
  if (sVar1 < 0) {
    sVar1 = 0;
  }
  else {
    iVar3 = FUN_009d4140();
    iVar4 = FUN_009d40b0();
    if (iVar4 + (1 - iVar3) < (int)sVar1) {
      sVar2 = FUN_009d4140();
      sVar1 = FUN_009d40b0();
      sVar1 = sVar1 + (1 - sVar2);
    }
  }
  FUN_009d3fb0((int)sVar1);
  FUN_009210e0(1);
  FUN_009213f0(*(int *)(param_1 + 0x138) == 0);
  FUN_00922870();
  FUN_009220a0();
  return 1;
}



// --- FUN_00923640 @ 00923640 (1234 bytes) ---

undefined4 __thiscall FUN_00923640(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (0x515 < uVar1) {
    if (uVar1 < 0x83a) {
      if (0x837 < uVar1) {
LAB_009239b2:
        if (*(int *)(param_1 + 0x138) != 0) {
          iVar3 = FUN_009d4110();
          FUN_00921290(1,iVar3 + 2);
          uVar6 = 1;
          iVar3 = FUN_009d4110(1);
          FUN_00921d20(iVar3 + 2,uVar6);
          return 1;
        }
        iVar3 = FUN_009d4110();
        FUN_00921b30(iVar3 + 2);
        iVar3 = FUN_009d4110();
        FUN_00921870(iVar3 + 2);
        puVar4 = (undefined4 *)(param_1 + 0xc4);
        iVar3 = 10;
        do {
          (**(code **)(*(int *)*puVar4 + 0x38))(0);
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        iVar5 = FUN_009d4110(0);
        FUN_00921d20(iVar5 + 2,iVar3);
        return 1;
      }
      if (0x835 < uVar1) {
        if (uVar1 < 0x836) {
          return 1;
        }
        if (0x837 < uVar1) {
          return 1;
        }
LAB_0092391c:
        if (*(int *)(param_1 + 0x138) != 0) {
          iVar3 = FUN_009d4110();
          FUN_00921290(1,iVar3 + 1);
          uVar6 = 1;
          iVar3 = FUN_009d4110(1);
          FUN_00921d20(iVar3 + 1,uVar6);
          return 1;
        }
        iVar3 = FUN_009d4110();
        FUN_00921b30(iVar3 + 1);
        iVar3 = FUN_009d4110();
        FUN_00921870(iVar3 + 1);
        puVar4 = (undefined4 *)(param_1 + 0xc4);
        iVar3 = 10;
        do {
          (**(code **)(*(int *)*puVar4 + 0x38))(0);
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        iVar5 = FUN_009d4110(0);
        FUN_00921d20(iVar5 + 1,iVar3);
        return 1;
      }
      if (uVar1 < 0x834) {
        if (uVar1 == 0x51e) {
          FUN_009c77b0(1);
          FUN_009210e0(2);
          return 1;
        }
        if (uVar1 != 0x51f) {
          return 1;
        }
        FUN_009c7b70(1);
        FUN_009210e0(2);
        return 1;
      }
    }
    else if (uVar1 != 0xbc2) {
      if (uVar1 == 0xbc3) goto LAB_0092391c;
      if (uVar1 != 0xbc4) {
        return 1;
      }
      goto LAB_009239b2;
    }
    if (*(int *)(param_1 + 0x138) == 0) {
      uVar6 = FUN_009d4110();
      FUN_00921b30(uVar6);
      uVar6 = FUN_009d4110();
      FUN_00921870(uVar6);
      puVar4 = (undefined4 *)(param_1 + 0xc4);
      iVar3 = 10;
      do {
        (**(code **)(*(int *)*puVar4 + 0x38))(0);
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_009d4110();
      FUN_00921290(1,uVar6);
      uVar6 = 1;
    }
    uVar7 = FUN_009d4110(uVar6);
    FUN_00921d20(uVar7,uVar6);
    return 1;
  }
  if (uVar1 == 0x515) {
    iVar3 = FUN_009d4110();
    iVar3 = iVar3 + 1;
LAB_009237e3:
    FUN_009d3fb0(iVar3);
    FUN_009210e0(1);
    FUN_009213f0(*(int *)(param_1 + 0x138) == 0);
    FUN_00922870();
    FUN_009220a0();
    return 1;
  }
  if (uVar1 < 0x4b1) {
    if (uVar1 != 0x4b0) {
      switch(uVar1) {
      case 1000:
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x9d,&local_c);
        return 1;
      case 0x3e9:
        goto switchD_0092368a_caseD_3e9;
      default:
        return 1;
      case 0x44c:
        if (*(int *)(param_1 + 0x138) != 0) {
          *(undefined4 *)(param_1 + 0x138) = 0;
        }
        FUN_00922a90();
        return 1;
      case 0x44d:
        if (*(int *)(param_1 + 0x138) != 1) {
          *(undefined4 *)(param_1 + 0x138) = 1;
        }
        FUN_00922a90();
        return 1;
      }
    }
    iVar3 = FUN_009d4110();
  }
  else {
    if (uVar1 != 0x4b1) {
      if (uVar1 != 0x4b2) {
        if (uVar1 != 0x514) {
          return 1;
        }
        iVar3 = FUN_009d4110();
        iVar3 = iVar3 + -1;
        goto LAB_009237e3;
      }
      iVar3 = FUN_009d4110();
      cVar2 = FUN_00921000(iVar3 + 2);
      if (cVar2 == '\0') {
        puVar4 = (undefined4 *)FUN_008ebcf0(iVar3 + 2);
        FUN_00637be0(*puVar4);
        return 1;
      }
      goto LAB_00923787;
    }
    iVar3 = FUN_009d4110();
    iVar3 = iVar3 + 1;
  }
  cVar2 = FUN_00921000(iVar3);
  if (cVar2 == '\0') {
    puVar4 = (undefined4 *)FUN_008ebcf0(iVar3);
    FUN_00637be0(*puVar4);
    return 1;
  }
LAB_00923787:
  FUN_00637be0(0xffffffff);
  return 1;
switchD_0092368a_caseD_3e9:
  if (*(int *)(param_1 + 0x138) != 0) {
    local_24 = 0xd8;
    local_20 = 0x9d;
    local_1c = 0x2d78;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_24);
    return 1;
  }
  local_18 = 0xd8;
  local_14 = 0x9d;
  local_10 = 0x2d77;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
  return 1;
}



// --- FUN_00923ba0 @ 00923ba0 (169 bytes) ---

undefined4 __thiscall FUN_00923ba0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 == 0x516) {
    FUN_009210e0(1);
    FUN_009213f0(*(int *)(param_1 + 0x138) == 0);
    FUN_00922870();
    FUN_009220a0();
    return 1;
  }
  if (iVar1 == 0x520) {
    iVar1 = *(int *)(param_1 + 0x130);
    if (*(int *)(iVar1 + 0x70) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
    }
    iVar2 = iVar2 - *(int *)(iVar1 + 0x50);
    if (iVar2 < param_3) {
      param_3 = iVar2;
    }
    param_3 = param_3 - *(int *)(iVar1 + 0x58);
    if (param_3 < 0) {
      FUN_009c77b0(-param_3);
      FUN_009210e0(2);
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
    }
    FUN_009210e0(2);
  }
  return 1;
}



// --- FUN_00923c50 @ 00923c50 (152 bytes) ---

undefined4 * __fastcall FUN_00923c50(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15d02;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CTerritoryWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x55] = 0xf;
  param_1[0x54] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined1 *)(param_1 + 0x56) = 0;
  FUN_009c0290(0x9d);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00923cf0 @ 00923cf0 (126 bytes) ---

void __fastcall FUN_00923cf0(undefined4 *param_1)

{
  *param_1 = CTerritoryWnd::vftable;
  if (0xf < (uint)param_1[0x55]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x50]);
  }
  param_1[0x55] = 0xf;
  param_1[0x54] = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  if (param_1[0x2a] != 0) {
    FUN_00924340(param_1[0x2a],param_1[0x2b],param_1 + 0x29,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2a]);
  }
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00923d80 @ 00923d80 (182 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00923dc9) */

void __thiscall FUN_00923d80(uint param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint local_8;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xd0))(param_2);
  if (iVar2 != 0) {
    puVar3 = *(uint **)(param_1 + 0xa8);
    if (*(uint **)(param_1 + 0xac) < puVar3) {
      FUN_004dd294();
    }
    while( true ) {
      puVar1 = *(uint **)(param_1 + 0xac);
      if (puVar1 < *(uint **)(param_1 + 0xa8)) {
        FUN_004dd294();
      }
      if (puVar3 == puVar1) {
        return;
      }
      if (*(uint **)(param_1 + 0xac) <= puVar3) {
        FUN_004dd294();
      }
      if (*puVar3 == param_2) break;
      if (*(uint **)(param_1 + 0xac) <= puVar3) {
        FUN_004dd294();
      }
      puVar3 = puVar3 + 0xc;
    }
    param_2 = param_2 & 0xffffff00;
    local_8 = param_1 & 0xffffff00;
    FUN_009243e0(puVar3 + 0xc,*(undefined4 *)(param_1 + 0xac),puVar3,param_2,local_8,param_2);
    FUN_00924340(*(int *)(param_1 + 0xac) + -0x30,*(int *)(param_1 + 0xac),param_1 + 0xa4,param_2);
    *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + -0x30;
  }
  return;
}



// --- FUN_00923e40 @ 00923e40 (63 bytes) ---

void __fastcall FUN_00923e40(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 0xac);
  if (uVar1 < *(uint *)(param_1 + 0xa8)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 0xa8);
  if (*(uint *)(param_1 + 0xac) < uVar2) {
    FUN_004dd294();
  }
  FUN_00924790(local_c,param_1 + 0xa4,uVar2,param_1 + 0xa4,uVar1);
  return;
}



// --- FUN_00923e80 @ 00923e80 (516 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00923ff8) */

void __thiscall
FUN_00923e80(int param_1,int param_2,int param_3,undefined4 param_4,undefined2 param_5,int param_6,
            undefined2 param_7,undefined1 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_48;
  int local_44;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined2 local_24;
  int local_20;
  undefined2 local_1c;
  undefined1 local_1a;
  undefined1 local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15d14;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (**(code **)(*DAT_00d7c4e4 + 0xd0))(param_2);
  iVar3 = 0;
  if (local_14 != 0) {
    local_48 = param_2;
    local_44 = param_3;
    local_28 = 0xf;
    local_2c = 0;
    local_3c = local_3c & 0xffffff00;
    FUN_004095b0(param_4,0,0xffffffff);
    local_24 = param_5;
    local_20 = param_6;
    local_1c = param_7;
    local_1a = param_8;
    local_8 = 0;
    for (uVar4 = 0;
        (*(int *)(param_1 + 0xa8) != 0 &&
        (uVar4 < (uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30)));
        uVar4 = uVar4 + 1) {
      if ((*(int *)(param_1 + 0xa8) == 0) ||
         ((uint)((*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8)) / 0x30) <= uVar4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(param_1 + 0xa8);
      if (*(int *)(iVar3 + iVar1) == param_2) {
        if ((iVar1 == 0) || ((uint)((*(int *)(param_1 + 0xac) - iVar1) / 0x30) <= uVar4)) {
          FUN_004dd294();
        }
        piVar5 = (int *)(uVar4 * 0x30 + *(int *)(param_1 + 0xa8));
        *piVar5 = local_48;
        piVar5[1] = local_44;
        FUN_004095b0(local_40,0,0xffffffff);
        *(undefined2 *)(piVar5 + 9) = local_24;
        piVar5[10] = local_20;
        *(undefined2 *)(piVar5 + 0xb) = local_1c;
        *(undefined1 *)((int)piVar5 + 0x2e) = local_1a;
        goto joined_r0x00924066;
      }
      iVar3 = iVar3 + 0x30;
    }
    puVar6 = *(undefined4 **)(param_1 + 0xa8);
    if (*(undefined4 **)(param_1 + 0xac) < puVar6) {
      FUN_004dd294();
    }
    while( true ) {
      puVar2 = *(undefined4 **)(param_1 + 0xac);
      if (puVar2 < *(undefined4 **)(param_1 + 0xa8)) {
        FUN_004dd294();
      }
      piVar5 = DAT_00d7c4e4;
      if (puVar6 == puVar2) {
        FUN_00924c60(&local_48);
        goto joined_r0x00924066;
      }
      if (*(undefined4 **)(param_1 + 0xac) <= puVar6) {
        FUN_004dd294();
      }
      iVar3 = (**(code **)(*piVar5 + 0xd0))(*puVar6);
      if (*(int *)(local_14 + 0x3c) < *(int *)(iVar3 + 0x3c)) break;
      if (*(undefined4 **)(param_1 + 0xac) <= puVar6) {
        FUN_004dd294();
      }
      puVar6 = puVar6 + 0xc;
    }
    FUN_00924bb0(local_18,param_1 + 0xa4,puVar6,&local_48);
joined_r0x00924066:
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00924090 @ 00924090 (583 bytes) ---

uint __thiscall FUN_00924090(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined2 *local_24;
  undefined4 *local_20;
  undefined2 *local_1c;
  undefined1 *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c15d26;
  local_10 = ExceptionList;
  iVar1 = *param_2;
  local_14 = param_1;
  if (iVar1 == 0x14e) {
    iVar1 = param_2[1];
    ExceptionList = &local_10;
    param_1[0x4d] = *(int *)(iVar1 + 0x10);
    param_2 = (int *)0x0;
    for (uVar3 = 0;
        (local_8 = 0xffffffff, *(int *)(iVar1 + 0x18) != 0 &&
        (uVar3 < (uint)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18) >> 2))); uVar3 = uVar3 + 1)
    {
      if ((*(int *)(iVar1 + 0x38) == 0) ||
         ((uint)((*(int *)(iVar1 + 0x3c) - *(int *)(iVar1 + 0x38)) / 0x1c) <= uVar3)) {
        FUN_004dd294();
      }
      local_28 = 0xf;
      local_2c = 0;
      local_3c = local_3c & 0xffffff00;
      FUN_004095b0(*(int *)(iVar1 + 0x38) + (int)param_2,0,0xffffffff);
      local_8 = 0;
      if ((*(int *)(iVar1 + 0x78) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x7c) - *(int *)(iVar1 + 0x78)) <= uVar3)) {
        FUN_004dd294();
      }
      local_18 = (undefined1 *)(*(int *)(iVar1 + 0x78) + uVar3);
      if ((*(int *)(iVar1 + 0x68) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x6c) - *(int *)(iVar1 + 0x68) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      local_1c = (undefined2 *)(*(int *)(iVar1 + 0x68) + uVar3 * 2);
      if ((*(int *)(iVar1 + 0x58) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x5c) - *(int *)(iVar1 + 0x58) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      local_20 = (undefined4 *)(*(int *)(iVar1 + 0x58) + uVar3 * 4);
      if ((*(int *)(iVar1 + 0x48) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      local_24 = (undefined2 *)(*(int *)(iVar1 + 0x48) + uVar3 * 2);
      if ((*(int *)(iVar1 + 0x28) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x28) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(iVar1 + 0x28);
      if ((*(int *)(iVar1 + 0x18) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x1c) - *(int *)(iVar1 + 0x18) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_00923e80(*(undefined4 *)(*(int *)(iVar1 + 0x18) + uVar3 * 4),
                   *(undefined4 *)(iVar2 + uVar3 * 4),local_40,*local_24,*local_20,*local_1c,
                   *local_18);
      local_8 = 0xffffffff;
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c);
      }
      param_2 = (int *)((int)param_2 + 0x1c);
      local_28 = 0xf;
      local_2c = 0;
      local_3c = local_3c & 0xffffff00;
    }
    FUN_00921620(0);
    uVar3 = FUN_00922a90();
  }
  else {
    if (iVar1 == 0x3e9) {
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x5c))(1);
      uVar3 = FUN_00922a90();
      ExceptionList = local_10;
      return uVar3 & 0xffffff00;
    }
    uVar3 = iVar1 - 0x3ea;
    if (uVar3 == 0) {
      ExceptionList = &local_10;
      uVar3 = FUN_009bca80(param_1,0);
      ExceptionList = local_10;
      return uVar3 & 0xffffff00;
    }
  }
  ExceptionList = local_10;
  return uVar3 & 0xffffff00;
}



// --- FUN_009242e0 @ 009242e0 (86 bytes) ---

undefined4 * __thiscall FUN_009242e0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[8] = 0xf;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_004095b0(param_2 + 2,0,0xffffffff);
  *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_2 + 9);
  param_1[10] = param_2[10];
  *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_2 + 0xb);
  *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)((int)param_2 + 0x2e);
  return param_1;
}



// --- FUN_00924340 @ 00924340 (61 bytes) ---

void FUN_00924340(int param_1,int param_2)

{
  uint *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = (uint *)(param_1 + 0x20);
    do {
      if (0xf < *puVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar1[-5]);
      }
      *puVar1 = 0xf;
      puVar1[-1] = 0;
      *(undefined1 *)(puVar1 + -5) = 0;
      param_1 = param_1 + 0x30;
      puVar1 = puVar1 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00924380 @ 00924380 (84 bytes) ---

void FUN_00924380(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      FUN_004095b0(param_3 + 2,0,0xffffffff);
      *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_3 + 9);
      param_1[10] = param_3[10];
      *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(param_3 + 0xb);
      *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)((int)param_3 + 0x2e);
      param_1 = param_1 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_009243e0 @ 009243e0 (97 bytes) ---

undefined4 * FUN_009243e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    FUN_004095b0(param_1 + 2,0,0xffffffff);
    *(undefined2 *)(param_3 + 9) = *(undefined2 *)(param_1 + 9);
    param_3[10] = param_1[10];
    *(undefined2 *)(param_3 + 0xb) = *(undefined2 *)(param_1 + 0xb);
    *(undefined1 *)((int)param_3 + 0x2e) = *(undefined1 *)((int)param_1 + 0x2e);
    param_1 = param_1 + 0xc;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_00924450 @ 00924450 (98 bytes) ---

undefined4 * FUN_00924450(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x30;
    puVar2 = param_3 + -0xc;
    *puVar2 = *(undefined4 *)(param_2 + -0x30);
    param_3[-0xb] = *(undefined4 *)(param_2 + -0x2c);
    FUN_004095b0(param_2 + -0x28,0,0xffffffff);
    *(undefined2 *)(param_3 + -3) = *(undefined2 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined2 *)(param_3 + -1) = *(undefined2 *)(param_2 + -4);
    *(undefined1 *)((int)param_3 + -2) = *(undefined1 *)(param_2 + -2);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_009244c0 @ 009244c0 (151 bytes) ---

undefined4 * FUN_009244c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c15d41;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    local_8 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[8] = 0xf;
      param_3[7] = 0;
      *(undefined1 *)(param_3 + 3) = 0;
      FUN_004095b0(param_1 + 2,0,0xffffffff);
      *(undefined2 *)(param_3 + 9) = *(undefined2 *)(param_1 + 9);
      param_3[10] = param_1[10];
      *(undefined2 *)(param_3 + 0xb) = *(undefined2 *)(param_1 + 0xb);
      *(undefined1 *)((int)param_3 + 0x2e) = *(undefined1 *)((int)param_1 + 0x2e);
    }
    param_3 = param_3 + 0xc;
  }
  ExceptionList = pvStack_10;
  return param_3;
}




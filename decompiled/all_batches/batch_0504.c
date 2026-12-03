// === GrandFantasia.exe FULL DECOMPILE batch_0504.c (funcs 20121..20160 / 52225) ===

// --- FUN_00981a40 @ 00981a40 (1386 bytes) ---

void __fastcall FUN_00981a40(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int local_5c;
  int local_4c;
  undefined1 local_40 [4];
  undefined4 **local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 **local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18872;
  local_10 = ExceptionList;
  local_18 = 0x1c;
  ExceptionList = &local_10;
  for (uVar7 = 1;
      (*(int *)(param_1 + 0x1e4) != 0 &&
      (uVar7 < (uint)((*(int *)(param_1 + 0x1e8) - *(int *)(param_1 + 0x1e4)) / 0x1c)));
      uVar7 = uVar7 + 1) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CEdit::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar3 = FUN_009c0700(uVar7 + 499);
      iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
      if (iVar4 == 0) {
        FUN_009bfc70("..\\FamilySetCadreWnd.cpp",uVar7 + 499);
      }
      else {
        uVar3 = FUN_009c6840(local_40,0);
        local_8 = 0;
        if ((*(int *)(param_1 + 0x1d4) == 0) ||
           ((uint)((*(int *)(param_1 + 0x1d8) - *(int *)(param_1 + 0x1d4)) / 0x1c) <= uVar7)) {
          FUN_004dd294();
        }
        FUN_004095b0(uVar3,0,0xffffffff);
        local_8 = 0xffffffff;
        if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c[0]);
        }
      }
    }
    local_18 = local_18 + 0x1c;
  }
  if ((uVar7 < 6) && (*(int *)(param_1 + 4) != 0)) {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar3 = FUN_009c0700(uVar7 + 499);
    iVar4 = ___RTDynamicCast(uVar3,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\FamilySetCadreWnd.cpp",uVar7 + 499);
    }
    else {
      uVar3 = FUN_009c6840(local_40,0);
      local_8 = 1;
      if ((*(int *)(param_1 + 0x1d4) == 0) ||
         (iVar5 = *(int *)(param_1 + 0x1d8) - *(int *)(param_1 + 0x1d4), iVar4 = iVar5 >> 0x1f,
         iVar5 / 0x1c + iVar4 == iVar4)) {
        FUN_004dd294();
      }
      FUN_004095b0(uVar3,0,0xffffffff);
      local_8 = 0xffffffff;
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c[0]);
      }
    }
  }
  cVar2 = FUN_009817a0();
  if (cVar2 == '\0') {
    local_18 = 0;
    local_14 = 0;
    while ((uVar7 = local_18, *(int *)(param_1 + 0x1e4) != 0 &&
           (local_18 < (uint)((*(int *)(param_1 + 0x1e8) - *(int *)(param_1 + 0x1e4)) / 0x1c)))) {
      if ((*(int *)(param_1 + 0x1d4) == 0) ||
         ((uint)((*(int *)(param_1 + 0x1d8) - *(int *)(param_1 + 0x1d4)) / 0x1c) <= local_18)) {
        FUN_004dd294();
      }
      iVar4 = *(int *)(param_1 + 0x1d4) + local_14;
      if ((*(int *)(param_1 + 0x1e4) == 0) ||
         ((uint)((*(int *)(param_1 + 0x1e8) - *(int *)(param_1 + 0x1e4)) / 0x1c) <= uVar7)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(param_1 + 0x1e4) + local_14;
      uVar7 = *(uint *)(iVar4 + 0x14);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      uVar1 = *(uint *)(iVar5 + 0x14);
      uVar6 = uVar1;
      if (uVar7 <= uVar1) {
        uVar6 = uVar7;
      }
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar5 = iVar5 + 4;
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
      iVar4 = FUN_004fe2e0(iVar5,iVar4,uVar6);
      uVar6 = local_18;
      if (((iVar4 == 0) && (uVar7 <= uVar1)) && (uVar1 == uVar7)) {
LAB_00981f92:
        local_18 = uVar6 + 1;
        local_14 = local_14 + 0x1c;
      }
      else {
        if ((*(int *)(param_1 + 0x1d4) == 0) ||
           ((uint)((*(int *)(param_1 + 0x1d8) - *(int *)(param_1 + 0x1d4)) / 0x1c) <= local_18)) {
          FUN_004dd294();
        }
        iVar4 = local_14;
        cVar2 = FUN_009815e0(*(int *)(param_1 + 0x1d4) + local_14);
        if (cVar2 != '\0') {
          local_28 = 0xf;
          local_2c = 0;
          local_3c[0] = (undefined4 **)((uint)local_3c[0] & 0xffffff00);
          local_8 = 2;
          FUN_004ff490(&DAT_00c9a770);
          local_8 = CONCAT31(local_8._1_3_,3);
          if ((*(int *)(param_1 + 0x1d4) == 0) ||
             ((uint)((*(int *)(param_1 + 0x1d8) - *(int *)(param_1 + 0x1d4)) / 0x1c) <= uVar6)) {
            FUN_004dd294();
          }
          iVar4 = *(int *)(param_1 + 0x1d4) + iVar4;
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            local_18 = iVar4 + 4;
          }
          else {
            local_18 = *(uint *)(iVar4 + 4);
          }
          FUN_0084c690(&local_18);
          iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24fc);
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            iVar4 = iVar4 + 4;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
          }
          FUN_004fef90(local_40,iVar4);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          local_20 = local_3c[0];
          if (local_28 < 0x10) {
            local_20 = local_3c;
          }
          local_24 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
          if (local_4c != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_4c);
          }
          local_4c = 0;
          if (local_5c != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_5c);
          }
          local_5c = 0;
          local_8 = 0xffffffff;
          if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_3c[0]);
          }
          goto LAB_00981f92;
        }
        if ((*(int *)(param_1 + 0x1d4) == 0) ||
           ((uint)((*(int *)(param_1 + 0x1d8) - *(int *)(param_1 + 0x1d4)) / 0x1c) <= uVar6)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(param_1 + 0x1d4) + iVar4;
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          FUN_0063a610(uVar6,iVar4 + 4);
          local_18 = uVar6 + 1;
          local_14 = local_14 + 0x1c;
        }
        else {
          FUN_0063a610(uVar6,*(undefined4 *)(iVar4 + 4));
          local_18 = uVar6 + 1;
          local_14 = local_14 + 0x1c;
        }
      }
    }
    puVar12 = &local_24;
    local_24 = 0x3ea;
    local_20 = (undefined4 **)&DAT_00000001;
    uVar3 = 0x24;
  }
  else {
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2500);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      local_18 = iVar4 + 4;
    }
    else {
      local_18 = *(uint *)(iVar4 + 4);
    }
    puVar12 = &local_1c;
    local_1c = 3;
    uVar3 = 7;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,puVar12);
  ExceptionList = local_10;
  return;
}



// --- FUN_00981fe0 @ 00981fe0 (204 bytes) ---

undefined4 __thiscall FUN_00981fe0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar1 < 0x1f5) {
    if (iVar1 == 500) {
      *(undefined4 *)(param_1 + 0x1cc) = 500;
      return 0x101;
    }
    if (iVar1 == 100) {
      FUN_00981a40();
      return 1;
    }
    if (iVar1 != 200) {
      return 1;
    }
  }
  else {
    if (9000 < iVar1) {
      return 1;
    }
    if (iVar1 != 9000) {
      switch(iVar1 + -0x1f5) {
      case 0:
        *(undefined4 *)(param_1 + 0x1cc) = 0x1f5;
        return 1;
      case 1:
        *(undefined4 *)(param_1 + 0x1cc) = 0x1f6;
        return 1;
      case 2:
        *(undefined4 *)(param_1 + 0x1cc) = 0x1f7;
        return 1;
      case 3:
        *(undefined4 *)(param_1 + 0x1cc) = 0x1f8;
        return 1;
      default:
        return 1;
      }
    }
  }
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x24,&local_c);
  return 1;
}



// --- FUN_009820c0 @ 009820c0 (360 bytes) ---

undefined4 __thiscall FUN_009820c0(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  iVar1 = *param_2;
  local_8 = param_1;
  if (iVar1 < 0x3eb) {
    if (iVar1 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar1 == 0x7a) {
      uVar2 = FUN_00916b70();
      if (uVar2 < 6) {
        uVar2 = FUN_00916b70();
        if (uVar2 == 0) {
          FUN_004fe8f0(0,"FamilyCadreTitle\'s size is zero","UI.log","..\\FamilySetCadreWnd.cpp",
                       0x117);
          local_10 = 0x3ea;
          local_c = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x24,&local_10);
          return 1;
        }
      }
      else {
        uVar2 = 5;
      }
      uVar4 = 0;
      if (uVar2 != 0) {
        do {
          uVar3 = FUN_0060f2a0(uVar4);
          FUN_00500860(uVar3);
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar2);
      }
      DAT_00d7729c = (undefined1)uVar2;
      FUN_0082ac40();
      return 1;
    }
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
    }
  }
  else if ((iVar1 == 0x3ed) && ((char)param_1[0x72] == '\0')) {
    local_18 = 0x3ea;
    local_14 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x25,&local_18);
    local_20 = 0x3ea;
    local_1c = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x47,&local_20);
    FUN_00981290();
    *(undefined1 *)(param_1 + 0x72) = 1;
    return 1;
  }
  return 1;
}



// --- FUN_00982230 @ 00982230 (478 bytes) ---

byte __thiscall FUN_00982230(int *param_1,undefined4 param_2)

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
  int iVar10;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18884;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  FUN_00982450(5,local_2c);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_18 = 0;
  local_14 = 0xf;
  local_28 = local_28 & 0xffffff00;
  bVar2 = FUN_006e3de0(param_1 + 0x6b,100,"..\\FamilySetCadreWnd.cpp");
  bVar3 = FUN_006e3de0(param_1 + 0x6c,200,"..\\FamilySetCadreWnd.cpp");
  bVar4 = FUN_0070b390(param_1 + 0x6d,500,"..\\FamilySetCadreWnd.cpp");
  bVar5 = FUN_0070b390(param_1 + 0x6e,0x1f5,"..\\FamilySetCadreWnd.cpp");
  bVar6 = FUN_0070b390(param_1 + 0x6f,0x1f6,"..\\FamilySetCadreWnd.cpp");
  bVar7 = FUN_0070b390(param_1 + 0x70,0x1f7,"..\\FamilySetCadreWnd.cpp");
  bVar8 = FUN_0070b390(param_1 + 0x71,0x1f8,"..\\FamilySetCadreWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],3,0x1bc,"..\\FamilySetCadreWnd.cpp");
  bVar9 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
  if (bVar9 != 0) {
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_009c15e0(iVar10);
    iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    FUN_009c15e0(iVar10);
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(0);
  }
  ExceptionList = local_10;
  return bVar9;
}



// --- FUN_00982420 @ 00982420 (30 bytes) ---

undefined4 __thiscall FUN_00982420(undefined4 param_1,byte param_2)

{
  FUN_009819b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00982450 @ 00982450 (170 bytes) ---

void __thiscall FUN_00982450(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18898;
  local_10 = ExceptionList;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004095b0(param_3,0,0xffffffff);
  uVar1 = *(uint *)(param_1 + 8);
  local_8 = 0;
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_005fd130(local_18,param_1,uVar2,param_1,uVar1);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  FUN_00500480(param_1,uVar1,param_2,local_34);
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00982500 @ 00982500 (37 bytes) ---

int FUN_00982500(int param_1,undefined4 *param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(param_1 - 3000U >> 8);
  if (param_1 - 3000U < 0x5b) {
    *param_2 = 3;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}



// --- FUN_00982530 @ 00982530 (87 bytes) ---

bool FUN_00982530(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar2 = FUN_00604210(), (int)(uint)*(byte *)(param_1 + 0x2a) <= *(int *)(iVar2 + 0x1c))) {
    iVar2 = param_1[0x4f];
    if (iVar2 != 0) {
      FUN_00604210(iVar2);
      cVar1 = FUN_0067f0c0(iVar2);
      if (cVar1 == '\0') {
        return false;
      }
    }
    uVar3 = *param_1;
    FUN_00604210(uVar3);
    cVar1 = FUN_0067f0c0(uVar3);
    return cVar1 == '\0';
  }
  return false;
}



// --- FUN_00982590 @ 00982590 (62 bytes) ---

void __thiscall FUN_00982590(int param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_006341b0(0xffffffff);
  }
  if (*(int *)(param_1 + 0xbc) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xbc) + 4) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  FUN_009bca80(param_1,0);
  return;
}



// --- FUN_009825d0 @ 009825d0 (1905 bytes) ---

undefined8 FUN_009825d0(uint param_1,uint param_2)

{
  if ((param_2 == 0) && (param_1 < 0x40000001)) {
    if (param_1 == 0x40000000) {
      return 0x56000001;
    }
    if (param_1 < 0x8001) {
      if (param_1 == 0x8000) {
        return 0xe001;
      }
      if (param_1 < 0x81) {
        if (param_1 == 0x80) {
          return 0xe1;
        }
        if (param_1 < 9) {
          if (param_1 == 8) {
            return 0xf;
          }
          if (param_1 == 1) {
            return 1;
          }
          if (param_1 == 2) {
            return 3;
          }
          if (param_1 == 4) {
            return 7;
          }
        }
        else {
          if (param_1 == 0x10) {
            return 0x17;
          }
          if (param_1 == 0x20) {
            return 0x21;
          }
          if (param_1 == 0x40) {
            return 0x61;
          }
        }
      }
      else if (param_1 < 0x801) {
        if (param_1 == 0x800) {
          return 0xe01;
        }
        if (param_1 == 0x100) {
          return 0x161;
        }
        if (param_1 == 0x200) {
          return 0x201;
        }
        if (param_1 == 0x400) {
          return 0x601;
        }
      }
      else {
        if (param_1 == 0x1000) {
          return 0x1601;
        }
        if (param_1 == 0x2000) {
          return 0x2001;
        }
        if (param_1 == 0x4000) {
          return 0x6001;
        }
      }
    }
    else if (param_1 < 0x800001) {
      if (param_1 == 0x800000) {
        return 0x80e001;
      }
      if (param_1 < 0x80001) {
        if (param_1 == 0x80000) {
          return 0x800e1;
        }
        if (param_1 == 0x10000) {
          return 0x16001;
        }
        if (param_1 == 0x20000) {
          return 0x2000f;
        }
        if (param_1 == 0x40000) {
          return 0x40017;
        }
      }
      else {
        if (param_1 == 0x100000) {
          return 0x100161;
        }
        if (param_1 == 0x200000) {
          return 0x200e01;
        }
        if (param_1 == 0x400000) {
          return 0x401601;
        }
      }
    }
    else if (param_1 < 0x8000001) {
      if (param_1 == 0x8000000) {
        return 0xe000001;
      }
      if (param_1 == 0x1000000) {
        return 0x1016001;
      }
      if (param_1 == 0x2000000) {
        return 0x2000001;
      }
      if (param_1 == 0x4000000) {
        return 0x6000001;
      }
    }
    else {
      if (param_1 == 0x10000000) {
        return 0x16000001;
      }
      if (param_1 == 0x20000000) {
        return 0x2e000001;
      }
    }
  }
  else if ((param_2 < 0x8001) && ((param_2 < 0x8000 || (param_1 == 0)))) {
    if ((param_1 == 0) && (param_2 == 0x8000)) {
      return 0x808001016001;
    }
    if ((param_2 < 0x81) && ((param_2 < 0x80 || (param_1 == 0)))) {
      if ((param_1 == 0) && (param_2 == 0x80)) {
        return 0x8001016001;
      }
      if (param_2 < 9) {
        if (((param_2 < 8) || (param_1 == 0)) && (param_1 == 0)) {
          if (param_2 == 8) {
            return 0x800100161;
          }
          if (param_2 == 1) {
            return 0x10002000f;
          }
          if (param_2 == 2) {
            return 0x200040017;
          }
          if (param_2 == 4) {
            return 0x4000800e1;
          }
        }
      }
      else if (param_1 == 0) {
        if (param_2 == 0x10) {
          return 0x1000200e01;
        }
        if (param_2 == 0x20) {
          return 0x2000401601;
        }
        if (param_2 == 0x40) {
          return 0x400080e001;
        }
      }
    }
    else if (param_2 < 0x801) {
      if (((param_2 < 0x800) || (param_1 == 0)) && (param_1 == 0)) {
        if (param_2 == 0x800) {
          return 0x80800100161;
        }
        if (param_2 == 0x100) {
          return 0x1010002000f;
        }
        if (param_2 == 0x200) {
          return 0x20200040017;
        }
        if (param_2 == 0x400) {
          return 0x404000800e1;
        }
      }
    }
    else if (param_1 == 0) {
      if (param_2 == 0x1000) {
        return 0x101000200e01;
      }
      if (param_2 == 0x2000) {
        return 0x202000401601;
      }
      if (param_2 == 0x4000) {
        return 0x40400080e001;
      }
    }
  }
  else if ((param_2 < 0x800001) && ((param_2 < 0x800000 || (param_1 == 0)))) {
    if ((param_1 == 0) && (param_2 == 0x800000)) {
      return 0xb0000000000001;
    }
    if (param_2 < 0x80001) {
      if (((param_2 < 0x80000) || (param_1 == 0)) && (param_1 == 0)) {
        if (param_2 == 0x80000) {
          return 0xa000056000001;
        }
        if (param_2 == 0x10000) {
          return 0x100002e000001;
        }
        if (param_2 == 0x20000) {
          return 0x2000056000001;
        }
        if (param_2 == 0x40000) {
          return 0x500002e000001;
        }
      }
    }
    else if (param_1 == 0) {
      if (param_2 == 0x100000) {
        return 0x10000000000001;
      }
      if (param_2 == 0x200000) {
        return 0x30000000000001;
      }
      if (param_2 == 0x400000) {
        return 0x70000000000001;
      }
    }
  }
  else if (param_2 < 0x8000001) {
    if (((param_2 < 0x8000000) || (param_1 == 0)) && (param_1 == 0)) {
      if (param_2 == 0x8000000) {
        return 0xab0000000000001;
      }
      if (param_2 == 0x1000000) {
        return 0x170000000000001;
      }
      if (param_2 == 0x2000000) {
        return 0x2b0000000000001;
      }
      if (param_2 == 0x4000000) {
        return 0x570000000000001;
      }
    }
  }
  else if (param_1 == 0) {
    if (param_2 == 0x10000000) {
      return 0x1570000000000001;
    }
    if (param_2 == 0x20000000) {
      return 0x2ab0000000000001;
    }
  }
  return 0;
}



// --- FUN_00982d50 @ 00982d50 (184 bytes) ---

void __thiscall FUN_00982d50(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  piVar2 = param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x10cc);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x10cc);
    }
  }
  piVar3 = param_2;
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x1130);
    piVar3 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x1130);
    }
  }
  if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x38))(param_2);
    (**(code **)(*piVar3 + 0x38))(param_2);
  }
  return;
}



// --- FUN_00982e10 @ 00982e10 (715 bytes) ---

void __thiscall FUN_00982e10(int param_1,short param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = (int *)0x0;
  if (param_3 < 0) {
    iVar2 = (int)param_2;
    iVar5 = iVar2 + 4000;
    _param_2 = 3;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CText::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar3 = FUN_009c0700(iVar2);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar2);
        }
        else {
          (**(code **)(*piVar4 + 0x4c))();
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar9 = 0;
          pTVar8 = &CPicture::RTTI_Type_Descriptor;
          pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar3 = FUN_009c0700(iVar5);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar5);
          }
          else {
            (**(code **)(*piVar4 + 0x38))(0);
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar5 = iVar5 + 1;
      _param_2 = _param_2 + -1;
    } while (_param_2 != 0);
    return;
  }
  cVar1 = FUN_006d6e20(&local_8,(int)param_2,"..\\SpellLearnWnd.cpp");
  if ((cVar1 != '\0') &&
     (cVar1 = FUN_006d6e80(&local_c,param_2 + 4000,"..\\SpellLearnWnd.cpp"), cVar1 != '\0')) {
    if (param_3 < 10000) {
      (**(code **)(*local_8 + 0x4c))();
      (**(code **)(*local_c + 0x38))(0);
    }
    else {
      iVar5 = *local_8;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_3 / 10000,DAT_00d44290,1);
      (**(code **)(iVar5 + 0x48))(uVar3);
      (**(code **)(*local_c + 0x38))(1);
    }
  }
  cVar1 = FUN_006d6e20(&local_8,param_2 + 1,"..\\SpellLearnWnd.cpp");
  if ((cVar1 != '\0') &&
     (cVar1 = FUN_006d6e80(&local_c,param_2 + 0xfa1,"..\\SpellLearnWnd.cpp"), cVar1 != '\0')) {
    if (param_3 < 100) {
      (**(code **)(*local_8 + 0x4c))();
      (**(code **)(*local_c + 0x38))(0);
    }
    else {
      iVar5 = *local_8;
      uVar3 = FUN_004fea80(&DAT_00c89c54,(param_3 % 10000) / 100,DAT_00d44290,1);
      (**(code **)(iVar5 + 0x48))(uVar3);
      (**(code **)(*local_c + 0x38))(1);
    }
  }
  cVar1 = FUN_006d6e20(&local_8,param_2 + 2,"..\\SpellLearnWnd.cpp");
  if ((cVar1 != '\0') &&
     (cVar1 = FUN_006d6e80(&local_c,param_2 + 0xfa2,"..\\SpellLearnWnd.cpp"), cVar1 != '\0')) {
    iVar5 = *local_8;
    uVar3 = FUN_004fea80(&DAT_00c89c54,param_3 % 100,DAT_00d44290,1);
    (**(code **)(iVar5 + 0x48))(uVar3);
    (**(code **)(*local_c + 0x38))(1);
  }
  return;
}



// --- FUN_009830e0 @ 009830e0 (714 bytes) ---

void FUN_009830e0(short param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *local_c;
  int *local_8;
  
  iVar4 = (int)param_1;
  local_c = (int *)0x0;
  local_8 = (int *)0x0;
  if (param_2 < 0) {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_c + 0x4c))();
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa1,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa2,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa3,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa4,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa5,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa6,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa7,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa8,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa9,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 5000,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0x1389,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0x138a,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
      return;
    }
  }
  else {
    cVar2 = FUN_006d6e20(&local_c,iVar4,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      iVar1 = *local_c;
      uVar3 = FUN_004fea80(&DAT_00c89c54,param_2,DAT_00d44290,1);
      (**(code **)(iVar1 + 0x48))(uVar3);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 4000,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
    cVar2 = FUN_006d6e80(&local_8,iVar4 + 0xfa1,"..\\SpellLearnWnd.cpp");
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
    }
  }
  return;
}



// --- FUN_009833b0 @ 009833b0 (431 bytes) ---

void __fastcall FUN_009833b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  TypeDescriptor *pTVar9;
  undefined4 uVar10;
  
  iVar2 = FUN_00604210();
  uVar5 = *(undefined4 *)(iVar2 + 0xf8);
  uVar1 = *(undefined4 *)(iVar2 + 0xfc);
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x898);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x898);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __alldiv(uVar5,uVar1,10000,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x899);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x899);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __allrem(uVar5,uVar1,10000,0);
      uVar6 = __alldiv(uVar6,100,0);
      uVar3 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar10 = 0;
    pTVar9 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x89a);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar9,uVar10);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x89a);
    }
    else {
      iVar2 = *piVar4;
      uVar7 = 1;
      uVar3 = DAT_00d44290;
      uVar6 = __allrem(uVar5,uVar1,100,0);
      uVar5 = FUN_004fea80(&DAT_00c4653c,uVar6,uVar3,uVar7);
      (**(code **)(iVar2 + 0x48))(uVar5);
    }
  }
  return;
}



// --- FUN_00983560 @ 00983560 (93 bytes) ---

int __thiscall FUN_00983560(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = 3000;
  do {
    if (param_2 == iVar1) {
      iVar2 = iVar2 + *(short *)(param_1 + 0xb4) * 10;
      if (*(int *)(param_1 + 0xa8) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2;
      }
      if (iVar1 <= iVar2) {
        iVar2 = -1;
      }
      return iVar2;
    }
    iVar1 = iVar1 + 10;
    iVar2 = iVar2 + 1;
  } while (iVar1 < 0xc1c);
  return -1;
}



// --- FUN_009835c0 @ 009835c0 (205 bytes) ---

undefined4 FUN_009835c0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x1c) < (int)(uint)*(byte *)(param_1 + 0x2a)) {
      local_c = 0x234a;
    }
    else {
      uVar3 = param_1[0x4e];
      if (uVar3 == 1) {
        uVar3 = 0;
      }
      if ((*(int *)(iVar2 + 0xfc) != 0) || (uVar3 <= *(uint *)(iVar2 + 0xf8))) {
        uVar4 = *param_1;
        FUN_00604210(uVar4);
        cVar1 = FUN_0067f0c0(uVar4);
        if (cVar1 == '\0') {
          return 1;
        }
        local_10 = 2;
        local_c = 0x245b;
        local_8 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
        return 0;
      }
      local_c = 0x2360;
    }
    local_10 = 2;
    local_8 = &DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
  }
  return 0;
}



// --- FUN_00983690 @ 00983690 (135 bytes) ---

uint FUN_00983690(undefined1 *param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (((param_2 - 3000 < 0x5b) && (param_3 == 3)) && (*(int *)(param_4 + 4) == 3)) {
    uVar2 = FUN_00983560(param_2);
    if ((short)uVar2 < 0) {
      return uVar2 & 0xffffff00;
    }
    iVar3 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                             &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
    puVar4 = (undefined4 *)FUN_009d5630((int)(short)uVar2);
    uVar1 = *(undefined4 *)*puVar4;
    *(undefined4 *)(iVar3 + 0x40) = uVar1;
    *param_1 = 1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return param_2 & 0xffffff00;
}



// --- FUN_00983720 @ 00983720 (130 bytes) ---

void __thiscall FUN_00983720(int param_1,short param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  if (-1 < param_2) {
    if ((*(int *)(param_1 + 0xa8) == 0) ||
       ((uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2) <= (uint)(int)param_2)) {
      FUN_004dd294();
    }
    uVar1 = **(undefined4 **)(*(int *)(param_1 + 0xa8) + param_2 * 4);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(uVar1);
    if (iVar3 != 0) {
      cVar2 = FUN_009835c0(iVar3);
      if (cVar2 != '\0') {
        FUN_00635070(uVar1,uVar1);
        return;
      }
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
    }
  }
  return;
}



// --- FUN_009837b0 @ 009837b0 (107 bytes) ---

undefined4 __thiscall FUN_009837b0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (*(char *)(param_1 + 0xb8) == '\0') {
    FUN_005ec360();
    cVar2 = FUN_005ec040(4);
    if ((cVar2 == '\0') && (iVar1 - 3000U < 0x5b)) {
      param_2 = 0;
      cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\SpellLearnWnd.cpp");
      if (cVar2 != '\0') {
        uVar3 = FUN_00983560(iVar1);
        FUN_00983720(uVar3);
      }
    }
  }
  return 1;
}



// --- FUN_00983820 @ 00983820 (152 bytes) ---

void __fastcall FUN_00983820(undefined4 *param_1)

{
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c188c6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CSpellLearnWnd::vftable;
  local_8 = 1;
  if (param_1[0x2f] != 0) {
    piVar1 = (int *)FUN_006cf980();
    (**(code **)(*piVar1 + 4))(param_1[0x2f]);
    param_1[0x2f] = 0;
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



// --- FUN_009838c0 @ 009838c0 (1633 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009838c0(int param_1)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 ****ppppuVar7;
  int *piVar8;
  short sVar9;
  uint uVar10;
  undefined4 uVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_94 [4];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  undefined1 local_78 [16];
  undefined1 local_68 [4];
  undefined4 ***local_64 [4];
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined4 ***local_48 [4];
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c188fb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CButton::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    ExceptionList = &local_10;
    uVar4 = FUN_009c0700(0x1004);
    iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x1004);
    }
  }
  if (*(short *)(param_1 + 0xb4) < 1) {
    *(undefined2 *)(param_1 + 0xb4) = 0;
    uVar4 = 3;
  }
  else {
    uVar4 = 0;
  }
  FUN_009c0f00(uVar4);
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CButton::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0x1068);
    iVar5 = ___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x1068);
    }
  }
  if (*(short *)(param_1 + 0xb4) < *(short *)(param_1 + 0xb6)) {
    uVar4 = 0;
  }
  else {
    *(short *)(param_1 + 0xb4) = *(short *)(param_1 + 0xb6);
    uVar4 = 3;
  }
  FUN_009c0f00(uVar4);
  piVar6 = local_28;
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CText::RTTI_Type_Descriptor;
    pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar11 = 0;
    uVar4 = FUN_009c0700(0x13ec);
    piVar6 = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x13ec);
    }
  }
  iVar5 = *piVar6;
  uVar4 = FUN_004fea80("%hd/%hd",*(short *)(param_1 + 0xb4) + 1,*(short *)(param_1 + 0xb6) + 1,
                       DAT_00d44290,1);
  (**(code **)(iVar5 + 0x48))(uVar4);
  piVar6 = (int *)0x0;
  local_14 = 0;
  local_1c = (int *)0x0;
  FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
  uVar3 = *(short *)(param_1 + 0xb4) * 10;
  local_24 = (uint)uVar3;
  sVar9 = 0;
  local_8 = 0;
  local_20 = (uint)(ushort)(uVar3 + 10);
  iVar5 = *(int *)(param_1 + 0xa8);
  if (iVar5 != 0) {
    sVar9 = (short)(*(int *)(param_1 + 0xac) - iVar5 >> 2);
  }
  if (sVar9 < (short)(uVar3 + 10)) {
    if (iVar5 == 0) {
      local_20 = 0;
    }
    else {
      local_20 = *(int *)(param_1 + 0xac) - iVar5 >> 2 & 0xffff;
    }
  }
  uVar10 = 0;
  if ((short)uVar3 < (short)local_20) {
    local_18 = 0x834;
    do {
      uVar10 = (uint)(short)local_24;
      if ((*(int *)(param_1 + 0xa8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      local_2c = *(uint *)(*(int *)(param_1 + 0xa8) + uVar10 * 4);
      if (local_2c != 0) {
        iVar5 = ((short)local_14 * 5 + 0x5dc) * 2;
        if (*(int *)(param_1 + 4) != 0) {
          uVar14 = 0;
          pTVar13 = &CSlot::RTTI_Type_Descriptor;
          pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar11 = 0;
          uVar4 = FUN_009c0700(iVar5);
          local_1c = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
          if (local_1c == (int *)0x0) {
            FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar5);
          }
        }
        iVar5 = ((short)local_14 * 5 + 1000) * 2;
        if (*(int *)(param_1 + 4) != 0) {
          uVar14 = 0;
          pTVar13 = &CText::RTTI_Type_Descriptor;
          pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar11 = 0;
          uVar4 = FUN_009c0700(iVar5);
          piVar6 = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
          if (piVar6 == (int *)0x0) {
            FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar5);
          }
        }
        if ((local_1c == (int *)0x0) || (piVar6 == (int *)0x0)) goto LAB_00983f0a;
        FUN_009830e0(local_18 + 1000,0xffffffff);
        uVar10 = local_2c;
        iVar5 = *(int *)(local_2c + 0x138);
        if (iVar5 == 1) {
          iVar5 = 0;
        }
        FUN_00982e10(local_18,iVar5);
        (**(code **)(*piVar6 + 0x4c))();
        local_34 = 0xf;
        local_38 = 0;
        local_48[0] = (undefined4 ***)((uint)local_48[0] & 0xffffff00);
        FUN_004095b0(uVar10 + 0x74,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0x12 < local_38) {
          local_7c = 0xf;
          local_80 = 0;
          local_90 = local_90 & 0xffffff00;
          FUN_004096a0(&DAT_00c5747c,3);
          local_8._0_1_ = 2;
          FUN_004ff130(local_4c,local_94,0x12);
          local_8._0_1_ = 1;
          if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_90);
          }
        }
        local_8._0_1_ = 1;
        ppppuVar7 = (undefined4 ****)local_48[0];
        if (local_34 < 0x10) {
          ppppuVar7 = local_48;
        }
        (**(code **)(*piVar6 + 0x48))(ppppuVar7,0xffffff,1);
        FUN_006829f0(local_68,uVar10 + 4,&DAT_00c74dd8);
        local_8._0_1_ = 3;
        FUN_009ecf20(0xf);
        ppppuVar7 = (undefined4 ****)local_64[0];
        if (local_50 < 0x10) {
          ppppuVar7 = local_64;
        }
        local_30 = FUN_00455150(ppppuVar7);
        local_8._0_1_ = 4;
        local_28 = (int *)FUN_009bbd10(&local_30,1);
        iVar5 = local_30;
        local_8 = CONCAT31(local_8._1_3_,3);
        if (local_30 != 0) {
          local_2c = (uint)*(ushort *)(local_30 + -2);
          piVar8 = (int *)(local_30 + -8);
          LOCK();
          iVar1 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar1 == 2) {
            FUN_00401000();
            FUN_00455030(iVar5,local_2c);
            LOCK();
            DAT_00d5a270 = 0;
            UNLOCK();
          }
        }
        piVar8 = local_1c;
        if (local_28 != (int *)0x0) {
          FUN_009c4920(local_28);
          (**(code **)(*piVar8 + 0x34))(local_78);
        }
        FUN_009ecf70(DAT_00d4499c);
        if ((*(int *)(param_1 + 0xa8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2) <=
            (uint)(int)(short)local_24)) {
          FUN_004dd294();
        }
        cVar2 = FUN_00982530(*(undefined4 *)(*(int *)(param_1 + 0xa8) + (short)local_24 * 4));
        FUN_009c2280(cVar2 == '\0',cVar2 != '\0');
        (**(code **)(*piVar8 + 0x38))(1);
        (**(code **)(*piVar6 + 0x38))(1);
        local_14 = local_14 + 1;
        local_18 = local_18 + 10;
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
      uVar10 = local_14;
    } while ((short)local_24 < (short)local_20);
  }
  local_18 = uVar10 & 0xffff;
  if ((short)uVar10 < 10) {
    local_14 = (uVar10 * 5 + 0x60e) * 2 & 0xffff;
    do {
      iVar5 = ((short)local_18 * 5 + 0x5dc) * 2;
      if (*(int *)(param_1 + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CSlot::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        uVar4 = FUN_009c0700(iVar5);
        local_1c = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
        if (local_1c == (int *)0x0) {
          FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar5);
        }
      }
      iVar5 = ((short)local_18 * 5 + 1000) * 2;
      if (*(int *)(param_1 + 4) != 0) {
        uVar14 = 0;
        pTVar13 = &CText::RTTI_Type_Descriptor;
        pTVar12 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar11 = 0;
        uVar4 = FUN_009c0700(iVar5);
        piVar6 = (int *)___RTDynamicCast(uVar4,uVar11,pTVar12,pTVar13,uVar14);
        if (piVar6 == (int *)0x0) {
          FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar5);
        }
      }
      if ((local_1c == (int *)0x0) || (piVar6 == (int *)0x0)) break;
      FUN_00982e10(local_14 - 1000,0xffffffff);
      uVar10 = local_14;
      FUN_009830e0(local_14,0xffffffff);
      (**(code **)(*local_1c + 0x38))(0);
      (**(code **)(*piVar6 + 0x4c))();
      (**(code **)(*piVar6 + 0x38))(0);
      local_18 = local_18 + 1;
      local_14 = uVar10 + 10;
    } while ((short)local_14 < 0xc80);
  }
LAB_00983f0a:
  local_8 = 0xffffffff;
  FUN_009d79a0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00983f30 @ 00983f30 (317 bytes) ---

undefined4 __thiscall FUN_00983f30(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\SpellLearnWnd.cpp",0x4d);
  }
  if (*(char *)(param_1 + 0xb8) == '\0') {
    uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
    if (uVar1 < 0x1069) {
      if (uVar1 == 0x1068) {
        *(short *)(param_1 + 0xb4) = *(short *)(param_1 + 0xb4) + 1;
        FUN_009838c0();
      }
      else if (uVar1 == 4000) {
        FUN_006d1f20();
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x20,&local_c);
      }
      else if (uVar1 == 0x1004) {
        *(short *)(param_1 + 0xb4) = *(short *)(param_1 + 0xb4) + -1;
        if (*(short *)(param_1 + 0xb4) < 0) {
          *(undefined2 *)(param_1 + 0xb4) = 0;
        }
        FUN_009838c0();
      }
    }
    else if (uVar1 == 9000) {
      local_18 = 0xd8;
      local_14 = 0x20;
      local_10 = 0x2109;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    }
    FUN_005ec360();
    cVar3 = FUN_005ec040(4);
    if ((cVar3 != '\0') && (uVar1 - 3000 < 0x5b)) {
      param_2 = 0;
      cVar3 = FUN_006e3e40(&param_2,uVar1,"..\\SpellLearnWnd.cpp");
      if (cVar3 != '\0') {
        uVar4 = FUN_00983560(uVar1);
        FUN_00983720(uVar4);
      }
    }
  }
  return 1;
}



// --- FUN_00984070 @ 00984070 (1275 bytes) ---

undefined4 __fastcall FUN_00984070(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  short sVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  undefined1 local_74 [4];
  undefined4 *local_70;
  undefined4 *local_6c;
  int local_68;
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [4];
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  ushort *local_28;
  uint local_20;
  int local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18915;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  local_18 = FUN_00604210();
  uVar12 = *(uint *)(param_1 + 0xac);
  if (uVar12 < *(uint *)(param_1 + 0xa8)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 0xa8);
  if (*(uint *)(param_1 + 0xac) < uVar2) {
    FUN_004dd294();
  }
  FUN_00754a00(local_5c,param_1 + 0xa4,uVar2,param_1 + 0xa4,uVar12);
  local_34 = FUN_00b24190();
  local_30 = **(int **)(local_34 + 4);
  local_2c = local_34;
  while( true ) {
    iVar3 = local_30;
    iVar5 = local_34;
    local_48 = *(int *)(local_2c + 4);
    if ((local_34 == 0) || (local_34 != local_2c)) {
      FUN_004dd294();
    }
    if (iVar3 == local_48) break;
    if (iVar5 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    uVar12 = local_18;
    puVar10 = *(ushort **)(iVar3 + 0x10);
    iVar5 = 3;
    puVar9 = puVar10 + 0x62;
    do {
      local_28 = puVar10;
      if (*(int *)puVar9 != 0) {
        uVar2 = *(uint *)(local_18 + 0xc0);
        if (0x7f < uVar2) {
          uVar7 = FUN_006a32c0();
          return uVar7;
        }
        if ((*(uint *)(puVar10 + (uVar2 >> 5) * 2 + 0x5c) & 1 << ((byte)uVar2 & 0x1f)) == 0)
        goto LAB_009842b3;
        break;
      }
      iVar5 = iVar5 + -1;
      puVar9 = puVar9 + -2;
    } while (-1 < iVar5);
    local_20 = *(uint *)(puVar10 + 0x4e);
    if (((((*(uint *)(puVar10 + 0x4c) & 0x10) == 0) && ((*(uint *)(puVar10 + 0x4c) & 0x400000) == 0)
         ) && (*(int *)(puVar10 + 0x9c) != 0)) &&
       (((int)(short)puVar10[100] <= *(int *)(local_18 + 0xe0) &&
        ((int)(short)puVar10[0x65] <= *(int *)(local_18 + 0xe4))))) {
      local_20 = (uint)*puVar10;
      local_38 = *(undefined4 *)(local_18 + 0x1594);
      local_3c = local_18 + 0x1590;
      piVar13 = &local_3c;
      FUN_006ced60(local_64,&local_20);
      cVar4 = FUN_006237b0(piVar13);
      if (cVar4 == '\0') {
        if (*(int *)(puVar10 + 0x9e) == 0) {
LAB_009842a0:
          iVar5 = FUN_0087bd80();
          FUN_0084c690(iVar5 + 4);
        }
        else {
          local_20 = (uint)puVar10[0x9e];
          FUN_007e6f60(local_5c,&local_20);
          local_40 = *(undefined4 *)(uVar12 + 0x430);
          local_44 = uVar12 + 0x42c;
          cVar4 = FUN_00629240(&local_44);
          if (cVar4 == '\0') {
            local_11 = '\0';
            for (uVar12 = 0;
                (*(int *)(param_1 + 0xa8) != 0 &&
                (uVar12 < (uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2)));
                uVar12 = uVar12 + 1) {
              puVar6 = (undefined4 *)FUN_009d5630(uVar12);
              if (*(int *)*puVar6 == *(int *)(puVar10 + 0x9e)) {
                iVar5 = FUN_0087bd80();
                puVar6 = (undefined4 *)FUN_009d5630(uVar12);
                *puVar6 = *(undefined4 *)(iVar5 + 4);
                local_11 = '\x01';
                puVar10 = local_28;
              }
            }
            if (local_11 == '\0') goto LAB_009842a0;
          }
        }
      }
    }
LAB_009842b3:
    FUN_00b36cd0();
  }
  uVar12 = 0;
  local_70 = (undefined4 *)0x0;
  local_6c = (undefined4 *)0x0;
  local_68 = 0;
  local_8 = 0;
  while ((iVar5 = *(int *)(param_1 + 0xa8), local_18 = uVar12, iVar5 != 0 &&
         (uVar12 < (uint)(*(int *)(param_1 + 0xac) - iVar5 >> 2)))) {
    if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0xac) - iVar5 >> 2) <= uVar12)) {
      FUN_004dd294();
    }
    uVar7 = **(undefined4 **)(uVar12 * 4 + *(int *)(param_1 + 0xa8));
    FUN_00604210(uVar7);
    cVar4 = FUN_0067f0c0(uVar7);
    if (cVar4 == '\0') {
      if ((*(int *)(param_1 + 0xa8) == 0) ||
         ((uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2) <= uVar12)) {
        FUN_004dd294();
      }
      puVar6 = local_6c;
      puVar11 = (undefined4 *)(*(int *)(param_1 + 0xa8) + uVar12 * 4);
      if ((local_70 == (undefined4 *)0x0) ||
         ((uint)(local_68 - (int)local_70 >> 2) <= (uint)((int)local_6c - (int)local_70 >> 2))) {
        if (local_6c < local_70) {
          FUN_004dd294();
        }
        FUN_00a0b610(local_64,local_74,puVar6,puVar11);
        uVar12 = local_18;
        goto LAB_0098439d;
      }
      *local_6c = *puVar11;
      local_6c = local_6c + 1;
      uVar12 = local_18 + 1;
    }
    else {
LAB_0098439d:
      uVar12 = uVar12 + 1;
    }
  }
  FUN_00b4cab0(local_74);
  puVar6 = (undefined4 *)0x0;
  iVar5 = local_1c;
  if ((*(short *)(local_1c + 0xc2) != 0) && (*(short *)(local_1c + 0xc0) != 0)) {
    local_50 = (undefined4 *)0x0;
    local_4c = (undefined4 *)0x0;
    local_48 = 0;
    local_8._0_1_ = 1;
    uVar12 = 0;
    while ((iVar5 = local_1c, iVar3 = *(int *)(param_1 + 0xa8), local_18 = uVar12, iVar3 != 0 &&
           (uVar12 < (uint)(*(int *)(param_1 + 0xac) - iVar3 >> 2)))) {
      if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0xac) - iVar3 >> 2) <= uVar12)) {
        FUN_004dd294();
        puVar6 = local_4c;
      }
      bVar1 = *(byte *)(*(int *)(uVar12 * 4 + *(int *)(param_1 + 0xa8)) + 0xa8);
      if (((ushort)bVar1 < *(ushort *)(local_1c + 0xc2)) ||
         (*(ushort *)(local_1c + 0xc0) <= (ushort)bVar1 &&
          (ushort)bVar1 != *(ushort *)(local_1c + 0xc0))) {
LAB_009844b7:
        uVar12 = uVar12 + 1;
      }
      else {
        if ((*(int *)(param_1 + 0xa8) == 0) ||
           ((uint)(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2) <= uVar12)) {
          FUN_004dd294();
          puVar6 = local_4c;
        }
        puVar11 = (undefined4 *)(*(int *)(param_1 + 0xa8) + uVar12 * 4);
        if ((local_50 == (undefined4 *)0x0) ||
           ((uint)(local_48 - (int)local_50 >> 2) <= (uint)((int)puVar6 - (int)local_50 >> 2))) {
          if (puVar6 < local_50) {
            FUN_004dd294();
          }
          FUN_00a0b610(local_64,local_54,puVar6,puVar11);
          puVar6 = local_4c;
          uVar12 = local_18;
          goto LAB_009844b7;
        }
        *puVar6 = *puVar11;
        puVar6 = puVar6 + 1;
        uVar12 = local_18 + 1;
        local_4c = puVar6;
      }
    }
    FUN_00b4cab0(local_54);
    local_8 = (uint)local_8._1_3_ << 8;
    if (local_50 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50);
    }
  }
  if (*(int *)(param_1 + 0xa8) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2;
  }
  sVar8 = (short)(uVar12 / 10);
  *(short *)(iVar5 + 0xb6) = sVar8;
  if (*(int *)(param_1 + 0xa8) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2;
  }
  if (uVar12 == (uVar12 / 10) * 10) {
    *(short *)(iVar5 + 0xb6) = sVar8 + -1;
  }
  if (*(short *)(iVar5 + 0xb6) < 0) {
    *(undefined2 *)(iVar5 + 0xb6) = 0;
  }
  FUN_009838c0();
  if (local_70 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_70);
}



// --- FUN_00984580 @ 00984580 (94 bytes) ---

undefined4 __thiscall FUN_00984580(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 0x138) {
    *(short *)(param_1 + 0xc2) = (short)param_2[1];
    *(short *)(param_1 + 0xc0) = (short)param_2[2];
  }
  else {
    if (iVar1 == 0x3ea) {
      FUN_00982590((char)param_2[1]);
      return 1;
    }
    if (iVar1 != 0x3ec) {
      return 1;
    }
  }
  FUN_00984070();
  FUN_009833b0();
  return 1;
}



// --- FUN_009845e0 @ 009845e0 (222 bytes) ---

undefined4 * __fastcall FUN_009845e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_24 [12];
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18940;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_009bf5e0();
  *param_1 = CSpellLearnWnd::vftable;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  FUN_009c0290(0x20);
  local_14 = FUN_00401370(0x1c);
  local_8._0_1_ = 2;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_007472b0();
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x2f] = iVar1;
  if (iVar1 != 0) {
    local_14 = 0x20;
    FUN_006e4680(local_24,&local_14);
    puVar2 = (undefined4 *)FUN_006cf980();
    (**(code **)*puVar2)(param_1[0x2f]);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009846c0 @ 009846c0 (2167 bytes) ---

byte FUN_009846c0(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  DWORD DVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  DWORD DVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  bool bVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  TypeDescriptor *pTVar21;
  undefined4 uVar22;
  undefined1 local_44 [16];
  DWORD local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1895a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar4 = FUN_009c0090(param_1);
  if (cVar4 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  param_1 = (int *)CONCAT13(1,param_1._0_3_);
  local_18 = 2000;
  local_24 = (int *)0xa;
  piVar13 = param_1;
  do {
    if (local_14[1] == 0) {
      bVar18 = false;
      piVar16 = local_28;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CSlot::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      iVar15 = local_18 + 1000;
      uVar12 = FUN_009c0700(iVar15);
      piVar16 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
      local_28 = piVar16;
      if (piVar16 == (int *)0x0) {
        FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar15);
      }
      bVar18 = piVar16 != (int *)0x0;
    }
    if ((param_1._3_1_ & bVar18) != 0) {
      (**(code **)(*piVar16 + 0x38))(0);
    }
    iVar15 = local_18;
    if (local_14[1] == 0) {
      bVar5 = false;
      piVar16 = local_30;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CText::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar12 = FUN_009c0700(local_18);
      piVar16 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
      local_30 = piVar16;
      if (piVar16 == (int *)0x0) {
        FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar15);
      }
      bVar5 = piVar16 != (int *)0x0;
    }
    param_1._3_1_ = param_1._3_1_ & bVar18 & bVar5;
    if (param_1._3_1_ != 0) {
      (**(code **)(*piVar16 + 0x38))(0);
    }
    iVar15 = local_18 + 0x1004;
    local_34 = (local_18 - iVar15) + 100;
    local_20 = 3;
    piVar16 = local_14;
    do {
      if (piVar16[1] == 0) {
        bVar18 = false;
      }
      else {
        uVar22 = 0;
        pTVar21 = &CText::RTTI_Type_Descriptor;
        pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
        iVar17 = local_34 + iVar15;
        uVar19 = 0;
        uVar12 = FUN_009c0700(iVar17);
        local_1c = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
        if (local_1c == (int *)0x0) {
          FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar17);
        }
        bVar18 = local_1c != (int *)0x0;
        piVar16 = local_14;
      }
      if ((param_1._3_1_ & bVar18) != 0) {
        (**(code **)(*local_1c + 0x4c))();
      }
      if (piVar16[1] == 0) {
        bVar5 = false;
      }
      else {
        uVar22 = 0;
        pTVar21 = &CPicture::RTTI_Type_Descriptor;
        pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar19 = 0;
        uVar12 = FUN_009c0700(iVar15);
        piVar13 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
        if (piVar13 == (int *)0x0) {
          FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar15);
        }
        bVar5 = piVar13 != (int *)0x0;
      }
      param_1._3_1_ = param_1._3_1_ & bVar18 & bVar5;
      if (param_1._3_1_ != 0) {
        (**(code **)(*piVar13 + 0x38))(0);
      }
      iVar15 = iVar15 + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    if (piVar16[1] == 0) {
      bVar18 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CText::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      iVar15 = local_18 + 0x44c;
      uVar12 = FUN_009c0700(iVar15);
      piVar16 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
      local_1c = piVar16;
      if (piVar16 == (int *)0x0) {
        FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar15);
      }
      bVar18 = piVar16 != (int *)0x0;
      piVar16 = local_14;
    }
    if ((param_1._3_1_ & bVar18) != 0) {
      (**(code **)(*local_1c + 0x4c))();
    }
    if (piVar16[1] == 0) {
      bVar5 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CPicture::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      iVar15 = local_18 + 0x13ec;
      uVar12 = FUN_009c0700(iVar15);
      piVar13 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
      if (piVar13 == (int *)0x0) {
        FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar15);
      }
      bVar5 = piVar13 != (int *)0x0;
      piVar16 = local_14;
    }
    bVar1 = param_1._3_1_ & bVar18 & bVar5;
    if (bVar1 != 0) {
      (**(code **)(*piVar13 + 0x38))(0);
    }
    if (piVar16[1] == 0) {
      bVar18 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CPicture::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      iVar15 = local_18 + 0x13ed;
      uVar12 = FUN_009c0700(iVar15);
      piVar13 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
      if (piVar13 == (int *)0x0) {
        FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar15);
      }
      bVar18 = piVar13 != (int *)0x0;
    }
    bVar1 = bVar1 & bVar18;
    param_1 = (int *)CONCAT13(bVar1,param_1._0_3_);
    if (bVar1 != 0) {
      (**(code **)(*piVar13 + 0x38))(0);
    }
    local_18 = local_18 + 10;
    local_24 = (int *)((int)local_24 + -1);
  } while (local_24 != (int *)0x0);
  if (local_14[1] == 0) {
    bVar18 = false;
  }
  else {
    uVar22 = 0;
    pTVar21 = &CText::RTTI_Type_Descriptor;
    pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar12 = FUN_009c0700(5000);
    param_1 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
    if (param_1 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",5000);
    }
    bVar18 = param_1 != (int *)0x0;
  }
  if ((bVar1 & bVar18) != 0) {
    iVar15 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x282);
    if (*(uint *)(iVar15 + 0x18) < 0x10) {
      iVar15 = iVar15 + 4;
    }
    else {
      iVar15 = *(int *)(iVar15 + 4);
    }
    (**(code **)(*param_1 + 0x48))(iVar15,0xffff,1);
  }
  piVar13 = local_14;
  piVar16 = (int *)0x0;
  if (local_14[1] == 0) {
    bVar5 = false;
  }
  else {
    uVar22 = 0;
    pTVar21 = &CPicture::RTTI_Type_Descriptor;
    pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar12 = FUN_009c0700(0xc9);
    piVar16 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
    if (piVar16 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0xc9);
    }
    bVar5 = piVar16 != (int *)0x0;
  }
  bVar1 = bVar1 & bVar18 & bVar5;
  if (bVar1 != 0) {
    FUN_009ecf20(0x10);
    local_24 = (int *)FUN_00455150("map011.dds");
    local_8 = 0;
    iVar15 = FUN_009bbd10(&local_24,0);
    local_8 = 0xffffffff;
    local_30 = local_24;
    if (local_24 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_24 + -2);
      piVar13 = local_24 + -2;
      LOCK();
      iVar17 = *piVar13;
      *piVar13 = *piVar13 + -1;
      UNLOCK();
      if (iVar17 == 2) {
        local_34 = GetCurrentThreadId();
        do {
          DVar11 = 0;
          LOCK();
          DVar3 = local_34;
          if (DAT_00d5a270 != 0) {
            DVar11 = DAT_00d5a270;
            DVar3 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar3;
          UNLOCK();
        } while (DVar11 != 0);
        FUN_00455030(local_30,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if (iVar15 != 0) {
      FUN_0047b620(0);
      *(ushort *)(iVar15 + 0x1c) = *(ushort *)(iVar15 + 0x1c) & 0xfff5 | 4;
      FUN_00506500(1);
      FUN_009c4920(iVar15);
    }
    iVar15 = piVar16[2];
    local_34 = *(int *)(iVar15 + 0x18) - *(int *)(iVar15 + 0x10);
    local_2c = *(int *)(iVar15 + 0x14) - *(int *)(iVar15 + 0xc);
    FUN_009d7950(0,0,(float)local_2c,(float)(int)local_34);
    local_8 = 1;
    (**(code **)(*piVar16 + 0x34))(local_44);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    piVar13 = local_14;
  }
  if (piVar13[1] == 0) {
    bVar18 = false;
  }
  else {
    uVar22 = 0;
    pTVar21 = &CText::RTTI_Type_Descriptor;
    pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar12 = FUN_009c0700(0x13ec);
    iVar15 = ___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
    if (iVar15 == 0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x13ec);
    }
    bVar18 = iVar15 != 0;
  }
  piVar16 = (int *)0x0;
  if (piVar13[1] == 0) {
    bVar5 = false;
  }
  else {
    uVar22 = 0;
    pTVar21 = &CButton::RTTI_Type_Descriptor;
    pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar12 = FUN_009c0700(4000);
    piVar16 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
    if (piVar16 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",4000);
    }
    bVar5 = piVar16 != (int *)0x0;
  }
  if (piVar13[1] == 0) {
    bVar6 = false;
  }
  else {
    uVar22 = 0;
    pTVar21 = &CButton::RTTI_Type_Descriptor;
    pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar12 = FUN_009c0700(0x1004);
    piVar16 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
    if (piVar16 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x1004);
    }
    bVar6 = piVar16 != (int *)0x0;
  }
  if (piVar13[1] == 0) {
    bVar7 = false;
  }
  else {
    uVar22 = 0;
    pTVar21 = &CButton::RTTI_Type_Descriptor;
    pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar12 = FUN_009c0700(0x1068);
    piVar16 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
    if (piVar16 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x1068);
    }
    bVar7 = piVar16 != (int *)0x0;
  }
  if (piVar13[1] == 0) {
    bVar8 = false;
  }
  else {
    uVar22 = 0;
    pTVar21 = &CButton::RTTI_Type_Descriptor;
    pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar12 = FUN_009c0700(0x10cc);
    piVar16 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
    if (piVar16 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x10cc);
    }
    bVar8 = piVar16 != (int *)0x0;
  }
  if (piVar13[1] == 0) {
    bVar9 = false;
  }
  else {
    uVar22 = 0;
    pTVar21 = &CButton::RTTI_Type_Descriptor;
    pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar12 = FUN_009c0700(0x1130);
    piVar16 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
    if (piVar16 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x1130);
    }
    bVar9 = piVar16 != (int *)0x0;
  }
  if (piVar13[1] == 0) {
    bVar10 = false;
  }
  else {
    uVar22 = 0;
    pTVar21 = &CButton::RTTI_Type_Descriptor;
    pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar12 = FUN_009c0700(0x1194);
    piVar16 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
    if (piVar16 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x1194);
    }
    bVar10 = piVar16 != (int *)0x0;
  }
  param_1._3_1_ = bVar1 & bVar18 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
  (**(code **)(*piVar16 + 0x38))(0);
  if (piVar13[1] != 0) {
    uVar22 = 0;
    pTVar21 = &CButton::RTTI_Type_Descriptor;
    pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar19 = 0;
    uVar12 = FUN_009c0700(0x11f8);
    piVar13 = (int *)___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
    if (piVar13 == (int *)0x0) {
      FUN_009bfc70("..\\SpellLearnWnd.cpp",0x11f8);
    }
    else {
      (**(code **)(*piVar13 + 0x38))(0);
    }
  }
  iVar17 = 0x898;
  iVar15 = 3;
  do {
    if (local_14[1] == 0) {
      bVar18 = false;
    }
    else {
      uVar22 = 0;
      pTVar21 = &CText::RTTI_Type_Descriptor;
      pTVar20 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar19 = 0;
      uVar12 = FUN_009c0700(iVar17);
      iVar14 = ___RTDynamicCast(uVar12,uVar19,pTVar20,pTVar21,uVar22);
      if (iVar14 == 0) {
        FUN_009bfc70("..\\SpellLearnWnd.cpp",iVar17);
      }
      bVar18 = iVar14 != 0;
    }
    param_1._3_1_ = param_1._3_1_ & bVar18;
    iVar17 = iVar17 + 1;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  if (param_1._3_1_ != 0) {
    FUN_00984070();
    FUN_009833b0();
    FUN_00982d50(0);
    piVar13 = (int *)(**(code **)(*local_14 + 0x20))();
    (**(code **)(*local_14 + 0x18))
              (((int)(DAT_00d71354 + (DAT_00d71354 >> 0x1f & 3U)) >> 2) -
               (piVar13[2] - *piVar13) / 2,DAT_00d71358 / 2 - (piVar13[3] - piVar13[1]) / 2,0);
    local_30 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x20,&local_30);
  }
  ExceptionList = local_10;
  return param_1._3_1_;
}



// --- FUN_00984f40 @ 00984f40 (49 bytes) ---

void * FUN_00984f40(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (iVar1 != 0) {
    _memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// --- FUN_00984f80 @ 00984f80 (59 bytes) ---

void __fastcall FUN_00984f80(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_c [8];
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < *(uint *)(param_1 + 4)) {
    FUN_004dd294();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar2) {
    FUN_004dd294();
  }
  FUN_00754a00(local_c,param_1,uVar2,param_1,uVar1);
  return;
}



// --- FUN_00984fc0 @ 00984fc0 (30 bytes) ---

undefined4 __thiscall FUN_00984fc0(undefined4 param_1,byte param_2)

{
  FUN_00983820();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00984ff0 @ 00984ff0 (107 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00984ff0(undefined4 *param_1)

{
  float fVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18978;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CLogoutDlg::vftable;
  FUN_009c0290(0x22);
  fVar1 = _DAT_00d71370 + _DAT_00c926e0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  param_1[0x29] = fVar1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00985070 @ 00985070 (104 bytes) ---

undefined4 FUN_00985070(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\LogoutDlg.cpp",0x5e);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 2000) {
    FUN_00635470();
    FUN_009bb4f0();
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x22,&local_c);
  }
  return 1;
}



// --- FUN_009850e0 @ 009850e0 (227 bytes) ---

char FUN_009850e0(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  cVar1 = FUN_009c0090(param_1);
  if (cVar1 == '\0') {
    return '\0';
  }
  param_1 = (int *)0x0;
  cVar2 = FUN_006e3de0(&param_1,2000,"..\\LogoutDlg.cpp");
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_009c15e0(iVar3);
  }
  param_1 = (int *)0x0;
  cVar2 = FUN_006d6e20(&param_1,3000,"..\\LogoutDlg.cpp");
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24c);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    (**(code **)(*param_1 + 0x48))(iVar3,DAT_00d44290,1);
  }
  FUN_009bfcb0();
  FUN_009bf470(0,0);
  FUN_009bf470(1,0);
  return cVar1;
}



// --- FUN_009851d0 @ 009851d0 (234 bytes) ---

undefined4 __thiscall FUN_009851d0(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_2;
  if (iVar1 < 0x3ea) {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x65) {
      *(undefined1 *)((int)param_1 + 0xa9) = 0;
      local_c = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x22,&local_c);
      return 1;
    }
    param_2 = (int *)(iVar1 + -0x67);
    if (param_2 == (int *)0x0) {
      *(undefined1 *)((int)param_1 + 0xa9) = 1;
      cVar2 = FUN_006d6e20(&param_2,3000,"..\\LogoutDlg.cpp");
      if (cVar2 != '\0') {
        iVar1 = *param_2;
        uVar5 = 1;
        uVar4 = DAT_00d44290;
        uVar3 = FUN_005f96d0(0x2a95);
        (**(code **)(iVar1 + 0x48))(uVar3,uVar4,uVar5);
      }
      local_8 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x22,&local_8);
      return 1;
    }
  }
  else if (iVar1 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_009852c0 @ 009852c0 (430 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009852c0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 ****ppppuVar6;
  char *pcVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_34 [4];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1898a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf130();
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar2 = FUN_009c0700(0xbb9);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\LogoutDlg.cpp",0xbb9);
    }
    else {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x250);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar7 = (char *)(iVar4 + 4);
      }
      else {
        pcVar7 = *(char **)(iVar4 + 4);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
      pcVar5 = pcVar7;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar7,(int)pcVar5 - (int)(pcVar7 + 1));
      local_14 = *(float *)(param_1 + 0xa4) - _DAT_00d71370;
      local_8 = 0;
      if (local_14 < 0.0) {
        local_14 = 0.0;
      }
      uVar2 = FUN_004dcc30();
      FUN_004ff500(local_34,&DAT_00c48228,uVar2);
      ppppuVar6 = (undefined4 ****)local_30[0];
      if (local_1c < 0x10) {
        ppppuVar6 = local_30;
      }
      (**(code **)(*piVar3 + 0x48))(ppppuVar6,DAT_00d44290,1);
      if ((NAN(local_14) != (local_14 == 0.0)) && (*(char *)(param_1 + 0xa8) == '\0')) {
        FUN_006354c0(*(undefined1 *)(param_1 + 0xa9));
        if (DAT_00d76c00 == 0) {
          FUN_006cf9f0();
        }
        FUN_009be8c0();
        *(undefined1 *)(param_1 + 0xa8) = 1;
        local_18 = 0x3ea;
        local_14 = 1.4013e-45;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x22,&local_18);
      }
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00985480 @ 00985480 (80 bytes) ---

void __fastcall FUN_00985480(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x108) + -1 < 0) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  FUN_009c0f00(uVar1);
  if (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0x104) < *(int *)(param_1 + 0x108) + 1) {
    FUN_009c0f00(3);
    return;
  }
  FUN_009c0f00(0);
  return;
}



// --- FUN_009854d0 @ 009854d0 (42 bytes) ---

undefined4 __thiscall FUN_009854d0(int param_1,int param_2,undefined4 *param_3)

{
  if ((5999 < param_2) && (param_2 <= *(int *)(param_1 + 0xb4))) {
    *param_3 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_00985500 @ 00985500 (337 bytes) ---

byte __thiscall FUN_00985500(int *param_1,undefined4 param_2)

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
  int iVar10;
  bool bVar11;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  if (param_1[1] == 0) {
    bVar11 = false;
  }
  else {
    iVar10 = FUN_009c0700(2);
    param_1[0x2e] = iVar10;
    if (iVar10 == 0) {
      FUN_009bfc70("..\\QuestWnd.cpp",2);
    }
    bVar11 = param_1[0x2e] != 0;
  }
  bVar3 = FUN_006d6e80(param_1 + 0x3a,2000,"..\\QuestWnd.cpp");
  bVar4 = FUN_0070b400(param_1 + 0x38,0x1f4c,"..\\QuestWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x36,0x1f4a,"..\\QuestWnd.cpp");
  bVar6 = FUN_006e3de0(param_1 + 0x37,0x1f4b,"..\\QuestWnd.cpp");
  bVar7 = FUN_006d6e20(param_1 + 0x39,0xc1c,"..\\QuestWnd.cpp");
  bVar8 = FUN_006e3de0(param_1 + 0x34,0x23f0,"..\\QuestWnd.cpp");
  bVar9 = FUN_006e3de0(param_1 + 0x35,0x238c,"..\\QuestWnd.cpp");
  bVar9 = bVar3 & bVar11 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9;
  if (bVar9 != 0) {
    pcVar1 = *(code **)(*param_1 + 0x5c);
    param_1[0x2b] = 500;
    param_1[0x2c] = 6000;
    param_1[0x2d] = 7000;
    (*pcVar1)(0);
    (**(code **)(*DAT_00d76b9c + 0x80))(0);
  }
  return bVar9;
}



// --- FUN_00985660 @ 00985660 (175 bytes) ---

void __fastcall FUN_00985660(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0xa4);
  (*(code *)**(undefined4 **)(param_1 + 0xa4))
            (0x65,0x67,*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0xc,*(undefined4 *)(param_1 + 0xb8))
  ;
  (**(code **)*puVar1)
            (6000,*(undefined4 *)(param_1 + 0xb0),*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0xc,
             *(undefined4 *)(param_1 + 0xb8));
  (**(code **)*puVar1)
            (7000,*(undefined4 *)(param_1 + 0xb4),*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0xc,
             *(undefined4 *)(param_1 + 0xb8));
  (**(code **)*puVar1)
            (500,*(undefined4 *)(param_1 + 0xac),*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0xc,
             *(undefined4 *)(param_1 + 0xb8));
  FUN_00985480();
  return;
}



// --- FUN_00985710 @ 00985710 (155 bytes) ---

void __fastcall FUN_00985710(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0x104) = 0x1b;
  *(undefined4 *)(param_1 + 0x10c) = 0x1b;
  *(undefined4 *)(param_1 + 0x108) = 0;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0xbc) = iVar1;
  if (iVar1 < 0x1b) {
    *(int *)(param_1 + 0x104) = iVar1;
  }
  else {
    *(undefined4 *)(param_1 + 0x104) = 0x1b;
  }
  FUN_009d3f70(0);
  FUN_009d3f30(*(undefined4 *)(param_1 + 0xbc));
  FUN_009d4070(*(undefined4 *)(param_1 + 0x104));
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0x108));
  FUN_009d42e0();
  FUN_00985480();
  return;
}



// --- FUN_009857b0 @ 009857b0 (128 bytes) ---

void __thiscall FUN_009857b0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  int local_8;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar1 = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0x104);
  if (iVar1 < param_2) {
    param_2 = iVar1;
  }
  local_c = *(undefined4 *)((*(int **)(param_1 + 0xb8))[2] + 0xc);
  local_8 = (*(int *)(*(int *)(*(int *)(param_1 + 0xe8) + 8) + 0x10) -
            *(short *)(param_1 + 0xa8) * param_2) - *(int *)(param_1 + 0x138);
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x10))(&local_c);
  *(int *)(param_1 + 0x108) = param_2;
  FUN_00985660();
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0342.c (funcs 13641..13680 / 52225) ===

// --- FUN_00730530 @ 00730530 (297 bytes) ---

undefined4 * __fastcall FUN_00730530(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04259;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CElfInventoryWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  param_1[0x2c] = 0x7e8;
  param_1[0x2d] = 0x7e8;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined2 *)(param_1 + 0x3a) = 0xffff;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x41] = 0;
  local_8 = 1;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  *(undefined2 *)((int)param_1 + 0xfa) = 0xffff;
  *(undefined2 *)(param_1 + 0x3f) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xfe) = 0xffff;
  param_1[0x40] = 0;
  FUN_009c0290(0xc5);
  FUN_009bf5a0();
  if (DAT_00d76e24 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CElfInventoryWnd!","UI.log",
                 "..\\ElfInventoryWnd.cpp",0x20b);
  }
  DAT_00d76e24 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00730660 @ 00730660 (127 bytes) ---

void __thiscall FUN_00730660(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  uVar4 = param_2 & 0xffff;
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CSlot::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar2 = FUN_009c0700(uVar4);
    iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfInventoryWnd.cpp",uVar4);
    }
    else {
      cVar1 = FUN_0072d610(param_2,0);
      if (cVar1 != '\0') {
        FUN_009c2280(1,0);
        FUN_005fda40(&param_2);
      }
    }
  }
  return;
}



// --- FUN_007306e0 @ 007306e0 (140 bytes) ---

void __thiscall FUN_007306e0(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  
  FUN_00604210();
  uVar2 = FUN_00691f90(8,param_2,param_3);
  if (-1 < (short)uVar2) {
    uVar3 = uVar2 + 0x7d1;
    *(short *)(param_1 + 0xfe) = (short)uVar3;
    param_3 = 0;
    cVar1 = FUN_006e3e40(&param_3,(int)(short)uVar3,"..\\ElfInventoryWnd.cpp");
    if (cVar1 != '\0') {
      cVar1 = FUN_0072d610(uVar3,1);
      if (cVar1 != '\0') {
        FUN_009c2280(1,0);
        param_3 = uVar3 & 0xffff;
        FUN_005fda40(&param_3);
      }
    }
  }
  return;
}



// --- FUN_00730770 @ 00730770 (374 bytes) ---

void FUN_00730770(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04276;
  local_10 = ExceptionList;
  if (DAT_00d76e28 == 0) {
    ExceptionList = &local_10;
    local_14 = FUN_00401370(0x100);
    local_8 = 0;
    if (local_14 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_007304b0(param_2,param_3,param_4);
    }
    local_8 = 0xffffffff;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25aa);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffff00;
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
    local_8 = 1;
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    FUN_004ff500(local_30,param_1);
    if (iVar2 != 0) {
      cVar1 = FUN_009d02a0(local_30,&DAT_00d77abc,3,0,1,0,0,0);
      if (cVar1 != '\0') {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        FUN_009ce5a0(iVar3,iVar5,0);
        *(undefined1 *)(iVar2 + 0xbe) = 1;
        FUN_006d1db0(iVar2);
      }
    }
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007308f0 @ 007308f0 (287 bytes) ---

undefined4 __thiscall
FUN_007308f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar1 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar1 != '\0') {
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
    if (iVar3 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\ElfInventoryWnd.cpp",0x6c);
      FUN_004fe8f0(0,uVar4);
    }
    if (iVar2 == 0) {
      uVar4 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\ElfInventoryWnd.cpp",0x6d);
      FUN_004fe8f0(0,uVar4);
    }
    FUN_009ce5a0(iVar2,iVar3,0);
    if ((DAT_00d76e24 != 0) && (*(int *)(param_1 + 0xd4) == 8)) {
      FUN_00730660(*(short *)(param_1 + 0xd0) + 0x7d1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_00730a10 @ 00730a10 (111 bytes) ---

undefined4 * __thiscall FUN_00730a10(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04288;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CElfDivideItemWnd::vftable;
  *(short *)(param_1 + 0x34) = (short)param_2;
  *(undefined2 *)((int)param_1 + 0xd2) = param_3;
  local_8 = 0;
  DAT_00d76e1c = param_1;
  if (DAT_00d76e24 != 0) {
    FUN_00730660(param_2);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00730a80 @ 00730a80 (72 bytes) ---

void __thiscall FUN_00730a80(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  FUN_00604210();
  sVar1 = FUN_00691f90(8,param_2,param_3);
  if (-1 < sVar1) {
    *(int *)(param_1 + 0xd0) = (int)(short)(sVar1 + 0x7d1);
    FUN_00730660(sVar1 + 0x7d1);
  }
  return;
}



// --- FUN_00730ad0 @ 00730ad0 (35 bytes) ---

void FUN_00730ad0(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_00730660(param_1);
    return;
  }
  FUN_0072e100(param_1);
  return;
}



// --- FUN_00730b00 @ 00730b00 (79 bytes) ---

void FUN_00730b00(undefined4 param_1,undefined4 param_2,char param_3)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    uVar1 = FUN_00691f90(8,param_1,param_2);
    if (uVar1 != 0xffff) {
      if (param_3 != '\0') {
        FUN_00730660(uVar1 + 0x7d1);
        return;
      }
      FUN_0072e100(uVar1 + 0x7d1);
    }
  }
  return;
}



// --- FUN_00730b50 @ 00730b50 (596 bytes) ---

void __thiscall FUN_00730b50(int param_1,int param_2,char param_3,short param_4,short param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0429a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  iVar1 = FUN_00604210();
  local_24 = *(int *)(iVar1 + 0x208);
  if (local_24 != 0) {
    local_14 = 0x7d1;
    local_20 = 0;
    do {
      local_28 = FUN_00691f10(local_20);
      if (local_28 != 0) {
        if (*(uint *)(param_1 + 0xb0) < local_14) {
          ExceptionList = local_10;
          return;
        }
        local_18 = 0;
        iVar1 = local_28;
        while ((*(int *)(iVar1 + 8) != 0 &&
               (local_18 < (uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2)))) {
          if (*(int *)(param_1 + 4) == 0) {
LAB_00730d61:
            local_14 = local_14 + 1;
            local_18 = local_18 + 1;
            param_1 = local_1c;
          }
          else {
            uVar9 = 0;
            pTVar8 = &CSlot::RTTI_Type_Descriptor;
            pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar6 = 0;
            uVar2 = FUN_009c0700(local_14);
            iVar3 = ___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
            if (iVar3 == 0) {
              FUN_009bfc70("..\\ElfInventoryWnd.cpp",local_14);
              goto LAB_00730d61;
            }
            if ((*(int *)(iVar1 + 8) == 0) ||
               ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= local_18)) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(*(int *)(iVar1 + 8) + local_18 * 4);
            iVar1 = local_28;
            if (iVar3 == 0) goto LAB_00730d61;
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
            iVar1 = local_28;
            if (param_4 < 0) {
              if (((iVar4 == 0) || (*(int *)(iVar4 + 0xa4) != param_2)) ||
                 (*(int *)(iVar3 + 0x5c) == 0)) goto LAB_00730d61;
              if (param_3 == '\0') {
                FUN_0072e100(local_14);
                iVar1 = local_28;
                goto LAB_00730d61;
              }
              FUN_00730660(local_14);
              local_14 = local_14 + 1;
              local_18 = local_18 + 1;
              param_1 = local_1c;
              iVar1 = local_28;
            }
            else {
              if (iVar4 == 0) goto LAB_00730d61;
              local_34 = 0;
              local_30 = 0;
              local_2c = 0;
              local_8 = 0;
              FUN_0069a5e0(*(undefined4 *)(iVar4 + 0x184),*(undefined4 *)(iVar4 + 0xa4),local_38);
              if (((*(int *)(iVar4 + 0xa4) == param_2) && (*(int *)(iVar3 + 0x5c) != 0)) &&
                 (psVar5 = (short *)FUN_00629ac0((int)param_4), *psVar5 == param_5)) {
                if (param_3 == '\0') {
                  FUN_0072e100(local_14);
                }
                else {
                  FUN_00730660(local_14);
                }
              }
              local_8 = 0xffffffff;
              if (local_34 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_34);
              }
              local_14 = local_14 + 1;
              local_18 = local_18 + 1;
              local_34 = 0;
              local_30 = 0;
              local_2c = 0;
              param_1 = local_1c;
              iVar1 = local_28;
            }
          }
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < 6);
    if (*(int *)(param_1 + 0xb8) == 0xb) {
      FUN_0072d1d0(0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00730db0 @ 00730db0 (280 bytes) ---

void FUN_00730db0(void)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_00604210();
  iVar4 = *(int *)(iVar4 + 0x208);
  if (iVar4 != 0) {
    for (uVar5 = 0;
        (iVar1 = *(int *)(iVar4 + 0x88), iVar1 != 0 &&
        (uVar5 < (uint)(*(int *)(iVar4 + 0x8c) - iVar1 >> 1))); uVar5 = uVar5 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(iVar4 + 0x8c) - iVar1 >> 1) <= uVar5)) {
        FUN_004dd294();
      }
      iVar1 = uVar5 * 2;
      if (*(short *)(iVar1 + *(int *)(iVar4 + 0x88)) != -1) {
        if ((*(int *)(iVar4 + 0x98) == 0) ||
           ((uint)(*(int *)(iVar4 + 0x9c) - *(int *)(iVar4 + 0x98) >> 1) <= uVar5)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(iVar4 + 0x98);
        if (*(short *)(iVar1 + iVar2) != -1) {
          if ((iVar2 == 0) || ((uint)(*(int *)(iVar4 + 0x9c) - iVar2 >> 1) <= uVar5)) {
            FUN_004dd294();
          }
          iVar2 = *(int *)(iVar4 + 0x98);
          if ((*(int *)(iVar4 + 0x88) == 0) ||
             ((uint)(*(int *)(iVar4 + 0x8c) - *(int *)(iVar4 + 0x88) >> 1) <= uVar5)) {
            FUN_004dd294();
          }
          uVar3 = FUN_00691f90(8,*(undefined2 *)(*(int *)(iVar4 + 0x88) + iVar1),
                               *(undefined2 *)(iVar2 + iVar1));
          if (uVar3 == 0xffff) {
            return;
          }
          FUN_0072e100(uVar3 + 0x7d1);
        }
      }
    }
  }
  return;
}



// --- FUN_00730ed0 @ 00730ed0 (924 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00730ed0(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  undefined2 local_18;
  undefined2 local_16;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c042bc;
  local_10 = ExceptionList;
  if (((ushort)param_2 < 0x7d1) || (*(uint *)(param_1 + 0xb0) < (param_2 & 0xffff))) {
    return 0;
  }
  ExceptionList = &local_10;
  local_24 = param_1;
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) != 0) {
    cVar2 = FUN_00692230(8,uVar1 - 0x7d1,&local_14,&param_2);
    if (cVar2 != '\0') {
      local_1c = FUN_00692c50(uVar1 - 0x7d1);
      local_1c = local_1c & 0xffff;
      iVar3 = FUN_006a2540(param_2,local_14);
      if (iVar3 != 0) {
        iVar3 = FUN_00694560(local_14,param_2);
        fVar6 = (float10)FUN_00690d60(iVar3);
        if (fVar6 * (float10)_DAT_00c94db8 < (float10)DAT_00c45c20 !=
            (NAN(fVar6 * (float10)_DAT_00c94db8) || NAN((float10)DAT_00c45c20))) {
          local_24 = FUN_005f96d0(0x2418);
          local_28 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          ExceptionList = local_10;
          return 0;
        }
        if (((iVar3 != 0) && (40000 < *(uint *)(iVar3 + 0x5c))) &&
           (*(uint *)(iVar3 + 0x5c) < 0xc351)) {
          local_24 = FUN_005f96d0(0x2418);
          local_28 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          ExceptionList = local_10;
          return 0;
        }
        local_20 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
        if (local_20 != 0) {
          if (*(int *)(local_20 + 0x1a0) != 1) {
            local_24 = FUN_005f96d0(0x2418);
            local_28 = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
            ExceptionList = local_10;
            return 0;
          }
          if ((*(byte *)(iVar3 + 0x91) & 0x60) == 0) {
            local_58 = 0;
            local_54 = 0;
            local_50 = 0;
            local_48 = 0;
            local_44 = 0;
            local_40 = 0;
            local_38 = 0;
            local_34 = 0;
            local_30 = 0;
            local_8 = 2;
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(iVar3 + 0x96));
            local_18 = (undefined2)param_2;
            local_16 = (undefined2)local_1c;
            FUN_006a4000(&local_18);
            local_1c = local_14 & 0xffff;
            FUN_005fda40(&local_1c);
            local_1c = 8;
            FUN_005fda40(&local_1c);
            if (((*(short *)(iVar3 + 0xa6) < 3) && (*(int *)(local_20 + 0xe8) < 2)) &&
               ((iVar4 == 0 || (*(int *)(iVar4 + 0x50) < 2)))) {
              FUN_0063d220(local_5c,local_4c,local_3c);
              (**(code **)(*DAT_00d76b9c + 0x80))(4);
            }
            else {
              puVar9 = local_3c;
              puVar8 = local_4c;
              puVar7 = local_5c;
              uVar5 = FUN_006c3f30(puVar7,puVar8,puVar9);
              FUN_00730770(uVar5,puVar7,puVar8,puVar9);
            }
            FUN_006b4ab0();
            FUN_006b4ab0();
            FUN_006b4ab0();
            ExceptionList = local_10;
            return 1;
          }
          (**(code **)(*DAT_00d76b9c + 8))(0x71);
          local_24 = param_2 & 0xffff;
          local_28 = local_14 & 0xffff;
          local_2c = 0x12;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_2c);
          local_28 = 0xf5;
          local_24 = 8;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
          local_28 = 0x10b;
          local_24 = 8;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00731270 @ 00731270 (470 bytes) ---

undefined4 __thiscall FUN_00731270(int param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_50 [32];
  undefined4 ****local_30 [5];
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c042e1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  sVar2 = FUN_00692c50(param_2 + -0x7d1);
  if (((sVar2 != 1) && (sVar2 != -1)) && (*(int *)(param_1 + 0xc0) == 0)) {
    iVar3 = FUN_00401370(0xd8);
    local_8 = 0;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00730a10(param_2,sVar2);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0xc0) = iVar3;
    if (iVar3 != 0) {
      pcVar4 = (char *)FUN_005f96d0(0x157);
      if (*pcVar4 != '\0') {
        iVar3 = (int)sVar2;
        uVar5 = FUN_004fea80("%s(1-%d)",pcVar4,iVar3);
        FUN_00409840(uVar5);
        local_8 = 1;
        local_18 = 0;
        local_14 = 0;
        if (local_1c < 0x10) {
          local_30[0] = local_30;
        }
        FUN_00409840(local_30[0]);
        local_8._0_1_ = 2;
        cVar1 = FUN_009d02a0(local_50,&local_18,3,0,3,1,iVar3,iVar3 >> 0x1f);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_006703d0();
        if (cVar1 != '\0') {
          uVar5 = FUN_005f96d0(0x127);
          uVar6 = FUN_005f96d0(0x128);
          FUN_009ce5a0(uVar5,uVar6,0);
          FUN_006d1db0(*(undefined4 *)(param_1 + 0xc0));
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        (**(code **)(**(int **)(param_1 + 0xc0) + 0xa4))();
        *(undefined4 *)(param_1 + 0xc0) = 0;
        FUN_006703d0();
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00731450 @ 00731450 (1219 bytes) ---

undefined4 __thiscall FUN_00731450(int param_1,uint param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_d8 [28];
  undefined1 local_bc [28];
  undefined1 local_a0 [28];
  undefined1 local_84 [28];
  undefined1 local_68 [4];
  undefined4 *****local_64 [5];
  uint local_50;
  undefined1 local_4c [28];
  int local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 *****local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04352;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_30 = param_1;
  iVar2 = FUN_00604210();
  if ((*(int *)(iVar2 + 0x208) == 0) || ((param_3 != '\0' && (*(char *)(param_1 + 0xac) == '\0'))))
  {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = 0;
  local_14 = 0;
  _param_3 = 8;
  if (((ushort)param_2 < 0x7d1) || (*(uint *)(param_1 + 0xb0) < (param_2 & 0xffff))) {
    if (5 < (ushort)((ushort)param_2 - 3000)) {
      ExceptionList = local_10;
      return 0;
    }
    param_2 = param_2 - 3000;
    local_14 = param_2 & 0xffff;
    local_18 = 8;
    cVar1 = FUN_006920f0(8,local_14);
    if (cVar1 == '\0') {
      local_2c = 1;
      local_28 = FUN_005f96d0(0x2379);
      local_24 = 0xc;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
      ExceptionList = local_10;
      return 1;
    }
    iVar2 = FUN_006948a0(8,local_14);
    _param_3 = 5;
  }
  else {
    param_2 = param_2 - 0x7d1;
    cVar1 = FUN_00692230(8,param_2,&local_18,&local_14);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    iVar2 = FUN_00694560(local_18,local_14);
  }
  param_2 = param_2 & 0xffff;
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) &&
     (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c)), iVar3 != 0)) {
    if ((*(byte *)(iVar3 + 0xac) & 8) == 0) {
      FUN_00409840(&DAT_00c4f132);
      local_8 = 1;
      uVar4 = FUN_005f96d0(0x156);
      FUN_005000d0(uVar4);
      if (*(ushort *)(iVar3 + 0x19e) < 2) {
        uVar4 = FUN_006829f0(local_84,local_4c,&DAT_00c455b4);
        local_8._0_1_ = 2;
        uVar4 = FUN_006e4370(local_a0,uVar4,iVar3 + 0x88);
        local_8._0_1_ = 3;
        uVar4 = FUN_006829f0(local_68,uVar4,&DAT_00c76c3c);
        local_8 = CONCAT31(local_8._1_3_,4);
        FUN_004095b0(uVar4,0,0xffffffff);
        FUN_006703d0();
        FUN_006703d0();
      }
      else {
        uVar4 = FUN_006829f0(local_d8,local_4c,&DAT_00c455b4);
        local_8._0_1_ = 5;
        uVar4 = FUN_006e4370(local_bc,uVar4,iVar3 + 0x88);
        local_8._0_1_ = 6;
        uVar4 = FUN_006829f0(local_68,uVar4,&DAT_00c94db0);
        local_8._0_1_ = 7;
        uVar5 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar2 + 0x6c));
        uVar4 = FUN_006829f0(local_a0,uVar4,uVar5);
        local_8._0_1_ = 8;
        uVar4 = FUN_006829f0(local_84,uVar4,&DAT_00c94dac);
        local_8 = CONCAT31(local_8._1_3_,9);
        FUN_004095b0(uVar4,0,0xffffffff);
        FUN_006703d0();
        FUN_006703d0();
        FUN_006703d0();
        FUN_006703d0();
      }
      local_8._0_1_ = 1;
      FUN_006703d0();
      if ((*(byte *)(iVar2 + 0x91) & 0x60) != 0) {
        (**(code **)(*DAT_00d76b9c + 8))(0x71);
        local_24 = local_14 & 0xffff;
        local_28 = local_18 & 0xffff;
        local_2c = 0x12;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_2c);
        local_20 = 0xf5;
        local_1c = (undefined4 *****)0x8;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
        local_20 = 0x10b;
        local_1c = (undefined4 *****)0x3;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_20);
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      local_1c = (undefined4 *****)FUN_00401370(0xd8);
      local_8._0_1_ = 10;
      if (local_1c == (undefined4 *****)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0072c7e0(param_2,_param_3);
      }
      iVar3 = local_30;
      local_8 = CONCAT31(local_8._1_3_,1);
      *(int *)(local_30 + 0xbc) = iVar2;
      if ((iVar2 != 0) && (cVar1 = FUN_007308f0(local_4c,0,0,3,0,1), cVar1 != '\0')) {
        uVar4 = FUN_005f96d0(0x127);
        uVar5 = FUN_005f96d0(0x128);
        FUN_009ce5a0(uVar4,uVar5,0);
        FUN_006d1db0(*(undefined4 *)(iVar3 + 0xbc));
        FUN_006703d0();
        ExceptionList = local_10;
        return 1;
      }
      if (*(int **)(iVar3 + 0xbc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0xbc) + 0x98))(1);
        *(undefined4 *)(iVar3 + 0xbc) = 0;
      }
      *(undefined4 *)(iVar3 + 0xbc) = 0;
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    uVar4 = FUN_005f96d0(0x242e);
    FUN_00409840(uVar4);
    local_8 = 0;
    if (local_50 < 0x10) {
      local_64[0] = local_64;
    }
    local_20 = 3;
    local_1c = local_64[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
    FUN_006703d0();
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00731920 @ 00731920 (1021 bytes) ---

void __fastcall FUN_00731920(int *param_1)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04388;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = FUN_00604210();
  if (*(int *)(iVar5 + 0x208) != 0) {
    sVar3 = FUN_00691150();
    iVar5 = sVar3 + 2000;
    if ((param_1[0x2c] != iVar5) || (*(char *)((int)param_1 + 0xad) != '\0')) {
      FUN_0072d340();
      uVar8 = (uint)(short)(sVar3 + -0x18);
      param_1[0x2c] = iVar5;
      param_1[0x2d] = iVar5;
      *(undefined1 *)((int)param_1 + 0xad) = 0;
      sVar4 = (short)((int)(uVar8 + ((int)uVar8 >> 0x1f & 7U)) >> 3);
      *(short *)(param_1 + 0x3e) = sVar4;
      if (0 < (short)(sVar3 + -0x18)) {
        uVar8 = uVar8 & 0x80000007;
        bVar10 = uVar8 == 0;
        if ((int)uVar8 < 0) {
          bVar10 = (uVar8 - 1 | 0xfffffff8) == 0xffffffff;
        }
        if (!bVar10) {
          *(short *)(param_1 + 0x3e) = sVar4 + 1;
        }
      }
      if (0 < (short)param_1[0x3e]) {
        cVar2 = FUN_006e3e40(&local_2c,0x7d1,"..\\ElfInventoryWnd.cpp");
        if (cVar2 != '\0') {
          local_34 = *(int **)(local_2c + 8);
          local_1c = 0;
          cVar2 = FUN_006d6e80(&local_28,0x3e9,"..\\ElfInventoryWnd.cpp");
          if (cVar2 != '\0') {
            local_1c = *(int *)(local_28 + 8);
          }
          local_14 = 0x7e9;
          FUN_009ecf20(0xe);
          local_30 = 0;
          if (0 < (short)param_1[0x3e]) {
            local_18 = 0;
            local_24 = 0x3f3;
            do {
              piVar9 = (int *)0x0;
              if (local_1c != 0) {
                local_20 = FUN_00401370(0x40);
                local_8 = 0;
                if (local_20 != 0) {
                  piVar9 = (int *)FUN_009d08d0(param_1);
                }
                local_8 = 0xffffffff;
                local_20 = FUN_00401370(0xa8);
                local_8 = 1;
                if (local_20 == 0) {
                  local_20 = 0;
                }
                else {
                  local_20 = FUN_009d7b00();
                }
                uVar8 = local_20;
                local_8 = 0xffffffff;
                if ((piVar9 != (int *)0x0) && (local_20 != 0)) {
                  FUN_006e4750(local_1c);
                  FUN_005000d0("uiobj01.dds");
                  *(int *)(uVar8 + 4) = local_24;
                  iVar5 = *(int *)(local_28 + 8);
                  cVar2 = (**(code **)(*piVar9 + 0x30))(local_20);
                  if (cVar2 != '\0') {
                    local_44 = *(undefined4 *)(iVar5 + 0xc);
                    local_40 = *(int *)(iVar5 + 0x10) + 0x22 + local_18;
                    (**(code **)(*piVar9 + 0x10))(&local_44);
                    iVar5 = *piVar9;
                    uVar6 = FUN_009bf150();
                    (**(code **)(iVar5 + 0x38))(uVar6);
                    FUN_009c0d50(piVar9,0);
                  }
                }
              }
              local_20 = 0;
              do {
                local_38 = FUN_00401370(0x90);
                local_8 = 2;
                if (local_38 == 0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar9 = (int *)FUN_009c16d0(param_1);
                }
                local_8 = 0xffffffff;
                local_38 = FUN_00401370(0x94);
                local_8 = 3;
                if (local_38 == 0) {
                  iVar5 = 0;
                }
                else {
                  iVar5 = FUN_009d7a40();
                }
                local_8 = 0xffffffff;
                if ((piVar9 != (int *)0x0) && (iVar5 != 0)) {
                  FUN_006e4620(local_34);
                  *(uint *)(iVar5 + 4) = local_14;
                  pcVar1 = "invalid.dds";
                  do {
                    pcVar7 = pcVar1;
                    pcVar1 = pcVar7 + 1;
                  } while (*pcVar7 != '\0');
                  FUN_004096a0("invalid.dds",pcVar7 + -0xc94d88);
                  if ((uint)param_1[0x2c] < local_14) {
                    param_1[0x2d] = param_1[0x2d] + 1;
                  }
                  (**(code **)(*piVar9 + 0x30))(iVar5);
                  local_48 = *(int *)(*(int *)(local_2c + 8) + 0x10) + 0x66 + local_18;
                  local_4c = *(int *)(*(int *)(local_2c + 8) + 0xc) + local_20;
                  (**(code **)(*piVar9 + 0x10))(&local_4c);
                  iVar5 = *piVar9;
                  uVar6 = FUN_009bf150();
                  (**(code **)(iVar5 + 0x38))(uVar6);
                  FUN_009c0d50(piVar9,0);
                  local_14 = local_14 + 1;
                }
                local_20 = local_20 + 0x22;
              } while (local_20 < 0x110);
              iVar5 = ((int *)param_1[1])[2];
              local_54 = *(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc);
              local_50 = (*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) + 0x22;
              (**(code **)(*(int *)param_1[1] + 0x14))(&local_54);
              (**(code **)(*param_1 + 0x18))(0,0,0);
              local_24 = local_24 + 10;
              local_18 = local_18 + 0x22;
              local_30 = local_30 + 1;
            } while (local_30 < (short)param_1[0x3e]);
          }
          FUN_009ecf70(DAT_00d4499c);
        }
        cVar2 = FUN_006d6e80(&local_34,0x3ea,"..\\ElfInventoryWnd.cpp");
        if (cVar2 != '\0') {
          local_3c = *(undefined4 *)(local_34[2] + 0xc);
          local_38 = *(int *)(local_34[2] + 0x10) + (short)param_1[0x3e] * 0x22;
          (**(code **)(*local_34 + 0x10))(&local_3c);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00731d20 @ 00731d20 (302 bytes) ---

void __fastcall FUN_00731d20(int *param_1)

{
  char cVar1;
  undefined4 local_8;
  
  if (DAT_00d76e24 != 0) {
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2e,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x2f,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x30,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x31,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x32,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x33,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x34,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x35,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x36,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x44,&local_8);
    FUN_00731920();
    FUN_0072d940();
    FUN_0072eff0();
    FUN_0072e3e0();
    cVar1 = FUN_009bf150();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x5c))(0);
    }
  }
  return;
}



// --- FUN_00731e50 @ 00731e50 (435 bytes) ---

undefined1 __thiscall FUN_00731e50(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 ****ppppuVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 local_34 [4];
  undefined4 ***local_30 [3];
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0439a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  if (DAT_00d76c38 != 0) {
    param_1[0x32] = DAT_00d76c38;
  }
  param_2 = (int *)0x0;
  cVar1 = FUN_006d6e20(&param_2,6000,"..\\ElfInventoryWnd.cpp");
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x30a6);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_00409840(iVar2);
    local_8 = 0;
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar5 = 0;
    FUN_00603a70(0);
    iVar2 = FUN_00624c70(uVar5);
    if (*(uint *)(iVar2 + 0x238) < 0x10) {
      iVar2 = iVar2 + 0x224;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x224);
    }
    FUN_004ff500(local_34,iVar2);
    ppppuVar3 = (undefined4 ****)local_30[0];
    if (local_1c < 0x10) {
      ppppuVar3 = local_30;
    }
    (**(code **)(*param_2 + 0x48))(ppppuVar3,DAT_00d44290,1);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  FUN_006d36d0(param_1[1],7000,0x354e,"..\\ElfInventoryWnd.cpp");
  FUN_00731d20();
  (**(code **)(*param_1 + 0x5c))(0);
  (**(code **)(*param_1 + 0x20))();
  piVar4 = (int *)(**(code **)(*(int *)param_1[0x32] + 0x20))();
  local_20 = piVar4[2];
  local_24 = piVar4[1];
  iVar2 = *piVar4;
  local_1c = piVar4[3];
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))();
  local_14 = (piVar4[1] - piVar4[3]) + local_1c;
  local_18 = (*piVar4 - piVar4[2]) + iVar2;
  (**(code **)(*param_1 + 0x1c))(&local_18,0);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00732010 @ 00732010 (142 bytes) ---

void __thiscall FUN_00732010(int param_1,undefined4 param_2)

{
  FUN_009bfd00(param_2);
  if ((char)param_2 != '\0') {
    FUN_00731d20();
    return;
  }
  if ((*(int **)(param_1 + 0xc0) != (int *)0x0) && (DAT_00d76e1c != 0)) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0xa4))();
  }
  if ((*(int **)(param_1 + 0xbc) != (int *)0x0) && (DAT_00d76e18 != 0)) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 0xa4))();
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  FUN_009be870();
  return;
}



// --- FUN_007320a0 @ 007320a0 (598 bytes) ---

undefined1 __thiscall FUN_007320a0(int param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = *(ushort *)(*(int *)(param_2 + 8) + 4);
  if (*(char *)(param_1 + 0xac) != '\0') {
    return 1;
  }
  if (*(int *)(param_1 + 0x100) == 0) {
    iVar4 = FUN_00604210();
    if (*(int *)(iVar4 + 0x208) != 0) {
      FUN_0072cd20();
      FUN_005ec360();
      cVar2 = FUN_005ec040(4);
      if ((cVar2 != '\0') || (cVar2 = FUN_0072cbc0(uVar1), cVar2 == '\0')) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0xb8);
      if (iVar4 == 10) {
        FUN_00730ed0(uVar1);
        return 1;
      }
      if (iVar4 != 0x10) {
        if (iVar4 != 0x75) {
          cVar2 = FUN_0072e290(uVar1);
          if (cVar2 != '\0') {
            return 1;
          }
          return 0;
        }
        cVar2 = FUN_0072d880(uVar1);
        if (cVar2 != '\0') {
          return 1;
        }
        local_c = 0xffffffff;
        local_8 = 0xffffffff;
        cVar2 = FUN_00692230(8,*(int *)(*(int *)(param_2 + 8) + 4) + -0x7d1,&local_c,&local_8);
        if (cVar2 != '\0') {
          uVar5 = FUN_006bc060(0x75,0,&CFrameWnd::RTTI_Type_Descriptor,
                               &CFamilyStorageWnd::RTTI_Type_Descriptor,0);
          iVar4 = ___RTDynamicCast(uVar5);
          if (iVar4 == 0) {
            return 1;
          }
          sVar3 = FUN_0073b3a0();
          iVar4 = sVar3 + 8;
          FUN_00604210(iVar4);
          cVar2 = FUN_0067ef70(iVar4);
          if (cVar2 == '\0') {
            local_18 = 2;
            local_14 = 0x288d;
            local_10 = &DAT_00c4f132;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
            return 1;
          }
          FUN_00636140(sVar3,0xffffffff,local_c,local_8,8);
          return 1;
        }
        return 0;
      }
      cVar2 = FUN_0072d880(uVar1);
      if (cVar2 != '\0') {
        return 1;
      }
      local_c = 0xffffffff;
      local_8 = 0xffffffff;
      cVar2 = FUN_00692230(8,*(int *)(*(int *)(param_2 + 8) + 4) + -0x7d1,&local_c,&local_8);
      if (cVar2 == '\0') {
        return 0;
      }
      FUN_00698920(8,local_8,local_c,4,0xffffffff,0xffffffff);
      return 1;
    }
  }
  else if ((2000 < uVar1) && ((uint)uVar1 <= *(uint *)(param_1 + 0xb0))) {
    FUN_0072f480(uVar1,0);
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined2 *)(param_1 + 0xfa) = 0xffff;
    *(undefined2 *)(param_1 + 0xfc) = 0xffff;
    if (*(int *)(param_1 + 0xe4) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xe4) + 4) = 0;
      *(undefined4 *)(param_1 + 0xe4) = 0;
    }
    if (*(short *)(param_1 + 0xfe) < 0) {
      return 0;
    }
    FUN_0072e100(*(short *)(param_1 + 0xfe));
    *(undefined2 *)(param_1 + 0xfe) = 0xffff;
    return 0;
  }
  return 1;
}



// --- FUN_00732300 @ 00732300 (149 bytes) ---

bool __thiscall FUN_00732300(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0072cd20();
  if ((*(int *)(param_1 + 0xc0) != 0) || (DAT_00d76c18 != 0)) {
    return false;
  }
  uVar3 = (uint)*(ushort *)(*(int *)(param_2 + 8) + 4);
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    iVar2 = FUN_00694610(uVar3 - 0x7d1);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) && ((*(byte *)(iVar2 + 0x91) & 0x60) == 0))
    {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c));
      if ((iVar2 != 0) && (1 < *(ushort *)(iVar2 + 0x19e))) {
        cVar1 = FUN_00731270(uVar3);
        return cVar1 != '\0';
      }
    }
  }
  return false;
}



// --- FUN_007323a0 @ 007323a0 (3708 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __fastcall FUN_007323a0(undefined1 *param_1)

{
  undefined4 ****ppppuVar1;
  undefined1 *puVar2;
  short sVar3;
  char cVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined2 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *extraout_EDX;
  int extraout_EDX_00;
  uint uVar15;
  undefined1 local_f8 [28];
  undefined1 local_dc [28];
  undefined1 local_c0 [28];
  undefined1 local_a4 [28];
  undefined1 local_88 [4];
  undefined4 *******local_84 [5];
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 *local_64;
  undefined1 local_60 [28];
  undefined4 local_44;
  uint local_40;
  undefined4 *******local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  int local_20;
  uint local_1c;
  undefined2 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0441a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = param_1;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  local_3c = *(undefined4 ********)(DAT_00d76c00 + 8);
  if (local_3c == (undefined4 *******)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  ppppuVar1 = local_3c[2][1];
  FUN_0072cd20();
  FUN_00604210();
  uVar6 = (ushort)ppppuVar1;
  if (DAT_00d779dc == DAT_00d779d4) {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    cVar4 = FUN_009be870();
    if (cVar4 != '\0') {
      ExceptionList = local_10;
      return 0;
    }
    iVar7 = FUN_00604210();
    if (*(int *)(iVar7 + 0x208) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if (param_1[0xac] == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    local_1c = 0;
    local_14 = 0;
    local_20 = 8;
    if ((uVar6 < 0x7d1) || (*(uint *)(param_1 + 0xb0) < ((uint)ppppuVar1 & 0xffff))) {
      if (5 < (ushort)(uVar6 - 3000)) {
        ExceptionList = local_10;
        return 1;
      }
      ppppuVar1 = ppppuVar1 + -0x2ee;
      local_14 = (uint)ppppuVar1 & 0xffff;
      local_1c = 8;
      cVar4 = FUN_006920f0(8,local_14);
      if (cVar4 == '\0') {
        local_38 = 1;
        local_34 = FUN_005f96d0(0x2379);
        local_30 = (undefined2 *)0xc;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
        ExceptionList = local_10;
        return 1;
      }
      iVar7 = FUN_006948a0(8,local_14);
      local_20 = 5;
    }
    else {
      ppppuVar1 = (undefined4 ****)((int)ppppuVar1 - 0x7d1);
      cVar4 = FUN_00692230(8,ppppuVar1,&local_1c,&local_14);
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      iVar7 = FUN_00694560(local_1c,local_14);
    }
    local_30 = (undefined2 *)((uint)ppppuVar1 & 0xffff);
    if (iVar7 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if (*(int *)(iVar7 + 0x5c) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar7 + 0x5c));
    if (iVar8 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if ((*(byte *)(iVar8 + 0xac) & 8) != 0) {
      uVar9 = FUN_005f96d0(0x242e);
      FUN_00409840(uVar9);
      local_8 = 0;
      if (local_70 < 0x10) {
        local_84[0] = local_84;
      }
      local_40 = 3;
      local_3c = local_84[0];
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_40);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    FUN_00409840(&DAT_00c4f132);
    local_8 = 1;
    uVar9 = FUN_005f96d0(0x156);
    FUN_005000d0(uVar9);
    if (*(ushort *)(iVar8 + 0x19e) < 2) {
      uVar9 = FUN_006829f0(local_c0,local_60,&DAT_00c455b4);
      local_8._0_1_ = 2;
      uVar9 = FUN_006e4370(local_a4,uVar9,iVar8 + 0x88);
      local_8._0_1_ = 3;
      uVar9 = FUN_006829f0(local_88,uVar9,&DAT_00c76c3c);
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_004095b0(uVar9,0,0xffffffff);
      FUN_006703d0();
      FUN_006703d0();
    }
    else {
      uVar9 = FUN_006829f0(local_f8,local_60,&DAT_00c455b4);
      local_8._0_1_ = 5;
      uVar9 = FUN_006e4370(local_dc,uVar9,iVar8 + 0x88);
      local_8._0_1_ = 6;
      uVar9 = FUN_006829f0(local_88,uVar9,&DAT_00c94db0);
      local_8._0_1_ = 7;
      uVar10 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar7 + 0x6c));
      uVar9 = FUN_006829f0(local_a4,uVar9,uVar10);
      local_8._0_1_ = 8;
      uVar9 = FUN_006829f0(local_c0,uVar9,&DAT_00c94dac);
      local_8 = CONCAT31(local_8._1_3_,9);
      FUN_004095b0(uVar9,0,0xffffffff);
      FUN_006703d0();
      FUN_006703d0();
      FUN_006703d0();
      FUN_006703d0();
    }
    local_8._0_1_ = 1;
    FUN_006703d0();
    if ((*(byte *)(iVar7 + 0x91) & 0x60) != 0) {
      (**(code **)(*DAT_00d76b9c + 8))(0x71);
      local_3c = (undefined4 *******)(local_14 & 0xffff);
      local_40 = local_1c & 0xffff;
      local_44 = 0x12;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_44);
      local_40 = 0xf5;
      local_3c = (undefined4 *******)0x8;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_40);
      local_40 = 0x10b;
      local_3c = (undefined4 *******)0x3;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_40);
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    local_3c = (undefined4 *******)FUN_00401370(0xd8);
    local_8._0_1_ = 10;
    if (local_3c == (undefined4 *******)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_0072c7e0(local_30,local_20);
    }
    puVar2 = local_24;
    local_8 = CONCAT31(local_8._1_3_,1);
    *(int *)(local_24 + 0xbc) = iVar7;
    if ((iVar7 != 0) && (cVar4 = FUN_007308f0(local_60,0,0,3,0,1), cVar4 != '\0')) {
      uVar9 = FUN_005f96d0(0x127);
      uVar10 = FUN_005f96d0(0x128);
      FUN_009ce5a0(uVar9,uVar10,0);
      FUN_006d1db0(*(undefined4 *)(puVar2 + 0xbc));
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    if (*(int **)(puVar2 + 0xbc) != (int *)0x0) {
      (**(code **)(**(int **)(puVar2 + 0xbc) + 0x98))(1);
      *(undefined4 *)(puVar2 + 0xbc) = 0;
    }
    *(undefined4 *)(puVar2 + 0xbc) = 0;
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  iVar7 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  uVar15 = *(uint *)(*(int *)(iVar7 + 8) + 4);
  iVar7 = ___RTDynamicCast(local_3c,0,&CWnd::RTTI_Type_Descriptor,
                           &CContainerWnd::RTTI_Type_Descriptor,0);
  puVar2 = *(undefined1 **)(*(int *)(iVar7 + 0x24) + 0x10);
  sVar3 = (short)uVar15;
  if (puVar2 == (undefined1 *)0xc5) {
    cVar4 = FUN_0072d8e0(uVar15);
    if (cVar4 != '\0') {
      cVar4 = FUN_0072cbc0(uVar15);
      if (cVar4 == '\0') {
        if (5 < (ushort)(sVar3 - 3000U)) {
          ExceptionList = local_10;
          return 1;
        }
        if ((uVar15 != 3000) && (cVar4 = FUN_0072e090(), cVar4 != '\0')) {
          if (5 < (ushort)(uVar6 - 3000)) {
            ExceptionList = local_10;
            return 1;
          }
          uVar15 = uVar15 - 3000 & 0xffff;
          local_30 = (undefined2 *)FUN_006948a0(8,(uint)(ppppuVar1 + -0x2ee) & 0xffff);
          local_3c = (undefined4 *******)FUN_006948a0(8,uVar15);
          if ((((local_30 != (undefined2 *)0x0) && (*(int *)(local_30 + 0x2e) != 0)) &&
              (cVar4 = FUN_0072e090(), cVar4 != '\0')) &&
             (((local_3c == (undefined4 *******)0x0 || (local_3c[0x17] == (undefined4 ******)0x0))
              || (cVar4 = FUN_0072e090(), cVar4 != '\0')))) {
            FUN_00698920(5,(uint)(ppppuVar1 + -0x2ee) & 0xffff,8,5,uVar15,8);
            local_24[0xad] = 1;
            ExceptionList = local_10;
            return 1;
          }
        }
      }
      else {
        uVar15 = uVar15 - 0x7d1 & 0xffff;
        local_30 = (undefined2 *)0x0;
        local_18 = (undefined2 *)0x0;
        cVar4 = FUN_00692230(8,uVar15,&local_18,&local_30);
        if (cVar4 != '\0') {
          iVar7 = FUN_006cfb00();
          if (*(char *)(iVar7 + 0x11) != '\0') {
            iVar7 = FUN_006cfb00();
            FUN_00699ec0((int)ppppuVar1 - 0x7d1,uVar15,*(undefined2 *)(iVar7 + 0x12),8);
            ExceptionList = local_10;
            return 1;
          }
          cVar4 = FUN_0072cbc0(ppppuVar1);
          if (cVar4 == '\0') {
            ExceptionList = local_10;
            return 1;
          }
          FUN_0072cc50((int)ppppuVar1 - 0x7d1,uVar15);
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    goto LAB_007331f7;
  }
  if (puVar2 == &DAT_00000004) {
    cVar4 = FUN_006d7640(ppppuVar1);
    if (cVar4 == '\0') {
      cVar4 = FUN_006d7670(ppppuVar1);
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      local_30 = (undefined2 *)FUN_005f96d0(0x30a9);
      local_34 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
      goto LAB_007331f7;
    }
    iVar7 = FUN_006cfb00();
    if ((*(char *)(iVar7 + 0x11) != '\0') || (cVar4 = FUN_0072d880(uVar15), cVar4 != '\0'))
    goto LAB_007331f7;
    local_1c = 0xffffffff;
    local_14 = 0xffffffff;
    local_18 = (undefined2 *)0xffffffff;
    local_30 = (undefined2 *)0xffffffff;
    if (*(int *)(local_24 + 200) == 0) goto LAB_007331f7;
    uVar5 = FUN_006d7760(ppppuVar1);
    cVar4 = FUN_00692230(0,uVar5,&local_1c,&local_14);
    if (cVar4 == '\0') goto LAB_007331f7;
    iVar7 = FUN_00694510(local_1c,local_14);
    if (iVar7 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    iVar7 = FUN_006a1fd0();
    if (iVar7 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    cVar4 = FUN_0072cbc0(uVar15);
    if (cVar4 == '\0') {
      if (5 < (ushort)(sVar3 - 3000U)) {
        ExceptionList = local_10;
        return 0;
      }
      if (extraout_EDX[0x29] != 0x15) {
        if (extraout_EDX[0x29] == 0x2f) {
          local_30 = (undefined2 *)(uVar15 - 3000 & 0xffff);
          local_18 = (undefined2 *)0x8;
          cVar4 = FUN_0072e970(8,local_1c,local_14,local_30);
          if (cVar4 != '\0') {
            cVar4 = FUN_0072f920(ppppuVar1,uVar15,0,5);
            if (cVar4 != '\0') {
              ExceptionList = local_10;
              return 1;
            }
            FUN_00698920(0,local_14,local_1c,5,local_30,local_18);
            ExceptionList = local_10;
            return 1;
          }
          goto LAB_007331f7;
        }
        goto LAB_00732c55;
      }
LAB_00732c2e:
      local_24 = (undefined1 *)FUN_005f96d0(0x30a9);
      local_28 = 3;
      puVar14 = &local_28;
    }
    else {
      cVar4 = FUN_00690ed0(*extraout_EDX);
      if (cVar4 != '\0') {
        cVar4 = FUN_00692230(8,uVar15 - 0x7d1,&local_18,&local_30);
        if ((cVar4 != '\0') && (cVar4 = FUN_00694c50(local_1c,local_14,0), cVar4 == '\0')) {
          FUN_00698920(0,local_14,local_1c,8,local_30,local_18);
          ExceptionList = local_10;
          return 1;
        }
        goto LAB_007331f7;
      }
      local_2c = 2;
      local_28 = 0x30ab;
      local_24 = &DAT_00c4f132;
      puVar14 = &local_2c;
    }
  }
  else {
    if (puVar2 == (undefined1 *)0x14) {
      cVar4 = FUN_0072cbc0(uVar15);
      if (cVar4 != '\0') {
        uVar9 = FUN_006bc060(0x14,0,&CFrameWnd::RTTI_Type_Descriptor,&CTradeUI::RTTI_Type_Descriptor
                             ,0);
        local_20 = ___RTDynamicCast(uVar9);
        if (local_20 != 0) {
          uVar6 = FUN_00754e60(ppppuVar1);
          local_30 = (undefined2 *)(uint)uVar6;
          if (uVar6 != 0xffff) {
            iVar7 = (int)(short)uVar6;
            piVar11 = (int *)FUN_0060f2f0(iVar7);
            if (*piVar11 != 8) {
              ExceptionList = local_10;
              return 1;
            }
            local_18 = (undefined2 *)FUN_00629ac0(iVar7);
            puVar12 = (undefined2 *)FUN_00629ac0(iVar7);
            uVar13 = FUN_00691f90(8,*puVar12,*local_18);
            if ((uVar13 & 0xffff) != 0xffffffff) {
              uVar13 = (uVar13 & 0xffff) + 0x7d1;
              FUN_0072e100(uVar13);
              FUN_00634a10(local_30);
              FUN_00755100();
              local_20 = FUN_00694610(uVar15 - 0x7d1);
              if (local_20 != 0) {
                if ((((*(int *)(local_20 + 0x5c) == 0) ||
                     (cVar4 = FUN_00694cb0(uVar15 - 0x7d1,0), cVar4 == '\0')) ||
                    ((uVar13 & 0xffff) == uVar15)) || (cVar4 = FUN_0072d880(uVar15), cVar4 != '\0'))
                {
                  FUN_00690f10(local_30,0xffffffff,0xffffffff,0);
                }
                else {
                  local_14 = 0xffffffff;
                  local_18 = (undefined2 *)0xffffffff;
                  cVar4 = FUN_00692230(8,uVar15 - 0x7d1,&local_14,&local_18);
                  puVar12 = local_30;
                  if (cVar4 == '\0') goto LAB_007331f7;
                  FUN_00690f10(local_30,local_14,local_18,8);
                  FUN_00730660(uVar15);
                  FUN_00634890(puVar12,local_14,local_18,*(undefined2 *)(local_20 + 0x6c),8);
                }
                local_30 = (undefined2 *)0x3ec;
                (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_30);
                ExceptionList = local_10;
                return 0;
              }
            }
          }
        }
      }
      goto LAB_007331f7;
    }
    if (puVar2 == (undefined1 *)0x10) {
      cVar4 = FUN_0072d880(uVar15);
      if (cVar4 != '\0') goto LAB_007331f7;
      uVar9 = FUN_006bc060(0x10,0,&CFrameWnd::RTTI_Type_Descriptor,&CStorageUI::RTTI_Type_Descriptor
                           ,0);
      local_20 = ___RTDynamicCast(uVar9);
      if ((local_20 != 0) && (cVar4 = FUN_00736fb0(ppppuVar1), cVar4 != '\0')) {
        iVar7 = FUN_006cfb00();
        if (*(char *)(iVar7 + 0x11) != '\0') goto LAB_007331f7;
        local_14 = 0xffffffff;
        local_1c = 0xffffffff;
        local_30 = (undefined2 *)0xffffffff;
        local_18 = (undefined2 *)0xffffffff;
        uVar5 = FUN_00737090(ppppuVar1);
        cVar4 = FUN_00692230(4,uVar5,&local_14,&local_1c);
        if (cVar4 == '\0') goto LAB_007331f7;
        iVar7 = FUN_006946f0(local_14,local_1c);
        if (iVar7 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        iVar7 = FUN_006a1fd0();
        if (iVar7 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        cVar4 = FUN_0072cbc0(uVar15);
        if (cVar4 != '\0') {
          cVar4 = FUN_00692230(8,uVar15 - 0x7d1,&local_30,&local_18);
          if (cVar4 != '\0') {
            uVar9 = 8;
LAB_00733073:
            FUN_00698920(4,local_1c,local_14,uVar9,local_18,local_30);
            ExceptionList = local_10;
            return 1;
          }
          goto LAB_007331f7;
        }
        if (5 < (ushort)(sVar3 - 3000U)) {
          ExceptionList = local_10;
          return 0;
        }
        if (*(int *)(extraout_EDX_00 + 0xa4) == 0x15) goto LAB_00732c2e;
        if (*(int *)(extraout_EDX_00 + 0xa4) == 0x2f) {
          local_18 = (undefined2 *)(uVar15 - 3000 & 0xffff);
          local_30 = (undefined2 *)0x8;
          cVar4 = FUN_0072e970(8,local_14,local_1c,local_18);
          if (cVar4 != '\0') {
            cVar4 = FUN_0072f920(ppppuVar1,uVar15,4,5);
            if (cVar4 != '\0') {
              ExceptionList = local_10;
              return 1;
            }
            uVar9 = 5;
            goto LAB_00733073;
          }
          goto LAB_007331f7;
        }
LAB_00732c55:
        local_24 = (undefined1 *)FUN_005f96d0(0x2329);
        local_28 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
        goto LAB_007331f7;
      }
      cVar4 = FUN_00736fe0(ppppuVar1);
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      local_30 = (undefined2 *)FUN_005f96d0(0x30a9);
      local_34 = 3;
      puVar14 = &local_34;
    }
    else {
      if (puVar2 != (undefined1 *)0x75) {
        ExceptionList = local_10;
        return 0;
      }
      cVar4 = FUN_0072d880(uVar15);
      if (cVar4 != '\0') goto LAB_007331f7;
      uVar9 = FUN_006bc060(0x75,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CFamilyStorageWnd::RTTI_Type_Descriptor,0);
      local_30 = (undefined2 *)___RTDynamicCast(uVar9);
      if (local_30 == (undefined2 *)0x0) {
        ExceptionList = local_10;
        return 0;
      }
      cVar4 = FUN_0073b350(ppppuVar1);
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      iVar7 = FUN_006cfb00();
      if (*(char *)(iVar7 + 0x11) != '\0') goto LAB_007331f7;
      local_3c = (undefined4 *******)0xffffffff;
      local_20 = -1;
      uVar5 = FUN_0073b370(ppppuVar1);
      uVar13 = FUN_0073b3a0();
      local_18 = (undefined2 *)(uVar13 & 0xffff);
      local_30 = (undefined2 *)FUN_0073b630(uVar5);
      if (local_30 == (undefined2 *)0x0) goto LAB_007331f7;
      cVar4 = FUN_0072cbc0(uVar15);
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      cVar4 = FUN_00692230(8,uVar15 - 0x7d1,&local_3c,&local_20);
      if (cVar4 == '\0') goto LAB_007331f7;
      cVar4 = FUN_00690ed0(*local_30);
      if (cVar4 != '\0') {
        FUN_006360d0(local_18,uVar5,local_3c,local_20,8);
        ExceptionList = local_10;
        return 1;
      }
      local_6c = 2;
      local_68 = 0x30ab;
      local_64 = &DAT_00c4f132;
      puVar14 = &local_6c;
    }
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar14);
LAB_007331f7:
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00733220 @ 00733220 (1262 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_00733220(int *param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined1 uVar8;
  char cVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar12 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0442f;
  local_10 = ExceptionList;
  iVar13 = *param_2;
  if (iVar13 < 0x168) {
    if (iVar13 == 0x167) {
      psVar4 = (short *)param_2[1];
      sVar1 = *psVar4;
      sVar2 = psVar4[1];
      sVar3 = psVar4[2];
      ExceptionList = &local_10;
      if (param_1[0x39] != 0) {
        ExceptionList = &local_10;
        *(undefined1 *)(param_1[0x39] + 4) = 0;
        param_1[0x39] = 0;
      }
      uVar8 = FUN_0072feb0((int)sVar1,sVar2,sVar3);
      local_1c = CONCAT31(local_1c._1_3_,uVar8);
      FUN_0072ccc0(local_1c);
      if (-1 < *(short *)((int)param_1 + 0xfe)) {
        FUN_0072e100(*(short *)((int)param_1 + 0xfe));
        *(undefined2 *)((int)param_1 + 0xfe) = 0xffff;
      }
      ExceptionList = local_10;
      return uVar8;
    }
    switch(iVar13) {
    case 0x48:
      local_24 = ((undefined4 *)param_2[1])[1];
      local_28 = *(undefined4 *)param_2[1];
      ExceptionList = &local_10;
      (**(code **)(*param_1 + 0x1c))(&local_28,0);
      break;
    case 0x62:
      ExceptionList = &local_10;
      FUN_00730db0();
      break;
    case 0x68:
      ExceptionList = &local_10;
      FUN_0072d1d0(1);
      if (param_1[0x2e] != piVar12[1]) {
        param_1[0x2e] = piVar12[1];
        if (param_1[0x39] != 0) {
          *(undefined1 *)(param_1[0x39] + 4) = 0;
          param_1[0x39] = 0;
        }
      }
      break;
    case 0x6b:
      param_2 = (int *)0x20;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&param_2);
      local_14 = 0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
      local_18 = 0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_18);
      param_1[0x40] = 0;
      *(undefined2 *)((int)param_1 + 0xfa) = 0xffff;
      *(undefined2 *)(param_1 + 0x3f) = 0xffff;
      if (param_1[0x39] != 0) {
        *(undefined1 *)(param_1[0x39] + 4) = 0;
        param_1[0x39] = 0;
      }
      *(short *)((int)param_1 + 0xfa) = (short)piVar12[1];
      *(short *)(param_1 + 0x3f) = (short)piVar12[2];
      cVar9 = FUN_006d7a40();
      if (cVar9 == '\0') {
        local_1c = FUN_00401370(0x20);
        local_8 = 0;
        if (local_1c == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = FUN_006e4790();
        }
        local_8 = 0xffffffff;
        param_1[0x39] = iVar13;
        FUN_006e4730(4);
        puVar10 = (undefined4 *)FUN_006cf980();
        (**(code **)*puVar10)(param_1[0x39]);
      }
      param_1[0x40] = 1;
      break;
    case 0x6d:
      if (param_1[0x34] == 0) {
        ExceptionList = &local_10;
        FUN_00730a80((short)param_2[1],(short)param_2[2]);
      }
      break;
    case 0x6e:
      if (param_1[0x34] != 0) {
        ExceptionList = &local_10;
        FUN_0072e100((short)param_1[0x34]);
        param_1[0x34] = 0;
      }
      break;
    case 0x6f:
      param_1[0x40] = 0;
      *(undefined2 *)((int)param_1 + 0xfa) = 0xffff;
      *(undefined2 *)(param_1 + 0x3f) = 0xffff;
      if (param_1[0x39] != 0) {
        *(undefined1 *)(param_1[0x39] + 4) = 0;
        param_1[0x39] = 0;
      }
      break;
    case 0x70:
      ExceptionList = &local_10;
      FUN_007306e0((short)param_2[1],(short)param_2[2]);
      break;
    case 0x71:
      ExceptionList = &local_10;
      FUN_0072e270();
      break;
    case 0x72:
      iVar13 = param_2[1];
      iVar5 = param_2[2];
      ExceptionList = &local_10;
      uVar14 = FUN_006bc060(0x45,0,&CFrameWnd::RTTI_Type_Descriptor,
                            &CSpellCardWnd::RTTI_Type_Descriptor,0);
      iVar11 = ___RTDynamicCast(uVar14);
      if (iVar11 != 0) {
        FUN_0075b510((short)iVar13,(short)iVar5,0xffffffff,8);
      }
      break;
    case 0x11e:
      ExceptionList = &local_10;
      FUN_00731450((short)param_2[1] + 0x7d1,0);
      break;
    case 0x139:
      ExceptionList = &local_10;
      param_1[0x2e] = 0;
      FUN_0072cd00();
      break;
    case 0x13a:
      ExceptionList = &local_10;
      FUN_00730ed0((short)param_2[1]);
    }
  }
  else {
    if (iVar13 < 0x3ea) {
      if (iVar13 != 0x3e9) {
        if (iVar13 != 0x184) {
          return 1;
        }
        fVar7 = (float)param_2[1];
        if (param_2[1] < 0) {
          fVar7 = fVar7 + _DAT_00c48174;
        }
        param_1[0x41] = (int)fVar7;
        return 1;
      }
      ExceptionList = &local_10;
      cVar9 = FUN_009bf710();
      if (cVar9 != '\0') {
        piVar12 = (int *)(**(code **)(*param_1 + 0x20))();
        local_30 = (*piVar12 - piVar12[2]) + -0x24 + DAT_00d71354;
        local_2c = (DAT_00d71358 - (piVar12[3] - piVar12[1])) + -0x62;
        (**(code **)(*param_1 + 0x1c))(&local_30,0);
      }
      piVar12 = (int *)(**(code **)(*param_1 + 0x20))();
      iVar13 = piVar12[2];
      iVar5 = piVar12[3];
      iVar11 = *piVar12;
      iVar6 = piVar12[1];
      if ((DAT_00d76ebc == (int *)0x0) || (cVar9 = FUN_009bf150(), cVar9 == '\0')) {
        piVar12 = (int *)(**(code **)(*(int *)param_1[0x32] + 0x20))();
        local_40 = (iVar11 - iVar13) + *piVar12;
        local_3c = (iVar6 - iVar5) + piVar12[3];
        (**(code **)(*param_1 + 0x1c))(&local_40,0);
        uVar14 = 1;
      }
      else {
        iVar13 = (**(code **)(*DAT_00d76ebc + 0x20))();
        local_38 = *(undefined4 *)(iVar13 + 8);
        local_34 = (iVar6 - iVar5) + *(int *)(iVar13 + 0xc);
        (**(code **)(*param_1 + 0x1c))(&local_38,0);
        uVar14 = 1;
      }
    }
    else {
      if (iVar13 != 0x3ea) {
        if (iVar13 == 0x3ec) {
          ExceptionList = &local_10;
          FUN_00731d20();
          ExceptionList = local_10;
          return 1;
        }
        if (iVar13 != 0x3ed) {
          return 1;
        }
        ExceptionList = &local_10;
        cVar9 = FUN_009bf150();
        if (cVar9 != '\0') {
          local_48 = 0x3ea;
          local_44 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_48);
          ExceptionList = local_10;
          return 1;
        }
        local_20 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_20);
        ExceptionList = local_10;
        return 1;
      }
      ExceptionList = &local_10;
      FUN_009bfbd0("ELFINVENTORY");
      uVar14 = 0;
    }
    (**(code **)(*param_1 + 0x5c))(uVar14);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00733840 @ 00733840 (46 bytes) ---

undefined4 * __thiscall FUN_00733840(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfDropAnswerWnd::vftable;
  DAT_00d76e18 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00733880 @ 00733880 (46 bytes) ---

undefined4 * __thiscall FUN_00733880(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfINVItemBindWnd::vftable;
  DAT_00d76e2c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007338c0 @ 007338c0 (61 bytes) ---

undefined4 * __thiscall FUN_007338c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfDivideItemWnd::vftable;
  DAT_00d76e1c = 0;
  if (DAT_00d76e24 != 0) {
    *(undefined4 *)(DAT_00d76e24 + 0xc0) = 0;
  }
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00733900 @ 00733900 (30 bytes) ---

undefined4 __thiscall FUN_00733900(undefined4 param_1,byte param_2)

{
  FUN_0072de00();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00733930 @ 00733930 (30 bytes) ---

undefined4 __thiscall FUN_00733930(undefined4 param_1,byte param_2)

{
  FUN_0072e750();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00733960 @ 00733960 (30 bytes) ---

undefined4 __thiscall FUN_00733960(undefined4 param_1,byte param_2)

{
  FUN_0072ec30();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00733990 @ 00733990 (139 bytes) ---

undefined4 * __thiscall
FUN_00733990(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c04448;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CIsleStorageWnd::CStoDropAnswerWnd::vftable;
  *(undefined2 *)(param_1 + 0x34) = param_3;
  param_1[0x35] = param_4;
  param_1[0x36] = param_2;
  local_8 = 0;
  if (DAT_00d76e34 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CxDropAnswerWnd!","UI.log",
                 "..\\IsleStorageWnd.cpp",0x3f);
  }
  DAT_00d76e34 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00733a40 @ 00733a40 (159 bytes) ---

void __thiscall FUN_00733a40(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x208) == 0) {
      return;
    }
    param_2 = 0;
    local_8 = (int *)0x0;
    if (param_1[0x35] == 9) {
      cVar1 = FUN_00692230(9,(short)param_1[0x34],&param_2,&local_8);
      if (cVar1 == '\0') {
        return;
      }
      if ((short)param_2 < 0) {
        return;
      }
      if ((short)local_8 < 0) {
        return;
      }
      uVar3 = 9;
    }
    else {
      if (param_1[0x35] != 5) goto LAB_00733acb;
      local_8 = (int *)(uint)*(ushort *)(param_1 + 0x34);
      uVar3 = 5;
      param_2 = 9;
    }
    FUN_00695fa0(param_2,local_8,uVar3);
  }
LAB_00733acb:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00733ae0 @ 00733ae0 (162 bytes) ---

undefined4 * __thiscall
FUN_00733ae0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0445a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_3;
  *(undefined2 *)((int)param_1 + 0xd2) = param_4;
  *param_1 = CIsleStorageWnd::CStoItemBindWnd::vftable;
  param_1[0x35] = param_5;
  param_1[0x36] = param_6;
  param_1[0x37] = param_2;
  local_8 = 0;
  if (DAT_00d76e38 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CStoItemBindWnd!","UI.log",
                 "..\\IsleStorageWnd.cpp",0x82);
  }
  DAT_00d76e38 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00733bb0 @ 00733bb0 (160 bytes) ---

void __fastcall FUN_00733bb0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c0446c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CIsleStorageWnd::vftable;
  local_8 = 0;
  if (((int *)param_1[0x2b] != (int *)0x0) && (DAT_00d76e34 != 0)) {
    (**(code **)(*(int *)param_1[0x2b] + 0xa4))();
  }
  if (((int *)param_1[0x2c] != (int *)0x0) && (DAT_00d76e38 != 0)) {
    (**(code **)(*(int *)param_1[0x2c] + 0xa4))();
  }
  FUN_006341b0(0x2b08);
  DAT_00d76e30 = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00733c50 @ 00733c50 (5 bytes) ---

undefined1 FUN_00733c50(void)

{
  return 1;
}



// --- FUN_00733c60 @ 00733c60 (111 bytes) ---

undefined4 __thiscall FUN_00733c60(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if ((2000 < param_2) && (param_2 <= *(int *)(param_1 + 0xb8))) {
    *param_3 = 2;
    return 1;
  }
  if (param_2 - 0xbb9U < 4) {
    FUN_00604210();
    iVar1 = FUN_006948a0(9,param_2 + -3000);
    if (iVar1 != 0) {
      *param_3 = (*(int *)(iVar1 + 0x5c) != 0) + 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00733cf0 @ 00733cf0 (36 bytes) ---

undefined4 __thiscall FUN_00733cf0(int param_1,uint param_2)

{
  if ((2000 < param_2) && (param_2 <= *(uint *)(param_1 + 0xb8))) {
    return 1;
  }
  return 0;
}



// --- FUN_00733d20 @ 00733d20 (27 bytes) ---

bool FUN_00733d20(int param_1)

{
  return param_1 - 3000U < 5;
}



// --- FUN_00733d40 @ 00733d40 (35 bytes) ---

int FUN_00733d40(ushort param_1)

{
  if (4 < param_1 - 3000) {
    return 0xffff;
  }
  return param_1 - 3000;
}



// --- FUN_00733d70 @ 00733d70 (136 bytes) ---

bool FUN_00733d70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) == 0) {
    return false;
  }
  if (((short)param_4 != 0) && (param_1 == 0)) {
    iVar2 = FUN_00694510(param_2,param_3);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) {
      cVar1 = FUN_00690bb0(*(int *)(iVar2 + 0x5c));
      if (cVar1 != '\0') {
        iVar2 = FUN_006948a0(9,param_4);
        if ((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) {
          cVar1 = FUN_006920f0(9,param_4);
          return cVar1 != '\0';
        }
        return true;
      }
    }
  }
  return false;
}



// --- FUN_00733e00 @ 00733e00 (106 bytes) ---

void FUN_00733e00(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    cVar1 = FUN_00692230(9,param_1,&local_10,&local_14);
    if (cVar1 != '\0') {
      cVar1 = FUN_00692230(9,param_2,&local_8,&local_c);
      if (cVar1 != '\0') {
        FUN_00698920(9,local_14,local_10,9,local_c,local_8);
      }
    }
  }
  return;
}



// --- FUN_00733e70 @ 00733e70 (65 bytes) ---

void __fastcall FUN_00733e70(int param_1)

{
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0xa4))();
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0xa4))();
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  return;
}




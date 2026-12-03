// === GrandFantasia.exe FULL DECOMPILE batch_0325.c (funcs 12961..13000 / 52225) ===

// --- FUN_006de5d0 @ 006de5d0 (67 bytes) ---

void __thiscall FUN_006de5d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  
  FUN_00604210();
  uVar1 = FUN_00691f90(0,param_2,param_3);
  if (-1 < (short)uVar1) {
    *(short *)(param_1 + 0xfc) = (short)(uVar1 + 0x7d1);
    FUN_006dd170(uVar1 + 0x7d1);
  }
  return;
}



// --- FUN_006de620 @ 006de620 (409 bytes) ---

void __fastcall FUN_006de620(int *param_1)

{
  char cVar1;
  undefined4 local_8;
  
  if (DAT_00d76c38 != 0) {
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
    (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x44,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xe3,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xfa,&local_8);
    local_8 = 0x3ec;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x101,&local_8);
    FUN_006ddc50();
    FUN_006d8fd0();
    FUN_006d8270();
    FUN_006da790();
    FUN_006d9d20();
    cVar1 = FUN_009bf150();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x5c))(0);
    }
  }
  return;
}



// --- FUN_006de7c0 @ 006de7c0 (149 bytes) ---

bool __thiscall FUN_006de7c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  FUN_006d8cb0();
  if ((*(int *)(param_1 + 0xc0) != 0) || (DAT_00d76e1c != 0)) {
    return false;
  }
  uVar3 = (uint)*(ushort *)(*(int *)(param_2 + 8) + 4);
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    iVar2 = FUN_006945b0(uVar3 - 0x7d1);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x5c) != 0)) && ((*(byte *)(iVar2 + 0x91) & 0x60) == 0))
    {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c));
      if ((iVar2 != 0) && (1 < *(ushort *)(iVar2 + 0x19e))) {
        cVar1 = FUN_006de050(uVar3);
        return cVar1 != '\0';
      }
    }
  }
  return false;
}



// --- FUN_006de860 @ 006de860 (35 bytes) ---

void FUN_006de860(undefined4 param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_006dd170(param_1);
    return;
  }
  FUN_006d9840(param_1);
  return;
}



// --- FUN_006de890 @ 006de890 (596 bytes) ---

void __thiscall FUN_006de890(int param_1,int param_2,char param_3,short param_4,short param_5)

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
  puStack_c = &LAB_00c00e02;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  iVar1 = FUN_00604210();
  local_24 = *(int *)(iVar1 + 0x208);
  if (local_24 != 0) {
    local_14 = 0x7d1;
    local_20 = 0;
    do {
      local_28 = FUN_00691ef0(local_20);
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
LAB_006deaa1:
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
              FUN_009bfc70("..\\InventoryUI.cpp",local_14);
              goto LAB_006deaa1;
            }
            if ((*(int *)(iVar1 + 8) == 0) ||
               ((uint)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2) <= local_18)) {
              FUN_004dd294();
            }
            iVar3 = *(int *)(*(int *)(iVar1 + 8) + local_18 * 4);
            iVar1 = local_28;
            if (iVar3 == 0) goto LAB_006deaa1;
            iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
            iVar1 = local_28;
            if (param_4 < 0) {
              if (((iVar4 == 0) || (*(int *)(iVar4 + 0xa4) != param_2)) ||
                 (*(int *)(iVar3 + 0x5c) == 0)) goto LAB_006deaa1;
              if (param_3 == '\0') {
                FUN_006d9840(local_14);
                iVar1 = local_28;
                goto LAB_006deaa1;
              }
              FUN_006dd170(local_14);
              local_14 = local_14 + 1;
              local_18 = local_18 + 1;
              param_1 = local_1c;
              iVar1 = local_28;
            }
            else {
              if (iVar4 == 0) goto LAB_006deaa1;
              local_34 = 0;
              local_30 = 0;
              local_2c = 0;
              local_8 = 0;
              FUN_0069a5e0(*(undefined4 *)(iVar4 + 0x184),*(undefined4 *)(iVar4 + 0xa4),local_38);
              if (((*(int *)(iVar4 + 0xa4) == param_2) && (*(int *)(iVar3 + 0x5c) != 0)) &&
                 (psVar5 = (short *)FUN_00629ac0((int)param_4), *psVar5 == param_5)) {
                if (param_3 == '\0') {
                  FUN_006d9840(local_14);
                }
                else {
                  FUN_006dd170(local_14);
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
    } while (local_20 < 7);
    if (*(int *)(param_1 + 0xb8) == 0xb) {
      FUN_006d8100(0);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006deaf0 @ 006deaf0 (79 bytes) ---

void FUN_006deaf0(undefined4 param_1,undefined4 param_2,char param_3)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) != 0) {
    uVar1 = FUN_00691f90(0,param_1,param_2);
    if (uVar1 != 0xffff) {
      if (param_3 != '\0') {
        FUN_006dd170(uVar1 + 0x7d1);
        return;
      }
      FUN_006d9840(uVar1 + 0x7d1);
    }
  }
  return;
}



// --- FUN_006deb40 @ 006deb40 (1510 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall FUN_006deb40(int param_1,uint param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_d8 [28];
  undefined1 local_bc [28];
  undefined1 local_a0 [28];
  undefined1 local_84 [28];
  undefined1 local_68 [28];
  int local_4c;
  undefined4 local_48;
  uint local_44;
  uint local_40;
  undefined1 local_3c [4];
  undefined4 *******local_38 [5];
  uint local_24;
  uint local_20 [2];
  undefined4 *******local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00e8b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_4c = param_1;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if ((param_3 != '\0') && (*(char *)(param_1 + 0xac) == '\0')) {
    ExceptionList = local_10;
    return 0;
  }
  local_20[0] = 0;
  local_14 = 0;
  _param_3 = 0;
  if (((ushort)param_2 < 0x7d1) || (*(uint *)(param_1 + 0xb0) < (param_2 & 0xffff))) {
    if (6 < (ushort)((ushort)param_2 - 3000)) {
      ExceptionList = local_10;
      return 0;
    }
    param_2 = param_2 - 3000;
    local_14 = param_2 & 0xffff;
    local_20[0] = 0;
    cVar1 = FUN_006920f0(0,local_14);
    if (cVar1 == '\0') {
      local_48 = 1;
      local_44 = FUN_005f96d0(0x2379);
      local_40 = 0xc;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_48);
      ExceptionList = local_10;
      return 1;
    }
    iVar2 = FUN_006948a0(0,local_14);
    _param_3 = 5;
  }
  else {
    param_2 = param_2 - 0x7d1;
    cVar1 = FUN_00692230(0,param_2,local_20,&local_14);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    iVar2 = FUN_00694510(local_20[0],local_14);
  }
  param_2 = param_2 & 0xffff;
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(iVar2 + 0x5c) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c));
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  uVar6 = local_20[0];
  uVar7 = local_14;
  FUN_005ef690(local_20[0],local_14);
  FUN_00603a70();
  cVar1 = FUN_00623e10(uVar6,uVar7);
  if (cVar1 == '\0') {
    uVar6 = local_20[0];
    uVar7 = local_14;
    FUN_005ef690(local_20[0],local_14);
    FUN_00603a70();
    cVar1 = FUN_00623e50(uVar6,uVar7);
    if (cVar1 == '\0') {
      uVar6 = local_20[0];
      uVar7 = local_14;
      FUN_005ef690(local_20[0],local_14);
      FUN_00603a70();
      cVar1 = FUN_00623e90(uVar6,uVar7);
      if (cVar1 == '\0') {
        if ((*(uint *)(iVar3 + 0xac) & 8) == 0) {
          FUN_00409840(&DAT_00c4f132);
          local_8 = 4;
          if (*(char *)(iVar2 + 0xaf) == '\0') {
            uVar6 = local_20[0];
            uVar7 = local_14;
            FUN_005ef690(local_20[0],local_14);
            FUN_00603a70();
            cVar1 = FUN_00623de0(uVar6,uVar7);
            if (cVar1 == '\0') {
              uVar4 = 0x156;
            }
            else {
              uVar4 = 0x3066;
            }
          }
          else {
            uVar4 = 0x3066;
          }
          uVar4 = FUN_005f96d0(uVar4);
          FUN_005000d0(uVar4);
          if (*(ushort *)(iVar3 + 0x19e) < 2) {
            uVar4 = FUN_006829f0(local_84,local_68,&DAT_00c455b4);
            local_8._0_1_ = 5;
            uVar4 = FUN_006e4370(local_a0,uVar4,iVar3 + 0x88);
            local_8._0_1_ = 6;
            uVar4 = FUN_006829f0(local_3c,uVar4,&DAT_00c76c3c);
            local_8 = CONCAT31(local_8._1_3_,7);
            FUN_004095b0(uVar4,0,0xffffffff);
            FUN_006703d0();
            FUN_006703d0();
          }
          else {
            uVar4 = FUN_006829f0(local_d8,local_68,&DAT_00c455b4);
            local_8._0_1_ = 8;
            uVar4 = FUN_006e4370(local_bc,uVar4,iVar3 + 0x88);
            local_8._0_1_ = 9;
            uVar4 = FUN_006829f0(local_3c,uVar4,&DAT_00c94db0);
            local_8._0_1_ = 10;
            uVar5 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar2 + 0x6c));
            uVar4 = FUN_006829f0(local_a0,uVar4,uVar5);
            local_8._0_1_ = 0xb;
            uVar4 = FUN_006829f0(local_84,uVar4,&DAT_00c94dac);
            local_8 = CONCAT31(local_8._1_3_,0xc);
            FUN_004095b0(uVar4,0,0xffffffff);
            FUN_006703d0();
            FUN_006703d0();
            FUN_006703d0();
            FUN_006703d0();
          }
          local_8._0_1_ = 4;
          FUN_006703d0();
          if ((*(byte *)(iVar2 + 0x91) & 0x60) == 0) {
            local_18 = (undefined4 *******)FUN_00401370(0xd8);
            local_8._0_1_ = 0xd;
            if (local_18 == (undefined4 *******)0x0) {
              iVar2 = 0;
            }
            else {
              iVar2 = FUN_006d6fd0(param_2,_param_3);
            }
            iVar3 = local_4c;
            local_8 = CONCAT31(local_8._1_3_,4);
            *(int *)(local_4c + 0xbc) = iVar2;
            if ((iVar2 != 0) && (cVar1 = FUN_006dd590(local_68,0,0,3,0,1), cVar1 != '\0')) {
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
          (**(code **)(*DAT_00d76b9c + 8))(0x71);
          local_40 = local_14 & 0xffff;
          local_44 = local_20[0] & 0xffff;
          local_48 = 0x12;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_48);
          local_20[1] = 0xf5;
          local_18 = (undefined4 *******)0x0;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,local_20 + 1);
          local_20[1] = 0x10b;
          local_18 = (undefined4 *******)0x3;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x71,local_20 + 1);
          FUN_006703d0();
          ExceptionList = local_10;
          return 1;
        }
        uVar4 = FUN_005f96d0(0x242e);
        FUN_00409840(uVar4);
        local_8 = 3;
        if (local_24 < 0x10) {
          local_38[0] = local_38;
        }
        local_20[1] = 3;
        local_18 = local_38[0];
        (**(code **)(*DAT_00d76b9c + 0x10))(7,local_20 + 1);
        goto LAB_006ded05;
      }
      uVar4 = FUN_005f96d0(0x40ae);
      FUN_00409840(uVar4);
      local_8 = 2;
    }
    else {
      uVar4 = FUN_005f96d0(0x36ac);
      FUN_00409840(uVar4);
      local_8 = 1;
    }
  }
  else {
    uVar4 = FUN_005f96d0(0x36ac);
    FUN_00409840(uVar4);
    local_8 = 0;
  }
  if (local_24 < 0x10) {
    local_38[0] = local_38;
  }
  local_20[1] = 3;
  local_18 = local_38[0];
  (**(code **)(*DAT_00d76b9c + 0x10))(7,local_20 + 1);
LAB_006ded05:
  FUN_006703d0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006df130 @ 006df130 (6544 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 __fastcall FUN_006df130(int param_1)

{
  ushort uVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  undefined1 local_fc [28];
  undefined1 local_e0 [28];
  undefined1 local_c4 [28];
  undefined1 local_a8 [28];
  undefined1 local_8c [28];
  uint local_70 [2];
  undefined1 *local_68;
  undefined1 local_64 [4];
  undefined4 *******local_60 [5];
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined2 *local_40;
  uint local_3c;
  uint local_38 [3];
  uint local_2c [3];
  undefined4 *******local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00f1d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_38[2] = param_1;
  if (DAT_00d76c00 == 0) {
    ExceptionList = &local_10;
    FUN_006cf9f0();
  }
  local_14 = *(uint *)(DAT_00d76c00 + 8);
  if (local_14 == 0) goto LAB_006e0a9b;
  uVar15 = *(uint *)(*(int *)(local_14 + 8) + 4);
  FUN_006d8cb0();
  iVar6 = FUN_00604210();
  if (*(int *)(iVar6 + 0x208) == 0) goto LAB_006e0a9b;
  uVar4 = (ushort)uVar15;
  if (DAT_00d779dc == DAT_00d779d4) {
    if (DAT_00d76c00 == 0) {
      FUN_006cf9f0();
    }
    if (*(char *)(DAT_00d76c00 + 0x11) != '\0') {
      FUN_009be870();
      goto LAB_006e0a9b;
    }
    iVar6 = FUN_00604210();
    if ((*(int *)(iVar6 + 0x208) == 0) || (*(char *)(param_1 + 0xac) == '\0')) {
      ExceptionList = local_10;
      return 1;
    }
    local_18 = 0;
    local_38[0] = 0;
    local_3c = 0;
    if ((uVar4 < 0x7d1) || (*(uint *)(param_1 + 0xb0) < (uVar15 & 0xffff))) {
      if (uVar4 < 3000) {
        ExceptionList = local_10;
        return 1;
      }
      if (0xbbe < uVar4) {
        ExceptionList = local_10;
        return 1;
      }
      uVar15 = uVar15 - 3000;
      local_38[0] = uVar15 & 0xffff;
      local_18 = 0;
      cVar2 = FUN_006920f0(0,local_38[0]);
      if (cVar2 == '\0') {
        local_2c[1] = 1;
        local_2c[2] = FUN_005f96d0(0x2379);
        local_20 = (undefined4 *******)0xc;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,local_2c + 1);
        ExceptionList = local_10;
        return 1;
      }
      iVar6 = FUN_006948a0(0,local_38[0]);
      local_3c = 5;
    }
    else {
      uVar15 = uVar15 - 0x7d1;
      cVar2 = FUN_00692230(0,uVar15,&local_18,local_38);
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      iVar6 = FUN_00694510(local_18,local_38[0]);
    }
    local_48 = uVar15 & 0xffff;
    if (iVar6 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    if (*(int *)(iVar6 + 0x5c) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar6 + 0x5c));
    if (iVar7 == 0) {
      ExceptionList = local_10;
      return 1;
    }
    uVar15 = local_18;
    uVar16 = local_38[0];
    FUN_005ef690(local_18,local_38[0]);
    FUN_00603a70();
    cVar2 = FUN_00623e10(uVar15,uVar16);
    if (cVar2 == '\0') {
      uVar15 = local_18;
      uVar16 = local_38[0];
      FUN_005ef690(local_18,local_38[0]);
      FUN_00603a70();
      cVar2 = FUN_00623e50(uVar15,uVar16);
      if (cVar2 == '\0') {
        uVar15 = local_18;
        uVar16 = local_38[0];
        FUN_005ef690(local_18,local_38[0]);
        FUN_00603a70();
        cVar2 = FUN_00623e90(uVar15,uVar16);
        if (cVar2 == '\0') {
          if ((*(uint *)(iVar7 + 0xac) & 8) == 0) {
            FUN_00409840(&DAT_00c4f132);
            local_8 = 4;
            if (*(char *)(iVar6 + 0xaf) == '\0') {
              uVar15 = local_18;
              uVar16 = local_38[0];
              FUN_005ef690(local_18,local_38[0]);
              FUN_00603a70();
              cVar2 = FUN_00623de0(uVar15,uVar16);
              if (cVar2 == '\0') {
                uVar8 = 0x156;
              }
              else {
                uVar8 = 0x3066;
              }
            }
            else {
              uVar8 = 0x3066;
            }
            uVar8 = FUN_005f96d0(uVar8);
            FUN_005000d0(uVar8);
            if (*(ushort *)(iVar7 + 0x19e) < 2) {
              uVar8 = FUN_006829f0(local_a8,local_8c,&DAT_00c455b4);
              local_8._0_1_ = 5;
              uVar8 = FUN_006e4370(local_c4,uVar8,iVar7 + 0x88);
              local_8._0_1_ = 6;
              uVar8 = FUN_006829f0(local_64,uVar8,&DAT_00c76c3c);
              local_8 = CONCAT31(local_8._1_3_,7);
              FUN_004095b0(uVar8,0,0xffffffff);
              FUN_006703d0();
              FUN_006703d0();
            }
            else {
              uVar8 = FUN_006829f0(local_fc,local_8c,&DAT_00c455b4);
              local_8._0_1_ = 8;
              uVar8 = FUN_006e4370(local_e0,uVar8,iVar7 + 0x88);
              local_8._0_1_ = 9;
              uVar8 = FUN_006829f0(local_64,uVar8,&DAT_00c94db0);
              local_8._0_1_ = 10;
              uVar9 = FUN_004fea80(&DAT_00c48228,(int)*(short *)(iVar6 + 0x6c));
              uVar8 = FUN_006829f0(local_c4,uVar8,uVar9);
              local_8._0_1_ = 0xb;
              uVar8 = FUN_006829f0(local_a8,uVar8,&DAT_00c94dac);
              local_8 = CONCAT31(local_8._1_3_,0xc);
              FUN_004095b0(uVar8,0,0xffffffff);
              FUN_006703d0();
              FUN_006703d0();
              FUN_006703d0();
              FUN_006703d0();
            }
            local_8._0_1_ = 4;
            FUN_006703d0();
            if ((*(byte *)(iVar6 + 0x91) & 0x60) != 0) {
              (**(code **)(*DAT_00d76b9c + 8))(0x71);
              local_20 = (undefined4 *******)(local_38[0] & 0xffff);
              local_2c[2] = local_18 & 0xffff;
              local_2c[1] = 0x12;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x71,local_2c + 1);
              local_2c[2] = 0xf5;
              local_20 = (undefined4 *******)0x0;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x71,local_2c + 2);
              local_2c[2] = 0x10b;
              local_20 = (undefined4 *******)0x3;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x71,local_2c + 2);
              FUN_006703d0();
              ExceptionList = local_10;
              return 1;
            }
            local_20 = (undefined4 *******)FUN_00401370(0xd8);
            local_8._0_1_ = 0xd;
            if (local_20 == (undefined4 *******)0x0) {
              iVar6 = 0;
            }
            else {
              iVar6 = FUN_006d6fd0(local_48,local_3c);
            }
            uVar15 = local_38[2];
            local_8 = CONCAT31(local_8._1_3_,4);
            *(int *)(local_38[2] + 0xbc) = iVar6;
            if ((iVar6 != 0) && (cVar2 = FUN_006dd590(local_8c,0,0,3,0,1), cVar2 != '\0')) {
              uVar8 = FUN_005f96d0(0x127);
              uVar9 = FUN_005f96d0(0x128);
              FUN_009ce5a0(uVar8,uVar9,0);
              FUN_006d1db0(*(undefined4 *)(uVar15 + 0xbc));
              FUN_006703d0();
              ExceptionList = local_10;
              return 1;
            }
            if (*(int **)(uVar15 + 0xbc) != (int *)0x0) {
              (**(code **)(**(int **)(uVar15 + 0xbc) + 0x98))(1);
              *(undefined4 *)(uVar15 + 0xbc) = 0;
            }
            *(undefined4 *)(uVar15 + 0xbc) = 0;
            FUN_006703d0();
            ExceptionList = local_10;
            return 1;
          }
          uVar8 = FUN_005f96d0(0x242e);
          FUN_00409840(uVar8);
          local_8 = 3;
          if (local_4c < 0x10) {
            local_60[0] = local_60;
          }
          local_2c[2] = 3;
          local_20 = local_60[0];
          (**(code **)(*DAT_00d76b9c + 0x10))(7,local_2c + 2);
          goto LAB_006df369;
        }
        uVar8 = FUN_005f96d0(0x40ae);
        FUN_00409840(uVar8);
        local_8 = 2;
      }
      else {
        uVar8 = FUN_005f96d0(0x36ac);
        FUN_00409840(uVar8);
        local_8 = 1;
      }
    }
    else {
      uVar8 = FUN_005f96d0(0x36ac);
      FUN_00409840(uVar8);
      local_8 = 0;
    }
    if (local_4c < 0x10) {
      local_60[0] = local_60;
    }
    local_2c[2] = 3;
    local_20 = local_60[0];
    (**(code **)(*DAT_00d76b9c + 0x10))(7,local_2c + 2);
LAB_006df369:
    FUN_006703d0();
    ExceptionList = local_10;
    return 1;
  }
  iVar6 = ___RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),0,
                           &CWnd::RTTI_Type_Descriptor,&CSlot::RTTI_Type_Descriptor,0);
  uVar1 = *(ushort *)(*(int *)(iVar6 + 8) + 4);
  uVar16 = (uint)uVar1;
  iVar6 = ___RTDynamicCast(local_14,0,&CWnd::RTTI_Type_Descriptor,
                           &CContainerWnd::RTTI_Type_Descriptor,0);
  local_3c = *(uint *)(iVar6 + 0x24);
  iVar6 = *(int *)(local_3c + 0x10);
  if (iVar6 == 4) {
    cVar2 = FUN_006d8610(uVar16);
    if (cVar2 != '\0') {
      cVar2 = FUN_006d7640(uVar16);
      if (cVar2 == '\0') {
        if (6 < (ushort)(uVar1 - 3000)) {
          ExceptionList = local_10;
          return 1;
        }
        if ((uVar1 != 3000) && (cVar2 = FUN_006d9550(), cVar2 != '\0')) {
          if ((uVar4 < 3000) || (0xbbe < uVar4)) {
            cVar2 = FUN_006d7640(uVar15);
            if (cVar2 == '\0') {
              ExceptionList = local_10;
              return 1;
            }
            local_14 = uVar16 - 3000 & 0xffff;
            local_1c = 0;
            local_18 = 0;
            cVar2 = FUN_00692230(0,uVar15 - 0x7d1,&local_1c,&local_18);
            if (((cVar2 != '\0') && (iVar6 = FUN_00697b80(0,local_1c,local_18), iVar6 != 0)) &&
               (iVar6 = FUN_006a1fd0(), iVar6 != 0)) {
              if (*(int *)(iVar6 + 0xa4) == 0x2f) {
                local_20 = (undefined4 *******)FUN_005f96d0(0x30aa);
                local_2c[2] = 3;
                (**(code **)(*DAT_00d76b9c + 0x10))(7,local_2c + 2);
              }
              else {
                cVar2 = FUN_006d9ef0(0,local_1c,local_18,local_14);
                if (cVar2 != '\0') {
                  cVar2 = FUN_006de230(uVar15,uVar16,0,5);
                  if (cVar2 != '\0') {
                    ExceptionList = local_10;
                    return 1;
                  }
                  FUN_00698920(0,local_18,local_1c,5,local_14,0);
                  ExceptionList = local_10;
                  return 1;
                }
              }
            }
          }
          else {
            uVar15 = uVar15 - 3000 & 0xffff;
            uVar16 = uVar16 - 3000 & 0xffff;
            local_14 = FUN_006948a0(0,uVar15);
            local_20 = (undefined4 *******)FUN_006948a0(0,uVar16);
            if ((((local_14 != 0) && (*(int *)(local_14 + 0x5c) != 0)) &&
                (cVar2 = FUN_006d9550(), cVar2 != '\0')) &&
               (((local_20 == (undefined4 *******)0x0 || (local_20[0x17] == (undefined4 ******)0x0))
                || (cVar2 = FUN_006d9550(), cVar2 != '\0')))) {
              FUN_00698920(5,uVar15,0,5,uVar16,0);
              *(undefined1 *)(local_38[2] + 0xad) = 1;
              ExceptionList = local_10;
              return 1;
            }
          }
        }
      }
      else {
        local_14 = uVar16 - 0x7d1 & 0xffff;
        local_18 = 0;
        local_1c = 0;
        cVar2 = FUN_00692230(0,local_14,&local_1c,&local_18);
        if (cVar2 != '\0') {
          iVar6 = FUN_006cfb00();
          if (*(char *)(iVar6 + 0x11) != '\0') {
            iVar6 = FUN_006cfb00();
            FUN_00699ec0(uVar15 - 0x7d1,local_14,*(undefined2 *)(iVar6 + 0x12),0);
            ExceptionList = local_10;
            return 1;
          }
          if ((uVar4 < 3000) || (0xbbe < uVar4)) {
            cVar2 = FUN_006d7640(uVar15);
            if (cVar2 != '\0') {
              FUN_006d7790(uVar15 - 0x7d1,local_14);
              ExceptionList = local_10;
              return 1;
            }
          }
          else {
            local_14 = uVar15 - 3000 & 0xffff;
            iVar6 = FUN_00694510(local_1c,local_18);
            if (((iVar6 != 0) && (iVar6 = FUN_006a1fd0(), iVar6 != 0)) &&
               (*(int *)(iVar6 + 0xa4) == 0x2f)) {
              local_20 = (undefined4 *******)FUN_005f96d0(0x30aa);
              local_2c[2] = 3;
              (**(code **)(*DAT_00d76b9c + 0x10))(7,local_2c + 2);
              ExceptionList = local_10;
              return 0;
            }
            cVar2 = FUN_006d9550();
            if ((cVar2 == '\0') ||
               (cVar2 = FUN_006d9fb0(0,local_1c,local_18,local_14,0), cVar2 == '\0'))
            goto LAB_006e0a9b;
            cVar2 = FUN_006de230(uVar16,uVar15,0,5);
            if (cVar2 == '\0') {
              FUN_00698920(5,local_14,0,0,local_18,local_1c);
              ExceptionList = local_10;
              return 1;
            }
          }
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    goto LAB_006e0a9b;
  }
  if (iVar6 == 5) {
    cVar2 = FUN_006d85b0(uVar16);
    if (cVar2 == '\0') {
      iVar6 = ___RTDynamicCast(local_3c,0,&CFrameWnd::RTTI_Type_Descriptor,
                               &CEquipmentUI::RTTI_Type_Descriptor,0);
      local_14 = (uint)*(ushort *)(iVar6 + 0xb6);
      uVar10 = uVar15;
      ___RTDynamicCast(local_3c,0,&CFrameWnd::RTTI_Type_Descriptor,
                       &CEquipmentUI::RTTI_Type_Descriptor,0,uVar15);
      local_2c[0] = FUN_00718830(uVar10);
      local_2c[0] = local_2c[0] & 0xffff;
      FUN_00694850(local_14,local_2c[0]);
      local_20 = (undefined4 *******)(uVar16 - 0x7d1);
      local_3c = FUN_006945b0(local_20);
      if (((local_3c == 0) || (*(int *)(local_3c + 0x5c) == 0)) ||
         ((cVar2 = FUN_00694300(*(int *)(local_3c + 0x5c),1,0), cVar2 != '\0' &&
          (cVar2 = FUN_00691b10(*(undefined4 *)(local_3c + 0x5c),local_2c[0]), cVar2 != '\0')))) {
        cVar2 = FUN_006de230(uVar15,uVar16,1,0);
        if (cVar2 == '\0') {
          FUN_0069acd0(local_2c[0],local_14,local_20);
        }
        ExceptionList = local_10;
        return 1;
      }
    }
    goto LAB_006e0a9b;
  }
  if (iVar6 == 0xc4) {
    cVar2 = FUN_006d85b0(uVar16);
    if (cVar2 == '\0') {
      uVar8 = FUN_006bc060(0xc4,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CIsleStorageWnd::RTTI_Type_Descriptor,0);
      local_18 = ___RTDynamicCast(uVar8);
      if (local_18 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      cVar2 = FUN_00733cf0(uVar15 & 0xffff);
      if (cVar2 == '\0') {
        cVar2 = FUN_00733d20(uVar15 & 0xffff);
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
        local_3c = FUN_00733d40(uVar15);
        local_3c = local_3c & 0xffff;
        local_14 = 0xffffffff;
        local_2c[0] = 0xffffffff;
        cVar2 = FUN_006d7640(uVar16);
        if (cVar2 == '\0') {
          if ((ushort)(uVar1 - 3000) < 7) {
            ExceptionList = local_10;
            return 0;
          }
        }
        else {
          cVar2 = FUN_00692230(0,uVar16 - 0x7d1,&local_14,local_2c);
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_006d9fb0(0,local_14,local_2c[0],local_3c,9), cVar2 == '\0'))
          goto LAB_006e0a9b;
          cVar2 = FUN_00735410(uVar16,uVar15,0,5);
          if (cVar2 != '\0') {
            ExceptionList = local_10;
            return 1;
          }
        }
        FUN_00698920(5,local_3c,9,0,local_2c[0],local_14);
        ExceptionList = local_10;
        return 1;
      }
      iVar6 = FUN_006cfb00();
      if (*(char *)(iVar6 + 0x11) == '\0') {
        local_44 = 0xffffffff;
        local_1c = 0xffffffff;
        local_14 = 0xffffffff;
        local_2c[0] = 0xffffffff;
        uVar3 = FUN_007342d0(uVar15);
        cVar2 = FUN_00692230(9,uVar3,&local_44,&local_1c);
        if (cVar2 != '\0') {
          cVar2 = FUN_006d7640(uVar16);
          if (cVar2 == '\0') {
            ExceptionList = local_10;
            return 0;
          }
          cVar2 = FUN_00692230(0,uVar16 - 0x7d1,&local_14,local_2c);
          if ((cVar2 != '\0') &&
             ((iVar6 = FUN_00694510(local_14,local_2c[0]), iVar6 == 0 ||
              (*(int *)(iVar6 + 0x5c) == 0)))) {
            FUN_00698920(9,local_1c,local_44,0,local_2c[0],local_14);
            ExceptionList = local_10;
            return 1;
          }
        }
      }
    }
    goto LAB_006e0a9b;
  }
  if (iVar6 == 0x10) {
    cVar2 = FUN_006d85b0(uVar16);
    if (cVar2 != '\0') goto LAB_006e0a9b;
    uVar8 = FUN_006bc060(0x10,0,&CFrameWnd::RTTI_Type_Descriptor,&CStorageUI::RTTI_Type_Descriptor,0
                        );
    local_18 = ___RTDynamicCast(uVar8);
    if (local_18 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    cVar2 = FUN_00736fb0(uVar15 & 0xffff);
    if (cVar2 == '\0') {
      cVar2 = FUN_00736fe0(uVar15 & 0xffff);
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      uVar10 = FUN_00737060(uVar15);
      local_40 = (undefined2 *)(uVar10 & 0xffff);
      local_38[0] = 0xffffffff;
      local_1c = 0xffffffff;
      local_20 = (undefined4 *******)0x0;
      cVar2 = FUN_006d7640(uVar16);
      if (cVar2 == '\0') {
        if ((ushort)(uVar1 - 3000) < 7) {
          cVar2 = FUN_006d9550();
          if (cVar2 == '\0') {
            ExceptionList = local_10;
            return 0;
          }
          local_1c = uVar16 - 3000 & 0xffff;
          local_38[0] = 0;
          local_20 = (undefined4 *******)0x5;
        }
LAB_006e024a:
        FUN_00698920(5,local_40,4,local_20,local_1c,local_38[0]);
        ExceptionList = local_10;
        return 1;
      }
      cVar2 = FUN_00692230(0,uVar16 - 0x7d1,local_38,&local_1c);
      if (cVar2 != '\0') {
        iVar6 = FUN_00694510(local_38[0],local_1c);
        if (((iVar6 != 0) && (iVar6 = FUN_006a1fd0(), iVar6 != 0)) &&
           (*(int *)(iVar6 + 0xa4) == 0x2f)) {
          local_20 = (undefined4 *******)FUN_005f96d0(0x30aa);
          local_2c[2] = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,local_2c + 2);
          ExceptionList = local_10;
          return 0;
        }
        cVar2 = FUN_006d9fb0(0,local_38[0],local_1c,local_40,4);
        if (cVar2 != '\0') {
          cVar2 = FUN_00738db0(uVar16,uVar15,0,5);
          if (cVar2 != '\0') {
            ExceptionList = local_10;
            return 1;
          }
          goto LAB_006e024a;
        }
      }
      goto LAB_006e0a9b;
    }
    iVar6 = FUN_006cfb00();
    if (*(char *)(iVar6 + 0x11) != '\0') goto LAB_006e0a9b;
    local_2c[0] = 0xffffffff;
    local_14 = 0xffffffff;
    local_38[0] = 0xffffffff;
    local_44 = 0xffffffff;
    uVar3 = FUN_00737090(uVar15);
    cVar2 = FUN_00692230(4,uVar3,local_2c,&local_14);
    if (cVar2 == '\0') goto LAB_006e0a9b;
    cVar2 = FUN_006d7640(uVar16);
    if (cVar2 != '\0') {
      cVar2 = FUN_00692230(0,uVar16 - 0x7d1,local_38,&local_44);
      if (cVar2 != '\0') {
        FUN_00698920(4,local_14,local_2c[0],0,local_44,local_38[0]);
        ExceptionList = local_10;
        return 1;
      }
      goto LAB_006e0a9b;
    }
    if (6 < (ushort)(uVar1 - 3000)) {
      ExceptionList = local_10;
      return 0;
    }
    cVar2 = FUN_006d9550();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    local_40 = (undefined2 *)(local_14 & 0xffff);
    local_44 = uVar16 - 3000 & 0xffff;
    local_20 = (undefined4 *******)(local_2c[0] & 0xffff);
    local_38[0] = 0;
    local_18 = local_44;
    iVar6 = FUN_00604210();
    local_1c = *(uint *)(iVar6 + 0x208);
    if (((local_1c == 0) || ((short)local_18 == 0)) ||
       ((iVar6 = FUN_006946f0(local_20,local_40), iVar6 != 0 &&
        (cVar2 = FUN_00690bb0(*(undefined4 *)(iVar6 + 0x5c)), cVar2 == '\0')))) goto LAB_006e0a9b;
    iVar6 = FUN_006948a0(0,local_18);
    if (((iVar6 == 0) || (*(int *)(iVar6 + 0x5c) == 0)) ||
       (cVar2 = FUN_006920f0(0,local_18), cVar2 != '\0')) {
LAB_006e00c7:
      cVar2 = FUN_006de230(uVar15,uVar16,4,5);
      if (cVar2 == '\0') {
        FUN_00698920(4,local_14,local_2c[0],5,local_44,local_38[0]);
      }
      ExceptionList = local_10;
      return 1;
    }
    iVar6 = FUN_00604210();
    local_1c = *(uint *)(iVar6 + 0x208);
    if (((local_1c == 0) ||
        (local_20 = (undefined4 *******)FUN_006946f0(local_20,local_40),
        local_20 == (undefined4 *******)0x0)) ||
       (cVar2 = FUN_00690bb0(local_20[0x17]), cVar2 == '\0')) goto LAB_006e0a9b;
    cVar2 = FUN_006976b0(*(undefined2 *)(local_20 + 0x1b),0,local_18);
    if (cVar2 != '\0') goto LAB_006e00c7;
    local_2c[1] = 1;
    local_2c[2] = FUN_005f96d0(0x2378);
    local_20 = (undefined4 *******)0xc;
    puVar14 = local_2c + 1;
LAB_006e092b:
    (**(code **)(*DAT_00d76b9c + 0x10))(7,puVar14);
    goto LAB_006e0a9b;
  }
  if (iVar6 == 0x14) {
    cVar2 = FUN_006d7640(uVar16);
    if (cVar2 != '\0') {
      uVar8 = FUN_006bc060(0x14,0,&CFrameWnd::RTTI_Type_Descriptor,&CTradeUI::RTTI_Type_Descriptor,0
                          );
      local_20 = (undefined4 *******)___RTDynamicCast(uVar8);
      if (local_20 != (undefined4 *******)0x0) {
        uVar4 = FUN_00754e60(uVar15);
        local_14 = (uint)uVar4;
        if (uVar4 != 0xffff) {
          iVar6 = (int)(short)uVar4;
          piVar11 = (int *)FUN_0060f2f0(iVar6);
          if (*piVar11 != 0) {
            ExceptionList = local_10;
            return 1;
          }
          local_40 = (undefined2 *)FUN_00629ac0(iVar6);
          puVar12 = (undefined2 *)FUN_00629ac0(iVar6);
          uVar4 = FUN_00691f90(0,*puVar12,*local_40);
          if (uVar4 != 0xffff) {
            FUN_006d9840(uVar4 + 0x7d1);
            FUN_00634a10(local_14);
            FUN_00755100();
            local_20 = (undefined4 *******)FUN_006945b0(uVar16 - 0x7d1);
            if (local_20 != (undefined4 *******)0x0) {
              if (((local_20[0x17] == (undefined4 ******)0x0) ||
                  (cVar2 = FUN_00694cb0(uVar16 - 0x7d1,0), cVar2 == '\0')) ||
                 (((int)(short)(uVar4 + 0x7d1) == uVar16 ||
                  (cVar2 = FUN_006d85b0(uVar16), cVar2 != '\0')))) {
                FUN_00690f10(local_14,0xffffffff,0xffffffff,0);
              }
              else {
                local_44 = 0xffffffff;
                local_2c[0] = 0xffffffff;
                cVar2 = FUN_00692230(0,uVar16 - 0x7d1,&local_44,local_2c);
                uVar15 = local_14;
                if (cVar2 == '\0') goto LAB_006e0a9b;
                FUN_00690f10(local_14,local_44,local_2c[0],0);
                FUN_006dd170(uVar16);
                FUN_00634890(uVar15,local_44,local_2c[0],*(undefined2 *)(local_20 + 0x1b),0);
              }
              local_20 = (undefined4 *******)0x3ec;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x14,&local_20);
              ExceptionList = local_10;
              return 0;
            }
          }
        }
      }
    }
    goto LAB_006e0a9b;
  }
  if (iVar6 == 0x29) {
    if (DAT_00d76eb4 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_0074fd00();
    ExceptionList = local_10;
    return 0;
  }
  if (iVar6 == 0x41) {
    if (DAT_00d76cd4 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_00715c80();
    ExceptionList = local_10;
    return 0;
  }
  if (iVar6 == 0x2b) {
    iVar6 = FUN_0060aa80();
    sVar5 = *(short *)(iVar6 + 0x172) * 3;
LAB_006e04ad:
    cVar2 = FUN_006d8670(sVar5,uVar15,uVar16);
  }
  else {
    if (iVar6 == 0x2c) {
      iVar6 = FUN_0060aa80();
      sVar5 = *(short *)(iVar6 + 0x172) * 3 + 1;
      goto LAB_006e04ad;
    }
    if (iVar6 == 0x2d) {
      iVar6 = FUN_0060aa80();
      sVar5 = *(short *)(iVar6 + 0x172) * 3 + 2;
      goto LAB_006e04ad;
    }
    if (iVar6 == 0x37) {
      sVar5 = FUN_0074a7d0();
      if ((uVar15 & 0xffff) == (int)sVar5) {
LAB_006e0530:
        FUN_0074aff0();
        ExceptionList = local_10;
        return 0;
      }
      goto LAB_006e0a9b;
    }
    if (iVar6 == 0x38) {
      sVar5 = FUN_0074a7d0();
      if ((uVar15 & 0xffff) == (int)sVar5) goto LAB_006e0530;
      goto LAB_006e0a9b;
    }
    if (iVar6 == 0x39) {
      sVar5 = FUN_0074a7d0();
      if ((uVar15 & 0xffff) == (int)sVar5) goto LAB_006e0530;
      goto LAB_006e0a9b;
    }
    if (iVar6 == 0x51) {
      FUN_00604210();
      iVar6 = FUN_006bbd90();
      if (iVar6 < 1) {
LAB_006e05b2:
        local_20 = (undefined4 *******)FUN_005f96d0(0x2361);
        local_2c[2] = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,local_2c + 2);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        ExceptionList = local_10;
        return 1;
      }
      uVar8 = FUN_006bc060(0x51,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CItemMallWnd::RTTI_Type_Descriptor,0);
      iVar6 = ___RTDynamicCast(uVar8);
      if (iVar6 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      iVar6 = FUN_00747680(*(undefined4 *)(*(int *)(local_14 + 8) + 4));
LAB_006e0698:
      if (iVar6 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      FUN_00636370(iVar6);
      ExceptionList = local_10;
      return 0;
    }
    if (iVar6 == 0x7a) {
      FUN_00604210();
      iVar6 = FUN_006bbd90();
      if (iVar6 < 1) goto LAB_006e05b2;
      uVar8 = FUN_006bc060(0x7a,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CItemMallNewWnd::RTTI_Type_Descriptor,0);
      iVar6 = ___RTDynamicCast(uVar8);
      if (iVar6 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      iVar6 = FUN_0073d7e0(*(undefined4 *)(*(int *)(local_14 + 8) + 4));
      goto LAB_006e0698;
    }
    if (iVar6 == 0x75) {
      cVar2 = FUN_006d85b0(uVar16);
      if (cVar2 == '\0') {
        uVar8 = FUN_006bc060(0x75,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CFamilyStorageWnd::RTTI_Type_Descriptor,0);
        local_20 = (undefined4 *******)___RTDynamicCast(uVar8);
        if (local_20 == (undefined4 *******)0x0) {
          ExceptionList = local_10;
          return 0;
        }
        cVar2 = FUN_0073b350(uVar15 & 0xffff);
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
        iVar6 = FUN_006cfb00();
        if (*(char *)(iVar6 + 0x11) == '\0') {
          local_14 = 0xffffffff;
          local_40 = (undefined2 *)0xffffffff;
          uVar15 = FUN_0073b370(uVar15 & 0xffff);
          local_20 = (undefined4 *******)(uVar15 & 0xffff);
          local_2c[0] = FUN_0073b3a0();
          local_2c[0] = local_2c[0] & 0xffff;
          iVar6 = FUN_0073b630(local_20);
          if (iVar6 != 0) {
            cVar2 = FUN_006d7640(uVar16);
            if (cVar2 == '\0') {
              ExceptionList = local_10;
              return 0;
            }
            cVar2 = FUN_00692230(0,uVar16 - 0x7d1,&local_14,&local_40);
            if (cVar2 != '\0') {
              FUN_006360d0(local_2c[0],local_20,local_14,local_40,0);
              ExceptionList = local_10;
              return 1;
            }
          }
        }
      }
      goto LAB_006e0a9b;
    }
    if (iVar6 != 0xa3) {
      if (iVar6 == 0xb9) {
        local_20 = (undefined4 *******)(uVar15 & 0xffff);
        local_2c[2] = 0x161;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xb9,local_2c + 2);
        ExceptionList = local_10;
        return 1;
      }
      if (iVar6 != 0xc5) {
        ExceptionList = local_10;
        return 0;
      }
      cVar2 = FUN_006d85b0(uVar16);
      if (cVar2 != '\0') goto LAB_006e0a9b;
      uVar8 = FUN_006bc060(0xc5,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CElfInventoryWnd::RTTI_Type_Descriptor,0);
      local_1c = ___RTDynamicCast(uVar8);
      if (local_1c == 0) {
        ExceptionList = local_10;
        return 0;
      }
      cVar2 = FUN_0072cbc0(uVar15);
      if (cVar2 == '\0') {
        cVar2 = FUN_0072cbf0(uVar15);
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
        uVar10 = FUN_0072cc10(uVar15);
        local_20 = (undefined4 *******)(uVar10 & 0xffff);
        local_48 = 0xffffffff;
        local_3c = 0xffffffff;
        cVar2 = FUN_006d7640(uVar16);
        if (cVar2 == '\0') {
          if (6 < (ushort)(uVar1 - 3000)) {
LAB_006e0a36:
            FUN_00698920(5,local_20,8,0,local_3c,local_48);
            ExceptionList = local_10;
            return 1;
          }
          local_38[2] = FUN_005f96d0(0x30aa);
          local_38[1] = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,local_38 + 1);
          goto LAB_006e0a9b;
        }
        cVar2 = FUN_00692230(0,uVar16 - 0x7d1,&local_48,&local_3c);
        if ((cVar2 == '\0') || (cVar2 = FUN_006d9fb0(0,local_48,local_3c,local_20,8), cVar2 == '\0')
           ) goto LAB_006e0a9b;
        iVar6 = FUN_006945b0(uVar16 - 0x7d1);
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        if ((*(int *)(iVar6 + 0x5c) == 0) ||
           (iVar6 = FUN_006a1fd0(), *(int *)(iVar6 + 0xa4) == 0x2f)) {
          cVar2 = FUN_0072f920(uVar16,uVar15,0,5);
          if (cVar2 != '\0') {
            ExceptionList = local_10;
            return 1;
          }
          goto LAB_006e0a36;
        }
        local_70[1] = 0x2329;
      }
      else {
        iVar6 = FUN_006cfb00();
        if (*(char *)(iVar6 + 0x11) != '\0') goto LAB_006e0a9b;
        local_20 = (undefined4 *******)0xffffffff;
        local_40 = (undefined2 *)0xffffffff;
        local_14 = 0xffffffff;
        local_2c[0] = 0xffffffff;
        uVar3 = FUN_0072d310(uVar15);
        cVar2 = FUN_00692230(8,uVar3,&local_20,&local_40);
        if (cVar2 == '\0') goto LAB_006e0a9b;
        cVar2 = FUN_006d7640(uVar16);
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
        cVar2 = FUN_00692230(0,uVar16 - 0x7d1,&local_14,local_2c);
        if ((cVar2 == '\0') || (iVar6 = FUN_00694510(local_14,local_2c[0]), iVar6 == 0))
        goto LAB_006e0a9b;
        if (*(int *)(iVar6 + 0x5c) == 0) {
LAB_006e0940:
          FUN_00698920(8,local_40,local_20,0,local_2c[0],local_14);
          ExceptionList = local_10;
          return 1;
        }
        puVar13 = (undefined4 *)FUN_006a1fd0();
        cVar2 = FUN_00690ed0(*puVar13);
        if (cVar2 != '\0') goto LAB_006e0940;
        local_70[1] = 0x30ab;
      }
      local_70[0] = 2;
      local_68 = &DAT_00c4f132;
      puVar14 = local_70;
      goto LAB_006e092b;
    }
    cVar2 = FUN_006d8860(0,uVar15,uVar16);
  }
  if (cVar2 != '\0') {
    ExceptionList = local_10;
    return 1;
  }
LAB_006e0a9b:
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006e0ac0 @ 006e0ac0 (376 bytes) ---

void __fastcall FUN_006e0ac0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  local_5 = '\0';
  iVar2 = FUN_00604210();
  local_14 = *(int *)(iVar2 + 0x208);
  if (local_14 == 0) {
    return;
  }
  local_10 = 0;
  local_c = 0;
  if (2000 < *(uint *)(param_1 + 0xb0)) {
    uVar5 = 0x7d1;
    do {
      if (*(int *)(param_1 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CSlot::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar3 = FUN_009c0700(uVar5);
        iVar2 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
        if (iVar2 == 0) {
          FUN_009bfc70("..\\InventoryUI.cpp",uVar5);
        }
        else {
          uVar4 = uVar5 & 0xffff;
          cVar1 = FUN_00692230(0,uVar4 - 0x7d1,&local_10,&local_c);
          if ((((cVar1 != '\0') && (iVar2 = FUN_00694510(local_10,local_c), iVar2 != 0)) &&
              (*(int *)(iVar2 + 0x5c) != 0)) &&
             (iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(int *)(iVar2 + 0x5c)), iVar2 != 0)) {
            if ((*(uint *)(iVar2 + 0xac) & 0x8000) == 0) {
              FUN_006dd170(uVar4);
            }
            else {
              FUN_006d9840(uVar4);
              local_5 = '\x01';
            }
          }
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 <= *(uint *)(param_1 + 0xb0));
    if (local_5 != '\0') {
      local_14 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_14);
      return;
    }
  }
  local_1c = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24e);
  if (*(uint *)(local_1c + 0x18) < 0x10) {
    local_1c = local_1c + 4;
  }
  else {
    local_1c = *(int *)(local_1c + 4);
  }
  local_20 = 1;
  local_18 = 0xc;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_20);
  FUN_006da0b0();
  return;
}



// --- FUN_006e0c40 @ 006e0c40 (483 bytes) ---

void __thiscall FUN_006e0c40(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00f3a;
  local_10 = ExceptionList;
  uVar6 = 1;
  ExceptionList = &local_10;
  while( true ) {
    iVar2 = FUN_00604180(uVar6);
    if (iVar2 == 0) break;
    uVar6 = uVar6 + 1;
    if (5 < uVar6) {
      local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2547);
      if (*(uint *)(local_14 + 0x18) < 0x10) {
        local_14 = local_14 + 4;
      }
      else {
        local_14 = *(int *)(local_14 + 4);
      }
      local_18 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      ExceptionList = local_10;
      return;
    }
  }
  if (*(int **)(param_1 + 0xcc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xcc) + 0xa4))();
  }
  local_14 = FUN_00401370(0xd8);
  local_8 = 0;
  if (local_14 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_006d7150(param_2);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xcc) = iVar2;
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(param_3);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar2 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar2 + 4);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    pcVar3 = pcVar5;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
    local_8 = 1;
    cVar1 = FUN_006dd890(local_34,0,0,3,0,1);
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      if ((iVar2 != 0) && (iVar4 != 0)) {
        FUN_009ce5a0(iVar2,iVar4,0);
      }
      FUN_006d1db0(*(undefined4 *)(param_1 + 0xcc));
    }
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006e0e30 @ 006e0e30 (360 bytes) ---

void __thiscall FUN_006e0e30(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00f57;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int **)(param_1 + 0xd0) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0xd0) + 0xa4))();
  }
  local_14 = FUN_00401370(0xd8);
  local_8 = 0;
  if (local_14 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_006d71f0(param_2);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xd0) = iVar2;
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(param_3);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar2 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar2 + 4);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    pcVar3 = pcVar5;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
    local_8 = 1;
    cVar1 = FUN_006dd950(local_30,0,0,3,0,1);
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      if ((iVar2 != 0) && (iVar4 != 0)) {
        FUN_009ce5a0(iVar2,iVar4,0);
      }
      FUN_006d1db0(*(undefined4 *)(param_1 + 0xd0));
    }
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006e0fa0 @ 006e0fa0 (360 bytes) ---

void __thiscall FUN_006e0fa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00f74;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(**(int **)(param_1 + 0xe0) + 0xa4))();
  }
  local_14 = FUN_00401370(0xd8);
  local_8 = 0;
  if (local_14 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_006d7580(param_2);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xe0) = iVar2;
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(param_3);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar2 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar2 + 4);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    pcVar3 = pcVar5;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
    local_8 = 1;
    cVar1 = FUN_006ddb90(local_30,0,0,3,0,1);
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      if ((iVar2 != 0) && (iVar4 != 0)) {
        FUN_009ce5a0(iVar2,iVar4,0);
      }
      FUN_006d1db0(*(undefined4 *)(param_1 + 0xe0));
    }
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006e1110 @ 006e1110 (340 bytes) ---

void __thiscall FUN_006e1110(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00f91;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0xd8);
  local_8 = 0;
  if (local_14 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_006d7490(param_2);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xdc) = iVar2;
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(param_3);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar5 = (char *)(iVar2 + 4);
    }
    else {
      pcVar5 = *(char **)(iVar2 + 4);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    pcVar3 = pcVar5;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
    local_8 = 1;
    cVar1 = FUN_006dda10(local_30,0,0,3,0,1);
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        iVar4 = iVar4 + 4;
      }
      else {
        iVar4 = *(int *)(iVar4 + 4);
      }
      if ((iVar2 != 0) && (iVar4 != 0)) {
        FUN_009ce5a0(iVar2,iVar4,0);
      }
      FUN_006d1db0(*(undefined4 *)(param_1 + 0xdc));
    }
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006e1270 @ 006e1270 (1111 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006e1270(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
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
  uint local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00fab;
  local_10 = ExceptionList;
  if (((ushort)param_2 < 0x7d1) || (*(uint *)(param_1 + 0xb0) < (param_2 & 0xffff))) {
    return 0;
  }
  ExceptionList = &local_10;
  local_18 = param_1;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  cVar1 = FUN_00692230(0,uVar7 - 0x7d1,&local_14,&param_2);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_20 = FUN_00692a10(uVar7 - 0x7d1);
  local_20 = local_20 & 0xffff;
  iVar2 = FUN_006a2450(param_2,local_14);
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar2 = FUN_00694510(local_14,param_2);
  fVar5 = (float10)FUN_00690d60(iVar2);
  if (fVar5 * (float10)_DAT_00c94db8 < (float10)DAT_00c45c20 !=
      (NAN(fVar5 * (float10)_DAT_00c94db8) || NAN((float10)DAT_00c45c20))) {
    local_24 = FUN_005f96d0(0x2418);
    local_28 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    ExceptionList = local_10;
    return 0;
  }
  if (((iVar2 != 0) && (40000 < *(uint *)(iVar2 + 0x5c))) && (*(uint *)(iVar2 + 0x5c) < 0xc351)) {
LAB_006e1412:
    local_24 = FUN_005f96d0(0x2418);
    local_28 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    ExceptionList = local_10;
    return 0;
  }
  uVar7 = local_14;
  uVar9 = param_2;
  FUN_005ef690(local_14,param_2);
  FUN_00603a70();
  cVar1 = FUN_00623e10(uVar7,uVar9);
  if (cVar1 != '\0') goto LAB_006e1412;
  uVar7 = local_14;
  uVar9 = param_2;
  FUN_005ef690(local_14,param_2);
  FUN_00603a70();
  cVar1 = FUN_00623e50(uVar7,uVar9);
  if (cVar1 != '\0') goto LAB_006e1412;
  uVar7 = local_14;
  uVar9 = param_2;
  FUN_005ef690(local_14,param_2);
  FUN_00603a70();
  cVar1 = FUN_00623e90(uVar7,uVar9);
  if (cVar1 != '\0') goto LAB_006e1412;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c));
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  if (*(int *)(iVar3 + 0x1a0) != 1) {
    local_24 = FUN_005f96d0(0x2418);
    local_28 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    ExceptionList = local_10;
    return 0;
  }
  if ((*(byte *)(iVar2 + 0x91) & 0x60) != 0) {
    (**(code **)(*DAT_00d76b9c + 8))(0x71);
    local_24 = param_2 & 0xffff;
    local_28 = local_14 & 0xffff;
    local_2c = 0x12;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_2c);
    local_28 = 0xf5;
    local_24 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
    local_28 = 0x10b;
    local_24 = 8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
    ExceptionList = local_10;
    return 0;
  }
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_8 = 1;
  local_24 = (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(iVar2 + 0x96));
  local_1c = (undefined2)param_2;
  local_1a = (undefined2)local_20;
  FUN_006a4000(&local_1c);
  local_20 = local_14 & 0xffff;
  FUN_005fda40(&local_20);
  if (((*(short *)(iVar2 + 0xa6) < 3) && (*(int *)(iVar3 + 0xe8) < 2)) &&
     ((local_24 == 0 || (*(int *)(local_24 + 0x50) < 2)))) {
    if (*(char *)(iVar2 + 0xaf) != '\0') {
      FUN_006dd400(iVar2,local_4c,local_3c);
      goto LAB_006e16a2;
    }
    uVar7 = param_2;
    FUN_005ef690(local_14,param_2);
    FUN_00603a70();
    cVar1 = FUN_00623de0(local_14,uVar7);
    if (cVar1 == '\0') {
      FUN_0063d910(local_4c,local_3c);
      (**(code **)(*DAT_00d76b9c + 0x80))(4);
      goto LAB_006e16a2;
    }
  }
  else if (*(char *)(iVar2 + 0xaf) == '\0') {
    uVar7 = param_2;
    FUN_005ef690(local_14,param_2);
    FUN_00603a70();
    cVar1 = FUN_00623de0(local_14,uVar7);
    if (cVar1 == '\0') {
      puVar8 = local_3c;
      puVar6 = local_4c;
      uVar4 = FUN_006c3f30(puVar6,puVar8);
      FUN_006dd280(uVar4,puVar6,puVar8);
    }
    else {
      FUN_006dd400(iVar2,local_4c,local_3c);
    }
    goto LAB_006e16a2;
  }
  FUN_006dd400(iVar2,local_4c,local_3c);
LAB_006e16a2:
  FUN_006b4ab0();
  FUN_006b4ab0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006e16d0 @ 006e16d0 (405 bytes) ---

void FUN_006e16d0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00fc8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00d76c44 != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76c44 + 0xa4))();
  }
  FUN_00604210();
  iVar2 = FUN_006945b0(param_1);
  if ((iVar2 != 0) &&
     (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c)),
     piVar5 = DAT_00d7c4e4, iVar3 != 0)) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar2 + 0x5c));
    iVar2 = *(int *)(iVar3 + 0x234);
    if ((iVar2 == 0) || ((short)(*(int *)(iVar3 + 0x238) - iVar2 >> 2) < 1)) {
      uVar4 = 0;
    }
    else {
      if ((iVar2 == 0) || (*(int *)(iVar3 + 0x238) - iVar2 >> 2 == 0)) {
        FUN_004dd294();
      }
      uVar4 = **(undefined4 **)(iVar3 + 0x234);
    }
    iVar2 = (**(code **)(*piVar5 + 0x110))(uVar4);
    if (iVar2 != 0) {
      uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x36fa);
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      FUN_004095b0(uVar4,0,0xffffffff);
      local_8 = 0;
      if (*(uint *)(iVar2 + 0x1c) < 0x10) {
        iVar2 = iVar2 + 8;
      }
      else {
        iVar2 = *(int *)(iVar2 + 8);
      }
      FUN_004ff500(local_30,&DAT_00c4f13c,iVar2);
      local_14 = FUN_00401370(0xd8);
      local_8._0_1_ = 1;
      if (local_14 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_006d7530(param_1);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      cVar1 = FUN_006ddad0(local_30,0,0,3,0,1);
      if (cVar1 == '\0') {
        (**(code **)(*piVar5 + 0xa4))();
      }
      if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006e1870 @ 006e1870 (337 bytes) ---

undefined4 __thiscall
FUN_006e1870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar3 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar3 != '\0') {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    if (iVar6 == 0) {
      uVar7 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\InventoryUI.cpp",0x38d);
      FUN_004fe8f0(0,uVar7);
    }
    if (iVar5 == 0) {
      uVar7 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\InventoryUI.cpp",0x38e);
      FUN_004fe8f0(0,uVar7);
    }
    FUN_009ce5a0(iVar5,iVar6,0);
    if ((*(short *)(param_1 + 0xd0) == 0) && (DAT_00d76c38 != 0)) {
      uVar1 = *(undefined2 *)(param_1 + 0xd4);
      uVar2 = *(undefined2 *)(param_1 + 0xd2);
      iVar5 = FUN_00604210();
      if (*(int *)(iVar5 + 0x208) != 0) {
        uVar4 = FUN_00691f90(0,uVar2,uVar1);
        if (uVar4 != 0xffff) {
          FUN_006dd170(uVar4 + 0x7d1);
        }
      }
    }
    return 1;
  }
  return 0;
}



// --- FUN_006e19d0 @ 006e19d0 (168 bytes) ---

void __fastcall FUN_006e19d0(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 0xd4) = 0;
    if (*(short *)(param_1 + 0xd0) == 0) {
      uVar1 = *(undefined2 *)(param_1 + 0xd4);
      uVar2 = *(undefined2 *)(param_1 + 0xd2);
    }
    else {
      if ((*(short *)(param_1 + 0xd0) != 1) || (*(short *)(param_1 + 0xf8) != 0)) goto LAB_006e1a6c;
      uVar1 = *(undefined2 *)(param_1 + 0xfc);
      uVar2 = *(undefined2 *)(param_1 + 0xfa);
    }
    iVar4 = FUN_00604210();
    if (*(int *)(iVar4 + 0x208) != 0) {
      uVar3 = FUN_00691f90(0,uVar2,uVar1);
      if (uVar3 != 0xffff) {
        FUN_006d9840(uVar3 + 0x7d1);
      }
    }
  }
LAB_006e1a6c:
  FUN_009ce1f0();
  return;
}



// --- FUN_006e1a80 @ 006e1a80 (337 bytes) ---

undefined4 __thiscall
FUN_006e1a80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_3;
  local_8 = param_4;
  cVar3 = FUN_009d02a0(param_2,&local_c,param_5,param_6,param_7,0,0,0);
  if (cVar3 != '\0') {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      iVar5 = iVar5 + 4;
    }
    else {
      iVar5 = *(int *)(iVar5 + 4);
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    if (iVar6 == 0) {
      uVar7 = FUN_004fea80("ERROR : textid.ini %d",0x128,"UI.log","..\\InventoryUI.cpp",0x3de);
      FUN_004fe8f0(0,uVar7);
    }
    if (iVar5 == 0) {
      uVar7 = FUN_004fea80("ERROR : textid.ini %d",0x127,"UI.log","..\\InventoryUI.cpp",0x3df);
      FUN_004fe8f0(0,uVar7);
    }
    FUN_009ce5a0(iVar5,iVar6,0);
    if ((*(short *)(param_1 + 0xd0) == 0) && (DAT_00d76c38 != 0)) {
      uVar1 = *(undefined2 *)(param_1 + 0xd4);
      uVar2 = *(undefined2 *)(param_1 + 0xd2);
      iVar5 = FUN_00604210();
      if (*(int *)(iVar5 + 0x208) != 0) {
        uVar4 = FUN_00691f90(0,uVar2,uVar1);
        if (uVar4 != 0xffff) {
          FUN_006dd170(uVar4 + 0x7d1);
        }
      }
    }
    return 1;
  }
  return 0;
}



// --- FUN_006e1be0 @ 006e1be0 (168 bytes) ---

void __fastcall FUN_006e1be0(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  
  if (DAT_00d76c38 != 0) {
    *(undefined4 *)(DAT_00d76c38 + 0xd8) = 0;
    if (*(short *)(param_1 + 0xd0) == 0) {
      uVar1 = *(undefined2 *)(param_1 + 0xd4);
      uVar2 = *(undefined2 *)(param_1 + 0xd2);
    }
    else {
      if ((*(short *)(param_1 + 0xd0) != 1) || (*(short *)(param_1 + 0xd6) != 0)) goto LAB_006e1c7c;
      uVar1 = *(undefined2 *)(param_1 + 0xda);
      uVar2 = *(undefined2 *)(param_1 + 0xd8);
    }
    iVar4 = FUN_00604210();
    if (*(int *)(iVar4 + 0x208) != 0) {
      uVar3 = FUN_00691f90(0,uVar2,uVar1);
      if (uVar3 != 0xffff) {
        FUN_006d9840(uVar3 + 0x7d1);
      }
    }
  }
LAB_006e1c7c:
  FUN_009ce1f0();
  return;
}



// --- FUN_006e1c90 @ 006e1c90 (308 bytes) ---

undefined1 __thiscall FUN_006e1c90(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int local_c;
  int local_8;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  cVar1 = FUN_006e3de0(param_1 + 0x29,0x138a,"..\\InventoryUI.cpp");
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    FUN_009c15e0(iVar2);
  }
  param_2 = (int *)0x0;
  cVar1 = FUN_006d6e20(&param_2,0xfa4,"..\\InventoryUI.cpp");
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      iVar2 = iVar2 + 4;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
    }
    (**(code **)(*param_2 + 0x48))(iVar2,DAT_00d44290,1);
  }
  FUN_006d36d0(param_1[1],7000,0x354e,"..\\InventoryUI.cpp");
  FUN_006de620();
  (**(code **)(*param_1 + 0x5c))(0);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c = (*piVar3 - piVar3[2]) + -0x24 + DAT_00d71354;
  local_8 = (piVar3[1] - piVar3[3]) + -0x62 + DAT_00d71358;
  (**(code **)(*param_1 + 0x1c))(&local_c,0);
  FUN_009bfa80("INVENTORY",0);
  return 1;
}



// --- FUN_006e1dd0 @ 006e1dd0 (185 bytes) ---

void __thiscall FUN_006e1dd0(int param_1,undefined4 param_2)

{
  FUN_009bfd00(param_2);
  if ((char)param_2 != '\0') {
    FUN_006de620();
    *(undefined4 *)(param_1 + 0xc4) = 0;
    return;
  }
  if ((*(int **)(param_1 + 0xc0) != (int *)0x0) && (DAT_00d76c18 != 0)) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0xa4))();
  }
  if ((*(int **)(param_1 + 0xbc) != (int *)0x0) && (DAT_00d76c14 != 0)) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 0xa4))();
  }
  if ((*(int **)(param_1 + 0xc4) != (int *)0x0) && (DAT_00d76c1c != 0)) {
    (**(code **)(**(int **)(param_1 + 0xc4) + 0xa4))();
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  if (DAT_00d76c00 == 0) {
    FUN_006cf9f0();
  }
  FUN_009be870();
  *(undefined4 *)(param_1 + 0xc4) = 0;
  return;
}



// --- FUN_006e1e90 @ 006e1e90 (280 bytes) ---

void FUN_006e1e90(void)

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
          uVar3 = FUN_00691f90(0,*(undefined2 *)(*(int *)(iVar4 + 0x88) + iVar1),
                               *(undefined2 *)(iVar2 + iVar1));
          if (uVar3 == 0xffff) {
            return;
          }
          FUN_006d9840(uVar3 + 0x7d1);
        }
      }
    }
  }
  return;
}



// --- FUN_006e1fb0 @ 006e1fb0 (787 bytes) ---

undefined4 __thiscall FUN_006e1fb0(uint param_1,uint param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_14;
  uint local_10;
  uint *local_c;
  uint local_8;
  
  if (((ushort)param_2 < 0x7d1) || (uVar7 = param_2 & 0xffff, *(uint *)(param_1 + 0xb0) < uVar7)) {
    return 0;
  }
  local_8 = param_1;
  FUN_006d8cb0();
  iVar3 = FUN_00604210();
  iVar3 = *(int *)(iVar3 + 0x208);
  if (iVar3 == 0) {
    return 0;
  }
  if (*(char *)(iVar3 + 0x2d0) != '\0') {
    return 0;
  }
  local_c = (uint *)0x0;
  cVar2 = FUN_006e3e40(&local_c,uVar7,"..\\InventoryUI.cpp");
  if (cVar2 == '\0') {
    return 0;
  }
  cVar2 = FUN_009bf150();
  if ((cVar2 != '\0') && (local_c[0x14] == 3)) {
    return 0;
  }
  if (*(char *)((int)local_c + 0x6d) == '\0') {
    iVar6 = param_2 - 0x7d1;
    iVar4 = FUN_006945b0(iVar6);
    if (iVar4 == 0) {
      return 0;
    }
    if (*(char *)(iVar4 + 0xa4) != '\0') {
      if (*(int *)(iVar4 + 0x5c) == 0) {
        return 0;
      }
      cVar2 = FUN_00694300(*(int *)(iVar4 + 0x5c),1,0);
      if (cVar2 != '\0') {
        puVar5 = (uint *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar4 + 0x5c));
        if (puVar5 == (uint *)0x0) {
          return 0;
        }
        if (((puVar5[0x2c] & 0x200) != 0) && (iVar4 = FUN_006e4170(0), 0 < iVar4)) {
          FUN_006e16d0(iVar6);
          return 1;
        }
        if (puVar5[0x29] == 0x3f) {
          local_8 = 0;
          param_2 = 0;
          FUN_00692230(0,iVar6,&local_8,&param_2);
          if (*puVar5 < 0x9c41) {
            cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x10c);
            if (cVar2 == '\0') {
              return 1;
            }
            local_c = (uint *)0x3e9;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x10c,&local_c);
            local_c = (uint *)(param_2 & 0xffff);
            local_10 = local_8 & 0xffff;
            local_14 = 0x1b6;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x10c,&local_14);
            return 1;
          }
          cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0x10c);
          if (cVar2 == '\0') {
            return 1;
          }
          local_10 = local_8 & 0xffff;
          local_c = (uint *)(param_2 & 0xffff);
          local_14 = 0x1b6;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x10c,&local_14);
          if (DAT_00d758e0 == 0) {
            return 1;
          }
          iVar3 = FUN_00401370(0x18);
          if ((iVar3 != 0) && (iVar3 = FUN_00653820(*puVar5,1,1), iVar3 != 0)) {
            FUN_00a33460(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
            return 1;
          }
          FUN_00a33460(0);
          return 1;
        }
        puVar1 = (undefined1 *)puVar5[0x2d];
        if (puVar1 == &DAT_00000006) {
          return 0;
        }
        if (puVar1 == (undefined1 *)0x7) {
          return 0;
        }
        if (puVar1 == (undefined1 *)0xb) {
          return 0;
        }
        if (puVar1 == (undefined1 *)0xc) {
          return 0;
        }
        if ((puVar5[0x29] != 0x15) || (cVar2 = FUN_006d9550(), cVar2 != '\0')) {
          cVar2 = FUN_006d1780(iVar3,puVar5);
          if (cVar2 != '\0') {
            cVar2 = FUN_006de230(param_2,0,0,0xffffffff);
            if (cVar2 != '\0') {
              return 1;
            }
            FUN_0069c060(iVar6,0);
            return 1;
          }
          local_c = (uint *)FUN_005f96d0(0x2607);
          local_10 = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
        }
      }
    }
  }
  (**(code **)(*DAT_00d76b9c + 0x80))(2);
  return 0;
}



// --- FUN_006e22d0 @ 006e22d0 (502 bytes) ---

void __thiscall FUN_006e22d0(int param_1,undefined2 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_64 [4];
  undefined1 local_60;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint uStack_48;
  undefined *puStack_44;
  undefined2 *puStack_40;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c00fe5;
  local_10 = ExceptionList;
  puStack_40 = (undefined2 *)0x6e22f5;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if ((*(int *)(iVar2 + 0x208) != 0) && (*(int *)(param_1 + 0xd4) == 0)) {
    puStack_40 = (undefined2 *)0x100;
    puStack_44 = (undefined *)0x6e231d;
    iVar2 = FUN_00401370();
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      puStack_40 = (undefined2 *)(uint)(ushort)param_2[0x16];
      puStack_44 = (undefined *)(uint)(ushort)param_2[0x15];
      uStack_48 = (uint)(ushort)param_2[0x14];
      local_14 = auStack_64;
      local_4c = 0xf;
      local_50 = 0;
      local_60 = 0;
      FUN_004095b0(param_2 + 6,0,0xffffffff);
      iVar2 = FUN_006daa40(*param_2,param_2[1],param_2[2],*(undefined4 *)(param_2 + 4));
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0xd4) = iVar2;
    if (iVar2 != 0) {
      puStack_40 = (undefined2 *)0x2628;
      puStack_44 = (undefined *)0x6e23a2;
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        puStack_40 = (undefined2 *)(iVar2 + 4);
      }
      else {
        puStack_40 = *(undefined2 **)(iVar2 + 4);
      }
      puStack_44 = (undefined *)0x6e23b9;
      FUN_00409840();
      puStack_40 = (undefined2 *)0x1;
      puStack_44 = (undefined *)0x0;
      uStack_48 = 3;
      local_4c = 0;
      local_50 = 0;
      puStack_54 = local_30;
      local_8 = 1;
      uStack_58 = 0x6e23d9;
      cVar1 = FUN_006e1870();
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        puStack_40 = (undefined2 *)local_2c;
                    /* WARNING: Subroutine does not return */
        puStack_44 = &UNK_006e23f4;
        FUN_004013b0();
      }
      local_18 = 0xf;
      local_1c = 0;
      local_2c = local_2c & 0xffffff00;
      if (cVar1 == '\0') {
        puStack_40 = (undefined2 *)0x6e241d;
        (**(code **)(**(int **)(param_1 + 0xd4) + 0xa4))();
        *(undefined4 *)(param_1 + 0xd4) = 0;
        if (param_2 == (undefined2 *)0x0) {
          ExceptionList = local_10;
          return;
        }
        puStack_40 = (undefined2 *)0x1;
        puStack_44 = (undefined *)0x6e2438;
        FUN_006e42d0();
        ExceptionList = local_10;
        return;
      }
      puStack_40 = (undefined2 *)0x127;
      puStack_44 = (undefined *)0x6e245b;
      uVar3 = FUN_005f96d0();
      puStack_40 = (undefined2 *)0x128;
      puStack_44 = (undefined *)0x6e246d;
      puStack_44 = (undefined *)FUN_005f96d0();
      puStack_40 = (undefined2 *)0x0;
      local_4c = 0x6e247c;
      uStack_48 = uVar3;
      FUN_009ce5a0();
      puStack_40 = *(undefined2 **)(param_1 + 0xd4);
      puStack_44 = (undefined *)0x6e2488;
      FUN_006d1db0();
    }
  }
  if (param_2 == (undefined2 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (*(uint *)(param_2 + 0x12) < 0x10) {
    *(undefined4 *)(param_2 + 0x12) = 0xf;
    *(undefined4 *)(param_2 + 0x10) = 0;
    puStack_40 = param_2;
    *(undefined1 *)(param_2 + 8) = 0;
                    /* WARNING: Subroutine does not return */
    puStack_44 = &UNK_006e24b9;
    FUN_004013b0();
  }
  puStack_40 = *(undefined2 **)(param_2 + 8);
                    /* WARNING: Subroutine does not return */
  puStack_44 = &UNK_006e249e;
  FUN_004013b0();
}



// --- FUN_006e24d0 @ 006e24d0 (431 bytes) ---

void __thiscall FUN_006e24d0(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c01002;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if ((*(int *)(iVar2 + 0x208) != 0) && (*(int *)(param_1 + 0xd8) == 0)) {
    iVar2 = FUN_00401370(0xe0);
    local_8 = 0;
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006d7350(*param_2,param_2[1],param_2[2],*param_3,param_3[1],param_3[2]);
    }
    local_8 = 0xffffffff;
    *(int *)(param_1 + 0xd8) = iVar2;
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2629);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_00409840(iVar2);
      local_8 = 1;
      cVar1 = FUN_006e1a80(local_2c,0,0,3,0,1);
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      if (cVar1 == '\0') {
        (**(code **)(**(int **)(param_1 + 0xd8) + 0xa4))();
        *(undefined4 *)(param_1 + 0xd8) = 0;
        if (param_2 != (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(param_2);
        }
        goto joined_r0x006e2616;
      }
      uVar3 = FUN_005f96d0(0x127);
      uVar4 = FUN_005f96d0(0x128);
      FUN_009ce5a0(uVar3,uVar4,0);
      FUN_006d1db0(*(undefined4 *)(param_1 + 0xd8));
    }
  }
  if (param_2 != (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
joined_r0x006e2616:
  if (param_3 == (undefined2 *)0x0) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_3);
}



// --- FUN_006e2690 @ 006e2690 (1956 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006e2690(int param_1,float param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort uVar7;
  float10 fVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 local_8c [4];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined1 *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0101f;
  local_10 = ExceptionList;
  uVar5 = *(uint *)(*(int *)((int)param_2 + 8) + 4);
  ExceptionList = &local_10;
  FUN_006d8cb0();
  uVar7 = (ushort)uVar5;
  if (*(int *)(param_1 + 0x114) != 0) {
    if ((uVar7 < 0x7d1) || (*(uint *)(param_1 + 0xb0) < (uVar5 & 0xffff))) {
      *(undefined4 *)(param_1 + 0x114) = 0;
      *(undefined2 *)(param_1 + 0x10e) = 0xffff;
      *(undefined2 *)(param_1 + 0x110) = 0xffff;
      if (*(int *)(param_1 + 0xf8) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xf8) + 4) = 0;
        *(undefined4 *)(param_1 + 0xf8) = 0;
      }
      if (*(short *)(param_1 + 0x112) < 0) {
        ExceptionList = local_10;
        return 0;
      }
      FUN_006d9840(*(short *)(param_1 + 0x112));
      *(undefined2 *)(param_1 + 0x112) = 0xffff;
      ExceptionList = local_10;
      return 0;
    }
    cVar1 = FUN_006dba40(uVar5);
    *(undefined2 *)(param_1 + 0x10e) = 0xffff;
    *(undefined2 *)(param_1 + 0x110) = 0xffff;
    *(undefined4 *)(param_1 + 0x114) = 0;
    if (*(int *)(param_1 + 0xf8) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xf8) + 4) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    FUN_0072ccc0(1);
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    if (*(short *)(param_1 + 0x112) < 0) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_006d9840(*(short *)(param_1 + 0x112));
    *(undefined2 *)(param_1 + 0x112) = 0xffff;
    ExceptionList = local_10;
    return 0;
  }
  FUN_005ec360();
  cVar1 = FUN_005ec040(4);
  if (cVar1 == '\0') {
    cVar1 = FUN_0072ce40();
    if (cVar1 != '\0') {
      iVar3 = FUN_00604210();
      if (*(int *)(iVar3 + 0x208) == 0) {
        ExceptionList = local_10;
        return 1;
      }
      local_18 = 0xffffffff;
      param_2 = -NAN;
      cVar1 = FUN_00692230(0,uVar5 - 0x7d1,&local_18,&param_2);
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return 1;
      }
      local_30 = (undefined2 *)FUN_00401370(6);
      if (local_30 == (undefined2 *)0x0) {
        local_30 = (undefined2 *)0x0;
      }
      else {
        *local_30 = 0;
        local_30[1] = (undefined2)local_18;
        local_30[2] = param_2._0_2_;
      }
      local_34 = 0x167;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_34);
      ExceptionList = local_10;
      return 1;
    }
    if ((2000 < uVar7) && ((uVar5 & 0xffff) <= *(uint *)(param_1 + 0xb0))) {
      if (*(int *)(param_1 + 0xb8) != 0xb) {
        ExceptionList = local_10;
        return 1;
      }
switchD_006e272d_caseD_b:
      FUN_006d7f50(uVar5);
      ExceptionList = local_10;
      return 1;
    }
  }
  else if ((2000 < uVar7) && ((uVar5 & 0xffff) <= *(uint *)(param_1 + 0xb0))) {
    iVar3 = FUN_00604210();
    if (*(int *)(iVar3 + 0x208) == 0) {
      ExceptionList = local_10;
      return 1;
    }
    switch(*(undefined4 *)(param_1 + 0xb8)) {
    case 10:
      local_78 = 0;
      local_74 = 0;
      local_70 = (undefined1 *)0x0;
      local_88 = 0;
      local_84 = 0;
      local_80 = 0;
      local_8 = 1;
      cVar1 = FUN_00692230(0,uVar5 - 0x7d1,&local_14,&param_2);
      if (cVar1 != '\0') {
        local_1c = FUN_00692a10(uVar5 - 0x7d1);
        local_1c = local_1c & 0xffff;
        iVar3 = FUN_006a2450(param_2,local_14);
        if (iVar3 != 0) {
          iVar3 = FUN_00694510(local_14,param_2);
          fVar8 = (float10)FUN_00690d60(iVar3);
          if (fVar8 * (float10)_DAT_00c94db8 < (float10)DAT_00c45c20 ==
              (NAN(fVar8 * (float10)_DAT_00c94db8) || NAN((float10)DAT_00c45c20))) {
            if (((iVar3 == 0) || (*(uint *)(iVar3 + 0x5c) < 0x9c41)) ||
               (50000 < *(uint *)(iVar3 + 0x5c))) {
              iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(iVar3 + 0x5c));
              if (iVar4 != 0) {
                if (*(int *)(iVar4 + 0x1a0) != 1) {
                  local_30 = (undefined2 *)FUN_005f96d0(0x2418);
                  local_34 = 3;
                  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_34);
                  FUN_006b4ab0();
                  FUN_006b4ab0();
                  ExceptionList = local_10;
                  return 0;
                }
                (**(code **)(*DAT_00d7c4e4 + 0x24))(*(undefined2 *)(iVar3 + 0x96));
                local_18 = CONCAT22((short)local_1c,param_2._0_2_);
                FUN_006a4000(&local_18);
                local_1c = local_14 & 0xffff;
                FUN_005fda40(&local_1c);
                if (*(char *)(iVar3 + 0xaf) == '\0') {
                  iVar4 = (int)param_2;
                  FUN_005ef690(local_14,param_2);
                  FUN_00603a70();
                  cVar1 = FUN_00623de0(local_14,iVar4);
                  if (cVar1 == '\0') {
                    puVar10 = local_8c;
                    puVar9 = local_7c;
                    uVar6 = FUN_006c3f30(puVar9,puVar10);
                    FUN_006dd280(uVar6,puVar9,puVar10);
                  }
                  else {
                    FUN_006dd400(iVar3,local_7c,local_8c);
                  }
                }
                else {
                  FUN_006dd400(iVar3,local_7c,local_8c);
                }
              }
            }
            else {
              local_28 = FUN_005f96d0(0x2418);
              local_2c = 3;
              (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_2c);
              (**(code **)(*DAT_00d76b9c + 0x80))(2);
            }
          }
          else {
            local_20 = FUN_005f96d0(0x2418);
            local_24 = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
            (**(code **)(*DAT_00d76b9c + 0x80))(2);
          }
        }
      }
      FUN_006b4ab0();
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    case 0xb:
      goto switchD_006e272d_caseD_b;
    default:
      cVar1 = FUN_006e1fb0(uVar5);
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      ExceptionList = local_10;
      return 1;
    case 0x10:
      cVar1 = FUN_006d85b0(uVar5);
      if (cVar1 != '\0') {
        ExceptionList = local_10;
        return 1;
      }
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
      cVar1 = FUN_00692230(0,*(int *)(*(int *)((int)param_2 + 8) + 4) + -0x7d1,&local_18,&local_14);
      if (cVar1 != '\0') {
        FUN_00698920(0,local_14,local_18,4,0xffffffff,0xffffffff);
        ExceptionList = local_10;
        return 1;
      }
      ExceptionList = local_10;
      return 0;
    case 0x75:
      cVar1 = FUN_006d85b0(uVar5);
      if (cVar1 != '\0') {
        ExceptionList = local_10;
        return 1;
      }
      local_14 = 0xffffffff;
      local_18 = 0xffffffff;
      cVar1 = FUN_00692230(0,*(int *)(*(int *)((int)param_2 + 8) + 4) + -0x7d1,&local_14,&local_18);
      if (cVar1 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      uVar6 = FUN_006bc060(0x75,0,&CFrameWnd::RTTI_Type_Descriptor,
                           &CFamilyStorageWnd::RTTI_Type_Descriptor,0);
      iVar3 = ___RTDynamicCast(uVar6);
      if (iVar3 == 0) {
        ExceptionList = local_10;
        return 1;
      }
      sVar2 = FUN_0073b3a0();
      iVar3 = sVar2 + 8;
      FUN_00604210(iVar3);
      cVar1 = FUN_0067ef70(iVar3);
      if (cVar1 != '\0') {
        FUN_00636140(sVar2,0xffffffff,local_14,local_18,0);
        ExceptionList = local_10;
        return 1;
      }
      local_60 = 2;
      local_5c = 0x288d;
      local_58 = &DAT_00c4f132;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_60);
      ExceptionList = local_10;
      return 1;
    }
  }
  uVar5 = uVar5 & 0xffff;
  if (uVar5 < 0x1b59) {
    if (uVar5 == 7000) {
      if (NAN(*(float *)(param_1 + 0x118)) == (*(float *)(param_1 + 0x118) == 0.0)) {
        local_6c = 2;
        local_68 = 0x3550;
        local_64 = &DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_6c);
      }
      else {
        cVar1 = FUN_006d8ea0();
        if (cVar1 == '\0') {
          iVar3 = FUN_00604210();
          if (*(int *)(iVar3 + 0x208) != 0) {
            FUN_006a0cd0(0);
            param_2 = _DAT_00d7136c + _DAT_00c8b788;
            iVar3 = *DAT_00d76b9c;
            uVar6 = FUN_006e3ea0(0x184,param_2);
            (**(code **)(iVar3 + 0x10))(4,uVar6);
            iVar3 = *DAT_00d76b9c;
            uVar6 = FUN_006e3ea0(0x184,param_2);
            (**(code **)(iVar3 + 0x10))(0xc5,uVar6);
            iVar3 = *DAT_00d76b9c;
            uVar6 = FUN_006e3ea0(0x184,param_2);
            (**(code **)(iVar3 + 0x10))(0x10,uVar6);
            ExceptionList = local_10;
            return 0;
          }
        }
        else {
          local_78 = 2;
          local_74 = 0x354f;
          local_70 = &DAT_00c4f132;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_78);
        }
      }
      ExceptionList = local_10;
      return 1;
    }
    if (0x1389 < uVar5) {
      if (uVar5 < 0x138c) {
        local_3c = 0x3ea;
        local_38 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_3c);
      }
      else if (uVar5 == 6000) {
        local_1c = 0x3ed;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_1c);
      }
    }
  }
  else if (uVar5 == 9000) {
    local_88 = 0xd8;
    local_84 = 4;
    local_80 = 0x20d7;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_88);
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_006e2ec0 @ 006e2ec0 (592 bytes) ---

undefined4 __thiscall FUN_006e2ec0(int param_1,int param_2)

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
  if (*(char *)(param_1 + 0xac) == '\0') {
    if (*(int *)(param_1 + 0x114) == 0) {
      iVar4 = FUN_00604210();
      if (*(int *)(iVar4 + 0x208) != 0) {
        FUN_006d8cb0();
        FUN_005ec360();
        cVar2 = FUN_005ec040(4);
        if ((cVar2 != '\0') || (cVar2 = FUN_006d7640(uVar1), cVar2 == '\0')) {
          return 0;
        }
        switch(*(undefined4 *)(param_1 + 0xb8)) {
        case 10:
          FUN_006e1270(uVar1);
          return 1;
        case 0xb:
          FUN_006d7f50(uVar1);
          return 1;
        default:
          cVar2 = FUN_006e1fb0(uVar1);
          if (cVar2 == '\0') {
            return 0;
          }
          break;
        case 0x10:
          cVar2 = FUN_006d85b0(uVar1);
          if (cVar2 == '\0') {
            local_8 = 0xffffffff;
            local_c = 0xffffffff;
            cVar2 = FUN_00692230(0,*(int *)(*(int *)(param_2 + 8) + 4) + -0x7d1,&local_8,&local_c);
            if (cVar2 == '\0') {
              return 0;
            }
            FUN_00698920(0,local_c,local_8,4,0xffffffff,0xffffffff);
            return 1;
          }
          break;
        case 0x75:
          cVar2 = FUN_006d85b0(uVar1);
          if (cVar2 == '\0') {
            local_8 = 0xffffffff;
            local_c = 0xffffffff;
            cVar2 = FUN_00692230(0,*(int *)(*(int *)(param_2 + 8) + 4) + -0x7d1,&local_8,&local_c);
            if (cVar2 == '\0') {
              return 0;
            }
            uVar5 = FUN_006bc060(0x75,0,&CFrameWnd::RTTI_Type_Descriptor,
                                 &CFamilyStorageWnd::RTTI_Type_Descriptor,0);
            iVar4 = ___RTDynamicCast(uVar5);
            if (iVar4 != 0) {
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
              FUN_00636140(sVar3,0xffffffff,local_8,local_c,0);
              return 1;
            }
          }
        }
      }
      return 1;
    }
    if ((2000 < uVar1) && ((uint)uVar1 <= *(uint *)(param_1 + 0xb0))) {
      FUN_006dba40(uVar1);
      FUN_006d7940();
      if (-1 < *(short *)(param_1 + 0x112)) {
        FUN_006d9840(*(short *)(param_1 + 0x112));
        *(undefined2 *)(param_1 + 0x112) = 0xffff;
      }
      return 0;
    }
  }
  return 1;
}



// --- FUN_006e3190 @ 006e3190 (2666 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006e3190(int *param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined1 local_8c [12];
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar9 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c01076;
  local_10 = ExceptionList;
  iVar7 = *param_2;
  if (iVar7 < 0x159) {
    if (iVar7 == 0x158) {
      local_20 = 0x20;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_20);
      local_24 = 0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_24);
      local_28 = 0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_28);
      FUN_006d7940();
      *(short *)((int)param_1 + 0x10e) = (short)piVar9[1];
      *(short *)(param_1 + 0x44) = (short)piVar9[2];
      param_2 = (int *)FUN_00401370(0x20);
      local_8 = 1;
      if (param_2 == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_006e48c0(*(undefined2 *)((int)param_1 + 0x10e),(short)param_1[0x44]);
      }
      local_8 = 0xffffffff;
      param_1[0x3e] = iVar7;
      param_2 = (int *)0x4;
      FUN_006e4680(local_8c,&param_2);
      puVar8 = (undefined4 *)FUN_006cf980();
      (**(code **)*puVar8)(param_1[0x3e]);
      param_1[0x45] = 1;
    }
    else {
      switch(iVar7) {
      case 0x48:
        local_58 = ((undefined4 *)param_2[1])[1];
        local_5c = *(undefined4 *)param_2[1];
        ExceptionList = &local_10;
        (**(code **)(*param_1 + 0x1c))(&local_5c,0);
        break;
      case 0x5a:
        ExceptionList = &local_10;
        FUN_006e0ac0();
        break;
      case 0x62:
        ExceptionList = &local_10;
        FUN_006e1e90();
        break;
      case 0x68:
        ExceptionList = &local_10;
        FUN_006d8100(1);
        iVar7 = piVar9[1];
        if (param_1[0x2e] != iVar7) {
          param_1[0x2e] = iVar7;
          if ((iVar7 == 10) || (iVar7 != 0xb)) {
            if (param_1[0x3e] != 0) {
              *(undefined1 *)(param_1[0x3e] + 4) = 0;
              param_1[0x3e] = 0;
            }
          }
          else {
            FUN_006d8100(0);
          }
        }
        break;
      case 0x6b:
        local_14 = 0x20;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_14);
        local_18 = 0x71;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_18);
        FUN_006d7940();
        *(short *)((int)param_1 + 0x10e) = (short)piVar9[1];
        *(short *)(param_1 + 0x44) = (short)piVar9[2];
        param_2 = (int *)FUN_00401370(0x20);
        local_8 = 0;
        if (param_2 == (int *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_006e4790();
        }
        local_8 = 0xffffffff;
        param_1[0x3e] = iVar7;
        FUN_006e4730(4);
        puVar8 = (undefined4 *)FUN_006cf980();
        (**(code **)*puVar8)(param_1[0x3e]);
        param_1[0x45] = 1;
        local_1c = 0x71;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_1c);
        FUN_006e4730(0xc5);
        local_78 = (uint)*(ushort *)(param_1 + 0x44);
        local_7c = (uint)*(ushort *)((int)param_1 + 0x10e);
        local_80 = 0x6b;
        (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_80);
        break;
      case 0x6d:
        if (param_1[0x39] == 0) {
          ExceptionList = &local_10;
          FUN_006de580((short)param_2[1],(short)param_2[2]);
        }
        break;
      case 0x6e:
        if (param_1[0x39] != 0) {
          ExceptionList = &local_10;
          FUN_006d9840((short)param_1[0x39]);
          param_1[0x39] = 0;
        }
        break;
      case 0x6f:
        ExceptionList = &local_10;
        FUN_006d7940();
        break;
      case 0x70:
        ExceptionList = &local_10;
        FUN_006dd1f0((short)param_2[1],(short)param_2[2]);
        break;
      case 0x71:
        ExceptionList = &local_10;
        FUN_006d9940();
        break;
      case 0x72:
        iVar7 = param_2[1];
        iVar2 = param_2[2];
        ExceptionList = &local_10;
        uVar5 = FUN_006bc060(0x45,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CSpellCardWnd::RTTI_Type_Descriptor,0);
        iVar6 = ___RTDynamicCast(uVar5);
        if (iVar6 != 0) {
          FUN_0075b510((short)iVar7,(short)iVar2,0xffffffff,0);
        }
        break;
      case 0x73:
        ExceptionList = &local_10;
        FUN_006e0c40((short)param_2[1],param_2[2]);
        break;
      case 0x74:
        ExceptionList = &local_10;
        FUN_006e22d0(param_2[1]);
        break;
      case 0x75:
        ExceptionList = &local_10;
        FUN_006e24d0(param_2[1],param_2[2]);
        break;
      case 0x76:
        ExceptionList = &local_10;
        FUN_006e1110((short)param_2[1],param_2[2]);
        break;
      case 0x87:
        ExceptionList = &local_10;
        FUN_006d8ba0();
        break;
      case 0x11e:
        ExceptionList = &local_10;
        FUN_006deb40((short)param_2[1] + 0x7d1,0);
        break;
      case 0x139:
        ExceptionList = &local_10;
        FUN_006d7970();
        FUN_006d7990();
        break;
      case 0x13a:
        ExceptionList = &local_10;
        FUN_006e1270((short)param_2[1]);
        break;
      case 0x144:
        ExceptionList = &local_10;
        FUN_006e0e30((short)param_2[1],param_2[2]);
      }
    }
  }
  else if (iVar7 < 0x3ea) {
    if (iVar7 == 0x3e9) {
      ExceptionList = &local_10;
      cVar3 = FUN_009bf710();
      if (cVar3 != '\0') {
        piVar9 = (int *)(**(code **)(*param_1 + 0x20))();
        local_64 = (*piVar9 - piVar9[2]) + -0x24 + DAT_00d71354;
        local_60 = (DAT_00d71358 - (piVar9[3] - piVar9[1])) + -0x62;
        (**(code **)(*param_1 + 0x1c))(&local_64,0);
      }
      (**(code **)(*param_1 + 0x5c))(1);
    }
    else {
      switch(iVar7) {
      case 0x159:
        local_2c = 0x20;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_2c);
        local_30 = 0x71;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_30);
        FUN_006d7940();
        *(short *)((int)param_1 + 0x10e) = (short)piVar9[1];
        *(short *)(param_1 + 0x44) = (short)piVar9[2];
        param_2 = (int *)FUN_00401370(0x20);
        local_8 = 2;
        if (param_2 == (int *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_006e4a00(*(undefined2 *)((int)param_1 + 0x10e),(short)param_1[0x44]);
        }
        local_8 = 0xffffffff;
        param_1[0x3e] = iVar7;
        FUN_006e4730(4);
        puVar8 = (undefined4 *)FUN_006cf980();
        (**(code **)*puVar8)(param_1[0x3e]);
        param_1[0x45] = 1;
        break;
      case 0x15a:
        local_34 = 0x20;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_34);
        local_38 = 0x71;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_38);
        FUN_006d7940();
        *(short *)((int)param_1 + 0x10e) = (short)piVar9[1];
        *(short *)(param_1 + 0x44) = (short)piVar9[2];
        param_2 = (int *)FUN_00401370(0x20);
        local_8 = 3;
        if (param_2 == (int *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_006e4b40(*(undefined2 *)((int)param_1 + 0x10e),(short)param_1[0x44]);
        }
        local_8 = 0xffffffff;
        param_1[0x3e] = iVar7;
        FUN_006e4730(4);
        puVar8 = (undefined4 *)FUN_006cf980();
        (**(code **)*puVar8)(param_1[0x3e]);
        param_1[0x45] = 1;
        break;
      case 0x17e:
        local_3c = 0x20;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_3c);
        local_40 = 0x71;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_40);
        FUN_006d7940();
        *(short *)((int)param_1 + 0x10e) = (short)piVar9[1];
        *(short *)(param_1 + 0x44) = (short)piVar9[2];
        param_2 = (int *)FUN_00401370(0x20);
        local_8 = 4;
        if (param_2 == (int *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_006e4c80(*(undefined2 *)((int)param_1 + 0x10e),(short)param_1[0x44]);
        }
        local_8 = 0xffffffff;
        param_1[0x3e] = iVar7;
        FUN_006e4730(4);
        puVar8 = (undefined4 *)FUN_006cf980();
        (**(code **)*puVar8)(param_1[0x3e]);
        param_1[0x45] = 1;
        break;
      case 0x183:
        local_4c = 0x20;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_4c);
        local_50 = 0x71;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_50);
        FUN_006d7940();
        iVar7 = FUN_00604210();
        iVar7 = *(int *)(iVar7 + 0x208);
        *(short *)((int)param_1 + 0x10e) = (short)piVar9[1];
        iVar2 = piVar9[2];
        *(short *)(param_1 + 0x44) = (short)iVar2;
        if ((iVar7 != 0) &&
           (iVar7 = FUN_00694510(*(undefined2 *)((int)param_1 + 0x10e),(short)iVar2), iVar7 != 0)) {
          param_2 = (int *)FUN_00401370(0x24);
          local_8 = 6;
          if (param_2 == (int *)0x0) {
            iVar7 = 0;
          }
          else {
            FUN_00694510(*(undefined2 *)((int)param_1 + 0x10e),(short)param_1[0x44]);
            iVar7 = FUN_006a1fd0();
            iVar7 = FUN_006e4dc0(*(undefined2 *)((int)param_1 + 0x10e),(short)param_1[0x44],
                                 *(undefined4 *)(iVar7 + 0xb4));
          }
          local_8 = 0xffffffff;
          param_1[0x3e] = iVar7;
          FUN_006e4730(4);
          puVar8 = (undefined4 *)FUN_006cf980();
          (**(code **)*puVar8)(param_1[0x3e]);
          param_1[0x45] = 1;
        }
        break;
      case 0x184:
        fVar1 = (float)param_2[1];
        if (param_2[1] < 0) {
          fVar1 = fVar1 + _DAT_00c48174;
        }
        param_1[0x46] = (int)fVar1;
        break;
      case 0x185:
        iVar7 = param_2[1];
        iVar2 = param_2[2];
        ExceptionList = &local_10;
        FUN_00604210();
        sVar4 = FUN_00691f90(0,(short)iVar7,(short)iVar2);
        param_2 = (int *)0x0;
        cVar3 = FUN_006e3e40(&param_2,(int)(short)(sVar4 + 0x7d1),"..\\InventoryUI.cpp");
        iVar7 = (int)param_2;
        if (cVar3 != '\0') {
          FUN_009c2280(1,0);
          FUN_006d8410(sVar4 + 0x7d1,0);
          *(undefined1 *)(iVar7 + 0x6e) = 1;
        }
        break;
      case 0x186:
        iVar7 = param_2[1];
        iVar2 = param_2[2];
        ExceptionList = &local_10;
        FUN_00604210();
        sVar4 = FUN_00691f90(0,(short)iVar7,(short)iVar2);
        param_2 = (int *)0x0;
        cVar3 = FUN_006e3e40(&param_2,(int)(short)(sVar4 + 0x7d1),"..\\InventoryUI.cpp");
        if (cVar3 != '\0') {
          *(undefined1 *)((int)param_2 + 0x6e) = 0;
          FUN_009c2280(0,1);
          FUN_006d8410(sVar4 + 0x7d1,1);
        }
        break;
      case 0x199:
        if ((param_2[1] == 0) && (param_1[0x3e] != 0)) {
          ExceptionList = &local_10;
          FUN_006cc650();
        }
        break;
      case 0x19a:
        local_44 = 0x20;
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_44);
        local_48 = 0x71;
        (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_48);
        FUN_006d7940();
        *(short *)((int)param_1 + 0x10e) = (short)piVar9[1];
        *(short *)(param_1 + 0x44) = (short)piVar9[2];
        param_2 = (int *)FUN_00401370(0x20);
        local_8 = 5;
        if (param_2 == (int *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_006cec60(*(undefined2 *)((int)param_1 + 0x10e),(short)param_1[0x44]);
        }
        local_8 = 0xffffffff;
        param_1[0x3e] = iVar7;
        FUN_006e4730(4);
        puVar8 = (undefined4 *)FUN_006cf980();
        (**(code **)*puVar8)(param_1[0x3e]);
        param_1[0x45] = 1;
        break;
      case 0x1b4:
        ExceptionList = &local_10;
        FUN_006e0fa0((short)param_2[1],param_2[2]);
      }
    }
  }
  else if (iVar7 == 0x3ea) {
    ExceptionList = &local_10;
    FUN_009bfbd0("INVENTORY");
    (**(code **)(*param_1 + 0x5c))(0);
  }
  else if (iVar7 == 0x3ec) {
    ExceptionList = &local_10;
    FUN_006de620();
  }
  else if (iVar7 == 0x3ed) {
    ExceptionList = &local_10;
    cVar3 = FUN_009bf150();
    if (cVar3 == '\0') {
      local_54 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_54);
    }
    else {
      local_6c = 0x3ea;
      local_68 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&local_6c);
      local_74 = 0x3ea;
      local_70 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_74);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_006e3de0 @ 006e3de0 (85 bytes) ---

uint __thiscall FUN_006e3de0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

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
  pTVar5 = &CButton::RTTI_Type_Descriptor;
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



// --- FUN_006e3e40 @ 006e3e40 (85 bytes) ---

uint __thiscall FUN_006e3e40(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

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
  pTVar5 = &CSlot::RTTI_Type_Descriptor;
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



// --- FUN_006e3ea0 @ 006e3ea0 (52 bytes) ---

undefined4 * __thiscall FUN_006e3ea0(undefined4 *param_1,undefined4 param_2,float param_3)

{
  undefined4 local_c;
  
  *param_1 = param_2;
  local_c = (undefined4)(longlong)ROUND(param_3);
  param_1[1] = local_c;
  return param_1;
}



// --- FUN_006e3ee0 @ 006e3ee0 (46 bytes) ---

undefined4 * __thiscall FUN_006e3ee0(undefined4 *param_1,byte param_2)

{
  *param_1 = CDropAnswerWnd::vftable;
  DAT_00d76c14 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e3f20 @ 006e3f20 (46 bytes) ---

undefined4 * __thiscall FUN_006e3f20(undefined4 *param_1,byte param_2)

{
  *param_1 = CItemBindWnd::vftable;
  DAT_00d76c1c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e3f60 @ 006e3f60 (46 bytes) ---

undefined4 * __thiscall FUN_006e3f60(undefined4 *param_1,byte param_2)

{
  *param_1 = CAddElfWnd::vftable;
  DAT_00d76c24 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e3fa0 @ 006e3fa0 (46 bytes) ---

undefined4 * __thiscall FUN_006e3fa0(undefined4 *param_1,byte param_2)

{
  *param_1 = CAddCharNumWnd::vftable;
  DAT_00d76c28 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e3fe0 @ 006e3fe0 (46 bytes) ---

undefined4 * __thiscall FUN_006e3fe0(undefined4 *param_1,byte param_2)

{
  *param_1 = CRentEquipWnd::vftable;
  DAT_00d76c34 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4020 @ 006e4020 (46 bytes) ---

undefined4 * __thiscall FUN_006e4020(undefined4 *param_1,byte param_2)

{
  *param_1 = CMarkedCheckWnd::vftable;
  DAT_00d76c3c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e4060 @ 006e4060 (46 bytes) ---

undefined4 * __thiscall FUN_006e4060(undefined4 *param_1,byte param_2)

{
  *param_1 = CUseVIPCardDlg::vftable;
  DAT_00d76c44 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e40a0 @ 006e40a0 (46 bytes) ---

undefined4 * __thiscall FUN_006e40a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CGetExpiredDailyAwardWnd::vftable;
  DAT_00d76c48 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006e40e0 @ 006e40e0 (137 bytes) ---

void __fastcall FUN_006e40e0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*param_1 == 0) {
    FUN_004dd294();
  }
  piVar2 = (int *)param_1[1];
  if (*(char *)((int)piVar2 + 0x11) == '\0') {
    iVar3 = *piVar2;
    if (*(char *)(iVar3 + 0x11) == '\0') {
      cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x11);
      iVar4 = *(int *)(iVar3 + 8);
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x11);
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      param_1[1] = iVar3;
      return;
    }
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x11);
    while ((cVar1 == '\0' && (param_1[1] == *piVar2))) {
      param_1[1] = (int)piVar2;
      piVar2 = (int *)piVar2[1];
      cVar1 = *(char *)((int)piVar2 + 0x11);
    }
    if (*(char *)(param_1[1] + 0x11) != '\0') {
      FUN_004dd294();
      return;
    }
    param_1[1] = (int)piVar2;
  }
  else {
    iVar3 = piVar2[2];
    param_1[1] = iVar3;
    if (*(char *)(iVar3 + 0x11) != '\0') {
      FUN_004dd294();
      return;
    }
  }
  return;
}




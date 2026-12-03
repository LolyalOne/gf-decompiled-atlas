// === GrandFantasia.exe FULL DECOMPILE batch_0505.c (funcs 20161..20200 / 52225) ===

// --- FUN_00985830 @ 00985830 (82 bytes) ---

undefined4 __thiscall
FUN_00985830(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  if (((5999 < param_3) && (param_3 <= *(int *)(param_1 + 0xb4))) && (param_4 == 2)) {
    if (*(int *)(param_5 + 4) == 2) {
      iVar1 = FUN_009c0700(param_3);
      if (iVar1 != 0) {
        *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(iVar1 + 0x1c);
        *(undefined4 *)(param_5 + 0x48) = 0;
      }
    }
    return 1;
  }
  return 1;
}



// --- FUN_00985890 @ 00985890 (69 bytes) ---

uint FUN_00985890(undefined4 param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_00604250(param_1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 4))();
    if (iVar3 == 0x33) {
      bVar1 = (**(code **)(*piVar2 + 4))();
      return ~-(uint)((bVar1 & 0x33) != 0x33) & (uint)piVar2;
    }
  }
  return 0;
}



// --- FUN_009858e0 @ 009858e0 (182 bytes) ---

void __thiscall FUN_009858e0(int param_1,int param_2,short param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x108);
  if (param_2 < 0) {
    iVar2 = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0x104);
    iVar3 = param_3 + iVar1;
    if (iVar3 <= iVar2) {
      *(int *)(param_1 + 0x108) = iVar3;
      goto LAB_00985922;
    }
    param_2 = (iVar1 - iVar2) * (int)*(short *)(param_1 + 0xa8);
  }
  else {
    iVar2 = iVar1 - param_3;
    if (iVar2 < 0) {
      param_2 = *(short *)(param_1 + 0xa8) * iVar1;
      *(undefined4 *)(param_1 + 0x108) = 0;
      goto LAB_00985922;
    }
  }
  *(int *)(param_1 + 0x108) = iVar2;
LAB_00985922:
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0x108));
  FUN_009d42e0();
  if (iVar1 != *(int *)(param_1 + 0x108)) {
    local_c = 0;
    local_8 = param_2;
    (**(code **)(**(int **)(param_1 + 0xb8) + 0xc))(&local_c);
    FUN_00985660();
  }
  return;
}



// --- FUN_009859a0 @ 009859a0 (33 bytes) ---

undefined4 FUN_009859a0(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x1f4c) {
    FUN_009857b0(param_2);
  }
  return 1;
}



// --- FUN_009859d0 @ 009859d0 (90 bytes) ---

undefined4 __thiscall FUN_009859d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
    if (((iVar1 == 2) || (iVar1 == 0x1f4c)) ||
       ((100 < iVar1 && (iVar1 <= *(int *)(param_1 + 0xb4))))) {
      iVar1 = param_2;
      if (param_2 < 0) {
        iVar1 = -param_2;
      }
      FUN_009858e0(*(short *)(param_1 + 0xa8) * param_2,iVar1);
    }
    return 1;
  }
  return 0;
}



// --- FUN_00985a30 @ 00985a30 (232 bytes) ---

void __fastcall FUN_00985a30(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  piVar3 = (int *)FUN_00604250(*(undefined4 *)(param_1 + 0x13c));
  if (((((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 4))(), iVar4 == 0x33)) &&
       (bVar1 = (**(code **)(*piVar3 + 4))(), (bVar1 & 0x33) == 0x33)) &&
      ((*(char *)(param_1 + 0x140) == '\0' && (*(short *)(param_1 + 0xf8) != 4)))) &&
     (((*(short *)(param_1 + 0xf8) == 1 &&
       (uVar2 = *(ushort *)(*(int *)(param_1 + 0xec) + 0x4c), uVar2 != 0)) ||
      (uVar2 = *(ushort *)(*(int *)(param_1 + 0xec) + 0xcc), uVar2 != 0)))) {
    uVar5 = FUN_00688bf0();
    if (uVar5 != uVar2) {
      return;
    }
    uVar6 = FUN_005f96d0(0x31e);
    FUN_009c15e0(uVar6);
    return;
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    FUN_009c15e0(iVar4 + 4);
    return;
  }
  FUN_009c15e0(*(undefined4 *)(iVar4 + 4));
  return;
}



// --- FUN_00985b20 @ 00985b20 (1254 bytes) ---

undefined4 __thiscall FUN_00985b20(int *param_1,int param_2)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar5 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar5 < 0x2329) {
    if (iVar5 == 9000) {
      if (((((short)param_1[0x3e] == 4) && (iVar5 = FUN_00985890(param_1[0x4f]), iVar5 != 0)) &&
          (uVar1 = *(ushort *)(param_1[0x3b] + 0xcc), uVar1 != 0)) &&
         (uVar3 = FUN_00688bf0(), uVar3 == uVar1)) {
        FUN_00604210();
        cVar2 = FUN_0067e650();
        if (cVar2 == '\0') {
          FUN_00635190(*(undefined4 *)(iVar5 + 4));
        }
        *(undefined1 *)(param_1 + 0x4d) = 1;
        local_8 = *(undefined4 *)param_1[0x3b];
        local_c = 0x3e;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_c);
        return 1;
      }
      FUN_006d1f20();
      local_14 = 0x3ea;
      local_10 = 1;
      puVar7 = &local_14;
LAB_00985fee:
      (**(code **)(*DAT_00d76b9c + 0x10))(0x15,puVar7);
      return 1;
    }
    if (iVar5 == 0x1f4a) {
      FUN_009858e0((int)(short)param_1[0x2a],1);
      return 1;
    }
    if (iVar5 == 0x1f4b) {
      FUN_009858e0(-(int)(short)param_1[0x2a],1);
      return 1;
    }
  }
  else {
    if (iVar5 == 0x238c) {
      iVar5 = FUN_00985890(param_1[0x4f]);
      if ((iVar5 != 0) && ((char)param_1[0x50] == '\0')) {
        if (((short)param_1[0x3e] == 1) && (uVar1 = *(ushort *)(param_1[0x3b] + 0x4c), uVar1 != 0))
        {
          uVar3 = FUN_00688bf0();
          if (uVar3 == uVar1) {
            FUN_00604210();
            cVar2 = FUN_0067e650();
            if (cVar2 == '\0') {
              FUN_00635190(*(undefined4 *)(iVar5 + 4));
            }
            *(undefined1 *)(param_1 + 0x4d) = 1;
            FUN_009c0f00(3);
            return 1;
          }
        }
        else {
          uVar1 = *(ushort *)(param_1[0x3b] + 0xcc);
          if ((uVar1 != 0) && (uVar3 = FUN_00688bf0(), uVar3 == uVar1)) {
            FUN_00604210();
            cVar2 = FUN_0067e650();
            if (cVar2 == '\0') {
              FUN_00635190(*(undefined4 *)(iVar5 + 4));
            }
            *(undefined1 *)(param_1 + 0x4d) = 1;
            FUN_009c0f00(3);
            if ((short)param_1[0x3e] != 4) {
              return 1;
            }
            local_40 = *(undefined4 *)param_1[0x3b];
            local_44 = 0x3e;
            (**(code **)(*DAT_00d76b9c + 0x10))(0x13,&local_44);
            return 1;
          }
        }
      }
      FUN_006d1f20();
      local_4c = 0x3ea;
      local_48 = 1;
      puVar7 = &local_4c;
      goto LAB_00985fee;
    }
    if (iVar5 == 0x23f0) {
      if ((short)param_1[0x3e] == 1) {
        FUN_006391b0(0xffff);
        local_34 = 0x3ea;
        local_30 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_34);
        FUN_006d1f20();
        return 1;
      }
      iVar5 = param_1[0x2c];
      if (iVar5 == 6000) {
        FUN_006391b0(0xffff);
        return 1;
      }
      if ((6000 < iVar5) && (0 < param_1[0x3f])) {
        FUN_006391b0((short)param_1[0x3f]);
        return 1;
      }
      if (iVar5 < 0x1771) {
        return 1;
      }
      if (-1 < param_1[0x3f]) {
        return 1;
      }
      local_38 = FUN_005f96d0(0x2406);
      local_3c = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_3c);
      (**(code **)(*DAT_00d76b9c + 0x80))(2);
      return 1;
    }
  }
  if ((*(byte *)(DAT_00d71368 + 0x24) & 0x20) == 0) {
    if (((5999 < iVar5) && (iVar5 <= param_1[0x2c])) && ((short)param_1[0x3e] == 2)) {
      iVar8 = 6000;
      if (5999 < param_1[0x2c]) {
        do {
          uVar12 = 0;
          pTVar11 = &CSlot::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar4 = FUN_009c0700(iVar8);
          iVar6 = ___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
          if (iVar6 != 0) {
            FUN_009c1790();
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 <= param_1[0x2c]);
      }
      uVar12 = 0;
      pTVar11 = &CSlot::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      uVar4 = FUN_009c0700(iVar5);
      iVar5 = ___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
      if (iVar5 != 0) {
        FUN_009c2810();
        FUN_009c1780();
        param_1[0x3f] = *(int *)(iVar5 + 0x1c);
        return 1;
      }
    }
  }
  else if ((5999 < iVar5) && (iVar5 <= param_1[0x2c])) {
    uVar12 = 0;
    pTVar11 = &CSlot::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    uVar4 = FUN_009c0700(iVar5);
    iVar5 = ___RTDynamicCast(uVar4,uVar9,pTVar10,pTVar11,uVar12);
    if (iVar5 != 0) {
      local_18 = *(undefined4 *)(iVar5 + 0x1c);
      local_1c = 0x101;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_1c);
      iVar5 = (**(code **)(*param_1 + 0x20))();
      local_20 = *(undefined4 *)(iVar5 + 4);
      local_24 = *(undefined4 *)(iVar5 + 8);
      local_28 = &local_24;
      local_2c = 0x48;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x62,&local_2c);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00986010 @ 00986010 (223 bytes) ---

undefined4 * __fastcall FUN_00986010(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c189c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CCursorFrameWnd::vftable;
  local_8 = 0;
  FUN_009962f0();
  *param_1 = CQuestWnd::vftable;
  param_1[0x29] = CQuestWnd::vftable;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3b] = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0xffff;
  param_1[0x3f] = 0xffffffff;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x4c] = 0xf;
  param_1[0x4b] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x50) = 1;
  FUN_009c0290(0x15);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009860f0 @ 009860f0 (148 bytes) ---

void __fastcall FUN_009860f0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c189d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CQuestWnd::vftable;
  param_1[0x29] = CQuestWnd::vftable;
  local_8 = 0;
  if (0xf < (uint)param_1[0x4c]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x47]);
  }
  param_1[0x4c] = 0xf;
  param_1[0x4b] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  FUN_00996320();
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00986190 @ 00986190 (319 bytes) ---

void __fastcall FUN_00986190(int param_1)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  char *pcVar6;
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c189e8;
  local_10 = ExceptionList;
  pcVar2 = *(code **)(**(int **)(param_1 + 0xd0) + 0x38);
  if (*(short *)(param_1 + 0xf8) == 4) {
    ExceptionList = &local_10;
    (*pcVar2)(0);
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  (*pcVar2)(1);
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar6 = (char *)(iVar3 + 4);
  }
  else {
    pcVar6 = *(char **)(iVar3 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  pcVar4 = pcVar6;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
  local_8 = 0;
  FUN_009c0f00(0);
  if (*(short *)(param_1 + 0xf8) == 1) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x15a);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
  }
  else if (*(short *)(param_1 + 0xf8) == 3) {
    FUN_009c0f00(3);
  }
  pppuVar5 = (undefined4 ***)local_28[0];
  if (local_14 < 0x10) {
    pppuVar5 = local_28;
  }
  FUN_009c15e0(pppuVar5);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009862e0 @ 009862e0 (367 bytes) ---

void __fastcall FUN_009862e0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 ***pppuVar5;
  char *pcVar6;
  undefined1 local_68 [4];
  uint local_64;
  undefined4 local_54;
  uint local_50;
  undefined1 local_4c [4];
  undefined4 **local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18a0a;
  local_10 = ExceptionList;
  if (*(short *)(param_1 + 0xf8) == 1) {
    uVar2 = *(undefined2 *)(*(int *)(param_1 + 0xec) + 0x4c);
  }
  else {
    uVar2 = *(undefined2 *)(*(int *)(param_1 + 0xec) + 0xcc);
  }
  ExceptionList = &local_10;
  local_14 = param_1;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x48))(uVar2);
  if (iVar3 == 0) {
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  }
  else {
    if (*(uint *)(iVar3 + 0x20) < 0x10) {
      pcVar6 = (char *)(iVar3 + 0xc);
    }
    else {
      pcVar6 = *(char **)(iVar3 + 0xc);
    }
    local_34 = 0xf;
    local_38 = 0;
    local_48[0] = (undefined4 **)((uint)local_48[0] & 0xffffff00);
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar6,(int)pcVar4 - (int)(pcVar6 + 1));
    local_8 = 0;
    local_50 = 0xf;
    local_54 = 0;
    local_64 = local_64 & 0xffffff00;
    FUN_004096a0(&DAT_00c538ac,1);
    local_8._0_1_ = 1;
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    FUN_004096a0(&DAT_00c455b4,1);
    local_8._0_1_ = 2;
    FUN_004fef10(local_4c,local_30,local_68);
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c);
    }
    local_18 = 0xf;
    local_1c = 0;
    local_2c = local_2c & 0xffffff00;
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_64);
    }
    pppuVar5 = (undefined4 ***)local_48[0];
    if (local_34 < 0x10) {
      pppuVar5 = local_48;
    }
    (**(code **)(**(int **)(local_14 + 0xe4) + 0x48))(pppuVar5,DAT_00d44290,1);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00986470 @ 00986470 (417 bytes) ---

void __fastcall FUN_00986470(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 ***pppuVar4;
  char *pcVar5;
  int local_70;
  int local_60;
  undefined4 **local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 **local_18;
  undefined4 **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18a2f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2520);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar5 = (char *)(iVar2 + 4);
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 **)((uint)local_50[0] & 0xffffff00);
  pcVar3 = pcVar5;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar5,(int)pcVar3 - (int)(pcVar5 + 1));
  local_8 = 0;
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 1;
  FUN_004ff490(&DAT_00c9a770);
  iVar2 = *(int *)(param_1 + 0xec);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (*(uint *)(iVar2 + 0x1c) < 0x10) {
    local_14 = (undefined4 **)(iVar2 + 8);
  }
  else {
    local_14 = *(undefined4 ***)(iVar2 + 8);
  }
  FUN_0084c690(&local_14);
  pppuVar4 = (undefined4 ***)local_50[0];
  if (local_3c < 0x10) {
    pppuVar4 = local_50;
  }
  FUN_004fef90(local_38,pppuVar4);
  local_14 = local_34[0];
  if (local_20 < 0x10) {
    local_14 = local_34;
  }
  local_18 = (undefined4 **)0x3;
  (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
  local_18 = local_34[0];
  if (local_20 < 0x10) {
    local_18 = local_34;
  }
  local_1c = 0xd2;
  local_14 = (undefined4 **)0xffff;
  (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_1c);
  if (local_60 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_60);
  }
  if (local_70 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_70);
  }
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00986620 @ 00986620 (487 bytes) ---

void __fastcall FUN_00986620(int *param_1)

{
  char cVar1;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[0x3b] == 0) {
    FUN_004fe8f0(0,"Can\'t Show this Window-m_pkMissionList=NULL","UI.log","..\\QuestWnd.cpp",0x273)
    ;
    return;
  }
  cVar1 = FUN_009bf150();
  if (cVar1 == '\0') {
    local_8 = 0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x15,&local_8);
  }
  else {
    param_1[0x42] = 0;
    param_1[0x2b] = 500;
    param_1[0x2c] = 6000;
    param_1[0x2d] = 7000;
    param_1[0x3f] = -1;
    local_8 = *(undefined4 *)(*(int *)(param_1[0x3a] + 8) + 0x10);
    local_c = *(undefined4 *)(*(int *)(param_1[0x2e] + 8) + 0xc);
    (**(code **)(param_1[0x29] + 0x80))(&local_c);
  }
  if (((short)param_1[0x3e] == 1) && ((*(byte *)(param_1[0x3b] + 0x24) & 8) != 0)) {
    param_1[0x4f] = 0;
  }
  if ((short)param_1[0x3e] == 4) {
    *(undefined1 *)(param_1 + 0x50) = 0;
    FUN_00986470();
  }
  FUN_00985a30();
  FUN_00986190();
  FUN_009862e0();
  local_14 = *(int *)(*(int *)(param_1[0x2e] + 8) + 0xc) + 6;
  local_10 = *(undefined4 *)(*(int *)(param_1[0x3a] + 8) + 0x10);
  local_8 = 0;
  cVar1 = FUN_006d6e20(&local_8,5,"..\\QuestWnd.cpp");
  if (cVar1 != '\0') {
    FUN_0099a450(&local_14,(short)param_1[0x3e],param_1[0x3b],local_8);
  }
  FUN_00985710();
  if ((short)param_1[0x3e] == 4) {
    (**(code **)param_1[0x29])(500,param_1[0x2b],*(int *)(param_1[0x3a] + 8) + 0xc,param_1[0x2e]);
  }
  else {
    FUN_00985660();
  }
  if ((param_1[0x44] == 0) && (param_1[0x45] == 0)) {
    FUN_009bfcb0();
    return;
  }
  (**(code **)(*param_1 + 0x1c))(param_1 + 0x44,0);
  return;
}



// --- FUN_00986810 @ 00986810 (42 bytes) ---

void __fastcall FUN_00986810(int param_1)

{
  FUN_00985a30();
  FUN_00986190();
  FUN_009862e0();
  if (*(short *)(param_1 + 0xf8) == 4) {
    FUN_00986470();
    return;
  }
  return;
}



// --- FUN_00986840 @ 00986840 (364 bytes) ---

undefined4 __thiscall FUN_00986840(int *param_1,int *param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = *param_2;
  if (iVar4 < 0x49) {
    if (iVar4 == 0x48) {
      param_1[0x44] = *(int *)param_2[1];
      param_1[0x45] = *(int *)(param_2[1] + 4);
      return 1;
    }
    if (iVar4 == 0x39) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*(undefined4 *)(param_2[1] + 0x14));
      param_1[0x3b] = iVar4;
      if (iVar4 != 0) {
        uVar1 = *(undefined2 *)(param_2[1] + 0x10);
        param_1[0x3c] = iVar4 + 0x4c;
        *(undefined2 *)(param_1 + 0x3e) = uVar1;
        param_1[0x3d] = iVar4 + 0xcc;
        FUN_00986620();
        return 1;
      }
      uVar5 = FUN_004fea80("QuestWnd-Can\'t find MissionID[%d]",*(undefined4 *)(param_2[1] + 0x14),
                           "UI.log","..\\QuestWnd.cpp",0x250);
      FUN_004fe8f0(0,uVar5);
      return 1;
    }
    if (iVar4 == 0x3b) {
      param_1[0x4f] = param_2[1];
      return 1;
    }
    if (iVar4 == 0x3c) {
      *(char *)(param_1 + 0x50) = (char)param_2[1];
      return 1;
    }
  }
  else if (iVar4 == 0x3e9) {
    pcVar2 = *(code **)(*param_1 + 0x5c);
    param_1[0x3f] = -1;
    (*pcVar2)(1);
  }
  else if (iVar4 == 0x3ea) {
    cVar3 = (**(code **)(*DAT_00d76b9c + 0x14))(0x15);
    if (cVar3 != '\0') {
      if (((char)param_1[0x4d] == '\0') && ((char)param_2[1] != '\0')) {
        FUN_006341b0(0xffffffff);
      }
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  else if (iVar4 == 0x3ec) {
    FUN_00986620();
    return 1;
  }
  return 1;
}



// --- FUN_009869b0 @ 009869b0 (11 bytes) ---

void FUN_009869b0(void)

{
  FUN_009869c0();
  return;
}



// --- FUN_009869c0 @ 009869c0 (30 bytes) ---

undefined4 __thiscall FUN_009869c0(undefined4 param_1,byte param_2)

{
  FUN_009860f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009869f0 @ 009869f0 (46 bytes) ---

undefined4 * __thiscall FUN_009869f0(undefined4 *param_1,byte param_2)

{
  *param_1 = CInviteRequest::vftable;
  DAT_00d77944 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00986a30 @ 00986a30 (9 bytes) ---

void FUN_00986a30(void)

{
  FUN_009bfd00();
  return;
}



// --- FUN_00986a40 @ 00986a40 (103 bytes) ---

undefined4 FUN_00986a40(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 - 0x1f41U < 0x1a5) {
    *param_2 = 4;
    return 1;
  }
  iVar1 = 0x138a;
  do {
    if (iVar1 == param_1) {
      *param_2 = 1;
      return 1;
    }
    iVar1 = iVar1 + 100;
  } while (iVar1 < 0x14b7);
  if (param_1 - 0x2711U < 0x191) {
    *param_2 = 6;
    return 1;
  }
  return 0;
}



// --- FUN_00986ab0 @ 00986ab0 (62 bytes) ---

void FUN_00986ab0(void)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x6d);
  if (cVar1 != '\0') {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6d,&local_c);
  }
  return;
}



// --- FUN_00986af0 @ 00986af0 (1210 bytes) ---

void __thiscall FUN_00986af0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  
  iVar3 = (param_2 + 0x32) * 100;
  if (*(int *)(param_1 + 4) == 0) {
    bVar5 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CText::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar3);
    iVar4 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 0x108) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar3);
    }
    bVar5 = *(int *)(param_1 + 0x108) != 0;
  }
  iVar3 = param_2 * 100;
  if (*(int *)(param_1 + 4) == 0) {
    bVar6 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CText::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x1389);
    iVar4 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 0x114) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar3 + 0x1389);
    }
    bVar6 = *(int *)(param_1 + 0x114) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar7 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CPicture::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x138a);
    iVar4 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 0x118) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar3 + 0x138a);
    }
    bVar7 = *(int *)(param_1 + 0x118) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar8 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CText::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x138b);
    iVar4 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 0x10c) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar3 + 0x138b);
    }
    bVar8 = *(int *)(param_1 + 0x10c) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar9 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x138c);
    iVar4 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 0x100) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar3 + 0x138c);
    }
    bVar9 = *(int *)(param_1 + 0x100) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar10 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CText::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x138d);
    iVar4 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 0x110) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar3 + 0x138d);
    }
    bVar10 = *(int *)(param_1 + 0x110) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar11 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x138e);
    iVar4 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 0x104) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar3 + 0x138e);
    }
    bVar11 = *(int *)(param_1 + 0x104) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar12 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CPicture::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar3 + 100);
    iVar4 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 0x11c) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar3 + 100);
    }
    bVar12 = *(int *)(param_1 + 0x11c) != 0;
  }
  iVar4 = (param_2 + 0x5a) * 100;
  if (*(int *)(param_1 + 4) == 0) {
    bVar13 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CPicture::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar4);
    iVar1 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 0x124) = iVar1;
    if (iVar1 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar4);
    }
    bVar13 = *(int *)(param_1 + 0x124) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar14 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CText::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x2332);
    iVar4 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 0x130) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar3 + 0x2332);
    }
    bVar14 = *(int *)(param_1 + 0x130) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar15 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CText::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x233c);
    iVar4 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 300) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar3 + 0x233c);
    }
    bVar15 = *(int *)(param_1 + 300) != 0;
  }
  if (*(int *)(param_1 + 4) == 0) {
    bVar16 = false;
  }
  else {
    uVar20 = 0;
    pTVar19 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar17 = 0;
    uVar2 = FUN_009c0700(iVar3 + 0x235a);
    iVar4 = ___RTDynamicCast(uVar2,uVar17,pTVar18,pTVar19,uVar20);
    *(int *)(param_1 + 0x128) = iVar4;
    if (iVar4 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",iVar3 + 0x235a);
    }
    bVar16 = *(int *)(param_1 + 0x128) != 0;
  }
  if ((bool)(bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13 & bVar14 &
             bVar15 & bVar16)) {
    (**(code **)(**(int **)(param_1 + 0x108) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x114) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x118) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x100) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x110) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x104) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x11c) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x124) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x130) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 300) + 0x38))(0);
    (**(code **)(**(int **)(param_1 + 0x128) + 0x38))(0);
  }
  return;
}



// --- FUN_00986fb0 @ 00986fb0 (459 bytes) ---

undefined4 __thiscall FUN_00986fb0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  iVar1 = *(int *)(*(int *)(param_2 + 8) + 4);
  param_2 = 0;
  iVar4 = 0x1389;
  do {
    if (((iVar4 + -1 <= iVar1) && (iVar1 <= iVar4 + 5)) && (*(int *)(param_1 + 4) != 0)) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar4);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\TeamWnd.cpp",iVar4);
        goto LAB_00987042;
      }
LAB_00987165:
      param_2 = *(undefined4 *)(iVar3 + 0x1c);
      break;
    }
LAB_00987042:
    if (((iVar4 + -0x1325 <= iVar1) && (iVar1 <= iVar4 + -0x1325)) && (*(int *)(param_1 + 4) != 0))
    {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar4);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 != 0) {
        param_2 = *(undefined4 *)(iVar3 + 0x1c);
        break;
      }
      FUN_009bfc70("..\\TeamWnd.cpp",iVar4);
    }
    if (((iVar4 + -0x1324 <= iVar1) && (iVar1 <= iVar4 + -0x1324)) && (*(int *)(param_1 + 4) != 0))
    {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar4);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 != 0) {
        param_2 = *(undefined4 *)(iVar3 + 0x1c);
        break;
      }
      FUN_009bfc70("..\\TeamWnd.cpp",iVar4);
    }
    if (((iVar4 + 3999 <= iVar1) && (iVar1 < iVar4 + 0x1003)) && (*(int *)(param_1 + 4) != 0)) {
      uVar8 = 0;
      pTVar7 = &CText::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar2 = FUN_009c0700(iVar4 + 0xfa9);
      iVar3 = ___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar3 != 0) goto LAB_00987165;
      FUN_009bfc70("..\\TeamWnd.cpp",iVar4 + 0xfa9);
    }
    iVar4 = iVar4 + 100;
  } while (iVar4 < 0x1519);
  FUN_00611b40(param_2);
  return 1;
}



// --- FUN_00987190 @ 00987190 (77 bytes) ---

void FUN_00987190(void)

{
  char cVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0x6d);
  if (cVar1 != '\0') {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6d,&local_c);
  }
  (**(code **)(*DAT_00d76b9c + 8))(0x6d);
  return;
}



// --- FUN_009871e0 @ 009871e0 (124 bytes) ---

uint __thiscall FUN_009871e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0xc0);
  iVar1 = *piVar3;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xc0);
    if (param_1 == -0xbc) {
      piVar3 = (int *)FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return (uint)piVar3 & 0xffffff00;
    }
    if (param_1 == -0xbc) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0xc0)) {
      FUN_004dd294();
    }
    if (param_2 == *(int *)(*(int *)(iVar1 + 0x10) + 4)) break;
    piVar3 = (int *)FUN_00b36cd0();
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



// --- FUN_00987260 @ 00987260 (142 bytes) ---

undefined4 __thiscall FUN_00987260(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 0xc0);
  do {
    iVar2 = *(int *)(param_1 + 0xc0);
    if (param_1 == -0xbc) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return 0;
    }
    if (param_1 == -0xbc) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0xc0)) {
      FUN_004dd294();
    }
    if (param_2 == *(int *)(*(int *)(iVar1 + 0x10) + 4)) {
      if (iVar1 == *(int *)(param_1 + 0xc0)) {
        FUN_004dd294();
      }
      if (**(short **)(iVar1 + 0x10) != 3) {
        return 1;
      }
    }
    FUN_00b36cd0();
  } while( true );
}



// --- FUN_009872f0 @ 009872f0 (201 bytes) ---

uint __thiscall FUN_009872f0(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  
  uVar1 = param_1 + 0xbc;
  iVar3 = **(int **)(param_1 + 0xc0);
  while( true ) {
    iVar7 = *(int *)(param_1 + 0xc0);
    uVar4 = uVar1;
    if (uVar1 == 0) {
      uVar4 = FUN_004dd294();
    }
    if (iVar3 == iVar7) {
      return uVar4 & 0xffffff00;
    }
    if (uVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(param_1 + 0xc0)) {
      FUN_004dd294();
    }
    pcVar9 = (char *)(*(int *)(iVar3 + 0x10) + 8);
    pcVar5 = pcVar9;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    uVar6 = (int)pcVar5 - (*(int *)(iVar3 + 0x10) + 9);
    uVar4 = *(uint *)(param_2 + 0x14);
    uVar8 = uVar4;
    if (uVar6 <= uVar4) {
      uVar8 = uVar6;
    }
    if (*(uint *)(param_2 + 0x18) < 0x10) {
      iVar7 = param_2 + 4;
    }
    else {
      iVar7 = *(int *)(param_2 + 4);
    }
    iVar7 = FUN_004fe2e0(iVar7,pcVar9,uVar8);
    if (((iVar7 == 0) && (uVar6 <= uVar4)) && (uVar4 == uVar6)) break;
    FUN_00b36cd0();
  }
  return 1;
}



// --- FUN_009873c0 @ 009873c0 (135 bytes) ---

undefined4 __thiscall FUN_009873c0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 0xc0);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xc0);
    if (param_1 == -0xbc) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return 0;
    }
    if (param_1 == -0xbc) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0xc0)) {
      FUN_004dd294();
    }
    if (param_2 == *(int *)(*(int *)(iVar1 + 0x10) + 4)) break;
    FUN_00b36cd0();
  }
  if (iVar1 == *(int *)(param_1 + 0xc0)) {
    FUN_004dd294();
  }
  return *(undefined4 *)(iVar1 + 0x10);
}



// --- FUN_00987450 @ 00987450 (80 bytes) ---

void FUN_00987450(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((-1 < param_1) && (iVar1 = FUN_009873c0(param_1), iVar1 != 0)) {
    if (*(short *)(iVar1 + 0x34) != (short)param_2) {
      *(short *)(iVar1 + 0x34) = (short)param_2;
      param_2 = 0xda;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&param_2);
    }
    *(undefined4 *)(iVar1 + 0x38) = param_3;
    *(undefined4 *)(iVar1 + 0x3c) = param_4;
  }
  return;
}



// --- FUN_009874a0 @ 009874a0 (362 bytes) ---

void __thiscall FUN_009874a0(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 == 0) {
    iVar3 = FUN_00604210();
    FUN_00611b40(*(undefined4 *)(iVar3 + 0x114));
    return;
  }
  iVar3 = **(int **)(param_1 + 0xc0);
  while( true ) {
    iVar1 = *(int *)(param_1 + 0xc0);
    if (param_1 == -0xbc) {
      FUN_004dd294();
    }
    if (iVar3 == iVar1) {
      return;
    }
    if (param_1 == -0xbc) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(param_1 + 0xc0)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(iVar3 + 0x10);
    if ((iVar1 != 0) && ((int)*(short *)(iVar1 + 0x54) == param_2 + -1)) break;
    FUN_00b36cd0();
  }
  iVar4 = FUN_00604210();
  if (*(int *)(iVar1 + 4) == *(int *)(iVar4 + 0x114)) {
    uVar5 = FUN_004fea80("Error:SelectTeamMember,UIPos[%hd]",param_2 + -1,"UI.log","..\\TeamWnd.cpp"
                         ,0x4cd);
    FUN_004fe8f0(0,uVar5);
    iVar4 = **(int **)(param_1 + 0xc0);
    while( true ) {
      iVar2 = *(int *)(param_1 + 0xc0);
      if (param_1 == -0xbc) {
        FUN_004dd294();
      }
      if (iVar4 == iVar2) break;
      if (iVar3 == *(int *)(param_1 + 0xc0)) {
        FUN_004dd294();
      }
      uVar5 = FUN_004fea80("Error:SelectTeamMember,UIPos[%hd], MemberName[%s]",
                           (int)*(short *)(*(int *)(iVar3 + 0x10) + 0x54),*(int *)(iVar3 + 0x10) + 8
                           ,"UI.log","..\\TeamWnd.cpp",0x4d1);
      FUN_004fe8f0(0,uVar5);
      FUN_00b36cd0();
    }
  }
  FUN_00611b40(*(undefined4 *)(iVar1 + 4));
  return;
}



// --- FUN_00987610 @ 00987610 (32 bytes) ---

undefined2 FUN_00987610(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_009873c0(param_1);
  if (iVar1 != 0) {
    return *(undefined2 *)(iVar1 + 0x54);
  }
  return 0xffff;
}



// --- FUN_00987630 @ 00987630 (405 bytes) ---

void FUN_00987630(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char ****ppppcVar5;
  int iVar6;
  char ****ppppcVar7;
  char *pcVar8;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  char ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18a5b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar2 = (undefined4 *)FUN_00401370(0xd0);
  local_8 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    local_14 = puVar2;
    FUN_009ce420();
    *puVar2 = CInvitByNameDlg::vftable;
  }
  local_8 = 0xffffffff;
  if (puVar2 != (undefined4 *)0x0) {
    local_18 = 0;
    local_14 = (undefined4 *)0x0;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a0);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (char ***)((uint)local_30[0] & 0xffffff00);
    pcVar4 = pcVar8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
    local_8 = 1;
    ppppcVar7 = (char ****)local_30[0];
    if (local_1c < 0x10) {
      ppppcVar7 = local_30;
    }
    local_38 = 0xf;
    local_3c = 0;
    local_4c = local_4c & 0xffffff00;
    ppppcVar5 = ppppcVar7;
    do {
      cVar1 = *(char *)ppppcVar5;
      ppppcVar5 = (char ****)((int)ppppcVar5 + 1);
    } while (cVar1 != '\0');
    FUN_004096a0(ppppcVar7,(int)ppppcVar5 - (int)((int)ppppcVar7 + 1));
    local_8._0_1_ = 2;
    FUN_009d02a0(local_50,&local_18,3,0,2,0,0,0);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_4c);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    FUN_009ce5a0(iVar3,iVar6,0);
    FUN_009ce3e0(0xc);
    FUN_009ce170();
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009877d0 @ 009877d0 (844 bytes) ---

void __fastcall FUN_009877d0(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char ****ppppcVar9;
  char *pcVar10;
  char ****ppppcVar11;
  undefined4 ****ppppuVar12;
  CHAR local_17c [264];
  undefined4 ***local_74 [4];
  undefined4 local_64;
  uint local_60;
  undefined1 local_5c [4];
  uint local_58;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18a90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0xb4) = 1;
  local_1c = param_1;
  puVar3 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_14 = *(undefined4 *)(param_1 + 0xa8);
    uVar1 = *(undefined1 *)(param_1 + 0xb4);
    local_18 = puVar3;
    FUN_009ce420();
    *(undefined1 *)(puVar3 + 0x35) = uVar1;
    *puVar3 = CInviteRequest::vftable;
    puVar3[0x34] = local_14;
    DAT_00d77944 = puVar3;
    local_18 = puVar3;
  }
  if (local_18 != (undefined4 *)0x0) {
    local_40 = 0;
    local_3c = 0;
    local_60 = 0xf;
    local_64 = 0;
    local_74[0] = (undefined4 ***)((uint)local_74[0] & 0xffffff00);
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    wsprintfA(local_17c,"%d",(int)*(short *)(param_1 + 0xb0));
    if (*(short *)(param_1 + 0xb2) == 0) {
      iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x50);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar10 = (char *)(iVar4 + 4);
      }
      else {
        pcVar10 = *(char **)(iVar4 + 4);
      }
      pcVar5 = pcVar10;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar10,(int)pcVar5 - (int)(pcVar10 + 1));
    }
    else {
      uVar6 = FUN_006d31d0(local_5c,(int)*(short *)(param_1 + 0xb2));
      local_8._0_1_ = 2;
      FUN_004095b0(uVar6,0,0xffffffff);
      local_8._0_1_ = 1;
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58);
      }
    }
    local_14 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b70);
    if (*(uint *)(local_14 + 0x18) < 0x10) {
      local_14 = local_14 + 4;
    }
    else {
      local_14 = *(int *)(local_14 + 4);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28e);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    ppppuVar12 = (undefined4 ****)local_74[0];
    if (local_60 < 0x10) {
      ppppuVar12 = local_74;
    }
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a6);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    iVar8 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    if (*(uint *)(iVar8 + 0x18) < 0x10) {
      iVar8 = iVar8 + 4;
    }
    else {
      iVar8 = *(int *)(iVar8 + 4);
    }
    pcVar5 = (char *)FUN_004fea80("%s:%s%s%s:%s%s%s:%s%s%s",iVar8,local_17c,&DAT_00c455b4,iVar7,
                                  ppppuVar12,&DAT_00c455b4,iVar4,*(undefined4 *)(local_1c + 0xac),
                                  &DAT_00c455b4,local_14);
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
    pcVar10 = pcVar5;
    do {
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar5,(int)pcVar10 - (int)(pcVar5 + 1));
    local_8._0_1_ = 3;
    ppppcVar11 = (char ****)local_34[0];
    if (local_20 < 0x10) {
      ppppcVar11 = local_34;
    }
    local_44 = 0xf;
    local_48 = 0;
    local_58 = local_58 & 0xffffff00;
    ppppcVar9 = ppppcVar11;
    do {
      cVar2 = *(char *)ppppcVar9;
      ppppcVar9 = (char ****)((int)ppppcVar9 + 1);
    } while (cVar2 != '\0');
    FUN_004096a0(ppppcVar11,(int)ppppcVar9 - (int)((int)ppppcVar11 + 1));
    puVar3 = local_18;
    local_8._0_1_ = 4;
    FUN_009d02a0(local_5c,&local_40,3,0,8,0,0,0);
    local_8 = CONCAT31(local_8._1_3_,3);
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    FUN_009ce5a0(iVar4,iVar7,0);
    FUN_009ce170();
    *(undefined1 *)((int)puVar3 + 0xbe) = 0;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
    if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_74[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00987b30 @ 00987b30 (415 bytes) ---

undefined4 FUN_00987b30(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18aa2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if (*(int *)(iVar2 + 8) == 0) {
    ExceptionList = local_10;
    return 1;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 4);
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  local_8 = 0;
  param_1 = 0;
  iVar4 = 100;
  while (((iVar2 < iVar4 + 0x1324 || (iVar4 + 0x132a < iVar2)) ||
         (cVar1 = FUN_006d6e20(&param_1,iVar4 + 0x1325,"..\\TeamWnd.cpp"), cVar1 == '\0'))) {
    if (((iVar4 <= iVar2) && (iVar2 <= iVar4)) &&
       (cVar1 = FUN_006d6e20(&param_1,iVar4 + 0x1325,"..\\TeamWnd.cpp"), cVar1 != '\0')) {
      iVar2 = *(int *)(param_1 + 0x1c);
      goto LAB_00987c4c;
    }
    if (((iVar4 + 1 <= iVar2) && (iVar2 <= iVar4 + 1)) &&
       (cVar1 = FUN_006d6e20(&param_1,iVar4 + 0x1325,"..\\TeamWnd.cpp"), cVar1 != '\0')) {
      iVar2 = *(int *)(param_1 + 0x1c);
      goto LAB_00987c4c;
    }
    if (((iVar4 + 0x22c4 <= iVar2) && (iVar2 < iVar4 + 9000)) &&
       (cVar1 = FUN_006d6e20(&param_1,iVar4 + 0x22ce,"..\\TeamWnd.cpp"), cVar1 != '\0')) break;
    iVar4 = iVar4 + 100;
    if (499 < iVar4) goto LAB_00987cab;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
LAB_00987c4c:
  if (0 < iVar2) {
    iVar4 = FUN_009873c0(iVar2);
    if (iVar4 != 0) {
      pcVar3 = (char *)(iVar4 + 8);
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0((char *)(iVar4 + 8),(int)pcVar3 - (iVar4 + 9));
    }
    FUN_006d23b0(8,iVar2,local_2c,0,0,0,0xffffffff);
  }
  if (iVar2 < 0) {
    FUN_006d23b0(10,iVar2,local_2c,0,0,0,0xffffffff);
  }
LAB_00987cab:
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_00987ce0 @ 00987ce0 (452 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00987ce0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18aca;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CPicture::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    uVar2 = FUN_009c0700(param_2);
    iVar3 = ___RTDynamicCast(uVar2,uVar8,pTVar9,pTVar10,uVar11);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",param_2);
    }
    else {
      iVar3 = *(int *)(iVar3 + 8);
      piVar6 = (int *)(iVar3 + 0xc);
      local_14 = 0;
      local_18 = 0;
      do {
        iVar4 = FUN_00401370(0xa8);
        iVar7 = 0;
        local_8 = 0;
        if (iVar4 != 0) {
          iVar7 = FUN_009d7b00();
        }
        local_8 = 0xffffffff;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 8) = 0x10000001;
          FUN_004096a0("Slot32.dds",10);
          uVar2 = _DAT_00c8d774;
          iVar4 = *(int *)(iVar3 + 0x10);
          if (local_14 < 10) {
            iVar4 = iVar4 + 0x34;
            iVar1 = *piVar6 + 0x1b;
          }
          else {
            iVar4 = iVar4 + 0x44;
            iVar1 = *piVar6 + -0x85;
          }
          *(int *)(iVar7 + 0xc) = iVar1 + local_18;
          *(int *)(iVar7 + 0x10) = iVar4;
          *(int *)(iVar7 + 0x14) = iVar1 + local_18 + 0x10;
          *(int *)(iVar7 + 0x18) = iVar4 + 0x10;
          uVar2 = FUN_009d7950(0,0,uVar2,uVar2);
          local_8 = 1;
          FUN_009d79b0(uVar2);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          *(int *)(iVar7 + 4) = local_14 + 0x1f41 + param_2;
        }
        iVar4 = FUN_00401370(0x90);
        local_8 = 2;
        if (iVar4 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_009c16d0(param_1);
        }
        local_8 = 0xffffffff;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x30))(iVar7);
          FUN_009c0d50(piVar5,0);
        }
        local_14 = local_14 + 1;
        local_18 = local_18 + 0x10;
      } while (local_18 < 0x140);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00987eb0 @ 00987eb0 (1520 bytes) ---

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00987eb0(int param_1,uint param_2,int param_3)

{
  short sVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  short sVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *******pppppppuVar12;
  int *piVar13;
  code *pcVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 *******local_6c [4];
  int local_5c;
  uint local_58;
  undefined1 local_54 [16];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18aec;
  local_10 = ExceptionList;
  iVar16 = *(int *)(param_1 + 0xdc);
  ExceptionList = &local_10;
  local_20 = param_1;
  piVar9 = (int *)FUN_006fb9a0(&local_44,&param_2);
  if (param_1 + 0xd8 != *piVar9) {
    FUN_004dd294();
  }
  if (iVar16 != piVar9[1]) {
    local_2c = param_2 + 0x1f4a;
    local_34 = param_2 + 0x1f41;
    local_38 = param_2 + 0x1f4b;
    local_30 = param_2 + 0x1f54;
    local_24 = (int *)0x0;
    local_58 = 0xf;
    local_5c = 0;
    local_6c[0] = (undefined4 *******)((uint)local_6c[0] & 0xffffff00);
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    local_1c = local_34;
    local_18 = local_38;
    FUN_009ecf20(0xf);
    local_40 = **(int **)(param_3 + 4);
    local_44 = param_3;
    while( true ) {
      iVar6 = local_40;
      iVar15 = local_44;
      iVar16 = *(int *)(param_3 + 4);
      if ((local_44 == 0) || (local_44 != param_3)) {
        FUN_004dd294();
      }
      if (iVar6 == iVar16) break;
      if (iVar15 == 0) {
        FUN_004dd294();
      }
      if (iVar6 == *(int *)(iVar15 + 4)) {
        FUN_004dd294();
      }
      iVar16 = *(int *)(iVar6 + 0xc);
      if (iVar6 == *(int *)(iVar15 + 4)) {
        FUN_004dd294();
      }
      sVar1 = *(short *)(iVar6 + 0x10);
      if (iVar16 < 0) {
        iVar16 = -iVar16;
        param_2 = CONCAT13(1,(undefined3)param_2);
      }
      else {
        param_2 = param_2 & 0xffffff;
      }
      iVar16 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar16);
      if (iVar16 != 0) {
        if (param_2._3_1_ == '\0') {
          sVar8 = *(short *)(iVar16 + 0x60);
        }
        else {
          sVar8 = *(short *)(iVar16 + 0xbc);
        }
        if (sVar8 == 1) {
          if ((local_1c <= local_2c) &&
             (cVar7 = FUN_006e3e40(&local_24,local_1c,"..\\TeamWnd.cpp"), cVar7 != '\0')) {
            local_1c = local_1c + 1;
LAB_00988043:
            piVar9 = local_24;
            if (sVar1 < 2) {
              FUN_009c1920();
            }
            else {
              uVar20 = 0xffffff;
              uVar10 = FUN_004fea80(&DAT_00c9746c,(int)sVar1,0xffffff);
              piVar9 = local_24;
              FUN_009c3b50(uVar10,uVar20);
            }
            if (piVar9 != (int *)0x0) {
              iVar15 = piVar9[7];
              if (local_40 == *(int *)(local_44 + 4)) {
                FUN_004dd294();
              }
              if (iVar15 == *(int *)(local_40 + 0xc)) goto LAB_00988284;
            }
            if (param_2._3_1_ == '\0') {
              FUN_004095b0(iVar16 + 4,0,0xffffffff);
              if (local_5c == 0) {
                DAT_00d715ac = "error.log";
                puVar11 = (undefined4 *)FUN_0087bd80();
                FUN_004fe9a0(&local_12,&DAT_00c97bf8,*puVar11);
                goto LAB_00988284;
              }
            }
            else {
              FUN_004095b0(iVar16 + 0xa0,0,0xffffffff);
              if (local_5c == 0) {
                DAT_00d715ac = "error.log";
                puVar11 = (undefined4 *)FUN_0087bd80();
                FUN_004fe9a0(&local_11,&DAT_00c97bf8,*puVar11);
                FUN_004095b0(iVar16 + 4,0,0xffffffff);
                if (local_5c == 0) goto LAB_00988284;
              }
            }
            FUN_00404210(&DAT_00c74dd8,4);
            pppppppuVar12 = local_6c[0];
            if (local_58 < 0x10) {
              pppppppuVar12 = local_6c;
            }
            local_28 = FUN_00455150(pppppppuVar12);
            local_8._0_1_ = 1;
            iVar16 = FUN_009bbd10(&local_28,0);
            local_8._0_1_ = 0;
            FUN_00401710();
            if (iVar16 != 0) {
              iVar15 = **(int **)(iVar16 + 0x24);
              if (iVar15 == 0) {
                piVar13 = (int *)0x0;
                piVar17 = (int *)0x0;
              }
              else {
                piVar13 = *(int **)(iVar15 + 8);
                piVar17 = *(int **)(iVar15 + 8);
              }
              param_2 = (**(code **)(*piVar13 + 0x4c))();
              fVar21 = (float)(int)param_2;
              if ((int)param_2 < 0) {
                fVar21 = fVar21 + _DAT_00c48174;
              }
              param_2 = (**(code **)(*piVar17 + 0x48))(fVar21);
              fVar2 = (float)(int)param_2;
              if ((int)param_2 < 0) {
                fVar2 = fVar2 + _DAT_00c48174;
              }
              FUN_009d7950(0,0,fVar2,fVar21);
              local_8 = CONCAT31(local_8._1_3_,2);
              FUN_009c4920(iVar16);
              (**(code **)(*piVar9 + 0x34))(local_54);
              piVar13 = (int *)FUN_0045b650(0);
              if (piVar13 != (int *)0x0) {
                for (puVar11 = (undefined4 *)(**(code **)(*piVar13 + 8))();
                    puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)puVar11[1]) {
                  if (puVar11 == &DAT_00d70050) {
                    bVar3 = 1;
                    goto LAB_00988230;
                  }
                }
                bVar3 = 0;
LAB_00988230:
                if ((-(uint)bVar3 & (uint)piVar13) != 0) {
                  FUN_0060d7b0(-(uint)bVar3 & (uint)piVar13);
                  FUN_0045b9f0();
                  FUN_0047beb0();
                }
              }
              local_8._0_1_ = 0;
              FUN_009d79a0();
            }
            iVar16 = local_40;
            if (local_40 == *(int *)(local_44 + 4)) {
              FUN_004dd294();
            }
            piVar9[7] = *(int *)(iVar16 + 0xc);
            (**(code **)(*piVar9 + 0x38))(1);
          }
        }
        else if (((sVar8 == 2) && (local_18 <= local_30)) &&
                (cVar7 = FUN_006e3e40(&local_24,local_18,"..\\TeamWnd.cpp"), cVar7 != '\0')) {
          local_18 = local_18 + 1;
          goto LAB_00988043;
        }
      }
LAB_00988284:
      FUN_00b36cd0();
    }
    FUN_009ecf70(DAT_00d4499c);
    iVar6 = local_2c;
    iVar16 = local_30;
    for (iVar15 = local_1c; iVar4 = local_34, local_30 = iVar16, iVar5 = local_18, iVar15 <= iVar6;
        iVar15 = iVar15 + 1) {
      if (*(int *)(local_20 + 4) != 0) {
        uVar22 = 0;
        pTVar19 = &CSlot::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar10 = FUN_009c0700(iVar15);
        piVar9 = (int *)___RTDynamicCast(uVar10,uVar20,pTVar18,pTVar19,uVar22);
        if (piVar9 == (int *)0x0) {
          FUN_009bfc70("..\\TeamWnd.cpp",iVar15);
        }
        else {
          (**(code **)(*piVar9 + 0x38))(0);
          piVar9[7] = 0;
        }
      }
      iVar16 = local_30;
    }
    for (; local_34 = iVar4, iVar5 <= iVar16; iVar5 = iVar5 + 1) {
      if (*(int *)(local_20 + 4) != 0) {
        uVar22 = 0;
        pTVar19 = &CSlot::RTTI_Type_Descriptor;
        pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar20 = 0;
        uVar10 = FUN_009c0700(iVar5);
        piVar9 = (int *)___RTDynamicCast(uVar10,uVar20,pTVar18,pTVar19,uVar22);
        if (piVar9 == (int *)0x0) {
          FUN_009bfc70("..\\TeamWnd.cpp",iVar5);
        }
        else {
          (**(code **)(*piVar9 + 0x38))(0);
          piVar9[7] = 0;
        }
      }
      iVar4 = local_34;
    }
    if (*(int *)(local_20 + 4) != 0) {
      uVar22 = 0;
      pTVar19 = &CSlot::RTTI_Type_Descriptor;
      pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar20 = 0;
      uVar10 = FUN_009c0700(iVar4);
      iVar16 = ___RTDynamicCast(uVar10,uVar20,pTVar18,pTVar19,uVar22);
      if (iVar16 != 0) {
        iVar16 = *(int *)(iVar16 + 8);
        param_2 = CONCAT13(local_1c == iVar4,(undefined3)param_2);
        iVar15 = local_38;
        if (local_38 < local_18) {
          do {
            if (*(int *)(local_20 + 4) != 0) {
              uVar22 = 0;
              pTVar19 = &CSlot::RTTI_Type_Descriptor;
              pTVar18 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar20 = 0;
              uVar10 = FUN_009c0700(iVar15);
              piVar9 = (int *)___RTDynamicCast(uVar10,uVar20,pTVar18,pTVar19,uVar22);
              if (piVar9 == (int *)0x0) {
                FUN_009bfc70("..\\TeamWnd.cpp",iVar15);
              }
              else {
                if (param_2._3_1_ == '\0') {
                  local_3c = *(int *)(piVar9[2] + 0xc);
                  local_38 = *(int *)(iVar16 + 0x10) + 0x10;
                  pcVar14 = *(code **)(*piVar9 + 0x10);
                  piVar9 = &local_3c;
                }
                else {
                  local_44 = *(int *)(piVar9[2] + 0xc);
                  local_40 = *(int *)(iVar16 + 0x10);
                  pcVar14 = *(code **)(*piVar9 + 0x10);
                  piVar9 = &local_44;
                }
                (*pcVar14)(piVar9);
              }
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 < local_18);
        }
        if (local_58 < 0x10) {
          ExceptionList = local_10;
          return;
        }
        goto LAB_0098848b;
      }
      FUN_009bfc70("..\\TeamWnd.cpp",iVar4);
    }
    if (0xf < local_58) {
LAB_0098848b:
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009884b0 @ 009884b0 (383 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009884b0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18b14;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(param_2);
    iVar2 = ___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\TeamWnd.cpp",param_2);
    }
    else {
      iVar2 = *(int *)(iVar2 + 8);
      iVar3 = FUN_00401370(0xa8);
      iVar5 = 0;
      local_8 = 0;
      if (iVar3 != 0) {
        iVar5 = FUN_009d7b00();
      }
      local_8 = 0xffffffff;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = 0x10000001;
        FUN_004096a0("Slot32.dds",10);
        uVar1 = _DAT_00c8d774;
        iVar3 = *(int *)(iVar2 + 0xc);
        iVar2 = *(int *)(iVar2 + 0x10);
        *(int *)(iVar5 + 0xc) = iVar3 + 0x1b;
        *(int *)(iVar5 + 0x10) = iVar2 + 0x34;
        *(int *)(iVar5 + 0x14) = iVar3 + 0x2b;
        *(int *)(iVar5 + 0x18) = iVar2 + 0x44;
        uVar1 = FUN_009d7950(0,0,uVar1,uVar1);
        local_8 = 1;
        FUN_009d79b0(uVar1);
        local_8 = 0xffffffff;
        FUN_009d79a0();
        *(int *)(iVar5 + 4) = param_2 + 0x2711;
      }
      iVar2 = FUN_00401370(0x90);
      local_8 = 2;
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_009c16d0(param_1);
      }
      local_8 = 0xffffffff;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x30))(iVar5);
        FUN_009c0d50(piVar4,0);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00988630 @ 00988630 (552 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00988630(int param_1,int param_2,short *param_3)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  code *pcVar4;
  float fVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *******pppppppuVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  TypeDescriptor *pTVar14;
  char *pcVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 ******local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined1 local_24 [16];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18b36;
  local_10 = ExceptionList;
  iVar10 = param_2 + 0x2711;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  uVar16 = 0;
  pTVar14 = &CSlot::RTTI_Type_Descriptor;
  pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
  uVar12 = 0;
  ExceptionList = &local_10;
  uVar6 = FUN_009c0700(iVar10);
  piVar7 = (int *)___RTDynamicCast(uVar6,uVar12,pTVar13,pTVar14,uVar16);
  if (piVar7 == (int *)0x0) {
    FUN_009bfc70("..\\TeamWnd.cpp",iVar10);
    ExceptionList = local_10;
    return;
  }
  local_28 = 0xf;
  local_2c = 0;
  local_3c[0] = (undefined4 ******)((uint)local_3c[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  sVar2 = *param_3;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (sVar2 == 1) {
    (**(code **)(*piVar7 + 0x38))(0);
    piVar7[7] = 0;
    if (local_28 < 0x10) {
      ExceptionList = local_10;
      return;
    }
    goto LAB_00988840;
  }
  if (sVar2 == 2) {
    pcVar15 = "E4078.dds";
LAB_009886e7:
    FUN_004096a0(pcVar15,9);
  }
  else if (sVar2 == 3) {
    pcVar15 = "E4077.dds";
    goto LAB_009886e7;
  }
  FUN_009ecf20(0xf);
  pppppppuVar8 = (undefined4 *******)local_3c[0];
  if (local_28 < 0x10) {
    pppppppuVar8 = local_3c;
  }
  param_2 = FUN_00455150(pppppppuVar8);
  local_8._0_1_ = 1;
  iVar10 = FUN_009bbd10(&param_2,1);
  local_8._0_1_ = 0;
  local_14 = param_2;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar9 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_14,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (iVar10 != 0) {
    iVar1 = **(int **)(iVar10 + 0x24);
    if (iVar1 == 0) {
      piVar9 = (int *)0x0;
      piVar11 = (int *)0x0;
    }
    else {
      piVar9 = *(int **)(iVar1 + 8);
      piVar11 = *(int **)(iVar1 + 8);
    }
    local_14 = (**(code **)(*piVar9 + 0x4c))();
    fVar17 = (float)local_14;
    if (local_14 < 0) {
      fVar17 = fVar17 + _DAT_00c48174;
    }
    local_14 = (**(code **)(*piVar11 + 0x48))(fVar17);
    fVar5 = (float)local_14;
    if (local_14 < 0) {
      fVar5 = fVar5 + _DAT_00c48174;
    }
    FUN_009d7950(0,0,fVar5,fVar17);
    local_8._0_1_ = 2;
    FUN_009c4920(iVar10);
    (**(code **)(*piVar7 + 0x34))(local_24);
    local_8._0_1_ = 0;
    FUN_009d79a0();
  }
  pcVar4 = *(code **)(*piVar7 + 0x38);
  piVar7[7] = *(int *)(param_3 + 2);
  (*pcVar4)(1);
  FUN_009ecf70(DAT_00d4499c);
  if (local_28 < 0x10) {
    ExceptionList = local_10;
    return;
  }
LAB_00988840:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_3c[0]);
}



// --- FUN_00988860 @ 00988860 (184 bytes) ---

uint __thiscall FUN_00988860(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = FUN_009c0090(param_2);
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  uVar2 = FUN_006d6e80(param_1 + 0x48,1000,"..\\TeamWnd.cpp");
  uVar1 = (undefined1)uVar2;
  if ((uVar2 & 1) != 0) {
    (**(code **)(*param_1 + 0x18))(0,0x69,0);
    (**(code **)(*param_1 + 0x5c))(0);
    *(undefined1 *)((int)param_1 + 0xd) = 1;
    FUN_00987ce0(100);
    FUN_00987ce0(200);
    FUN_00987ce0(300);
    FUN_00987ce0(400);
    FUN_009884b0(100);
    FUN_009884b0(200);
    FUN_009884b0(300);
    uVar2 = FUN_009884b0(400);
  }
  return CONCAT31((int3)(uVar2 >> 8),uVar1) & 0xffffff01;
}



// --- FUN_00988920 @ 00988920 (1897 bytes) ---

void __fastcall FUN_00988920(undefined4 ******param_1)

{
  char cVar1;
  undefined4 *****pppppuVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *******pppppppuVar7;
  undefined4 uVar8;
  char *******pppppppcVar9;
  char *pcVar10;
  char *******pppppppcVar11;
  undefined1 local_1d8 [4];
  undefined4 local_1d4;
  uint local_1c0;
  int local_198;
  undefined4 local_194;
  undefined4 local_190;
  int local_188;
  undefined4 local_184;
  undefined4 local_180;
  int local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined1 local_13c [4];
  uint local_138;
  undefined4 local_128;
  uint local_124;
  undefined1 local_120 [4];
  uint local_11c;
  undefined4 local_10c;
  uint local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined1 local_fc [4];
  uint local_f8;
  undefined4 local_e8;
  uint local_e4;
  undefined4 ******local_dc [4];
  undefined4 local_cc;
  uint local_c8;
  undefined1 local_c4 [4];
  uint local_c0;
  undefined4 local_b0;
  uint local_ac;
  undefined4 ******local_a4 [4];
  undefined4 local_94;
  uint local_90;
  undefined4 ******local_88 [4];
  undefined4 local_78;
  uint local_74;
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  char ******local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 ******local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 *local_1c;
  undefined1 local_18;
  undefined4 ******local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c18bd9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  local_14 = param_1;
  puVar4 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  if (puVar4 == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    local_18 = *(undefined1 *)(param_1 + 0x2d);
    pppppuVar2 = param_1[0x2a];
    local_1c = puVar4;
    FUN_009ce420();
    puVar4[0x34] = pppppuVar2;
    *puVar4 = CInviteRequest::vftable;
    *(undefined1 *)(puVar4 + 0x35) = local_18;
    param_1 = local_14;
    DAT_00d77944 = puVar4;
    local_1c = puVar4;
  }
  local_8 = 0xffffffff;
  if (local_1c == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_104 = 0;
  local_100 = 0;
  local_c8 = 0xf;
  local_cc = 0;
  local_dc[0] = (undefined4 ******)((uint)local_dc[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 1;
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ******)((uint)local_34[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (param_1[0x3e] == (undefined4 *****)0x0) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x20a);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar5 + 4);
      pcVar6 = pcVar10;
    }
    else {
      pcVar10 = *(char **)(iVar5 + 4);
      pcVar6 = pcVar10;
    }
    do {
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
  }
  else {
    if (param_1[0x3e] != (undefined4 *****)0x1) {
      FUN_004fe8f0(0,"LootRule Error!","UI.log","..\\TeamWnd.cpp",0x11a);
      goto LAB_00988aa8;
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x209);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar5 + 4);
      pcVar6 = pcVar10;
    }
    else {
      pcVar10 = *(char **)(iVar5 + 4);
      pcVar6 = pcVar10;
    }
    do {
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
  }
  FUN_004096a0(pcVar6,(int)pcVar10 - (int)(pcVar6 + 1));
LAB_00988aa8:
  switch(param_1[0x3f]) {
  case (undefined4 *****)0x0:
    uVar8 = FUN_005f96d0(0x2ceb);
    FUN_005000d0(uVar8);
    break;
  case (undefined4 *****)0x1:
    uVar8 = FUN_005f96d0(0x2cbb);
    FUN_005000d0(uVar8);
    break;
  case (undefined4 *****)0x2:
    uVar8 = FUN_005f96d0(0x2cbc);
    FUN_005000d0(uVar8);
    break;
  case (undefined4 *****)0x3:
    uVar8 = FUN_005f96d0(0x2cec);
    FUN_005000d0(uVar8);
    break;
  default:
    FUN_004fe8f0(0,"RollRule Error!","UI.log","..\\TeamWnd.cpp",300);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x20c);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  pcVar6 = (char *)FUN_004fea80("%s%s%s",param_1[0x2b],&DAT_00c455b4,iVar5);
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (char ******)((uint)local_50[0] & 0xffffff00);
  pcVar10 = pcVar6;
  do {
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar10 - (int)(pcVar6 + 1));
  local_8._0_1_ = 3;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2da);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar10 = (char *)(iVar5 + 4);
  }
  else {
    pcVar10 = *(char **)(iVar5 + 4);
  }
  local_90 = 0xf;
  local_94 = 0;
  local_a4[0] = (undefined4 ******)((uint)local_a4[0] & 0xffffff00);
  pcVar6 = pcVar10;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar10,(int)pcVar6 - (int)(pcVar10 + 1));
  local_8._0_1_ = 4;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cc3);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar10 = (char *)(iVar5 + 4);
  }
  else {
    pcVar10 = *(char **)(iVar5 + 4);
  }
  local_74 = 0xf;
  local_78 = 0;
  local_88[0] = (undefined4 ******)((uint)local_88[0] & 0xffffff00);
  pcVar6 = pcVar10;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar10,(int)pcVar6 - (int)(pcVar10 + 1));
  local_8._0_1_ = 5;
  local_e4 = 0xf;
  local_e8 = 0;
  local_f8 = local_f8 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 6;
  FUN_004ff490(&DAT_00c9a770);
  local_8._0_1_ = 7;
  if (local_c8 < 0x10) {
    local_14 = local_dc;
  }
  else {
    local_14 = local_dc[0];
  }
  FUN_0084c690(&local_14);
  pppppppuVar7 = (undefined4 *******)local_a4[0];
  if (local_90 < 0x10) {
    pppppppuVar7 = local_a4;
  }
  FUN_004fef90(local_fc,pppppppuVar7);
  local_ac = 0xf;
  local_b0 = 0;
  local_c0 = local_c0 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 8;
  FUN_004ff490(&DAT_00c9a770);
  local_8._0_1_ = 9;
  if (local_20 < 0x10) {
    local_14 = local_34;
  }
  else {
    local_14 = local_34[0];
  }
  FUN_0084c690(&local_14);
  pppppppuVar7 = (undefined4 *******)local_88[0];
  if (local_74 < 0x10) {
    pppppppuVar7 = local_88;
  }
  FUN_004fef90(local_c4,pppppppuVar7);
  uVar8 = FUN_006829f0(local_1d8,local_54,&DAT_00c455b4);
  local_8._0_1_ = 10;
  uVar8 = FUN_006e4370(local_13c,uVar8,local_fc);
  local_8._0_1_ = 0xb;
  uVar8 = FUN_006829f0(local_120,uVar8,&DAT_00c455b4);
  local_8._0_1_ = 0xc;
  uVar8 = FUN_006e4370(local_70,uVar8,local_c4);
  local_8._0_1_ = 0xd;
  FUN_004095b0(uVar8,0,0xffffffff);
  if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_6c);
  }
  local_58 = 0xf;
  local_5c = 0;
  uVar3 = local_6c >> 8;
  local_6c = uVar3 << 8;
  if (0xf < local_108) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_11c);
  }
  local_108 = 0xf;
  local_10c = 0;
  local_11c = local_11c & 0xffffff00;
  if (0xf < local_124) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_138);
  }
  local_124 = 0xf;
  local_128 = 0;
  local_138 = local_138 & 0xffffff00;
  local_8._0_1_ = 9;
  if (0xf < local_1c0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1d4);
  }
  pppppppcVar11 = (char *******)local_50[0];
  if (local_3c < 0x10) {
    pppppppcVar11 = local_50;
  }
  local_58 = 0xf;
  local_5c = 0;
  local_6c = uVar3 << 8;
  pppppppcVar9 = pppppppcVar11;
  do {
    cVar1 = *(char *)pppppppcVar9;
    pppppppcVar9 = (char *******)((int)pppppppcVar9 + 1);
  } while (cVar1 != '\0');
  FUN_004096a0(pppppppcVar11,(int)pppppppcVar9 - (int)((int)pppppppcVar11 + 1));
  puVar4 = local_1c;
  local_8._0_1_ = 0xe;
  FUN_009d02a0(local_70,&local_104,3,0,8,0,0,0);
  local_8 = CONCAT31(local_8._1_3_,9);
  if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_6c);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    local_14 = (undefined4 ******)(iVar5 + 4);
  }
  else {
    local_14 = *(undefined4 *******)(iVar5 + 4);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  FUN_009ce5a0(local_14,iVar5,0);
  FUN_009ce170();
  *(undefined1 *)((int)puVar4 + 0xbe) = 0;
  if (local_188 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_188);
  }
  local_188 = 0;
  local_184 = 0;
  local_180 = 0;
  if (local_198 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_198);
  }
  local_198 = 0;
  local_194 = 0;
  local_190 = 0;
  if (0xf < local_ac) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_c0);
  }
  local_ac = 0xf;
  local_b0 = 0;
  local_c0 = local_c0 & 0xffffff00;
  if (local_148 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_148);
  }
  local_148 = 0;
  local_144 = 0;
  local_140 = 0;
  if (local_158 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_158);
  }
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  if (0xf < local_e4) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_f8);
  }
  local_e4 = 0xf;
  local_e8 = 0;
  local_f8 = local_f8 & 0xffffff00;
  if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_88[0]);
  }
  local_74 = 0xf;
  local_78 = 0;
  local_88[0] = (undefined4 ******)((uint)local_88[0] & 0xffffff00);
  if (0xf < local_90) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_a4[0]);
  }
  local_90 = 0xf;
  local_94 = 0;
  local_a4[0] = (undefined4 ******)((uint)local_a4[0] & 0xffffff00);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50[0]);
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (char ******)((uint)local_50[0] & 0xffffff00);
  if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ******)((uint)local_34[0] & 0xffffff00);
  if (local_c8 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_dc[0]);
}




// === GrandFantasia.exe FULL DECOMPILE batch_0436.c (funcs 17401..17440 / 52225) ===

// --- FUN_008880c0 @ 008880c0 (367 bytes) ---

int __thiscall FUN_008880c0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == param_2) {
    return param_1;
  }
  if (*(int *)(param_2 + 4) != 0) {
    iVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4);
    iVar1 = iVar5 >> 0x1f;
    iVar5 = iVar5 / 0x4c + iVar1;
    uVar6 = iVar5 - iVar1;
    if (iVar5 != iVar1) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 8) - iVar1) / 0x4c;
      }
      if (uVar6 <= uVar3) {
        uVar4 = FUN_00887c20(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),iVar1);
        FUN_00887f10(uVar4,*(undefined4 *)(param_1 + 8));
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             ((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0x4c) * 0x4c + *(int *)(param_1 + 4)
        ;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(param_1 + 0xc) - iVar1) / 0x4c;
      }
      if (uVar3 < uVar6) {
        if (iVar1 != 0) {
          FUN_00887f10(iVar1,*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(*(undefined4 *)(param_1 + 4));
        }
        uVar4 = FUN_00886da0();
        cVar2 = FUN_00886ff0(uVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar4 = FUN_00887c70(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar4;
        return param_1;
      }
      iVar5 = FUN_00886da0();
      iVar5 = iVar5 * 0x4c + *(int *)(param_2 + 4);
      FUN_00887c20(*(int *)(param_2 + 4),iVar5,iVar1);
      uVar4 = FUN_00887c70(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar4;
      return param_1;
    }
  }
  FUN_00888080();
  return param_1;
}



// --- FUN_00888240 @ 00888240 (30 bytes) ---

undefined4 __thiscall FUN_00888240(undefined4 param_1,byte param_2)

{
  FUN_00885b40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00888270 @ 00888270 (311 bytes) ---

void FUN_00888270(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = param_2 - param_1;
  do {
    iVar1 = iVar1 / 0x4c;
    if (iVar1 < 0x21) {
LAB_00888347:
      if (1 < iVar1) {
        FUN_00887e60(param_1,param_2,param_4);
      }
      return;
    }
    if (param_3 < 1) {
      if (0x20 < iVar1) {
        if (1 < (param_2 - param_1) / 0x4c) {
          FUN_00887bb0(param_1,param_2,param_4,0,0);
        }
        FUN_00887ff0(param_1,param_2,param_4);
        return;
      }
      goto LAB_00888347;
    }
    FUN_00887ca0(&local_c,param_1,param_2,param_4);
    param_3 = param_3 / 2 + (param_3 / 2) / 2;
    if ((local_c - param_1) / 0x4c < (param_2 - local_8) / 0x4c) {
      FUN_00888270(param_1,local_c,param_3,param_4);
      param_1 = local_8;
    }
    else {
      FUN_00888270(local_8,param_2,param_3,param_4);
      param_2 = local_c;
    }
    iVar1 = param_2 - param_1;
  } while( true );
}



// --- FUN_008883b0 @ 008883b0 (68 bytes) ---

void FUN_008883b0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  if ((param_3 == 0) || (param_3 != param_1)) {
    FUN_004dd294();
  }
  FUN_00888270(param_2,param_4,(param_4 - param_2) / 0x4c,param_5);
  return;
}



// --- FUN_00888400 @ 00888400 (78 bytes) ---

undefined4 * __fastcall FUN_00888400(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c106c8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CSpellSTWnd::vftable;
  FUN_009c0290(0x92);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00888450 @ 00888450 (89 bytes) ---

void __fastcall FUN_00888450(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c106da;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CSpellSTWnd::vftable;
  local_8 = 0;
  FUN_009bfbd0("SPELLST");
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_008884b0 @ 008884b0 (88 bytes) ---

undefined4 FUN_008884b0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 - 0x1389U < 9) {
    param_1 = 0;
    cVar1 = FUN_006e3e40(&param_1,iVar2,"..\\SpellSTWnd.cpp");
    if (cVar1 != '\0') {
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(param_1 + 0x1c));
      if (iVar2 != 0) {
        *param_2 = 4;
        return 1;
      }
    }
  }
  return 0;
}



// --- FUN_00888510 @ 00888510 (677 bytes) ---

byte __thiscall FUN_00888510(int *param_1,undefined4 param_2)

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
  int iVar12;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  param_2 = 0;
  bVar2 = FUN_006e3de0(&param_2,0x238c,"..\\SpellSTWnd.cpp");
  bVar3 = FUN_006e3de0(&param_2,9000,"..\\SpellSTWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x29,2000,"..\\SpellSTWnd.cpp");
  if (param_1[0x29] != 0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x12d);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_009c15e0(iVar12);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar5 = FUN_006e3de0(param_1 + 0x2b,0x7e4,"..\\SpellSTWnd.cpp");
  if (param_1[0x2b] != 0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29f);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_009c15e0(iVar12);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar6 = FUN_006e3de0(param_1 + 0x2a,0x7da,"..\\SpellSTWnd.cpp");
  if (param_1[0x2a] != 0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x29e);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_009c15e0(iVar12);
    FUN_009c0f00(0);
    FUN_009c0fe0();
  }
  bVar7 = FUN_006e3de0(param_1 + 0x2c,0x7ee,"..\\SpellSTWnd.cpp");
  if (param_1[0x2c] != 0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x267f);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_009c15e0(iVar12);
    FUN_009c0f00(0);
    FUN_009c0fe0();
    iVar12 = FUN_00604210();
    if (*(int *)(iVar12 + 0x1c) < 0x2d) {
      FUN_009c0f00(3);
    }
    else {
      FUN_009c0f00(1);
      FUN_009c0fe0();
    }
  }
  bVar8 = FUN_006e3de0(param_1 + 0x2d,0x7f8,"..\\SpellSTWnd.cpp");
  if (param_1[0x2d] != 0) {
    iVar12 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2c45);
    if (*(uint *)(iVar12 + 0x18) < 0x10) {
      iVar12 = iVar12 + 4;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
    FUN_009c15e0(iVar12);
    FUN_009c0f00(1);
    FUN_009c0fe0();
  }
  bVar9 = FUN_006d36d0(param_1[1],3000,0x2c46,"..\\SpellSTWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],9000,0x128,"..\\SpellSTWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],99999,0x3193,"..\\SpellSTWnd.cpp");
  bVar11 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11;
  if (bVar11 != 0) {
    (**(code **)(*param_1 + 0x5c))(0);
    FUN_009bfcb0();
    FUN_009bfa80("SPELLST",0);
  }
  return bVar11;
}



// --- FUN_008887c0 @ 008887c0 (104 bytes) ---

undefined4 FUN_008887c0(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = param_4;
  iVar1 = param_2;
  if (((param_2 - 0x1389U < 9) && (param_3 == 4)) && (*(int *)(param_4 + 4) == 4)) {
    param_2 = 0;
    cVar3 = FUN_006e3e40(&param_2,iVar1,"..\\SpellSTWnd.cpp");
    if (cVar3 != '\0') {
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_2 + 0x1c);
      FUN_005000d0(&DAT_00c4f132);
      *param_1 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00888830 @ 00888830 (1693 bytes) ---

void __fastcall FUN_00888830(int param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 ****ppppuVar8;
  uint uVar9;
  int *piVar10;
  short sVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  int *piVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  undefined1 local_a4 [4];
  undefined4 local_a0;
  uint local_8c;
  undefined1 local_88 [4];
  undefined4 local_84;
  undefined1 local_80 [4];
  uint local_7c;
  undefined4 ***local_74 [4];
  undefined4 local_64;
  uint local_60;
  undefined4 ***local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined1 local_40 [4];
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  undefined1 local_30 [4];
  undefined2 *local_2c;
  undefined2 *local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1070f;
  local_10 = ExceptionList;
  local_3c = (undefined4 *)0x0;
  local_38 = (undefined4 *)0x0;
  local_34 = 0;
  local_2c = (undefined2 *)0x0;
  local_28 = (undefined2 *)0x0;
  local_24 = 0;
  local_8 = 1;
  local_14 = 0xf628;
  ExceptionList = &local_10;
  local_18 = param_1;
  do {
    piVar10 = &local_14;
    piVar14 = &local_20;
    FUN_00604210(piVar14,piVar10);
    FUN_006fb9a0(piVar14,piVar10);
    iVar4 = FUN_00604210();
    iVar5 = local_20;
    iVar6 = *(int *)(iVar4 + 0x448);
    if ((local_20 == 0) || (local_20 != iVar4 + 0x444)) {
      FUN_004dd294();
    }
    uVar9 = local_1c;
    if (local_1c != iVar6) {
      if (iVar5 == 0) {
        FUN_004dd294();
      }
      if (uVar9 == *(int *)(iVar5 + 4)) {
        FUN_004dd294();
      }
      FUN_00ba9d20(uVar9 + 0xc);
      if (uVar9 == *(int *)(iVar5 + 4)) {
        FUN_004dd294();
      }
      FUN_005fda40(uVar9 + 0x10);
    }
    local_14 = local_14 + 1;
  } while (local_14 < 0xf63b);
  local_14 = 0xfde9;
  do {
    piVar10 = &local_14;
    piVar14 = &local_20;
    FUN_00604210(piVar14,piVar10);
    FUN_006fb9a0(piVar14,piVar10);
    iVar5 = FUN_00604210();
    iVar6 = *(int *)(iVar5 + 0x448);
    if ((local_20 == 0) || (local_20 != iVar5 + 0x444)) {
      FUN_004dd294();
    }
    uVar9 = local_1c;
    iVar5 = local_20;
    if (local_1c != iVar6) {
      if (local_20 == 0) {
        FUN_004dd294();
      }
      if (uVar9 == *(int *)(iVar5 + 4)) {
        FUN_004dd294();
      }
      puVar1 = local_38;
      if ((local_3c == (undefined4 *)0x0) ||
         ((uint)(local_34 - (int)local_3c >> 2) <= (uint)((int)local_38 - (int)local_3c >> 2))) {
        if (local_38 < local_3c) {
          FUN_004dd294();
        }
        FUN_006c7090(local_88,local_40,puVar1,(undefined4 *)(uVar9 + 0xc));
      }
      else {
        *local_38 = *(undefined4 *)(uVar9 + 0xc);
        local_38 = local_38 + 1;
      }
      if (uVar9 == *(int *)(local_20 + 4)) {
        FUN_004dd294();
      }
      puVar2 = local_28;
      if ((local_2c == (undefined2 *)0x0) ||
         ((uint)(local_24 - (int)local_2c >> 1) <= (uint)((int)local_28 - (int)local_2c >> 1))) {
        if (local_28 < local_2c) {
          FUN_004dd294();
        }
        FUN_005fce90(local_80,local_30,puVar2,(undefined2 *)(uVar9 + 0x10));
      }
      else {
        *local_28 = *(undefined2 *)(uVar9 + 0x10);
        local_28 = local_28 + 1;
      }
    }
    local_14 = local_14 + 1;
  } while (local_14 < 0xfe4c);
  local_7c = (uint)(short)(*(short *)(local_18 + 0xb8) * 8 + -8);
  local_14 = 0xbb9;
  local_1c = 8;
  do {
    sVar11 = 0;
    local_84 = 0;
    local_60 = 0xf;
    local_64 = 0;
    local_74[0] = (undefined4 ***)((uint)local_74[0] & 0xffffff00);
    FUN_004096a0("Slot32.dds",10);
    local_8._0_1_ = 2;
    local_44 = 0xf;
    local_48 = 0;
    local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    uVar9 = local_7c;
    local_8._0_1_ = 3;
    uVar3 = (undefined1)local_8;
    local_8._0_1_ = 3;
    if (((local_3c != (undefined4 *)0x0) &&
        (uVar3 = (undefined1)local_8, local_7c < (uint)((int)local_38 - (int)local_3c >> 2))) &&
       (iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x34))(local_3c[local_7c]), uVar3 = (undefined1)local_8
       , iVar6 != 0)) {
      uVar7 = FUN_006829f0(local_a4,iVar6 + 4,&DAT_00c74dd8);
      local_8._0_1_ = 4;
      FUN_004095b0(uVar7,0,0xffffffff);
      local_8._0_1_ = 3;
      if (0xf < local_8c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_a0);
      }
      if ((local_3c == (undefined4 *)0x0) || ((uint)((int)local_38 - (int)local_3c >> 2) <= uVar9))
      {
        FUN_004dd294();
      }
      local_84 = local_3c[uVar9];
      if ((local_2c == (undefined2 *)0x0) || ((uint)((int)local_28 - (int)local_2c >> 1) <= uVar9))
      {
        FUN_004dd294();
      }
      sVar11 = local_2c[uVar9];
      FUN_004095b0(iVar6 + 0x44,0,0xffffffff);
      uVar3 = (undefined1)local_8;
    }
    local_8._0_1_ = uVar3;
    if (*(int *)(local_18 + 4) == 0) {
LAB_00888bae:
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58[0]);
      }
      local_44 = 0xf;
      local_48 = 0;
      local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_74[0]);
      }
    }
    else {
      uVar16 = 0;
      pTVar15 = &CSlot::RTTI_Type_Descriptor;
      pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar12 = 0;
      iVar5 = local_14 + 2000;
      uVar7 = FUN_009c0700(iVar5);
      iVar6 = ___RTDynamicCast(uVar7,uVar12,pTVar13,pTVar15,uVar16);
      if (iVar6 == 0) {
        FUN_009bfc70("..\\SpellSTWnd.cpp",iVar5);
        goto LAB_00888bae;
      }
      if (*(int *)(local_18 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CText::RTTI_Type_Descriptor;
        pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar12 = 0;
        uVar7 = FUN_009c0700(local_14);
        piVar10 = (int *)___RTDynamicCast(uVar7,uVar12,pTVar13,pTVar15,uVar16);
        if (piVar10 == (int *)0x0) {
          FUN_009bfc70("..\\SpellSTWnd.cpp",local_14);
        }
        else {
          ppppuVar8 = (undefined4 ****)local_74[0];
          if (local_60 < 0x10) {
            ppppuVar8 = local_74;
          }
          FUN_006d1a90(iVar6,ppppuVar8,0xf);
          *(undefined4 *)(iVar6 + 0x1c) = local_84;
          if (sVar11 == 0) {
            FUN_009c1920();
          }
          else {
            uVar12 = 0xffffff;
            uVar7 = FUN_004fea80(&DAT_00c9746c,(int)sVar11,0xffffff);
            FUN_009c3b50(uVar7,uVar12);
          }
          ppppuVar8 = (undefined4 ****)local_58[0];
          if (local_44 < 0x10) {
            ppppuVar8 = local_58;
          }
          (**(code **)(*piVar10 + 0x48))(ppppuVar8,0xffffff,1);
        }
      }
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58[0]);
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
      local_48 = 0;
      local_44 = 0xf;
      if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_74[0]);
      }
    }
    local_44 = 0xf;
    local_48 = 0;
    local_60 = 0xf;
    local_64 = 0;
    local_7c = local_7c + 1;
    local_14 = local_14 + 1;
    local_1c = local_1c + -1;
    local_74[0] = (undefined4 ***)((uint)local_74[0] & 0xffffff00);
  } while (local_1c != 0);
  if (local_3c == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = (int)local_38 - (int)local_3c >> 2;
  }
  uVar9 = (uVar9 >> 3) + 1;
  local_1c = uVar9 & 0xffff;
  if (*(int *)(local_18 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CText::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar7 = FUN_009c0700(0xc1c);
    piVar10 = (int *)___RTDynamicCast(uVar7,uVar12,pTVar13,pTVar15,uVar16);
    if (piVar10 == (int *)0x0) {
      FUN_009bfc70("..\\SpellSTWnd.cpp",0xc1c);
    }
    else {
      iVar6 = *piVar10;
      uVar7 = FUN_004fea80("%hd/%hd",(int)*(short *)(local_18 + 0xb8),(int)(short)uVar9,DAT_00d44290
                           ,1);
      (**(code **)(iVar6 + 0x48))(uVar7);
    }
  }
  if (*(int *)(local_18 + 4) != 0) {
    uVar16 = 0;
    pTVar15 = &CButton::RTTI_Type_Descriptor;
    pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar7 = FUN_009c0700(0x2454);
    iVar5 = ___RTDynamicCast(uVar7,uVar12,pTVar13,pTVar15,uVar16);
    iVar6 = local_18;
    if (iVar5 != 0) {
      if (*(int *)(local_18 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CButton::RTTI_Type_Descriptor;
        pTVar13 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar12 = 0;
        uVar7 = FUN_009c0700(0x24b8);
        iVar5 = ___RTDynamicCast(uVar7,uVar12,pTVar13,pTVar15,uVar16);
        if (iVar5 != 0) {
          FUN_009c0f00((-(uint)(*(short *)(iVar6 + 0xb8) != 1) & 0xfffffffd) + 3);
          FUN_009c0f00((*(short *)(iVar6 + 0xb8) != (short)local_1c) - 1U & 3);
          if (local_2c != (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c);
          }
          goto LAB_00888edf;
        }
        FUN_009bfc70("..\\SpellSTWnd.cpp",0x24b8);
      }
      if (local_2c != (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_2c);
      }
      goto LAB_00888edf;
    }
    FUN_009bfc70("..\\SpellSTWnd.cpp",0x2454);
  }
  if (local_2c != (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
LAB_00888edf:
  local_24 = 0;
  local_28 = (undefined2 *)0x0;
  local_2c = (undefined2 *)0x0;
  if (local_3c != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00888f00 @ 00888f00 (802 bytes) ---

undefined4 __thiscall FUN_00888f00(int *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\SpellSTWnd.cpp",0xa5);
  }
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 4);
  if (9000 < uVar1) {
    if (uVar1 < 0x2455) {
      if (uVar1 == 0x2454) {
        *(short *)(param_1 + 0x2e) = (short)param_1[0x2e] + -1;
        FUN_00888830();
        return 1;
      }
      if (uVar1 == 0x238c) goto LAB_00889177;
      if (uVar1 == 0x23f0) {
        local_50 = 0xd8;
        local_4c = 0x92;
        local_48 = 0x2c50;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_50);
        return 1;
      }
    }
    else if (uVar1 == 0x24b8) {
      *(short *)(param_1 + 0x2e) = (short)param_1[0x2e] + 1;
      FUN_00888830();
    }
    else if ((uVar1 == 99999) && (cVar2 = (**(code **)(*DAT_00d76b9c + 8))(0xca), cVar2 != '\0')) {
      local_14 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xca,&local_14);
      return 1;
    }
switchD_00888f5a_caseD_7d1:
    return 1;
  }
  if (uVar1 == 9000) {
LAB_00889177:
    local_44 = 0x3ea;
    local_40 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x92,&local_44);
    return 1;
  }
  switch(uVar1) {
  case 2000:
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_18 = puVar3[1];
    local_1c = *puVar3;
    local_20 = &local_1c;
    local_24 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_24);
    puVar3 = &param_2;
    param_2 = 0x3e9;
    uVar5 = 0x4d;
    break;
  default:
    goto switchD_00888f5a_caseD_7d1;
  case 0x7da:
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_18 = puVar3[1];
    local_1c = *puVar3;
    local_28 = &local_1c;
    local_2c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_2c);
    puVar3 = &local_8;
    local_8 = 0x3e9;
    uVar5 = 0x21;
    break;
  case 0x7e4:
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_18 = puVar3[1];
    local_1c = *puVar3;
    local_30 = &local_1c;
    local_34 = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_34);
    puVar3 = &local_c;
    local_c = 0x3e9;
    uVar5 = 0x45;
    break;
  case 0x7ee:
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
    local_18 = puVar3[1];
    local_1c = *puVar3;
    local_38 = &local_1c;
    local_3c = 0x48;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_3c);
    puVar3 = &local_10;
    local_10 = 0x3e9;
    uVar5 = 0x5d;
    break;
  case 0x7f8:
    if (*(int *)(param_1[0x2d] + 0x3c) == 1) {
      FUN_009c0fe0();
      return 1;
    }
    FUN_009c0f00(1);
    FUN_009c0fe0();
    iVar4 = FUN_00604210();
    if (*(int *)(iVar4 + 0x1c) < 0x2d) {
      FUN_009c0f00(3);
    }
    else {
      FUN_009c0f00(0);
      FUN_009c0fe0();
    }
    FUN_009c0fe0();
    FUN_009c0fe0();
    FUN_009c0fe0();
    goto LAB_00888fba;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar5,puVar3);
  (**(code **)(*param_1 + 0x5c))(0);
LAB_00888fba:
  FUN_009c0570(*(undefined4 *)(*(int *)(param_1[1] + 8) + 4),0x10000,0);
  return 1;
}



// --- FUN_00889270 @ 00889270 (430 bytes) ---

undefined4 __thiscall FUN_00889270(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0x3eb) {
    if (iVar2 == 0x3ea) {
      (**(code **)(*param_1 + 0x5c))(0);
    }
    else {
      if (iVar2 == 0x48) {
        local_28 = ((undefined4 *)param_2[1])[1];
        local_2c = *(undefined4 *)param_2[1];
        (**(code **)(*param_1 + 0x1c))(&local_2c,0);
        return 1;
      }
      if (iVar2 == 0x3e9) {
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x21,&local_c);
        local_14 = 0x3ea;
        local_10 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x4d,&local_14);
        local_1c = 0x3ea;
        local_18 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x45,&local_1c);
        local_24 = 0x3ea;
        local_20 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x5d,&local_24);
        cVar1 = FUN_009bf710();
        if (cVar1 != '\0') {
          FUN_009bfcb0();
        }
        *(undefined2 *)(param_1 + 0x2e) = 1;
        FUN_00888830();
        (**(code **)(*param_1 + 0x5c))(1);
        if (param_1[0x2d] != 0) {
          FUN_009c0f00(1);
          FUN_009c0fe0();
        }
        iVar2 = FUN_00604210();
        if (*(int *)(iVar2 + 0x1c) < 0x2d) {
          FUN_009c0f00(3);
        }
        else {
          FUN_009c0f00(0);
          FUN_009c0fe0();
        }
        if (param_1[0x29] != 0) {
          FUN_009c0f00(0);
        }
        if (param_1[0x2a] != 0) {
          FUN_009c0f00(0);
        }
        if (param_1[0x2b] != 0) {
          FUN_009c0f00(0);
        }
        return 1;
      }
    }
  }
  else if (iVar2 == 0x3ec) {
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_00888830();
      return 1;
    }
  }
  return 1;
}



// --- FUN_00889420 @ 00889420 (30 bytes) ---

undefined4 __thiscall FUN_00889420(undefined4 param_1,byte param_2)

{
  FUN_00888450();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00889450 @ 00889450 (39 bytes) ---

undefined4 * __thiscall FUN_00889450(undefined4 *param_1,undefined4 param_2)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CShopSpellWnd::vftable;
  DAT_00d773f8 = param_1;
  return param_1;
}



// --- FUN_008894a0 @ 008894a0 (55 bytes) ---

void __thiscall FUN_008894a0(int *param_1,int param_2)

{
  if ((DAT_00d773f4 != 0) && (param_2 == 0)) {
    FUN_00635070((short)param_1[0x34],(short)param_1[0x34]);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008894e0 @ 008894e0 (64 bytes) ---

undefined4 FUN_008894e0(void)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  switch(*(undefined4 *)(iVar1 + 0xc0)) {
  case 0:
    return 0;
  case 1:
  case 2:
  case 3:
  case 4:
  case 0x11:
  case 0x12:
  case 0x20:
  case 0x21:
  case 0x28:
  case 0x29:
    return 32000;
  case 5:
  case 6:
  case 7:
  case 8:
  case 0x13:
  case 0x14:
  case 0x22:
  case 0x23:
  case 0x2a:
  case 0x2b:
    return 0x7d01;
  default:
    return 0x7d03;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x17:
  case 0x18:
  case 0x26:
  case 0x27:
  case 0x2e:
  case 0x2f:
    return 0x7d02;
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    return 0x7d04;
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
    return 0x7d05;
  }
}



// --- FUN_00889580 @ 00889580 (147 bytes) ---

undefined4 * __fastcall FUN_00889580(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10728;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CSpellListWnd::vftable;
  param_1[0x29] = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = 0;
  FUN_009c0290(0xcb);
  FUN_009bf5a0();
  if (DAT_00d773fc != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CSpellListWnd!","UI.log",
                 "..\\SpellOverviewWnd.cpp",0x7c2);
  }
  DAT_00d773fc = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00889640 @ 00889640 (31 bytes) ---

undefined4 __thiscall FUN_00889640(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
  }
  return 1;
}



// --- FUN_00889660 @ 00889660 (3 bytes) ---

void FUN_00889660(void)

{
  return;
}



// --- FUN_00889670 @ 00889670 (540 bytes) ---

void __thiscall FUN_00889670(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  uint uVar12;
  undefined4 uVar13;
  uint local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0x9c41;
  local_c = param_1;
  do {
    iVar8 = local_8;
    local_14 = (int *)0x0;
    if (*(int *)(local_c + 4) != 0) {
      uVar13 = 0;
      pTVar11 = &CSlot::RTTI_Type_Descriptor;
      pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar9 = 0;
      iVar1 = local_8 + -1;
      uVar3 = FUN_009c0700(iVar1);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar13);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar1);
      }
      else if (*(int *)(local_c + 4) != 0) {
        uVar13 = 0;
        pTVar11 = &CText::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar3 = FUN_009c0700(iVar8);
        piVar5 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar13);
        if (piVar5 == (int *)0x0) {
          FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar8);
        }
        else if (*(int *)(local_c + 4) != 0) {
          uVar13 = 0;
          pTVar11 = &CText::RTTI_Type_Descriptor;
          pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar9 = 0;
          uVar3 = FUN_009c0700(iVar8 + 1);
          piVar6 = (int *)___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar13);
          if (piVar6 == (int *)0x0) {
            FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar8 + 1);
            iVar8 = local_8;
          }
          else {
            cVar2 = FUN_006d6e80(&local_14,local_8 + 2,"..\\SpellOverviewWnd.cpp");
            iVar8 = local_8;
            if (cVar2 != '\0') {
              if (piVar4[7] < 1) {
                (**(code **)(*piVar4 + 0x24))(0xdcdcdc);
                uVar12 = 0xdcdcdc;
              }
              else {
                local_18 = 100;
                local_10 = 100;
                cVar2 = (**(code **)(*piVar4 + 4))(param_2);
                if (cVar2 == '\0') {
                  cVar2 = (**(code **)(*local_14 + 4))(param_2);
                  if (((cVar2 != '\0') ||
                      (cVar2 = (**(code **)(*piVar5 + 4))(param_2), cVar2 != '\0')) ||
                     (cVar2 = (**(code **)(*piVar6 + 4))(param_2), cVar2 != '\0')) {
                    local_10 = 0x91;
                  }
                }
                else {
                  local_18 = 0x91;
                }
                puVar7 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x30))(piVar4[7]);
                if (puVar7 != (undefined4 *)0x0) {
                  uVar3 = *puVar7;
                  FUN_00604210(uVar3);
                  cVar2 = FUN_0067f0c0(uVar3);
                  if (cVar2 != '\0') {
                    local_18 = local_18 + 0x6e;
                    local_10 = local_10 + 0x6e;
                  }
                }
                local_18 = local_18 & 0xff;
                (**(code **)(*piVar4 + 0x24))((local_18 << 8 | local_18) << 8 | local_18);
                uVar12 = (uint)CONCAT21(CONCAT11((undefined1)local_10,(undefined1)local_10),
                                        (undefined1)local_10);
              }
              (**(code **)(*local_14 + 0x24))(uVar12);
              iVar8 = local_8;
            }
          }
        }
      }
    }
    local_8 = iVar8 + 5;
  } while (local_8 < 0x9c73);
  return;
}



// --- FUN_00889890 @ 00889890 (97 bytes) ---

undefined4 FUN_00889890(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if ((param_1 - 40000U < 0x33) && (param_1 = param_1 % 5, param_1 == 0)) {
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\SpellOverviewWnd.cpp");
    if ((cVar2 != '\0') && (0 < *(int *)(param_1 + 0x1c))) {
      *param_2 = 3;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00889900 @ 00889900 (126 bytes) ---

undefined4 FUN_00889900(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = param_2;
  if ((param_2 - 40000U < 0x33) && (param_2 = param_2 % 5, param_2 == 0)) {
    cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\SpellOverviewWnd.cpp");
    iVar1 = param_2;
    if ((cVar2 != '\0') && (0 < *(int *)(param_2 + 0x1c))) {
      iVar3 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar1 + 0x1c);
      *param_1 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00889980 @ 00889980 (278 bytes) ---

void __fastcall FUN_00889980(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = param_1;
  while( true ) {
    uVar3 = local_8;
    iVar1 = *(int *)(param_1 + 0xcc);
    uVar4 = 0;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= local_8)) break;
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + uVar3 * 4);
    local_10 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0x10) -
               *(int *)(*(int *)(*(int *)(iVar1 + 0x28) + 8) + 0x10);
    local_14 = 0;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_14);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_14);
    for (; (iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
           (uVar4 < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= uVar4)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(iVar1 + 0x30) + uVar4 * 4);
      if (iVar2 != 0) {
        local_18 = *(int *)(*(int *)(*(int *)(local_c + 0xa4) + 8) + 0x10) -
                   *(int *)((*(int **)(iVar2 + 4))[2] + 0x10);
        local_1c = 0;
        (**(code **)(**(int **)(iVar2 + 4) + 0xc))(&local_1c);
        (**(code **)(**(int **)(iVar2 + 4) + 0x38))(0);
      }
      param_1 = local_c;
    }
    local_8 = local_8 + 1;
  }
  return;
}



// --- FUN_00889aa0 @ 00889aa0 (68 bytes) ---

void __thiscall FUN_00889aa0(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
    if ((*(int *)(iVar1 + 0x10) <= *(int *)(param_2[2] + 0x10)) &&
       (*(int *)(param_2[2] + 0x18) <= *(int *)(iVar1 + 0x18))) {
      (**(code **)(*param_2 + 0x38))(1);
      return;
    }
    (**(code **)(*param_2 + 0x38))(0);
  }
  return;
}



// --- FUN_00889af0 @ 00889af0 (97 bytes) ---

undefined4 FUN_00889af0(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_1;
  if ((param_1 - 40000U < 0x15) && (param_1 = param_1 % 5, param_1 == 0)) {
    cVar2 = FUN_006e3e40(&param_1,iVar1,"..\\SpellOverviewWnd.cpp");
    if ((cVar2 != '\0') && (0 < *(int *)(param_1 + 0x1c))) {
      *param_2 = 3;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00889b60 @ 00889b60 (126 bytes) ---

undefined4 FUN_00889b60(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = param_2;
  if ((param_2 - 40000U < 0x15) && (param_2 = param_2 % 5, param_2 == 0)) {
    cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\SpellOverviewWnd.cpp");
    iVar1 = param_2;
    if ((cVar2 != '\0') && (0 < *(int *)(param_2 + 0x1c))) {
      iVar3 = ___RTDynamicCast(param_4,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_SPELL::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar1 + 0x1c);
      *param_1 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_00889be0 @ 00889be0 (90 bytes) ---

undefined4 __thiscall FUN_00889be0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 35000) {
    iVar1 = *(int *)(param_1 + 0xb4);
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
      return 1;
    }
    if (0 < param_3) {
      FUN_009c7b70(param_3);
    }
  }
  return 1;
}



// --- FUN_00889c40 @ 00889c40 (370 bytes) ---

void __fastcall FUN_00889c40(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_14 = param_1;
  FUN_00889980();
  iVar6 = 0;
  for (local_10 = 0;
      (uVar5 = local_10, iVar1 = *(int *)(param_1 + 0xcc), iVar1 != 0 &&
      (local_10 < (uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2))); local_10 = local_10 + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0xd0) - iVar1 >> 2) <= local_10)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + uVar5 * 4);
    local_1c = 0;
    local_18 = iVar6;
    (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))(&local_1c);
    (**(code **)(**(int **)(iVar1 + 0x28) + 0xc))(&local_1c);
    iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + 8);
    iVar6 = iVar6 + 2 + (int)(short)(*(short *)(iVar2 + 0x18) - *(short *)(iVar2 + 0x10));
    local_8 = iVar6;
    for (local_c = 0;
        (uVar5 = local_c, iVar2 = *(int *)(iVar1 + 0x30), iVar2 != 0 &&
        (local_c < (uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2))); local_c = local_c + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x34) - iVar2 >> 2) <= local_c)) {
        FUN_004dd294();
      }
      psVar3 = *(short **)(*(int *)(iVar1 + 0x30) + uVar5 * 4);
      if ((*(char *)(iVar1 + 0x20) != '\0') && (*psVar3 != 0)) {
        local_1c = 0;
        local_18 = iVar6;
        (**(code **)(**(int **)(psVar3 + 2) + 0xc))(&local_1c);
        piVar4 = *(int **)(psVar3 + 2);
        if (piVar4 != (int *)0x0) {
          iVar6 = *(int *)(*(int *)(local_14 + 4) + 8);
          if ((*(int *)(piVar4[2] + 0x10) < *(int *)(iVar6 + 0x10)) ||
             (*(int *)(iVar6 + 0x18) < *(int *)(piVar4[2] + 0x18))) {
            uVar7 = 0;
          }
          else {
            uVar7 = 1;
          }
          (**(code **)(*piVar4 + 0x38))(uVar7);
          iVar6 = local_8;
        }
        iVar6 = iVar6 + 2 +
                (*(int *)(*(int *)(*(int *)(psVar3 + 2) + 8) + 0x18) -
                *(int *)(*(int *)(*(int *)(psVar3 + 2) + 8) + 0x10));
        local_8 = iVar6;
      }
    }
    param_1 = local_14;
  }
  return;
}



// --- FUN_00889dc0 @ 00889dc0 (130 bytes) ---

void __fastcall FUN_00889dc0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xb4);
  if (*(int *)(iVar1 + 0x70) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xb4) + 0x50);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  if (iVar2 < iVar4) {
    iVar4 = iVar2;
  }
  iVar3 = *(int *)(iVar1 + 0x58);
  if (iVar2 - iVar4 < *(int *)(iVar1 + 0x58)) {
    iVar3 = iVar2 - iVar4;
  }
  FUN_009d3f30(iVar2);
  FUN_009d3f70(0);
  FUN_009d4070(iVar4);
  FUN_009d3fb0(iVar3);
  FUN_009d42e0();
  return;
}



// --- FUN_00889e50 @ 00889e50 (98 bytes) ---

undefined4 __thiscall FUN_00889e50(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x28);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 8) + 4);
  if ((iVar1 == 25000) || (iVar1 == 35000)) {
    if (0 < param_2) {
      FUN_009c77b0(param_2);
      FUN_00889dc0();
      return 1;
    }
    FUN_009c7b70(-param_2);
    FUN_00889dc0();
  }
  return 1;
}



// --- FUN_00889ec0 @ 00889ec0 (101 bytes) ---

void __fastcall FUN_00889ec0(undefined4 *param_1)

{
  *param_1 = CSpellOverviewWnd::vftable;
  DAT_00d773f4 = 0;
  if (param_1[0x39] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  if (param_1[0x33] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x33]);
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00889f30 @ 00889f30 (630 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_00889f30(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10768;
  local_10 = ExceptionList;
  iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc);
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0x10);
  ExceptionList = &local_10;
  iVar5 = FUN_00401370(200);
  iVar9 = 0;
  local_8 = 0;
  if (iVar5 != 0) {
    iVar9 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar9 != 0) {
    *(undefined4 *)(iVar9 + 8) = 0x80001;
    FUN_004096a0("main.dds",8);
    uVar6 = _DAT_00c93d44;
    *(int *)(iVar9 + 0xc) = iVar7;
    uVar4 = _DAT_00c9b840;
    *(int *)(iVar9 + 0x10) = iVar1 + 2;
    uVar3 = _DAT_00c9b83c;
    *(undefined4 *)(iVar9 + 4) = param_2;
    *(int *)(iVar9 + 0x14) = iVar7 + 10;
    uVar2 = _DAT_00c9b838;
    *(int *)(iVar9 + 0x18) = iVar1 + 0xc;
    *(undefined4 *)(iVar9 + 0x90) = 1;
    *(undefined4 *)(iVar9 + 0x8c) = 0xffffff;
    *(undefined4 *)(iVar9 + 0x68) = 0x2afa;
    uVar6 = FUN_009d7950(uVar2,uVar3,uVar4,uVar6);
    local_8 = 1;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9b838,_DAT_00c9b830,_DAT_00c9b840,_DAT_00c9b834);
    local_8 = 2;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b83c,_DAT_00c9b82c,_DAT_00c93d44);
    local_8 = 3;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar6 = FUN_009d7950(_DAT_00c9a03c,_DAT_00c9b830,_DAT_00c9b82c,_DAT_00c9b834);
    local_8 = 4;
    FUN_009d79b0(uVar6);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar7 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar7 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x30))(iVar9);
      FUN_009c0d50(piVar8,0);
      ExceptionList = local_10;
      return piVar8;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_0088a1b0 @ 0088a1b0 (337 bytes) ---

void __thiscall FUN_0088a1b0(int param_1,short param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1078d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c5940();
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))((int)param_2);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar7 = (char *)(iVar3 + 4);
  }
  else {
    pcVar7 = *(char **)(iVar3 + 4);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar4 = pcVar7;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
  local_8 = 0;
  FUN_009d33e0();
  local_8._0_1_ = 1;
  FUN_005ec360();
  iVar3 = *(int *)(*(int *)(param_1 + 0xb4) + 8);
  iVar2 = *(int *)(iVar3 + 0x14);
  iVar3 = *(int *)(iVar3 + 0xc);
  uVar5 = FUN_005ec040(0x47d0);
  uVar6 = FUN_009d3500(iVar2 - iVar3,local_2c,0,0,uVar5);
  uVar8 = 0;
  if (uVar6 != 0) {
    do {
      local_30 = 0xf;
      local_34 = 0;
      local_44 = local_44 & 0xffffff00;
      local_8._0_1_ = 2;
      FUN_009d3070(uVar8,local_48);
      FUN_009c9580(local_48,0xff00,0,0);
      local_8._0_1_ = 1;
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  FUN_00889dc0();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_009d3430();
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_0088a310 @ 0088a310 (264 bytes) ---

int * __thiscall
FUN_0088a310(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c107ad;
  local_10 = ExceptionList;
  iVar2 = 0;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    *(undefined4 *)(iVar2 + 8) = 0x2000001;
    *(int *)(iVar2 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0x8c) = param_7;
    *(undefined2 *)(iVar2 + 0x88) = param_8;
    *(undefined4 *)(iVar2 + 0x94) = param_9;
    *(undefined4 *)(iVar2 + 0x90) = param_4;
    iVar1 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_0088a420 @ 0088a420 (264 bytes) ---

short * __thiscall FUN_0088a420(int param_1,short param_2)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c107bf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  psVar2 = (short *)FUN_00401370(8);
  if (psVar2 != (short *)0x0) {
    *psVar2 = param_2;
    iVar1 = *(int *)(*(int *)(param_1 + 0xa8) + 8);
    local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + 8) + 0xc) + 0xc;
    local_18 = (*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0xc)) + -0xc + local_20;
    local_1c = *(int *)(iVar1 + 0x10) + -2;
    local_14 = *(int *)(iVar1 + 0x10) + 0xe;
    uVar3 = FUN_006d31d0(local_3c,(int)param_2);
    local_8 = 0;
    uVar3 = FUN_0088a310(&local_20,uVar3,1,*(short *)(param_1 + 0xc2) + 1000,(int)param_2,0xffffff,1
                         ,0);
    *(undefined4 *)(psVar2 + 2) = uVar3;
    local_8 = 0xffffffff;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    *(short *)(param_1 + 0xc2) = *(short *)(param_1 + 0xc2) + 1;
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    FUN_009c0d50(*(undefined4 *)(psVar2 + 2),0);
  }
  ExceptionList = local_10;
  return psVar2;
}



// --- FUN_0088a530 @ 0088a530 (219 bytes) ---

bool FUN_0088a530(undefined4 param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_1);
  if (iVar3 == 0) {
    return false;
  }
  iVar4 = FUN_00604210();
  uVar6 = CONCAT44(iVar3 + 0xb8,*(uint *)(iVar4 + 0xc0));
  if (0x7f < *(uint *)(iVar4 + 0xc0)) {
    uVar6 = FUN_006a32c0();
  }
  if ((*(uint *)((int)((ulonglong)uVar6 >> 0x20) + ((uint)uVar6 >> 5) * 4) &
      1 << ((byte)uVar6 & 0x1f)) != 0) {
    iVar4 = *(int *)(iVar3 + 0x13c);
    if (iVar4 != 0) {
      FUN_00604210(iVar4);
      cVar2 = FUN_0067f0c0(iVar4);
      if (cVar2 == '\0') {
        return false;
      }
    }
    bVar1 = *(byte *)(iVar3 + 0xa8);
    iVar4 = FUN_00604210();
    if ((int)(uint)bVar1 <= *(int *)(iVar4 + 0x1c)) {
      uVar5 = *(uint *)(iVar3 + 0x138);
      if (uVar5 == 1) {
        uVar5 = 0;
      }
      if (param_2 != '\0') {
        iVar3 = FUN_00604210();
        if (*(int *)(iVar3 + 0xfc) <= (int)uVar5 >> 0x1f) {
          if (*(int *)(iVar3 + 0xfc) < (int)uVar5 >> 0x1f) {
            return false;
          }
          if (*(uint *)(iVar3 + 0xf8) < uVar5) {
            return false;
          }
        }
      }
      FUN_00604210(param_1);
      cVar2 = FUN_0067f0c0(param_1);
      return cVar2 == '\0';
    }
  }
  return false;
}



// --- FUN_0088a610 @ 0088a610 (2140 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0088a610(undefined4 param_1,short param_2)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  undefined2 extraout_var;
  char *pcVar13;
  undefined4 ****ppppuVar14;
  undefined *puVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  undefined1 local_74 [4];
  undefined4 ***local_70 [4];
  undefined4 local_60;
  uint local_5c;
  undefined *local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  int *local_30;
  int local_2c;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c107f1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar6 = FUN_006bbf60(&local_40,&param_1);
  puVar15 = local_40;
  iVar7 = DAT_00d77410;
  if ((local_40 == (undefined *)0x0) || (local_40 != &DAT_00d7740c)) {
    uVar6 = FUN_004dd294();
  }
  iVar10 = local_3c;
  if (local_3c == iVar7) {
    ExceptionList = local_10;
    return uVar6 & 0xffffff00;
  }
  uVar6 = 0;
  local_1c = 0;
  local_28 = 0;
  do {
    if (puVar15 == (undefined *)0x0) {
      FUN_004dd294();
    }
    if (iVar10 == *(int *)(puVar15 + 4)) {
      FUN_004dd294();
    }
    if ((*(int *)(iVar10 + 0x14) == 0) ||
       ((uint)(*(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x14) >> 2) <= uVar6)) goto LAB_0088a728;
    if (iVar10 == *(int *)(puVar15 + 4)) {
      FUN_004dd294();
    }
    if ((*(int *)(iVar10 + 0x14) == 0) ||
       ((uint)(*(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x14) >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x30))
                      (*(undefined4 *)(*(int *)(iVar10 + 0x14) + uVar6 * 4));
    if (iVar7 != 0) {
      if (param_2 != 0) {
        if (0x7f < (uint)(int)param_2) break;
        puVar15 = local_40;
        if ((*(uint *)(iVar7 + 0xb8 + ((uint)(int)param_2 >> 5) * 4) & 1 << ((byte)param_2 & 0x1f))
            == 0) goto LAB_0088a719;
      }
      local_28 = local_28 + 1;
    }
LAB_0088a719:
    uVar6 = uVar6 + 1;
  } while( true );
  FUN_006a32c0();
LAB_0088a728:
  local_24 = 0;
  local_18 = 0x9c42;
  do {
    uVar6 = local_24;
    if (iVar10 == *(int *)(puVar15 + 4)) {
      FUN_004dd294();
    }
    if ((*(int *)(iVar10 + 0x14) == 0) ||
       ((uint)(*(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x14) >> 2) <= local_1c)) {
LAB_0088ab1c:
      if (uVar6 < 4) {
        local_1c = uVar6 * 5 + 0x9c41;
        do {
          if (*(int *)(local_14 + 4) != 0) {
            uVar19 = 0;
            pTVar18 = &CSlot::RTTI_Type_Descriptor;
            pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar16 = 0;
            iVar7 = local_1c - 1;
            uVar8 = FUN_009c0700(iVar7);
            piVar9 = (int *)___RTDynamicCast(uVar8,uVar16,pTVar17,pTVar18,uVar19);
            if (piVar9 == (int *)0x0) {
              FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar7);
            }
            else {
              FUN_009ecf20(0xd);
              local_2c = FUN_00455150("Slot32.dds");
              local_8 = 3;
              iVar10 = FUN_009bbd10(&local_2c,1);
              iVar7 = local_2c;
              local_8 = 0xffffffff;
              if (local_2c != 0) {
                local_34 = (uint)*(ushort *)(local_2c + -2);
                piVar11 = (int *)(local_2c + -8);
                LOCK();
                iVar1 = *piVar11;
                *piVar11 = *piVar11 + -1;
                UNLOCK();
                if (iVar1 == 2) {
                  local_38 = (int *)GetCurrentThreadId();
                  do {
                    piVar11 = (int *)0x0;
                    LOCK();
                    piVar5 = local_38;
                    if (DAT_00d5a270 != (int *)0x0) {
                      piVar11 = DAT_00d5a270;
                      piVar5 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = piVar5;
                    UNLOCK();
                  } while (piVar11 != (int *)0x0);
                  FUN_00455030(iVar7,local_34);
                  LOCK();
                  DAT_00d5a270 = (int *)0x0;
                  UNLOCK();
                }
              }
              if (iVar10 != 0) {
                FUN_009c4920(iVar10);
                uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                local_8 = 4;
                (**(code **)(*piVar9 + 0x34))(uVar8);
                local_8 = 0xffffffff;
                FUN_009d79a0();
              }
              FUN_009ecf70(DAT_00d4499c);
              uVar6 = local_1c;
              piVar9[7] = 0;
              if (*(int *)(local_14 + 4) != 0) {
                uVar19 = 0;
                pTVar18 = &CText::RTTI_Type_Descriptor;
                pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar16 = 0;
                uVar8 = FUN_009c0700(local_1c);
                piVar9 = (int *)___RTDynamicCast(uVar8,uVar16,pTVar17,pTVar18,uVar19);
                if (piVar9 == (int *)0x0) {
                  FUN_009bfc70("..\\SpellOverviewWnd.cpp",uVar6);
                }
                else {
                  (**(code **)(*piVar9 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                }
                if (*(int *)(local_14 + 4) != 0) {
                  uVar19 = 0;
                  pTVar18 = &CText::RTTI_Type_Descriptor;
                  pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar16 = 0;
                  iVar7 = local_1c + 1;
                  uVar8 = FUN_009c0700(iVar7);
                  piVar9 = (int *)___RTDynamicCast(uVar8,uVar16,pTVar17,pTVar18,uVar19);
                  if (piVar9 == (int *)0x0) {
                    FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar7);
                  }
                  else {
                    (**(code **)(*piVar9 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                  }
                }
              }
            }
          }
          local_1c = local_1c + 5;
        } while (local_1c < 0x9c55);
      }
      break;
    }
    if (*(int *)(local_14 + 4) != 0) {
      uVar19 = 0;
      pTVar18 = &CSlot::RTTI_Type_Descriptor;
      pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar16 = 0;
      iVar7 = local_18 - 2;
      uVar8 = FUN_009c0700(iVar7);
      piVar9 = (int *)___RTDynamicCast(uVar8,uVar16,pTVar17,pTVar18,uVar19);
      local_30 = piVar9;
      if (piVar9 == (int *)0x0) {
        FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar7);
      }
      else {
        if (iVar10 == *(int *)(local_40 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(iVar10 + 0x14) == 0) ||
           ((uint)(*(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x14) >> 2) <= local_1c)) {
          FUN_004dd294();
        }
        local_38 = *(int **)(*(int *)(iVar10 + 0x14) + local_1c * 4);
        uVar6 = (**(code **)(*DAT_00d7c4e4 + 0x30))(local_38);
        local_20 = uVar6;
        if (uVar6 != 0) {
          if (param_2 != 0) {
            if (0x7f < (uint)(int)param_2) {
              FUN_006a32c0();
              goto LAB_0088ab1c;
            }
            piVar9 = local_30;
            if ((*(uint *)(uVar6 + 0xb8 + ((uint)(int)param_2 >> 5) * 4) &
                1 << ((byte)param_2 & 0x1f)) == 0) goto LAB_0088aaf9;
          }
          FUN_009ecf20(0xf);
          if (*(uint *)(uVar6 + 0x1c) < 0x10) {
            iVar7 = uVar6 + 8;
          }
          else {
            iVar7 = *(int *)(uVar6 + 8);
          }
          uVar8 = FUN_004fea80("%s.dds",iVar7);
          local_2c = FUN_00455150(uVar8);
          local_8 = 0;
          iVar10 = FUN_009bbd10(&local_2c,1);
          iVar7 = local_2c;
          local_8 = 0xffffffff;
          if (local_2c != 0) {
            local_34 = (uint)*(ushort *)(local_2c + -2);
            piVar11 = (int *)(local_2c + -8);
            LOCK();
            iVar1 = *piVar11;
            *piVar11 = *piVar11 + -1;
            UNLOCK();
            if (iVar1 == 2) {
              local_30 = (int *)GetCurrentThreadId();
              do {
                piVar11 = (int *)0x0;
                LOCK();
                piVar5 = local_30;
                if (DAT_00d5a270 != (int *)0x0) {
                  piVar11 = DAT_00d5a270;
                  piVar5 = DAT_00d5a270;
                }
                DAT_00d5a270 = piVar5;
                UNLOCK();
              } while (piVar11 != (int *)0x0);
              FUN_00455030(iVar7,local_34);
              LOCK();
              DAT_00d5a270 = (int *)0x0;
              UNLOCK();
            }
          }
          if (iVar10 != 0) {
            FUN_009c4920(iVar10);
            uVar8 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(*piVar9 + 0x34))(uVar8);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          uVar6 = local_18;
          piVar9[7] = (int)local_38;
          if (*(int *)(local_14 + 4) != 0) {
            uVar19 = 0;
            pTVar18 = &CText::RTTI_Type_Descriptor;
            pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar16 = 0;
            uVar8 = FUN_009c0700(local_18);
            piVar9 = (int *)___RTDynamicCast(uVar8,uVar16,pTVar17,pTVar18,uVar19);
            if (piVar9 == (int *)0x0) {
              FUN_009bfc70("..\\SpellOverviewWnd.cpp",uVar6);
            }
            else {
              iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31a3);
              if (*(uint *)(iVar7 + 0x18) < 0x10) {
                pcVar13 = (char *)(iVar7 + 4);
              }
              else {
                pcVar13 = *(char **)(iVar7 + 4);
              }
              local_5c = 0xf;
              local_60 = 0;
              local_70[0] = (undefined4 ***)((uint)local_70[0] & 0xffffff00);
              pcVar12 = pcVar13;
              do {
                cVar2 = *pcVar12;
                pcVar12 = pcVar12 + 1;
              } while (cVar2 != '\0');
              FUN_004096a0(pcVar13,(int)pcVar12 - (int)(pcVar13 + 1));
              uVar6 = local_20;
              local_8 = 2;
              FUN_004ff500(local_74,&DAT_00c89c54,*(undefined1 *)(local_20 + 0xa8));
              bVar3 = *(byte *)(uVar6 + 0xa8);
              iVar7 = FUN_00604210();
              if ((*(int *)(iVar7 + 0x1c) < (int)(uint)bVar3) ||
                 (sVar4 = *(short *)(uVar6 + 200), iVar7 = FUN_00604210(),
                 *(int *)(iVar7 + 0xe0) < (int)sVar4)) {
LAB_0088aa43:
                uVar8 = 0xff;
              }
              else {
                sVar4 = *(short *)(uVar6 + 0xca);
                iVar7 = FUN_00604210();
                uVar8 = 0xffffff;
                if (*(int *)(iVar7 + 0xe4) < (int)sVar4) goto LAB_0088aa43;
              }
              ppppuVar14 = (undefined4 ****)local_70[0];
              if (local_5c < 0x10) {
                ppppuVar14 = local_70;
              }
              (**(code **)(*piVar9 + 0x48))(ppppuVar14,uVar8,1);
              local_8 = 0xffffffff;
              if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_70[0]);
              }
            }
          }
          if (*(int *)(local_14 + 4) != 0) {
            uVar19 = 0;
            pTVar18 = &CText::RTTI_Type_Descriptor;
            pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar16 = 0;
            iVar7 = local_18 - 1;
            uVar8 = FUN_009c0700(iVar7);
            piVar9 = (int *)___RTDynamicCast(uVar8,uVar16,pTVar17,pTVar18,uVar19);
            if (piVar9 == (int *)0x0) {
              FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar7);
            }
            else {
              if (*(uint *)(local_20 + 0x8c) < 0x10) {
                iVar7 = local_20 + 0x78;
              }
              else {
                iVar7 = *(int *)(local_20 + 0x78);
              }
              (**(code **)(*piVar9 + 0x48))(iVar7,DAT_00d44290,1);
            }
          }
          local_24 = local_24 + 1;
          local_18 = local_18 + 5;
          iVar10 = local_3c;
        }
      }
    }
LAB_0088aaf9:
    local_1c = local_1c + 1;
    puVar15 = local_40;
  } while (local_18 < 0x9c56);
  iVar7 = local_28;
  local_28 = 4;
  if (iVar7 < 1) {
    iVar7 = 1;
  }
  else if (3 < iVar7) goto LAB_0088ad64;
  local_28 = iVar7;
LAB_0088ad64:
  FUN_009d3f30(iVar7);
  FUN_009d3f70(0);
  FUN_009d4070(local_28);
  FUN_009d3fb0(0);
  FUN_009d42e0();
  if (*(int *)(local_14 + 4) != 0) {
    uVar19 = 0;
    pTVar18 = &CButton::RTTI_Type_Descriptor;
    pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar16 = 0;
    uVar8 = FUN_009c0700(30000);
    iVar10 = ___RTDynamicCast(uVar8,uVar16,pTVar17,pTVar18,uVar19);
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SpellOverviewWnd.cpp",30000);
    }
  }
  FUN_009c0f00(3);
  if (*(int *)(local_14 + 4) != 0) {
    uVar19 = 0;
    pTVar18 = &CButton::RTTI_Type_Descriptor;
    pTVar17 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar16 = 0;
    uVar8 = FUN_009c0700(0x7531);
    iVar10 = ___RTDynamicCast(uVar8,uVar16,pTVar17,pTVar18,uVar19);
    if (iVar10 == 0) {
      FUN_009bfc70("..\\SpellOverviewWnd.cpp",0x7531);
    }
  }
  FUN_009c0f00((local_28 < iVar7) - 1U & 3);
  *(short *)(local_14 + 0xa8) = param_2;
  *(undefined4 *)(local_14 + 0xa4) = param_1;
  ExceptionList = local_10;
  return CONCAT31((int3)(CONCAT22(extraout_var,param_2) >> 8),1);
}



// --- FUN_0088ae70 @ 0088ae70 (2156 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0088ae70(int param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 ****ppppuVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  undefined1 local_7c [4];
  undefined4 ***local_78 [4];
  undefined4 local_68;
  uint local_64;
  int local_40;
  int local_3c;
  int *local_38;
  uint local_34;
  int *local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c10823;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_006bbf60(&local_40,param_1 + 0xa4);
  local_1c = FUN_009d4110();
  iVar9 = local_3c;
  uVar13 = 0;
  local_20 = 0;
  iVar14 = local_40;
  while( true ) {
    if (iVar14 == 0) {
      FUN_004dd294();
    }
    if (iVar9 == *(int *)(iVar14 + 4)) {
      FUN_004dd294();
    }
    if ((*(int *)(iVar9 + 0x14) == 0) ||
       ((uint)(*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x14) >> 2) <= uVar13)) break;
    if (iVar9 == *(int *)(iVar14 + 4)) {
      FUN_004dd294();
    }
    if ((*(int *)(iVar9 + 0x14) == 0) ||
       ((uint)(*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x14) >> 2) <= uVar13)) {
      FUN_004dd294();
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x30))
                      (*(undefined4 *)(*(int *)(iVar9 + 0x14) + uVar13 * 4));
    if (iVar5 != 0) {
      sVar3 = *(short *)(local_14 + 0xa8);
      if (sVar3 != 0) {
        if (0x7f < (uint)(int)sVar3) {
          FUN_006a32c0();
          return;
        }
        iVar14 = local_40;
        if ((*(uint *)(iVar5 + 0xb8 + ((uint)(int)sVar3 >> 5) * 4) & 1 << ((byte)sVar3 & 0x1f)) == 0
           ) goto LAB_0088af63;
      }
      local_20 = local_20 + 1;
    }
LAB_0088af63:
    uVar13 = uVar13 + 1;
  }
  local_28 = 0;
  local_18 = 0x9c42;
  do {
    uVar13 = local_28;
    if (iVar9 == *(int *)(iVar14 + 4)) {
      FUN_004dd294();
    }
    if ((*(int *)(iVar9 + 0x14) == 0) ||
       ((uint)(*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x14) >> 2) <= local_1c)) {
      if (uVar13 < 4) {
        local_1c = uVar13 * 5 + 0x9c41;
        do {
          if (*(int *)(local_14 + 4) != 0) {
            uVar18 = 0;
            pTVar17 = &CSlot::RTTI_Type_Descriptor;
            pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar15 = 0;
            iVar9 = local_1c - 1;
            uVar6 = FUN_009c0700(iVar9);
            piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
            if (piVar7 == (int *)0x0) {
              FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar9);
            }
            else {
              FUN_009ecf20(0xd);
              local_2c = FUN_00455150("Slot32.dds");
              local_8 = 3;
              iVar14 = FUN_009bbd10(&local_2c,1);
              iVar9 = local_2c;
              local_8 = 0xffffffff;
              if (local_2c != 0) {
                local_34 = (uint)*(ushort *)(local_2c + -2);
                piVar8 = (int *)(local_2c + -8);
                LOCK();
                iVar5 = *piVar8;
                *piVar8 = *piVar8 + -1;
                UNLOCK();
                if (iVar5 == 2) {
                  local_38 = (int *)GetCurrentThreadId();
                  do {
                    piVar8 = (int *)0x0;
                    LOCK();
                    piVar4 = local_38;
                    if (DAT_00d5a270 != (int *)0x0) {
                      piVar8 = DAT_00d5a270;
                      piVar4 = DAT_00d5a270;
                    }
                    DAT_00d5a270 = piVar4;
                    UNLOCK();
                  } while (piVar8 != (int *)0x0);
                  FUN_00455030(iVar9,local_34);
                  LOCK();
                  DAT_00d5a270 = (int *)0x0;
                  UNLOCK();
                }
              }
              if (iVar14 != 0) {
                FUN_009c4920(iVar14);
                uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                local_8 = 4;
                (**(code **)(*piVar7 + 0x34))(uVar6);
                local_8 = 0xffffffff;
                FUN_009d79a0();
              }
              FUN_009ecf70(DAT_00d4499c);
              uVar13 = local_1c;
              piVar7[7] = 0;
              if (*(int *)(local_14 + 4) != 0) {
                uVar18 = 0;
                pTVar17 = &CText::RTTI_Type_Descriptor;
                pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar15 = 0;
                uVar6 = FUN_009c0700(local_1c);
                piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
                if (piVar7 == (int *)0x0) {
                  FUN_009bfc70("..\\SpellOverviewWnd.cpp",uVar13);
                }
                else {
                  (**(code **)(*piVar7 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                }
                if (*(int *)(local_14 + 4) != 0) {
                  uVar18 = 0;
                  pTVar17 = &CText::RTTI_Type_Descriptor;
                  pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
                  uVar15 = 0;
                  iVar9 = local_1c + 1;
                  uVar6 = FUN_009c0700(iVar9);
                  piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
                  if (piVar7 == (int *)0x0) {
                    FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar9);
                  }
                  else {
                    (**(code **)(*piVar7 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
                  }
                }
              }
            }
          }
          local_1c = local_1c + 5;
        } while (local_1c < 0x9c55);
      }
      break;
    }
    if (*(int *)(local_14 + 4) != 0) {
      uVar18 = 0;
      pTVar17 = &CSlot::RTTI_Type_Descriptor;
      pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar15 = 0;
      iVar14 = local_18 - 2;
      uVar6 = FUN_009c0700(iVar14);
      piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
      local_30 = piVar7;
      if (piVar7 == (int *)0x0) {
        FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar14);
      }
      else {
        if (iVar9 == *(int *)(local_40 + 4)) {
          FUN_004dd294();
        }
        if ((*(int *)(iVar9 + 0x14) == 0) ||
           ((uint)(*(int *)(iVar9 + 0x18) - *(int *)(iVar9 + 0x14) >> 2) <= local_1c)) {
          FUN_004dd294();
        }
        local_38 = *(int **)(*(int *)(iVar9 + 0x14) + local_1c * 4);
        iVar14 = (**(code **)(*DAT_00d7c4e4 + 0x30))(local_38);
        local_24 = iVar14;
        if (iVar14 != 0) {
          sVar3 = *(short *)(local_14 + 0xa8);
          if (sVar3 != 0) {
            if (0x7f < (uint)(int)sVar3) {
              FUN_006a32c0();
              return;
            }
            piVar7 = local_30;
            if ((*(uint *)(iVar14 + 0xb8 + ((uint)(int)sVar3 >> 5) * 4) & 1 << ((byte)sVar3 & 0x1f))
                == 0) goto LAB_0088b349;
          }
          FUN_009ecf20(0xf);
          if (*(uint *)(iVar14 + 0x1c) < 0x10) {
            iVar14 = iVar14 + 8;
          }
          else {
            iVar14 = *(int *)(iVar14 + 8);
          }
          uVar6 = FUN_004fea80("%s.dds",iVar14);
          local_2c = FUN_00455150(uVar6);
          local_8 = 0;
          iVar14 = FUN_009bbd10(&local_2c,1);
          iVar9 = local_2c;
          local_8 = 0xffffffff;
          if (local_2c != 0) {
            local_34 = (uint)*(ushort *)(local_2c + -2);
            piVar8 = (int *)(local_2c + -8);
            LOCK();
            iVar5 = *piVar8;
            *piVar8 = *piVar8 + -1;
            UNLOCK();
            if (iVar5 == 2) {
              local_30 = (int *)GetCurrentThreadId();
              do {
                piVar8 = (int *)0x0;
                LOCK();
                piVar4 = local_30;
                if (DAT_00d5a270 != (int *)0x0) {
                  piVar8 = DAT_00d5a270;
                  piVar4 = DAT_00d5a270;
                }
                DAT_00d5a270 = piVar4;
                UNLOCK();
              } while (piVar8 != (int *)0x0);
              FUN_00455030(iVar9,local_34);
              LOCK();
              DAT_00d5a270 = (int *)0x0;
              UNLOCK();
            }
          }
          if (iVar14 != 0) {
            FUN_009c4920(iVar14);
            uVar6 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = 1;
            (**(code **)(*piVar7 + 0x34))(uVar6);
            local_8 = 0xffffffff;
            FUN_009d79a0();
          }
          FUN_009ecf70(DAT_00d4499c);
          uVar13 = local_18;
          piVar7[7] = (int)local_38;
          if (*(int *)(local_14 + 4) != 0) {
            uVar18 = 0;
            pTVar17 = &CText::RTTI_Type_Descriptor;
            pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar15 = 0;
            uVar6 = FUN_009c0700(local_18);
            piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
            if (piVar7 == (int *)0x0) {
              FUN_009bfc70("..\\SpellOverviewWnd.cpp",uVar13);
            }
            else {
              iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x31a3);
              if (*(uint *)(iVar9 + 0x18) < 0x10) {
                pcVar11 = (char *)(iVar9 + 4);
              }
              else {
                pcVar11 = *(char **)(iVar9 + 4);
              }
              local_64 = 0xf;
              local_68 = 0;
              local_78[0] = (undefined4 ***)((uint)local_78[0] & 0xffffff00);
              pcVar10 = pcVar11;
              do {
                cVar1 = *pcVar10;
                pcVar10 = pcVar10 + 1;
              } while (cVar1 != '\0');
              FUN_004096a0(pcVar11,(int)pcVar10 - (int)(pcVar11 + 1));
              iVar9 = local_24;
              local_8 = 2;
              FUN_004ff500(local_7c,&DAT_00c89c54,*(undefined1 *)(local_24 + 0xa8));
              bVar2 = *(byte *)(iVar9 + 0xa8);
              iVar14 = FUN_00604210();
              if ((*(int *)(iVar14 + 0x1c) < (int)(uint)bVar2) ||
                 (sVar3 = *(short *)(iVar9 + 200), iVar14 = FUN_00604210(),
                 *(int *)(iVar14 + 0xe0) < (int)sVar3)) {
LAB_0088b293:
                uVar6 = 0xff;
              }
              else {
                sVar3 = *(short *)(iVar9 + 0xca);
                iVar9 = FUN_00604210();
                uVar6 = 0xffffff;
                if (*(int *)(iVar9 + 0xe4) < (int)sVar3) goto LAB_0088b293;
              }
              ppppuVar12 = (undefined4 ****)local_78[0];
              if (local_64 < 0x10) {
                ppppuVar12 = local_78;
              }
              (**(code **)(*piVar7 + 0x48))(ppppuVar12,uVar6,1);
              local_8 = 0xffffffff;
              if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_78[0]);
              }
            }
          }
          if (*(int *)(local_14 + 4) != 0) {
            uVar18 = 0;
            pTVar17 = &CText::RTTI_Type_Descriptor;
            pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar15 = 0;
            iVar9 = local_18 - 1;
            uVar6 = FUN_009c0700(iVar9);
            piVar7 = (int *)___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
            if (piVar7 == (int *)0x0) {
              FUN_009bfc70("..\\SpellOverviewWnd.cpp",iVar9);
            }
            else {
              if (*(uint *)(local_24 + 0x8c) < 0x10) {
                iVar9 = local_24 + 0x78;
              }
              else {
                iVar9 = *(int *)(local_24 + 0x78);
              }
              (**(code **)(*piVar7 + 0x48))(iVar9,DAT_00d44290,1);
            }
          }
          local_28 = local_28 + 1;
          local_18 = local_18 + 5;
          iVar9 = local_3c;
        }
      }
    }
LAB_0088b349:
    local_1c = local_1c + 1;
    iVar14 = local_40;
  } while (local_18 < 0x9c56);
  iVar9 = FUN_009d4110();
  local_1c = 4;
  if (local_20 < 1) {
    iVar14 = 1;
  }
  else {
    iVar14 = local_20;
    if (3 < local_20) goto LAB_0088b5c3;
  }
  local_1c = iVar14;
LAB_0088b5c3:
  if ((int)(iVar14 - local_1c) < iVar9) {
    iVar9 = iVar14 - local_1c;
  }
  FUN_009d3f30(iVar14);
  FUN_009d3f70(0);
  FUN_009d4070(local_1c);
  FUN_009d3fb0(iVar9);
  FUN_009d42e0();
  if (*(int *)(local_14 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar6 = FUN_009c0700(30000);
    iVar5 = ___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpellOverviewWnd.cpp",30000);
    }
  }
  FUN_009c0f00((-(uint)(iVar9 != 0) & 0xfffffffd) + 3);
  if (*(int *)(local_14 + 4) != 0) {
    uVar18 = 0;
    pTVar17 = &CButton::RTTI_Type_Descriptor;
    pTVar16 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar15 = 0;
    uVar6 = FUN_009c0700(0x7531);
    iVar5 = ___RTDynamicCast(uVar6,uVar15,pTVar16,pTVar17,uVar18);
    if (iVar5 == 0) {
      FUN_009bfc70("..\\SpellOverviewWnd.cpp",0x7531);
    }
  }
  FUN_009c0f00(((int)local_1c < iVar14 - iVar9) - 1U & 3);
  ExceptionList = local_10;
  return;
}



// --- FUN_0088b6e0 @ 0088b6e0 (2328 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_0088b6e0(uint param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  bool bVar14;
  undefined *puVar15;
  undefined1 local_70 [4];
  uint local_6c;
  undefined1 local_64 [8];
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined1 local_48 [12];
  uint local_3c;
  uint local_38 [4];
  uint local_28 [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1085f;
  local_10 = ExceptionList;
  local_14 = 0;
  uVar4 = DAT_00d774d8;
  ExceptionList = &local_10;
  if ((DAT_00d774d8 & 1) == 0) {
    uVar4 = DAT_00d774d8 | 1;
    puVar12 = &DAT_00d774d4;
    DAT_00d774d8 = uVar4;
    ExceptionList = &local_10;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd774c7 < (int)puVar12);
  }
  _DAT_00d774c8 = _DAT_00d774c8 | 0x2000e;
  _DAT_00d774cc = _DAT_00d774cc | 0x101;
  if ((uVar4 & 2) == 0) {
    uVar4 = uVar4 | 2;
    puVar12 = &DAT_00d774c4;
    DAT_00d774d8 = uVar4;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd774b7 < (int)puVar12);
  }
  _DAT_00d774b8 = _DAT_00d774b8 | 0x40016;
  _DAT_00d774bc = _DAT_00d774bc | 0x202;
  if ((uVar4 & 4) == 0) {
    uVar4 = uVar4 | 4;
    puVar12 = &DAT_00d774b4;
    DAT_00d774d8 = uVar4;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd774a7 < (int)puVar12);
  }
  _DAT_00d774a8 = _DAT_00d774a8 | 0x800e0;
  _DAT_00d774ac = _DAT_00d774ac | 0x404;
  if ((uVar4 & 8) == 0) {
    uVar4 = uVar4 | 8;
    puVar12 = &DAT_00d774a4;
    DAT_00d774d8 = uVar4;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd77497 < (int)puVar12);
  }
  _DAT_00d77498 = _DAT_00d77498 | 0x100160;
  _DAT_00d7749c = _DAT_00d7749c | 0x808;
  if ((uVar4 & 0x10) == 0) {
    uVar4 = uVar4 | 0x10;
    puVar12 = &DAT_00d77494;
    DAT_00d774d8 = uVar4;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd77487 < (int)puVar12);
  }
  _DAT_00d77488 = _DAT_00d77488 | 0x200e00;
  _DAT_00d7748c = _DAT_00d7748c | 0x1010;
  if ((uVar4 & 0x20) == 0) {
    uVar4 = uVar4 | 0x20;
    puVar12 = &DAT_00d77484;
    DAT_00d774d8 = uVar4;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd77477 < (int)puVar12);
  }
  _DAT_00d77478 = _DAT_00d77478 | 0x401600;
  _DAT_00d7747c = _DAT_00d7747c | 0x2020;
  if ((uVar4 & 0x40) == 0) {
    uVar4 = uVar4 | 0x40;
    puVar12 = &DAT_00d77474;
    DAT_00d774d8 = uVar4;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd77467 < (int)puVar12);
  }
  _DAT_00d77468 = _DAT_00d77468 | 0x80e000;
  _DAT_00d7746c = _DAT_00d7746c | 0x4040;
  if (-1 < (char)uVar4) {
    uVar4 = uVar4 | 0x80;
    puVar12 = &DAT_00d77464;
    DAT_00d774d8 = uVar4;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd77457 < (int)puVar12);
  }
  _DAT_00d77458 = _DAT_00d77458 | 0x1016000;
  _DAT_00d7745c = _DAT_00d7745c | 0x8080;
  if ((uVar4 & 0x100) == 0) {
    uVar4 = uVar4 | 0x100;
    puVar12 = &DAT_00d77454;
    DAT_00d774d8 = uVar4;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd77447 < (int)puVar12);
  }
  _DAT_00d77448 = _DAT_00d77448 | 0x2e000000;
  _DAT_00d7744c = _DAT_00d7744c | 0x50000;
  if ((uVar4 & 0x200) == 0) {
    uVar4 = uVar4 | 0x200;
    puVar12 = &DAT_00d77444;
    DAT_00d774d8 = uVar4;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd77437 < (int)puVar12);
  }
  _DAT_00d77438 = _DAT_00d77438 | 0x56000000;
  _DAT_00d7743c = _DAT_00d7743c | 0xa0000;
  if ((uVar4 & 0x400) == 0) {
    uVar4 = uVar4 | 0x400;
    puVar12 = &DAT_00d77434;
    DAT_00d774d8 = uVar4;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd77427 < (int)puVar12);
  }
  _DAT_00d7742c = _DAT_00d7742c | 0x15700000;
  if ((uVar4 & 0x800) == 0) {
    DAT_00d774d8 = uVar4 | 0x800;
    puVar12 = &DAT_00d77424;
    do {
      *puVar12 = 0;
      puVar12 = puVar12 + -1;
    } while (0xd77417 < (int)puVar12);
  }
  _DAT_00d7741c = _DAT_00d7741c | 0x2ab00000;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x30))(param_2);
  iVar5 = iVar5 + 0xb8;
  if (0x7f < param_1) {
    uVar2 = FUN_006a32c0();
    return uVar2;
  }
  uVar4 = 1 << ((byte)param_1 & 0x1f);
  iVar10 = (param_1 >> 5) * 4;
  bVar14 = (*(uint *)(iVar10 + iVar5) & uVar4) != 0;
  if (!bVar14) {
    ExceptionList = local_10;
    return bVar14;
  }
  iVar9 = 3;
  do {
    iVar6 = iVar9 + -1;
    local_38[iVar9 + 4] = 0;
    iVar9 = iVar6;
  } while (-1 < iVar6);
  iVar9 = 3;
  do {
    iVar6 = iVar9 + -1;
    local_38[iVar9] = 0;
    iVar9 = iVar6;
  } while (-1 < iVar6);
  uVar7 = 0x7f;
  local_18 = uVar4;
  if (param_1 < 0x80) {
    do {
      if (0x7f < uVar7) {
        uVar2 = FUN_006a32c0();
        return uVar2;
      }
      uVar13 = uVar7 >> 5;
      bVar1 = (byte)uVar7;
      uVar7 = uVar7 - 1;
      local_38[uVar13] = local_38[uVar13] | 1 << (bVar1 & 0x1f);
    } while (param_1 <= uVar7);
  }
  puVar8 = (uint *)FUN_00893c60(local_48,local_38,iVar5);
  local_38[0] = *puVar8;
  local_38[1] = puVar8[1];
  local_38[2] = puVar8[2];
  local_38[3] = puVar8[3];
  if ((*(uint *)(&DAT_00d774c8 + iVar10) & uVar4) != 0) {
    iVar9 = FUN_00893c60(local_48,iVar5,&DAT_00d774c8);
    iVar6 = 3;
    do {
      if (*(int *)(iVar9 + iVar6 * 4) != 0) {
        uVar11 = FUN_00893c60(local_48,local_38,&DAT_00d774c8);
        uVar11 = FUN_00893c60(local_38,iVar5,&DAT_00d774c8,uVar11);
        puVar12 = (undefined4 *)FUN_00893cc0(local_64,uVar11);
        local_28[0] = *puVar12;
        local_28[1] = puVar12[1];
        local_28[2] = puVar12[2];
        local_28[3] = puVar12[3];
        goto LAB_0088bf4f;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  if ((*(uint *)(&DAT_00d774b8 + iVar10) & uVar4) != 0) {
    iVar9 = FUN_00893c60(local_64,iVar5,&DAT_00d774b8);
    iVar6 = 3;
    do {
      if (*(int *)(iVar9 + iVar6 * 4) != 0) {
        uVar11 = FUN_00893c60(local_64,local_38,&DAT_00d774b8);
        puVar15 = &DAT_00d774b8;
        goto LAB_0088bf1e;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  if ((*(uint *)(&DAT_00d774a8 + iVar10) & uVar4) != 0) {
    iVar9 = FUN_00893c60(local_64,iVar5,&DAT_00d774a8);
    iVar6 = 3;
    do {
      if (*(int *)(iVar9 + iVar6 * 4) != 0) {
        uVar11 = FUN_00893c60(local_64,local_38,&DAT_00d774a8);
        puVar15 = &DAT_00d774a8;
        goto LAB_0088bdc7;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  if ((*(uint *)(&DAT_00d77498 + iVar10) & uVar4) != 0) {
    iVar9 = FUN_00893c60(local_64,iVar5,&DAT_00d77498);
    iVar6 = 3;
    do {
      if (*(int *)(iVar9 + iVar6 * 4) != 0) {
        uVar11 = FUN_00893c60(local_64,local_38,&DAT_00d77498);
        puVar15 = &DAT_00d77498;
        goto LAB_0088bf1e;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  if ((*(uint *)(&DAT_00d77488 + iVar10) & uVar4) != 0) {
    iVar9 = FUN_00893c60(local_64,iVar5,&DAT_00d77488);
    iVar6 = 3;
    do {
      if (*(int *)(iVar9 + iVar6 * 4) != 0) {
        uVar11 = FUN_00893c60(local_64,local_38,&DAT_00d77488);
        puVar15 = &DAT_00d77488;
        goto LAB_0088bdc7;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  if ((*(uint *)(&DAT_00d77478 + iVar10) & uVar4) != 0) {
    iVar9 = FUN_00893c60(local_64,iVar5,&DAT_00d77478);
    iVar6 = 3;
    do {
      if (*(int *)(iVar9 + iVar6 * 4) != 0) {
        uVar11 = FUN_00893c60(local_64,local_38,&DAT_00d77478);
        puVar15 = &DAT_00d77478;
        goto LAB_0088bf1e;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  if ((*(uint *)(&DAT_00d77468 + iVar10) & uVar4) != 0) {
    iVar9 = FUN_00893c60(local_64,iVar5,&DAT_00d77468);
    iVar6 = 3;
    do {
      if (*(int *)(iVar9 + iVar6 * 4) != 0) {
        uVar11 = FUN_00893c60(local_64,local_38,&DAT_00d77468);
        puVar15 = &DAT_00d77468;
        goto LAB_0088bdc7;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  if ((*(uint *)(&DAT_00d77458 + iVar10) & uVar4) != 0) {
    iVar9 = FUN_00893c60(local_64,iVar5,&DAT_00d77458);
    iVar6 = 3;
    do {
      if (*(int *)(iVar9 + iVar6 * 4) != 0) {
        uVar11 = FUN_00893c60(local_64,local_38,&DAT_00d77458);
        puVar15 = &DAT_00d77458;
        goto LAB_0088bf1e;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  if ((*(uint *)(&DAT_00d77448 + iVar10) & uVar4) != 0) {
    iVar9 = FUN_00893c60(local_64,iVar5,&DAT_00d77448);
    iVar6 = 3;
LAB_0088bc96:
    if (*(int *)(iVar9 + iVar6 * 4) == 0) goto code_r0x0088bca0;
    uVar11 = FUN_00893c60(local_64,local_38,&DAT_00d77448);
    puVar15 = &DAT_00d77448;
LAB_0088bdc7:
    uVar11 = FUN_00893c60(local_48,iVar5,puVar15,uVar11);
    puVar12 = (undefined4 *)FUN_00893cc0(local_38,uVar11);
    local_28[0] = *puVar12;
    local_28[1] = puVar12[1];
    local_28[2] = puVar12[2];
    local_28[3] = puVar12[3];
    goto LAB_0088bf4f;
  }
LAB_0088bca5:
  if ((*(uint *)(&DAT_00d77438 + iVar10) & uVar4) != 0) {
    iVar10 = FUN_00893c60(local_64,iVar5,&DAT_00d77438);
    iVar9 = 3;
    do {
      if (*(int *)(iVar10 + iVar9 * 4) != 0) {
        uVar11 = FUN_00893c60(local_64,local_38,&DAT_00d77438);
        puVar15 = &DAT_00d77438;
        goto LAB_0088bf1e;
      }
      iVar9 = iVar9 + -1;
    } while (-1 < iVar9);
  }
  cVar3 = FUN_006a39c0(param_1);
  if (cVar3 == '\0') {
LAB_0088bed4:
    cVar3 = FUN_006a39c0(param_1);
    if (cVar3 == '\0') goto LAB_0088bf4f;
    FUN_00893c60(local_64,iVar5,&DAT_00d77418);
    cVar3 = FUN_006a1c90();
    if (cVar3 == '\0') goto LAB_0088bf4f;
    uVar11 = FUN_00893c60(local_64,local_38,&DAT_00d77418);
    puVar15 = &DAT_00d77418;
  }
  else {
    FUN_00893c60(local_64,iVar5,&DAT_00d77428);
    cVar3 = FUN_006a1c90();
    if (cVar3 == '\0') goto LAB_0088bed4;
    uVar11 = FUN_00893c60(local_64,local_38,&DAT_00d77428);
    puVar15 = &DAT_00d77428;
  }
LAB_0088bf1e:
  uVar11 = FUN_00893c60(local_48,iVar5,puVar15,uVar11);
  puVar12 = (undefined4 *)FUN_00893cc0(local_38,uVar11);
  local_28[0] = *puVar12;
  local_28[1] = puVar12[1];
  local_28[2] = puVar12[2];
  local_28[3] = puVar12[3];
LAB_0088bf4f:
  iVar5 = 3;
  do {
    iVar10 = iVar5 + -1;
    local_38[iVar5] = 0;
    iVar5 = iVar10;
  } while (-1 < iVar10);
  local_38[param_1 >> 5] = local_38[param_1 >> 5] | uVar4;
  iVar5 = 3;
  do {
    if (local_38[iVar5 + 4] != 0) {
      iVar5 = FUN_00893e80(local_54,0x30);
      local_8 = 0;
      local_14 = 1;
      iVar10 = FUN_00893e80(local_70,0x30);
      local_8 = 1;
      local_14 = 3;
      if (*(uint *)(iVar5 + 0x18) < 0x10) {
        iVar9 = iVar5 + 4;
      }
      else {
        iVar9 = *(int *)(iVar5 + 4);
      }
      iVar5 = FUN_00535f10(0,*(undefined4 *)(iVar10 + 0x14),iVar9,*(undefined4 *)(iVar5 + 0x14));
      if (iVar5 < 0) {
        bVar14 = true;
        goto LAB_0088bf82;
      }
      break;
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  bVar14 = false;
LAB_0088bf82:
  if ((local_14 & 2) != 0) {
    local_14 = local_14 & 0xfffffffd;
    if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c);
    }
    local_58 = 0xf;
    local_5c = 0;
    local_6c = local_6c & 0xffffff00;
  }
  if (((local_14 & 1) != 0) && (0xf < local_3c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  ExceptionList = local_10;
  return !bVar14;
code_r0x0088bca0:
  iVar6 = iVar6 + -1;
  if (iVar6 < 0) goto LAB_0088bca5;
  goto LAB_0088bc96;
}



// --- FUN_0088c050 @ 0088c050 (270 bytes) ---

undefined4 * __fastcall FUN_0088c050(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1088d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CSpellOverviewWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 1;
  *(undefined2 *)(param_1 + 0x31) = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined2 *)((int)param_1 + 0xda) = 0;
  *(undefined2 *)(param_1 + 0x37) = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  local_8 = 2;
  FUN_009c0290(0xca);
  FUN_009bf5a0();
  if (DAT_00d773f4 != (undefined4 *)0x0) {
    FUN_004fe8f0(0,"ERROR : Try to create multi instance of CSpellOverviewWnd!","UI.log",
                 "..\\SpellOverviewWnd.cpp",0x192);
  }
  DAT_00d773f4 = param_1;
  ExceptionList = local_10;
  return param_1;
}




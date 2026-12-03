// === GrandFantasia.exe FULL DECOMPILE batch_0497.c (funcs 19841..19880 / 52225) ===

// --- FUN_00968c50 @ 00968c50 (269 bytes) ---

void __fastcall FUN_00968c50(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0x158) != 0) &&
     (*(int *)(param_1 + 0x15c) - *(int *)(param_1 + 0x158) >> 2 != 0)) {
    local_c = 0;
    uVar4 = local_c;
    while( true ) {
      local_c = uVar4;
      iVar3 = *(int *)(param_1 + 0x158);
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x15c) - iVar3 >> 2;
      }
      if (iVar2 - 1U <= local_c) break;
      if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x15c) - iVar3 >> 2) <= local_c)) {
        FUN_004dd294();
      }
      uVar4 = local_c + 1;
      iVar3 = *(int *)(*(int *)(param_1 + 0x158) + local_c * 4);
      uVar1 = uVar4;
      local_8 = local_c;
      while ((uVar5 = uVar1, iVar2 = *(int *)(param_1 + 0x158), iVar2 != 0 &&
             (uVar5 < (uint)(*(int *)(param_1 + 0x15c) - iVar2 >> 2)))) {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x15c) - iVar2 >> 2) <= uVar5)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0x158) + uVar5 * 4);
        if (*(char *)(param_1 + 0x178) == '\0') {
          if (iVar3 < iVar2) {
            iVar3 = iVar2;
            local_8 = uVar5;
          }
LAB_00968d2a:
          uVar1 = uVar5 + 1;
        }
        else {
          if (iVar3 <= iVar2) goto LAB_00968d2a;
          iVar3 = iVar2;
          uVar1 = uVar5 + 1;
          local_8 = uVar5;
        }
      }
      if (local_8 != local_c) {
        FUN_00967a10(local_8,local_c);
      }
    }
  }
  FUN_00967160();
  return;
}



// --- FUN_00968d60 @ 00968d60 (272 bytes) ---

void __fastcall FUN_00968d60(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  if ((*(int *)(param_1 + 0x168) != 0) &&
     (*(int *)(param_1 + 0x16c) - *(int *)(param_1 + 0x168) >> 1 != 0)) {
    local_c = 0;
    uVar6 = local_c;
    while( true ) {
      local_c = uVar6;
      iVar2 = *(int *)(param_1 + 0x168);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x16c) - iVar2 >> 1;
      }
      if (iVar4 - 1U <= local_c) break;
      if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x16c) - iVar2 >> 1) <= local_c)) {
        FUN_004dd294();
      }
      uVar6 = local_c + 1;
      uVar3 = uVar6;
      sVar5 = *(short *)(*(int *)(param_1 + 0x168) + local_c * 2);
      local_8 = local_c;
      while ((uVar7 = uVar3, iVar2 = *(int *)(param_1 + 0x168), iVar2 != 0 &&
             (uVar7 < (uint)(*(int *)(param_1 + 0x16c) - iVar2 >> 1)))) {
        if ((iVar2 == 0) || ((uint)(*(int *)(param_1 + 0x16c) - iVar2 >> 1) <= uVar7)) {
          FUN_004dd294();
        }
        sVar1 = *(short *)(*(int *)(param_1 + 0x168) + uVar7 * 2);
        if (*(char *)(param_1 + 0x178) == '\0') {
          if (sVar5 < sVar1) {
            sVar5 = sVar1;
            local_8 = uVar7;
          }
LAB_00968e3d:
          uVar3 = uVar7 + 1;
        }
        else {
          if (sVar5 <= sVar1) goto LAB_00968e3d;
          uVar3 = uVar7 + 1;
          sVar5 = sVar1;
          local_8 = uVar7;
        }
      }
      if (local_8 != local_c) {
        FUN_00967a10(local_8,local_c);
      }
    }
  }
  FUN_00967160();
  return;
}



// --- FUN_00968e70 @ 00968e70 (1736 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte __thiscall FUN_00968e70(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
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
  byte bVar14;
  byte bVar15;
  byte bVar16;
  int *piVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  TypeDescriptor *pTVar22;
  TypeDescriptor *pTVar23;
  undefined4 uVar24;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17d7a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = param_1;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  param_2._3_1_ = FUN_006d36d0(param_1[1],0x193,0x128,"..\\BattlefieldResultWnd.cpp");
  param_2._3_1_ = param_2._3_1_ & 1;
  bVar3 = FUN_006d36d0(param_1[1],0x12d,0x3bb,"..\\BattlefieldResultWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],0x12e,0x3bc,"..\\BattlefieldResultWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x130,0x3bd,"..\\BattlefieldResultWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],0x3e9,0x1a4,"..\\BattlefieldResultWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0x3ea,0x1a5,"..\\BattlefieldResultWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0x3eb,0x1a6,"..\\BattlefieldResultWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0x3ec,0x3be,"..\\BattlefieldResultWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x3ed,0x3bf,"..\\BattlefieldResultWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x3ee,0x3c0,"..\\BattlefieldResultWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x3ef,0x3c1,"..\\BattlefieldResultWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x3f0,0x3c2,"..\\BattlefieldResultWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],0x3f1,0x3c3,"..\\BattlefieldResultWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0x3f2,0x3c4,"..\\BattlefieldResultWnd.cpp");
  bVar16 = FUN_006d6e80(param_1 + 0x29,1000,"..\\BattlefieldResultWnd.cpp");
  if (param_1[0x29] == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = 0;
  local_1c = (int *)0x3e9;
  do {
    piVar17 = local_1c;
    if ((local_1c != (int *)&DAT_000003ec) &&
       (cVar2 = FUN_006e3de0(&local_14,local_1c,"..\\BattlefieldResultWnd.cpp"), cVar2 != '\0')) {
      local_38 = *(int *)(*(int *)(local_14 + 8) + 0xc);
      iVar20 = *(int *)(*(int *)(local_14 + 8) + 0x18) + 2;
      local_24 = ((uint)local_1c % 100) * 100;
      local_18 = 0;
      local_20 = local_38;
      do {
        iVar19 = local_20;
        local_4c = 0xf;
        local_50 = 0;
        local_60 = local_60 & 0xffffff00;
        FUN_004096a0(&DAT_00c4f132,0);
        local_30 = (*(int *)(*(int *)(local_14 + 8) + 0x14) - *(int *)(*(int *)(local_14 + 8) + 0xc)
                   ) + iVar19;
        local_2c = iVar20 + 0x10;
        local_8 = 0;
        local_34 = iVar20;
        piVar17 = (int *)FUN_00968100(&local_38,local_64,0,local_18 + 1000 + local_24,0xffffffff,
                                      0xffffff,1,1);
        local_8 = 0xffffffff;
        if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_60);
        }
        local_4c = 0xf;
        local_50 = 0;
        local_60 = local_60 & 0xffffff00;
        if (piVar17 != (int *)0x0) {
          if (param_1[0x29] != 0) {
            FUN_009c0d50(piVar17,0);
          }
          iVar19 = *piVar17;
          uVar18 = FUN_004fea80(&DAT_00c48228,*(undefined4 *)(piVar17[2] + 4),DAT_00d44290,1);
          (**(code **)(iVar19 + 0x48))(uVar18);
          iVar20 = iVar20 + 0xd;
          param_1 = local_28;
        }
        local_18 = local_18 + 1;
        piVar17 = local_1c;
      } while (local_18 < 0xf);
    }
    local_1c = (int *)((int)piVar17 + 1);
  } while (local_1c < (int *)0x3f3);
  if (param_1[1] != 0) {
    uVar24 = 0;
    pTVar23 = &CButton::RTTI_Type_Descriptor;
    pTVar22 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar21 = 0;
    uVar18 = FUN_009c0700(0x3ec);
    local_14 = ___RTDynamicCast(uVar18,uVar21,pTVar22,pTVar23,uVar24);
    if (local_14 == 0) {
      FUN_009bfc70("..\\BattlefieldResultWnd.cpp",0x3ec);
    }
    else {
      iVar20 = *(int *)(local_14 + 8);
      local_18 = 0;
      local_20 = (*(int *)(iVar20 + 0x14) - *(int *)(iVar20 + 0xc)) / 2 + -8 +
                 *(int *)(iVar20 + 0xc);
      local_1c = (int *)(*(int *)(iVar20 + 0x18) + 2);
      do {
        piVar17 = local_1c;
        local_28 = (int *)FUN_00401370(0xa8);
        local_8 = 1;
        if (local_28 == (int *)0x0) {
          iVar20 = 0;
        }
        else {
          iVar20 = FUN_009d7b00();
        }
        local_8 = 0xffffffff;
        if (iVar20 != 0) {
          *(undefined4 *)(iVar20 + 8) = 0x20000001;
          FUN_004096a0("uiobj01.dds",0xb);
          uVar21 = _DAT_00c9a048;
          *(int *)(iVar20 + 0xc) = local_20;
          uVar1 = _DAT_00c9f8dc;
          *(int **)(iVar20 + 0x10) = piVar17;
          uVar18 = _DAT_00c93d34;
          *(int *)(iVar20 + 0x14) = local_20 + 0x10;
          uVar24 = _DAT_00c9f8d8;
          *(int **)(iVar20 + 0x18) = piVar17 + 4;
          uVar18 = FUN_009d7950(uVar24,uVar18,uVar1,uVar21);
          local_8 = 2;
          FUN_009d79b0(uVar18);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          *(uint *)(iVar20 + 4) = local_18 + 0xfa1;
        }
        FUN_009ecf20(0xd);
        local_28 = (int *)FUN_00401370(0x40);
        local_8 = 3;
        if (local_28 == (int *)0x0) {
          piVar17 = (int *)0x0;
        }
        else {
          piVar17 = (int *)FUN_009d08d0(param_1);
        }
        local_8 = 0xffffffff;
        if (piVar17 != (int *)0x0) {
          (**(code **)(*piVar17 + 0x30))(iVar20);
          if (param_1[0x29] != 0) {
            FUN_009c0d50(piVar17,0);
          }
          local_1c = (int *)((int)local_1c + 0xd);
        }
        FUN_009ecf70(DAT_00d4499c);
        local_18 = local_18 + 1;
      } while (local_18 < 0xf);
      iVar20 = *(int *)(local_14 + 8);
      local_18 = 0;
      local_20 = (*(int *)(iVar20 + 0x14) - *(int *)(iVar20 + 0xc)) / 2 + -8 +
                 *(int *)(iVar20 + 0xc);
      iVar20 = *(int *)(iVar20 + 0x18) + 2;
      do {
        local_28 = (int *)FUN_00401370(0xa8);
        local_8 = 4;
        if (local_28 == (int *)0x0) {
          iVar19 = 0;
        }
        else {
          iVar19 = FUN_009d7b00();
        }
        local_8 = 0xffffffff;
        if (iVar19 != 0) {
          *(undefined4 *)(iVar19 + 8) = 0x20000001;
          FUN_004096a0("uiobj01.dds",0xb);
          uVar1 = _DAT_00c9f8e0;
          *(int *)(iVar19 + 0xc) = local_20;
          uVar24 = _DAT_00c9f8dc;
          *(int *)(iVar19 + 0x10) = iVar20;
          uVar18 = _DAT_00c93d44;
          *(int *)(iVar19 + 0x14) = local_20 + 0x10;
          uVar21 = _DAT_00c9f8d8;
          *(int *)(iVar19 + 0x18) = iVar20 + 0x10;
          uVar18 = FUN_009d7950(uVar21,uVar18,uVar24,uVar1);
          local_8 = 5;
          FUN_009d79b0(uVar18);
          local_8 = 0xffffffff;
          FUN_009d79a0();
          *(uint *)(iVar19 + 4) = local_18 + 0x1005;
        }
        FUN_009ecf20(0xd);
        local_28 = (int *)FUN_00401370(0x40);
        local_8 = 6;
        if (local_28 == (int *)0x0) {
          local_1c = (int *)0x0;
        }
        else {
          local_1c = (int *)FUN_009d08d0(param_1);
        }
        local_8 = 0xffffffff;
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 0x30))(iVar19);
          if (param_1[0x29] != 0) {
            FUN_009c0d50(local_1c,0);
          }
          iVar20 = iVar20 + 0xd;
        }
        FUN_009ecf70(DAT_00d4499c);
        local_18 = local_18 + 1;
      } while (local_18 < 0xf);
    }
  }
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(1);
  ExceptionList = local_10;
  return param_2._3_1_ & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12 & bVar13 & bVar14 & bVar15 & bVar16;
}



// --- FUN_00969540 @ 00969540 (634 bytes) ---

undefined4 __thiscall FUN_00969540(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\BattlefieldResultWnd.cpp",0xbe);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x3ea) {
    if (uVar1 != 0x3e9) {
      switch(uVar1) {
      case 0xc9:
        FUN_009678b0(0xffffffff);
        return 1;
      case 0xca:
        FUN_009678b0(1);
        return 1;
      default:
        return 1;
      case 0x191:
        FUN_005ef690();
        FUN_00603a70();
        cVar2 = FUN_006242f0();
        if (cVar2 != '\0') {
          FUN_00636ef0();
        }
        break;
      case 0x192:
        local_20 = 0xd8;
        local_1c = 0x59;
        local_18 = 0x210e;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
        return 1;
      case 0x193:
        FUN_005ef690();
        FUN_00603a70();
        cVar2 = FUN_006242f0();
        if (cVar2 != '\0') {
          FUN_00636ef0();
        }
        local_c = 0x3ea;
        local_8 = 1;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x59,&local_c);
        return 1;
      }
      local_14 = 0x3ea;
      local_10 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x59,&local_14);
      return 1;
    }
    if (*(int *)(param_1 + 0x174) != 0x3e9) {
      *(undefined4 *)(param_1 + 0x174) = 0x3e9;
      *(undefined1 *)(param_1 + 0x178) = 1;
    }
    FUN_00968210();
    goto LAB_009697a0;
  }
  switch(uVar1 - 0x3ea) {
  case 0:
    FUN_00967140(0x3ea);
    FUN_009684d0();
    goto LAB_009696d2;
  case 1:
    FUN_00967140(0x3eb);
    FUN_009685e0();
    goto LAB_009696fd;
  case 2:
    FUN_00967140(0x3ec);
    FUN_00968700();
    break;
  case 3:
    FUN_00967140(0x3ed);
    FUN_00968810();
    goto LAB_009696d2;
  case 4:
    FUN_00967140(0x3ee);
    FUN_00968920();
    goto LAB_009696fd;
  case 5:
    FUN_00967140(0x3ef);
    FUN_00968a30();
    break;
  case 6:
    FUN_00967140(0x3f0);
    FUN_00968b40();
LAB_009696d2:
    *(bool *)(param_1 + 0x178) = *(char *)(param_1 + 0x178) == '\0';
    return 1;
  case 7:
    FUN_00967140(0x3f1);
    FUN_00968c50();
LAB_009696fd:
    *(bool *)(param_1 + 0x178) = *(char *)(param_1 + 0x178) == '\0';
    return 1;
  case 8:
    FUN_00967140(0x3f2);
    FUN_00968d60();
    break;
  default:
    goto switchD_0096959e_caseD_cb;
  }
LAB_009697a0:
  *(bool *)(param_1 + 0x178) = *(char *)(param_1 + 0x178) == '\0';
switchD_0096959e_caseD_cb:
  return 1;
}



// --- FUN_009698d0 @ 009698d0 (312 bytes) ---

undefined4 * __fastcall FUN_009698d0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17e26;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CBattlefieldResultWnd::vftable;
  param_1[0x33] = 0xf;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  local_8 = 0xb;
  FUN_009c0290(0x59);
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x5d] = 0;
  *(undefined1 *)(param_1 + 0x5e) = 1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00969a10 @ 00969a10 (432 bytes) ---

void __fastcall FUN_00969a10(undefined4 *param_1)

{
  *param_1 = CBattlefieldResultWnd::vftable;
  if (param_1[0x5a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5a]);
  }
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  if (param_1[0x56] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x56]);
  }
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  if (param_1[0x52] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x52]);
  }
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  if (param_1[0x4e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4e]);
  }
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  if (param_1[0x4a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x4a]);
  }
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  if (param_1[0x46] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x46]);
  }
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  if (param_1[0x42] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x42]);
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3e]);
  }
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  if (param_1[0x3a] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3a]);
  }
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  if (param_1[0x36] != 0) {
    FUN_004fd590(param_1[0x36],param_1[0x37],param_1 + 0x35,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  if (0xf < (uint)param_1[0x33]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x2e]);
  }
  param_1[0x33] = 0xf;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  return;
}



// --- FUN_00969bf0 @ 00969bf0 (1270 bytes) ---

void __thiscall FUN_00969bf0(int param_1,int param_2)

{
  short sVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  int *local_8;
  
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar4 = FUN_00624390();
  if (cVar4 != '\0') {
    local_8 = (int *)0x0;
    cVar4 = FUN_006d6e20(&local_8,0x130,"..\\BattlefieldResultWnd.cpp");
    if (cVar4 != '\0') {
      (**(code **)(*local_8 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x12d,0x3bb,"..\\BattlefieldResultWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x12e,0x3bc,"..\\BattlefieldResultWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3e9,0x1a4,"..\\BattlefieldResultWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ea,0x1a5,"..\\BattlefieldResultWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3eb,0x1a6,"..\\BattlefieldResultWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ec,0x3be,"..\\BattlefieldResultWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ed,0x2f5e,"..\\BattlefieldResultWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ee,0x2701,"..\\BattlefieldResultWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3ef,0x2f5f,"..\\BattlefieldResultWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3f0,0x3c2,"..\\BattlefieldResultWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3f1,0x3c3,"..\\BattlefieldResultWnd.cpp");
    FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x3f2,0x2f64,"..\\BattlefieldResultWnd.cpp");
  }
  if ((*(short *)(param_2 + 0x10) == 0xe) || (*(short *)(param_2 + 0x10) == 0xf)) {
    uVar6 = *(undefined4 *)(param_1 + 4);
    uVar12 = 0x3ace;
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 4);
    uVar12 = 0x3c1;
  }
  FUN_006d36d0(uVar6,0x3ef,uVar12,"..\\BattlefieldResultWnd.cpp");
  *(short *)(param_1 + 0xd0) = (short)*(char *)(param_2 + 0x12);
  FUN_005fe5e0(param_2 + 0x18);
  FUN_005fcbb0(param_2 + 0x28);
  FUN_005fcbb0(param_2 + 0x38);
  FUN_005fb9e0(param_2 + 0x48);
  FUN_005fcbb0(param_2 + 0x58);
  FUN_005fcbb0(param_2 + 0x68);
  FUN_00778960(param_2 + 0x78);
  FUN_00778960(param_2 + 0x88);
  FUN_00778960(param_2 + 0x98);
  FUN_005fcbb0(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  iVar7 = *(int *)(param_1 + 0xd8);
  if (iVar7 != 0) {
    iVar7 = (*(int *)(param_1 + 0xdc) - iVar7) / 0x1c;
  }
  piVar5 = (int *)(iVar7 + -1);
  *(int **)(param_1 + 0xac) = piVar5;
  local_8 = (int *)0xf;
  if ((int)piVar5 < 0x10) {
    local_8 = piVar5;
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar14 = 0;
    pTVar13 = &CTrackBar::RTTI_Type_Descriptor;
    pTVar11 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar12 = 0;
    uVar6 = FUN_009c0700(0xcb);
    iVar7 = ___RTDynamicCast(uVar6,uVar12,pTVar11,pTVar13,uVar14);
    if (iVar7 == 0) {
      FUN_009bfc70("..\\BattlefieldResultWnd.cpp",0xcb);
    }
    else {
      FUN_009d3f30(*(undefined4 *)(param_1 + 0xac));
      FUN_009d3f70(0);
      FUN_009d4070(local_8);
      FUN_009d3fb0(*(undefined4 *)(param_1 + 0xa8));
      FUN_009d42e0();
    }
  }
  if (*(short *)(param_1 + 0xd0) == 7) {
    *(undefined2 *)(param_1 + 0xb2) = 1;
  }
  else if (*(short *)(param_1 + 0xd0) == 8) {
    *(undefined2 *)(param_1 + 0xb2) = 2;
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar7 = FUN_00603a70();
    sVar1 = *(short *)(param_1 + 0xd0);
    *(undefined2 *)(param_1 + 0xb0) = *(undefined2 *)(iVar7 + 0x2d2);
    *(undefined2 *)(param_1 + 0xb2) = 0;
    if ((sVar1 == 1) || (sVar1 == 2)) {
      if (*(short *)(param_1 + 0xb0) == 1) {
        *(ushort *)(param_1 + 0xb2) = (sVar1 != 1) + 1;
      }
      else if (*(short *)(param_1 + 0xb0) == 2) {
        *(ushort *)(param_1 + 0xb2) = 2 - (ushort)(sVar1 != 1);
      }
    }
  }
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar7 = FUN_00603a70();
  if (*(int *)(param_2 + 0x14) == *(int *)(iVar7 + 4)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    puVar8 = (undefined4 *)FUN_0062eb70();
    pcVar2 = (char *)*puVar8;
    pcVar9 = pcVar2;
    do {
      cVar4 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar4 != '\0');
    FUN_004096a0(pcVar2,(int)pcVar9 - (int)(pcVar2 + 1));
  }
  else {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar10 = FUN_00603a70();
    iVar7 = **(int **)(iVar10 + 0x330);
    piVar5 = (int *)(iVar10 + 0x32c);
    local_8 = piVar5;
    while( true ) {
      iVar3 = local_8[1];
      if ((piVar5 == (int *)0x0) || (piVar5 != local_8)) {
        FUN_004dd294();
      }
      if (iVar7 == iVar3) break;
      if (piVar5 == (int *)0x0) {
        FUN_004dd294();
      }
      if (iVar7 == *(int *)(iVar10 + 0x330)) {
        FUN_004dd294();
      }
      if (*(int *)(iVar7 + 0x10) == *(int *)(param_2 + 0x14)) {
        if (iVar7 == *(int *)(iVar10 + 0x330)) {
          FUN_004dd294();
        }
        FUN_004095b0(iVar7 + 0x14,0,0xffffffff);
      }
      FUN_006297f0();
    }
  }
  FUN_00967160();
  return;
}



// --- FUN_0096a0f0 @ 0096a0f0 (54 bytes) ---

uint __thiscall FUN_0096a0f0(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if (uVar1 == 0xf0) {
    uVar1 = FUN_00969bf0(param_2[1]);
  }
  else if (uVar1 == 0x3ea) {
    uVar1 = FUN_009bca80(param_1,0);
    return uVar1 & 0xffffff00;
  }
  return uVar1 & 0xffffff00;
}



// --- FUN_0096a130 @ 0096a130 (30 bytes) ---

undefined4 __thiscall FUN_0096a130(undefined4 param_1,byte param_2)

{
  FUN_00969a10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0096a160 @ 0096a160 (57 bytes) ---

undefined4 * __thiscall FUN_0096a160(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_009ce420();
  *(undefined2 *)(param_1 + 0x34) = param_3;
  *param_1 = CBattlefieldDlg::vftable;
  *(undefined1 *)((int)param_1 + 0xd2) = 0;
  param_1[0x35] = param_2;
  DAT_00d77900 = param_1;
  return param_1;
}



// --- FUN_0096a1a0 @ 0096a1a0 (102 bytes) ---

void __fastcall FUN_0096a1a0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17e38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CBattlefieldDlg::vftable;
  DAT_00d77900 = 0;
  local_8 = 0;
  if (*(char *)((int)param_1 + 0xd2) == '\0') {
    FUN_00636e90(1,*(undefined2 *)(param_1 + 0x34));
  }
  local_8 = 0xffffffff;
  FUN_009ce120();
  ExceptionList = local_10;
  return;
}



// --- FUN_0096a210 @ 0096a210 (157 bytes) ---

undefined4 * __fastcall FUN_0096a210(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17e4a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  local_8 = 0;
  *param_1 = CBattlefieldWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined2 *)((int)param_1 + 0xe2) = 0xffff;
  FUN_009c0290(0x58);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0096a2b0 @ 0096a2b0 (109 bytes) ---

void __fastcall FUN_0096a2b0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17e5c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CBattlefieldWnd::vftable;
  local_8 = 0;
  if (DAT_00d77900 != (int *)0x0) {
    (**(code **)(*DAT_00d77900 + 0xa4))();
  }
  param_1[0x29] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0096a320 @ 0096a320 (234 bytes) ---

void __thiscall FUN_0096a320(int *param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined1 *)((int)param_1 + 0xd2) = 1;
  if (*(int **)(param_1[0x35] + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1[0x35] + 0xa4) + 0x28))();
    *(undefined4 *)(param_1[0x35] + 0xa4) = 0;
  }
  if (param_2 == 0) {
    FUN_00636e90(0,(short)param_1[0x34]);
    (**(code **)(*param_1 + 0xa4))();
    return;
  }
  local_c = 0xee;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_c);
  local_c = 0xee;
  local_8 = 0;
  (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_c);
  FUN_00636e90(1,(short)param_1[0x34]);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x58,&local_c);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0096a410 @ 0096a410 (333 bytes) ---

undefined4 __thiscall FUN_0096a410(int *param_1,undefined4 param_2)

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
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    bVar3 = FUN_006d6e20(param_1 + 0x2e,300,"..\\BattlefieldWnd.cpp");
    bVar4 = FUN_006d6e20(param_1 + 0x2d,0x65,"..\\BattlefieldWnd.cpp");
    bVar5 = FUN_006d6e20(param_1 + 0x2a,100,"..\\BattlefieldWnd.cpp");
    bVar6 = FUN_006d6e20(param_1 + 0x2b,0xc9,"..\\BattlefieldWnd.cpp");
    bVar7 = FUN_006d6e20(param_1 + 0x2c,0xca,"..\\BattlefieldWnd.cpp");
    bVar8 = FUN_006d6e80(param_1 + 0x33,3,"..\\BattlefieldWnd.cpp");
    bVar9 = FUN_006d6e80(param_1 + 0x34,4,"..\\BattlefieldWnd.cpp");
    bVar10 = FUN_006d6e20(param_1 + 0x2f,400,"..\\BattlefieldWnd.cpp");
    bVar11 = FUN_006d6e20(param_1 + 0x30,0x191,"..\\BattlefieldWnd.cpp");
    bVar12 = FUN_006d6e20(param_1 + 0x31,0x192,"..\\BattlefieldWnd.cpp");
    bVar13 = FUN_006d6e20(param_1 + 0x32,0x193,"..\\BattlefieldWnd.cpp");
    if ((bVar3 & 1 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 & bVar12 &
        bVar13) != 0) {
      pcVar1 = *(code **)(*param_1 + 0x5c);
      *(undefined1 *)((int)param_1 + 0xd) = 1;
      (*pcVar1)(0);
      return 1;
    }
  }
  return 0;
}



// --- FUN_0096a560 @ 0096a560 (78 bytes) ---

void __fastcall FUN_0096a560(int *param_1)

{
  int *piVar1;
  int local_c [2];
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  local_c[0] = (*piVar1 - piVar1[2]) + -0x91 + DAT_00d779c4;
  local_c[1] = 0;
  (**(code **)(*param_1 + 0x1c))(local_c,0);
  return;
}



// --- FUN_0096a5b0 @ 0096a5b0 (319 bytes) ---

void FUN_0096a5b0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17e6e;
  local_10 = ExceptionList;
  local_20 = 0x100;
  local_1c = 0x20;
  ExceptionList = &local_10;
  DAT_00d75954 = FUN_009f6dc0(2);
  iVar1 = FUN_00605ea0(param_3,param_4,&local_20,2,0);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
    FUN_00506500(1);
    FUN_009c4920(iVar1);
    uVar2 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
    local_8 = 0;
    (**(code **)(*param_2 + 0x34))(uVar2);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    local_18 = FUN_004dcc30();
    local_14 = FUN_004dcc30();
    (**(code **)(*param_2 + 0x14))(&local_18);
    (**(code **)(*param_2 + 0x38))(1);
    *param_1 = local_18;
    param_1[1] = local_14;
    ExceptionList = local_10;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  ExceptionList = local_10;
  return;
}



// --- FUN_0096a6f0 @ 0096a6f0 (179 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0096a6f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 local_c [8];
  
  sVar1 = FUN_004dcc30();
  sVar2 = FUN_004dcc30();
  sVar2 = sVar2 % 0x3c;
  if (sVar1 < 10) {
    if (sVar2 < 10) {
      uVar3 = FUN_004fea80("0%hd:0%hd",(int)sVar1,(int)sVar2);
    }
    else {
      uVar3 = FUN_004fea80("0%hd:%hd",(int)sVar1,(int)sVar2);
    }
  }
  else {
    if (sVar2 < 10) {
      pcVar4 = "%hd:0%hd";
    }
    else {
      pcVar4 = "%hd:%hd";
    }
    uVar3 = FUN_004fea80(pcVar4,(int)sVar1,(int)sVar2);
  }
  FUN_0096a5b0(local_c,param_2,uVar3,param_3,_DAT_00c6044c);
  return;
}



// --- FUN_0096a7b0 @ 0096a7b0 (633 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0096a7b0(int param_1)

{
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_c [8];
  
  FUN_009bf130();
  if (NAN(*(float *)(param_1 + 0xd8)) == (*(float *)(param_1 + 0xd8) == 0.0)) {
    fVar1 = *(float *)(param_1 + 0xd8) - _DAT_00d7136c;
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      uVar3 = FUN_004fea80("00:00");
      FUN_0096a5b0(local_c,*(undefined4 *)(param_1 + 0xb8),uVar3,0xffffff,_DAT_00c6044c);
      *(undefined4 *)(param_1 + 0xd8) = 0;
      return;
    }
    if ((*(short *)(param_1 + 0xe2) != 1) || (_DAT_00ca2530 <= fVar1)) {
      uVar3 = *(undefined4 *)(param_1 + 0xb8);
      uVar5 = 0xffffff;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xb8);
      uVar5 = 0xff;
    }
    FUN_0096a6f0(fVar1,uVar3,uVar5);
  }
  if (NAN(*(float *)(param_1 + 0xdc)) == (*(float *)(param_1 + 0xdc) == 0.0)) {
    uVar3 = 0xade9f2;
    fVar1 = *(float *)(param_1 + 0xdc) - _DAT_00d7136c;
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      uVar3 = FUN_004fea80("00:00");
      FUN_0096a5b0(local_c,*(undefined4 *)(param_1 + 0xc0),uVar3,0xade9f2,_DAT_00c6044c);
      *(undefined4 *)(param_1 + 0xdc) = 0;
      return;
    }
    if (fVar1 <= _DAT_00c8cc70) {
      uVar3 = 0xff;
    }
    FUN_0096a6f0(fVar1,*(undefined4 *)(param_1 + 0xc0),uVar3);
  }
  cVar2 = FUN_009bf150();
  if (cVar2 == '\0') {
    return;
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((*(ushort *)(param_1 + 0xd4) & 0x7fff) / 100);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x20) == 5)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar2 = FUN_00624580();
    if (cVar2 == '\0') goto LAB_0096a99d;
  }
  FUN_0047d4c0(DAT_00d6fcd8);
  FUN_0047d4c0(DAT_00d6fcd8);
  FUN_0047d4c0(DAT_00d6fcd8);
LAB_0096a99d:
  FUN_0047d4c0(DAT_00d6fcd8);
  FUN_0047d4c0(DAT_00d6fcd8);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x20) == 5)) {
    FUN_0047d4c0(DAT_00d6fcd8);
    FUN_0047d4c0(DAT_00d6fcd8);
    FUN_0047d4c0(DAT_00d6fcd8);
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  return;
}



// --- FUN_0096aa30 @ 0096aa30 (1451 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0096aa30(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_20 = *(undefined4 *)(*(int *)(param_1[0x2a] + 8) + 0x10);
  iVar4 = *(int *)(*(int *)(param_1[0x2a] + 8) + 0xc);
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
  local_10 = piVar2[2] - *piVar2;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((*(ushort *)(param_1 + 0x35) & 0x7fff) / 100);
  local_18 = iVar3;
  (**(code **)(*(int *)param_1[0x33] + 0x38))(0);
  (**(code **)(*(int *)param_1[0x34] + 0x38))(0);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x20) == 5)) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar1 = FUN_00624580();
    if (cVar1 == '\0') goto LAB_0096ac91;
  }
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3b9);
  if (*(uint *)(iVar4 + 0x18) < 0x10) {
    iVar4 = iVar4 + 4;
  }
  else {
    iVar4 = *(int *)(iVar4 + 4);
  }
  piVar2 = (int *)FUN_0096a5b0(&local_14,param_1[0x2a],iVar4,0xffffff,0x3f800000);
  iVar4 = *piVar2;
  iVar3 = piVar2[1];
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00624580();
  iVar3 = iVar3 + 5;
  local_8 = iVar3;
  if (cVar1 == '\0') {
    local_c = *(int *)(*(int *)(param_1[0x2a] + 8) + 0xc) + -0x10;
    (**(code **)(*(int *)param_1[0x34] + 0x10))(&local_c);
    local_14 = *(int *)(*(int *)(param_1[0x2a] + 8) + 0xc);
  }
  else {
    local_c = *(int *)(*(int *)(param_1[0x2a] + 8) + 0xc) + -0x1f;
    (**(code **)(*(int *)param_1[0x34] + 0x10))(&local_c);
    local_14 = *(int *)(*(int *)(param_1[0x2a] + 8) + 0xc) + 0xf;
  }
  local_14 = local_14 + iVar4;
  local_10 = iVar3;
  (**(code **)(*(int *)param_1[0x33] + 0x10))(&local_14);
  local_10 = local_14 - local_c;
  FUN_0096a5b0(&local_c,param_1[0x2c],&DAT_00c600c4,&LAB_00898eaa,0x3f800000);
  local_8 = *(undefined4 *)(*(int *)(param_1[0x34] + 8) + 0x10);
  local_c = *(int *)(*(int *)(param_1[0x34] + 8) + 0x14) + 5;
  (**(code **)(*(int *)param_1[0x2c] + 0x10))(&local_c);
  FUN_0096a5b0(&local_c,param_1[0x2b],&DAT_00c600c4,&LAB_00898eaa,0x3f800000);
  local_8 = *(undefined4 *)(*(int *)(param_1[0x33] + 8) + 0x10);
  local_c = (*(int *)(*(int *)(param_1[0x33] + 8) + 0xc) - local_c) + -5;
  (**(code **)(*(int *)param_1[0x2b] + 0x10))(&local_c);
  (**(code **)(*(int *)param_1[0x33] + 0x38))(1);
  (**(code **)(*(int *)param_1[0x34] + 0x38))(1);
LAB_0096ac91:
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ba);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_0096a5b0(&local_c,param_1[0x2d],iVar3,0xffffff,_DAT_00c6044c);
  iVar3 = ((int *)param_1[0x2d])[2];
  local_c = ((*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x14)) + iVar4) / 2 + *(int *)(iVar3 + 0xc);
  local_8 = *(undefined4 *)(*(int *)(param_1[0x2b] + 8) + 0x18);
  (**(code **)(*(int *)param_1[0x2d] + 0x10))(&local_c);
  FUN_0096a5b0(&local_c,param_1[0x2e],"00:00 ",0xffffff,_DAT_00c6044c);
  iVar3 = ((int *)param_1[0x2e])[2];
  local_c = ((*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x14)) + iVar4) / 2 + *(int *)(iVar3 + 0xc);
  local_8 = *(undefined4 *)(*(int *)(param_1[0x2d] + 8) + 0x18);
  (**(code **)(*(int *)param_1[0x2e] + 0x10))(&local_c);
  iVar3 = *(int *)(*(int *)(param_1[0x2e] + 8) + 0x18);
  local_8 = iVar3;
  if ((local_18 != 0) && (*(int *)(local_18 + 0x20) == 5)) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bda);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_0096a5b0(&local_1c,param_1[0x2f],iVar3,0xade9f2,_DAT_00c6044c);
    iVar3 = ((int *)param_1[0x2f])[2];
    local_1c = ((iVar4 - *(int *)(iVar3 + 0x14)) + *(int *)(iVar3 + 0xc)) / 2 +
               *(int *)(iVar3 + 0xc);
    local_18 = local_8;
    (**(code **)(*(int *)param_1[0x2f] + 0x10))(&local_1c);
    local_8 = *(undefined4 *)(*(int *)(param_1[0x2f] + 8) + 0x18);
    FUN_0096a5b0(&local_1c,param_1[0x30],"00:00 ",0xade9f2,_DAT_00c6044c);
    iVar3 = ((int *)param_1[0x30])[2];
    local_1c = ((*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x14)) + iVar4) / 2 +
               *(int *)(iVar3 + 0xc);
    local_18 = local_8;
    (**(code **)(*(int *)param_1[0x30] + 0x10))(&local_1c);
    local_8 = *(undefined4 *)(*(int *)(param_1[0x30] + 8) + 0x18);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bdc);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    FUN_0096a5b0(&local_1c,param_1[0x32],iVar3,0xade9f2,_DAT_00c6044c);
    iVar3 = ((int *)param_1[0x32])[2];
    local_1c = ((*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x14)) + iVar4) / 2 +
               *(int *)(iVar3 + 0xc);
    local_18 = local_8;
    (**(code **)(*(int *)param_1[0x32] + 0x10))(&local_1c);
    local_8 = *(int *)(*(int *)(param_1[0x32] + 8) + 0x18);
    FUN_0096a5b0(&local_1c,param_1[0x31],&DAT_00cad2a4,0xade9f2,_DAT_00c6044c);
    iVar3 = ((int *)param_1[0x31])[2];
    local_1c = ((iVar4 - *(int *)(iVar3 + 0x14)) + *(int *)(iVar3 + 0xc)) / 2 +
               *(int *)(iVar3 + 0xc);
    local_18 = local_8;
    (**(code **)(*(int *)param_1[0x31] + 0x10))(&local_1c);
    iVar3 = *(int *)(*(int *)(param_1[0x31] + 8) + 0x18);
  }
  local_20 = iVar3 - *(int *)(*(int *)(param_1[0x2a] + 8) + 0x10);
  local_24 = local_10;
  (**(code **)(*param_1 + 0x24))(&local_24);
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  FUN_00603a70();
  cVar1 = FUN_00624580();
  if (cVar1 == '\0') {
    piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
    local_1c = (*piVar2 - piVar2[2]) + -0x87 + DAT_00d779c4;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0x20))();
    local_1c = (*piVar2 - piVar2[2]) + -0x91 + DAT_00d779c4;
  }
  local_18 = 0;
  (**(code **)(*param_1 + 0x1c))(&local_1c,0);
  return;
}



// --- FUN_0096afe0 @ 0096afe0 (600 bytes) ---

void FUN_0096afe0(undefined4 ***param_1)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 **local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  uint local_34;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17e9e;
  local_10 = ExceptionList;
  if (DAT_00d77900 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    cVar2 = FUN_009bf150();
    DAT_00d715ac = "error.log";
    FUN_004fe9a0((int)&param_1 + 3,"Battlefield TeamJoin Dlg alerady exists, show[%hd] \n",
                 cVar2 != '\0');
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  puVar3 = (undefined4 *)FUN_00401370(0xd8);
  sVar1 = (short)param_1;
  local_8 = 0;
  local_18 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_009ce420();
    *puVar3 = CBattlefieldDlg::vftable;
    *(short *)(puVar3 + 0x34) = sVar1;
    *(undefined1 *)((int)puVar3 + 0xd2) = 0;
    puVar3[0x35] = local_14;
    DAT_00d77900 = puVar3;
  }
  local_8 = 0xffffffff;
  if (puVar3 != (undefined4 *)0x0) {
    local_3c = 0xf;
    local_40 = 0;
    local_50[0] = (undefined4 **)((uint)local_50[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 1;
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((int)sVar1 / 100);
    if (iVar4 != 0) {
      FUN_004095b0(iVar4 + 4,0,0xffffffff);
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    local_8._0_1_ = 2;
    FUN_004ff490(&DAT_00c9a770);
    local_8 = CONCAT31(local_8._1_3_,3);
    if (local_3c < 0x10) {
      param_1 = local_50;
    }
    else {
      param_1 = (undefined4 ***)local_50[0];
    }
    FUN_0084c690(&param_1);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2616);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_004fef90(local_38,iVar4);
    local_1c = 0;
    local_18 = (undefined4 *)0x0;
    FUN_009d02a0(local_38,&local_1c,3,0,1,0,0,0);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      param_1 = (undefined4 ***)(iVar4 + 4);
    }
    else {
      param_1 = *(undefined4 ****)(iVar4 + 4);
    }
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar4 + 0x18) < 0x10) {
      iVar4 = iVar4 + 4;
    }
    else {
      iVar4 = *(int *)(iVar4 + 4);
    }
    FUN_009ce5a0(param_1,iVar4,0);
    FUN_009ce170();
    *(undefined1 *)((int)puVar3 + 0xbe) = 0;
    FUN_00770f50();
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34);
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34 = local_34 & 0xffffff00;
    if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_50[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_0096b240 @ 0096b240 (2447 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0096b240(int *param_1,int *param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  iVar9 = *param_2;
  if (0x113 < iVar9) {
    if (0x3ea < iVar9) {
      if (iVar9 != 0x3ec) {
        return 1;
      }
      if ((char)param_1[0x38] != '\0') {
        return 1;
      }
      *(undefined1 *)(param_1 + 0x38) = 1;
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      iVar9 = FUN_00603a70();
      *(undefined2 *)(param_1 + 0x35) = *(undefined2 *)(iVar9 + 0x2d0);
      FUN_0096aa30();
      return 1;
    }
    if (iVar9 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
    if (iVar9 != 0x14f) {
      if (iVar9 != 0x3e9) {
        return 1;
      }
      if ((char)param_1[0x38] == '\0') {
        local_10 = 0x3ec;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x59,&local_10);
      }
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    iVar9 = param_2[1];
    param_1[0x36] = (int)((float)*(int *)(iVar9 + 0x14) + _DAT_00d7136c);
    uVar7 = _DAT_00c6044c;
    *(undefined2 *)((int)param_1 + 0xe2) = *(undefined2 *)(iVar9 + 0x10);
    uVar11 = 0xffffff;
    if (*(short *)(iVar9 + 0x10) == 0) {
      uVar8 = FUN_005f96d0(0x2bdb);
      iVar9 = param_1[0x2d];
    }
    else {
      uVar8 = FUN_005f96d0(0x3ba);
      iVar9 = param_1[0x2d];
    }
    FUN_0096a5b0(local_60,iVar9,uVar8,uVar11,uVar7);
    local_5c = *(undefined4 *)(*(int *)(param_1[0x2a] + 8) + 0x10);
    iVar9 = ((int *)param_1[0x2d])[2];
    local_54 = *(undefined4 *)(*(int *)(param_1[0x2b] + 8) + 0x18);
    local_58 = *(int *)(*(int *)(param_1[0x2a] + 8) + 0xc) -
               (*(int *)(iVar9 + 0x14) - *(int *)(iVar9 + 0xc)) / 2;
    (**(code **)(*(int *)param_1[0x2d] + 0x10))(&local_58);
    (**(code **)(*(int *)param_1[0x33] + 0x38))(0);
    (**(code **)(*(int *)param_1[0x34] + 0x38))(0);
    return 1;
  }
  if (iVar9 != 0x113) {
    switch(iVar9) {
    case 0x34:
      param_1[0x29] = param_2[1];
      return 1;
    default:
      return 1;
    case 0xa9:
      if (DAT_00d77900 == (int *)0x0) {
        return 1;
      }
      (**(code **)(*DAT_00d77900 + 0xa4))();
      DAT_00d77900 = (int *)0x0;
      return 1;
    case 0xec:
      local_18 = 0x3ea;
      local_14 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x59,&local_18);
      iVar9 = param_2[1];
      FUN_0096afe0(*(undefined2 *)(iVar9 + 0x10));
      *(undefined2 *)(param_1 + 0x35) = *(undefined2 *)(iVar9 + 0x10);
      return 1;
    case 0xed:
      goto switchD_0096b276_caseD_ed;
    }
  }
  iVar9 = param_2[1];
  if (*(int *)(iVar9 + 0x2c) != 0) {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    iVar6 = iVar9 + 0x24;
    FUN_00603a70(iVar6);
    FUN_008cf760(iVar6);
  }
  cVar1 = *(char *)(iVar9 + 0x10);
  if (cVar1 == '\x03') {
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    uVar2 = *(undefined2 *)(iVar9 + 0x1c);
    iVar6 = FUN_00603a70();
    *(undefined2 *)(iVar6 + 0x2d6) = uVar2;
    sVar5 = (short)(*(int *)(iVar9 + 0x20) / 0x3c);
    sVar4 = *(short *)(iVar9 + 0x20) % 0x3c;
    if (sVar5 < 10) {
      if (sVar4 < 10) {
        uVar7 = FUN_004fea80("0%hd:0%hd",(int)sVar5,(int)sVar4);
      }
      else {
        uVar7 = FUN_004fea80("0%hd:%hd",(int)sVar5,(int)sVar4);
      }
    }
    else {
      if (sVar4 < 10) {
        uVar7 = FUN_004fea80("%hd:0%hd",(int)sVar5,(int)sVar4);
        FUN_0096a5b0(local_60,param_1[0x2e],uVar7,0xffffff,_DAT_00c6044c);
        return 1;
      }
      uVar7 = FUN_004fea80("%hd:%hd",(int)sVar5,(int)sVar4);
    }
    FUN_0096a5b0(local_60,param_1[0x2e],uVar7,0xffffff,_DAT_00c6044c);
    return 1;
  }
  if (cVar1 == '\0') {
    uVar2 = *(undefined2 *)(iVar9 + 0x1c);
    FUN_005ef690();
    iVar6 = FUN_00603a70();
    *(undefined2 *)(iVar6 + 0x2d6) = uVar2;
    param_1[0x36] = (int)((float)*(int *)(iVar9 + 0x20) + _DAT_00d7136c);
    uVar11 = 0x3f800000;
    puVar10 = &LAB_00898eaa;
    uVar7 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar9 + 0x14),&LAB_00898eaa,0x3f800000);
    FUN_0096a5b0(&local_c,param_1[0x2b],uVar7,puVar10,uVar11);
    local_44 = *(undefined4 *)(((int *)param_1[0x2b])[2] + 0x10);
    local_48 = (*(int *)(*(int *)(param_1[0x33] + 8) + 0xc) - local_c) + -5;
    (**(code **)(*(int *)param_1[0x2b] + 0x10))(&local_48);
    sVar4 = *(short *)(iVar9 + 0x16);
    goto LAB_0096b9f8;
  }
  if (cVar1 == '\x01') {
    uVar11 = 0x3f800000;
    puVar10 = &LAB_00898eaa;
    uVar7 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar9 + 0x12),&LAB_00898eaa,0x3f800000);
    FUN_0096a5b0(&local_c,param_1[0x2b],uVar7,puVar10,uVar11);
    local_4c = *(undefined4 *)(((int *)param_1[0x2b])[2] + 0x10);
    local_50 = (*(int *)(*(int *)(param_1[0x33] + 8) + 0xc) - local_c) + -5;
    (**(code **)(*(int *)param_1[0x2b] + 0x10))(&local_50);
    return 1;
  }
  if (cVar1 != '\x02') {
    return 1;
  }
  goto LAB_0096b9f3;
switchD_0096b276_caseD_ed:
  iVar6 = (**(code **)(*DAT_00d7c4e4 + 0xa0))((*(ushort *)(param_1 + 0x35) & 0x7fff) / 100);
  iVar9 = param_2[1];
  cVar1 = *(char *)(iVar9 + 0x10);
  local_8 = iVar6;
  if (cVar1 == '\x03') {
    local_5c = *(undefined4 *)(*(int *)(param_1[0x2a] + 8) + 0x10);
    iVar6 = *(int *)(*(int *)(param_1[0x2a] + 8) + 0xc);
    uVar8 = 0xffffff;
    uVar7 = _DAT_00c6044c;
    uVar11 = FUN_005f96d0(0x2bdb);
    FUN_0096a5b0(local_60,param_1[0x2d],uVar11,uVar8,uVar7);
    local_1c = *(undefined4 *)(*(int *)(param_1[0x2b] + 8) + 0x18);
    iVar3 = ((int *)param_1[0x2d])[2];
    local_20 = iVar6 - (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) / 2;
    (**(code **)(*(int *)param_1[0x2d] + 0x10))(&local_20);
    FUN_0096a6f0((float)(int)*(short *)(iVar9 + 0x18),param_1[0x2e],0xffffff);
    param_1[0x36] = (int)((float)(int)*(short *)(iVar9 + 0x18) + _DAT_00d7136c);
    if (local_8 == 0) {
      return 1;
    }
    if (*(int *)(local_8 + 0x20) != 5) {
      return 1;
    }
    FUN_0096a6f0((float)(int)*(short *)(iVar9 + 0x1a),param_1[0x30],0xade9f2);
    return 1;
  }
  if (cVar1 == '\x04') {
    param_1[0x36] = (int)((float)(int)*(short *)(iVar9 + 0x18) + _DAT_00d7136c);
    if (iVar6 == 0) {
      return 1;
    }
    if (*(int *)(iVar6 + 0x20) != 5) {
      return 1;
    }
    param_1[0x37] = (int)((float)(int)*(short *)(iVar9 + 0x1a) + _DAT_00d7136c);
    return 1;
  }
  if (cVar1 == '\x06') {
    if (iVar6 == 0) {
      return 1;
    }
    if (*(int *)(iVar6 + 0x20) != 5) {
      return 1;
    }
    uVar8 = 0xade9f2;
    uVar7 = _DAT_00c6044c;
    uVar11 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar9 + 0x22),0xade9f2,_DAT_00c6044c);
    FUN_0096a5b0(local_60,param_1[0x31],uVar11,uVar8,uVar7);
    return 1;
  }
  if (cVar1 == '\x01') {
    uVar11 = 0x3f800000;
    puVar10 = &LAB_00898eaa;
    uVar7 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar9 + 0x12),&LAB_00898eaa,0x3f800000);
    FUN_0096a5b0(&local_c,param_1[0x2b],uVar7,puVar10,uVar11);
    local_24 = *(undefined4 *)(((int *)param_1[0x2b])[2] + 0x10);
    local_28 = (*(int *)(*(int *)(param_1[0x33] + 8) + 0xc) - local_c) + -5;
    (**(code **)(*(int *)param_1[0x2b] + 0x10))(&local_28);
    return 1;
  }
  if (cVar1 != '\x02') {
    if (cVar1 != '\x05') {
      if (cVar1 != '\0') {
        return 1;
      }
      if (*(char *)(iVar9 + 0x1c) == '\x01') {
        local_74 = FUN_005f96d0(0x2bdf);
        local_78 = 1;
        local_70 = 0x134af3;
        (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_78);
        local_34 = FUN_005f96d0(0x2bdf);
        local_38 = 3;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_38);
      }
      uVar8 = 0xffffff;
      uVar7 = _DAT_00c6044c;
      uVar11 = FUN_005f96d0(0x3ba);
      FUN_0096a5b0(local_60,param_1[0x2d],uVar11,uVar8,uVar7);
      param_1[0x36] = (int)((float)(int)*(short *)(iVar9 + 0x18) + _DAT_00d7136c);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x20) == 5)) {
        param_1[0x37] = (int)((float)(int)*(short *)(iVar9 + 0x1a) + _DAT_00d7136c);
      }
      uVar11 = 0x3f800000;
      puVar10 = &LAB_00898eaa;
      uVar7 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar9 + 0x14),&LAB_00898eaa,0x3f800000);
      FUN_0096a5b0(&local_c,param_1[0x2b],uVar7,puVar10,uVar11);
      local_3c = *(undefined4 *)(((int *)param_1[0x2b])[2] + 0x10);
      local_40 = (*(int *)(*(int *)(param_1[0x33] + 8) + 0xc) - local_c) + -5;
      (**(code **)(*(int *)param_1[0x2b] + 0x10))(&local_40);
      uVar11 = 0x3f800000;
      puVar10 = &LAB_00898eaa;
      uVar7 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar9 + 0x16),&LAB_00898eaa,0x3f800000);
      FUN_0096a5b0(local_60,param_1[0x2c],uVar7,puVar10,uVar11);
      if (iVar6 == 0) {
        return 1;
      }
      if (*(int *)(iVar6 + 0x20) != 5) {
        return 1;
      }
      uVar8 = 0xade9f2;
      uVar7 = _DAT_00c6044c;
      uVar11 = FUN_004fea80(&DAT_00c9746c,(int)*(short *)(iVar9 + 0x22),0xade9f2,_DAT_00c6044c);
      FUN_0096a5b0(local_60,param_1[0x31],uVar11,uVar8,uVar7);
      return 1;
    }
    if (*(char *)(iVar9 + 0x1c) == '\x02') {
      local_68 = FUN_005f96d0(0x2bdd);
      local_6c = 1;
      local_64 = 0x134af3;
      (**(code **)(*DAT_00d76b9c + 0x10))(3,&local_6c);
      local_2c = FUN_005f96d0(0x2bdd);
      local_30 = 3;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
      return 1;
    }
    if (*(char *)(iVar9 + 0x1c) != '\x03') {
      return 1;
    }
    param_1[0x36] = 0;
    param_1[0x37] = 0;
    return 1;
  }
LAB_0096b9f3:
  sVar4 = *(short *)(iVar9 + 0x12);
LAB_0096b9f8:
  uVar11 = 0x3f800000;
  puVar10 = &LAB_00898eaa;
  uVar7 = FUN_004fea80(&DAT_00c9746c,(int)sVar4,&LAB_00898eaa,0x3f800000);
  FUN_0096a5b0(local_60,param_1[0x2c],uVar7,puVar10,uVar11);
  return 1;
}



// --- FUN_0096bca0 @ 0096bca0 (30 bytes) ---

undefined4 __thiscall FUN_0096bca0(undefined4 param_1,byte param_2)

{
  FUN_0096a1a0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0096bcd0 @ 0096bcd0 (30 bytes) ---

undefined4 __thiscall FUN_0096bcd0(undefined4 param_1,byte param_2)

{
  FUN_0096a2b0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0096bd00 @ 0096bd00 (103 bytes) ---

undefined4 * __thiscall FUN_0096bd00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17eb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  param_1[0x34] = param_3;
  local_8 = 0;
  *param_1 = CDuelDlg::vftable;
  *(undefined1 *)(param_1 + 0x35) = 0;
  param_1[0x36] = param_2;
  FUN_009bf5a0();
  DAT_00d77904 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0096bd90 @ 0096bd90 (126 bytes) ---

undefined4 * __fastcall FUN_0096bd90(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17eca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  local_8 = 0;
  *param_1 = CDuelWnd::vftable;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0xffff;
  FUN_009c0290(0x50);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0096be10 @ 0096be10 (109 bytes) ---

void __fastcall FUN_0096be10(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17edc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CDuelWnd::vftable;
  local_8 = 0;
  if (DAT_00d77904 != (int *)0x0) {
    (**(code **)(*DAT_00d77904 + 0xa4))();
  }
  param_1[0x2c] = 0;
  local_8 = 0xffffffff;
  *param_1 = CCursorFrameWnd::vftable;
  FUN_009c01e0();
  ExceptionList = local_10;
  return;
}



// --- FUN_0096be80 @ 0096be80 (175 bytes) ---

void __thiscall FUN_0096be80(int *param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int **)(param_1[0x36] + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1[0x36] + 0xb0) + 0x28))();
    *(undefined4 *)(param_1[0x36] + 0xb0) = 0;
  }
  *(undefined4 *)(param_1[0x36] + 0xb4) = 0;
  if (param_2 == 0) {
    FUN_00636c00(param_1[0x34],0);
    (**(code **)(*param_1 + 0xa4))();
    return;
  }
  FUN_00636c00(param_1[0x34],1);
  local_c = 0x3ea;
  local_8 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x50,&local_c);
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_0096bf30 @ 0096bf30 (170 bytes) ---

byte __thiscall FUN_0096bf30(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d6e20(param_1 + 0x29,2,"..\\DuelWnd.cpp");
  bVar3 = FUN_006d6e20(param_1 + 0x2a,3,"..\\DuelWnd.cpp");
  bVar4 = FUN_006d6e20(param_1 + 0x2b,4,"..\\DuelWnd.cpp");
  bVar4 = bVar2 & 1 & bVar3 & bVar4;
  if (bVar4 != 0) {
    (**(code **)(*param_1 + 0x5c))(1);
    (**(code **)(*(int *)param_1[0x29] + 0x38))(0);
    (**(code **)(*(int *)param_1[0x2a] + 0x38))(0);
    (**(code **)(*(int *)param_1[0x2b] + 0x38))(0);
  }
  return bVar4;
}



// --- FUN_0096bfe0 @ 0096bfe0 (99 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0096bfe0(undefined4 param_1)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined2 uVar5;
  
  uVar2 = FUN_00604250(param_1);
  if (uVar2 == 0) {
LAB_0096c033:
    return uVar2 & 0xffffff00;
  }
  pfVar3 = (float *)FUN_0062ed40();
  FUN_00604280();
  pfVar4 = (float *)FUN_0062ed40();
  fVar1 = ABS(*pfVar4 - *pfVar3);
  uVar5 = (undefined2)((uint)pfVar4 >> 0x10);
  uVar2 = CONCAT22(uVar5,(ushort)(_DAT_00c6032c < fVar1) << 8 |
                         (ushort)(NAN(_DAT_00c6032c) || NAN(fVar1)) << 10 |
                         (ushort)(_DAT_00c6032c == fVar1) << 0xe);
  if (_DAT_00c6032c < fVar1 == (NAN(_DAT_00c6032c) || NAN(fVar1))) {
    fVar1 = ABS(pfVar4[1] - pfVar3[1]);
    uVar2 = CONCAT22(uVar5,(ushort)(fVar1 < _DAT_00c6032c) << 8 |
                           (ushort)(NAN(fVar1) || NAN(_DAT_00c6032c)) << 10 |
                           (ushort)(fVar1 == _DAT_00c6032c) << 0xe);
    if (fVar1 < _DAT_00c6032c || (fVar1 == _DAT_00c6032c) != 0) goto LAB_0096c033;
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}



// --- FUN_0096c050 @ 0096c050 (82 bytes) ---

void __fastcall FUN_0096c050(int param_1)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0xd4) == '\0') && (DAT_00d77904 != 0)) {
    cVar1 = FUN_0096bfe0(*(undefined4 *)(param_1 + 0xd0));
    if (cVar1 != '\0') {
      cVar1 = FUN_009ce210();
      if (cVar1 != '\0') {
        FUN_00636c00(*(undefined4 *)(param_1 + 0xd0),2);
        *(undefined1 *)(param_1 + 0xd4) = 1;
      }
    }
  }
  return;
}



// --- FUN_0096c0b0 @ 0096c0b0 (300 bytes) ---

void FUN_0096c0b0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17eee;
  local_10 = ExceptionList;
  local_20 = 0x100;
  local_1c = 0x20;
  ExceptionList = &local_10;
  DAT_00d75954 = FUN_009f6dc0(2);
  iVar1 = FUN_00605ea0(param_3,param_5,&local_20,2,0);
  local_18 = DAT_00d77abc;
  local_14 = DAT_00d77ac0;
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x1c) = *(ushort *)(iVar1 + 0x1c) & 0xfff5 | 4;
    FUN_00506500(1);
    FUN_009c4920(iVar1);
    uVar2 = FUN_009d7950(0,0,(float)DAT_00d75938,(float)DAT_00d7593c);
    local_8 = 0;
    (**(code **)(*param_2 + 0x34))(uVar2);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    local_18 = FUN_004dcc30();
    local_14 = FUN_004dcc30();
    (**(code **)(*param_2 + 0x14))(&local_18);
    (**(code **)(*param_2 + 0x38))(1);
  }
  *param_1 = local_18;
  param_1[1] = local_14;
  ExceptionList = local_10;
  return;
}



// --- FUN_0096c1e0 @ 0096c1e0 (253 bytes) ---

void __fastcall FUN_0096c1e0(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 local_14 [8];
  int local_c;
  undefined4 local_8;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(((short)param_1[0x2e] != 0) + 0x25d7);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_0096c0b0(local_14,param_1[0x29],iVar2,0x3f800000,0xffffff);
  (**(code **)(*param_1 + 0x24))(local_14);
  if ((short)param_1[0x2e] == 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
    local_c = ((*piVar3 - piVar3[2]) + DAT_00d779c4) / 2;
    local_8 = FUN_004dcc30();
    pcVar4 = *(code **)(*param_1 + 0x1c);
  }
  else {
    if ((short)param_1[0x2e] != 1) goto LAB_0096c2c6;
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))();
    local_c = (*piVar3 - piVar3[2]) + -0x82 + DAT_00d779c4;
    pcVar4 = *(code **)(*param_1 + 0x1c);
    local_8 = 0;
  }
  (*pcVar4)(&local_c,0);
LAB_0096c2c6:
  puVar1 = (ushort *)(*(int *)(param_1[0x29] + 4) + 0xac);
  *puVar1 = *puVar1 & 0xfffe;
  return;
}



// --- FUN_0096c2e0 @ 0096c2e0 (167 bytes) ---

void __thiscall FUN_0096c2e0(int param_1,short param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  uVar4 = FUN_004fea80(&DAT_00c9746c,(int)param_2);
  FUN_0096c0b0(&local_c,*(undefined4 *)(param_1 + 0xa8),uVar4,0x3f800000,
               (-(uint)(*(short *)(param_1 + 0xb8) != 0) & 0xffff00) + 0xff);
  iVar2 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
  iVar3 = (*(int **)(param_1 + 0xa8))[2];
  local_c = (((*(int *)(iVar2 + 0x14) - *(int *)(iVar3 + 0x14)) - *(int *)(iVar2 + 0xc)) +
            *(int *)(iVar3 + 0xc)) / 2 + *(int *)(iVar2 + 0xc);
  local_8 = *(int *)(iVar2 + 0x18) + 3;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x10))(&local_c);
  puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 0xa8) + 4) + 0xac);
  *puVar1 = *puVar1 & 0xfffe;
  return;
}



// --- FUN_0096c390 @ 0096c390 (273 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0096c390(int param_1)

{
  ushort *puVar1;
  int iVar2;
  short sVar3;
  
  FUN_009bf130();
  if (((_DAT_00c468a4 <= _DAT_00d7136c - *(float *)(param_1 + 0xc0)) &&
      (*(short *)(param_1 + 0xb8) == 1)) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0xac) + 4), (*(byte *)(iVar2 + 0xac) & 1) == 0)) {
    puVar1 = (ushort *)(iVar2 + 0xac);
    *puVar1 = *puVar1 | 1;
    (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
  }
  sVar3 = FUN_004dcc30();
  if (sVar3 < 1) {
    puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 0xa4) + 4) + 0xac);
    *puVar1 = *puVar1 | 1;
    (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
    puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 0xa8) + 4) + 0xac);
    *puVar1 = *puVar1 | 1;
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
  }
  else {
    FUN_0096c2e0(sVar3);
  }
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0xa4) + 4) + 0xac) & 1) == 0) {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0xa8) + 4) + 0xac) & 1) == 0) {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0xac) + 4) + 0xac) & 1) == 0) {
    FUN_0047d4c0(DAT_00d6fcd8);
  }
  return;
}



// --- FUN_0096c4b0 @ 0096c4b0 (483 bytes) ---

void __thiscall
FUN_0096c4b0(undefined4 param_1,undefined4 ****param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17f1e;
  local_10 = ExceptionList;
  if (DAT_00d77904 != 0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = FUN_00401370(0xe0);
  local_8 = 0;
  if (local_14 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0096bd00(param_1,param_2);
  }
  local_8 = 0xffffffff;
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 1;
  FUN_004ff490(&DAT_00c9a770);
  local_8._0_1_ = 2;
  FUN_006829f0(local_34,param_3,&DAT_00c455b4);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (local_1c < 0x10) {
    param_2 = local_30;
  }
  else {
    param_2 = (undefined4 ****)local_30[0];
  }
  FUN_0084c690(&param_2);
  if (param_4 < '\x01') {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25d9);
    if (0xf < *(uint *)(iVar2 + 0x18)) {
      iVar2 = *(int *)(iVar2 + 4);
      goto LAB_0096c5c3;
    }
  }
  else {
    iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2f46);
    if (0xf < *(uint *)(iVar2 + 0x18)) {
      iVar2 = *(int *)(iVar2 + 4);
      goto LAB_0096c5c3;
    }
  }
  iVar2 = iVar2 + 4;
LAB_0096c5c3:
  FUN_004fef90(local_50,iVar2);
  local_18 = 0;
  local_14 = 0;
  FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_009ce5a0(iVar2,iVar3,0);
  FUN_009ce170();
  *(undefined1 *)(iVar1 + 0xbe) = 0;
  if (local_1c < 0x10) {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
    FUN_00770f50();
    if (local_38 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_0096c6a0 @ 0096c6a0 (426 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0096c6a0(int param_1,int *param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_14 [2];
  int local_c;
  undefined4 local_8;
  
  iVar2 = *param_2;
  if (iVar2 < 0xde) {
    if (iVar2 == 0xdd) {
      iVar2 = param_2[1];
      FUN_0096c4b0(*(undefined4 *)(iVar2 + 0x10),iVar2 + 0x14,*(undefined1 *)(iVar2 + 0x30));
      *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar2 + 0x10);
      return 1;
    }
    if (iVar2 == 0x34) {
      *(int *)(param_1 + 0xb0) = param_2[1];
      return 1;
    }
    if (iVar2 == 0xa9) {
      if (DAT_00d77904 != (int *)0x0) {
        if (*(int *)(param_1 + 0xb4) != 0) {
          FUN_00636c00(*(int *)(param_1 + 0xb4),1);
        }
        (**(code **)(*DAT_00d77904 + 0xa4))();
        DAT_00d77904 = (int *)0x0;
        *(undefined4 *)(param_1 + 0xb4) = 0;
      }
      *(undefined4 *)(param_1 + 0xb0) = 0;
    }
  }
  else if (iVar2 == 0xde) {
    iVar2 = param_2[1];
    *(undefined2 *)(param_1 + 0xb8) = *(undefined2 *)(iVar2 + 0x1a);
    *(float *)(param_1 + 0xbc) =
         (float)(int)*(short *)(iVar2 + 0x18) + _DAT_00d7136c + _DAT_00c4688c;
    FUN_0096c1e0();
    if (*(short *)(param_1 + 0xb8) == 1) {
      uVar5 = 0xffffff;
      *(float *)(param_1 + 0xc0) = _DAT_00d7136c;
      uVar4 = 0x3f800000;
      uVar3 = FUN_005f96d0(0x25fa);
      FUN_0096c0b0(local_14,*(undefined4 *)(param_1 + 0xac),uVar3,uVar4,uVar5);
      local_c = (DAT_00d71354 - local_14[0]) / 2;
      local_8 = FUN_004dcc30();
      (**(code **)(**(int **)(param_1 + 0xac) + 0x10))(&local_c);
      puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 0xac) + 4) + 0xac);
      *puVar1 = *puVar1 & 0xfffe;
      (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(1);
      return 1;
    }
  }
  else if (iVar2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    return 1;
  }
  return 1;
}



// --- FUN_0096c850 @ 0096c850 (46 bytes) ---

undefined4 * __thiscall FUN_0096c850(undefined4 *param_1,byte param_2)

{
  *param_1 = CDuelDlg::vftable;
  DAT_00d77904 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0096c890 @ 0096c890 (30 bytes) ---

undefined4 __thiscall FUN_0096c890(undefined4 param_1,byte param_2)

{
  FUN_0096be10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_0096c8c0 @ 0096c8c0 (50 bytes) ---

undefined4 * __thiscall FUN_0096c8c0(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_009ce420();
  param_1[0x34] = param_2;
  *param_1 = CCheckElfReturnDlg::vftable;
  *(undefined2 *)(param_1 + 0x35) = param_3;
  DAT_00d77908 = param_1;
  return param_1;
}




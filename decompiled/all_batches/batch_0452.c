// === GrandFantasia.exe FULL DECOMPILE batch_0452.c (funcs 18041..18080 / 52225) ===

// --- FUN_008c2050 @ 008c2050 (46 bytes) ---

int __thiscall FUN_008c2050(int param_1,uint param_2)

{
  if ((*(int *)(param_1 + 4) == 0) ||
     ((uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3) <= param_2)) {
    FUN_004dd294();
  }
  return *(int *)(param_1 + 4) + param_2 * 8;
}



// --- FUN_008c2080 @ 008c2080 (30 bytes) ---

undefined4 __thiscall FUN_008c2080(undefined4 param_1,byte param_2)

{
  FUN_008c17f0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008c20b0 @ 008c20b0 (37 bytes) ---

int FUN_008c20b0(int param_1,undefined4 *param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(param_1 - 200U >> 8);
  if (param_1 - 200U < 4) {
    *param_2 = 2;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}



// --- FUN_008c20e0 @ 008c20e0 (79 bytes) ---

undefined4 FUN_008c20e0(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  if (param_2 - 200U < 4) {
    param_2 = 0;
    cVar2 = FUN_006e3e40(&param_2,iVar1,"..\\ElfRacingRewardWnd.cpp");
    if ((cVar2 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      *param_1 = 1;
      *(undefined4 *)(param_4 + 0x40) = *(undefined4 *)(param_2 + 0x1c);
      return 1;
    }
  }
  return 0;
}



// --- FUN_008c2130 @ 008c2130 (276 bytes) ---

void __fastcall FUN_008c2130(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  FUN_007e6f60(&local_c,param_1 + 0xc0);
  iVar2 = *(int *)(param_1 + 0xb8);
  if ((local_c == 0) || (local_c != param_1 + 0xb4)) {
    FUN_004dd294();
  }
  iVar1 = local_8;
  if (local_8 == iVar2) {
    return;
  }
  local_8 = FUN_009d4110();
  if (local_c == 0) {
    FUN_004dd294();
  }
  if (iVar1 == *(int *)(local_c + 4)) {
    FUN_004dd294();
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) >> 2;
  }
  iVar1 = 4;
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  else if (3 < iVar2) goto LAB_008c21bd;
  iVar1 = iVar2;
  iVar2 = iVar1;
LAB_008c21bd:
  if (iVar2 - iVar1 < local_8) {
    local_8 = iVar2 - iVar1;
  }
  FUN_009d3f30(iVar2);
  FUN_009d3f70(0);
  FUN_009d4070(iVar1);
  FUN_009d3fb0(local_8);
  FUN_009d42e0();
  FUN_009c0f00((-(uint)(local_8 != 0) & 0xfffffffd) + 3);
  FUN_009c0f00((iVar1 < iVar2 - local_8) - 1U & 3);
  return;
}



// --- FUN_008c2250 @ 008c2250 (835 bytes) ---

void __fastcall FUN_008c2250(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  undefined4 ******ppppppuVar9;
  char *pcVar10;
  bool bVar11;
  undefined4 *****local_48 [4];
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12698;
  local_10 = ExceptionList;
  local_14 = (int *)0x0;
  local_20 = 0;
  ExceptionList = &local_10;
  local_1c = param_1;
  FUN_007e6f60(&local_30,param_1 + 0xc0);
  iVar7 = local_30;
  local_24 = *(int *)(param_1 + 0xb8);
  if ((local_30 == 0) || (local_30 != param_1 + 0xb4)) {
    FUN_004dd294();
  }
  if (local_2c != local_24) {
    local_18 = 400;
    do {
      iVar2 = local_2c;
      iVar5 = FUN_009d4110();
      iVar5 = iVar5 + -400 + local_18;
      if (iVar7 == 0) {
        FUN_004dd294();
      }
      if (iVar2 == *(int *)(iVar7 + 4)) {
        FUN_004dd294();
      }
      piVar1 = DAT_00d7c4e4;
      if (*(int *)(iVar2 + 0x14) == 0) {
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14) >> 2 == 0) {
        ExceptionList = local_10;
        return;
      }
      if (iVar2 == *(int *)(local_30 + 4)) {
        FUN_004dd294();
      }
      iVar7 = *piVar1;
      puVar6 = (undefined4 *)FUN_006c43d0(iVar5);
      iVar5 = (**(code **)(iVar7 + 300))(*puVar6);
      iVar7 = local_18;
      if (iVar5 == 0) {
        cVar3 = FUN_006d6e20(&local_14,local_18 + -100,"..\\ElfRacingRewardWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
        cVar3 = FUN_006d6e20(&local_14,iVar7,"..\\ElfRacingRewardWnd.cpp");
        if (cVar3 != '\0') {
          (**(code **)(*local_14 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
        cVar3 = FUN_006e3e40(&local_20,iVar7 + -200,"..\\ElfRacingRewardWnd.cpp");
        if (cVar3 != '\0') {
          FUN_006d1940(local_20);
        }
      }
      else {
        cVar3 = FUN_006d6e20(&local_14,local_18 + -100,"..\\ElfRacingRewardWnd.cpp");
        if (cVar3 != '\0') {
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3938);
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            pcVar10 = (char *)(iVar7 + 4);
          }
          else {
            pcVar10 = *(char **)(iVar7 + 4);
          }
          local_34 = 0xf;
          local_38 = 0;
          local_48[0] = (undefined4 *****)((uint)local_48[0] & 0xffffff00);
          pcVar8 = pcVar10;
          do {
            cVar3 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar3 != '\0');
          FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
          local_8 = 0;
          pcVar8 = (char *)FUN_004fea80(&DAT_00c9746c,*(undefined2 *)(iVar5 + 6));
          pcVar10 = pcVar8;
          do {
            cVar3 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar3 != '\0');
          FUN_00404210(pcVar8,(int)pcVar10 - (int)(pcVar8 + 1));
          ppppppuVar9 = (undefined4 ******)local_48[0];
          if (local_34 < 0x10) {
            ppppppuVar9 = local_48;
          }
          (**(code **)(*local_14 + 0x48))(ppppppuVar9,DAT_00d44290,1);
          local_8 = 0xffffffff;
          if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_48[0]);
          }
          local_34 = 0xf;
          local_38 = 0;
          local_48[0] = (undefined4 *****)((uint)local_48[0] & 0xffffff00);
        }
        cVar3 = FUN_006e3e40(&local_20,local_18 + -200,"..\\ElfRacingRewardWnd.cpp");
        if (cVar3 != '\0') {
          FUN_006d40c0(local_20,*(undefined2 *)(iVar5 + 8));
          uVar4 = *(ushort *)(iVar5 + 10);
          if (uVar4 < 2) {
            uVar4 = 0;
          }
          FUN_009c39f0(uVar4,0xffffff,0);
        }
        cVar3 = FUN_006d6e20(&local_14,local_18,"..\\ElfRacingRewardWnd.cpp");
        if ((cVar3 != '\0') &&
           (iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined2 *)(iVar5 + 8)), iVar7 != 0)) {
          if (*(uint *)(iVar7 + 0xa0) < 0x10) {
            iVar7 = iVar7 + 0x8c;
          }
          else {
            iVar7 = *(int *)(iVar7 + 0x8c);
          }
          (**(code **)(*local_14 + 0x48))(iVar7,DAT_00d44290,1);
        }
      }
      bVar11 = local_18 != 0x193;
      iVar7 = local_30;
      local_18 = local_18 + 1;
    } while (bVar11);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c25a0 @ 008c25a0 (252 bytes) ---

undefined4 FUN_008c25a0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\ElfRacingRewardWnd.cpp",0x37);
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 8) + 4);
  if (0x7d1 < uVar1) {
    if (uVar1 == 0x7d2) {
      local_18 = 0xd8;
      local_14 = 0xee;
      local_10 = 0x3935;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
    }
    return 1;
  }
  if (uVar1 == 0x7d1) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xee,&local_c);
    return 1;
  }
  if (uVar1 == 0x3e9) {
    iVar2 = FUN_009d4110();
    iVar2 = iVar2 + -1;
  }
  else {
    if (uVar1 != 0x3ea) {
      return 1;
    }
    iVar2 = FUN_009d4110();
    iVar2 = iVar2 + 1;
  }
  FUN_009d3fb0(iVar2);
  FUN_008c2130();
  FUN_008c2250();
  return 1;
}



// --- FUN_008c26a0 @ 008c26a0 (204 bytes) ---

undefined4 __thiscall FUN_008c26a0(int *param_1,int *param_2)

{
  int iVar1;
  int *local_c;
  int local_8;
  
  if (*param_2 == 0x194) {
    param_2 = (int *)(uint)*(ushort *)(param_2 + 1);
    FUN_007e6f60(&local_c,&param_2);
    iVar1 = param_1[0x2e];
    if ((local_c == (int *)0x0) || (local_c != param_1 + 0x2d)) {
      FUN_004dd294();
    }
    if (local_8 != iVar1) {
      if (local_c == (int *)0x0) {
        FUN_004dd294();
      }
      if (local_8 == local_c[1]) {
        FUN_004dd294();
      }
      if ((*(int *)(local_8 + 0x14) != 0) &&
         (*(int *)(local_8 + 0x18) - *(int *)(local_8 + 0x14) >> 2 != 0)) {
        *(undefined2 *)(param_1 + 0x30) = param_2._0_2_;
        FUN_008c2130();
        FUN_008c2250();
        FUN_009bfcb0();
        (**(code **)(*param_1 + 0x5c))(1);
      }
    }
  }
  else if (*param_2 == 0x3ea) {
    (**(code **)(*param_1 + 0x5c))(0);
    return 1;
  }
  return 1;
}



// --- FUN_008c2770 @ 008c2770 (42 bytes) ---

undefined4 FUN_008c2770(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 1000) {
    FUN_008c2130();
    FUN_008c2250();
  }
  return 1;
}



// --- FUN_008c27a0 @ 008c27a0 (160 bytes) ---

undefined4 __thiscall FUN_008c27a0(int param_1,short param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x28) == 0) {
    return 0;
  }
  sVar1 = FUN_009d4110();
  sVar1 = sVar1 - param_2;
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
  FUN_008c2130();
  FUN_008c2250();
  return 1;
}



// --- FUN_008c2840 @ 008c2840 (137 bytes) ---

undefined4 * __fastcall FUN_008c2840(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c126b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CElfRacingRewardWnd::vftable;
  iVar1 = FUN_007601f0();
  param_1[0x2e] = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(undefined4 *)(param_1[0x2e] + 4) = param_1[0x2e];
  *(undefined4 *)param_1[0x2e] = param_1[0x2e];
  *(undefined4 *)(param_1[0x2e] + 8) = param_1[0x2e];
  param_1[0x2f] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined2 *)(param_1 + 0x30) = 0;
  FUN_009c0290(0xee);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008c28d0 @ 008c28d0 (85 bytes) ---

void __fastcall FUN_008c28d0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c126ca;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CElfRacingRewardWnd::vftable;
  local_8 = 0;
  local_14 = param_1;
  FUN_008662c0(local_1c,param_1 + 0x2d,*(undefined4 *)param_1[0x2e],param_1 + 0x2d,
               (undefined4 *)param_1[0x2e]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2e]);
}



// --- FUN_008c2960 @ 008c2960 (658 bytes) ---

void __fastcall FUN_008c2960(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 auStack_90 [4];
  undefined4 uStack_8c;
  int *piStack_88;
  uint *puStack_84;
  undefined1 local_74 [8];
  int local_6c;
  undefined2 local_60 [4];
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [2];
  int local_34;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1270c;
  local_10 = ExceptionList;
  puStack_84 = *(uint **)(*(int *)(param_1 + 0xb8) + 4);
  piStack_88 = (int *)0x8c2995;
  ExceptionList = &local_10;
  FUN_00866260();
  *(int *)(*(int *)(param_1 + 0xb8) + 4) = *(int *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(int *)(*(int *)(param_1 + 0xb8) + 8) = *(int *)(param_1 + 0xb8);
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_18 = auStack_90;
  local_8 = 0;
  FUN_006ae890(local_4c);
  puVar3 = (undefined2 *)FUN_00760db0(local_74,1);
  local_60[0] = *puVar3;
  puStack_84 = (uint *)(puVar3 + 2);
  local_8._0_1_ = 1;
  piStack_88 = (int *)0x8c29ed;
  FUN_006ae890();
  puStack_84 = (uint *)local_60;
  piStack_88 = local_3c;
  local_8._0_1_ = 2;
  uStack_8c = 0x8c2a00;
  FUN_006a4d30();
  if (local_58 != 0) {
    puStack_84 = (uint *)local_58;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c2a0d;
    FUN_004013b0();
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_8._0_1_ = 0;
  if (local_6c != 0) {
    puStack_84 = (uint *)local_6c;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c2a2a;
    FUN_004013b0();
  }
  local_18 = auStack_90;
  FUN_006ae890(local_4c);
  puVar3 = (undefined2 *)FUN_00760db0(local_74,2);
  local_60[0] = *puVar3;
  puStack_84 = (uint *)(puVar3 + 2);
  local_8._0_1_ = 3;
  piStack_88 = (int *)0x8c2a63;
  FUN_006ae890();
  puStack_84 = (uint *)local_60;
  piStack_88 = local_3c;
  local_8._0_1_ = 4;
  uStack_8c = 0x8c2a76;
  FUN_006a4d30();
  if (local_58 != 0) {
    puStack_84 = (uint *)local_58;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c2a83;
    FUN_004013b0();
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_8._0_1_ = 0;
  if (local_6c != 0) {
    puStack_84 = (uint *)local_6c;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c2aa0;
    FUN_004013b0();
  }
  local_18 = auStack_90;
  FUN_006ae890(local_4c);
  puVar3 = (undefined2 *)FUN_00760db0(local_74,3);
  local_60[0] = *puVar3;
  puStack_84 = (uint *)(puVar3 + 2);
  local_8._0_1_ = 5;
  piStack_88 = (int *)0x8c2ad9;
  FUN_006ae890();
  puStack_84 = (uint *)local_60;
  piStack_88 = local_3c;
  local_8._0_1_ = 6;
  uStack_8c = 0x8c2aec;
  FUN_006a4d30();
  if (local_58 != 0) {
    puStack_84 = (uint *)local_58;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c2af9;
    FUN_004013b0();
  }
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_6c != 0) {
    puStack_84 = (uint *)local_6c;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c2b16;
    FUN_004013b0();
  }
  puStack_84 = (uint *)0x8c2b1e;
  local_20 = FUN_00b243c0();
  local_1c = **(int **)(local_20 + 4);
  local_18 = (undefined1 *)local_20;
  while( true ) {
    iVar2 = local_1c;
    local_2c = *(int *)((int)local_18 + 4);
    if ((local_20 == 0) || ((undefined1 *)local_20 != local_18)) {
      puStack_84 = (uint *)0x8c2b43;
      FUN_004dd294();
    }
    if (iVar2 == local_2c) break;
    if (local_20 == 0) {
      puStack_84 = (uint *)0x8c2b58;
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(local_20 + 4)) {
      puStack_84 = (uint *)0x8c2b65;
      FUN_004dd294();
    }
    local_14 = (uint)*(ushort *)(*(int *)(iVar2 + 0x10) + 4);
    puStack_84 = &local_14;
    piStack_88 = &local_28;
    uStack_8c = 0x8c2b7e;
    FUN_007e6f60();
    iVar1 = local_28;
    local_34 = *(int *)(param_1 + 0xb8);
    if ((local_28 == 0) || (local_28 != param_1 + 0xb4)) {
      puStack_84 = (uint *)0x8c2b94;
      FUN_004dd294();
    }
    if (local_24 != local_34) {
      if (iVar2 == *(int *)(local_20 + 4)) {
        puStack_84 = (uint *)0x8c2ba9;
        FUN_004dd294();
      }
      if (iVar1 == 0) {
        puStack_84 = (uint *)0x8c2bb5;
        FUN_004dd294();
      }
      if (local_24 == *(int *)(iVar1 + 4)) {
        puStack_84 = (uint *)0x8c2bc2;
        FUN_004dd294();
      }
      piStack_88 = (int *)0x8c2bce;
      puStack_84 = (uint *)(iVar2 + 0xc);
      FUN_00746660();
    }
    puStack_84 = (uint *)0x8c2bd6;
    FUN_00b36cd0();
  }
  if (local_48 != 0) {
    puStack_84 = (uint *)local_48;
                    /* WARNING: Subroutine does not return */
    piStack_88 = (int *)&UNK_008c2bf3;
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c2c10 @ 008c2c10 (192 bytes) ---

byte __thiscall FUN_008c2c10(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006e3de0(param_1 + 0x29,0x7d1,"..\\ElfRacingRewardWnd.cpp");
  bVar3 = FUN_0070b400(param_1 + 0x2c,1000,"..\\ElfRacingRewardWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x2a,0x3e9,"..\\ElfRacingRewardWnd.cpp");
  bVar5 = FUN_006e3de0(param_1 + 0x2b,0x3ea,"..\\ElfRacingRewardWnd.cpp");
  FUN_006d36d0(param_1[1],2000,0x3924,"..\\ElfRacingRewardWnd.cpp");
  FUN_008c2960();
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(0);
  return bVar2 & 1 & bVar3 & bVar4 & bVar5;
}



// --- FUN_008c2cd0 @ 008c2cd0 (30 bytes) ---

undefined4 __thiscall FUN_008c2cd0(undefined4 param_1,byte param_2)

{
  FUN_008c28d0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008c2d00 @ 008c2d00 (46 bytes) ---

undefined4 * __thiscall FUN_008c2d00(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfRacingDlg::vftable;
  DAT_00d775ec = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008c2d70 @ 008c2d70 (22 bytes) ---

void __fastcall FUN_008c2d70(int *param_1)

{
  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_00665690();
    return;
  }
  return;
}



// --- FUN_008c2d90 @ 008c2d90 (33 bytes) ---

undefined4 FUN_008c2d90(int param_1,undefined4 *param_2)

{
  if (param_1 == 0xcc) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_008c2dc0 @ 008c2dc0 (79 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008c2dc0(int param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  
  if ((param_1 != 0) && (pfVar1 = *(float **)(param_1 + 0x30), pfVar1 != (float *)0x0)) {
    param_2 = param_2 * _DAT_00c468a4;
    fVar2 = -param_2;
    *pfVar1 = fVar2;
    pfVar1[1] = fVar2;
    pfVar1[2] = fVar2;
    param_2 = param_2 + _DAT_00c4688c;
    pfVar1[3] = param_2;
    pfVar1[4] = param_2;
    pfVar1[5] = param_2;
    pfVar1[6] = param_2;
    pfVar1[7] = fVar2;
    *(ushort *)(param_1 + 0x38) = *(ushort *)(param_1 + 0x38) & 0xff7 | 0x8008;
  }
  return;
}



// --- FUN_008c2e10 @ 008c2e10 (62 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_008c2e10(float param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)0;
  fVar2 = (float10)param_1;
  if ((NAN(fVar2) || NAN(fVar1)) != (fVar2 == fVar1)) {
    return fVar1;
  }
  if ((float10)_DAT_00c8d774 < fVar2 != ((float10)_DAT_00c8d774 == fVar2)) {
    return (float10)1;
  }
  return fVar2 * (float10)_DAT_00c92280;
}



// --- FUN_008c2e50 @ 008c2e50 (237 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008c2e50(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = _DAT_00ca6450;
  uVar4 = _DAT_00c93d9c;
  switch(param_2) {
  case 0:
    uVar3 = _DAT_00ca1220;
    uVar1 = _DAT_00ca644c;
    break;
  case 1:
    uVar3 = _DAT_00c9b868;
    uVar1 = _DAT_00ca22a4;
    break;
  case 2:
    uVar3 = _DAT_00ca6448;
    uVar1 = _DAT_00ca6444;
    break;
  case 3:
    uVar3 = _DAT_00ca6440;
    uVar1 = _DAT_00ca643c;
    break;
  default:
    uVar2 = 0;
    uVar3 = 0;
    uVar4 = 0;
    uVar1 = 0;
  }
  FUN_009d7950(uVar1,uVar2,uVar3,uVar4);
  return param_1;
}



// --- FUN_008c2f50 @ 008c2f50 (70 bytes) ---

void __thiscall FUN_008c2f50(int *param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0xed,&local_c);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008c2fa0 @ 008c2fa0 (137 bytes) ---

void __fastcall FUN_008c2fa0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *local_8;
  
  local_8 = param_1;
  if ((int *)param_1[3] != (int *)0x0) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
      (**(code **)(*(int *)param_1[3] + 0x8c))(&local_8,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 8));
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
    }
    piVar2 = (int *)param_1[3];
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar1 = piVar2[1] + -1;
      piVar2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
      param_1[3] = 0;
    }
  }
  param_1[1] = 0;
  param_1[2] = 0;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_1)(1);
    *param_1 = 0;
  }
  param_1[4] = 0;
  return;
}



// --- FUN_008c3030 @ 008c3030 (66 bytes) ---

void __thiscall FUN_008c3030(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
    iVar1 = *(int *)(*(int *)(iVar1 + 0xc) + 8);
    *(undefined4 *)(iVar1 + 0x54) = param_2;
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar1 + 0x58);
    *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar1 + 0x5c);
  }
  return;
}



// --- FUN_008c3080 @ 008c3080 (176 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_008c3080(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  if (((param_2 != param_1[1]) || (param_2 == 0x3f3)) &&
     (*(int *)(*(int *)(*param_1 + 0xc) + 4) != 0)) {
    iVar2 = FUN_009ef0a0(param_1[1]);
    if ((iVar2 != 0) && (cVar1 = FUN_009ed5e0(param_1[1],0), cVar1 != '\0')) {
      *(undefined4 *)(iVar2 + 0x5c) = _DAT_00c470bc;
    }
    iVar2 = FUN_009ef0a0(param_2);
    if ((iVar2 != 0) &&
       (cVar1 = FUN_009eef80(param_2,1,0,0x3f800000,0,DAT_00c49404,0), cVar1 != '\0')) {
      *(undefined4 *)(iVar2 + 0x2c) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x5c) = _DAT_00c470bc;
      param_1[1] = param_2;
    }
  }
  return;
}



// --- FUN_008c3130 @ 008c3130 (184 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008c3130(int *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c12730;
  local_10 = ExceptionList;
  if ((*param_1 != 0) && (*(int *)(*param_1 + 0xc) != 0)) {
    if (param_1[4] == 1) {
      ExceptionList = &local_10;
      local_18 = FUN_00455150("ElfRacingGround");
      local_8 = 0;
      FUN_00633710(7,&local_18,_DAT_00c468a0);
    }
    else {
      if (param_1[4] != 2) {
        return;
      }
      ExceptionList = &local_10;
      local_14 = FUN_00455150("ElfRacingFly");
      local_8 = 1;
      FUN_00633710(7,&local_14,_DAT_00c468a0);
    }
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c3210 @ 008c3210 (78 bytes) ---

undefined4 FUN_008c3210(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  
  if (param_2 == 0xcc) {
    param_2 = 0;
    cVar1 = FUN_006e3e40(&param_2,0xcc,"..\\ElfRacingWnd.cpp");
    if ((cVar1 != '\0') && (*(int *)(param_2 + 0x1c) != 0)) {
      *param_1 = 1;
      *(undefined4 *)(param_4 + 0x40) = *(undefined4 *)(param_2 + 0x1c);
      return 1;
    }
  }
  return 0;
}



// --- FUN_008c3260 @ 008c3260 (333 bytes) ---

void __thiscall FUN_008c3260(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  int local_8;
  
  uVar2 = param_2;
  if (param_2 < 4) {
    uVar1 = *(uint *)(param_1 + 0x13c);
    param_2 = 0;
    local_8 = 0;
    if ((uVar1 == 0xffffffff) || (uVar2 == uVar1)) {
      if (uVar2 == uVar1) {
        sVar4 = *(short *)(param_1 + 0x140);
      }
      else {
        sVar4 = 0;
      }
      param_2 = 0;
      cVar3 = FUN_006e3de0(&param_2,uVar2 + 0x4b0,"..\\ElfRacingWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c0f00((-(uint)(sVar4 != 0) & 0xfffffffd) + 3);
      }
      cVar3 = FUN_006e3de0(&param_2,uVar2 + 0x514,"..\\ElfRacingWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c0f00((sVar4 != 999) - 1U & 3);
      }
      cVar3 = FUN_0070b390(&local_8,uVar2 + 0x44c,"..\\ElfRacingWnd.cpp");
      if (cVar3 != '\0') {
        *(undefined1 *)(local_8 + 0xda) = 0;
      }
    }
    else {
      cVar3 = FUN_006e3de0(&param_2,uVar2 + 0x4b0,"..\\ElfRacingWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c0f00(3);
      }
      cVar3 = FUN_006e3de0(&param_2,uVar2 + 0x514,"..\\ElfRacingWnd.cpp");
      if (cVar3 != '\0') {
        FUN_009c0f00(3);
      }
      cVar3 = FUN_0070b390(&local_8,uVar2 + 0x44c,"..\\ElfRacingWnd.cpp");
      if (cVar3 != '\0') {
        *(undefined1 *)(local_8 + 0xda) = 1;
        return;
      }
    }
  }
  return;
}



// --- FUN_008c33b0 @ 008c33b0 (244 bytes) ---

void __fastcall FUN_008c33b0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  
  iVar3 = 0;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CPicture::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3 + 6000);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar3 + 6000);
      }
      else {
        (**(code **)(*piVar2 + 0x38))
                  (*(int *)(param_1 + 0x13c) != -1 && iVar3 != *(int *)(param_1 + 0x13c));
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x2713);
    iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar3 == 0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x2713);
    }
    else {
      FUN_009c0f00((*(int *)(param_1 + 0x13c) != -1) - 1U & 3);
    }
  }
  return;
}



// --- FUN_008c34b0 @ 008c34b0 (183 bytes) ---

void __fastcall FUN_008c34b0(int param_1)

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
    uVar1 = FUN_009c0700(700);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",700);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar6 = 0;
    pTVar5 = &CText::RTTI_Type_Descriptor;
    pTVar4 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar3 = 0;
    uVar1 = FUN_009c0700(600);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,pTVar4,pTVar5,uVar6);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",600);
    }
    else {
      (**(code **)(*piVar2 + 0x38))(0);
    }
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  return;
}



// --- FUN_008c3570 @ 008c3570 (458 bytes) ---

void __fastcall FUN_008c3570(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  int local_c;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x2713);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",0x2713);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(10000);
    iVar2 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",10000);
    }
    else {
      FUN_009c0f00(3);
    }
  }
  iVar2 = 0x514;
  local_c = 4;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CButton::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar2 + -100);
      iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (iVar3 == 0) {
        FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar2 + -100);
      }
      else {
        FUN_009c0f00(3);
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar7 = 0;
        pTVar6 = &CButton::RTTI_Type_Descriptor;
        pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar4 = 0;
        uVar1 = FUN_009c0700(iVar2);
        iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
        if (iVar3 == 0) {
          FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar2);
        }
        else {
          FUN_009c0f00(3);
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar7 = 0;
          pTVar6 = &CEdit::RTTI_Type_Descriptor;
          pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar4 = 0;
          uVar1 = FUN_009c0700(iVar2 + -200);
          iVar3 = ___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
          if (iVar3 == 0) {
            FUN_009bfc70("..\\ElfRacingWnd.cpp",iVar2 + -200);
          }
          else {
            *(undefined1 *)(iVar3 + 0xda) = 1;
          }
        }
      }
    }
    iVar2 = iVar2 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}



// --- FUN_008c3740 @ 008c3740 (457 bytes) ---

void __fastcall FUN_008c3740(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  switch(*(undefined4 *)(param_1 + 0x154)) {
  case 1:
    cVar1 = FUN_006d6e80(&local_8,0x1f8d,"..\\ElfRacingWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_8,0x1f8e,"..\\ElfRacingWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_8,0x1f8f,"..\\ElfRacingWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_8,0x1f90,"..\\ElfRacingWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    uVar2 = 0x1f91;
    break;
  case 2:
  case 4:
    cVar1 = FUN_006d6e80(&local_8,0x1f8a,"..\\ElfRacingWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_8,0x1f8b,"..\\ElfRacingWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    uVar2 = 0x1f8c;
    break;
  case 3:
    cVar1 = FUN_006d6e80(&local_8,0x1f86,"..\\ElfRacingWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_8,0x1f87,"..\\ElfRacingWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    cVar1 = FUN_006d6e80(&local_8,0x1f88,"..\\ElfRacingWnd.cpp");
    if (cVar1 != '\0') {
      (**(code **)(*local_8 + 0x38))(0);
    }
    uVar2 = 0x1f89;
    break;
  default:
    goto switchD_008c3760_default;
  }
  cVar1 = FUN_006d6e80(&local_8,uVar2,"..\\ElfRacingWnd.cpp");
  if (cVar1 != '\0') {
    (**(code **)(*local_8 + 0x38))(0);
  }
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
switchD_008c3760_default:
  return;
}



// --- FUN_008c3920 @ 008c3920 (58 bytes) ---

undefined4 __thiscall FUN_008c3920(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if (((*(int *)(param_1 + 0xe4) != 0) &&
      (*(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2 == 4)) && (param_2 < 4)) {
    puVar1 = (undefined4 *)FUN_009d5630(param_2);
    return *puVar1;
  }
  return 0;
}



// --- FUN_008c3960 @ 008c3960 (126 bytes) ---

void __thiscall FUN_008c3960(int *param_1,int *param_2,float param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))();
  if (NAN(param_3) == (param_3 == 0.0)) {
    if (NAN(param_3) || 1.0 < param_3 == (param_3 == 1.0)) {
      iVar2 = FUN_004dcc30();
      iVar3 = piVar1[1];
      *param_2 = *piVar1 + (0x87 - iVar2);
      param_2[1] = iVar3 + 0x120;
      return;
    }
    iVar3 = *piVar1 + 0x19c;
  }
  else {
    iVar3 = *piVar1 + 0x87;
  }
  iVar2 = piVar1[1];
  *param_2 = iVar3;
  param_2[1] = iVar2 + 0x120;
  return;
}



// --- FUN_008c39e0 @ 008c39e0 (91 bytes) ---

void __fastcall FUN_008c39e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c12745;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar3 = param_1;
  FUN_008c2fa0();
  piVar1 = *(int **)(param_1 + 0xc);
  local_8 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))(iVar3);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c3a40 @ 008c3a40 (186 bytes) ---

uint FUN_008c3a40(uint *param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_EAX;
  
  if (DAT_00d775f0 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = *param_1;
  piVar1 = (int *)(DAT_00d775f0 + 0x104);
  if ((*(int *)(DAT_00d775f0 + 0x104) == 0) ||
     ((uint)((*(int *)(DAT_00d775f0 + 0x108) - *(int *)(DAT_00d775f0 + 0x104)) / 0xdc) <= uVar2)) {
    FUN_004dd294();
  }
  iVar3 = *piVar1;
  uVar4 = *param_2;
  piVar1 = (int *)(DAT_00d775f0 + 0x104);
  if ((*(int *)(DAT_00d775f0 + 0x104) == 0) ||
     ((uint)((*(int *)(DAT_00d775f0 + 0x108) - *(int *)(DAT_00d775f0 + 0x104)) / 0xdc) <= uVar4)) {
    FUN_004dd294();
  }
  if (*(float *)(uVar2 * 0xdc + iVar3 + 0xc0) < *(float *)(uVar4 * 0xdc + 0xc0 + *piVar1)) {
    return 1;
  }
  return 0;
}



// --- FUN_008c3b00 @ 008c3b00 (1092 bytes) ---

undefined4 __fastcall FUN_008c3b00(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1279f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)FUN_00401370(0x24);
  piVar10 = (int *)0x0;
  local_8 = 0;
  if (local_18 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_009f7ee0(1);
  }
  local_8 = 0xffffffff;
  *(int *)(param_1 + 0xb4) = iVar5;
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar1 = (int *)(param_1 + 0xa4);
  cVar4 = FUN_006d6e80(piVar1,8000,"..\\ElfRacingWnd.cpp");
  if (cVar4 != '\0') {
    FUN_005f33b0();
    iVar5 = FUN_009f7a50(0x200,0x200,0);
    *(int *)(param_1 + 0xb8) = iVar5;
    if (iVar5 != 0) {
      local_18 = (int *)FUN_00401370(0x6c);
      local_8 = 1;
      if (local_18 != (int *)0x0) {
        piVar10 = (int *)FUN_009d7f60(0xffffffff);
      }
      local_8 = 0xffffffff;
      if (piVar10 != (int *)0x0) {
        iVar5 = *(int *)(*piVar1 + 8);
        iVar9 = *(int *)(iVar5 + 0x18);
        iVar3 = *(int *)(iVar5 + 0x10);
        piVar10[5] = piVar10[3] + (*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc));
        piVar10[6] = piVar10[4] + (iVar9 - iVar3);
        piVar10[1] = 8000;
        local_18 = (int *)FUN_00401370(0x3c);
        local_8 = 2;
        if (local_18 == (int *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_009c0d00(param_1);
        }
        local_8 = 0xffffffff;
        *(int **)(param_1 + 0xa8) = piVar6;
        if (piVar6 != (int *)0x0) {
          cVar4 = (**(code **)(*piVar6 + 0x30))(piVar10);
          if (cVar4 != '\0') {
            FUN_0046d0e0(0,0,0,0,0x3f800000,0x3f800000);
            local_18 = (int *)FUN_004d95b0(0x38);
            local_8 = 3;
            if (local_18 == (int *)0x0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_004608b0();
            }
            local_8 = 0xffffffff;
            if (iVar5 != 0) {
              FUN_0047b5a0(*(undefined4 *)(param_1 + 0xb8));
              FUN_0045c070(iVar5);
              FUN_0045b9f0();
              (**(code **)(**(int **)(param_1 + 0xa8) + 0xc))(*(int *)(*piVar1 + 8) + 0xc);
              FUN_009c0d50(*(undefined4 *)(param_1 + 0xa8),1);
            }
            puVar2 = (undefined4 *)(param_1 + 0xac);
            if (*(int *)(param_1 + 0xac) == 0) {
              uVar7 = FUN_009ecf20(8);
              uVar8 = FUN_009ecfc0("ElfRacing");
              uVar8 = FUN_009eab30(uVar8);
              FUN_0045c950(uVar8);
              FUN_009ecf70(uVar7);
              FUN_009ecf20(8);
              FUN_004128c0(&DAT_00ca64b8);
              local_8 = 4;
              iVar5 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_14);
              local_8 = 0xffffffff;
              FUN_00401710();
              if (iVar5 != 0) {
                iVar9 = FUN_009e9af0("ElfTeamFight_A04.dds");
                if (iVar9 != 0) {
                  FUN_009f3620(iVar5,iVar9);
                }
              }
              FUN_004128c0(&DAT_00ca649c);
              local_8 = 5;
              iVar5 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_14);
              local_8 = 0xffffffff;
              FUN_00401710();
              if (iVar5 != 0) {
                iVar9 = FUN_009e9af0("ElfTeamFight_B04.dds");
                if (iVar9 != 0) {
                  FUN_009f3620(iVar5,iVar9);
                }
              }
              FUN_004128c0(&DAT_00c91644);
              local_8 = 6;
              iVar5 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_14);
              local_8 = 0xffffffff;
              FUN_00401710();
              if (iVar5 != 0) {
                iVar9 = FUN_009e9af0("ElfTeamFight_C04.dds");
                if (iVar9 != 0) {
                  FUN_009f3620(iVar5,iVar9);
                }
              }
              FUN_009ecf70(DAT_00d4499c);
              FUN_009f8230(*puVar2,"Camera01");
              iVar5 = *(int *)(*(int *)(param_1 + 0xb4) + 0x20);
              if (iVar5 != 0) {
                *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(iVar5 + 0x54);
                *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(iVar5 + 0x58);
                *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(iVar5 + 0x5c);
                iVar5 = *(int *)(*(int *)(param_1 + 0xa4) + 8);
                local_14 = *(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10);
                FUN_0061ab10((float)(*(int *)(iVar5 + 0x14) - *(int *)(iVar5 + 0xc)),(float)local_14
                            );
              }
            }
            FUN_004128c0(&DAT_00c9164c);
            local_8 = 7;
            uVar7 = (**(code **)(*(int *)*puVar2 + 0x5c))(&local_18);
            uVar7 = FUN_004130b0(&DAT_00d6f9ac,uVar7);
            FUN_0045c950(uVar7);
            local_8 = 0xffffffff;
            FUN_00401710();
            FUN_0045b550(0,1);
            (**(code **)(*(int *)*puVar2 + 0x4c))();
            FUN_0045b9f0();
            FUN_0045bbf0();
            ExceptionList = local_10;
            return 1;
          }
        }
        (**(code **)(*piVar10 + 8))(1);
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008c3f50 @ 008c3f50 (1184 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008c3f50(int param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *local_8;
  
  if (*(int *)(param_1 + 0x154) == 0) {
switchD_008c3f8a_default:
    return;
  }
  fVar1 = _DAT_00d7136c - *(float *)(param_1 + 0x158);
  local_8 = (int *)0x0;
  switch(*(int *)(param_1 + 0x154)) {
  case 1:
    if (_DAT_00c91ec8 < fVar1 != (_DAT_00c91ec8 == fVar1)) {
LAB_008c42f8:
      FUN_008c3740();
      return;
    }
    if (fVar1 < _DAT_00c8bde8 == (fVar1 == _DAT_00c8bde8)) {
      return;
    }
    cVar2 = FUN_006d6e80(&local_8,0x1f8d,"..\\ElfRacingWnd.cpp");
    piVar3 = local_8;
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_008c2dc0(*(undefined4 *)(piVar3[1] + 0xb8),fVar1 * _DAT_00c8b788);
    }
    cVar2 = FUN_006d6e80(&local_8,0x1f8e,"..\\ElfRacingWnd.cpp");
    piVar3 = local_8;
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_008c2dc0(*(undefined4 *)(piVar3[1] + 0xb8),fVar1 * _DAT_00c8b788);
    }
    cVar2 = FUN_006d6e80(&local_8,0x1f8f,"..\\ElfRacingWnd.cpp");
    piVar3 = local_8;
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_008c2dc0(*(undefined4 *)(piVar3[1] + 0xb8),fVar1 * _DAT_00c8b788);
    }
    cVar2 = FUN_006d6e80(&local_8,0x1f90,"..\\ElfRacingWnd.cpp");
    piVar3 = local_8;
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_008c2dc0(*(undefined4 *)(piVar3[1] + 0xb8),fVar1 * _DAT_00c8b788);
    }
    uVar4 = 0x1f91;
    break;
  case 2:
    if (1.0 < fVar1 != (fVar1 == 1.0)) goto LAB_008c42f8;
    if (fVar1 < _DAT_00c8bde8 == (fVar1 == _DAT_00c8bde8)) {
      return;
    }
    cVar2 = FUN_006d6e80(&local_8,0x1f8a,"..\\ElfRacingWnd.cpp");
    piVar3 = local_8;
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_008c2dc0(*(undefined4 *)(piVar3[1] + 0xb8),fVar1 * _DAT_00c8b788);
    }
    cVar2 = FUN_006d6e80(&local_8,0x1f8b,"..\\ElfRacingWnd.cpp");
    piVar3 = local_8;
    if (cVar2 != '\0') {
      (**(code **)(*local_8 + 0x38))(1);
      FUN_008c2dc0(*(undefined4 *)(piVar3[1] + 0xb8),fVar1 * _DAT_00c8b788);
    }
    uVar4 = 0x1f8c;
    break;
  case 3:
    if (_DAT_00c82ec4 < fVar1 != (_DAT_00c82ec4 == fVar1)) goto LAB_008c42f8;
    if ((1.0 < fVar1) ||
       (cVar2 = FUN_006d6e80(&local_8,0x1f86,"..\\ElfRacingWnd.cpp"), piVar3 = local_8,
       cVar2 == '\0')) {
      if ((_DAT_00c46894 < fVar1) ||
         (cVar2 = FUN_006d6e80(&local_8,0x1f87,"..\\ElfRacingWnd.cpp"), piVar3 = local_8,
         cVar2 == '\0')) {
        if ((_DAT_00c46898 < fVar1) ||
           (cVar2 = FUN_006d6e80(&local_8,0x1f88,"..\\ElfRacingWnd.cpp"), piVar3 = local_8,
           cVar2 == '\0')) {
          if (fVar1 < _DAT_00c4ae10 == (fVar1 == _DAT_00c4ae10)) {
            return;
          }
          cVar2 = FUN_006d6e80(&local_8,0x1f89,"..\\ElfRacingWnd.cpp");
          piVar3 = local_8;
          if (cVar2 == '\0') {
            return;
          }
          (**(code **)(*local_8 + 0x38))(1);
          fVar1 = fVar1 - _DAT_00c46898;
        }
        else {
          (**(code **)(*local_8 + 0x38))(1);
          fVar1 = fVar1 - _DAT_00c46894;
        }
      }
      else {
        (**(code **)(*local_8 + 0x38))(1);
        fVar1 = fVar1 - _DAT_00c4688c;
      }
    }
    else {
      (**(code **)(*local_8 + 0x38))(1);
    }
    goto LAB_008c43c7;
  case 4:
    if (_DAT_00c82ec4 < fVar1 != (_DAT_00c82ec4 == fVar1)) goto LAB_008c42f8;
    if ((_DAT_00c468a4 < fVar1) ||
       (cVar2 = FUN_006d6e80(&local_8,0x1f8a,"..\\ElfRacingWnd.cpp"), piVar3 = local_8,
       cVar2 == '\0')) {
      if ((1.0 < fVar1) ||
         (cVar2 = FUN_006d6e80(&local_8,0x1f8b,"..\\ElfRacingWnd.cpp"), piVar3 = local_8,
         cVar2 == '\0')) {
        if (fVar1 < _DAT_00c4b1e8 == (fVar1 == _DAT_00c4b1e8)) {
          return;
        }
        cVar2 = FUN_006d6e80(&local_8,0x1f8c,"..\\ElfRacingWnd.cpp");
        piVar3 = local_8;
        if (cVar2 == '\0') {
          return;
        }
        (**(code **)(*local_8 + 0x38))(1);
        fVar1 = fVar1 - _DAT_00c4688c;
      }
      else {
        (**(code **)(*local_8 + 0x38))(1);
        fVar1 = fVar1 - _DAT_00c468a4;
      }
    }
    else {
      (**(code **)(*local_8 + 0x38))(1);
    }
    fVar1 = fVar1 + fVar1;
    goto LAB_008c43c7;
  default:
    goto switchD_008c3f8a_default;
  }
  cVar2 = FUN_006d6e80(&local_8,uVar4,"..\\ElfRacingWnd.cpp");
  piVar3 = local_8;
  if (cVar2 == '\0') {
    return;
  }
  (**(code **)(*local_8 + 0x38))(1);
  fVar1 = fVar1 * _DAT_00c8b788;
LAB_008c43c7:
  FUN_008c2dc0(*(undefined4 *)(piVar3[1] + 0xb8),fVar1);
  return;
}



// --- FUN_008c4400 @ 008c4400 (310 bytes) ---

void FUN_008c4400(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
                 undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c127b1;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 4) != 0) {
    uVar12 = 0;
    pTVar11 = &CPicture::RTTI_Type_Descriptor;
    pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar9 = 0;
    ExceptionList = &local_10;
    uVar5 = FUN_009c0700(param_2);
    piVar6 = (int *)___RTDynamicCast(uVar5,uVar9,pTVar10,pTVar11,uVar12);
    if (piVar6 == (int *)0x0) {
      FUN_009bfc70("..\\ElfRacingWnd.cpp",uVar7);
    }
    else {
      uVar7 = FUN_009ecf20(param_3);
      param_1 = FUN_00455150(param_4);
      local_8 = 0;
      iVar8 = FUN_009bbd10(&param_1,0);
      iVar4 = param_1;
      local_8 = 0xffffffff;
      if (param_1 != 0) {
        uVar3 = *(undefined2 *)(param_1 + -2);
        piVar1 = (int *)(param_1 + -8);
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 2) {
          FUN_00401000();
          FUN_00455030(iVar4,uVar3);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      FUN_009ecf70(uVar7);
      if (iVar8 != 0) {
        (**(code **)(*piVar6 + 0x20))(&DAT_00cac304);
        FUN_009c4920(iVar8);
        (**(code **)(*piVar6 + 0x38))(param_6);
        if (param_5 != '\0') {
          FUN_0047b620(0);
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008c4540 @ 008c4540 (112 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_008c4540(int param_1,uint param_2)

{
  int iVar1;
  float10 fVar2;
  
  if ((*(int *)(param_1 + 0xf4) == 0) ||
     ((uint)((*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4)) / 0x14) <= param_2)) {
    FUN_004dd294();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xf4) + param_2 * 0x14);
  if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0xc), iVar1 == 0)) {
    fVar2 = (float10)0;
  }
  else {
    fVar2 = (float10)*(float *)(*(int *)(iVar1 + 8) + 0x54);
  }
  return fVar2 - ((float10)_DAT_00c4a120 - (float10)(int)param_2 * (float10)_DAT_00c8d77c);
}




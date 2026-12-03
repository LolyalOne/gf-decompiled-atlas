// === GrandFantasia.exe FULL DECOMPILE batch_0737.c (funcs 29441..29480 / 52225) ===

// --- FUN_00b67050 @ 00b67050 (127 bytes) ---

undefined4 __thiscall FUN_00b67050(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34f78;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_ElfAI.ini",0x15);
  local_8 = 0;
  uVar1 = FUN_00b670e0((int)param_2,local_2c,param_1,FUN_00b66ff0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b670e0 @ 00b670e0 (1236 bytes) ---

undefined4 FUN_00b670e0(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int *local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34771;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar7 = param_2 + 4;
  }
  else {
    iVar7 = *(int *)(param_2 + 4);
  }
  puVar6 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar6;
  FUN_004fe0f0(iVar7,0,0x8000);
  local_8 = 0;
  cVar2 = (*(code *)local_8c[1])();
  if (cVar2 == '\0') {
    if (0xf < *(uint *)(iVar4 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar3 = FUN_004fddf0();
    if (uVar3 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar3 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar3)) {
        FUN_004dd294();
      }
      local_24[uVar3] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar4 = (*local_84)(&local_8c,local_24,uVar3,&local_30,1);
      local_88 = local_88 + iVar4;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar4 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar4 = FUN_006030b0(local_d8,iVar4 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar4 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x14),"C_TextLimit.ini",0xf);
      uVar5 = param_1;
      if (iVar4 != 0) {
        uVar5 = 0x3b6;
      }
      FUN_00b3cec0(uVar5,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      piVar1 = local_38;
      cVar2 = (**(code **)(*local_38 + 4))(local_54);
      if (cVar2 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar6,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar3 = iVar4 - 2;
        if (uVar3 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar3) {
            param_3 = param_5 + param_3;
            local_38 = piVar1 + 1;
            do {
              iVar4 = FUN_00401370(0x28);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                *(undefined4 *)(iVar4 + 0x1c) = 0xf;
                *(undefined4 *)(iVar4 + 0x18) = 0;
                *(undefined1 *)(iVar4 + 8) = 0;
              }
              (*(code *)param_4)(local_bc,&param_1,iVar4);
              local_34 = param_1;
              local_30 = iVar4;
              iVar7 = FUN_00b64a70(local_e4,&local_34);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (iVar4 != 0) {
                  FUN_00b29010(1);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar3);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar6,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b67179;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar6);
LAB_00b67179:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b675d0 @ 00b675d0 (35 bytes) ---

bool FUN_00b675d0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b67600 @ 00b67600 (109 bytes) ---

void FUN_00b67600(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00b75cd0(param_3);
  *param_2 = *param_3;
  FUN_00b82530(param_3 + 1);
  FUN_00b75cd0(param_3 + 8);
  FUN_00b75cd0(param_3 + 9);
  FUN_00b75cd0(param_3 + 10);
  FUN_00b75cd0(param_3 + 0xb);
  FUN_00b75cd0(param_3 + 0xc);
  FUN_00b75cd0(param_3 + 0xd);
  return;
}



// --- FUN_00b67670 @ 00b67670 (127 bytes) ---

undefined4 __thiscall FUN_00b67670(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34fd8;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_ElfSkill.ini",0x18);
  local_8 = 0;
  uVar1 = FUN_00b67700((int)param_2,local_2c,param_1,FUN_00b67600,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b67700 @ 00b67700 (1254 bytes) ---

undefined4 FUN_00b67700(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  char *pcVar9;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  undefined1 local_5c [4];
  undefined4 ***local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  int local_3c;
  int *local_38;
  char *local_34;
  undefined4 *local_30;
  uint local_2c;
  int local_28;
  undefined1 local_24 [4];
  char *local_20;
  char *local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34fc1;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar7 = param_2 + 4;
  }
  else {
    iVar7 = *(int *)(param_2 + 4);
  }
  puVar6 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_30 = puVar6;
  FUN_004fe0f0(iVar7,0,0x8000);
  local_8 = 0;
  cVar2 = (*(code *)local_8c[1])();
  if (cVar2 == '\0') {
    if (0xf < *(uint *)(iVar4 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar9 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar3 = FUN_004fddf0();
    if (uVar3 != 0) {
      local_20 = (char *)0x0;
      local_1c = (char *)0x0;
      local_18 = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar3 + 1,local_14);
      if ((local_20 == (char *)0x0) || ((uint)((int)local_1c - (int)local_20) <= uVar3)) {
        FUN_004dd294();
      }
      local_20[uVar3] = '\0';
      local_28 = CONCAT31(local_28._1_3_,0x2c);
      local_2c = 0;
      if ((local_20 == (char *)0x0) || (local_1c == local_20)) {
        FUN_004dd294();
      }
      local_3c = 1;
      iVar4 = (*local_84)(&local_8c,local_20,uVar3,&local_3c,1);
      local_88 = local_88 + iVar4;
      if ((local_20 == (char *)0x0) || (local_1c == local_20)) {
        FUN_004dd294();
      }
      if (*local_20 != 'V') {
        if (local_1c == local_20) {
          FUN_004dd294();
        }
        local_28 = CONCAT31(local_28._1_3_,*local_20);
        local_2c = 1;
      }
      local_14[0] = 0x5c;
      iVar4 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar4 = FUN_006030b0(local_d8,iVar4 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar4 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x14),"C_TextLimit.ini",0xf);
      uVar5 = param_1;
      if (iVar4 != 0) {
        uVar5 = 0x3b6;
      }
      FUN_00b3cec0(uVar5,local_24,local_2c,local_28);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = local_ac - local_b0 >> 2;
      }
      local_44 = 0xf;
      local_48 = 0;
      local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_5c);
      piVar1 = local_38;
      cVar2 = (**(code **)(*local_38 + 4))(local_5c);
      if (cVar2 == '\0') {
        ppppuVar8 = (undefined4 ****)local_58[0];
        if (local_44 < 0x10) {
          ppppuVar8 = local_58;
        }
        puVar6 = local_30;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_30;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar6,ppppuVar8);
        if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_58[0]);
        }
        local_44 = 0xf;
        local_48 = 0;
        local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_20 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_20);
        }
        local_20 = (char *)0x0;
        local_1c = (char *)0x0;
        local_18 = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar3 = iVar4 - 2;
        if (uVar3 % local_2c == 0) {
          local_28 = 0;
          if (0 < (int)uVar3) {
            param_3 = param_5 + param_3;
            local_38 = piVar1 + 1;
            do {
              iVar4 = FUN_00401370(0x38);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                *(undefined4 *)(iVar4 + 0x1c) = 0xf;
                *(undefined4 *)(iVar4 + 0x18) = 0;
                *(undefined1 *)(iVar4 + 8) = 0;
                *(undefined4 *)(iVar4 + 0x20) = 0xffffffff;
                *(undefined4 *)(iVar4 + 0x24) = 0xffffffff;
                *(undefined4 *)(iVar4 + 0x28) = 0xffffffff;
                *(undefined4 *)(iVar4 + 0x2c) = 0xffffffff;
                *(undefined4 *)(iVar4 + 0x30) = 0xffffffff;
              }
              (*(code *)param_4)(local_bc,&param_1,iVar4);
              local_40 = param_1;
              local_3c = iVar4;
              iVar7 = FUN_00b64a70(local_e4,&local_40);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_34 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_30 = (undefined4 *)0x6b;
                uVar5 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_34,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar5);
                if (iVar4 != 0) {
                  FUN_00b29010(1);
                }
              }
              local_28 = local_28 + local_2c;
            } while (local_28 < (int)uVar3);
          }
          if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_58[0]);
          }
          local_44 = 0xf;
          local_48 = 0;
          local_58[0] = (undefined4 ***)((uint)local_58[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_20 == (char *)0x0) {
            local_20 = (char *)0x0;
            local_1c = (char *)0x0;
            local_18 = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_20);
        }
        puVar6 = local_30;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_30;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar6,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b67799;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar6);
LAB_00b67799:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b67c00 @ 00b67c00 (140 bytes) ---

undefined4 __thiscall FUN_00b67c00(int param_1,int param_2)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar1 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str = (char *)(iVar1 + 4);
  }
  else {
    _Str = *(char **)(iVar1 + 4);
  }
  lVar2 = _atol(_Str);
  *(long *)(param_1 + 0x20) = lVar2;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
  if (iVar1 != 0) {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc312c,3);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00b67c90 @ 00b67c90 (398 bytes) ---

void __thiscall FUN_00b67c90(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auStack_74 [4];
  char local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *local_60;
  undefined4 *local_5c;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35000;
  local_10 = ExceptionList;
  local_5c = param_4;
  local_60 = (undefined *)0xb67cbe;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_3 = *puVar1;
  local_60 = (undefined *)0xb67cd3;
  local_5c = puVar1 + 1;
  FUN_00b82530();
  local_5c = &param_4;
  local_60 = (undefined *)0xb67cde;
  FUN_00b75cd0();
  if (param_4 == (undefined4 *)0x0) {
    param_4 = (undefined4 *)&DAT_00000001;
  }
  puVar1[8] = param_4;
  local_5c = &param_4;
  local_60 = (undefined *)0xb67cfb;
  FUN_00b75cd0();
  puVar2 = param_4;
  if (param_4 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)&DAT_00000001;
  }
  local_5c = puVar1 + 10;
  puVar1[9] = puVar2;
  local_60 = (undefined *)0xb67d15;
  FUN_00b75cd0();
  param_4 = puVar1 + 0xb;
  local_60 = (undefined *)0xb67d23;
  local_5c = param_4;
  FUN_00b82530();
  if (*(int *)(param_1 + 0x20) < 3) {
    puVar1[0x12] = 0;
  }
  else {
    local_5c = puVar1 + 0x12;
    local_60 = (undefined *)0xb67d34;
    FUN_00b75cd0();
  }
  local_5c = (undefined4 *)0xb67d42;
  FUN_005ec360();
  local_5c = (undefined4 *)0x1;
  local_60 = (undefined *)0xb67d49;
  local_70 = FUN_005ec040();
  if (local_70 == '\0') {
    local_14 = auStack_74;
    local_5c = (undefined4 *)0xf;
    local_60 = (undefined *)0x0;
    FUN_004095b0(puVar1 + 1,0,0xffffffff);
    uStack_64 = FUN_00b5bc20(local_30,*param_3);
    local_5c = (undefined4 *)0xffffffff;
    local_60 = (undefined *)0x0;
    local_8 = 0;
    uStack_68 = 0xb67d9e;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      local_5c = (undefined4 *)local_2c;
                    /* WARNING: Subroutine does not return */
      local_60 = &UNK_00b67db4;
      FUN_004013b0();
    }
    local_5c = (undefined4 *)0xf;
    local_60 = (undefined *)0x0;
    local_70 = 0;
    FUN_004095b0(param_4,0,0xffffffff);
    uStack_64 = FUN_00b5bc20(local_4c,*param_3);
    local_5c = (undefined4 *)0xffffffff;
    local_60 = (undefined *)0x0;
    local_8 = 1;
    uStack_68 = 0xb67dff;
    FUN_004095b0();
    if (0xf < local_34) {
      local_5c = (undefined4 *)local_48;
                    /* WARNING: Subroutine does not return */
      local_60 = &UNK_00b67e0e;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b67e30 @ 00b67e30 (861 bytes) ---

void FUN_00b67e30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_c8;
  uint local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  char *pcStack_b8;
  int *local_b4;
  char *local_b0;
  undefined1 local_a0 [4];
  undefined4 local_9c;
  uint local_88;
  int local_80;
  undefined1 local_7c [4];
  uint local_78;
  int local_68;
  uint local_64;
  int local_60;
  int local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  char local_3c [4];
  uint local_38;
  int local_28;
  uint local_24;
  undefined1 *local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3503d;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  if (iVar3 % 3 != 0) {
    local_b0 = (char *)0x3;
    pcStack_b8 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_bc = 0xb67e86;
    ExceptionList = &local_10;
    local_b4 = (int *)iVar3;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_b0 = (char *)0x0;
  local_b4 = (int *)&DAT_00c4f132;
  local_64 = 0xf;
  local_68 = 0;
  local_78 = local_78 & 0xffffff00;
  pcStack_b8 = (char *)0xb67eb8;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_b0 = (char *)0x0;
  local_b4 = (int *)&DAT_00c4f132;
  local_8 = 0;
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  pcStack_b8 = (char *)0xb67ed7;
  FUN_004096a0();
  local_8 = CONCAT31(local_8._1_3_,1);
  if (1 < iVar3) {
    local_1c = (iVar3 - 2U) / 3 + 1;
    do {
      local_b0 = (char *)&local_14;
      local_b4 = (int *)0xb67f01;
      FUN_00b75cd0();
      local_b0 = local_7c;
      local_b4 = (int *)0xb67f0c;
      FUN_00b82530();
      local_b0 = local_3c;
      local_b4 = (int *)0xb67f17;
      FUN_00b82530();
      local_b0 = (char *)&local_14;
      local_b4 = &local_60;
      pcStack_b8 = (char *)0xb67f29;
      FUN_00b4c080();
      iVar3 = local_60;
      local_80 = *(int *)(param_2 + 4);
      if ((local_60 == 0) || (local_60 != param_2)) {
        local_b0 = (char *)0xb67f3f;
        FUN_004dd294();
      }
      iVar1 = local_5c;
      if (local_5c != local_80) {
        if (local_68 == 0) {
          if (iVar3 == 0) {
            local_b0 = (char *)0xb67f5b;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_b0 = (char *)0xb67f65;
            FUN_004dd294();
          }
          local_20 = (undefined1 *)&uStack_c8;
          local_b0 = (char *)0xf;
          local_b4 = (int *)0x0;
          local_c4 = local_c4 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 4,0,0xffffffff);
          pcStack_b8 = (char *)FUN_00b5bc20(local_58,local_14);
          local_b0 = (char *)0xffffffff;
          local_b4 = (int *)0x0;
          local_8._0_1_ = 2;
          uStack_bc = 0xb67faa;
          FUN_004095b0();
          local_8 = CONCAT31(local_8._1_3_,1);
          if (0xf < local_40) {
            local_b0 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b4 = (int *)&UNK_00b67fbd;
            FUN_004013b0();
          }
        }
        if (local_28 == 0) {
          if (iVar3 == 0) {
            local_b0 = (char *)0xb67fce;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_b0 = (char *)0xb67fd8;
            FUN_004dd294();
          }
          local_20 = (undefined1 *)&uStack_c8;
          local_b0 = (char *)0xf;
          local_b4 = (int *)0x0;
          local_c4 = local_c4 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x2c,0,0xffffffff);
          pcStack_b8 = (char *)FUN_00b5bc20(local_58,local_14);
          local_b0 = (char *)0xffffffff;
          local_b4 = (int *)0x0;
          local_8._0_1_ = 3;
          uStack_bc = 0xb6801d;
          FUN_004095b0();
          local_8 = CONCAT31(local_8._1_3_,1);
          if (0xf < local_40) {
            local_b0 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b4 = (int *)&UNK_00b68030;
            FUN_004013b0();
          }
        }
        if (iVar3 == 0) {
          local_b0 = (char *)0xb6803c;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_b0 = (char *)0xb68046;
          FUN_004dd294();
        }
        local_b0 = (char *)0xffffffff;
        local_b4 = (int *)0x0;
        pcStack_b8 = local_7c;
        uStack_bc = 0xb68058;
        FUN_004095b0();
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_b0 = (char *)0xb68062;
          FUN_004dd294();
        }
        local_b0 = (char *)0xffffffff;
        local_b4 = (int *)0x0;
        pcStack_b8 = local_3c;
        uStack_bc = 0xb68074;
        FUN_004095b0();
        iVar2 = *(int *)(param_2 + 4);
        if (iVar3 != param_2) {
          local_b0 = (char *)0xb68083;
          FUN_004dd294();
        }
        if (iVar1 != iVar2) {
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_b0 = (char *)0xb68095;
            FUN_004dd294();
          }
          local_b0 = (char *)0x3;
          local_b4 = (int *)0x0;
          pcStack_b8 = local_a0;
          uStack_bc = 0xb680ab;
          iVar2 = FUN_006030b0();
          local_8._0_1_ = 4;
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_b0 = (char *)0xb680bb;
            FUN_004dd294();
          }
          local_b0 = (char *)0x3;
          local_b4 = (int *)0x0;
          pcStack_b8 = local_58;
          uStack_bc = 0xb680ce;
          iVar3 = FUN_006030b0();
          local_8._0_1_ = 5;
          if (*(uint *)(iVar2 + 0x18) < 0x10) {
            local_b0 = (char *)(iVar2 + 4);
          }
          else {
            local_b0 = *(char **)(iVar2 + 4);
          }
          if (*(uint *)(iVar3 + 0x18) < 0x10) {
            local_b4 = (int *)(iVar3 + 4);
          }
          else {
            local_b4 = *(int **)(iVar3 + 4);
          }
          pcStack_b8 = "%s, %s";
          uStack_bc = local_14;
          uStack_c0 = 3;
          local_c4 = local_18;
          uStack_c8 = 0xb68107;
          FUN_00b627d0();
          if (0xf < local_40) {
            local_b0 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b4 = (int *)&UNK_00b68118;
            FUN_004013b0();
          }
          local_40 = 0xf;
          local_44 = 0;
          local_54 = local_54 & 0xffffff00;
          local_8 = CONCAT31(local_8._1_3_,1);
          if (0xf < local_88) {
            local_b0 = (char *)local_9c;
                    /* WARNING: Subroutine does not return */
            local_b4 = (int *)&UNK_00b68145;
            FUN_004013b0();
          }
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    local_1c = 0;
  }
  if (0xf < local_24) {
    local_b0 = (char *)local_38;
                    /* WARNING: Subroutine does not return */
    local_b4 = (int *)&UNK_00b6816a;
    FUN_004013b0();
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  if (local_64 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_b0 = (char *)local_78;
                    /* WARNING: Subroutine does not return */
  local_b4 = (int *)&UNK_00b68189;
  FUN_004013b0();
}



// --- FUN_00b681a0 @ 00b681a0 (237 bytes) ---

uint __thiscall FUN_00b681a0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35057;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Title.ini",0x15);
  local_8 = 0;
  uVar1 = FUN_00b682a0(param_2,local_30,param_1,FUN_00b67c90,0);
  local_11 = (char)uVar1;
  local_8 = 0xffffffff;
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  if (local_11 != '\0') {
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    FUN_004096a0(".\\data\\Translate\\T_Title.ini",0x1c);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b67e30,0);
    if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_48);
    }
    ExceptionList = local_10;
    return uVar1;
  }
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}



// --- FUN_00b682a0 @ 00b682a0 (1246 bytes) ---

undefined4 FUN_00b682a0(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int *local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34771;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar7 = param_2 + 4;
  }
  else {
    iVar7 = *(int *)(param_2 + 4);
  }
  puVar6 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar6;
  FUN_004fe0f0(iVar7,0,0x8000);
  local_8 = 0;
  cVar2 = (*(code *)local_8c[1])();
  if (cVar2 == '\0') {
    if (0xf < *(uint *)(iVar4 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar3 = FUN_004fddf0();
    if (uVar3 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar3 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar3)) {
        FUN_004dd294();
      }
      local_24[uVar3] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar4 = (*local_84)(&local_8c,local_24,uVar3,&local_30,1);
      local_88 = local_88 + iVar4;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar4 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar4 = FUN_006030b0(local_d8,iVar4 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar4 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x14),"C_TextLimit.ini",0xf);
      uVar5 = param_1;
      if (iVar4 != 0) {
        uVar5 = 0x3b6;
      }
      FUN_00b3cec0(uVar5,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      piVar1 = local_38;
      cVar2 = (**(code **)(*local_38 + 4))(local_54);
      if (cVar2 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar6,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar3 = iVar4 - 2;
        if (uVar3 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar3) {
            param_3 = param_5 + param_3;
            local_38 = piVar1 + 1;
            do {
              iVar4 = FUN_00401370(0x4c);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                *(undefined4 *)(iVar4 + 0x1c) = 0xf;
                *(undefined4 *)(iVar4 + 0x18) = 0;
                *(undefined1 *)(iVar4 + 8) = 0;
                *(undefined4 *)(iVar4 + 0x44) = 0xf;
                *(undefined4 *)(iVar4 + 0x40) = 0;
                *(undefined1 *)(iVar4 + 0x30) = 0;
              }
              (*(code *)param_4)(local_bc,&param_1,iVar4);
              local_34 = param_1;
              local_30 = iVar4;
              iVar7 = FUN_00b64a70(local_e4,&local_34);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (iVar4 != 0) {
                  FUN_00b29050(1);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar3);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar6,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b68339;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar6);
LAB_00b68339:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b68790 @ 00b68790 (35 bytes) ---

bool FUN_00b68790(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b687c0 @ 00b687c0 (251 bytes) ---

void FUN_00b687c0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 local_c [8];
  
  puVar4 = param_3;
  FUN_00b75cd0(param_3);
  *param_2 = *puVar4;
  FUN_00b82530(puVar4 + 1);
  FUN_00b82530(puVar4 + 8);
  FUN_00b75cd0(&param_3);
  puVar4[0xf] = param_3;
  FUN_00b75cd0(puVar4 + 0x10);
  FUN_00b75cd0(puVar4 + 0x11);
  FUN_00b75cd0(puVar4 + 0x12);
  FUN_00b75cd0(puVar4 + 0x13);
  FUN_00b75cd0(puVar4 + 0x14);
  FUN_00b75cd0(puVar4 + 0x15);
  param_1 = 10;
  do {
    FUN_00b75cd0(&param_3);
    uVar1 = puVar4[0x17];
    if ((uVar1 == 0) ||
       ((uint)((int)(puVar4[0x19] - uVar1) >> 2) <= (uint)((int)(puVar4[0x18] - uVar1) >> 2))) {
      uVar3 = puVar4[0x18];
      if (uVar3 < uVar1) {
        FUN_004dd294();
      }
      FUN_006c7090(local_c,puVar4 + 0x16,uVar3,&param_3);
    }
    else {
      puVar2 = (undefined4 *)puVar4[0x18];
      *puVar2 = param_3;
      puVar4[0x18] = puVar2 + 1;
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}



// --- FUN_00b688c0 @ 00b688c0 (127 bytes) ---

undefined4 __thiscall FUN_00b688c0(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35078;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Territory.ini",0x19);
  local_8 = 0;
  uVar1 = FUN_00b689a0((int)param_2,local_2c,param_1,FUN_00b687c0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b68950 @ 00b68950 (75 bytes) ---

void __fastcall FUN_00b68950(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}



// --- FUN_00b689a0 @ 00b689a0 (1246 bytes) ---

undefined4
FUN_00b689a0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34eec;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  puVar5 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar5;
  FUN_004fe0f0(iVar3,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_8c[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar2 = FUN_004fddf0();
    if (uVar2 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar2 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar2)) {
        FUN_004dd294();
      }
      local_24[uVar2] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar3 = (*local_84)(&local_8c,local_24,uVar2,&local_30,1);
      local_88 = local_88 + iVar3;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d8,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar4 = param_1;
      if (iVar3 != 0) {
        uVar4 = 0x3b6;
      }
      FUN_00b3cec0(uVar4,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      cVar1 = (**(code **)(*local_34 + 4))(local_54);
      if (cVar1 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar5,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar2 = iVar3 - 2;
        if (uVar2 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar2) {
            param_3 = local_34 + 1;
            do {
              local_30 = FUN_00401370(0x68);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b68950();
              }
              local_8._0_1_ = 5;
              (*(code *)param_4)(local_bc,&param_1,piVar6);
              local_38 = param_1;
              local_34 = piVar6;
              iVar7 = FUN_00b64a70(local_e4,&local_38);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (piVar6 != (int *)0x0) {
                  FUN_00b29270();
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(piVar6);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar5,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b68a40;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b68a40:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b68ea0 @ 00b68ea0 (104 bytes) ---

bool __thiscall FUN_00b68ea0(int param_1,int param_2)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar1 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    _Str = (char *)(iVar1 + 4);
  }
  else {
    _Str = *(char **)(iVar1 + 4);
  }
  lVar2 = _atol(_Str);
  *(long *)(param_1 + 0x24) = lVar2;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
  return iVar1 == 0;
}



// --- FUN_00b68f10 @ 00b68f10 (129 bytes) ---

void __thiscall FUN_00b68f10(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  FUN_00b75cd0(param_4);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  *param_3 = *(undefined4 *)(param_1 + 0x20);
  FUN_00b82530(param_4 + 4);
  FUN_00b3cab0(param_4 + 0x20);
  FUN_00b3cab0(param_4 + 0x22);
  FUN_00b3cab0(param_4 + 0x24);
  FUN_00b3cab0(param_4 + 0x26);
  FUN_00b3cab0(param_4 + 0x28);
  FUN_00b3cab0(param_4 + 0x2a);
  FUN_00b82530(param_4 + 0x2c);
  return;
}



// --- FUN_00b68fa0 @ 00b68fa0 (129 bytes) ---

undefined4 __thiscall FUN_00b68fa0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35098;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(".\\data\\db\\C_LuckyBar.ini",0x18);
  local_8 = 0;
  uVar1 = FUN_00b69030(param_2,local_2c,param_1,FUN_00b68f10,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b69030 @ 00b69030 (1246 bytes) ---

undefined4 FUN_00b69030(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int *local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34771;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar7 = param_2 + 4;
  }
  else {
    iVar7 = *(int *)(param_2 + 4);
  }
  puVar6 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar6;
  FUN_004fe0f0(iVar7,0,0x8000);
  local_8 = 0;
  cVar2 = (*(code *)local_8c[1])();
  if (cVar2 == '\0') {
    if (0xf < *(uint *)(iVar4 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar3 = FUN_004fddf0();
    if (uVar3 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar3 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar3)) {
        FUN_004dd294();
      }
      local_24[uVar3] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar4 = (*local_84)(&local_8c,local_24,uVar3,&local_30,1);
      local_88 = local_88 + iVar4;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar4 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar4 = FUN_006030b0(local_d8,iVar4 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar4 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x14),"C_TextLimit.ini",0xf);
      uVar5 = param_1;
      if (iVar4 != 0) {
        uVar5 = 0x3b6;
      }
      FUN_00b3cec0(uVar5,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      piVar1 = local_38;
      cVar2 = (**(code **)(*local_38 + 4))(local_54);
      if (cVar2 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar6,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar3 = iVar4 - 2;
        if (uVar3 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar3) {
            param_3 = param_5 + param_3;
            local_38 = piVar1 + 1;
            do {
              iVar4 = FUN_00401370(0x48);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                *(undefined4 *)(iVar4 + 0x1c) = 0xf;
                *(undefined4 *)(iVar4 + 0x18) = 0;
                *(undefined1 *)(iVar4 + 8) = 0;
                *(undefined4 *)(iVar4 + 0x44) = 0xf;
                *(undefined4 *)(iVar4 + 0x40) = 0;
                *(undefined1 *)(iVar4 + 0x30) = 0;
              }
              (*(code *)param_4)(local_bc,&param_1,iVar4);
              local_34 = param_1;
              local_30 = iVar4;
              iVar7 = FUN_00b64a70(local_e4,&local_34);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (iVar4 != 0) {
                  FUN_00b29050(1);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar3);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar6 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar6 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar6,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b690c9;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar6);
LAB_00b690c9:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b69520 @ 00b69520 (55 bytes) ---

void FUN_00b69520(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      param_1[4] = param_3[4];
      param_1 = param_1 + 5;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00b69560 @ 00b69560 (59 bytes) ---

void FUN_00b69560(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 != param_2) {
    do {
      iVar1 = param_2 + -0x14;
      param_3[-5] = *(undefined4 *)(param_2 + -0x14);
      param_3[-4] = *(undefined4 *)(param_2 + -0x10);
      param_3[-3] = *(undefined4 *)(param_2 + -0xc);
      param_3[-2] = *(undefined4 *)(param_2 + -8);
      param_3[-1] = *(undefined4 *)(param_2 + -4);
      param_3 = param_3 + -5;
      param_2 = iVar1;
    } while (iVar1 != param_1);
  }
  return;
}



// --- FUN_00b695a0 @ 00b695a0 (88 bytes) ---

int FUN_00b695a0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00b69560(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x14) * -0x14;
}



// --- FUN_00b69600 @ 00b69600 (62 bytes) ---

void FUN_00b69600(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 5;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00b69640 @ 00b69640 (44 bytes) ---

void FUN_00b69640(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b695a0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_00b69670 @ 00b69670 (53 bytes) ---

int __thiscall FUN_00b69670(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b69600(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x14;
}



// --- FUN_00b696b0 @ 00b696b0 (43 bytes) ---

void __thiscall FUN_00b696b0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_007afd50(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00b696e0 @ 00b696e0 (200 bytes) ---

undefined4 __thiscall FUN_00b696e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *_Str;
  long lVar3;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  iVar2 = FUN_006030b0(local_20,2,0xffffffff);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    _Str = (char *)(iVar2 + 4);
  }
  else {
    _Str = *(char **)(iVar2 + 4);
  }
  lVar3 = _atol(_Str);
  *(long *)(param_1 + 0x20) = lVar3;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  if (iVar2 != 0) {
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
    if (iVar2 != 0) {
      iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc312c,3);
      if (iVar2 != 0) {
        cVar1 = FUN_005ebf40(param_2,&DAT_00cc3128);
        if (cVar1 == '\0') {
          cVar1 = FUN_005ebf40(param_2,&DAT_00cc21fc);
          if (cVar1 == '\0') {
            return 0;
          }
        }
      }
    }
  }
  return 1;
}



// --- FUN_00b697b0 @ 00b697b0 (668 bytes) ---

void FUN_00b697b0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 local_64 [4];
  uint local_60;
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  uint local_44;
  short local_40;
  undefined2 local_3e;
  int local_3c;
  short local_38 [2];
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  undefined2 *local_28;
  undefined2 *local_24;
  int local_20;
  undefined1 local_1c [8];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c350d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b75cd0(&param_1);
  puVar1 = param_3;
  *param_2 = param_1;
  uVar3 = 0;
  *param_3 = param_1;
  param_1 = 0;
  FUN_00b75cd0(&param_1);
  puVar1[8] = param_1;
  puVar1[2] = 0;
  puVar1[3] = 0;
  param_1 = 0;
  if (*(int *)(local_14 + 0x20) < 3) {
    if (1 < *(int *)(local_14 + 0x20)) {
      FUN_00b75cd0(&param_1);
      if (param_1 == 0) {
        puVar1[2] = 0;
        puVar1[3] = 0;
      }
      else {
        uVar4 = __allshl();
        *(undefined8 *)(puVar1 + 2) = uVar4;
      }
    }
  }
  else {
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    local_8 = 0;
    FUN_00b82530(local_48);
    FUN_00b3cc40(local_48,puVar1 + 4);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
  }
  if (3 < *(int *)(local_14 + 0x20)) {
    FUN_00b75cd0(puVar1 + 0xd);
    FUN_00b75cd0(puVar1 + 0xe);
  }
  local_28 = (undefined2 *)0x0;
  local_24 = (undefined2 *)0x0;
  local_20 = 0;
  local_8 = 1;
  param_2 = (undefined4 *)0xa;
  do {
    FUN_00b3cab0(&param_1);
    puVar2 = local_24;
    if ((local_28 == (undefined2 *)0x0) ||
       ((uint)(local_20 - (int)local_28 >> 1) <= (uint)((int)local_24 - (int)local_28 >> 1))) {
      if (local_24 < local_28) {
        FUN_004dd294();
      }
      FUN_005fce90(local_1c,local_2c,puVar2,&param_1);
    }
    else {
      *local_24 = (undefined2)param_1;
      local_24 = local_24 + 1;
    }
    param_2 = (undefined4 *)((int)param_2 + -1);
  } while (param_2 != (undefined4 *)0x0);
  local_4c = 0xf;
  local_50 = 0;
  local_60 = local_60 & 0xffffff00;
  local_8 = CONCAT31(local_8._1_3_,2);
  param_2 = (undefined4 *)0x0;
  do {
    FUN_00b75cd0(&local_3c);
    FUN_00b82530(local_64);
    FUN_00b3cab0(local_38);
    FUN_00b75cd0(&local_34);
    if (*(int *)(local_14 + 0x20) < 5) {
      local_30 = 0;
    }
    else {
      FUN_00b75cd0(&local_30);
    }
    if (uVar3 == 0) {
      local_40 = 1;
      if ((local_28 == (undefined2 *)0x0) || ((int)local_24 - (int)local_28 >> 1 == 0)) {
        FUN_004dd294();
      }
      local_3e = *local_28;
    }
    else {
      if ((local_28 == (undefined2 *)0x0) ||
         ((uint)((int)local_24 - (int)local_28 >> 1) <= uVar3 - 1)) {
        FUN_004dd294();
      }
      local_40 = local_28[uVar3 - 1] + 1;
      if ((local_28 == (undefined2 *)0x0) || ((uint)((int)local_24 - (int)local_28 >> 1) <= uVar3))
      {
        FUN_004dd294();
      }
      local_3e = local_28[uVar3];
    }
    if ((0 < local_3c) && (0 < local_38[0])) {
      FUN_00b69e90(&local_40);
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 10);
  if (0xf < local_4c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_60);
  }
  local_4c = 0xf;
  local_50 = 0;
  local_60 = local_60 & 0xffffff00;
  if (local_28 != (undefined2 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b69a60 @ 00b69a60 (126 bytes) ---

undefined4 __thiscall FUN_00b69a60(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c350ea;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_RankAward.ini",0x19);
  local_8 = 0;
  uVar1 = FUN_00b69f30(param_2,local_2c,param_1,FUN_00b697b0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b69af0 @ 00b69af0 (666 bytes) ---

void __thiscall
FUN_00b69af0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_ECX;
  uint uVar8;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c350b0;
  local_10 = ExceptionList;
  local_24 = param_5[1];
  local_28 = *param_5;
  local_20 = param_5[2];
  local_1c = param_5[3];
  local_18 = param_5[4];
  iVar5 = *(int *)(param_1 + 4);
  local_14 = &stack0xffffffcc;
  if (iVar5 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (*(int *)(param_1 + 0xc) - iVar5) / 0x14;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar5) / 0x14;
    }
    ExceptionList = &local_10;
    puVar3 = &stack0xffffffcc;
    if (0xcccccccU - iVar4 < param_4) {
      ExceptionList = &local_10;
      FUN_00538270();
      iVar5 = extraout_ECX;
      puVar3 = local_14;
    }
    local_14 = puVar3;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar5) / 0x14;
    }
    if (uVar8 < iVar4 + param_4) {
      if (0xccccccc - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - iVar5) / 0x14;
      }
      if (uVar8 < iVar5 + param_4) {
        iVar5 = FUN_005f8f50();
        uVar8 = iVar5 + param_4;
      }
      iVar4 = FUN_007af8d0(uVar8,0);
      uVar1 = param_4 >> 8;
      param_4 = uVar1 << 8;
      local_8 = 0;
      uVar6 = FUN_007afd50(*(undefined4 *)(param_1 + 4),param_3,iVar4,param_1,iVar4,param_4);
      uVar6 = FUN_00b69670(uVar6,uVar2,&local_28);
      param_4 = uVar1 << 8;
      FUN_007afd50(param_3,*(undefined4 *)(param_1 + 8),uVar6,param_1,iVar4,param_4);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (*(int *)(param_1 + 8) - iVar5) / 0x14;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar4 + uVar8 * 0x14;
      *(uint *)(param_1 + 8) = iVar4 + (uVar2 + iVar7) * 0x14;
      *(int *)(param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(param_1 + 8);
    if ((uint)((iVar5 - param_3) / 0x14) < param_4) {
      FUN_00b696b0(param_3,iVar5,param_4 * 0x14 + param_3);
      local_8 = 2;
      FUN_00b69670(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x14,
                   &local_28);
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x14;
      FUN_00b69520(param_3,*(int *)(param_1 + 8) + param_4 * -0x14,&local_28);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + param_4 * -0x14;
    uVar6 = FUN_00b696b0(iVar4,iVar5,iVar5);
    *(undefined4 *)(param_1 + 8) = uVar6;
    FUN_00b69640(param_3,iVar4,iVar5);
    FUN_00b69520(param_3,param_4 * 0x14 + param_3,&local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00b69caf @ 00b69caf (9 bytes) ---

void Catch_All_00b69caf(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + 0x14));
}



// --- FUN_00b69db0 @ 00b69db0 (168 bytes) ---

void __thiscall FUN_00b69db0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x14 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x14;
      goto LAB_00b69e10;
    }
  }
  iVar3 = 0;
LAB_00b69e10:
  FUN_00b69af0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x14;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00b69e60 @ 00b69e60 (35 bytes) ---

void __fastcall FUN_00b69e60(int param_1)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    iVar1 = iVar1 + -1;
    *(undefined4 *)(param_1 + 0x14 + iVar1 * 4) = 0;
  } while (-1 < iVar1);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}



// --- FUN_00b69e90 @ 00b69e90 (157 bytes) ---

void __thiscall FUN_00b69e90(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x14) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x14))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00b69600(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x14;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00b69db0(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00b69f30 @ 00b69f30 (1242 bytes) ---

undefined4
FUN_00b69f30(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 local_e4 [12];
  undefined1 local_d8 [4];
  undefined4 local_d4;
  uint local_c0;
  undefined **local_bc [3];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined **local_8c;
  int local_88;
  code *local_84;
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  char *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34eec;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  puVar5 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar5;
  FUN_004fe0f0(iVar3,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_8c[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar2 = FUN_004fddf0();
    if (uVar2 != 0) {
      local_24 = (char *)0x0;
      local_20 = (char *)0x0;
      local_1c = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar2 + 1,local_14);
      if ((local_24 == (char *)0x0) || ((uint)((int)local_20 - (int)local_24) <= uVar2)) {
        FUN_004dd294();
      }
      local_24[uVar2] = '\0';
      uVar9 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar3 = (*local_84)(&local_8c,local_24,uVar2,&local_30,1);
      local_88 = local_88 + iVar3;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar9 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d8,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar4 = param_1;
      if (iVar3 != 0) {
        uVar4 = 0x3b6;
      }
      FUN_00b3cec0(uVar4,local_28,uVar9,local_2c);
      if (0xf < local_c0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d4);
      }
      if (local_b0 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      cVar1 = (**(code **)(*local_34 + 4))(local_54);
      if (cVar1 == '\0') {
        ppppuVar8 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar8 = local_50;
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar5,ppppuVar8);
        if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_50[0]);
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        local_1c = 0;
      }
      else {
        FUN_00b75cd0(&local_2c);
        uVar2 = iVar3 - 2;
        if (uVar2 % local_2c == 0) {
          local_18 = (undefined4 *)0x0;
          if (0 < (int)uVar2) {
            param_3 = local_34 + 1;
            do {
              local_30 = FUN_00401370(0x40);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b69e60();
              }
              local_8._0_1_ = 5;
              (*(code *)param_4)(local_bc,&param_1,piVar6);
              local_38 = param_1;
              local_34 = piVar6;
              iVar7 = FUN_00b64a70(local_e4,&local_38);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar9 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar9);
                if (piVar6 != (int *)0x0) {
                  FUN_00b2a170(1);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_50[0]);
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b0);
          }
          local_b0 = 0;
          local_ac = 0;
          local_a8 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_8c = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar7 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar5,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b69fd0;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b69fd0:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b6a420 @ 00b6a420 (35 bytes) ---

bool FUN_00b6a420(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b6a450 @ 00b6a450 (409 bytes) ---

void FUN_00b6a450(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 auStack_84 [4];
  undefined1 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 *local_70;
  undefined4 *local_6c;
  undefined1 local_5c [4];
  undefined4 local_58;
  uint local_44;
  undefined1 local_40 [4];
  undefined4 local_3c;
  uint local_28;
  undefined1 local_24 [16];
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35110;
  local_10 = ExceptionList;
  local_6c = param_3;
  local_70 = (undefined1 *)0xb6a47f;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *puVar1;
  local_6c = puVar1 + 1;
  local_70 = (undefined1 *)0xb6a494;
  local_14 = local_6c;
  FUN_00b82530();
  local_6c = puVar1 + 8;
  local_70 = (undefined1 *)0xb6a49f;
  FUN_00b82530();
  local_6c = puVar1 + 0xf;
  local_70 = (undefined1 *)0xb6a4aa;
  FUN_00b75cd0();
  param_1 = 4;
  do {
    local_6c = &param_3;
    param_3 = (undefined4 *)0x0;
    local_70 = (undefined1 *)0xb6a4c1;
    FUN_00b75cd0();
    local_6c = &param_3;
    local_70 = local_24;
    uStack_74 = 0xb6a4d1;
    FUN_0062b350();
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  param_1 = 6;
  do {
    local_6c = &param_3;
    param_3 = (undefined4 *)0x0;
    local_70 = (undefined1 *)0xb6a4ee;
    FUN_00b75cd0();
    local_6c = &param_3;
    local_70 = local_24;
    uStack_74 = 0xb6a504;
    FUN_006e4680();
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  local_70 = (undefined1 *)0xb6a515;
  local_6c = puVar1 + 0x16;
  FUN_00b82530();
  local_6c = (undefined4 *)0xb6a51a;
  FUN_005ec360();
  local_6c = (undefined4 *)0x1;
  local_70 = (undefined1 *)0xb6a521;
  cVar2 = FUN_005ec040();
  if (cVar2 == '\0') {
    param_3 = (undefined4 *)auStack_84;
    local_6c = (undefined4 *)0xf;
    local_70 = (undefined1 *)0x0;
    local_80 = 0;
    FUN_004095b0(local_14,0,0xffffffff);
    uStack_74 = FUN_00b5bc20(local_40,*param_2);
    local_6c = (undefined4 *)0xffffffff;
    local_70 = (undefined1 *)0x0;
    local_8 = 0;
    uStack_78 = 0xb6a570;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_28) {
      local_6c = (undefined4 *)local_3c;
                    /* WARNING: Subroutine does not return */
      local_70 = &UNK_00b6a586;
      FUN_004013b0();
    }
    param_3 = (undefined4 *)auStack_84;
    local_6c = (undefined4 *)0xf;
    local_70 = (undefined1 *)0x0;
    local_80 = 0;
    FUN_004095b0(puVar1 + 0x16,0,0xffffffff);
    uStack_74 = FUN_00b5bc20(local_5c,*param_2);
    local_6c = (undefined4 *)0xffffffff;
    local_70 = (undefined1 *)0x0;
    local_8 = 1;
    uStack_78 = 0xb6a5ca;
    FUN_004095b0();
    if (0xf < local_44) {
      local_6c = (undefined4 *)local_58;
                    /* WARNING: Subroutine does not return */
      local_70 = &UNK_00b6a5d9;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b6a5f0 @ 00b6a5f0 (986 bytes) ---

void FUN_00b6a5f0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_cc;
  uint local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  char *pcStack_bc;
  undefined1 *local_b8;
  char *local_b4;
  undefined1 local_a4 [4];
  undefined4 local_a0;
  uint local_8c;
  undefined1 local_88 [12];
  int local_7c;
  int local_74;
  int local_6c;
  int local_64;
  int local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 *local_3c;
  char local_38 [4];
  uint local_34;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35145;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  if (iVar5 % 3 != 0) {
    local_b4 = (char *)0x3;
    pcStack_bc = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_c0 = 0xb6a646;
    ExceptionList = &local_10;
    local_b8 = (undefined1 *)iVar5;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_b4 = (char *)0x0;
  local_b8 = &DAT_00c4f132;
  local_20 = 0xf;
  local_24 = 0;
  local_34 = local_34 & 0xffffff00;
  pcStack_bc = (char *)0xb6a677;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < iVar5) {
    local_1c = (iVar5 - 1U) / 3 + 1;
    do {
      local_b4 = (char *)&local_14;
      local_b8 = (undefined1 *)0xb6a6a4;
      FUN_00b75cd0();
      local_b4 = local_38;
      local_b8 = (undefined1 *)0xb6a6af;
      FUN_00b82530();
      if (param_2 == 0) {
        local_b4 = (char *)0xb6a6bb;
        FUN_004dd294();
      }
      local_b4 = (char *)&local_14;
      local_b8 = local_88;
      pcStack_bc = (char *)0xb6a6cd;
      piVar2 = (int *)FUN_00b4c080();
      iVar5 = *piVar2;
      iVar1 = piVar2[1];
      local_74 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb6a6e5;
        FUN_004dd294();
      }
      if ((iVar1 == local_74) || (local_24 == 0)) {
        local_7c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (char *)0xb6a72e;
          FUN_004dd294();
        }
        if ((iVar1 != local_7c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (char *)0xb6a74a;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb6a754;
            FUN_004dd294();
          }
          local_3c = (undefined1 *)&uStack_cc;
          local_b4 = (char *)0xf;
          local_b8 = (undefined1 *)0x0;
          local_c8 = local_c8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 4,0,0xffffffff);
          pcVar3 = (char *)FUN_00b5bc20(local_58,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb6a79e;
            FUN_004dd294();
          }
          local_b4 = (char *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb6a7ae;
          pcStack_bc = pcVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b6a7c1;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb6a6f9;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb6a703;
          FUN_004dd294();
        }
        local_b4 = (char *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_38;
        uStack_c0 = 0xb6a716;
        FUN_004095b0();
      }
      local_b4 = local_38;
      local_b8 = (undefined1 *)0xb6a7d3;
      FUN_00b82530();
      local_5c = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb6a7e6;
        FUN_004dd294();
      }
      if ((iVar1 == local_5c) || (local_24 == 0)) {
        local_6c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (char *)0xb6a82f;
          FUN_004dd294();
        }
        if ((iVar1 != local_6c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (char *)0xb6a84b;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb6a855;
            FUN_004dd294();
          }
          local_3c = (undefined1 *)&uStack_cc;
          local_b4 = (char *)0xf;
          local_b8 = (undefined1 *)0x0;
          local_c8 = local_c8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x58,0,0xffffffff);
          pcVar3 = (char *)FUN_00b5bc20(local_58,local_14);
          local_8._0_1_ = 2;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb6a89f;
            FUN_004dd294();
          }
          local_b4 = (char *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb6a8af;
          pcStack_bc = pcVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b6a8c2;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb6a7fa;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb6a804;
          FUN_004dd294();
        }
        local_b4 = (char *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_38;
        uStack_c0 = 0xb6a817;
        FUN_004095b0();
      }
      local_64 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb6a8db;
        FUN_004dd294();
      }
      if (iVar1 != local_64) {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb6a8ed;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb6a8f7;
          FUN_004dd294();
        }
        local_b4 = (char *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_a4;
        uStack_c0 = 0xb6a90d;
        iVar4 = FUN_006030b0();
        local_8._0_1_ = 3;
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = "j\x03j";
          FUN_004dd294();
        }
        local_b4 = (char *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_58;
        uStack_c0 = 0xb6a930;
        iVar5 = FUN_006030b0();
        local_8._0_1_ = 4;
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          local_b4 = (char *)(iVar4 + 4);
        }
        else {
          local_b4 = *(char **)(iVar4 + 4);
        }
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_b8 = (undefined1 *)(iVar5 + 4);
        }
        else {
          local_b8 = *(undefined1 **)(iVar5 + 4);
        }
        pcStack_bc = "%s, %s";
        uStack_c0 = local_14;
        uStack_c4 = 3;
        local_c8 = local_18;
        uStack_cc = 0xb6a969;
        FUN_00b627d0();
        if (0xf < local_40) {
          local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b6a97a;
          FUN_004013b0();
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_8c) {
          local_b4 = (char *)local_a0;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b6a9a7;
          FUN_004013b0();
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_20 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_b4 = (char *)local_34;
                    /* WARNING: Subroutine does not return */
  local_b8 = &UNK_00b6a9c3;
  FUN_004013b0();
}



// --- FUN_00b6a9e0 @ 00b6a9e0 (233 bytes) ---

uint __thiscall FUN_00b6a9e0(undefined4 param_1,short param_2)

{
  uint uVar1;
  char cStack00000007;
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
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3515f;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_ElfKing.ini",0x17);
  local_8 = 0;
  uVar1 = FUN_00b6ab80((int)param_2,local_2c,param_1,FUN_00b6a450,0);
  cStack00000007 = (char)uVar1;
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  if (cStack00000007 != '\0') {
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    FUN_004096a0(".\\data\\Translate\\T_ElfKing.ini",0x1e);
    local_8 = 1;
    uVar1 = FUN_00b6cca0((int)param_2,local_48,param_1,FUN_00b6a5f0,0);
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    ExceptionList = local_10;
    return uVar1;
  }
  ExceptionList = local_10;
  return uVar1 & 0xffffff00;
}




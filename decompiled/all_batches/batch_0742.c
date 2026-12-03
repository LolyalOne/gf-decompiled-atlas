// === GrandFantasia.exe FULL DECOMPILE batch_0742.c (funcs 29641..29680 / 52225) ===

// --- FUN_00b797a0 @ 00b797a0 (1249 bytes) ---

undefined4
FUN_00b797a0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0xa4);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b795f0();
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
                  FUN_00b2a5b0();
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
      goto LAB_00b79840;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b79840:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b79ca0 @ 00b79ca0 (35 bytes) ---

bool FUN_00b79ca0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc3130,3);
  return iVar1 == 0;
}



// --- FUN_00b79cd0 @ 00b79cd0 (184 bytes) ---

void FUN_00b79cd0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 local_2c [24];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35a78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *param_3;
  FUN_00b82530();
  FUN_005ec360();
  cVar1 = FUN_005ec040();
  if (cVar1 == '\0') {
    FUN_004095b0(param_3 + 1,0,0xffffffff);
    FUN_00b5bc20(local_2c,*param_2);
    local_8 = 0;
    FUN_004095b0();
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b79d90 @ 00b79d90 (628 bytes) ---

void FUN_00b79d90(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_a0 [4];
  uint local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  undefined2 *local_8c;
  undefined1 **local_88;
  undefined1 local_78 [4];
  undefined4 local_74;
  uint local_60;
  undefined1 local_5c [4];
  uint local_58;
  int local_48;
  uint local_44;
  undefined1 local_40 [12];
  int local_34;
  int local_2c;
  int local_24;
  undefined1 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35a9a;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  uVar2 = uVar6 & 0x80000001;
  bVar7 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar7 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar7) {
    local_88 = (undefined1 **)0x2;
    pcStack_90 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_94 = 0xb79de6;
    ExceptionList = &local_10;
    local_8c = (undefined2 *)uVar6;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)0x0;
  local_8c = (undefined2 *)&DAT_00c4f132;
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  pcStack_90 = (undefined1 *)0xb79e17;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar6) {
    local_1c = (uVar6 - 1 >> 1) + 1;
    do {
      local_88 = &local_14;
      local_8c = (undefined2 *)0xb79e3e;
      FUN_00b75cd0();
      local_88 = (undefined1 **)local_5c;
      local_8c = (undefined2 *)0xb79e49;
      FUN_00b82530();
      if (param_2 == 0) {
        local_88 = (undefined1 **)0xb79e55;
        FUN_004dd294();
      }
      local_88 = &local_14;
      local_8c = (undefined2 *)local_40;
      pcStack_90 = (undefined1 *)0xb79e64;
      piVar3 = (int *)FUN_00b4c080();
      iVar5 = *piVar3;
      local_24 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb79e7c;
        FUN_004dd294();
      }
      if ((iVar1 == local_24) || (local_48 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_88 = (undefined1 **)0xb79ec5;
          FUN_004dd294();
        }
        if ((iVar1 != local_2c) && (local_48 == 0)) {
          if (iVar5 == 0) {
            local_88 = (undefined1 **)0xb79ee1;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb79eeb;
            FUN_004dd294();
          }
          local_20 = auStack_a0;
          local_88 = (undefined1 **)0xf;
          local_8c = (undefined2 *)0x0;
          local_9c = local_9c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 4,0,0xffffffff);
          puVar4 = (undefined1 *)FUN_00b5bc20(local_78,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb79f35;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb79f45;
          pcStack_90 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
            local_8c = (undefined2 *)&UNK_00b79f58;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb79e90;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb79e9a;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0xffffffff;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_5c;
        uStack_94 = 0xb79ead;
        FUN_004095b0();
      }
      local_34 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb79f71;
        FUN_004dd294();
      }
      if (iVar1 != local_34) {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb79f7f;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb79f89;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0x3;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_78;
        uStack_94 = 0xb79f9c;
        iVar5 = FUN_006030b0();
        local_8._0_1_ = 2;
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_88 = (undefined1 **)(iVar5 + 4);
        }
        else {
          local_88 = *(undefined1 ***)(iVar5 + 4);
        }
        local_8c = &DAT_00c4f13c;
        pcStack_90 = local_14;
        uStack_94 = 2;
        uStack_98 = local_18;
        local_9c = 0xb79fc7;
        FUN_00b627d0();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_60) {
          local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          local_8c = (undefined2 *)&UNK_00b79fdc;
          FUN_004013b0();
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_44 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)local_58;
                    /* WARNING: Subroutine does not return */
  local_8c = (undefined2 *)&UNK_00b79ff8;
  FUN_004013b0();
}



// --- FUN_00b7a010 @ 00b7a010 (237 bytes) ---

uint __thiscall FUN_00b7a010(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c35ab4;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Dialogue.ini",0x18);
  local_8 = 0;
  uVar1 = FUN_00b7a110(param_2,local_30,param_1,FUN_00b79cd0,0);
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
    FUN_004096a0(".\\data\\Translate\\T_Dialogue.ini",0x1f);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b79d90,0);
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



// --- FUN_00b7a110 @ 00b7a110 (1236 bytes) ---

undefined4 FUN_00b7a110(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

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
              iVar4 = FUN_00401370(0x20);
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
      goto LAB_00b7a1a9;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar6);
LAB_00b7a1a9:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b7a600 @ 00b7a600 (35 bytes) ---

bool FUN_00b7a600(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc312c,3);
  return iVar1 == 0;
}



// --- FUN_00b7a630 @ 00b7a630 (190 bytes) ---

void FUN_00b7a630(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 local_30 [24];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35ac8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *param_3;
  FUN_00b3cab0();
  FUN_00b82530();
  FUN_005ec360();
  cVar1 = FUN_005ec040();
  if (cVar1 == '\0') {
    FUN_004095b0(param_3 + 2,0,0xffffffff);
    FUN_00b5bc20(local_30,*param_3);
    local_8 = 0;
    FUN_004095b0();
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b7a700 @ 00b7a700 (628 bytes) ---

void FUN_00b7a700(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_a0 [4];
  uint local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  undefined2 *local_8c;
  undefined1 **local_88;
  undefined1 local_78 [4];
  undefined4 local_74;
  uint local_60;
  undefined1 local_5c [4];
  uint local_58;
  int local_48;
  uint local_44;
  undefined1 local_40 [12];
  int local_34;
  int local_2c;
  int local_24;
  undefined1 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35aea;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  uVar2 = uVar6 & 0x80000001;
  bVar7 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar7 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar7) {
    local_88 = (undefined1 **)0x2;
    pcStack_90 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_94 = 0xb7a756;
    ExceptionList = &local_10;
    local_8c = (undefined2 *)uVar6;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)0x0;
  local_8c = (undefined2 *)&DAT_00c4f132;
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  pcStack_90 = (undefined1 *)0xb7a787;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar6) {
    local_1c = (uVar6 - 1 >> 1) + 1;
    do {
      local_88 = &local_14;
      local_8c = (undefined2 *)0xb7a7ae;
      FUN_00b75cd0();
      local_88 = (undefined1 **)local_5c;
      local_8c = (undefined2 *)0xb7a7b9;
      FUN_00b82530();
      if (param_2 == 0) {
        local_88 = (undefined1 **)0xb7a7c5;
        FUN_004dd294();
      }
      local_88 = &local_14;
      local_8c = (undefined2 *)local_40;
      pcStack_90 = (undefined1 *)0xb7a7d4;
      piVar3 = (int *)FUN_00b4c080();
      iVar5 = *piVar3;
      local_24 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb7a7ec;
        FUN_004dd294();
      }
      if ((iVar1 == local_24) || (local_48 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_88 = (undefined1 **)0xb7a835;
          FUN_004dd294();
        }
        if ((iVar1 != local_2c) && (local_48 == 0)) {
          if (iVar5 == 0) {
            local_88 = (undefined1 **)0xb7a851;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb7a85b;
            FUN_004dd294();
          }
          local_20 = auStack_a0;
          local_88 = (undefined1 **)0xf;
          local_8c = (undefined2 *)0x0;
          local_9c = local_9c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 8,0,0xffffffff);
          puVar4 = (undefined1 *)FUN_00b5bc20(local_78,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb7a8a5;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb7a8b5;
          pcStack_90 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
            local_8c = (undefined2 *)&UNK_00b7a8c8;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb7a800;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb7a80a;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0xffffffff;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_5c;
        uStack_94 = 0xb7a81d;
        FUN_004095b0();
      }
      local_34 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb7a8e1;
        FUN_004dd294();
      }
      if (iVar1 != local_34) {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb7a8ef;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb7a8f9;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0x3;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_78;
        uStack_94 = 0xb7a90c;
        iVar5 = FUN_006030b0();
        local_8._0_1_ = 2;
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_88 = (undefined1 **)(iVar5 + 4);
        }
        else {
          local_88 = *(undefined1 ***)(iVar5 + 4);
        }
        local_8c = &DAT_00c4f13c;
        pcStack_90 = local_14;
        uStack_94 = 2;
        uStack_98 = local_18;
        local_9c = 0xb7a937;
        FUN_00b627d0();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_60) {
          local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          local_8c = (undefined2 *)&UNK_00b7a94c;
          FUN_004013b0();
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_44 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)local_58;
                    /* WARNING: Subroutine does not return */
  local_8c = (undefined2 *)&UNK_00b7a968;
  FUN_004013b0();
}



// --- FUN_00b7a980 @ 00b7a980 (237 bytes) ---

uint __thiscall FUN_00b7a980(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c35b04;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_TextIndex.ini",0x19);
  local_8 = 0;
  uVar1 = FUN_00b763b0(param_2,local_30,param_1,FUN_00b7a630,0);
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
    FUN_004096a0(".\\data\\Translate\\T_TextIndex.ini",0x20);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b7a700,0);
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



// --- FUN_00b7aa80 @ 00b7aa80 (157 bytes) ---

undefined4 __thiscall FUN_00b7aa80(int param_1,int param_2)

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
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 1;
    return 1;
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    return 1;
  }
  return 0;
}



// --- FUN_00b7ab20 @ 00b7ab20 (628 bytes) ---

void FUN_00b7ab20(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_a0 [4];
  uint local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  undefined2 *local_8c;
  undefined1 **local_88;
  undefined1 local_78 [4];
  undefined4 local_74;
  uint local_60;
  undefined1 local_5c [4];
  uint local_58;
  int local_48;
  uint local_44;
  undefined1 local_40 [12];
  int local_34;
  int local_2c;
  int local_24;
  undefined1 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35bc8;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  uVar2 = uVar6 & 0x80000001;
  bVar7 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar7 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar7) {
    local_88 = (undefined1 **)0x2;
    pcStack_90 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_94 = 0xb7ab76;
    ExceptionList = &local_10;
    local_8c = (undefined2 *)uVar6;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)0x0;
  local_8c = (undefined2 *)&DAT_00c4f132;
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  pcStack_90 = (undefined1 *)0xb7aba7;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar6) {
    local_1c = (uVar6 - 1 >> 1) + 1;
    do {
      local_88 = &local_14;
      local_8c = (undefined2 *)0xb7abce;
      FUN_00b75cd0();
      local_88 = (undefined1 **)local_5c;
      local_8c = (undefined2 *)0xb7abd9;
      FUN_00b82530();
      if (param_2 == 0) {
        local_88 = (undefined1 **)0xb7abe5;
        FUN_004dd294();
      }
      local_88 = &local_14;
      local_8c = (undefined2 *)local_40;
      pcStack_90 = (undefined1 *)0xb7abf4;
      piVar3 = (int *)FUN_00b4c080();
      iVar5 = *piVar3;
      local_24 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb7ac0c;
        FUN_004dd294();
      }
      if ((iVar1 == local_24) || (local_48 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_88 = (undefined1 **)0xb7ac55;
          FUN_004dd294();
        }
        if ((iVar1 != local_2c) && (local_48 == 0)) {
          if (iVar5 == 0) {
            local_88 = (undefined1 **)0xb7ac71;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb7ac7b;
            FUN_004dd294();
          }
          local_20 = auStack_a0;
          local_88 = (undefined1 **)0xf;
          local_8c = (undefined2 *)0x0;
          local_9c = local_9c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 4,0,0xffffffff);
          puVar4 = (undefined1 *)FUN_00b5bc20(local_78,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb7acc5;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb7acd5;
          pcStack_90 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
            local_8c = (undefined2 *)&UNK_00b7ace8;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb7ac20;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb7ac2a;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0xffffffff;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_5c;
        uStack_94 = 0xb7ac3d;
        FUN_004095b0();
      }
      local_34 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb7ad01;
        FUN_004dd294();
      }
      if (iVar1 != local_34) {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb7ad0f;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb7ad19;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0x3;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_78;
        uStack_94 = 0xb7ad2c;
        iVar5 = FUN_006030b0();
        local_8._0_1_ = 2;
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_88 = (undefined1 **)(iVar5 + 4);
        }
        else {
          local_88 = *(undefined1 ***)(iVar5 + 4);
        }
        local_8c = &DAT_00c4f13c;
        pcStack_90 = local_14;
        uStack_94 = 2;
        uStack_98 = local_18;
        local_9c = 0xb7ad57;
        FUN_00b627d0();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_60) {
          local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          local_8c = (undefined2 *)&UNK_00b7ad6c;
          FUN_004013b0();
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_44 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)local_58;
                    /* WARNING: Subroutine does not return */
  local_8c = (undefined2 *)&UNK_00b7ad88;
  FUN_004013b0();
}



// --- FUN_00b7ada0 @ 00b7ada0 (4183 bytes) ---

void __thiscall FUN_00b7ada0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined1 *puVar4;
  long *plVar5;
  uint *puVar6;
  char cVar7;
  long lVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  long *plVar12;
  undefined1 local_94 [24];
  uint local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  int local_70;
  undefined4 local_6c;
  uint local_64;
  undefined4 local_54;
  uint local_50;
  uint *local_40;
  undefined1 *local_3c;
  uint *local_38;
  long *local_30;
  long *local_2c;
  int local_28;
  undefined1 local_24 [4];
  uint *local_20;
  uint *local_1c;
  undefined4 local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35bf5;
  local_10 = ExceptionList;
  local_78 = param_4 + 0x31;
  ExceptionList = &local_10;
  local_70 = param_1;
  FUN_00b3ec00();
  FUN_00b75cd0();
  *param_3 = *param_4;
  local_74 = param_4 + 1;
  FUN_00b82530();
  local_50 = 0xf;
  local_54 = 0;
  local_64 = local_64 & 0xffffff00;
  local_8 = 0;
  FUN_00b82530();
  FUN_005f8e90();
  param_4[8] = local_14;
  local_14 = (uint *)0x0;
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      FUN_00b75cd0();
      uVar1 = param_4[10];
      if ((uVar1 == 0) ||
         ((uint)((int)(param_4[0xc] - uVar1) >> 2) <= (uint)((int)(param_4[0xb] - uVar1) >> 2))) {
        if ((uint)param_4[0xb] < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220();
      }
      else {
        puVar2 = (undefined4 *)param_4[0xb];
        *puVar2 = local_6c;
        param_4[0xb] = puVar2 + 1;
      }
      local_14 = (uint *)((int)local_14 + 1);
    } while ((int)local_14 < *(int *)(param_1 + 0x20));
  }
  FUN_00b82530();
  local_20 = (uint *)0x0;
  local_1c = (uint *)0x0;
  local_18 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b44480();
  local_38 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  local_30 = (long *)0x0;
  local_2c = (long *)0x0;
  local_28 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  while( true ) {
    puVar11 = local_1c;
    puVar10 = local_38;
    if (local_1c < local_20) {
      FUN_004dd294();
    }
    if (puVar10 == puVar11) break;
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    if (puVar10[6] < 0x10) {
      puVar10 = puVar10 + 1;
    }
    else {
      puVar10 = (uint *)puVar10[1];
    }
    lVar8 = _atol((char *)puVar10);
    local_14 = (uint *)lVar8;
    if (lVar8 != 0) {
      uVar1 = param_4[0xe];
      if ((uVar1 == 0) ||
         ((uint)((int)(param_4[0x10] - uVar1) >> 2) <= (uint)((int)(param_4[0xf] - uVar1) >> 2))) {
        if ((uint)param_4[0xf] < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220();
      }
      else {
        plVar3 = (long *)param_4[0xf];
        *plVar3 = lVar8;
        param_4[0xf] = plVar3 + 1;
      }
      if ((local_30 == (long *)0x0) ||
         ((uint)(local_28 - (int)local_30 >> 2) <= (uint)((int)local_2c - (int)local_30 >> 2))) {
        if (local_2c < local_30) {
          FUN_004dd294();
        }
        FUN_00746220();
      }
      else {
        *local_2c = lVar8;
        local_2c = local_2c + 1;
      }
    }
    if (local_1c <= local_38) {
      FUN_004dd294();
    }
    local_38 = local_38 + 7;
  }
  plVar3 = local_2c;
  if ((local_30 != (long *)0x0) && ((int)local_2c - (int)local_30 >> 2 != 0)) {
    FUN_00a3b0e0();
    plVar5 = local_2c;
    plVar12 = local_30;
    if ((local_2c < local_30) && (FUN_004dd294(), plVar12 = local_30, local_2c < local_30)) {
      FUN_004dd294();
    }
    plVar3 = local_2c;
    if (plVar12 != plVar5) {
      iVar9 = (int)local_2c - (int)plVar5 >> 2;
      plVar3 = plVar12 + iVar9;
      if (0 < iVar9) {
        _memmove_s(plVar12,iVar9 * 4,plVar5,iVar9 * 4);
      }
    }
  }
  local_2c = plVar3;
  puVar10 = local_1c;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  puVar11 = local_20;
  local_14 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  puVar6 = local_1c;
  if (puVar11 != puVar10) {
    local_40 = local_14 + (((int)local_1c - (int)puVar10) / 0x1c) * 7;
    for (; puVar10 != puVar6; puVar10 = puVar10 + 7) {
      FUN_004095b0();
    }
    puVar6 = local_40;
    if (local_40 != local_1c) {
      puVar10 = local_40 + 6;
      do {
        if (0xf < *puVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        *puVar10 = 0xf;
        puVar10[-1] = 0;
        *(undefined1 *)(puVar10 + -5) = 0;
        puVar11 = puVar10 + 1;
        puVar10 = puVar10 + 7;
        puVar6 = local_40;
      } while (puVar11 != local_1c);
    }
  }
  local_1c = puVar6;
  FUN_00b82530();
  FUN_00b44480();
  puVar10 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  local_3c = local_24;
  local_38 = puVar10;
  while( true ) {
    puVar11 = local_1c;
    puVar10 = local_38;
    puVar4 = local_3c;
    if (local_1c < local_20) {
      FUN_004dd294();
    }
    if ((puVar4 == (undefined1 *)0x0) || (puVar4 != local_24)) {
      FUN_004dd294();
    }
    if (puVar10 == puVar11) break;
    if (puVar4 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (*(uint **)(puVar4 + 8) <= puVar10) {
      FUN_004dd294();
    }
    if (puVar10[6] < 0x10) {
      puVar10 = puVar10 + 1;
    }
    else {
      puVar10 = (uint *)puVar10[1];
    }
    puVar10 = (uint *)_atol((char *)puVar10);
    local_14 = puVar10;
    if (puVar10 != (uint *)0x0) {
      uVar1 = param_4[0x12];
      if ((uVar1 == 0) ||
         ((uint)((int)(param_4[0x14] - uVar1) >> 2) <= (uint)((int)(param_4[0x13] - uVar1) >> 2))) {
        if ((uint)param_4[0x13] < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220();
      }
      else {
        puVar2 = (undefined4 *)param_4[0x13];
        *puVar2 = puVar10;
        param_4[0x13] = puVar2 + 1;
      }
      if ((local_30 == (long *)0x0) ||
         ((uint)(local_28 - (int)local_30 >> 2) <= (uint)((int)local_2c - (int)local_30 >> 2))) {
        if (local_2c < local_30) {
          FUN_004dd294();
        }
        FUN_00746220();
      }
      else {
        *local_2c = (long)puVar10;
        local_2c = local_2c + 1;
      }
    }
    if (*(uint **)(local_3c + 8) <= local_38) {
      FUN_004dd294();
    }
    local_38 = local_38 + 7;
  }
  plVar3 = local_2c;
  if ((local_30 != (long *)0x0) && ((int)local_2c - (int)local_30 >> 2 != 0)) {
    FUN_00a3b0e0();
    plVar5 = local_2c;
    plVar12 = local_30;
    if ((local_2c < local_30) && (FUN_004dd294(), plVar12 = local_30, local_2c < local_30)) {
      FUN_004dd294();
    }
    plVar3 = local_2c;
    if (plVar12 != plVar5) {
      iVar9 = (int)local_2c - (int)plVar5 >> 2;
      plVar3 = plVar12 + iVar9;
      if (0 < iVar9) {
        _memmove_s(plVar12,iVar9 * 4,plVar5,iVar9 * 4);
      }
    }
  }
  local_2c = plVar3;
  puVar10 = local_1c;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  puVar11 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  puVar6 = local_1c;
  if (puVar11 != puVar10) {
    local_40 = puVar11 + (((int)local_1c - (int)puVar10) / 0x1c) * 7;
    for (; puVar10 != puVar6; puVar10 = puVar10 + 7) {
      FUN_004095b0();
    }
    puVar6 = local_40;
    if (local_40 != local_1c) {
      puVar10 = local_40 + 6;
      do {
        if (0xf < *puVar10) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        *puVar10 = 0xf;
        puVar10[-1] = 0;
        *(undefined1 *)(puVar10 + -5) = 0;
        puVar11 = puVar10 + 1;
        puVar10 = puVar10 + 7;
        puVar6 = local_40;
      } while (puVar11 != local_1c);
    }
  }
  local_1c = puVar6;
  FUN_00b82530();
  FUN_00b44480();
  puVar10 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  local_3c = local_24;
  local_38 = puVar10;
  while( true ) {
    puVar11 = local_1c;
    puVar10 = local_38;
    puVar4 = local_3c;
    if (local_1c < local_20) {
      FUN_004dd294();
    }
    if ((puVar4 == (undefined1 *)0x0) || (puVar4 != local_24)) {
      FUN_004dd294();
    }
    if (puVar10 == puVar11) break;
    if (puVar4 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (*(uint **)(puVar4 + 8) <= puVar10) {
      FUN_004dd294();
    }
    if (puVar10[6] < 0x10) {
      puVar10 = puVar10 + 1;
    }
    else {
      puVar10 = (uint *)puVar10[1];
    }
    puVar10 = (uint *)_atol((char *)puVar10);
    local_14 = puVar10;
    if (puVar10 != (uint *)0x0) {
      uVar1 = param_4[0x16];
      if ((uVar1 == 0) ||
         ((uint)((int)(param_4[0x18] - uVar1) >> 2) <= (uint)((int)(param_4[0x17] - uVar1) >> 2))) {
        if ((uint)param_4[0x17] < uVar1) {
          FUN_004dd294();
        }
        FUN_00746220();
      }
      else {
        puVar2 = (undefined4 *)param_4[0x17];
        *puVar2 = puVar10;
        param_4[0x17] = puVar2 + 1;
      }
      if ((local_30 == (long *)0x0) ||
         ((uint)(local_28 - (int)local_30 >> 2) <= (uint)((int)local_2c - (int)local_30 >> 2))) {
        if (local_2c < local_30) {
          FUN_004dd294();
        }
        FUN_00746220();
      }
      else {
        *local_2c = (long)puVar10;
        local_2c = local_2c + 1;
      }
    }
    if (*(uint **)(local_3c + 8) <= local_38) {
      FUN_004dd294();
    }
    local_38 = local_38 + 7;
  }
  plVar3 = local_2c;
  if ((local_30 != (long *)0x0) && ((int)local_2c - (int)local_30 >> 2 != 0)) {
    FUN_00a3b0e0();
    plVar5 = local_2c;
    plVar12 = local_30;
    if ((local_2c < local_30) && (FUN_004dd294(), plVar12 = local_30, local_2c < local_30)) {
      FUN_004dd294();
    }
    plVar3 = local_2c;
    if (plVar12 != plVar5) {
      iVar9 = (int)local_2c - (int)plVar5 >> 2;
      plVar3 = plVar12 + iVar9;
      if (0 < iVar9) {
        _memmove_s(plVar12,iVar9 * 4,plVar5,iVar9 * 4);
      }
    }
  }
  local_2c = plVar3;
  puVar10 = local_1c;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  puVar11 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  if (puVar11 != puVar10) {
    local_40 = (uint *)((uint)local_40 & 0xffffff00);
    puVar10 = (uint *)FUN_005fb2c0();
    FUN_004fd590(puVar10,local_1c,local_24);
    local_1c = puVar10;
  }
  FUN_00b82530();
  FUN_00b44480();
  puVar10 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  while( true ) {
    puVar11 = local_1c;
    if (local_1c < local_20) {
      FUN_004dd294();
    }
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (puVar10 == puVar11) break;
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    if (puVar10[6] < 0x10) {
      puVar11 = puVar10 + 1;
    }
    else {
      puVar11 = (uint *)puVar10[1];
    }
    local_14 = (uint *)_atol((char *)puVar11);
    if (local_14 != (uint *)0x0) {
      FUN_00746660();
      FUN_00746660();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    puVar10 = puVar10 + 7;
  }
  if ((local_30 != (long *)0x0) && ((int)local_2c - (int)local_30 >> 2 != 0)) {
    FUN_00a3b0e0();
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    FUN_00605470();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  FUN_005fd130();
  FUN_00b82530();
  FUN_00b44480();
  puVar10 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  while( true ) {
    puVar11 = local_1c;
    if (local_1c < local_20) {
      FUN_004dd294();
    }
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (puVar10 == puVar11) break;
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    if (puVar10[6] < 0x10) {
      puVar11 = puVar10 + 1;
    }
    else {
      puVar11 = (uint *)puVar10[1];
    }
    local_14 = (uint *)_atol((char *)puVar11);
    if (local_14 != (uint *)0x0) {
      FUN_00746660();
      FUN_00746660();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    puVar10 = puVar10 + 7;
  }
  if ((local_30 != (long *)0x0) && ((int)local_2c - (int)local_30 >> 2 != 0)) {
    FUN_00a3b0e0();
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    FUN_00605470();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  FUN_005fd130();
  FUN_00b82530();
  FUN_00b44480();
  puVar10 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  while( true ) {
    puVar11 = local_1c;
    if (local_1c < local_20) {
      FUN_004dd294();
    }
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (puVar10 == puVar11) break;
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    if (puVar10[6] < 0x10) {
      puVar11 = puVar10 + 1;
    }
    else {
      puVar11 = (uint *)puVar10[1];
    }
    local_14 = (uint *)_atol((char *)puVar11);
    if (local_14 != (uint *)0x0) {
      FUN_00746660();
      FUN_00746660();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    puVar10 = puVar10 + 7;
  }
  if ((local_30 != (long *)0x0) && ((int)local_2c - (int)local_30 >> 2 != 0)) {
    FUN_00a3b0e0();
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    FUN_00605470();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  FUN_005fd130();
  FUN_00b82530();
  FUN_00b44480();
  puVar10 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  while( true ) {
    puVar11 = local_1c;
    if (local_1c < local_20) {
      FUN_004dd294();
    }
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (puVar10 == puVar11) break;
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    if (puVar10[6] < 0x10) {
      puVar11 = puVar10 + 1;
    }
    else {
      puVar11 = (uint *)puVar10[1];
    }
    local_14 = (uint *)_atol((char *)puVar11);
    if (local_14 != (uint *)0x0) {
      FUN_00746660();
      FUN_00746660();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    puVar10 = puVar10 + 7;
  }
  if ((local_30 != (long *)0x0) && ((int)local_2c - (int)local_30 >> 2 != 0)) {
    FUN_00a3b0e0();
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    FUN_00605470();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  FUN_005fd130();
  FUN_00b82530();
  FUN_00b44480();
  puVar10 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  while( true ) {
    puVar11 = local_1c;
    if (local_1c < local_20) {
      FUN_004dd294();
    }
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (puVar10 == puVar11) break;
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    if (puVar10[6] < 0x10) {
      puVar11 = puVar10 + 1;
    }
    else {
      puVar11 = (uint *)puVar10[1];
    }
    local_14 = (uint *)_atol((char *)puVar11);
    if (local_14 != (uint *)0x0) {
      FUN_00746660();
      FUN_00746660();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    puVar10 = puVar10 + 7;
  }
  if ((local_30 != (long *)0x0) && ((int)local_2c - (int)local_30 >> 2 != 0)) {
    FUN_00a3b0e0();
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    FUN_00605470();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  FUN_005fd130();
  FUN_00b82530();
  FUN_00b44480();
  puVar10 = local_20;
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  while( true ) {
    puVar11 = local_1c;
    if (local_1c < local_20) {
      FUN_004dd294();
    }
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (puVar10 == puVar11) break;
    if (&stack0x00000000 == (undefined1 *)0x24) {
      FUN_004dd294();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    if (puVar10[6] < 0x10) {
      puVar11 = puVar10 + 1;
    }
    else {
      puVar11 = (uint *)puVar10[1];
    }
    local_14 = (uint *)_atol((char *)puVar11);
    if (local_14 != (uint *)0x0) {
      FUN_00746660();
      FUN_00746660();
    }
    if (local_1c <= puVar10) {
      FUN_004dd294();
    }
    puVar10 = puVar10 + 7;
  }
  if ((local_30 != (long *)0x0) && ((int)local_2c - (int)local_30 >> 2 != 0)) {
    FUN_00a3b0e0();
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    if (local_2c < local_30) {
      FUN_004dd294();
    }
    FUN_00605470();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  if (local_1c < local_20) {
    FUN_004dd294();
  }
  FUN_005fd130();
  iVar9 = 8;
  do {
    FUN_00b75cd0();
    FUN_00746660();
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  FUN_005ec360();
  cVar7 = FUN_005ec040();
  if (cVar7 == '\0') {
    FUN_004095b0(local_74,0,0xffffffff);
    FUN_00b5bc20(local_94,*param_3);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_004095b0();
    if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  if (local_30 != (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  local_30 = (long *)0x0;
  local_2c = (long *)0x0;
  local_28 = 0;
  FUN_004fdc20();
  if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b7be10 @ 00b7be10 (237 bytes) ---

uint __thiscall FUN_00b7be10(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c35c0f;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_EquipSet.ini",0x18);
  local_8 = 0;
  uVar1 = FUN_00b7bff0(param_2,local_30,param_1,FUN_00b7ada0,0);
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
    FUN_004096a0(".\\data\\Translate\\T_EquipSet.ini",0x1f);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b7ab20,0);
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



// --- FUN_00b7bf10 @ 00b7bf10 (221 bytes) ---

void __fastcall FUN_00b7bf10(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  return;
}



// --- FUN_00b7bff0 @ 00b7bff0 (1249 bytes) ---

undefined4
FUN_00b7bff0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0xe4);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b7bf10();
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
                  FUN_00b323b0();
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
      goto LAB_00b7c090;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b7c090:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b7c4f0 @ 00b7c4f0 (219 bytes) ---

undefined1 __thiscall FUN_00b7c4f0(int param_1,int param_2)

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
  *(long *)(param_1 + 0x24) = lVar3;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3128,3);
  if (-1 < iVar2) {
    *(undefined4 *)(param_1 + 0x20) = 0x28;
    return 1;
  }
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
  if ((iVar2 != 0) &&
     (iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc312c,3), iVar2 != 0)) {
    cVar1 = FUN_005ebf40(param_2,&DAT_00cc18f0);
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = FUN_005ebf40(param_2,&DAT_00cc3ffc);
    if (cVar1 != '\0') {
      return 1;
    }
    return 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0x14;
  return 1;
}



// --- FUN_00b7c5d0 @ 00b7c5d0 (981 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00b7c5d0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int local_70;
  undefined1 local_6c [4];
  uint local_68;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50 [4];
  undefined4 local_4c;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined8 local_2c;
  undefined8 local_24;
  double local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35c60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_00b75cd0(param_4);
  *param_3 = *param_4;
  FUN_00b82530(param_4 + 1);
  FUN_00b3c9b0(param_4 + 8);
  FUN_00b82440(&local_1c);
  local_24 = (longlong)ROUND(local_1c * _DAT_00cc4210 + DAT_00c5df40);
  param_4[9] = (undefined4)local_24;
  FUN_00b75cd0(param_4 + 10);
  FUN_00b75cd0(param_4 + 0xb);
  FUN_00b3c9b0(param_4 + 0xc);
  FUN_00b82440(&local_1c);
  local_24 = (longlong)ROUND(local_1c * _DAT_00cc4210 + DAT_00c5df40);
  param_4[0xd] = (undefined4)local_24;
  FUN_00b82440(&local_1c);
  local_24 = (longlong)ROUND(local_1c * _DAT_00cc4210 + DAT_00c5df40);
  param_4[0xe] = (undefined4)local_24;
  FUN_00b82440(&local_1c);
  local_24 = (longlong)ROUND(local_1c * _DAT_00cc4210 + DAT_00c5df40);
  param_4[0xf] = (undefined4)local_24;
  FUN_00b82440(&local_1c);
  local_24 = (longlong)ROUND(local_1c * _DAT_00cc4210 + DAT_00c5df40);
  param_4[0x10] = (undefined4)local_24;
  FUN_00b82440(&local_1c);
  local_24 = (longlong)ROUND(local_1c * _DAT_00cc4210 + DAT_00c5df40);
  param_4[0x11] = (undefined4)local_24;
  if (2 < *(int *)(param_1 + 0x24)) {
    FUN_00b82440(&local_1c);
    local_24 = (longlong)ROUND(local_1c * _DAT_00cc4210 + DAT_00c5df40);
    param_4[0x12] = (undefined4)local_24;
  }
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  local_8 = 0;
  param_2 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      FUN_00b75cd0(&local_70);
      FUN_00b82530(local_6c);
      FUN_00b3cab0(local_50);
      FUN_00b82440(&local_1c);
      local_24 = (longlong)ROUND(local_1c * _DAT_00cc4210 + DAT_00c5df40);
      local_4c = (undefined4)local_24;
      if (local_70 != 0) {
        iVar1 = param_4[0x14];
        local_2c = CONCAT44(iVar1,(undefined4)local_2c);
        iVar1 = FUN_0087ed50(iVar1,*(undefined4 *)(iVar1 + 4),&local_70);
        FUN_0087ecc0(1);
        *(int *)(local_2c._4_4_ + 4) = iVar1;
        **(int **)(iVar1 + 4) = iVar1;
        param_1 = local_14;
      }
      param_2 = param_2 + 1;
    } while (param_2 < *(int *)(param_1 + 0x20));
  }
  if (4 < *(int *)(param_1 + 0x24)) {
    param_2 = 5;
    do {
      FUN_00b75cd0(&local_70);
      FUN_00b82530(local_6c);
      FUN_00b3cab0(local_50);
      FUN_00b82440(&local_1c);
      local_2c = (longlong)ROUND(local_1c * _DAT_00cc4210 + DAT_00c5df40);
      local_4c = (undefined4)local_2c;
      if (local_70 != 0) {
        iVar1 = param_4[0x17];
        local_24 = CONCAT44(iVar1,(undefined4)local_24);
        iVar1 = FUN_0087ed50(iVar1,*(undefined4 *)(iVar1 + 4),&local_70);
        FUN_0087ecc0(1);
        *(int *)(local_24._4_4_ + 4) = iVar1;
        **(int **)(iVar1 + 4) = iVar1;
        param_1 = local_14;
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  if (5 < *(int *)(param_1 + 0x24)) {
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00b82530(local_48);
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
  }
  if (local_54 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_68);
}



// --- FUN_00b7c9b0 @ 00b7c9b0 (149 bytes) ---

undefined4 __thiscall FUN_00b7c9b0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35c72;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_3,(int)pcVar2 - (int)(param_3 + 1));
  local_8 = 0;
  uVar3 = FUN_00b7caf0(param_2,local_2c,param_1,FUN_00b7c5d0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar3;
}



// --- FUN_00b7ca50 @ 00b7ca50 (147 bytes) ---

int __fastcall FUN_00b7ca50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c35c41;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  local_8 = 0;
  uVar1 = FUN_0087eb90();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  local_8._0_1_ = 1;
  uVar1 = FUN_0087eb90();
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  *(undefined4 *)(param_1 + 0x60) = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  iVar2 = FUN_00b28680();
  *(int *)(param_1 + 0x68) = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x68) + 4) = *(int *)(param_1 + 0x68);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(int *)(*(int *)(param_1 + 0x68) + 8) = *(int *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b7caf0 @ 00b7caf0 (1246 bytes) ---

undefined4
FUN_00b7caf0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0x70);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b7ca50();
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
                  FUN_00b2a9c0();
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
      goto LAB_00b7cb90;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b7cb90:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b7cff0 @ 00b7cff0 (164 bytes) ---

undefined4 __thiscall FUN_00b7cff0(int param_1,int param_2)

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
  *(long *)(param_1 + 0x3c) = lVar2;
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc312c,3);
  if (iVar1 != 0) {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3128,3);
    if (iVar1 != 0) {
      iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc21fc,3);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_00b7d0a0 @ 00b7d0a0 (1121 bytes) ---

void FUN_00b7d0a0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  undefined4 *puVar4;
  char cVar5;
  char *pcVar6;
  uint *puVar7;
  undefined1 local_70 [24];
  uint local_58;
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  uint *local_34;
  uint *local_30;
  undefined4 local_2c;
  undefined4 *local_20;
  uint local_1c;
  int local_18;
  long local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar4 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35cf8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  FUN_00b82530();
  FUN_00b75cd0();
  local_20 = param_3 + 9;
  FUN_00b82530();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b82530();
  FUN_00b75cd0();
  FUN_00b82530();
  FUN_00b82530();
  FUN_00b75cd0();
  local_34 = (uint *)0x0;
  local_30 = (uint *)0x0;
  local_2c = 0;
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  local_8 = 1;
  FUN_00b82530();
  FUN_00b44480();
  param_3 = (undefined4 *)0x0;
  param_1 = 0;
  while ((local_34 != (uint *)0x0 && (param_3 < (uint)(((int)local_30 - (int)local_34) / 0x1c)))) {
    if (*(uint *)((int)local_34 + param_1 + 0x18) < 0x10) {
      pcVar6 = (char *)((int)local_34 + param_1 + 4);
    }
    else {
      pcVar6 = *(char **)((int)local_34 + param_1 + 4);
    }
    local_14 = _atol(pcVar6);
    uVar2 = puVar4[0x35];
    if ((uVar2 == 0) ||
       ((uint)((int)(puVar4[0x37] - uVar2) >> 2) <= (uint)((int)(puVar4[0x36] - uVar2) >> 2))) {
      local_1c = puVar4[0x36];
      if (local_1c < uVar2) {
        FUN_004dd294();
      }
      FUN_006c7090();
      param_3 = (undefined4 *)((int)param_3 + 1);
      param_1 = param_1 + 0x1c;
    }
    else {
      plVar3 = (long *)puVar4[0x36];
      param_3 = (undefined4 *)((int)param_3 + 1);
      *plVar3 = local_14;
      param_1 = param_1 + 0x1c;
      puVar4[0x36] = plVar3 + 1;
    }
  }
  FUN_00b82530();
  FUN_00b44480();
  param_3 = (undefined4 *)0x0;
  param_1 = 0;
  while ((local_34 != (uint *)0x0 && (param_3 < (uint)(((int)local_30 - (int)local_34) / 0x1c)))) {
    if (*(uint *)((int)local_34 + param_1 + 0x18) < 0x10) {
      pcVar6 = (char *)((int)local_34 + param_1 + 4);
    }
    else {
      pcVar6 = *(char **)((int)local_34 + param_1 + 4);
    }
    local_14 = _atol(pcVar6);
    uVar2 = puVar4[0x39];
    if ((uVar2 == 0) ||
       ((uint)((int)(puVar4[0x3b] - uVar2) >> 2) <= (uint)((int)(puVar4[0x3a] - uVar2) >> 2))) {
      local_1c = puVar4[0x3a];
      if (local_1c < uVar2) {
        FUN_004dd294();
      }
      FUN_006c7090();
      param_3 = (undefined4 *)((int)param_3 + 1);
      param_1 = param_1 + 0x1c;
    }
    else {
      plVar3 = (long *)puVar4[0x3a];
      param_3 = (undefined4 *)((int)param_3 + 1);
      *plVar3 = local_14;
      param_1 = param_1 + 0x1c;
      puVar4[0x3a] = plVar3 + 1;
    }
  }
  if (3 < *(int *)(local_18 + 0x3c)) {
    FUN_00b3cab0();
    if ((short)param_3 != 0) {
      puVar4[0x3c] = (int)(short)param_3;
      goto LAB_00b7d3fa;
    }
  }
  puVar4[0x3c] = 100;
LAB_00b7d3fa:
  if (*(int *)(local_18 + 0x3c) < 5) {
    puVar4[0x3d] = 0;
  }
  else {
    FUN_00b3cab0();
    puVar4[0x3d] = 0;
  }
  *param_2 = *puVar4;
  FUN_005ec360();
  cVar5 = FUN_005ec040();
  if (cVar5 == '\0') {
    FUN_004095b0(local_20,0,0xffffffff);
    FUN_00b5bc20(local_70,*param_2);
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_004095b0();
    if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  if (local_3c < 0x10) {
    local_3c = 0xf;
    local_40 = 0;
    local_50 = local_50 & 0xffffff00;
    if (local_34 == (uint *)0x0) {
      ExceptionList = local_10;
      return;
    }
    if (local_34 != local_30) {
      puVar7 = local_34 + 6;
      do {
        if (0xf < *puVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        *puVar7 = 0xf;
        puVar7[-1] = 0;
        *(undefined1 *)(puVar7 + -5) = 0;
        puVar1 = puVar7 + 1;
        puVar7 = puVar7 + 7;
      } while (puVar1 != local_30);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_00b7d510 @ 00b7d510 (628 bytes) ---

void FUN_00b7d510(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_a0 [4];
  uint local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  undefined2 *local_8c;
  undefined1 **local_88;
  undefined1 local_78 [4];
  undefined4 local_74;
  uint local_60;
  undefined1 local_5c [4];
  uint local_58;
  int local_48;
  uint local_44;
  undefined1 local_40 [12];
  int local_34;
  int local_2c;
  int local_24;
  undefined1 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35d1a;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  uVar2 = uVar6 & 0x80000001;
  bVar7 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar7 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar7) {
    local_88 = (undefined1 **)0x2;
    pcStack_90 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_94 = 0xb7d566;
    ExceptionList = &local_10;
    local_8c = (undefined2 *)uVar6;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)0x0;
  local_8c = (undefined2 *)&DAT_00c4f132;
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  pcStack_90 = (undefined1 *)0xb7d597;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar6) {
    local_1c = (uVar6 - 1 >> 1) + 1;
    do {
      local_88 = &local_14;
      local_8c = (undefined2 *)0xb7d5be;
      FUN_00b75cd0();
      local_88 = (undefined1 **)local_5c;
      local_8c = (undefined2 *)0xb7d5c9;
      FUN_00b82530();
      if (param_2 == 0) {
        local_88 = (undefined1 **)0xb7d5d5;
        FUN_004dd294();
      }
      local_88 = &local_14;
      local_8c = (undefined2 *)local_40;
      pcStack_90 = (undefined1 *)0xb7d5e4;
      piVar3 = (int *)FUN_00b4c080();
      iVar5 = *piVar3;
      local_24 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb7d5fc;
        FUN_004dd294();
      }
      if ((iVar1 == local_24) || (local_48 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_88 = (undefined1 **)0xb7d645;
          FUN_004dd294();
        }
        if ((iVar1 != local_2c) && (local_48 == 0)) {
          if (iVar5 == 0) {
            local_88 = (undefined1 **)0xb7d661;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb7d66b;
            FUN_004dd294();
          }
          local_20 = auStack_a0;
          local_88 = (undefined1 **)0xf;
          local_8c = (undefined2 *)0x0;
          local_9c = local_9c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x24,0,0xffffffff);
          puVar4 = (undefined1 *)FUN_00b5bc20(local_78,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb7d6b5;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb7d6c5;
          pcStack_90 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
            local_8c = (undefined2 *)&UNK_00b7d6d8;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb7d610;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb7d61a;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0xffffffff;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_5c;
        uStack_94 = 0xb7d62d;
        FUN_004095b0();
      }
      local_34 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb7d6f1;
        FUN_004dd294();
      }
      if (iVar1 != local_34) {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb7d6ff;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb7d709;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0x3;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_78;
        uStack_94 = 0xb7d71c;
        iVar5 = FUN_006030b0();
        local_8._0_1_ = 2;
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_88 = (undefined1 **)(iVar5 + 4);
        }
        else {
          local_88 = *(undefined1 ***)(iVar5 + 4);
        }
        local_8c = &DAT_00c4f13c;
        pcStack_90 = local_14;
        uStack_94 = 2;
        uStack_98 = local_18;
        local_9c = 0xb7d747;
        FUN_00b627d0();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_60) {
          local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          local_8c = (undefined2 *)&UNK_00b7d75c;
          FUN_004013b0();
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_44 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)local_58;
                    /* WARNING: Subroutine does not return */
  local_8c = (undefined2 *)&UNK_00b7d778;
  FUN_004013b0();
}



// --- FUN_00b7d790 @ 00b7d790 (233 bytes) ---

uint __thiscall FUN_00b7d790(undefined4 param_1,short param_2)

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
  puStack_c = &LAB_00c35d34;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_ElfTeamFight.ini",0x1c);
  local_8 = 0;
  uVar1 = FUN_00b7d920((int)param_2,local_2c,param_1,FUN_00b7d0a0,0);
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
    FUN_004096a0(".\\data\\Translate\\T_ElfTeamFight.ini",0x23);
    local_8 = 1;
    uVar1 = FUN_00b6cca0((int)param_2,local_48,param_1,FUN_00b7d510,0);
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



// --- FUN_00b7d880 @ 00b7d880 (153 bytes) ---

void __fastcall FUN_00b7d880(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0xf;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0xf;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 200) = 0xf;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  return;
}



// --- FUN_00b7d920 @ 00b7d920 (1249 bytes) ---

undefined4
FUN_00b7d920(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0xf8);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b7d880();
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
                  FUN_00b29160();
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
      goto LAB_00b7d9c0;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b7d9c0:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b7de20 @ 00b7de20 (140 bytes) ---

undefined4 __thiscall FUN_00b7de20(int param_1,int param_2)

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



// --- FUN_00b7deb0 @ 00b7deb0 (275 bytes) ---

void __thiscall FUN_00b7deb0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_4;
  FUN_00b75cd0(param_4);
  *param_3 = *puVar2;
  FUN_00b3c9b0(puVar2 + 1);
  FUN_00b3c9b0((int)puVar2 + 5);
  FUN_00b3c9b0((int)puVar2 + 6);
  FUN_00b3c9b0((int)puVar2 + 7);
  FUN_00b3c9b0(puVar2 + 2);
  param_2 = 3;
  do {
    FUN_00b3c9b0(&param_4);
    FUN_00b3c9b0((int)&param_4 + 1);
    if (((char)param_4 != '\0') || ((char)((uint)param_4 >> 8) != '\0')) {
      iVar1 = puVar2[4];
      iVar3 = FUN_00a85850(iVar1,*(undefined4 *)(iVar1 + 4),&param_4);
      FUN_00b7e060(1);
      *(int *)(iVar1 + 4) = iVar3;
      **(int **)(iVar3 + 4) = iVar3;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  FUN_00b3c9b0(puVar2 + 6);
  FUN_00b3c9b0((int)puVar2 + 0x19);
  FUN_00b3c9b0((int)puVar2 + 0x1a);
  FUN_00b3c9b0((int)puVar2 + 0x1b);
  if (2 < *(int *)(param_1 + 0x20)) {
    FUN_00b75cd0(puVar2 + 7);
    return;
  }
  puVar2[7] = 0;
  return;
}



// --- FUN_00b7dfd0 @ 00b7dfd0 (126 bytes) ---

undefined4 __thiscall FUN_00b7dfd0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c35d98;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Ai.ini",0x12);
  local_8 = 0;
  uVar1 = FUN_00b7e0f0(param_2,local_2c,param_1,FUN_00b7deb0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b7e060 @ 00b7e060 (140 bytes) ---

void __thiscall FUN_00b7e060(int param_1,uint param_2)

{
  int iVar1;
  int extraout_ECX;
  undefined8 uVar2;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  local_10 = ExceptionList;
  iVar1 = *(int *)(param_1 + 8);
  if (0x7fffffffU - iVar1 < param_2) {
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    ExceptionList = &local_10;
    FUN_004096a0("list<T> too long",0x10);
    local_8 = 0;
    FUN_004097a0(local_2c);
    local_54[0] = std::length_error::vftable;
    uVar2 = __CxxThrowException_8(local_54,&DAT_00cdb1f0);
    param_2 = (uint)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
    param_1 = extraout_ECX;
  }
  *(uint *)(param_1 + 8) = iVar1 + param_2;
  ExceptionList = local_10;
  return;
}



// --- FUN_00b7e0f0 @ 00b7e0f0 (1282 bytes) ---

undefined4 FUN_00b7e0f0(uint param_1,int param_2,int param_3,char *param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 local_e8 [12];
  undefined1 local_dc [4];
  undefined4 local_d8;
  uint local_c4;
  undefined **local_c0 [3];
  int local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined **local_90;
  int local_8c;
  code *local_88;
  int local_60;
  undefined4 *local_5c;
  char *local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  int *local_34;
  int local_30;
  undefined1 local_2c [4];
  char *local_28;
  char *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35d7c;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar3 = param_2 + 4;
  }
  else {
    iVar3 = *(int *)(param_2 + 4);
  }
  puVar4 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar4;
  FUN_004fe0f0(iVar3,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_90[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar5 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    pcVar9 = "[LOST] Open %s is fail.";
    param_5 = 0x39;
  }
  else {
    uVar2 = FUN_004fddf0();
    if (uVar2 != 0) {
      local_28 = (char *)0x0;
      local_24 = (char *)0x0;
      local_20 = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      FUN_00a0b6a0(uVar2 + 1,local_14);
      if ((local_28 == (char *)0x0) || ((uint)((int)local_24 - (int)local_28) <= uVar2)) {
        FUN_004dd294();
      }
      local_28[uVar2] = '\0';
      uVar7 = 0;
      local_30 = CONCAT31(local_30._1_3_,0x2c);
      if ((local_28 == (char *)0x0) || (local_24 == local_28)) {
        FUN_004dd294();
      }
      local_1c = 1;
      iVar3 = (*local_88)(&local_90,local_28,uVar2,&local_1c,1);
      local_8c = local_8c + iVar3;
      if ((local_28 == (char *)0x0) || (local_24 == local_28)) {
        FUN_004dd294();
      }
      if (*local_28 != 'V') {
        if (local_24 == local_28) {
          FUN_004dd294();
        }
        local_30 = CONCAT31(local_30._1_3_,*local_28);
        uVar7 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_dc,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar2 = param_1;
      if (iVar3 != 0) {
        uVar2 = 0x3b6;
      }
      FUN_00b3cec0(uVar2,local_2c,uVar7,local_30);
      if (0xf < local_c4) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d8);
      }
      if (local_b4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_b0 - local_b4 >> 2;
      }
      local_38 = 0xf;
      local_3c = 0;
      local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_50);
      cVar1 = (**(code **)(*local_34 + 4))(local_50);
      if (cVar1 == '\0') {
        ppppuVar6 = (undefined4 ****)local_4c[0];
        if (local_38 < 0x10) {
          ppppuVar6 = local_4c;
        }
        puVar4 = local_18;
        if (0xf < *(uint *)(iVar5 + 0x18)) {
          puVar4 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar4,ppppuVar6);
        if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c[0]);
        }
        local_38 = 0xf;
        local_3c = 0;
        local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_28 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28);
        }
        local_28 = (char *)0x0;
        local_24 = (char *)0x0;
        local_20 = 0;
      }
      else {
        FUN_00b75cd0(&param_1);
        uVar2 = iVar3 - 2;
        if (uVar2 % param_1 == 0) {
          local_30 = 0;
          if (0 < (int)uVar2) {
            local_1c = param_5 + param_3;
            local_34 = local_34 + 1;
            uVar8 = param_1;
            do {
              puVar4 = (undefined4 *)FUN_00401370(0x20);
              local_8._0_1_ = 6;
              local_18 = puVar4;
              if (puVar4 == (undefined4 *)0x0) {
                puVar4 = (undefined4 *)0x0;
              }
              else {
                uVar7 = FUN_00a593e0();
                puVar4[4] = uVar7;
                puVar4[5] = 0;
                uVar8 = param_1;
              }
              local_8._0_1_ = 5;
              (*(code *)param_4)(local_c0,&param_3,puVar4);
              local_60 = param_3;
              local_5c = puVar4;
              iVar5 = FUN_00b64a70(local_e8,&local_60);
              if (*(char *)(iVar5 + 8) == '\0') {
                local_58 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_54 = 0x6b;
                uVar7 = FUN_00403d50(param_3);
                FUN_00b440d0(&local_58,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar7);
                if (puVar4 != (undefined4 *)0x0) {
                  FUN_006c32b0();
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(puVar4);
                }
              }
              local_30 = local_30 + uVar8;
            } while (local_30 < (int)uVar2);
          }
          if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_4c[0]);
          }
          local_38 = 0xf;
          local_3c = 0;
          local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_c0[0] = &PTR_FUN_00cc21ec;
          if (local_b4 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_b4);
          }
          local_b4 = 0;
          local_b0 = 0;
          local_ac = 0;
          FUN_00b82090();
          if (local_28 == (char *)0x0) {
            local_28 = (char *)0x0;
            local_24 = (char *)0x0;
            local_20 = 0;
            local_8 = 0xffffffff;
            local_90 = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_28);
        }
        puVar4 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar4 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar4,param_1);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b7e190;
    }
    if (0xf < *(uint *)(iVar5 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar4);
LAB_00b7e190:
  local_8 = 0xffffffff;
  local_90 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b7e610 @ 00b7e610 (280 bytes) ---

undefined4 __thiscall FUN_00b7e610(int param_1,int param_2)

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
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
  if (iVar2 != 0) {
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc312c,3);
    if (iVar2 != 0) {
      iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3128,3);
      if (iVar2 != 0) {
        cVar1 = FUN_005ebf40(param_2,&DAT_00cc21fc);
        if (cVar1 == '\0') {
          cVar1 = FUN_005ebf40(param_2,&DAT_00cc21f8);
          if (cVar1 == '\0') {
            cVar1 = FUN_005ebf40(param_2,&DAT_00cc3e4c);
            if (cVar1 == '\0') {
              cVar1 = FUN_005ebf40(param_2,&DAT_00cc23f0);
              if (cVar1 == '\0') {
                cVar1 = FUN_005ebf40(param_2,&DAT_00cc23ec);
                if (cVar1 == '\0') {
                  cVar1 = FUN_005ebf40(param_2,&DAT_00cc23e4);
                  if (cVar1 == '\0') {
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}



// --- FUN_00b7e730 @ 00b7e730 (760 bytes) ---

void FUN_00b7e730(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_a0 [4];
  uint local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *pcStack_90;
  undefined2 *local_8c;
  undefined1 **local_88;
  undefined1 local_78 [4];
  undefined4 local_74;
  uint local_60;
  undefined1 local_5c [4];
  uint local_58;
  int local_48;
  uint local_44;
  undefined1 local_40 [12];
  int local_34;
  int local_2c;
  int local_24;
  undefined1 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35e40;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  uVar2 = uVar7 & 0x80000001;
  bVar8 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar8 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar8) {
    local_88 = (undefined1 **)0x2;
    pcStack_90 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_94 = 0xb7e786;
    ExceptionList = &local_10;
    local_8c = (undefined2 *)uVar7;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)0x0;
  local_8c = (undefined2 *)&DAT_00c4f132;
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  pcStack_90 = (undefined1 *)0xb7e7b7;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar7) {
    local_1c = (uVar7 - 1 >> 1) + 1;
    do {
      local_88 = &local_14;
      local_8c = (undefined2 *)0xb7e7de;
      FUN_00b75cd0();
      local_88 = (undefined1 **)local_5c;
      local_8c = (undefined2 *)0xb7e7e9;
      FUN_00b82530();
      if (param_2 == 0) {
        local_88 = (undefined1 **)0xb7e7f5;
        FUN_004dd294();
      }
      local_88 = &local_14;
      local_8c = (undefined2 *)local_40;
      pcStack_90 = (undefined1 *)0xb7e804;
      piVar3 = (int *)FUN_00b4c080();
      iVar6 = *piVar3;
      local_24 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar6 == 0) || (iVar6 != param_2)) {
        local_88 = (undefined1 **)0xb7e81c;
        FUN_004dd294();
      }
      if ((iVar1 == local_24) || (local_48 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar6 == 0) || (iVar6 != param_2)) {
          local_88 = (undefined1 **)0xb7e8e9;
          FUN_004dd294();
        }
        if ((iVar1 != local_2c) && (local_48 == 0)) {
          if (iVar6 == 0) {
            local_88 = (undefined1 **)0xb7e905;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_88 = (undefined1 **)0xb7e90f;
            FUN_004dd294();
          }
          local_20 = auStack_a0;
          local_88 = (undefined1 **)0xf;
          local_8c = (undefined2 *)0x0;
          local_9c = local_9c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 8,0,0xffffffff);
          puVar5 = (undefined1 *)FUN_00b5bc20(local_78,local_14);
          local_8._0_1_ = 2;
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_88 = (undefined1 **)0xb7e959;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb7e969;
          pcStack_90 = puVar5;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
            goto LAB_00b7e977;
          }
        }
      }
      else {
        if (iVar6 == 0) {
          local_88 = (undefined1 **)0xb7e838;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar6 + 4)) {
          local_88 = (undefined1 **)0xb7e842;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0xffffffff;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_5c;
        uStack_94 = 0xb7e855;
        FUN_004095b0();
        local_88 = (undefined1 **)0x1;
        local_8c = (undefined2 *)0xffffffff;
        pcStack_90 = "\n";
        uStack_94 = 0xb7e866;
        iVar4 = FUN_0060ecb0();
        if (iVar4 == -1) {
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_88 = (undefined1 **)0xb7e8be;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          pcStack_90 = local_5c;
          uStack_94 = 0xb7e8d1;
          FUN_004095b0();
        }
        else {
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)(iVar4 + 1);
          pcStack_90 = local_78;
          uStack_94 = 0xb7e87d;
          puVar5 = (undefined1 *)FUN_006030b0();
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_88 = (undefined1 **)0xb7e88d;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb7e89d;
          pcStack_90 = puVar5;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
LAB_00b7e977:
                    /* WARNING: Subroutine does not return */
            local_8c = (undefined2 *)&UNK_00b7e97c;
            FUN_004013b0();
          }
        }
      }
      local_34 = *(int *)(param_2 + 4);
      if ((iVar6 == 0) || (iVar6 != param_2)) {
        local_88 = (undefined1 **)0xb7e995;
        FUN_004dd294();
      }
      if (iVar1 != local_34) {
        if (iVar6 == 0) {
          local_88 = (undefined1 **)0xb7e9a3;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar6 + 4)) {
          local_88 = (undefined1 **)0xb7e9ad;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0x3;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_78;
        uStack_94 = 0xb7e9c0;
        iVar6 = FUN_006030b0();
        local_8._0_1_ = 3;
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          local_88 = (undefined1 **)(iVar6 + 4);
        }
        else {
          local_88 = *(undefined1 ***)(iVar6 + 4);
        }
        local_8c = &DAT_00c4f13c;
        pcStack_90 = local_14;
        uStack_94 = 2;
        uStack_98 = local_18;
        local_9c = 0xb7e9eb;
        FUN_00b627d0();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_60) {
          local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          local_8c = (undefined2 *)&UNK_00b7ea00;
          FUN_004013b0();
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_44 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_88 = (undefined1 **)local_58;
                    /* WARNING: Subroutine does not return */
  local_8c = (undefined2 *)&UNK_00b7ea1c;
  FUN_004013b0();
}



// --- FUN_00b7ea40 @ 00b7ea40 (2420 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b7f2a1) */

void FUN_00b7ea40(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  undefined4 *****pppppuVar7;
  long lVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 ****local_90 [4];
  uint local_80;
  uint local_7c;
  undefined1 local_78 [4];
  uint local_74;
  undefined4 local_64;
  uint local_60;
  uint local_58;
  undefined4 local_48;
  uint local_44;
  int local_40;
  uint *local_38;
  uint *local_34;
  undefined4 local_30;
  uint *local_28;
  uint *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar4 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35e88;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b3ec00();
  FUN_00b3ec00();
  FUN_00b75cd0();
  *param_2 = *param_3;
  local_7c = 0xf;
  local_80 = 0;
  local_90[0] = (undefined4 ****)((uint)local_90[0] & 0xffffff00);
  local_8 = 0;
  FUN_00b82530();
  if (1 < local_80) {
    pppppuVar7 = (undefined4 *****)local_90[0];
    if (local_7c < 0x10) {
      pppppuVar7 = local_90;
    }
    lVar8 = _atol((char *)((int)pppppuVar7 + 1));
    param_3[1] = lVar8;
  }
  local_1c = param_3 + 2;
  FUN_00b82530();
  local_38 = (uint *)0x0;
  local_34 = (uint *)0x0;
  local_30 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b44480();
  if ((local_38 != (uint *)0x0) &&
     (puVar3 = (undefined4 *)(((int)local_34 - (int)local_38) / 0x1c), puVar3 != (undefined4 *)0x0))
  {
    param_3 = (undefined4 *)((int)puVar3 - 1);
    if (puVar3 <= param_3) {
      FUN_004dd294();
    }
    FUN_004095b0();
  }
  FUN_00b3c9b0();
  FUN_00b75cd0();
  puVar4[0x11] = param_3;
  if (*(int *)(local_14 + 0x20) < 7) {
    FUN_004096a0();
  }
  else {
    FUN_00b82530();
  }
  FUN_00b75cd0();
  puVar4[0x12] = param_3;
  FUN_00b75cd0();
  FUN_00b75cd0();
  if (*(int *)(local_14 + 0x20) < 9) {
    puVar4[0x15] = 0;
    FUN_004096a0();
    puVar4[0x1d] = 0;
  }
  else {
    FUN_00b75cd0();
    FUN_00b82530();
    FUN_00b75cd0();
  }
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3cab0();
  FUN_00b82350();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3c9b0();
  FUN_00b3c9b0();
  FUN_00b3c9b0();
  FUN_00b3c9b0();
  FUN_00b3c9b0();
  FUN_00b3c9b0();
  if (7 < *(int *)(local_14 + 0x20)) {
    FUN_00b3cab0();
    FUN_00b3cab0();
    FUN_00b3cab0();
    FUN_00b3cab0();
  }
  FUN_00b75cd0();
  puVar4[0x2a] = param_3;
  FUN_00b75cd0();
  FUN_00b3c9b0();
  *(char *)(puVar4 + 0x2c) = *(char *)(puVar4 + 0x2c) * '\n';
  FUN_00b75cd0();
  local_40 = 3;
  do {
    FUN_00b75cd0();
    uVar2 = puVar4[0x2f];
    if ((uVar2 == 0) ||
       ((uint)((int)(puVar4[0x31] - uVar2) >> 2) <= (uint)((int)(puVar4[0x30] - uVar2) >> 2))) {
      local_18 = puVar4[0x30];
      if (local_18 < uVar2) {
        FUN_004dd294();
      }
      FUN_006c7090();
    }
    else {
      puVar3 = (undefined4 *)puVar4[0x30];
      *puVar3 = param_1;
      puVar4[0x30] = puVar3 + 1;
    }
    local_40 = local_40 + -1;
  } while (local_40 != 0);
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00b82530();
  FUN_005f8e90();
  puVar4[0x32] = param_1;
  FUN_00b3cab0();
  FUN_00b3cab0();
  FUN_00b3cab0();
  FUN_00b3cab0();
  FUN_00b75cd0();
  FUN_00b3c9b0();
  FUN_00b75cd0();
  puVar4[0x37] = param_3;
  FUN_00b75cd0();
  param_1 = 3;
  do {
    FUN_00b75cd0();
    uVar2 = puVar4[0x3a];
    if ((uVar2 == 0) ||
       ((uint)((int)(puVar4[0x3c] - uVar2) >> 2) <= (uint)((int)(puVar4[0x3b] - uVar2) >> 2))) {
      local_18 = puVar4[0x3b];
      if (local_18 < uVar2) {
        FUN_004dd294();
      }
      FUN_00746220();
    }
    else {
      puVar10 = (uint *)puVar4[0x3b];
      *puVar10 = (uint)param_3;
      puVar4[0x3b] = puVar10 + 1;
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  puVar4[0x3f] = param_3;
  FUN_00b3c9b0();
  FUN_00b3c9b0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3c9b0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3c9b0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3c9b0();
  iVar5 = local_14;
  puVar4[0x53] = 0;
  if (2 < *(int *)(local_14 + 0x20)) {
    FUN_00b75cd0();
  }
  if (*(int *)(iVar5 + 0x20) < 4) {
    puVar4[0x54] = 0;
    puVar4[0x55] = 0;
  }
  else {
    FUN_00b75cd0();
    FUN_00b75cd0();
  }
  if (*(int *)(iVar5 + 0x20) < 5) {
    *(undefined2 *)(puVar4 + 0x56) = 0;
  }
  else {
    FUN_00b3cab0();
    FUN_00b75cd0();
    FUN_00b75cd0();
    for (; (int)param_3 < 1; param_3 = (undefined4 *)((int)param_3 + 1)) {
      uVar2 = puVar4[0x58];
      if ((uVar2 == 0) ||
         ((uint)((int)(puVar4[0x5a] - uVar2) >> 2) <= (uint)((int)(puVar4[0x59] - uVar2) >> 2))) {
        local_18 = puVar4[0x59];
        if (local_18 < uVar2) {
          FUN_004dd294();
        }
        FUN_006c7090();
      }
      else {
        puVar10 = (uint *)puVar4[0x59];
        *puVar10 = (uint)param_3;
        puVar4[0x59] = puVar10 + 1;
      }
    }
  }
  if (5 < *(int *)(local_14 + 0x20)) {
    local_8._0_1_ = 3;
    FUN_00b82530();
    local_28 = (uint *)0x0;
    local_24 = (uint *)0x0;
    local_20 = 0;
    local_8 = CONCAT31(local_8._1_3_,4);
    FUN_00b44480();
    param_3 = (undefined4 *)0x0;
    param_1 = 0;
    puVar10 = local_28;
    while (puVar10 != (uint *)0x0) {
      if ((uint)(((int)local_24 - (int)puVar10) / 0x1c) <= param_3) {
        if (puVar10 != local_24) {
          puVar10 = puVar10 + 6;
          do {
            if (0xf < *puVar10) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0();
            }
            *puVar10 = 0xf;
            puVar10[-1] = 0;
            *(undefined1 *)(puVar10 + -5) = 0;
            puVar1 = puVar10 + 1;
            puVar10 = puVar10 + 7;
          } while (puVar1 != local_24);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      if (*(int *)((int)puVar10 + param_1 + 0x14) != 0) {
        if ((puVar10 == (uint *)0x0) || ((uint)(((int)local_24 - (int)puVar10) / 0x1c) <= param_3))
        {
          FUN_004dd294();
          puVar10 = local_28;
        }
        if (*(uint *)((int)puVar10 + param_1 + 0x18) < 0x10) {
          pcVar9 = (char *)((int)puVar10 + param_1 + 4);
        }
        else {
          pcVar9 = *(char **)((int)puVar10 + param_1 + 4);
        }
        local_60 = 0xf;
        local_64 = 0;
        local_74 = local_74 & 0xffffff00;
        do {
          cVar6 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar6 != '\0');
        FUN_004096a0();
        local_8._0_1_ = 5;
        FUN_00500860();
        local_8 = CONCAT31(local_8._1_3_,4);
        puVar10 = local_28;
        if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
      }
      param_3 = (undefined4 *)((int)param_3 + 1);
      param_1 = param_1 + 0x1c;
    }
    local_28 = (uint *)0x0;
    local_24 = (uint *)0x0;
    local_20 = 0;
    local_8 = CONCAT31(local_8._1_3_,2);
  }
  if (*(int *)(local_14 + 0x20) < 10) {
    puVar4[0x5f] = 0;
  }
  else {
    FUN_00b75cd0();
  }
  FUN_005ec360();
  cVar6 = FUN_005ec040();
  if (cVar6 == '\0') {
    FUN_004095b0(local_1c,0,0xffffffff);
    FUN_00b5bc20(local_78,*param_2);
    local_8 = CONCAT31(local_8._1_3_,6);
    FUN_004095b0();
    if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  if (local_38 == (uint *)0x0) {
    local_38 = (uint *)0x0;
    local_34 = (uint *)0x0;
    local_30 = 0;
    if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    ExceptionList = local_10;
    return;
  }
  if (local_38 != local_34) {
    puVar10 = local_38 + 6;
    do {
      if (0xf < *puVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      *puVar10 = 0xf;
      puVar10[-1] = 0;
      *(undefined1 *)(puVar10 + -5) = 0;
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 7;
    } while (puVar1 != local_34);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0();
}



// --- FUN_00b7f3e0 @ 00b7f3e0 (237 bytes) ---

uint __thiscall FUN_00b7f3e0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c35ea2;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Monster.ini",0x17);
  local_8 = 0;
  uVar1 = FUN_00b7f590(param_2,local_30,param_1,FUN_00b7ea40,0);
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
    FUN_004096a0(".\\data\\Translate\\T_Monster.ini",0x1e);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b7e730,0);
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



// --- FUN_00b7f4e0 @ 00b7f4e0 (165 bytes) ---

void __fastcall FUN_00b7f4e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0xf;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0xf;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined1 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  return;
}



// --- FUN_00b7f590 @ 00b7f590 (1249 bytes) ---

undefined4
FUN_00b7f590(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0x180);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b7f4e0();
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
                  FUN_00b2a2a0();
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
      goto LAB_00b7f630;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b7f630:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b7fa90 @ 00b7fa90 (98 bytes) ---

void __thiscall FUN_00b7fa90(int param_1,int param_2)

{
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + *(int *)(param_2 + 0x20);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + *(int *)(param_2 + 0x24);
  *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + *(short *)(param_2 + 0x28);
  *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + *(short *)(param_2 + 0x2a);
  *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + *(short *)(param_2 + 0x2c);
  *(short *)(param_1 + 0x2e) = *(short *)(param_1 + 0x2e) + *(short *)(param_2 + 0x2e);
  *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + *(short *)(param_2 + 0x30);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + *(int *)(param_2 + 0x34);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + *(int *)(param_2 + 0x38);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + *(int *)(param_2 + 0x3c);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + *(int *)(param_2 + 0x40);
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + *(int *)(param_2 + 0x44);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + *(int *)(param_2 + 0x48);
  return;
}



// --- FUN_00b7fb00 @ 00b7fb00 (47 bytes) ---

bool __thiscall FUN_00b7fb00(int param_1,int param_2)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x38) < 0x10) {
    iVar1 = param_1 + 0x24;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),iVar1,*(undefined4 *)(param_1 + 0x34));
  return iVar1 == 0;
}




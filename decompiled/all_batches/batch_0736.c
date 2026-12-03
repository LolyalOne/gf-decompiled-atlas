// === GrandFantasia.exe FULL DECOMPILE batch_0736.c (funcs 29401..29440 / 52225) ===

// --- FUN_00b63440 @ 00b63440 (233 bytes) ---

uint __thiscall FUN_00b63440(undefined4 param_1,short param_2)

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
  puStack_c = &LAB_00c34d54;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Race.ini",0x14);
  local_8 = 0;
  uVar1 = FUN_00b63670((int)param_2,local_2c,param_1,FUN_00b62dc0,0);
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
    FUN_004096a0(".\\data\\Translate\\T_Race.ini",0x1b);
    local_8 = 1;
    uVar1 = FUN_00b6cca0((int)param_2,local_48,param_1,FUN_00b631c0,0);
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



// --- FUN_00b63530 @ 00b63530 (135 bytes) ---

void __fastcall FUN_00b63530(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xf;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0xf;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0xf;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0xf;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined1 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}



// --- FUN_00b635c0 @ 00b635c0 (165 bytes) ---

void __fastcall FUN_00b635c0(int param_1)

{
  int iVar1;
  undefined1 local_28 [16];
  int local_18;
  undefined4 local_14;
  undefined1 local_10;
  int local_c;
  int local_8;
  
  FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 0x18) + 4));
  *(int *)(*(int *)(param_1 + 0x18) + 4) = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(int *)(*(int *)(param_1 + 0x18) + 8) = *(int *)(param_1 + 0x18);
  local_8 = **(int **)(param_1 + 8);
  local_c = param_1 + 4;
  while( true ) {
    iVar1 = local_c;
    local_18 = *(int *)(param_1 + 8);
    if ((local_c == 0) || (local_c != param_1 + 4)) {
      FUN_004dd294();
    }
    if (local_8 == local_18) break;
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    local_14 = *(undefined4 *)(local_8 + 0xc);
    local_10 = 0;
    FUN_00b64a70(local_28,&local_14);
    FUN_00b36cd0();
  }
  return;
}



// --- FUN_00b63670 @ 00b63670 (1249 bytes) ---

undefined4
FUN_00b63670(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0xbc);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b63530();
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
                  FUN_00b29800();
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
      goto LAB_00b63710;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b63710:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b63b70 @ 00b63b70 (104 bytes) ---

bool __thiscall FUN_00b63b70(int param_1,int param_2)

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
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b63be0 @ 00b63be0 (142 bytes) ---

void FUN_00b63be0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  short *psVar1;
  undefined4 *puVar2;
  
  puVar2 = param_3;
  FUN_00b75cd0(param_3);
  *param_2 = *puVar2;
  param_3 = (undefined4 *)0x0;
  FUN_00b75cd0(&param_3);
  psVar1 = (short *)(puVar2 + 2);
  puVar2[1] = (int)param_3 + -1;
  FUN_00b3cab0(psVar1);
  *psVar1 = *psVar1 + -1;
  psVar1 = (short *)((int)puVar2 + 10);
  FUN_00b3cab0(psVar1);
  *psVar1 = *psVar1 + -1;
  psVar1 = (short *)(puVar2 + 3);
  FUN_00b3cab0(psVar1);
  *psVar1 = *psVar1 + -1;
  FUN_00b75cd0(puVar2 + 4);
  FUN_00b75cd0(puVar2 + 5);
  FUN_00b3cab0(puVar2 + 6);
  return;
}



// --- FUN_00b63c70 @ 00b63c70 (126 bytes) ---

undefined4 __thiscall FUN_00b63c70(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c34d68;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_StarReward.ini",0x1a);
  local_8 = 0;
  uVar1 = FUN_00b63d00(param_2,local_2c,param_1,FUN_00b63be0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b63d00 @ 00b63d00 (1216 bytes) ---

undefined4
FUN_00b63d00(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined1 local_e0 [12];
  undefined1 local_d4 [4];
  undefined4 local_d0;
  uint local_bc;
  undefined **local_b8 [3];
  int local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined **local_88;
  int local_84;
  code *local_80;
  undefined1 local_58 [4];
  undefined4 ***local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c;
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
  
  iVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33e31;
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
  cVar1 = (*(code *)local_88[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] Open %s is fail.";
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
      uVar8 = 0;
      local_2c = CONCAT31(local_2c._1_3_,0x2c);
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      local_30 = 1;
      iVar3 = (*local_80)(&local_88,local_24,uVar2,&local_30,1);
      local_84 = local_84 + iVar3;
      if ((local_24 == (char *)0x0) || (local_20 == local_24)) {
        FUN_004dd294();
      }
      if (*local_24 != 'V') {
        if (local_20 == local_24) {
          FUN_004dd294();
        }
        local_2c = CONCAT31(local_2c._1_3_,*local_24);
        uVar8 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d4,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar4 = param_1;
      if (iVar3 != 0) {
        uVar4 = 0x3b6;
      }
      FUN_00b3cec0(uVar4,local_28,uVar8,local_2c);
      if (0xf < local_bc) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_d0);
      }
      if (local_ac == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_a8 - local_ac >> 2;
      }
      local_40 = 0xf;
      local_44 = 0;
      local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_58);
      cVar1 = (**(code **)(*local_38 + 4))(local_58);
      if (cVar1 == '\0') {
        ppppuVar7 = (undefined4 ****)local_54[0];
        if (local_40 < 0x10) {
          ppppuVar7 = local_54;
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar6 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar5,ppppuVar7);
        if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_54[0]);
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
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
            param_3 = local_38 + 1;
            do {
              iVar6 = FUN_00401370(0x1c);
              (*(code *)param_4)(local_b8,&param_1,iVar6);
              local_34 = param_1;
              local_30 = iVar6;
              iVar3 = FUN_00b64a70(local_e0,&local_34);
              if (*(char *)(iVar3 + 8) == '\0') {
                local_3c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_38 = (int *)0x6b;
                uVar8 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_3c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar8);
                if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(iVar6);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_54[0]);
          }
          local_40 = 0xf;
          local_44 = 0;
          local_54[0] = (undefined4 ***)((uint)local_54[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_b8[0] = &PTR_FUN_00cc21ec;
          if (local_ac != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_ac);
          }
          local_ac = 0;
          local_a8 = 0;
          local_a4 = 0;
          FUN_00b82090();
          if (local_24 == (char *)0x0) {
            local_24 = (char *)0x0;
            local_20 = (char *)0x0;
            local_1c = 0;
            local_8 = 0xffffffff;
            local_88 = &PTR_FUN_00c5fa6c;
            FUN_004db3a0();
            ExceptionList = local_10;
            return 1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_24);
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(iVar6 + 0x18)) {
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
      goto LAB_00b63da0;
    }
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar5);
LAB_00b63da0:
  local_8 = 0xffffffff;
  local_88 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b641e0 @ 00b641e0 (104 bytes) ---

bool __thiscall FUN_00b641e0(int param_1,int param_2)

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
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b64250 @ 00b64250 (1059 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b64668) */

void FUN_00b64250(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 local_50 [16];
  uint *local_40;
  uint *local_3c;
  uint local_38;
  uint *local_30;
  uint *local_2c;
  undefined4 local_28;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puVar3 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34db0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *param_3;
  local_20 = param_3 + 1;
  FUN_00b82530();
  FUN_00b82530();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b82530();
  FUN_00b82530();
  FUN_00b82530();
  local_8 = 0;
  local_14 = 0;
  param_3 = (undefined4 *)0x0;
  do {
    uVar5 = local_14;
    if ((puVar3[0x28] == 0) || ((uint)((int)(puVar3[0x29] - puVar3[0x28]) / 0x30) <= local_14)) {
      FUN_004dd294();
    }
    FUN_00b82530();
    FUN_00b82530();
    if ((puVar3[0x28] == 0) || ((uint)((int)(puVar3[0x29] - puVar3[0x28]) / 0x30) <= uVar5)) {
      FUN_004dd294();
    }
    FUN_00b75cd0();
    local_40 = (uint *)0x0;
    local_3c = (uint *)0x0;
    local_38 = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00b44480();
    local_18 = 0x1c;
    for (uVar5 = 1;
        (local_40 != (uint *)0x0 && (uVar5 < (uint)(((int)local_3c - (int)local_40) / 0x1c)));
        uVar5 = uVar5 + 1) {
      local_1c = (int)local_40 + local_18;
      if ((puVar3[0x28] == 0) || ((uint)((int)(puVar3[0x29] - puVar3[0x28]) / 0x30) <= local_14)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(puVar3[0x28] + 0x24 + (int)param_3);
      if ((iVar2 == 0) ||
         ((uint)((*(int *)(puVar3[0x28] + (int)param_3 + 0x28) - iVar2) / 0x1c) <= uVar5 - 1)) {
        FUN_004dd294();
      }
      iVar2 = local_18;
      FUN_004095b0();
      local_18 = iVar2 + 0x1c;
    }
    local_8 = local_8 & 0xffffff00;
    if (local_40 != (uint *)0x0) {
      if (local_40 != local_3c) {
        puVar6 = local_40 + 6;
        do {
          if (0xf < *puVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
          *puVar6 = 0xf;
          puVar6[-1] = 0;
          *(undefined1 *)(puVar6 + -5) = 0;
          puVar1 = puVar6 + 1;
          puVar6 = puVar6 + 7;
        } while (puVar1 != local_3c);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
    local_14 = local_14 + 1;
    local_40 = (uint *)0x0;
    local_3c = (uint *)0x0;
    local_38 = 0;
    param_3 = (undefined4 *)((int)param_3 + 0x30);
  } while (param_3 < 0xf0);
  FUN_00b82530();
  local_30 = (uint *)0x0;
  local_2c = (uint *)0x0;
  local_28 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00b44480();
  for (uVar5 = 1;
      (local_30 != (uint *)0x0 && (uVar5 < (uint)(((int)local_2c - (int)local_30) / 0x1c)));
      uVar5 = uVar5 + 1) {
    if ((puVar3[0x2c] == 0) || ((uint)((int)(puVar3[0x2d] - puVar3[0x2c]) / 0x1c) <= uVar5 - 1)) {
      FUN_004dd294();
    }
    FUN_004095b0();
  }
  FUN_005ec360();
  cVar4 = FUN_005ec040();
  if (cVar4 == '\0') {
    FUN_004095b0(local_20,0,0xffffffff);
    FUN_00b5bc20(local_50,*param_2);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_004095b0();
    if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  if (local_30 != (uint *)0x0) {
    if (local_30 != local_2c) {
      puVar6 = local_30 + 6;
      do {
        if (0xf < *puVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        *puVar6 = 0xf;
        puVar6[-1] = 0;
        *(undefined1 *)(puVar6 + -5) = 0;
        puVar1 = puVar6 + 1;
        puVar6 = puVar6 + 7;
      } while (puVar1 != local_2c);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b64690 @ 00b64690 (619 bytes) ---

void FUN_00b64690(int param_1,int param_2)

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
  puStack_c = &LAB_00c34dd2;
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
    pcStack_90 = "CDynamicEventQuery Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_94 = 0xb646e6;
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
  pcStack_90 = (undefined1 *)0xb64717;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar6) {
    local_1c = (uVar6 - 1 >> 1) + 1;
    do {
      local_88 = &local_14;
      local_8c = (undefined2 *)0xb6473e;
      FUN_00b75cd0();
      local_88 = (undefined1 **)local_5c;
      local_8c = (undefined2 *)0xb64749;
      FUN_00b82530();
      local_88 = &local_14;
      local_8c = (undefined2 *)local_40;
      pcStack_90 = (undefined1 *)0xb6475b;
      piVar3 = (int *)FUN_00b4c080();
      iVar5 = *piVar3;
      local_24 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb64773;
        FUN_004dd294();
      }
      if ((iVar1 == local_24) || (local_48 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_88 = (undefined1 **)0xb647bc;
          FUN_004dd294();
        }
        if ((iVar1 != local_2c) && (local_48 == 0)) {
          if (iVar5 == 0) {
            local_88 = (undefined1 **)0xb647d8;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb647e2;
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
            local_88 = (undefined1 **)0xb6482c;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb6483c;
          pcStack_90 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
            local_8c = (undefined2 *)&UNK_00b6484f;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb64787;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb64791;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0xffffffff;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_5c;
        uStack_94 = 0xb647a4;
        FUN_004095b0();
      }
      local_34 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb64868;
        FUN_004dd294();
      }
      if (iVar1 != local_34) {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb64876;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb64880;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0x3;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_78;
        uStack_94 = 0xb64893;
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
        local_9c = 0xb648be;
        FUN_00b627d0();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_60) {
          local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          local_8c = (undefined2 *)&UNK_00b648d3;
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
  local_8c = (undefined2 *)&UNK_00b648ef;
  FUN_004013b0();
}



// --- FUN_00b64910 @ 00b64910 (237 bytes) ---

uint __thiscall FUN_00b64910(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c34dec;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_DynamicEvent.ini",0x1c);
  local_8 = 0;
  uVar1 = FUN_00b64ec0(param_2,local_30,param_1,FUN_00b64250,0);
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
    FUN_004096a0(".\\data\\Translate\\T_DynamicEvent.ini",0x23);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b64690,0);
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



// --- FUN_00b64a10 @ 00b64a10 (81 bytes) ---

undefined4 __thiscall FUN_00b64a10(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    return 0;
  }
  if (0x5555555 < param_2) {
    uVar1 = FUN_00538270();
  }
  iVar2 = FUN_00920860(param_2,uVar1);
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar2;
  *(uint *)(param_1 + 0xc) = param_2 * 0x30 + iVar2;
  return 1;
}



// --- FUN_00b64a70 @ 00b64a70 (174 bytes) ---

void __thiscall FUN_00b64a70(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < (uint)puVar4[3];
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00b64ac8;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= (uint)local_c[3]) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00b64ac8:
  piVar3 = (int *)FUN_0084c260(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00b64b20 @ 00b64b20 (122 bytes) ---

void __thiscall FUN_00b64b20(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34d80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = FUN_004fd7d0(param_2);
  if (cVar3 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    param_2 = param_2 & 0xffffff00;
    local_8 = 0;
    FUN_00500130(iVar1,uVar2,param_3,param_1,param_2,param_2);
    *(uint *)(param_1 + 8) = iVar1 + uVar2 * 0x1c;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00b64b9a @ 00b64b9a (18 bytes) ---

void Catch_All_00b64b9a(void)

{
  code *pcVar1;
  
  FUN_004fdc20();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b64bb0 @ 00b64bb0 (108 bytes) ---

int __thiscall FUN_00b64bb0(int param_1,int param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1eeb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_004095b0(param_2,0,0xffffffff);
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  FUN_00663410(param_2 + 0x20);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b64c20 @ 00b64c20 (128 bytes) ---

int __fastcall FUN_00b64c20(int param_1)

{
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c34e10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  local_18 = 0xf;
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_14 = param_1;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b64b20(8,local_30);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b64cb0 @ 00b64cb0 (91 bytes) ---

void FUN_00b64cb0(int param_1,int param_2,undefined4 param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c34e31;
  pvStack_10 = ExceptionList;
  uStack_7 = 0;
  ExceptionList = &pvStack_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      FUN_00b64bb0(param_3);
    }
    param_1 = param_1 + 0x30;
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00b64d0b @ 00b64d0b (50 bytes) ---

void Catch_All_00b64d0b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x30) {
    FUN_00b2a6e0();
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00b64d40 @ 00b64d40 (118 bytes) ---

void __thiscall FUN_00b64d40(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34e40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = FUN_00b64a10(param_2);
  if (cVar3 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    param_2 = param_2 & 0xffffff00;
    local_8 = 0;
    FUN_00b64cb0(iVar1,uVar2,param_3,param_1,param_2,param_2);
    *(uint *)(param_1 + 8) = uVar2 * 0x30 + iVar1;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00b64db6 @ 00b64db6 (18 bytes) ---

void Catch_All_00b64db6(void)

{
  code *pcVar1;
  
  FUN_00b35430();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b64dd0 @ 00b64dd0 (230 bytes) ---

undefined4 * __fastcall FUN_00b64dd0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c34ea5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[7] = 0xf;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0xe] = 0xf;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[0xf] = 0;
  param_1[0x17] = 0xf;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x1e] = 0xf;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x25] = 0xf;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  local_8 = 4;
  uStack_7 = 0;
  param_1[0x26] = 0;
  local_14 = param_1;
  uVar1 = FUN_00b64c20();
  local_8 = 5;
  FUN_00b64d40(5,uVar1);
  local_8 = 7;
  FUN_00b2a6e0();
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  _local_8 = CONCAT31(uStack_7,8);
  FUN_00b64b20(8,local_30);
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b64ec0 @ 00b64ec0 (1249 bytes) ---

undefined4
FUN_00b64ec0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0xbc);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b64dd0();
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
                  FUN_00b35480();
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
      goto LAB_00b64f60;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b64f60:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b653c0 @ 00b653c0 (201 bytes) ---

undefined4 __thiscall FUN_00b653c0(int param_1,int param_2)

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
  *(short *)(param_1 + 0x20) = (short)lVar3;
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



// --- FUN_00b65490 @ 00b65490 (138 bytes) ---

void __thiscall FUN_00b65490(int param_1,undefined4 param_2,undefined2 *param_3,undefined2 *param_4)

{
  short sVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = param_4;
  *param_4 = (short)DAT_00d57420;
  *param_3 = (short)DAT_00d57420;
  DAT_00d57420 = DAT_00d57420 + 1;
  FUN_00b82530(param_4 + 2);
  sVar1 = *(short *)(param_1 + 0x20);
  iVar4 = 0x12;
  if (sVar1 < 5) {
    if (sVar1 < 3) {
      if (1 < sVar1) {
        iVar4 = 0x13;
      }
    }
    else {
      iVar4 = 0x16;
    }
  }
  else {
    iVar4 = 0x18;
  }
  iVar3 = 0;
  if (iVar4 != 0) {
    do {
      param_4 = (undefined2 *)((uint)param_4 & 0xffffff);
      FUN_00b3c9b0((int)&param_4 + 3);
      *(bool *)((int)puVar2 + iVar3 + 0x20) = param_4._3_1_ == '\x01';
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}



// --- FUN_00b65520 @ 00b65520 (149 bytes) ---

undefined4 __thiscall
FUN_00b65520(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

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
  puStack_c = &LAB_00c34f08;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar2 = param_4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_4,(int)pcVar2 - (int)(param_4 + 1));
  local_8 = 0;
  uVar3 = FUN_00b655c0(param_2,local_2c,param_1,FUN_00b65490,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar3;
}



// --- FUN_00b655c0 @ 00b655c0 (1239 bytes) ---

undefined4 FUN_00b655c0(uint param_1,int param_2,int param_3,char *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  undefined4 uVar8;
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
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int *local_38;
  undefined2 local_34 [2];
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
    iVar6 = param_2 + 4;
  }
  else {
    iVar6 = *(int *)(param_2 + 4);
  }
  puVar5 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar5;
  FUN_004fe0f0(iVar6,0,0x8000);
  local_8 = 0;
  cVar2 = (*(code *)local_8c[1])();
  if (cVar2 == '\0') {
    if (0xf < *(uint *)(iVar4 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] Open %s is fail.";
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
      uVar8 = 0;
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
        uVar8 = 1;
      }
      local_14[0] = 0x5c;
      iVar4 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar4 = FUN_006030b0(local_d8,iVar4 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar4 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x14),"C_TextLimit.ini",0xf);
      uVar3 = param_1;
      if (iVar4 != 0) {
        uVar3 = 0x3b6;
      }
      FUN_00b3cec0(uVar3,local_28,uVar8,local_2c);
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
        ppppuVar7 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar7 = local_50;
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar5,ppppuVar7);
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
              iVar4 = FUN_00401370(0x38);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                *(undefined4 *)(iVar4 + 0x1c) = 0xf;
                *(undefined4 *)(iVar4 + 0x18) = 0;
                *(undefined1 *)(iVar4 + 8) = 0;
              }
              (*(code *)param_4)(local_bc,&param_1,iVar4);
              local_34[0] = (undefined2)param_1;
              local_30 = iVar4;
              iVar6 = FUN_00a0b550(local_e4,local_34);
              if (*(char *)(iVar6 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar8 = FUN_00403d50(param_1 & 0xffff);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar8);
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
        puVar5 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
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
      goto LAB_00b65659;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar5);
LAB_00b65659:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b65ab0 @ 00b65ab0 (183 bytes) ---

undefined4 __thiscall FUN_00b65ab0(int param_1,int param_2)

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
  *(short *)(param_1 + 0x20) = (short)lVar3;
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
          return 0;
        }
      }
    }
  }
  return 1;
}



// --- FUN_00b65b70 @ 00b65b70 (1473 bytes) ---

void __thiscall FUN_00b65b70(int param_1,undefined4 param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  
  puVar1 = param_4;
  FUN_00b3c9b0(param_4);
  *param_3 = *puVar1;
  FUN_00b75cd0(puVar1 + 4);
  FUN_00b75cd0(puVar1 + 8);
  FUN_00b75cd0(puVar1 + 0xc);
  FUN_00b75cd0(puVar1 + 0x10);
  FUN_00b75cd0(puVar1 + 0x14);
  FUN_00b75cd0(puVar1 + 0x18);
  FUN_00b75cd0(puVar1 + 0x1c);
  FUN_00b75cd0(puVar1 + 0x20);
  FUN_00b75cd0(puVar1 + 0x24);
  FUN_00b75cd0(puVar1 + 0x28);
  FUN_00b75cd0(puVar1 + 0x2c);
  FUN_00b75cd0(puVar1 + 0x30);
  FUN_00b75cd0(puVar1 + 0x34);
  FUN_00b75cd0(puVar1 + 0x38);
  FUN_00b75cd0(puVar1 + 0x3c);
  FUN_00b75cd0(puVar1 + 0x40);
  FUN_00b75cd0(puVar1 + 0x44);
  FUN_00b75cd0(puVar1 + 0x48);
  if (2 < *(short *)(param_1 + 0x20)) {
    FUN_00b3cab0(puVar1 + 0x4c);
    FUN_00b3cab0(puVar1 + 0x4e);
    FUN_00b3cab0(puVar1 + 0x50);
    FUN_00b3cab0(puVar1 + 0x52);
  }
  FUN_00b75cd0(puVar1 + 0x54);
  FUN_00b75cd0(puVar1 + 0x58);
  FUN_00b75cd0(puVar1 + 0x5c);
  FUN_00b75cd0(puVar1 + 0x60);
  FUN_00b75cd0(puVar1 + 100);
  FUN_00b75cd0(puVar1 + 0x68);
  FUN_00b75cd0(puVar1 + 0x6c);
  FUN_00b75cd0(puVar1 + 0x70);
  FUN_00b75cd0(puVar1 + 0x74);
  FUN_00b75cd0(puVar1 + 0x78);
  FUN_00b75cd0(puVar1 + 0x7c);
  FUN_00b75cd0(puVar1 + 0x80);
  FUN_00b75cd0(puVar1 + 0x84);
  FUN_00b75cd0(puVar1 + 0x88);
  FUN_00b75cd0(puVar1 + 0x8c);
  FUN_00b75cd0(puVar1 + 0x90);
  FUN_00b75cd0(puVar1 + 0x94);
  FUN_00b75cd0(puVar1 + 0x98);
  if (2 < *(short *)(param_1 + 0x20)) {
    FUN_00b3cab0(puVar1 + 0x9c);
    FUN_00b3cab0(puVar1 + 0x9e);
    FUN_00b3cab0(puVar1 + 0xa0);
    FUN_00b3cab0(puVar1 + 0xa2);
  }
  param_4 = (undefined1 *)0x0;
  FUN_006a4260(0x17,&param_4);
  if (1 < *(short *)(param_1 + 0x20)) {
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 2)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 4);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 3)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 8);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 4)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0xc);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 5)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x10);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 6)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x14);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 7)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x18);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 8)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x1c);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 9)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x20);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 10)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x24);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0xb)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x28);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0xc)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x2c);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0xd)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x30);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0xe)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x34);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0xf)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x38);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0x10)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x3c);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0x11)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x40);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0x12)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x44);
    if ((*(int *)(puVar1 + 0xa8) == 0) ||
       ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0x13)) {
      FUN_004dd294();
    }
    FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x48);
    if (2 < *(short *)(param_1 + 0x20)) {
      if ((*(int *)(puVar1 + 0xa8) == 0) ||
         ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0x14)) {
        FUN_004dd294();
      }
      FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x4c);
      if ((*(int *)(puVar1 + 0xa8) == 0) ||
         ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0x15)) {
        FUN_004dd294();
      }
      FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x50);
      if ((*(int *)(puVar1 + 0xa8) == 0) ||
         ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0x16)) {
        FUN_004dd294();
      }
      FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x54);
      if ((*(int *)(puVar1 + 0xa8) == 0) ||
         ((uint)(*(int *)(puVar1 + 0xac) - *(int *)(puVar1 + 0xa8) >> 2) < 0x17)) {
        FUN_004dd294();
      }
      FUN_00b75cd0(*(int *)(puVar1 + 0xa8) + 0x58);
    }
  }
  return;
}



// --- FUN_00b66140 @ 00b66140 (149 bytes) ---

undefined4 __thiscall
FUN_00b66140(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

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
  puStack_c = &LAB_00c34f28;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar2 = param_4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_4,(int)pcVar2 - (int)(param_4 + 1));
  local_8 = 0;
  uVar3 = FUN_00b66290(param_2,local_2c,param_1,FUN_00b65b70,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar3;
}



// --- FUN_00b661e0 @ 00b661e0 (174 bytes) ---

void __thiscall FUN_00b661e0(int param_1,int *param_2,byte *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  bVar5 = true;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar4[1];
    do {
      puVar4 = puVar2;
      bVar5 = *param_3 < *(byte *)(puVar4 + 3);
      local_8 = CONCAT31(local_8._1_3_,bVar5);
      if (bVar5) {
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)puVar4[2];
      }
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  local_10 = param_1;
  local_c = puVar4;
  if (bVar5) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      uVar6 = 1;
      goto LAB_00b66238;
    }
    FUN_00a98aa0();
  }
  uVar6 = local_8;
  if (*param_3 <= *(byte *)(local_c + 3)) {
    *param_2 = local_10;
    param_2[1] = (int)local_c;
    *(undefined1 *)(param_2 + 2) = 0;
    return;
  }
LAB_00b66238:
  piVar3 = (int *)FUN_0084c260(&local_10,uVar6,puVar4,param_3);
  iVar1 = piVar3[1];
  *param_2 = *piVar3;
  param_2[1] = iVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return;
}



// --- FUN_00b66290 @ 00b66290 (1249 bytes) ---

undefined4 FUN_00b66290(uint param_1,int param_2,int param_3,char *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 ****ppppuVar7;
  undefined4 uVar8;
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
  char *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int *local_38;
  undefined1 local_34 [4];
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
  puStack_c = &LAB_00c3498f;
  local_10 = ExceptionList;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar6 = param_2 + 4;
  }
  else {
    iVar6 = *(int *)(param_2 + 4);
  }
  puVar5 = (undefined4 *)(param_2 + 4);
  ExceptionList = &local_10;
  local_18 = puVar5;
  FUN_004fe0f0(iVar6,0,0x8000);
  local_8 = 0;
  cVar2 = (*(code *)local_8c[1])();
  if (cVar2 == '\0') {
    if (0xf < *(uint *)(iVar4 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] Open %s is fail.";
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
      uVar8 = 0;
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
        uVar8 = 1;
      }
      local_14[0] = 0x5c;
      iVar4 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar4 = FUN_006030b0(local_d8,iVar4 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar4 = FUN_00535f10(0,*(undefined4 *)(iVar4 + 0x14),"C_TextLimit.ini",0xf);
      uVar3 = param_1;
      if (iVar4 != 0) {
        uVar3 = 0x3b6;
      }
      FUN_00b3cec0(uVar3,local_28,uVar8,local_2c);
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
        ppppuVar7 = (undefined4 ****)local_50[0];
        if (local_3c < 0x10) {
          ppppuVar7 = local_50;
        }
        puVar5 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
          puVar5 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar5,ppppuVar7);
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
              iVar4 = FUN_00401370(0xb4);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                *(undefined4 *)(iVar4 + 0xa8) = 0;
                *(undefined4 *)(iVar4 + 0xac) = 0;
                *(undefined4 *)(iVar4 + 0xb0) = 0;
              }
              local_8._0_1_ = 5;
              (*(code *)param_4)(local_bc,(int)&param_1 + 3,iVar4);
              local_34[0] = param_1._3_1_;
              local_30 = iVar4;
              iVar6 = FUN_00b661e0(local_e4,local_34);
              if (*(char *)(iVar6 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar8 = FUN_00403d50(param_1 >> 0x18);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar8);
                if (iVar4 != 0) {
                  FUN_00b29690(1);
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
        puVar5 = local_18;
        if (0xf < *(uint *)(param_2 + 0x18)) {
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
      goto LAB_00b66329;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar5);
LAB_00b66329:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b667a0 @ 00b667a0 (104 bytes) ---

bool __thiscall FUN_00b667a0(int param_1,int param_2)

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
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b66810 @ 00b66810 (404 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b66810(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  short *psVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 ***pppuVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 local_48 [4];
  uint local_44;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puVar3 = param_3;
  puStack_c = &LAB_00c34f50;
  local_10 = ExceptionList;
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  local_8 = 0;
  uStack_7 = 0;
  ExceptionList = &local_10;
  FUN_00b75cd0(param_3);
  *param_2 = *puVar3;
  FUN_00b82530(puVar3 + 1);
  FUN_00b75cd0(&param_1);
  puVar3[8] = param_1;
  psVar1 = (short *)(puVar3 + 9);
  FUN_00b3cab0(psVar1);
  *psVar1 = *psVar1 + -1;
  if (*psVar1 < 0) {
    *psVar1 = 0;
  }
  pcVar2 = (char *)((int)puVar3 + 0x26);
  FUN_00b3c9b0(pcVar2);
  *pcVar2 = *pcVar2 + -1;
  iVar7 = 0;
  piVar8 = puVar3 + 0x12;
  while( true ) {
    FUN_00b82530(piVar8 + -7);
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
    _local_8 = CONCAT31(uStack_7,1);
    FUN_00b82530(local_2c);
    if (1 < local_18) {
      pppuVar4 = (undefined4 ***)local_28[0];
      if (local_14 < 0x10) {
        pppuVar4 = local_28;
      }
      lVar5 = _atol((char *)((int)pppuVar4 + 1));
      piVar8[-8] = lVar5;
    }
    FUN_00b75cd0(piVar8);
    iVar6 = *piVar8;
    *piVar8 = iVar6 * 0x3c;
    if (0 < iVar7) {
      *piVar8 = piVar8[-0xd] + iVar6 * 0x3c;
    }
    FUN_00b82350(&param_3);
    param_3 = (undefined4 *)((float)param_3 * _DAT_00c4d7f8 * _DAT_00c8e034);
    iVar6 = FUN_004dcc30();
    piVar8[1] = iVar6;
    FUN_00b75cd0(piVar8 + 2);
    FUN_00b82530(local_48);
    FUN_00b3cab0(piVar8 + 3);
    FUN_00b82350(piVar8 + 4);
    local_8 = 0;
    if (0xf < local_14) break;
    iVar7 = iVar7 + 1;
    piVar8 = piVar8 + 0xd;
    if (3 < iVar7) {
      if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_44);
      }
      ExceptionList = local_10;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28[0]);
}



// --- FUN_00b669b0 @ 00b669b0 (129 bytes) ---

bool __thiscall FUN_00b669b0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34f62;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_GrowCrop.ini",0x18);
  local_8 = 0;
  cVar1 = FUN_00b66ac0(param_2,local_2c,param_1,FUN_00b66810,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return cVar1 != '\0';
}



// --- FUN_00b66a60 @ 00b66a60 (89 bytes) ---

int __fastcall FUN_00b66a60(int param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c07dfb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  local_8 = 0;
  _eh_vector_constructor_iterator_
            ((void *)(param_1 + 0x28),0x34,4,(_func_void_void_ptr *)&LAB_00b66a40,FUN_005fa060);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b66ac0 @ 00b66ac0 (1249 bytes) ---

undefined4
FUN_00b66ac0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
                piVar6 = (int *)FUN_00b66a60();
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
                  FUN_00b292d0();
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
      goto LAB_00b66b60;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b66b60:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b66fc0 @ 00b66fc0 (35 bytes) ---

bool FUN_00b66fc0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b66ff0 @ 00b66ff0 (87 bytes) ---

void FUN_00b66ff0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00b75cd0(param_3);
  *param_2 = *param_3;
  FUN_00b82530(param_3 + 1);
  FUN_00b3cab0(param_3 + 8);
  FUN_00b3cab0((int)param_3 + 0x22);
  FUN_00b3cab0(param_3 + 9);
  FUN_00b3cab0((int)param_3 + 0x26);
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0729.c (funcs 29121..29160 / 52225) ===

// --- FUN_00b46100 @ 00b46100 (1246 bytes) ---

undefined4
FUN_00b46100(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0x58);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b460b0();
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
                  FUN_008c0c60();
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
      goto LAB_00b461a0;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b461a0:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b46600 @ 00b46600 (32 bytes) ---

undefined2 __thiscall FUN_00b46600(int param_1,ushort param_2)

{
  if (param_2 < 0xf) {
    return *(undefined2 *)(param_1 + 6 + (short)param_2 * 2);
  }
  return 0;
}



// --- FUN_00b46640 @ 00b46640 (35 bytes) ---

bool FUN_00b46640(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b46670 @ 00b46670 (71 bytes) ---

void FUN_00b46670(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_00b75cd0(param_3);
  *param_2 = *param_3;
  FUN_00b3cab0(param_3 + 1);
  iVar2 = (int)param_3 + 6;
  iVar1 = 0xf;
  do {
    FUN_00b3cab0(iVar2);
    iVar2 = iVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// --- FUN_00b466c0 @ 00b466c0 (127 bytes) ---

undefined4 __thiscall FUN_00b466c0(undefined4 param_1,short param_2)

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
  puStack_c = &LAB_00c33af8;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_ElfRacingPerform.ini",0x20);
  local_8 = 0;
  uVar1 = FUN_00b46750((int)param_2,local_2c,param_1,FUN_00b46670,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b46750 @ 00b46750 (1240 bytes) ---

undefined4 FUN_00b46750(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 ****ppppuVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  char *pcVar11;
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
    pcVar11 = "[LOST] Open %s is fail.";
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
      uVar10 = 0;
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
        uVar10 = 1;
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
      FUN_00b3cec0(uVar5,local_28,uVar10,local_2c);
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
              iVar4 = FUN_00401370(0x24);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                for (puVar9 = (undefined2 *)(iVar4 + 6); puVar9 != (undefined2 *)(iVar4 + 0x24);
                    puVar9 = puVar9 + 1) {
                  *puVar9 = 0;
                }
              }
              (*(code *)param_4)(local_bc,&param_1,iVar4);
              local_34 = param_1;
              local_30 = iVar4;
              iVar7 = FUN_00b64a70(local_e4,&local_34);
              if (*(char *)(iVar7 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar10 = FUN_00403d50(param_1);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar10);
                if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(iVar4);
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
          if (local_24 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_24);
          }
          local_24 = (char *)0x0;
          local_20 = (char *)0x0;
          local_1c = 0;
          local_8 = 0xffffffff;
          local_8c = &PTR_FUN_00c5fa6c;
          FUN_004db3a0();
          ExceptionList = local_10;
          return 1;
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
      goto LAB_00b467e9;
    }
    puVar6 = local_18;
    if (0xf < *(uint *)(iVar4 + 0x18)) {
      puVar6 = (undefined4 *)*local_18;
    }
    pcVar11 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar11,puVar6);
LAB_00b467e9:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b46c40 @ 00b46c40 (128 bytes) ---

void FUN_00b46c40(undefined2 param_1)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 1:
    uVar1 = 0x3123;
    break;
  case 2:
    uVar1 = 0x3124;
    break;
  case 3:
    uVar1 = 0x3125;
    break;
  case 4:
    uVar1 = 0x3126;
    break;
  case 5:
    uVar1 = 0x3127;
    break;
  case 6:
    uVar1 = 0x3128;
    break;
  case 7:
    uVar1 = 0x3129;
    break;
  case 8:
    uVar1 = 0x312a;
    break;
  case 9:
    uVar1 = 0x340f;
    break;
  case 10:
    uVar1 = 0x3d21;
    break;
  case 0xb:
    uVar1 = 0x3e09;
    break;
  case 0xc:
    uVar1 = 0x7db;
    break;
  default:
    goto switchD_00b46c4f_default;
  }
  uVar1 = FUN_005f96d0(uVar1);
  FUN_005000d0(uVar1);
switchD_00b46c4f_default:
  return;
}



// --- FUN_00b46cf0 @ 00b46cf0 (104 bytes) ---

bool __thiscall FUN_00b46cf0(int param_1,int param_2)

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



// --- FUN_00b46d60 @ 00b46d60 (473 bytes) ---

void FUN_00b46d60(uint param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  undefined1 local_50 [4];
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 local_40 [4];
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined1 local_30 [12];
  undefined2 local_24 [2];
  long local_20;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33b40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00c4f132,0);
  if (iVar1 != 0) {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      iVar1 = param_1 + 4;
    }
    else {
      iVar1 = *(int *)(param_1 + 4);
    }
    FUN_00b44480(iVar1,0x3a,local_50);
    param_1 = 0;
    local_14 = 0;
    while (local_4c != 0) {
      if ((uint)((local_48 - local_4c) / 0x1c) <= param_1) {
        FUN_004fd590(local_4c,local_48,local_50,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_8 = CONCAT31(local_8._1_3_,1);
      if (*(uint *)(local_14 + 0x18 + local_4c) < 0x10) {
        iVar1 = local_14 + 4 + local_4c;
      }
      else {
        iVar1 = *(int *)(local_14 + 4 + local_4c);
      }
      FUN_00b44480(iVar1,0x20,local_40);
      if ((local_3c == 0) ||
         (iVar1 = local_38 - local_3c >> 0x1f, (local_38 - local_3c) / 0x1c + iVar1 == iVar1)) {
        FUN_004dd294();
      }
      if (*(uint *)(local_3c + 0x18) < 0x10) {
        pcVar3 = (char *)(local_3c + 4);
      }
      else {
        pcVar3 = *(char **)(local_3c + 4);
      }
      lVar2 = _atol(pcVar3);
      if ((local_3c == 0) || ((uint)((local_38 - local_3c) / 0x1c) < 2)) {
        FUN_004dd294();
      }
      if (*(uint *)(local_3c + 0x34) < 0x10) {
        pcVar3 = (char *)(local_3c + 0x20);
      }
      else {
        pcVar3 = *(char **)(local_3c + 0x20);
      }
      local_20 = _atol(pcVar3);
      local_24[0] = (short)lVar2;
      FUN_006a3a70(local_30,local_24);
      local_8._0_1_ = 0;
      if (local_3c != 0) {
        FUN_004fd590(local_3c,local_38,local_40,param_1);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c);
      }
      param_1 = param_1 + 1;
      local_14 = local_14 + 0x1c;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b46f40 @ 00b46f40 (343 bytes) ---

void FUN_00b46f40(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uStack_74;
  char local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined *local_60;
  undefined4 *local_5c;
  undefined1 local_4c [4];
  undefined4 local_48;
  uint local_34;
  undefined1 local_30 [4];
  uint local_2c;
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33b5a;
  local_10 = ExceptionList;
  local_5c = param_3;
  local_60 = (undefined *)0xb46f6f;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *puVar1;
  local_60 = (undefined *)0xb46f81;
  local_5c = puVar1 + 1;
  FUN_00b82530();
  local_5c = puVar1 + 8;
  local_60 = (undefined *)0xb46f8c;
  FUN_00b3cab0();
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  local_8 = 0;
  local_5c = (undefined4 *)local_30;
  local_60 = (undefined *)0xb46fa9;
  FUN_00b82530();
  local_5c = (undefined4 *)local_30;
  local_60 = (undefined *)0xb46fb4;
  FUN_00b46d60();
  local_5c = &param_3;
  local_60 = (undefined *)0xb46fbf;
  FUN_00b75cd0();
  if (param_3 != (undefined4 *)0x0) {
    local_5c = &param_3;
    local_60 = (undefined *)0xb46fd1;
    FUN_00ba9d20();
  }
  local_5c = &param_3;
  local_60 = (undefined *)0xb46fdc;
  FUN_00b75cd0();
  if (param_3 != (undefined4 *)0x0) {
    local_5c = &param_3;
    local_60 = (undefined *)0xb46fee;
    FUN_00ba9d20();
  }
  local_5c = &param_3;
  local_60 = (undefined *)0xb46ff9;
  FUN_00b75cd0();
  if (param_3 != (undefined4 *)0x0) {
    local_5c = &param_3;
    local_60 = (undefined *)0xb4700b;
    FUN_00ba9d20();
  }
  local_5c = (undefined4 *)0xb47010;
  FUN_005ec360();
  local_5c = (undefined4 *)0x1;
  local_60 = (undefined *)0xb47017;
  cVar2 = FUN_005ec040();
  if (cVar2 == '\0') {
    param_3 = &uStack_74;
    local_5c = (undefined4 *)0xf;
    local_60 = (undefined *)0x0;
    local_70 = cVar2;
    FUN_004095b0(puVar1 + 1,0,0xffffffff);
    uStack_64 = FUN_00b5bc20(local_4c,*param_2);
    local_5c = (undefined4 *)0xffffffff;
    local_60 = (undefined *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    uStack_68 = 0xb47068;
    FUN_004095b0();
    if (0xf < local_34) {
      local_5c = (undefined4 *)local_48;
                    /* WARNING: Subroutine does not return */
      local_60 = &UNK_00b47076;
      FUN_004013b0();
    }
  }
  if (0xf < local_18) {
    local_5c = (undefined4 *)local_2c;
                    /* WARNING: Subroutine does not return */
    local_60 = &UNK_00b47087;
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b470a0 @ 00b470a0 (567 bytes) ---

void FUN_00b470a0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auStack_98 [4];
  uint local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  char *pcStack_88;
  undefined2 *local_84;
  undefined1 **local_80;
  undefined1 local_70 [4];
  undefined4 local_6c;
  uint local_58;
  undefined1 local_54 [4];
  uint local_50;
  int local_40;
  uint local_3c;
  undefined1 local_38 [12];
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
  puStack_c = &LAB_00c33b7c;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  uVar2 = uVar5 & 0x80000001;
  bVar6 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar6 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar6) {
    local_80 = (undefined1 **)0x2;
    pcStack_88 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_8c = 0xb470f6;
    ExceptionList = &local_10;
    local_84 = (undefined2 *)uVar5;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_80 = (undefined1 **)0x0;
  local_84 = (undefined2 *)&DAT_00c4f132;
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  pcStack_88 = (undefined1 *)0xb47127;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar5) {
    local_1c = (uVar5 - 1 >> 1) + 1;
    do {
      local_80 = &local_14;
      local_84 = (undefined2 *)0xb4714b;
      FUN_00b75cd0();
      local_80 = (undefined1 **)local_54;
      local_84 = (undefined2 *)0xb47156;
      FUN_00b82530();
      if (local_40 != 0) {
        local_80 = &local_14;
        local_84 = (undefined2 *)local_38;
        pcStack_88 = (undefined1 *)0xb4716f;
        piVar3 = (int *)FUN_00b4c080();
        iVar4 = *piVar3;
        iVar1 = piVar3[1];
        local_24 = *(int *)(param_2 + 4);
        if ((iVar4 == 0) || (iVar4 != param_2)) {
          local_80 = (undefined1 **)0xb4718a;
          FUN_004dd294();
        }
        if (iVar1 != local_24) {
          if (local_40 == 0) {
            if (iVar4 == 0) {
              local_80 = (undefined1 **)0xb471a4;
              FUN_004dd294();
            }
            if (iVar1 == *(int *)(iVar4 + 4)) {
              local_80 = (undefined1 **)0xb471ae;
              FUN_004dd294();
            }
            local_20 = auStack_98;
            local_80 = (undefined1 **)0xf;
            local_84 = (undefined2 *)0x0;
            local_94 = local_94 & 0xffffff00;
            FUN_004095b0(*(int *)(iVar1 + 0x10) + 4,0,0xffffffff);
            pcStack_88 = (char *)FUN_00b5bc20(local_70,local_14);
            local_80 = (undefined1 **)0xffffffff;
            local_84 = (undefined2 *)0x0;
            local_8._0_1_ = 1;
            uStack_8c = 0xb471f2;
            FUN_004095b0();
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_58) {
              local_80 = (undefined1 **)local_6c;
                    /* WARNING: Subroutine does not return */
              local_84 = (undefined2 *)&UNK_00b47204;
              FUN_004013b0();
            }
          }
          if (iVar4 == 0) {
            local_80 = (undefined1 **)0xb47210;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar4 + 4)) {
            local_80 = (undefined1 **)0xb4721a;
            FUN_004dd294();
          }
          local_80 = (undefined1 **)0xffffffff;
          local_84 = (undefined2 *)0x0;
          pcStack_88 = local_54;
          uStack_8c = 0xb4722c;
          FUN_004095b0();
        }
        local_2c = *(int *)(param_2 + 4);
        if ((iVar4 == 0) || (iVar4 != param_2)) {
          local_80 = (undefined1 **)0xb47242;
          FUN_004dd294();
        }
        if (iVar1 != local_2c) {
          if (iVar4 == 0) {
            local_80 = (undefined1 **)0xb47250;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar4 + 4)) {
            local_80 = (undefined1 **)0xb4725a;
            FUN_004dd294();
          }
          local_80 = (undefined1 **)0x3;
          local_84 = (undefined2 *)0x0;
          pcStack_88 = local_70;
          uStack_8c = 0xb4726c;
          iVar4 = FUN_006030b0();
          local_8._0_1_ = 2;
          if (*(uint *)(iVar4 + 0x18) < 0x10) {
            local_80 = (undefined1 **)(iVar4 + 4);
          }
          else {
            local_80 = *(undefined1 ***)(iVar4 + 4);
          }
          local_84 = &DAT_00c4f13c;
          pcStack_88 = local_14;
          uStack_8c = 2;
          uStack_90 = local_18;
          local_94 = 0xb47297;
          FUN_00b627d0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_58) {
            local_80 = (undefined1 **)local_6c;
                    /* WARNING: Subroutine does not return */
            local_84 = (undefined2 *)&UNK_00b472ab;
            FUN_004013b0();
          }
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_3c < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_80 = (undefined1 **)local_50;
                    /* WARNING: Subroutine does not return */
  local_84 = (undefined2 *)&UNK_00b472ca;
  FUN_004013b0();
}



// --- FUN_00b472e0 @ 00b472e0 (237 bytes) ---

uint __thiscall FUN_00b472e0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c33b96;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_PointAbility.ini",0x1c);
  local_8 = 0;
  uVar1 = FUN_00b47460(param_2,local_30,param_1,FUN_00b46f40,0);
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
    FUN_004096a0(".\\data\\Translate\\T_PointAbility.ini",0x23);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b470a0,0);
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



// --- FUN_00b473e0 @ 00b473e0 (120 bytes) ---

int __fastcall FUN_00b473e0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c33b26;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  local_8 = 1;
  iVar1 = FUN_00b28680();
  *(int *)(param_1 + 0x38) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(param_1 + 0x38) + 4) = *(int *)(param_1 + 0x38);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(int *)(*(int *)(param_1 + 0x38) + 8) = *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b47460 @ 00b47460 (1246 bytes) ---

undefined4
FUN_00b47460(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
                piVar6 = (int *)FUN_00b473e0();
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
                  FUN_00b2ae50();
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
      goto LAB_00b47500;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b47500:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b47960 @ 00b47960 (35 bytes) ---

bool FUN_00b47960(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b47990 @ 00b47990 (209 bytes) ---

void FUN_00b47990(undefined4 param_1,long *param_2,long *param_3)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c33ba8;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00b82530(local_2c);
  *param_3 = 0;
  if (local_18 != 0) {
    iVar1 = FUN_006030b0(local_48,1,0xffffffff);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      _Str = (char *)(iVar1 + 4);
    }
    else {
      _Str = *(char **)(iVar1 + 4);
    }
    lVar2 = _atol(_Str);
    *param_3 = lVar2;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
  }
  *param_2 = *param_3;
  FUN_00b82530(local_2c);
  FUN_00b82350(param_3 + 1);
  FUN_00b82350(param_3 + 2);
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_00b47a70 @ 00b47a70 (160 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b47a70(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c33bba;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_MonsterStep.ini",0x1b);
  local_8 = 0;
  uVar1 = FUN_00b47b20(param_2,local_2c,param_1,FUN_00b47990,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  _DAT_00d7cd78 = _DAT_00c92bb4;
  _DAT_00d7cd7c = _DAT_00cc30e8;
  _DAT_00d7cd74 = 0;
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b47b20 @ 00b47b20 (1216 bytes) ---

undefined4
FUN_00b47b20(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              iVar6 = FUN_00401370(0xc);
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
      goto LAB_00b47bc0;
    }
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar5);
LAB_00b47bc0:
  local_8 = 0xffffffff;
  local_88 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b48000 @ 00b48000 (35 bytes) ---

bool FUN_00b48000(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b48030 @ 00b48030 (209 bytes) ---

void FUN_00b48030(undefined4 param_1,long *param_2,long *param_3)

{
  int iVar1;
  char *_Str;
  long lVar2;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [4];
  uint local_28;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c33bd8;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00b82530(local_2c);
  *param_3 = 0;
  if (local_18 != 0) {
    iVar1 = FUN_006030b0(local_48,1,0xffffffff);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      _Str = (char *)(iVar1 + 4);
    }
    else {
      _Str = *(char **)(iVar1 + 4);
    }
    lVar2 = _atol(_Str);
    *param_3 = lVar2;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
  }
  *param_2 = *param_3;
  FUN_00b82530(local_2c);
  FUN_00b82350(param_3 + 1);
  FUN_00b82350(param_3 + 2);
  if (local_14 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_28);
}



// --- FUN_00b48110 @ 00b48110 (160 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b48110(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c33bea;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_RideStep.ini",0x18);
  local_8 = 0;
  uVar1 = FUN_00b47b20(param_2,local_2c,param_1,FUN_00b48030,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  _DAT_00d7cd84 = _DAT_00cc3108;
  _DAT_00d7cd88 = _DAT_00c92bb4;
  _DAT_00d7cd80 = 0;
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b481c0 @ 00b481c0 (16 bytes) ---

void FUN_00b481c0(void)

{
  if (DAT_00d7cd8c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(DAT_00d7cd8c);
  }
  return;
}



// --- FUN_00b481e0 @ 00b481e0 (73 bytes) ---

void FUN_00b481e0(char *param_1)

{
  char local_104 [255];
  undefined1 local_5;
  
  if (DAT_00d7cd8c != (undefined4 *)0x0) {
    local_5 = 0;
    _vsprintf_s(local_104,0x100,param_1,&stack0x00000008);
    (**(code **)*DAT_00d7cd8c)(local_104);
  }
  return;
}



// --- FUN_00b48230 @ 00b48230 (74 bytes) ---

void FUN_00b48230(char *param_1)

{
  char local_104 [255];
  undefined1 local_5;
  
  if (DAT_00d7cd8c != (int *)0x0) {
    local_5 = 0;
    _vsprintf_s(local_104,0x100,param_1,&stack0x00000008);
    (**(code **)(*DAT_00d7cd8c + 4))(local_104);
  }
  return;
}



// --- FUN_00b48280 @ 00b48280 (82 bytes) ---

void FUN_00b48280(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char local_104 [255];
  undefined1 local_5;
  
  if (DAT_00d7cd8c != (int *)0x0) {
    local_5 = 0;
    _vsprintf_s(local_104,0x100,param_3,&stack0x00000010);
    (**(code **)(*DAT_00d7cd8c + 8))(param_1,param_2,local_104);
  }
  return;
}



// --- FUN_00b482e0 @ 00b482e0 (74 bytes) ---

void FUN_00b482e0(char *param_1)

{
  char local_104 [255];
  undefined1 local_5;
  
  if (DAT_00d7cd8c != (int *)0x0) {
    local_5 = 0;
    _vsprintf_s(local_104,0x100,param_1,&stack0x00000008);
    (**(code **)(*DAT_00d7cd8c + 0xc))(local_104);
  }
  return;
}



// --- FUN_00b48330 @ 00b48330 (67 bytes) ---

void __fastcall FUN_00b48330(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  iVar1 = 3;
  do {
    iVar1 = iVar1 + -1;
    *(undefined4 *)(param_1 + 0x40 + iVar1 * 4) = 0;
  } while (-1 < iVar1);
  *(undefined4 *)(param_1 + 0xb8) = 0xf;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  return;
}



// --- FUN_00b48380 @ 00b48380 (182 bytes) ---

undefined4 __thiscall FUN_00b48380(int param_1,int param_2)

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
  *(long *)(param_1 + 0x2c) = lVar3;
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
          return 0;
        }
      }
    }
  }
  return 1;
}



// --- FUN_00b48440 @ 00b48440 (791 bytes) ---

void __thiscall
FUN_00b48440(int param_1,int param_2,short param_3,short param_4,uint param_5,byte param_6,
            uint param_7,int *param_8)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined1 local_34 [12];
  uint local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  FUN_007f2040(&local_1c,&param_2);
  iVar3 = local_1c;
  local_10 = *(int *)(param_1 + 0x24);
  if ((local_1c == 0) || (local_1c != param_1 + 0x20)) {
    FUN_004dd294();
  }
  piVar2 = param_8;
  if (local_18 != local_10) {
    local_c = (param_5 & 0xffff) + 1;
    local_8 = 1;
    if (local_c != 1) {
      param_5 = 1;
      do {
        iVar6 = local_18;
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (iVar6 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        FUN_00760230(&local_14,&param_5);
        if (local_18 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        iVar3 = local_14;
        local_20 = *(int *)(iVar6 + 0x14);
        if ((local_14 == 0) || (local_14 != iVar6 + 0x10)) {
          FUN_004dd294();
        }
        iVar6 = local_10;
        if (local_10 != local_20) {
          if (iVar3 == 0) {
            FUN_004dd294();
          }
          if (iVar6 == *(int *)(iVar3 + 4)) {
            FUN_004dd294();
          }
          piVar7 = *(int **)(iVar6 + 0x14);
          if (*(int **)(iVar6 + 0x18) < piVar7) {
            FUN_004dd294();
          }
          param_5 = 0;
          while( true ) {
            param_8 = *(int **)(iVar6 + 0x18);
            if (param_8 < *(int **)(iVar6 + 0x14)) {
              FUN_004dd294();
            }
            if (piVar7 == param_8) break;
            if (param_2 == 0x4e) {
              if (*(int **)(iVar6 + 0x18) <= piVar7) {
                FUN_004dd294();
              }
              if (param_6 <= *(byte *)(*piVar7 + 0x4d)) {
                if (*(int **)(iVar6 + 0x18) <= piVar7) {
                  FUN_004dd294();
                }
                if (*(byte *)(*piVar7 + 0x4c) <= param_6) goto LAB_00b485b5;
              }
            }
            else {
              if (param_2 == 0x4f) {
                if (*(int **)(iVar6 + 0x18) <= piVar7) {
                  FUN_004dd294();
                }
                if (0x7f < param_7) {
                  FUN_006a32c0();
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
                if ((*(uint *)(*piVar7 + 0x3c + (param_7 >> 5) * 4) & 1 << ((byte)param_7 & 0x1f))
                    == 0) goto LAB_00b4871f;
              }
LAB_00b485b5:
              if (*(int **)(iVar6 + 0x18) <= piVar7) {
                FUN_004dd294();
              }
              if (param_3 <= *(short *)(*piVar7 + 0x60)) {
                if (*(int **)(iVar6 + 0x18) <= piVar7) {
                  FUN_004dd294();
                }
                if (*(short *)(*piVar7 + 0x60) <= param_4) {
                  iVar3 = FUN_009d2a70();
                  uVar5 = param_5;
                  if (iVar3 == 0) {
                    if (*(int **)(iVar6 + 0x18) <= piVar7) {
                      FUN_004dd294();
                    }
                    FUN_0084c690(piVar7);
                  }
                  else {
                    uVar4 = FUN_009d2a70();
                    iVar6 = local_10;
                    if (uVar5 < uVar4) {
                      do {
                        iVar3 = FUN_009d2a70();
                        if (uVar5 == iVar3 - 1U) {
                          if (*(int **)(local_10 + 0x18) <= piVar7) {
                            FUN_004dd294();
                          }
                          FUN_0084c690(piVar7);
                          iVar6 = local_10;
                          break;
                        }
                        if (*(int **)(local_10 + 0x18) <= piVar7) {
                          FUN_004dd294();
                        }
                        param_8 = *(int **)*piVar7;
                        if ((piVar2[1] == 0) || ((uint)(piVar2[2] - piVar2[1] >> 2) <= uVar5)) {
                          FUN_004dd294();
                        }
                        if ((int *)**(uint **)(piVar2[1] + uVar5 * 4) < param_8) {
                          if (*(int **)(local_10 + 0x18) <= piVar7) {
                            FUN_004dd294();
                          }
                          param_8 = *(int **)*piVar7;
                          if ((piVar2[1] == 0) || ((uint)(piVar2[2] - piVar2[1] >> 2) <= uVar5 + 1))
                          {
                            FUN_004dd294();
                          }
                          uVar4 = piVar2[1];
                          if (param_8 < (int *)**(uint **)(uVar4 + 4 + uVar5 * 4)) {
                            if ((uint)piVar2[2] < uVar4) {
                              FUN_004dd294();
                            }
                            param_5 = param_5 + 1;
                            if (*(int **)(local_10 + 0x18) <= piVar7) {
                              FUN_004dd294();
                            }
                            uVar5 = uVar4 + param_5 * 4;
                            local_28 = uVar4;
                            if (((uint)piVar2[2] < uVar5) || (uVar5 < (uint)piVar2[1])) {
                              FUN_004dd294();
                            }
                            FUN_00a0b610(local_34,piVar2,uVar5,piVar7);
                            iVar6 = local_10;
                            break;
                          }
                        }
                        param_5 = param_5 + 1;
                        uVar5 = uVar5 + 1;
                        uVar4 = FUN_009d2a70();
                        iVar6 = local_10;
                      } while (uVar5 < uVar4);
                    }
                  }
                }
              }
            }
LAB_00b4871f:
            if (*(int **)(iVar6 + 0x18) <= piVar7) {
              FUN_004dd294();
            }
            piVar7 = piVar7 + 1;
          }
        }
        local_8 = local_8 + 1;
        param_5 = local_8 & 0xffff;
        iVar3 = local_1c;
      } while (param_5 != local_c);
    }
  }
  return;
}



// --- FUN_00b48760 @ 00b48760 (628 bytes) ---

void FUN_00b48760(int param_1,int param_2)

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
  puStack_c = &LAB_00c33c38;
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
    uStack_94 = 0xb487b6;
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
  pcStack_90 = (undefined1 *)0xb487e7;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar6) {
    local_1c = (uVar6 - 1 >> 1) + 1;
    do {
      local_88 = &local_14;
      local_8c = (undefined2 *)0xb4880e;
      FUN_00b75cd0();
      local_88 = (undefined1 **)local_5c;
      local_8c = (undefined2 *)0xb48819;
      FUN_00b82530();
      if (param_2 == 0) {
        local_88 = (undefined1 **)0xb48825;
        FUN_004dd294();
      }
      local_88 = &local_14;
      local_8c = (undefined2 *)local_40;
      pcStack_90 = (undefined1 *)0xb48834;
      piVar3 = (int *)FUN_00b4c080();
      iVar5 = *piVar3;
      local_24 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb4884c;
        FUN_004dd294();
      }
      if ((iVar1 == local_24) || (local_48 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_88 = (undefined1 **)0xb48895;
          FUN_004dd294();
        }
        if ((iVar1 != local_2c) && (local_48 == 0)) {
          if (iVar5 == 0) {
            local_88 = (undefined1 **)0xb488b1;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb488bb;
            FUN_004dd294();
          }
          local_20 = auStack_a0;
          local_88 = (undefined1 **)0xf;
          local_8c = (undefined2 *)0x0;
          local_9c = local_9c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x20,0,0xffffffff);
          puVar4 = (undefined1 *)FUN_00b5bc20(local_78,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb48905;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb48915;
          pcStack_90 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
            local_8c = (undefined2 *)&UNK_00b48928;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb48860;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb4886a;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0xffffffff;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_5c;
        uStack_94 = 0xb4887d;
        FUN_004095b0();
      }
      local_34 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb48941;
        FUN_004dd294();
      }
      if (iVar1 != local_34) {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb4894f;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb48959;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0x3;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_78;
        uStack_94 = 0xb4896c;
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
        local_9c = 0xb48997;
        FUN_00b627d0();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_60) {
          local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          local_8c = (undefined2 *)&UNK_00b489ac;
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
  local_8c = (undefined2 *)&UNK_00b489c8;
  FUN_004013b0();
}



// --- FUN_00b489e0 @ 00b489e0 (1540 bytes) ---

void FUN_00b489e0(uint *param_1,int *param_2,int **param_3)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iStack_b8;
  undefined1 *local_b4;
  undefined4 **ppuStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined4 **local_a4;
  uint *local_a0;
  undefined1 local_90 [4];
  uint local_8c;
  undefined4 local_7c;
  uint local_78;
  undefined1 local_74 [4];
  undefined4 local_70;
  undefined1 local_68 [4];
  int local_64;
  undefined4 local_60;
  uint local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 local_40;
  int local_3c;
  undefined4 *local_38;
  undefined1 local_30 [4];
  int *local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  piVar3 = (int *)param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33c9d;
  local_10 = ExceptionList;
  local_a0 = (uint *)param_3;
  local_a4 = (undefined4 **)0xb48a12;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  local_a0 = (uint *)(piVar3 + 1);
  *param_2 = *piVar3;
  local_a4 = (undefined4 **)0xb48a24;
  FUN_00b82530();
  local_a0 = (uint *)(piVar3 + 8);
  local_a4 = (undefined4 **)0xb48a32;
  local_18 = (int *)local_a0;
  FUN_00b82530();
  local_78 = 0xf;
  local_7c = 0;
  local_8c = local_8c & 0xffffff00;
  local_a0 = (uint *)local_90;
  local_8 = 0;
  local_a4 = (undefined4 **)0xb48a55;
  FUN_00b82530();
  local_a0 = (uint *)(piVar3 + 0xf);
  local_a4 = (undefined4 **)local_90;
  uStack_a8 = 0xb48a68;
  local_1c = (int *)local_a0;
  FUN_00b3cc40();
  local_a0 = (uint *)(piVar3 + 0x13);
  local_a4 = (undefined4 **)0xb48a76;
  FUN_00b3c9b0();
  local_a0 = (uint *)((int)piVar3 + 0x4d);
  local_a4 = (undefined4 **)0xb48a81;
  FUN_00b3c9b0();
  local_a0 = (uint *)&param_1;
  local_a4 = (undefined4 **)0xb48a8c;
  FUN_00b75cd0();
  piVar3[0x14] = (int)param_1;
  param_1 = (uint *)(piVar3 + 0x16);
  if (*(int *)(local_14 + 0x2c) < 5) {
    *param_1 = 0;
    piVar3[0x17] = 0;
    *(undefined2 *)(piVar3 + 0x18) = 0;
  }
  else {
    local_a4 = (undefined4 **)0xb48aa9;
    local_a0 = param_1;
    FUN_00b82150();
    local_a0 = (uint *)(piVar3 + 0x18);
    local_a4 = (undefined4 **)0xb48ab4;
    FUN_00b3cab0();
  }
  if (*(int *)(local_14 + 0x2c) < 3) {
    *(undefined2 *)((int)piVar3 + 0x62) = 0;
    *(undefined1 *)(piVar3 + 0x19) = 0;
    *(undefined1 *)((int)piVar3 + 0x65) = 0;
  }
  else {
    local_a0 = (uint *)((int)piVar3 + 0x62);
    local_a4 = (undefined4 **)0xb48ad3;
    FUN_00b3cab0();
    local_a0 = (uint *)(piVar3 + 0x19);
    local_a4 = (undefined4 **)0xb48ade;
    FUN_00b3c9b0();
    local_a0 = (uint *)((int)piVar3 + 0x65);
    local_a4 = (undefined4 **)0xb48ae9;
    FUN_00b3c9b0();
  }
  local_a0 = (uint *)(piVar3 + 0x1a);
  local_a4 = (undefined4 **)0xb48b00;
  FUN_00b75cd0();
  local_a0 = (uint *)(piVar3 + 0x1b);
  local_a4 = (undefined4 **)0xb48b0b;
  FUN_00b75cd0();
  local_a0 = (uint *)(piVar3 + 0x1c);
  local_a4 = (undefined4 **)0xb48b16;
  FUN_00b3cab0();
  local_a0 = (uint *)((int)piVar3 + 0x72);
  local_a4 = (undefined4 **)0xb48b21;
  FUN_00b3cab0();
  local_a0 = (uint *)(piVar3 + 0x1d);
  local_a4 = (undefined4 **)0xb48b2c;
  FUN_00b3cab0();
  local_a0 = (uint *)((int)piVar3 + 0x76);
  local_a4 = (undefined4 **)0xb48b37;
  FUN_00b3cab0();
  local_a0 = (uint *)(piVar3 + 0x1e);
  local_a4 = (undefined4 **)0xb48b42;
  FUN_00b3cab0();
  local_a0 = (uint *)(piVar3 + 0x1f);
  local_a4 = (undefined4 **)0xb48b4d;
  FUN_00b75cd0();
  local_a0 = (uint *)(piVar3 + 0x20);
  local_a4 = (undefined4 **)0xb48b5b;
  FUN_00b75cd0();
  local_a0 = (uint *)(piVar3 + 0x21);
  local_a4 = (undefined4 **)0xb48b69;
  FUN_00b75cd0();
  local_a0 = (uint *)(piVar3 + 0x22);
  local_a4 = (undefined4 **)0xb48b77;
  FUN_00b75cd0();
  local_a0 = (uint *)(piVar3 + 0x23);
  local_a4 = (undefined4 **)0xb48b85;
  FUN_00b75cd0();
  local_a0 = (uint *)(piVar3 + 0x24);
  local_a4 = (undefined4 **)0xb48b93;
  FUN_00b75cd0();
  local_a0 = (uint *)(piVar3 + 0x25);
  local_a4 = (undefined4 **)0xb48ba1;
  FUN_00b3c9b0();
  local_a0 = (uint *)((int)piVar3 + 0x95);
  local_a4 = (undefined4 **)0xb48baf;
  FUN_00b3c9b0();
  if (3 < *(int *)(local_14 + 0x2c)) {
    local_a0 = (uint *)((int)piVar3 + 0x96);
    local_a4 = (undefined4 **)0xb48bc6;
    FUN_00b3cab0();
    local_a0 = (uint *)(piVar3 + 0x26);
    local_a4 = (undefined4 **)0xb48bd4;
    FUN_00b3cab0();
    local_a0 = (uint *)((int)piVar3 + 0x9a);
    local_a4 = (undefined4 **)0xb48be2;
    FUN_00b3cab0();
    local_a0 = (uint *)(piVar3 + 0x27);
    local_a4 = (undefined4 **)0xb48bf0;
    FUN_00b3cab0();
  }
  local_a0 = (uint *)(piVar3 + 0x28);
  local_a4 = (undefined4 **)0xb48bfe;
  FUN_00b82530();
  local_a0 = (uint *)(piVar3 + 0x2f);
  local_a4 = (undefined4 **)0xb48c0c;
  FUN_00b75cd0();
  if (3 < *(int *)(local_14 + 0x2c)) {
    local_a0 = (uint *)(piVar3 + 0x30);
    local_a4 = (undefined4 **)0xb48c23;
    FUN_00b75cd0();
  }
  local_a0 = (uint *)(piVar3 + 0x31);
  local_a4 = (undefined4 **)0xb48c31;
  FUN_00b3c9b0();
  local_a0 = (uint *)((int)piVar3 + 0xc5);
  local_a4 = (undefined4 **)0xb48c3f;
  FUN_00b3c9b0();
  local_a0 = (uint *)((int)piVar3 + 0xc6);
  local_a4 = (undefined4 **)0xb48c4d;
  FUN_00b3cab0();
  local_a0 = (uint *)(piVar3 + 0x32);
  local_a4 = (undefined4 **)0xb48c5b;
  FUN_00b75cd0();
  local_a0 = (uint *)(piVar3 + 0x33);
  local_a4 = (undefined4 **)0xb48c69;
  FUN_00b3c9b0();
  local_a0 = (uint *)((int)piVar3 + 0xcd);
  local_a4 = (undefined4 **)0xb48c77;
  FUN_00b3c9b0();
  local_a0 = (uint *)0xb48c7c;
  FUN_005ec360();
  local_a0 = (uint *)0x1;
  local_a4 = (undefined4 **)0xb48c83;
  cVar4 = FUN_005ec040();
  if (cVar4 == '\0') {
    local_28 = &iStack_b8;
    local_a0 = (uint *)0xf;
    local_a4 = (undefined4 **)0x0;
    local_b4 = (undefined1 *)((uint)local_b4 & 0xffffff00);
    FUN_004095b0(local_18,0,0xffffffff);
    uStack_a8 = FUN_00b5bc20(local_74,*param_2);
    local_a0 = (uint *)0xffffffff;
    local_a4 = (undefined4 **)0x0;
    local_8._0_1_ = 1;
    piStack_ac = (int *)0xb48ccc;
    FUN_004095b0();
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_5c) {
      local_a0 = (uint *)local_70;
                    /* WARNING: Subroutine does not return */
      local_a4 = (undefined4 **)&UNK_00b48cde;
      FUN_004013b0();
    }
  }
  uVar1 = *param_1;
  if (uVar1 != 0 || param_1[1] != 0) {
    if (((uint)local_1c[1] >> 4 & 1) == 0) {
      if (((uint)local_1c[1] >> 5 & 1) == 0) {
        param_2 = (int *)(0x4f - (uint)(((uint)local_1c[1] >> 6 & 1) != 0));
      }
      else {
        param_2 = (int *)0x4d;
      }
    }
    else {
      param_2 = (int *)0x4c;
    }
    param_1 = (uint *)0x0;
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 2) == 0) {
        if ((uVar1 & 4) != 0) {
          param_1 = (uint *)0x3;
        }
      }
      else {
        param_1 = (uint *)0x2;
      }
    }
    else {
      param_1 = (uint *)&DAT_00000001;
    }
    puVar2 = param_1;
    local_a0 = (uint *)&param_2;
    local_a4 = &local_2c;
    uStack_a8 = 0xb48d78;
    FUN_007f2040();
    local_1c = *(int **)(local_14 + 0x24);
    if ((local_2c == (int *)0x0) || (local_2c != (int *)(local_14 + 0x20))) {
      local_a0 = (uint *)0xb48d8e;
      FUN_004dd294();
    }
    if (local_28 == local_1c) {
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_a0 = (uint *)&param_3;
      local_8._0_1_ = 2;
      local_a4 = (undefined4 **)0xb48db6;
      FUN_0084c690();
      local_a0 = (uint *)0xb48dbe;
      local_20 = FUN_007601f0();
      *(undefined1 *)(local_20 + 0x21) = 1;
      *(int *)(local_20 + 4) = local_20;
      *(int *)local_20 = local_20;
      *(int *)(local_20 + 8) = local_20;
      local_1c = (int *)0x0;
      param_3 = &piStack_ac;
      ppuStack_b0 = (undefined4 **)local_68;
      local_8._0_1_ = 3;
      local_b4 = (undefined1 *)0xb48dee;
      FUN_008ca7f0();
      local_b4 = local_44;
      iStack_b8 = 0xb48df8;
      ppuStack_b0 = (undefined4 **)puVar2;
      puVar5 = (undefined4 *)FUN_008caae0();
      local_58 = *puVar5;
      local_a0 = puVar5 + 1;
      local_8._0_1_ = 4;
      local_a4 = (undefined4 **)0xb48e10;
      FUN_008ca7f0();
      local_a0 = &local_58;
      local_a4 = (undefined4 **)local_30;
      local_8._0_1_ = 5;
      uStack_a8 = 0xb48e24;
      FUN_00b4d280();
      if (local_50 != 0) {
        local_a0 = (uint *)local_50;
                    /* WARNING: Subroutine does not return */
        local_a4 = (undefined4 **)&UNK_00b48e31;
        FUN_004013b0();
      }
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_8._0_1_ = 3;
      if (local_3c == 0) {
        param_3 = (int **)&uStack_a8;
        piStack_ac = &local_24;
        ppuStack_b0 = (undefined4 **)0xb48e62;
        FUN_00b49850();
        piStack_ac = param_2;
        ppuStack_b0 = (undefined4 **)local_54;
        local_b4 = (undefined1 *)0xb48e6f;
        puVar5 = (undefined4 *)FUN_00b498e0();
        local_40 = *puVar5;
        local_a0 = puVar5 + 1;
        local_8._0_1_ = 6;
        local_a4 = (undefined4 **)0xb48e87;
        FUN_00b49850();
        local_a0 = &local_40;
        local_a4 = (undefined4 **)local_30;
        local_8._0_1_ = 7;
        uStack_a8 = 0xb48e9a;
        FUN_00b49bb0();
        uStack_a8 = *local_38;
        local_a0 = local_38;
        piStack_ac = &local_3c;
        ppuStack_b0 = &local_2c;
        local_8 = CONCAT31(local_8._1_3_,6);
        local_b4 = (undefined1 *)0xb48eb5;
        local_a4 = (undefined4 **)piStack_ac;
        FUN_007606b0();
        local_a0 = local_38;
                    /* WARNING: Subroutine does not return */
        local_a4 = (undefined4 **)&UNK_00b48ebe;
        FUN_004013b0();
      }
      local_a0 = (uint *)local_3c;
                    /* WARNING: Subroutine does not return */
      local_a4 = (undefined4 **)&UNK_00b48e4e;
      FUN_004013b0();
    }
    if (local_2c == (int *)0x0) {
      local_a0 = (uint *)0xb48f3f;
      FUN_004dd294();
    }
    if (local_28 == (int *)local_2c[1]) {
      local_a0 = (uint *)0xb48f4f;
      FUN_004dd294();
    }
    piVar3 = local_28;
    local_a0 = (uint *)&param_1;
    local_a4 = &local_2c;
    piVar6 = local_28 + 4;
    uStack_a8 = 0xb48f64;
    FUN_00760230();
    local_1c = (int *)piVar3[5];
    if ((local_2c == (int *)0x0) || (local_2c != piVar6)) {
      local_a0 = (uint *)0xb48f7a;
      FUN_004dd294();
    }
    if (local_28 == local_1c) {
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_a0 = (uint *)&param_3;
      local_8._0_1_ = 8;
      local_a4 = (undefined4 **)0xb48fa2;
      FUN_0084c690();
      param_3 = &piStack_ac;
      ppuStack_b0 = (undefined4 **)local_68;
      local_b4 = (undefined1 *)0xb48fb3;
      FUN_008ca7f0();
      local_b4 = local_44;
      iStack_b8 = 0xb48fbd;
      ppuStack_b0 = (undefined4 **)puVar2;
      puVar5 = (undefined4 *)FUN_008caae0();
      local_58 = *puVar5;
      local_a0 = puVar5 + 1;
      local_8._0_1_ = 9;
      local_a4 = (undefined4 **)0xb48fd5;
      FUN_008ca7f0();
      local_a0 = &local_58;
      local_a4 = (undefined4 **)local_30;
      local_8 = CONCAT31(local_8._1_3_,10);
      uStack_a8 = 0xb48fe8;
      FUN_00b4d280();
      if (local_50 != 0) {
        local_a0 = (uint *)local_50;
                    /* WARNING: Subroutine does not return */
        local_a4 = (undefined4 **)&UNK_00b48ff5;
        FUN_004013b0();
      }
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      if (local_3c != 0) {
        local_a0 = (uint *)local_3c;
                    /* WARNING: Subroutine does not return */
        local_a4 = (undefined4 **)&UNK_00b4900e;
        FUN_004013b0();
      }
      if (local_64 != 0) {
        local_a0 = (uint *)local_64;
                    /* WARNING: Subroutine does not return */
        local_a4 = (undefined4 **)&UNK_00b4901e;
        FUN_004013b0();
      }
    }
    else {
      if (local_2c == (int *)0x0) {
        local_a0 = (uint *)0xb4902c;
        FUN_004dd294();
      }
      if (local_28 == (int *)local_2c[1]) {
        local_a0 = (uint *)0xb4903c;
        FUN_004dd294();
      }
      local_a0 = (uint *)&param_3;
      local_a4 = (undefined4 **)0xb4904b;
      FUN_0084c690();
    }
  }
  if (local_78 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_a0 = (uint *)local_8c;
                    /* WARNING: Subroutine does not return */
  local_a4 = (undefined4 **)&UNK_00b4905d;
  FUN_004013b0();
}



// --- FUN_00b49080 @ 00b49080 (237 bytes) ---

uint __thiscall FUN_00b49080(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c33cb7;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_ItemCombo.ini",0x19);
  local_8 = 0;
  uVar1 = FUN_00b492d0(param_2,local_30,param_1,FUN_00b489e0,0);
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
    FUN_004096a0(".\\data\\Translate\\T_ItemCombo.ini",0x20);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b48760,0);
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



// --- FUN_00b49180 @ 00b49180 (134 bytes) ---

undefined4 *
FUN_00b49180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33c11;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x24);
  local_8 = 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = *param_4;
    FUN_008ca7f0(param_4 + 1);
    *(undefined1 *)(puVar1 + 8) = param_5;
    *(undefined1 *)((int)puVar1 + 0x21) = 0;
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00b49206 @ 00b49206 (9 bytes) ---

void Catch_All_00b49206(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00b49220 @ 00b49220 (146 bytes) ---

undefined4 * __thiscall FUN_00b49220(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33cd0;
  local_10 = ExceptionList;
  local_18 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)param_2 + 0x21) == '\0') {
    ExceptionList = &local_10;
    puVar1 = (undefined4 *)
             FUN_00b49180(local_18,param_3,local_18,param_2 + 3,*(undefined1 *)(param_2 + 8));
    if (*(char *)((int)local_18 + 0x21) != '\0') {
      local_18 = puVar1;
    }
    local_8 = 0;
    uVar2 = FUN_00b49220(*param_2,puVar1);
    *puVar1 = uVar2;
    uVar2 = FUN_00b49220(param_2[2],puVar1);
    puVar1[2] = uVar2;
  }
  ExceptionList = local_10;
  return local_18;
}



// --- Catch_All@00b492b2 @ 00b492b2 (22 bytes) ---

void Catch_All_00b492b2(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  FUN_00866260(*(undefined4 *)(unaff_EBP + -0x14));
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b492d0 @ 00b492d0 (1235 bytes) ---

undefined4
FUN_00b492d0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              iVar6 = FUN_00401370(0xd0);
              if (iVar6 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = FUN_00b48330();
              }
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
                  FUN_00b286c0();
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
      goto LAB_00b49370;
    }
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar5);
LAB_00b49370:
  local_8 = 0xffffffff;
  local_88 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b497c0 @ 00b497c0 (129 bytes) ---

void __thiscall FUN_00b497c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar7 = FUN_00b49220(*(undefined4 *)(*(int *)(param_2 + 4) + 4),iVar2);
  *(undefined4 *)(iVar2 + 4) = uVar7;
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  piVar4 = (int *)piVar3[1];
  if (*(char *)((int)piVar4 + 0x21) == '\0') {
    cVar1 = *(char *)(*piVar4 + 0x21);
    piVar6 = (int *)*piVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar6 + 0x21);
      piVar4 = piVar6;
      piVar6 = (int *)*piVar6;
    }
    *piVar3 = (int)piVar4;
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar5 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar5 + 0x21);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar5 + 8) + 0x21);
      iVar2 = iVar5;
      iVar5 = *(int *)(iVar5 + 8);
    }
    *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    return;
  }
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  return;
}



// --- FUN_00b49850 @ 00b49850 (113 bytes) ---

int __thiscall FUN_00b49850(int param_1,undefined4 param_2)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33ce0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_007601f0();
  *(int *)(param_1 + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FUN_00b497c0(param_2);
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00b498c1 @ 00b498c1 (18 bytes) ---

void Catch_All_00b498c1(void)

{
  code *pcVar1;
  
  FUN_00760e40();
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




// === GrandFantasia.exe FULL DECOMPILE batch_0741.c (funcs 29601..29640 / 52225) ===

// --- FUN_00b75b40 @ 00b75b40 (35 bytes) ---

bool FUN_00b75b40(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc3ffc,3);
  return iVar1 == 0;
}



// --- FUN_00b75b70 @ 00b75b70 (190 bytes) ---

void FUN_00b75b70(undefined4 param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  char ****ppppcVar3;
  int iVar4;
  undefined1 local_2c [4];
  char ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_3;
  puStack_c = &LAB_00c35788;
  local_10 = ExceptionList;
  iVar4 = 0;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (char ***)((uint)local_28[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00b75cd0(param_3);
  FUN_00b82530(local_2c);
  ppppcVar3 = (char ****)local_28[0];
  if (local_14 < 0x10) {
    ppppcVar3 = local_28;
  }
  *param_2 = ((int)*(char *)((int)ppppcVar3 + 2) << 8 | (int)*(char *)((int)ppppcVar3 + 1)) << 8 |
             (int)*(char *)ppppcVar3;
  param_3 = param_3 & 0xffffff;
  *(undefined4 *)(uVar2 + 4) = 0;
  do {
    FUN_00b3c9b0((int)&param_3 + 3);
    if (param_3._3_1_ != '\0') {
      puVar1 = (uint *)(uVar2 + 4);
      *puVar1 = *puVar1 | 1 << ((byte)iVar4 & 0x1f);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0xd);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b75c40 @ 00b75c40 (126 bytes) ---

undefined4 __thiscall FUN_00b75c40(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c3579a;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Mask.ini",0x14);
  local_8 = 0;
  uVar1 = FUN_00b75dd0(param_2,local_2c,param_1,FUN_00b75b70,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b75cd0 @ 00b75cd0 (246 bytes) ---

int __thiscall FUN_00b75cd0(int param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined **local_58 [10];
  undefined1 local_30 [4];
  undefined1 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c333a8;
  local_10 = ExceptionList;
  uVar1 = *(uint *)(param_1 + 0x10);
  ExceptionList = &local_10;
  if (uVar1 < *(uint *)(param_1 + 0xc)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 0x1c) == uVar1) {
    local_18 = 0xf;
    local_1c = 0;
    local_2c = 0;
    FUN_004096a0("CInTextStream::operator >>",0x1a);
    local_8 = 0;
    FUN_0086ea70(local_30);
    local_58[0] = &PTR_FUN_00cc21f0;
    __CxxThrowException_8(local_58,&DAT_00d2e928);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  uVar2 = _strtoul((char *)**(undefined4 **)(param_1 + 0x1c),&local_14,10);
  *param_2 = uVar2;
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b75dd0 @ 00b75dd0 (1216 bytes) ---

undefined4
FUN_00b75dd0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              iVar6 = FUN_00401370(8);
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
      goto LAB_00b75e70;
    }
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar5);
LAB_00b75e70:
  local_8 = 0xffffffff;
  local_88 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b762b0 @ 00b762b0 (35 bytes) ---

bool FUN_00b762b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b762e0 @ 00b762e0 (54 bytes) ---

void FUN_00b762e0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  FUN_00b75cd0(param_3);
  *param_2 = *param_3;
  FUN_00b82350(param_3 + 1);
  FUN_00b82530(param_3 + 2);
  return;
}



// --- FUN_00b76320 @ 00b76320 (126 bytes) ---

undefined4 __thiscall FUN_00b76320(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c357b8;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Parameter.ini",0x19);
  local_8 = 0;
  uVar1 = FUN_00b763b0(param_2,local_2c,param_1,FUN_00b762e0,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b763b0 @ 00b763b0 (1236 bytes) ---

undefined4 FUN_00b763b0(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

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
              iVar4 = FUN_00401370(0x24);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                *(undefined4 *)(iVar4 + 0x20) = 0xf;
                *(undefined4 *)(iVar4 + 0x1c) = 0;
                *(undefined1 *)(iVar4 + 0xc) = 0;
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
                  FUN_00a41c50(1);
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
      goto LAB_00b76449;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar6);
LAB_00b76449:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b768a0 @ 00b768a0 (26 bytes) ---

void FUN_00b768a0(void)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x2c);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// --- FUN_00b768c0 @ 00b768c0 (200 bytes) ---

undefined4 __thiscall FUN_00b768c0(int param_1,int param_2)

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
  iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3128,3);
  if (iVar2 != 0) {
    iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc21fc,3);
    if (iVar2 != 0) {
      iVar2 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc21f8,3);
      if (iVar2 != 0) {
        cVar1 = FUN_005ebf40(param_2,&DAT_00cc3e4c);
        if (cVar1 == '\0') {
          cVar1 = FUN_005ebf40(param_2,&DAT_00cc23f0);
          if (cVar1 == '\0') {
            return 0;
          }
        }
      }
    }
  }
  return 1;
}



// --- FUN_00b76990 @ 00b76990 (1639 bytes) ---

void FUN_00b76990(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_158 [4];
  uint local_154;
  undefined1 *puStack_150;
  int local_14c;
  undefined1 *local_148;
  int *local_144;
  undefined ***local_140;
  undefined **local_e0 [13];
  undefined1 local_ac [12];
  undefined1 local_a0 [4];
  undefined4 local_9c;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_78;
  undefined4 local_68;
  uint local_64;
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c [4];
  int local_38;
  undefined1 local_34 [4];
  uint local_30;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35919;
  local_10 = ExceptionList;
  local_140 = (undefined ***)param_3;
  local_144 = (int *)0xb769c2;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *piVar3;
  local_140 = (undefined ***)(piVar3 + 1);
  local_144 = (int *)0xb769d4;
  FUN_00b82530();
  local_140 = (undefined ***)&param_3;
  local_144 = (int *)0xb769df;
  FUN_00b75cd0();
  local_140 = (undefined ***)(piVar3 + 9);
  piVar3[8] = (int)param_3;
  local_144 = (int *)0xb769f0;
  FUN_00b82530();
  local_140 = (undefined ***)(piVar3 + 0x10);
  local_144 = (int *)0xb769fb;
  FUN_00b82530();
  local_140 = (undefined ***)(piVar3 + 0x17);
  local_144 = (int *)0xb76a06;
  FUN_00b82530();
  local_140 = (undefined ***)(piVar3 + 0x1e);
  local_144 = (int *)0xb76a11;
  FUN_00b3c9b0();
  local_140 = (undefined ***)((int)piVar3 + 0x79);
  local_144 = (int *)0xb76a1c;
  FUN_00b3c9b0();
  local_140 = (undefined ***)((int)piVar3 + 0x7a);
  local_144 = (int *)0xb76a27;
  FUN_00b3c9b0();
  local_140 = (undefined ***)((int)piVar3 + 0x7b);
  local_144 = (int *)0xb76a32;
  FUN_00b3c9b0();
  local_140 = (undefined ***)(piVar3 + 0x1f);
  local_144 = (int *)0xb76a3d;
  FUN_00b3cab0();
  local_140 = (undefined ***)((int)piVar3 + 0x7e);
  local_144 = (int *)0xb76a48;
  FUN_00b3cab0();
  local_140 = (undefined ***)(piVar3 + 0x20);
  local_144 = (int *)0xb76a56;
  FUN_00b3cab0();
  local_140 = (undefined ***)((int)piVar3 + 0x82);
  local_144 = (int *)0xb76a64;
  FUN_00b3cab0();
  local_140 = (undefined ***)(piVar3 + 0x21);
  local_144 = (int *)0xb76a72;
  FUN_00b82530();
  local_140 = (undefined ***)(piVar3 + 0x28);
  local_144 = (int *)0xb76a80;
  FUN_00b82530();
  local_140 = (undefined ***)(piVar3 + 0x2f);
  local_144 = (int *)0xb76a8e;
  FUN_00b82530();
  local_140 = (undefined ***)(piVar3 + 0x36);
  local_144 = (int *)0xb76a9c;
  FUN_00b82530();
  local_140 = (undefined ***)(piVar3 + 0x59);
  local_144 = (int *)0xb76aaa;
  FUN_00b3cab0();
  local_140 = (undefined ***)((int)piVar3 + 0x166);
  local_144 = (int *)0xb76ab8;
  FUN_00b3cab0();
  local_140 = (undefined ***)(piVar3 + 0x5a);
  local_144 = (int *)0xb76ac6;
  FUN_00b3cab0();
  local_140 = (undefined ***)((int)piVar3 + 0x16a);
  local_144 = (int *)0xb76ad4;
  FUN_00b3cab0();
  local_140 = (undefined ***)(piVar3 + 0x5b);
  local_144 = (int *)0xb76ae2;
  FUN_00b3c9b0();
  local_140 = (undefined ***)((int)piVar3 + 0x16d);
  local_144 = (int *)0xb76af0;
  FUN_00b3c9b0();
  local_140 = (undefined ***)((int)piVar3 + 0x16e);
  local_144 = (int *)0xb76afe;
  FUN_00b3c9b0();
  local_140 = (undefined ***)((int)piVar3 + 0x16f);
  local_144 = (int *)0xb76b0c;
  FUN_00b3c9b0();
  local_140 = (undefined ***)(piVar3 + 0x3d);
  local_144 = (int *)0xb76b1a;
  FUN_00b82530();
  local_140 = (undefined ***)(piVar3 + 0x44);
  local_144 = (int *)0xb76b28;
  FUN_00b82530();
  local_140 = (undefined ***)(piVar3 + 0x4b);
  local_144 = (int *)0xb76b36;
  FUN_00b82530();
  local_140 = (undefined ***)(piVar3 + 0x52);
  local_144 = (int *)0xb76b44;
  FUN_00b82530();
  local_140 = (undefined ***)(piVar3 + 0x5c);
  local_144 = (int *)0xb76b52;
  FUN_00b82350();
  local_140 = (undefined ***)(piVar3 + 0x5d);
  local_144 = (int *)0xb76b60;
  FUN_00b82350();
  local_140 = (undefined ***)&param_3;
  local_144 = (int *)0xb76b6b;
  FUN_00b75cd0();
  local_140 = (undefined ***)(piVar3 + 0x5f);
  piVar3[0x5e] = (int)param_3;
  local_144 = (int *)0xb76b82;
  FUN_00b3c9b0();
  local_140 = (undefined ***)&param_3;
  local_144 = (int *)0xb76b8d;
  FUN_00b75cd0();
  if (param_3 == (int *)0x0) {
    piVar3[0x60] = piVar3[0x60] | 1;
  }
  else {
    piVar3[0x60] = piVar3[0x60] & 0xfffffffe;
  }
  local_140 = (undefined ***)&param_3;
  local_144 = (int *)0xb76bb4;
  FUN_00b75cd0();
  if (param_3 == (int *)0x0) {
    piVar3[0x60] = piVar3[0x60] & 0xfffffffd;
  }
  else {
    piVar3[0x60] = piVar3[0x60] | 2;
  }
  local_140 = (undefined ***)&param_3;
  local_144 = (int *)0xb76bd9;
  FUN_00b75cd0();
  if (param_3 == (int *)0x0) {
    piVar3[0x60] = piVar3[0x60] & 0xfffffffb;
  }
  else {
    piVar3[0x60] = piVar3[0x60] | 4;
  }
  if (*(int *)(local_14 + 0x20) < 8) {
    piVar3[99] = 0;
    piVar3[0x62] = 0;
    piVar3[0x61] = 0;
  }
  else {
    local_140 = (undefined ***)(piVar3 + 0x61);
    local_144 = (int *)0xb76c0a;
    FUN_00b75cd0();
    local_140 = (undefined ***)(piVar3 + 0x62);
    local_144 = (int *)0xb76c18;
    FUN_00b75cd0();
    local_140 = (undefined ***)(piVar3 + 99);
    local_144 = (int *)0xb76c26;
    FUN_00b75cd0();
  }
  local_140 = (undefined ***)0xb76c45;
  FUN_005fe780();
  local_40 = 0xf;
  local_44 = 0;
  local_54 = local_54 & 0xffffff00;
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  param_1 = 9;
  do {
    local_140 = (undefined ***)local_34;
    local_144 = (int *)0xb76c7b;
    FUN_00b82530();
    local_140 = (undefined ***)local_58;
    local_144 = (int *)0xb76c86;
    FUN_00b82530();
    if (local_20 == 0) {
      local_140 = (undefined ***)0x0;
      local_144 = (int *)0xb76da4;
      FUN_00ab49c0();
    }
    else {
      local_140 = (undefined ***)0x1;
      local_144 = (int *)0x1;
      local_148 = local_34;
      local_14c = 0xb76ca2;
      FUN_00b50830();
      local_140 = (undefined ***)local_60;
      local_8 = CONCAT31(local_8._1_3_,2);
      local_144 = (int *)0xb76cb5;
      FUN_00b77f20();
      local_140 = (undefined ***)0xffffffff;
      local_144 = (int *)0x1;
      local_148 = (undefined1 *)0xb76cc4;
      FUN_00b78080();
      local_140 = (undefined ***)local_5c;
      local_144 = (int *)0xb76cd3;
      FUN_00b77f20();
      local_148 = (undefined1 *)piVar3[0x65];
      local_144 = *(int **)((int)local_148 + 4);
      local_140 = (undefined ***)local_60;
      local_14c = 0xb76cf2;
      local_38 = (int)local_148;
      param_3 = (int *)FUN_00b77d60();
      local_140 = (undefined ***)0x1;
      local_144 = (int *)0xb76cfe;
      FUN_00b77b60();
      *(int **)(local_38 + 4) = param_3;
      **(int **)((int)param_3 + 4) = (int)param_3;
      local_18 = piVar3[0x6d];
      local_140 = (undefined ***)0x1;
      piVar1 = piVar3 + 0x6b;
      param_3 = &local_14c;
      piVar6 = &local_14c;
      if ((uint)piVar3[0x6e] < local_18) {
        puStack_150 = (undefined1 *)0xb76d2f;
        FUN_004dd294();
        piVar6 = param_3;
      }
      param_3 = piVar6;
      local_14c = 0;
      local_144 = (int *)0x0;
      piVar6 = &local_14c;
      local_148 = (undefined1 *)local_18;
      if (piVar1 == (int *)0x0) {
        puStack_150 = (undefined1 *)0xb76d4d;
        FUN_004dd294();
        piVar6 = param_3;
      }
      *piVar6 = (int)piVar1;
      puStack_150 = (undefined1 *)*piVar1;
      if (puStack_150 != (undefined1 *)0x0) {
        local_154 = 0xb76d5e;
        FUN_005fa240();
      }
      puStack_150 = local_ac;
      local_154 = 0xb76d6c;
      FUN_00aaefc0();
      local_8._0_1_ = 1;
      local_140 = (undefined ***)0xb76d7b;
      FUN_00b4eac0();
      local_140 = local_e0;
      local_e0[0] = std::ios_base::vftable;
      local_144 = (int *)0xb76d91;
      FUN_00a31fe1();
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  local_140 = (undefined ***)(piVar3 + 0x67);
  local_144 = (int *)0xb76dbc;
  FUN_00b75cd0();
  if (*(int *)(local_14 + 0x20) < 5) {
    piVar3[0x68] = 0;
  }
  else {
    local_140 = (undefined ***)(piVar3 + 0x68);
    local_144 = (int *)0xb76dd3;
    FUN_00b75cd0();
  }
  if (*(int *)(local_14 + 0x20) < 6) {
    piVar3[0x69] = 0;
  }
  else {
    local_140 = (undefined ***)(piVar3 + 0x69);
    local_144 = (int *)0xb76df2;
    FUN_00b75cd0();
  }
  if (6 < *(int *)(local_14 + 0x20)) {
    local_140 = (undefined ***)(piVar3 + 0x6a);
    local_144 = (int *)0xb76e11;
    FUN_00b75cd0();
  }
  local_140 = (undefined ***)piVar3[0x6b];
  if (local_140 != (undefined ***)0x9) {
    local_144 = (int *)0xcc4054;
    local_148 = (undefined1 *)0xb76e27;
    FUN_00b481e0();
  }
  local_140 = (undefined ***)0xb76e2f;
  FUN_005ec360();
  local_140 = (undefined ***)0x1;
  local_144 = (int *)0xb76e36;
  cVar4 = FUN_005ec040();
  if (cVar4 == '\0') {
    param_3 = (int *)auStack_158;
    local_140 = (undefined ***)0xf;
    local_144 = (int *)0x0;
    local_154 = local_154 & 0xffffff00;
    FUN_004095b0(piVar3 + 1,0,0xffffffff);
    local_148 = (undefined1 *)FUN_00b5bc20(local_a0,*param_2);
    local_140 = (undefined ***)0xffffffff;
    local_144 = (int *)0x0;
    local_8._0_1_ = 3;
    local_14c = 0xb76e86;
    FUN_004095b0();
    local_8._0_1_ = 1;
    if (0xf < local_88) {
      local_140 = (undefined ***)local_9c;
                    /* WARNING: Subroutine does not return */
      local_144 = (int *)&UNK_00b76e9f;
      FUN_004013b0();
    }
    param_3 = (int *)0x0;
    if (piVar3[0x66] != 0) {
      do {
        local_64 = 0xf;
        local_68 = 0;
        local_78 = local_78 & 0xffffff00;
        piVar1 = *(int **)piVar3[0x65];
        local_8 = CONCAT31(local_8._1_3_,4);
        if (piVar1 == (int *)piVar3[0x65]) {
          local_140 = (undefined ***)0xb76ee0;
          FUN_004dd294();
        }
        local_84 = piVar1[2];
        local_80 = piVar1[3];
        if (piVar1 == (int *)piVar3[0x65]) {
          local_140 = (undefined ***)0xb76ef6;
          FUN_004dd294();
        }
        local_140 = (undefined ***)0xf;
        local_144 = (int *)0x0;
        local_154 = local_154 & 0xffffff00;
        FUN_004095b0(piVar1 + 4,0,0xffffffff);
        local_148 = (undefined1 *)FUN_00b5bc20(local_a0,*param_2);
        local_140 = (undefined ***)0xffffffff;
        local_144 = (int *)0x0;
        local_8._0_1_ = 5;
        local_14c = 0xb76f43;
        FUN_004095b0();
        local_8._0_1_ = 4;
        if (0xf < local_88) {
          local_140 = (undefined ***)local_9c;
                    /* WARNING: Subroutine does not return */
          local_144 = (int *)&UNK_00b76f5c;
          FUN_004013b0();
        }
        local_140 = *(undefined ****)piVar3[0x65];
        local_148 = local_3c;
        local_14c = 0xb76f71;
        local_144 = piVar3 + 100;
        FUN_00b77cd0();
        uVar2 = piVar3[0x65];
        local_144 = *(int **)(uVar2 + 4);
        local_140 = (undefined ***)&local_84;
        local_14c = 0xb76f84;
        local_148 = (undefined1 *)uVar2;
        iVar5 = FUN_00b77d60();
        local_140 = (undefined ***)0x1;
        local_144 = (int *)0xb76f90;
        FUN_00b77b60();
        *(int *)(uVar2 + 4) = iVar5;
        **(int **)(iVar5 + 4) = iVar5;
        local_8._0_1_ = 1;
        if (0xf < local_64) {
          local_140 = (undefined ***)local_78;
                    /* WARNING: Subroutine does not return */
          local_144 = (int *)&UNK_00b76fae;
          FUN_004013b0();
        }
        param_3 = (int *)((int)param_3 + 1);
      } while (param_3 < (int *)piVar3[0x66]);
    }
  }
  if (0xf < local_1c) {
    local_140 = (undefined ***)local_30;
                    /* WARNING: Subroutine does not return */
    local_144 = (int *)&UNK_00b76fdb;
    FUN_004013b0();
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30 = local_30 & 0xffffff00;
  if (0xf < local_40) {
    local_140 = (undefined ***)local_54;
                    /* WARNING: Subroutine does not return */
    local_144 = (int *)&UNK_00b76ffa;
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b77010 @ 00b77010 (1910 bytes) ---

void FUN_00b77010(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint *puVar10;
  undefined4 uStack_14c;
  uint local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  char *pcStack_13c;
  undefined1 local_118 [24];
  uint local_100;
  undefined1 local_f4 [8];
  undefined1 local_ec [12];
  int local_e0;
  int local_d8;
  int local_d0;
  int local_cc;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 local_bc [4];
  uint local_b8;
  undefined4 local_a8;
  uint local_a4;
  uint local_9c;
  undefined4 local_8c;
  uint local_88;
  undefined1 local_84 [4];
  uint local_80;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  uint local_64;
  int local_54;
  uint local_50;
  int local_48;
  int local_44;
  int local_40;
  uint *local_3c;
  uint *local_38;
  int local_34;
  uint *local_2c;
  uint *local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  uint *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3596c;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  local_44 = iVar9;
  if (iVar9 % 0xb != 0) {
    pcStack_13c = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_140 = 0xb77069;
    ExceptionList = &local_10;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_50 = 0xf;
  local_54 = 0;
  local_64 = local_64 & 0xffffff00;
  pcStack_13c = (char *)0xb7709b;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  local_40 = 0;
  if (0 < iVar9) {
    do {
      FUN_00b75cd0();
      FUN_00b82530();
      if (param_2 == 0) {
        FUN_004dd294();
      }
      pcStack_13c = (undefined1 *)0xb770e7;
      piVar5 = (int *)FUN_00b4c080();
      iVar9 = *piVar5;
      iVar2 = piVar5[1];
      local_e0 = *(int *)(param_2 + 4);
      local_cc = iVar9;
      if ((iVar9 == 0) || (iVar9 != param_2)) {
        FUN_004dd294();
      }
      if ((iVar2 == local_e0) || (local_54 == 0)) {
        local_d8 = *(int *)(param_2 + 4);
        if ((iVar9 == 0) || (iVar9 != param_2)) {
          FUN_004dd294();
        }
        if ((iVar2 != local_d8) && (local_54 == 0)) {
          if (iVar9 == 0) {
            FUN_004dd294();
          }
          if (iVar2 == *(int *)(iVar9 + 4)) {
            FUN_004dd294();
          }
          local_18 = &uStack_14c;
          local_148 = local_148 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar2 + 0x10) + 4,0,0xffffffff);
          puVar6 = (undefined1 *)FUN_00b5bc20(local_84,local_1c);
          local_8 = CONCAT31(local_8._1_3_,1);
          if (iVar2 == *(int *)(iVar9 + 4)) {
            FUN_004dd294();
          }
          uStack_140 = 0xb771d6;
          pcStack_13c = puVar6;
          FUN_004095b0();
          if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar9 == 0) {
          FUN_004dd294();
        }
        if (iVar2 == *(int *)(iVar9 + 4)) {
          FUN_004dd294();
        }
        pcStack_13c = local_68;
        uStack_140 = 0xb7713c;
        FUN_004095b0();
      }
      local_a4 = 0xf;
      local_a8 = 0;
      local_b8 = local_b8 & 0xffffff00;
      local_2c = (uint *)0x0;
      local_28 = (uint *)0x0;
      local_24 = 0;
      local_8 = CONCAT31(local_8._1_3_,3);
      local_14 = 0;
      do {
        FUN_00b82530();
        iVar7 = *(int *)(param_2 + 4);
        if ((iVar9 == 0) || (iVar9 != param_2)) {
          FUN_004dd294();
        }
        if (iVar2 != iVar7) {
          if (iVar9 == 0) {
            FUN_004dd294();
          }
          if (iVar2 == *(int *)(iVar9 + 4)) {
            FUN_004dd294();
          }
          if (*(int *)(*(int *)(iVar2 + 0x10) + 0x198) != 0) {
            if (iVar2 == *(int *)(iVar9 + 4)) {
              FUN_004dd294();
            }
            iVar7 = *(int *)(iVar2 + 0x10);
            local_48 = **(int **)(iVar7 + 0x194);
            if (local_48 == *(int *)(iVar7 + 0x194)) {
              FUN_004dd294();
            }
            local_c4 = *(undefined4 *)(local_48 + 8);
            local_c0 = *(undefined4 *)(local_48 + 0xc);
            if (local_54 == 0) {
              if (local_54 == 0) {
                if (iVar2 == *(int *)(iVar9 + 4)) {
                  FUN_004dd294();
                }
                pcStack_13c = (undefined1 *)0xb77355;
                FUN_00b77c60();
                cVar4 = FUN_005fa790();
                if (cVar4 == '\x01') {
                  local_18 = &uStack_14c;
                  local_148 = local_148 & 0xffffff00;
                  FUN_004095b0(local_bc,0,0xffffffff);
                  pcStack_13c = (char *)FUN_00b5bc20(local_84,local_1c);
                  local_8._0_1_ = 4;
                  uStack_140 = 0xb773b2;
                  FUN_004095b0();
                  local_8 = CONCAT31(local_8._1_3_,3);
                  if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0();
                  }
                  if (iVar2 == *(int *)(iVar9 + 4)) {
                    FUN_004dd294();
                  }
                  pcStack_13c = local_f4;
                  uStack_140 = 0xb773f1;
                  FUN_00b77cd0();
                  if (iVar2 == *(int *)(iVar9 + 4)) {
                    FUN_004dd294();
                  }
                  puVar6 = *(undefined1 **)(*(int *)(iVar2 + 0x10) + 0x194);
                  uStack_140 = 0xb7741d;
                  pcStack_13c = puVar6;
                  local_18 = (uint *)FUN_00b77d60();
                  FUN_00b77b60();
                  *(uint **)(puVar6 + 4) = local_18;
                  **(uint **)((int)local_18 + 4) = (uint)local_18;
                  iVar9 = local_cc;
                  goto LAB_00b7745f;
                }
              }
              if (local_48 == *(int *)(iVar7 + 0x194)) {
                FUN_004dd294();
              }
              pcStack_13c = (char *)(local_48 + 0x10);
              uStack_140 = 0xb7745f;
              FUN_004095b0();
            }
            else {
              pcStack_13c = local_68;
              uStack_140 = 0xb772b5;
              FUN_004095b0();
              if (iVar2 == *(int *)(iVar9 + 4)) {
                FUN_004dd294();
              }
              pcStack_13c = local_ec;
              uStack_140 = 0xb772de;
              FUN_00b77cd0();
              if (iVar2 == *(int *)(iVar9 + 4)) {
                FUN_004dd294();
              }
              puVar6 = *(undefined1 **)(*(int *)(iVar2 + 0x10) + 0x194);
              uStack_140 = 0xb7730a;
              pcStack_13c = puVar6;
              local_18 = (uint *)FUN_00b77d60();
              FUN_00b77b60();
              *(uint **)(puVar6 + 4) = local_18;
              **(uint **)((int)local_18 + 4) = (uint)local_18;
              iVar9 = local_cc;
            }
          }
        }
LAB_00b7745f:
        iVar7 = *(int *)(param_2 + 4);
        if ((iVar9 == 0) || (iVar9 != param_2)) {
          FUN_004dd294();
        }
        if (iVar2 != iVar7) {
          if (iVar9 == 0) {
            FUN_004dd294();
          }
          if (iVar2 == *(int *)(iVar9 + 4)) {
            FUN_004dd294();
          }
          iVar7 = *(int *)(iVar2 + 0x10);
          if (*(uint *)(iVar7 + 0x1ac) <= local_14) {
            FUN_00b77af0();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          local_18 = *(uint **)(iVar7 + 0x1b4);
          if (*(uint **)(iVar7 + 0x1b8) < local_18) {
            FUN_004dd294();
          }
          local_38 = local_18;
          local_34 = 0;
          local_3c = (uint *)(iVar7 + 0x1ac);
          FUN_005fa240();
          puVar10 = local_3c;
          if (local_3c == (uint *)0x0) {
            FUN_004dd294();
            FUN_004dd294();
LAB_00b774e6:
            FUN_004dd294();
          }
          else if (local_38 == (uint *)0x0) goto LAB_00b774e6;
          local_18 = (uint *)puVar10[2];
          if ((undefined1 *)puVar10[3] < local_18) {
            FUN_004dd294();
          }
          if (*puVar10 <= (uint)(((int)local_38 - (int)local_18 >> 2) * 0x20 + local_34)) {
            FUN_004dd294();
          }
          if ((*local_38 & 1 << ((byte)local_34 & 0x1f)) != 0) {
            FUN_00500860();
          }
        }
        local_14 = local_14 + 1;
      } while ((int)local_14 < 9);
      local_88 = 0xf;
      local_8c = 0;
      local_9c = local_9c & 0xffffff00;
      pcStack_13c = (char *)0xb77571;
      FUN_004096a0();
      local_8 = CONCAT31(local_8._1_3_,5);
      for (local_14 = 0;
          (local_2c != (uint *)0x0 && (local_14 < (uint)(((int)local_28 - (int)local_2c) / 0x1c)));
          local_14 = local_14 + 1) {
        iVar7 = FUN_008384f0();
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          pcVar8 = (char *)(iVar7 + 4);
        }
        else {
          pcVar8 = *(char **)(iVar7 + 4);
        }
        pcStack_13c = (char *)0xb775c1;
        pcVar8 = _strstr(pcVar8,"Er:");
        if (pcVar8 != (char *)0x0) {
          pcStack_13c = (char *)0xb775da;
          FUN_004096a0();
        }
      }
      local_d0 = *(int *)(param_2 + 4);
      if ((iVar9 == 0) || (iVar9 != param_2)) {
        FUN_004dd294();
      }
      if (iVar2 != local_d0) {
        pcStack_13c = local_118;
        uStack_140 = 0xb7761e;
        FUN_006030b0();
        local_8 = CONCAT31(local_8._1_3_,6);
        if (iVar9 == 0) {
          FUN_004dd294();
        }
        if (iVar2 == *(int *)(iVar9 + 4)) {
          FUN_004dd294();
        }
        pcStack_13c = local_84;
        uStack_140 = 0xb7764a;
        FUN_006030b0();
        local_8 = CONCAT31(local_8._1_3_,7);
        pcStack_13c = "%s, %s";
        uStack_140 = local_1c;
        uStack_144 = 0xb;
        local_148 = local_20;
        uStack_14c = 0xb77683;
        FUN_00b627d0();
        if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
        local_6c = 0xf;
        local_70 = 0;
        local_80 = local_80 & 0xffffff00;
        if (0xf < local_100) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0();
        }
      }
      if (0xf < local_88) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      local_88 = 0xf;
      local_8c = 0;
      local_9c = local_9c & 0xffffff00;
      if (local_2c != (uint *)0x0) {
        if (local_2c != local_28) {
          puVar10 = local_2c + 6;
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
          } while (puVar1 != local_28);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      local_2c = (uint *)0x0;
      local_28 = (uint *)0x0;
      local_24 = 0;
      local_8 = local_8 & 0xffffff00;
      if (0xf < local_a4) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      local_40 = local_40 + 0xb;
    } while (local_40 < local_44);
  }
  if (0xf < local_50) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b777b0 @ 00b777b0 (810 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __thiscall FUN_00b777b0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_50 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35991;
  local_10 = ExceptionList;
  local_38 = 0xf;
  local_3c = 0;
  local_4c = local_4c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Node.ini",0x14);
  local_8 = 0;
  local_11 = FUN_00b781d0(param_2,local_50,param_1,FUN_00b76990,0);
  local_8 = 0xffffffff;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c);
  }
  if (local_11 == '\0') {
    cVar1 = '\0';
  }
  else {
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    FUN_004096a0(".\\data\\Translate\\T_Node.ini",0x1b);
    local_8 = 1;
    cVar1 = FUN_00b6cca0(param_2,local_34,param_1,FUN_00b77010,0);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    if (cVar1 != '\0') {
      local_18 = FUN_00401370(0x1c0);
      local_8 = 2;
      if (local_18 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)FUN_00b77df0();
      }
      local_8 = 0xffffffff;
      *(undefined4 **)(param_1 + 0x10) = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0xffffffff;
        FUN_004096a0(&DAT_00cc40d4,4);
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20) = 1;
        FUN_004096a0(&DAT_00cc40d4,4);
        FUN_004096a0(&DAT_00cc40d4,4);
        FUN_004096a0(&DAT_00cc40d4,4);
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x78) = 4;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x79) = 6;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x7a) = 0x12;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x7b) = 0x14;
        *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x7c) = 0xffff;
        *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x7e) = 0xffff;
        *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x80) = 0xffff;
        *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x82) = 0xffff;
        FUN_004096a0(&DAT_00c4f132,0);
        FUN_004096a0(&DAT_00c4f132,0);
        FUN_004096a0(&DAT_00c4f132,0);
        FUN_004096a0(&DAT_00c4f132,0);
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x170) = _DAT_00c8bde8;
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x174) = _DAT_00c92eb4;
        *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x164) = 0xffff;
        *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x166) = 0xffff;
        *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x168) = 0xffff;
        *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x16a) = 0xffff;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x16c) = 100;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x16d) = 100;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x16e) = 100;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x16f) = 100;
        FUN_004096a0("sc_te_S011_skybox",0x11);
        FUN_004096a0("sc_te_S011_skybox_morn",0x16);
        FUN_004096a0("sc_te_S011_skybox_night",0x17);
        FUN_004096a0("sc_te_S011_skybox_sunset",0x18);
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x178) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x17c) = 0x32;
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x19c) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1a0) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1a4) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1a8) = 0xffffffff;
      }
      ExceptionList = local_10;
      return cVar1;
    }
  }
  ExceptionList = local_10;
  return cVar1;
}



// --- FUN_00b77af0 @ 00b77af0 (101 bytes) ---

void FUN_00b77af0(void)

{
  code *pcVar1;
  undefined **local_54 [10];
  undefined1 local_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c16c58;
  pvStack_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = 0;
  ExceptionList = &pvStack_10;
  FUN_004096a0("invalid vector<bool> subscript",0x1e);
  local_8 = 0;
  FUN_004097a0(local_2c);
  local_54[0] = std::out_of_range::vftable;
  __CxxThrowException_8(local_54,&DAT_00cdbb2c);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// --- FUN_00b77b60 @ 00b77b60 (140 bytes) ---

void __thiscall FUN_00b77b60(int param_1,uint param_2)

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
  if (0x71c71c7U - iVar1 < param_2) {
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



// --- FUN_00b77bf0 @ 00b77bf0 (106 bytes) ---

void FUN_00b77bf0(undefined4 *param_1,undefined4 *param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c05121;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_10;
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[8] = 0xf;
    param_1[7] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    FUN_004095b0(param_2 + 2,0,0xffffffff);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b77c60 @ 00b77c60 (110 bytes) ---

int * __thiscall FUN_00b77c60(uint *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_1c [12];
  uint *local_10;
  uint local_c;
  undefined4 local_8;
  
  if (*param_1 <= param_3) {
    FUN_00b77af0();
  }
  uVar1 = param_1[2];
  if (param_1[3] < uVar1) {
    FUN_004dd294();
  }
  local_8 = 0;
  local_10 = param_1;
  local_c = uVar1;
  piVar5 = (int *)FUN_005fa8f0(local_1c,param_3);
  iVar4 = *piVar5;
  iVar2 = piVar5[1];
  iVar3 = piVar5[2];
  *param_2 = 0;
  param_2[1] = iVar2;
  param_2[2] = iVar3;
  if (iVar4 == 0) {
    FUN_004dd294();
  }
  *param_2 = *piVar5;
  return param_2;
}



// --- FUN_00b77cd0 @ 00b77cd0 (126 bytes) ---

void __thiscall FUN_00b77cd0(int param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    FUN_004dd294();
  }
  if (param_4 == *(int **)(param_3 + 4)) {
    FUN_004dd294();
  }
  iVar1 = *param_4;
  if (param_4 != *(int **)(param_1 + 4)) {
    *(int *)param_4[1] = iVar1;
    *(int *)(*param_4 + 4) = param_4[1];
    if (0xf < (uint)param_4[10]) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_4[5]);
    }
    param_4[10] = 0xf;
    param_4[9] = 0;
    *(undefined1 *)(param_4 + 5) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_4);
  }
  *param_2 = param_3;
  param_2[1] = iVar1;
  return;
}



// --- FUN_00b77d60 @ 00b77d60 (113 bytes) ---

undefined4 * FUN_00b77d60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c357d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x2c);
  local_8 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  FUN_00b77bf0(puVar1 + 2,param_3);
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@00b77dd1 @ 00b77dd1 (9 bytes) ---

void Catch_All_00b77dd1(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00b77df0 @ 00b77df0 (295 bytes) ---

int __fastcall FUN_00b77df0(int param_1)

{
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3588a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0xf;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0xf;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0xf;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0xf;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0xf;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0xf;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0xf;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined1 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0xf;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined1 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0xf;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined1 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0xf;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined1 *)(param_1 + 0x14c) = 0;
  local_8 = 0xb;
  *(undefined4 *)(param_1 + 0x180) = 0;
  uVar1 = FUN_00b768a0();
  *(undefined4 *)(param_1 + 0x194) = uVar1;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b77f20 @ 00b77f20 (285 bytes) ---

int * __thiscall FUN_00b77f20(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 local_2c;
  int *local_28;
  char local_24;
  undefined1 local_20 [4];
  uint local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c358b0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb4;
  local_1c = 0;
  ExceptionList = &local_10;
  local_18 = param_1;
  FUN_009bda80(param_1,0);
  local_8 = 0;
  if (local_24 != '\0') {
    uVar2 = FUN_0086c840(local_20);
    local_8._0_1_ = 1;
    piVar3 = (int *)FUN_00b4f240(uVar2);
    FUN_0086c7c0();
    iVar1 = *(int *)(*(int *)(*param_1 + 4) + 0x28 + (int)param_1);
    local_38 = CONCAT31(local_38._1_3_,iVar1 == 0);
    local_2c = CONCAT31(local_2c._1_3_,1);
    local_8 = CONCAT31(local_8._1_3_,2);
    (**(code **)(*piVar3 + 0x10))
              (local_40,0,iVar1,local_38,0,0,local_2c,*(int *)(*param_1 + 4) + (int)param_1,
               &local_1c,param_2);
  }
  local_8 = 0;
  if (local_1c != 0) {
    uVar4 = *(uint *)((int)param_1 + *(int *)(*param_1 + 4) + 8) | local_1c;
    if (*(int *)((int)param_1 + *(int *)(*param_1 + 4) + 0x28) == 0) {
      uVar4 = uVar4 | 4;
    }
    FUN_0086f100(uVar4,0);
  }
  local_8 = 0xffffffff;
  if (*(int *)(*(int *)(*local_28 + 4) + 0x28 + (int)local_28) != 0) {
    FUN_00a32055();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00b7803d @ 00b7803d (59 bytes) ---

undefined * Catch_All_00b7803d(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x14);
  iVar2 = *(int *)(*piVar1 + 4);
  uVar5 = *(uint *)((int)piVar1 + iVar2 + 8) & 0x17 | 4;
  *(uint *)((int)piVar1 + iVar2 + 8) = uVar5;
  if ((*(uint *)((int)piVar1 + iVar2 + 0xc) & uVar5) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    return &DAT_00b7806e;
  }
  __CxxThrowException_8(0,0);
  pcVar3 = (code *)swi(3);
  puVar4 = (undefined *)(*pcVar3)();
  return puVar4;
}



// --- FUN_00b78080 @ 00b78080 (257 bytes) ---

int * __thiscall FUN_00b78080(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  int *local_24;
  char local_20;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c358c8;
  local_10 = ExceptionList;
  local_18 = 0;
  ExceptionList = &local_10;
  param_1[1] = 0;
  FUN_009bda80(param_1,1);
  if ((local_20 != '\0') && (0 < param_2)) {
    local_8 = 1;
    do {
      if ((param_2 != 0x7fffffff) && (param_2 = param_2 + -1, param_2 < 0)) break;
      piVar1 = *(int **)(*(int *)(*param_1 + 4) + 0x28 + (int)param_1);
      if ((*(int *)piVar1[8] == 0) || (piVar2 = (int *)piVar1[0xc], *piVar2 < 1)) {
        uVar4 = (**(code **)(*piVar1 + 0x14))();
      }
      else {
        *piVar2 = *piVar2 + -1;
        pbVar3 = *(byte **)piVar1[8];
        *(byte **)piVar1[8] = pbVar3 + 1;
        uVar4 = (uint)*pbVar3;
      }
      if (uVar4 == 0xffffffff) {
        local_18 = 1;
        break;
      }
      param_1[1] = param_1[1] + 1;
    } while (uVar4 != param_3);
  }
  local_8 = 0;
  if (local_18 != 0) {
    local_18 = *(uint *)((int)param_1 + *(int *)(*param_1 + 4) + 8) | local_18;
    if (*(int *)((int)param_1 + *(int *)(*param_1 + 4) + 0x28) == 0) {
      local_18 = local_18 | 4;
    }
    FUN_0086f100(local_18,0);
  }
  local_8 = 0xffffffff;
  if (*(int *)(*(int *)(*local_24 + 4) + 0x28 + (int)local_24) != 0) {
    FUN_00a32055();
  }
  ExceptionList = local_10;
  return param_1;
}



// --- Catch_All@00b78181 @ 00b78181 (59 bytes) ---

undefined * Catch_All_00b78181(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  uint uVar5;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + -0x18);
  iVar2 = *(int *)(*piVar1 + 4);
  uVar5 = *(uint *)((int)piVar1 + iVar2 + 8) & 0x17 | 4;
  *(uint *)((int)piVar1 + iVar2 + 8) = uVar5;
  if ((*(uint *)((int)piVar1 + iVar2 + 0xc) & uVar5) == 0) {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    return &DAT_00b781b2;
  }
  __CxxThrowException_8(0,0);
  pcVar3 = (code *)swi(3);
  puVar4 = (undefined *)(*pcVar3)();
  return puVar4;
}



// --- FUN_00b781d0 @ 00b781d0 (1249 bytes) ---

undefined4
FUN_00b781d0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0x1c0);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b77df0();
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
                  FUN_00b2aa80();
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
      goto LAB_00b78270;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b78270:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b786d0 @ 00b786d0 (140 bytes) ---

undefined4 __thiscall FUN_00b786d0(int param_1,int param_2)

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
  if (iVar1 != 0) {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00b78760 @ 00b78760 (141 bytes) ---

void __thiscall FUN_00b78760(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int local_c;
  short local_8 [2];
  
  puVar1 = param_4;
  FUN_00b75cd0(param_4);
  *param_3 = *puVar1;
  FUN_00b75cd0(&param_4);
  puVar1[1] = param_4;
  iVar2 = 0x1e;
  if (1 < *(int *)(param_1 + 0x20)) {
    iVar2 = 0x3c;
  }
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    FUN_00b75cd0(&local_c);
    FUN_00b82630(1);
    FUN_00b3cab0(local_8);
    if ((local_c != 0) && (local_8[0] != 0)) {
      FUN_00b78910(&local_c);
    }
  }
  return;
}



// --- FUN_00b787f0 @ 00b787f0 (126 bytes) ---

undefined4 __thiscall FUN_00b787f0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c359a8;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Store.ini",0x15);
  local_8 = 0;
  uVar1 = FUN_00b78990(param_2,local_2c,param_1,FUN_00b78760,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b78880 @ 00b78880 (137 bytes) ---

void __thiscall FUN_00b78880(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 3 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 3;
  }
  FUN_009f0620(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 8;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00b78910 @ 00b78910 (127 bytes) ---

void __thiscall FUN_00b78910(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 3) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 3))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_0070b660(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 8;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00b78880(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00b78990 @ 00b78990 (1236 bytes) ---

undefined4 FUN_00b78990(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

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
  puStack_c = &LAB_00c3498f;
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
              iVar4 = FUN_00401370(0x18);
              if (iVar4 == 0) {
                iVar4 = 0;
              }
              else {
                *(undefined4 *)(iVar4 + 0xc) = 0;
                *(undefined4 *)(iVar4 + 0x10) = 0;
                *(undefined4 *)(iVar4 + 0x14) = 0;
              }
              local_8._0_1_ = 5;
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
                  FUN_00b29d70(1);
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
      goto LAB_00b78a29;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar6);
LAB_00b78a29:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b78e80 @ 00b78e80 (164 bytes) ---

undefined4 __thiscall FUN_00b78e80(int param_1,int param_2)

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
      iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3128,3);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_00b78f30 @ 00b78f30 (760 bytes) ---

void FUN_00b78f30(int param_1,int param_2)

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
  puStack_c = &LAB_00c35a20;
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
    uStack_94 = 0xb78f86;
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
  pcStack_90 = (undefined1 *)0xb78fb7;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar7) {
    local_1c = (uVar7 - 1 >> 1) + 1;
    do {
      local_88 = &local_14;
      local_8c = (undefined2 *)0xb78fde;
      FUN_00b75cd0();
      local_88 = (undefined1 **)local_5c;
      local_8c = (undefined2 *)0xb78fe9;
      FUN_00b82530();
      if (param_2 == 0) {
        local_88 = (undefined1 **)0xb78ff5;
        FUN_004dd294();
      }
      local_88 = &local_14;
      local_8c = (undefined2 *)local_40;
      pcStack_90 = (undefined1 *)0xb79004;
      piVar3 = (int *)FUN_00b4c080();
      iVar6 = *piVar3;
      local_24 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar6 == 0) || (iVar6 != param_2)) {
        local_88 = (undefined1 **)0xb7901c;
        FUN_004dd294();
      }
      if ((iVar1 == local_24) || (local_48 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar6 == 0) || (iVar6 != param_2)) {
          local_88 = (undefined1 **)0xb790e9;
          FUN_004dd294();
        }
        if ((iVar1 != local_2c) && (local_48 == 0)) {
          if (iVar6 == 0) {
            local_88 = (undefined1 **)0xb79105;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_88 = (undefined1 **)0xb7910f;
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
            local_88 = (undefined1 **)0xb79159;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb79169;
          pcStack_90 = puVar5;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
            goto LAB_00b79177;
          }
        }
      }
      else {
        if (iVar6 == 0) {
          local_88 = (undefined1 **)0xb79038;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar6 + 4)) {
          local_88 = (undefined1 **)0xb79042;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0xffffffff;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_5c;
        uStack_94 = 0xb79055;
        FUN_004095b0();
        local_88 = (undefined1 **)0x1;
        local_8c = (undefined2 *)0xffffffff;
        pcStack_90 = "\n";
        uStack_94 = 0xb79066;
        iVar4 = FUN_0060ecb0();
        if (iVar4 == -1) {
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_88 = (undefined1 **)0xb790be;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          pcStack_90 = local_5c;
          uStack_94 = 0xb790d1;
          FUN_004095b0();
        }
        else {
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)(iVar4 + 1);
          pcStack_90 = local_78;
          uStack_94 = 0xb7907d;
          puVar5 = (undefined1 *)FUN_006030b0();
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_88 = (undefined1 **)0xb7908d;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb7909d;
          pcStack_90 = puVar5;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
LAB_00b79177:
                    /* WARNING: Subroutine does not return */
            local_8c = (undefined2 *)&UNK_00b7917c;
            FUN_004013b0();
          }
        }
      }
      local_34 = *(int *)(param_2 + 4);
      if ((iVar6 == 0) || (iVar6 != param_2)) {
        local_88 = (undefined1 **)0xb79195;
        FUN_004dd294();
      }
      if (iVar1 != local_34) {
        if (iVar6 == 0) {
          local_88 = (undefined1 **)0xb791a3;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar6 + 4)) {
          local_88 = (undefined1 **)0xb791ad;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0x3;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_78;
        uStack_94 = 0xb791c0;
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
        local_9c = 0xb791eb;
        FUN_00b627d0();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_60) {
          local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          local_8c = (undefined2 *)&UNK_00b79200;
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
  local_8c = (undefined2 *)&UNK_00b7921c;
  FUN_004013b0();
}



// --- FUN_00b79240 @ 00b79240 (671 bytes) ---

void FUN_00b79240(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 *****pppppuVar5;
  long lVar6;
  undefined1 local_78 [24];
  uint local_60;
  undefined4 ****local_58 [4];
  uint local_48;
  uint local_44;
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar3 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35a4a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b79660();
  FUN_00b75cd0();
  *param_2 = *param_3;
  local_44 = 0xf;
  local_48 = 0;
  local_58[0] = (undefined4 ****)((uint)local_58[0] & 0xffffff00);
  local_8 = 0;
  FUN_00b82530();
  if (1 < local_48) {
    pppppuVar5 = (undefined4 *****)local_58[0];
    if (local_44 < 0x10) {
      pppppuVar5 = local_58;
    }
    lVar6 = _atol((char *)((int)pppppuVar5 + 1));
    param_3[1] = lVar6;
  }
  puVar1 = param_3 + 2;
  FUN_00b82530();
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00b44480();
  if ((local_20 != 0) &&
     (puVar2 = (undefined4 *)((local_1c - local_20) / 0x1c), puVar2 != (undefined4 *)0x0)) {
    param_3 = (undefined4 *)((int)puVar2 - 1);
    if (puVar2 <= param_3) {
      FUN_004dd294();
    }
    FUN_004095b0();
  }
  FUN_00b3cab0();
  FUN_00b75cd0();
  puVar3[0x10] = param_3;
  FUN_00b75cd0();
  FUN_00b75cd0();
  FUN_00b3c9b0();
  FUN_00b82530();
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  local_8 = CONCAT31(local_8._1_3_,2);
  param_3 = (undefined4 *)0x8;
  do {
    FUN_00b82530();
    FUN_00500860();
    param_3 = (undefined4 *)((int)param_3 + -1);
  } while (param_3 != (undefined4 *)0x0);
  puVar3[0x20] = 0;
  if (2 < *(int *)(local_14 + 0x20)) {
    FUN_00b75cd0();
  }
  if (3 < *(int *)(local_14 + 0x20)) {
    FUN_00b75cd0();
  }
  FUN_00b82530();
  FUN_005ec360();
  cVar4 = FUN_005ec040();
  if (cVar4 == '\0') {
    FUN_004095b0(puVar1,0,0xffffffff);
    FUN_00b5bc20(local_78,*param_2);
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_004095b0();
    if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0();
    }
  }
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  if (local_20 != 0) {
    FUN_004fd590();
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b794f0 @ 00b794f0 (237 bytes) ---

uint __thiscall FUN_00b794f0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c35a64;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Npc.ini",0x13);
  local_8 = 0;
  uVar1 = FUN_00b797a0(param_2,local_30,param_1,FUN_00b79240,0);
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
    FUN_004096a0(".\\data\\Translate\\T_Npc.ini",0x1a);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b78f30,0);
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



// --- FUN_00b795f0 @ 00b795f0 (102 bytes) ---

void __fastcall FUN_00b795f0(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0xf;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0xf;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}



// --- FUN_00b79660 @ 00b79660 (285 bytes) ---

void __thiscall FUN_00b79660(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c359f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0x9249249 < param_2) {
    ExceptionList = &local_10;
    FUN_00a14310();
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 != 0) {
    uVar2 = (int)(*(int *)(param_1 + 0xc) - uVar2) / 0x1c;
  }
  if (uVar2 < param_2) {
    iVar3 = FUN_004fb540(param_2,0);
    uVar2 = *(uint *)(param_1 + 8);
    local_8 = 0;
    if (uVar2 < *(uint *)(param_1 + 4)) {
      FUN_004dd294();
    }
    uVar1 = *(uint *)(param_1 + 4);
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    local_1c = local_1c & 0xffffff00;
    FUN_005001e0(uVar1,uVar2,iVar3,param_1,param_2,local_1c);
    if (*(int *)(param_1 + 4) != 0) {
      FUN_004fd590(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_2);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(*(undefined4 *)(param_1 + 4));
    }
    *(uint *)(param_1 + 0xc) = iVar3 + param_2 * 0x1c;
    *(int *)(param_1 + 8) = iVar3;
    *(int *)(param_1 + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00b79780 @ 00b79780 (9 bytes) ---

void Catch_All_00b79780(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}




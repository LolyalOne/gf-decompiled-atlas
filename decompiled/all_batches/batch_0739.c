// === GrandFantasia.exe FULL DECOMPILE batch_0739.c (funcs 29521..29560 / 52225) ===

// --- FUN_00b6fb80 @ 00b6fb80 (136 bytes) ---

int __fastcall FUN_00b6fb80(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3548b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  local_8 = 0;
  iVar1 = FUN_00bb6da0();
  *(int *)(param_1 + 0x48) = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(int *)(*(int *)(param_1 + 0x48) + 4) = *(int *)(param_1 + 0x48);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(int *)(*(int *)(param_1 + 0x48) + 8) = *(int *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0xf;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0xf;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b6fc10 @ 00b6fc10 (1249 bytes) ---

undefined4
FUN_00b6fc10(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0x88);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b6fb80();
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
                  FUN_00b34720();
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
      goto LAB_00b6fcb0;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b6fcb0:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b70110 @ 00b70110 (35 bytes) ---

bool FUN_00b70110(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b70140 @ 00b70140 (986 bytes) ---

void FUN_00b70140(int param_1,int param_2)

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
  puStack_c = &LAB_00c354eb;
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
    uStack_c0 = 0xb70196;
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
  pcStack_bc = (char *)0xb701c7;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < iVar5) {
    local_1c = (iVar5 - 1U) / 3 + 1;
    do {
      local_b4 = (char *)&local_14;
      local_b8 = (undefined1 *)0xb701f4;
      FUN_00b75cd0();
      local_b4 = local_38;
      local_b8 = (undefined1 *)0xb701ff;
      FUN_00b82530();
      if (param_2 == 0) {
        local_b4 = (char *)0xb7020b;
        FUN_004dd294();
      }
      local_b4 = (char *)&local_14;
      local_b8 = local_88;
      pcStack_bc = (char *)0xb7021d;
      piVar2 = (int *)FUN_00b4c080();
      iVar5 = *piVar2;
      iVar1 = piVar2[1];
      local_74 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb70235;
        FUN_004dd294();
      }
      if ((iVar1 == local_74) || (local_24 == 0)) {
        local_7c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (char *)0xb7027e;
          FUN_004dd294();
        }
        if ((iVar1 != local_7c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (char *)0xb7029a;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb702a4;
            FUN_004dd294();
          }
          local_3c = (undefined1 *)&uStack_cc;
          local_b4 = (char *)0xf;
          local_b8 = (undefined1 *)0x0;
          local_c8 = local_c8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x3c,0,0xffffffff);
          pcVar3 = (char *)FUN_00b5bc20(local_58,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb702ee;
            FUN_004dd294();
          }
          local_b4 = (char *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb702fe;
          pcStack_bc = pcVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b70311;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb70249;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb70253;
          FUN_004dd294();
        }
        local_b4 = (char *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_38;
        uStack_c0 = 0xb70266;
        FUN_004095b0();
      }
      local_b4 = local_38;
      local_b8 = (undefined1 *)0xb70323;
      FUN_00b82530();
      local_5c = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb70336;
        FUN_004dd294();
      }
      if ((iVar1 == local_5c) || (local_24 == 0)) {
        local_6c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (char *)0xb7037f;
          FUN_004dd294();
        }
        if ((iVar1 != local_6c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (char *)0xb7039b;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb703a5;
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
            local_b4 = (char *)0xb703ef;
            FUN_004dd294();
          }
          local_b4 = (char *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb703ff;
          pcStack_bc = pcVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b70412;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb7034a;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb70354;
          FUN_004dd294();
        }
        local_b4 = (char *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_38;
        uStack_c0 = 0xb70367;
        FUN_004095b0();
      }
      local_64 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb7042b;
        FUN_004dd294();
      }
      if (iVar1 != local_64) {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb7043d;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb70447;
          FUN_004dd294();
        }
        local_b4 = (char *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_a4;
        uStack_c0 = 0xb7045d;
        iVar4 = FUN_006030b0();
        local_8._0_1_ = 3;
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = "j\x03j";
          FUN_004dd294();
        }
        local_b4 = (char *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_58;
        uStack_c0 = 0xb70480;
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
        uStack_cc = 0xb704b9;
        FUN_00b627d0();
        if (0xf < local_40) {
          local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b704ca;
          FUN_004013b0();
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_8c) {
          local_b4 = (char *)local_a0;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b704f7;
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
  local_b8 = &UNK_00b70513;
  FUN_004013b0();
}



// --- FUN_00b70530 @ 00b70530 (768 bytes) ---

void FUN_00b70530(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uStack_d4;
  undefined1 local_d0;
  undefined4 uStack_c8;
  undefined2 *puStack_c4;
  undefined1 *local_c0;
  int *local_bc;
  undefined1 local_ac [12];
  undefined1 local_a0 [8];
  undefined4 local_98;
  uint local_84;
  undefined1 *local_80;
  int local_7c;
  undefined1 local_78 [4];
  uint local_74;
  undefined4 local_64;
  uint local_60;
  int local_5c;
  undefined1 local_58 [4];
  undefined2 local_54 [4];
  uint local_4c;
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35528;
  local_10 = ExceptionList;
  local_bc = param_3;
  local_c0 = (undefined1 *)0xb70562;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  local_bc = (int *)&param_3;
  *param_2 = *puVar1;
  local_c0 = (undefined1 *)0xb70574;
  FUN_00b75cd0();
  local_bc = puVar1 + 2;
  puVar1[1] = param_3;
  local_c0 = (undefined1 *)0xb70585;
  FUN_00b3c9b0();
  local_bc = (int *)((int)puVar1 + 9);
  local_c0 = (undefined1 *)0xb70590;
  FUN_00b3c9b0();
  local_bc = (int *)((int)puVar1 + 10);
  local_c0 = (undefined1 *)0xb7059b;
  FUN_00b3c9b0();
  local_bc = puVar1 + 3;
  local_c0 = (undefined1 *)0xb705a6;
  FUN_00b75cd0();
  local_bc = puVar1 + 4;
  local_c0 = (undefined1 *)0xb705b1;
  FUN_00b75cd0();
  local_bc = puVar1 + 5;
  local_c0 = (undefined1 *)0xb705bc;
  FUN_00b75cd0();
  local_bc = puVar1 + 6;
  local_c0 = (undefined1 *)0xb705c7;
  FUN_00b75cd0();
  local_bc = (int *)&param_3;
  local_c0 = (undefined1 *)0xb705d2;
  FUN_00b75cd0();
  puVar1[7] = param_3;
  local_60 = 0xf;
  local_64 = 0;
  local_74 = local_74 & 0xffffff00;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  param_1 = 3;
  do {
    local_bc = &local_7c;
    local_c0 = (undefined1 *)0xb705fc;
    FUN_00b75cd0();
    local_bc = (int *)local_78;
    local_c0 = (undefined1 *)0xb70607;
    FUN_00b82530();
    local_bc = &local_5c;
    local_c0 = (undefined1 *)0xb70612;
    FUN_00b75cd0();
    local_bc = (int *)local_58;
    local_c0 = (undefined1 *)0xb7061d;
    FUN_00b3c9b0();
    if ((local_7c != 0) && (local_5c != 0)) {
      local_bc = &local_7c;
      local_c0 = (undefined1 *)0xb70633;
      FUN_00b71270();
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  param_1 = 0;
  local_14 = 8;
  do {
    local_bc = (int *)&param_3;
    local_c0 = (undefined1 *)0xb7064e;
    FUN_00b75cd0();
    param_1 = param_1 + (int)param_3;
    local_1c = 0xf;
    local_20 = 0;
    local_30 = local_30 & 0xffffff00;
    local_bc = (int *)local_34;
    local_8._0_1_ = 1;
    local_c0 = (undefined1 *)0xb70670;
    FUN_00b82530();
    if (param_3 != (undefined4 *)0x0) {
      local_80 = (undefined1 *)&uStack_d4;
      local_bc = (int *)0xf;
      local_c0 = (undefined1 *)0x0;
      local_d0 = 0;
      FUN_004095b0(local_34,0,0xffffffff);
      puStack_c4 = (undefined2 *)FUN_007f7ec0(local_a0,param_1);
      local_54[0] = *puStack_c4;
      local_bc = (int *)0xffffffff;
      puStack_c4 = puStack_c4 + 2;
      local_c0 = (undefined1 *)0x0;
      local_8._0_1_ = 2;
      local_38 = 0xf;
      local_3c = 0;
      local_4c = local_4c & 0xffffff00;
      uStack_c8 = 0xb706d4;
      FUN_004095b0();
      local_bc = (int *)local_54;
      local_c0 = local_ac;
      local_8._0_1_ = 3;
      puStack_c4 = (undefined2 *)0xb706eb;
      FUN_005fd1c0();
      if (0xf < local_38) {
        local_bc = (int *)local_4c;
                    /* WARNING: Subroutine does not return */
        local_c0 = &UNK_00b706fa;
        FUN_004013b0();
      }
      local_38 = 0xf;
      local_3c = 0;
      local_4c = local_4c & 0xffffff00;
      if (0xf < local_84) {
        local_bc = (int *)local_98;
                    /* WARNING: Subroutine does not return */
        local_c0 = &UNK_00b7071c;
        FUN_004013b0();
      }
    }
    local_8._0_1_ = 0;
    if (0xf < local_1c) {
      local_bc = (int *)local_30;
                    /* WARNING: Subroutine does not return */
      local_c0 = &UNK_00b70731;
      FUN_004013b0();
    }
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  param_3 = puVar1 + 0xf;
  local_c0 = (undefined1 *)0xb7074c;
  local_bc = param_3;
  FUN_00b82530();
  local_c0 = (undefined1 *)0xb70757;
  local_bc = puVar1 + 0x16;
  FUN_00b82530();
  local_bc = (int *)0xb7075c;
  FUN_005ec360();
  local_bc = (int *)0x1;
  local_c0 = (undefined1 *)0xb70763;
  cVar2 = FUN_005ec040();
  if (cVar2 == '\0') {
    local_bc = (int *)0xf;
    local_c0 = (undefined1 *)0x0;
    local_d0 = 0;
    FUN_004095b0(param_3,0,0xffffffff);
    puStack_c4 = (undefined2 *)FUN_00b5bc20(local_34,*param_2);
    local_bc = (int *)0xffffffff;
    local_c0 = (undefined1 *)0x0;
    local_8._0_1_ = 4;
    uStack_c8 = 0xb707b0;
    FUN_004095b0();
    local_8._0_1_ = 0;
    if (0xf < local_1c) {
      local_bc = (int *)local_30;
                    /* WARNING: Subroutine does not return */
      local_c0 = &UNK_00b707c6;
      FUN_004013b0();
    }
    param_3 = &uStack_d4;
    local_bc = (int *)0xf;
    local_c0 = (undefined1 *)0x0;
    local_d0 = 0;
    FUN_004095b0(puVar1 + 0x16,0,0xffffffff);
    puStack_c4 = (undefined2 *)FUN_00b5bc20(local_34,*param_2);
    local_bc = (int *)0xffffffff;
    local_c0 = (undefined1 *)0x0;
    local_8._0_1_ = 5;
    uStack_c8 = 0xb70808;
    FUN_004095b0();
    if (0xf < local_1c) {
      local_bc = (int *)local_30;
                    /* WARNING: Subroutine does not return */
      local_c0 = &UNK_00b70816;
      FUN_004013b0();
    }
  }
  if (local_60 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_bc = (int *)local_74;
                    /* WARNING: Subroutine does not return */
  local_c0 = &UNK_00b7082e;
  FUN_004013b0();
}



// --- FUN_00b70850 @ 00b70850 (237 bytes) ---

uint __thiscall FUN_00b70850(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c35542;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_ElfCollect.ini",0x1a);
  local_8 = 0;
  uVar1 = FUN_00b71310(param_2,local_30,param_1,FUN_00b70530,0);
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
    FUN_004096a0(".\\data\\Translate\\T_ElfCollect.ini",0x21);
    local_8 = 1;
    uVar1 = FUN_00b70f20(param_2,local_4c,param_1,FUN_00b70140,0);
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



// --- FUN_00b70950 @ 00b70950 (76 bytes) ---

undefined4 * FUN_00b70950(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x28;
    puVar2 = param_3 + -10;
    *puVar2 = *(undefined4 *)(param_2 + -0x28);
    FUN_004095b0(param_2 + -0x24,0,0xffffffff);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_00b709a0 @ 00b709a0 (62 bytes) ---

void FUN_00b709a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_004095b0(param_3 + 1,0,0xffffffff);
      param_1[8] = param_3[8];
      *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_3 + 9);
      param_1 = param_1 + 10;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00b709e0 @ 00b709e0 (90 bytes) ---

int FUN_00b709e0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00b70950(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + ((param_2 - param_1) / 0x28) * -0x28;
}



// --- FUN_00b70a40 @ 00b70a40 (77 bytes) ---

int FUN_00b70a40(int param_1,int param_2,int param_3)

{
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c354a0;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x28) {
    FUN_0074c220(param_3,param_1);
    param_3 = param_3 + 0x28;
  }
  ExceptionList = pvStack_10;
  return param_3;
}



// --- Catch_All@00b70a8d @ 00b70a8d (62 bytes) ---

int Catch_All_00b70a8d(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return iVar1;
}



// --- FUN_00b70ad0 @ 00b70ad0 (77 bytes) ---

void FUN_00b70ad0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c354b0;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0074c220(param_1,param_3);
    param_1 = param_1 + 0x28;
  }
  *unaff_FS_OFFSET = uStack_10;
  return;
}



// --- Catch_All@00b70b1d @ 00b70b1d (60 bytes) ---

void Catch_All_00b70b1d(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    FUN_00b29d40(iVar2);
  }
  __CxxThrowException_8(0,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00b70b60 @ 00b70b60 (44 bytes) ---

void FUN_00b70b60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b709e0(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// --- FUN_00b70b90 @ 00b70b90 (53 bytes) ---

int __thiscall FUN_00b70b90(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b70ad0(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 0x28;
}



// --- FUN_00b70bd0 @ 00b70bd0 (43 bytes) ---

void __thiscall FUN_00b70bd0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00b70a40(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00b70c00 @ 00b70c00 (613 bytes) ---

void __thiscall
FUN_00b70c00(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined4 local_44 [2];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  undefined1 local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35558;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffb0;
  local_44[0] = *param_5;
  uVar5 = 0;
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_004095b0(param_5 + 1,0,0xffffffff);
  local_24 = param_5[8];
  local_20 = *(undefined1 *)(param_5 + 9);
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x28;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
    }
    if (0x6666666U - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x6666666 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_0078d300();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_0074c190(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_00b70a40(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_00b70b90(uVar3,param_4,local_44);
      local_1c = local_1c & 0xffffff00;
      FUN_00b70a40(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x28;
      }
      if (iVar2 != 0) {
        FUN_0074c2e0(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar5 * 0x28;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 0x28;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x28) < param_4) {
        FUN_00b70bd0(param_3,iVar2,param_4 * 0x28 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_00b70b90(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x28,
                     local_44);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x28;
        local_8 = 0;
        FUN_00b709a0(param_3,*(int *)(param_1 + 8) + param_4 * -0x28,local_44);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x28;
        uVar3 = FUN_00b70bd0(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_00b70b60(param_3,iVar1,iVar2);
        FUN_00b709a0(param_3,param_4 * 0x28 + param_3,local_44);
      }
    }
  }
  if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_3c);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00b70ddd @ 00b70ddd (22 bytes) ---

void Catch_All_00b70ddd(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_0074c320(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00b70e8a @ 00b70e8a (134 bytes) ---

void Catch_All_00b70e8a(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x28;
  FUN_0074c320(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EDI * -0x28;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_00b70bd0(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_00b70b60();
  FUN_00b709a0();
  if (0xf < *(uint *)(unaff_EBP + -0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x38));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00b70f20 @ 00b70f20 (531 bytes) ---

undefined4 __thiscall
FUN_00b70f20(int param_1,undefined4 param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined **local_a4 [3];
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined **local_74;
  int local_70;
  code *local_6c;
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3527b;
  local_10 = ExceptionList;
  if (*(uint *)(param_3 + 0x18) < 0x10) {
    iVar4 = param_3 + 4;
  }
  else {
    iVar4 = *(int *)(param_3 + 4);
  }
  puVar5 = (undefined4 *)(param_3 + 4);
  ExceptionList = &local_10;
  FUN_004fe0f0(iVar4,0,0x8000);
  local_8 = 0;
  cVar1 = (*(code *)local_74[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(param_3 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    uVar2 = FUN_00b44050("No Trans File [%s] (code_page : [%d])\n",puVar5,param_2);
    FUN_00b48280("d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h",0xf1,uVar2);
  }
  else {
    uVar3 = FUN_004fddf0();
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_11 = 0;
    FUN_00a0b6a0(uVar3 + 1,&local_11);
    if ((local_20 == 0) || ((uint)(local_1c - local_20) <= uVar3)) {
      FUN_004dd294();
    }
    *(undefined1 *)(local_20 + uVar3) = 0;
    if ((local_20 == 0) || (local_1c == local_20)) {
      FUN_004dd294();
    }
    local_28 = 1;
    iVar4 = (*local_6c)(&local_74,local_20,uVar3,&local_28,1);
    local_70 = local_70 + iVar4;
    FUN_00b3cec0(param_2,local_24,0,0x7c);
    local_8._0_1_ = 2;
    FUN_00b635c0();
    (*param_5)(local_a4,param_1 + 4);
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_004095b0(param_3,0,0xffffffff);
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 0x18) + 4));
    *(int *)(*(int *)(param_1 + 0x18) + 4) = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(int *)(*(int *)(param_1 + 0x18) + 8) = *(int *)(param_1 + 0x18);
    local_8 = CONCAT31(local_8._1_3_,1);
    local_a4[0] = &PTR_FUN_00cc21ec;
    if (local_98 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_98);
    }
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    FUN_00b82090();
    if (local_20 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_20);
    }
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
  }
  local_8 = 0xffffffff;
  local_74 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00b71140 @ 00b71140 (168 bytes) ---

void __thiscall FUN_00b71140(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x28 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x28;
      goto LAB_00b711a0;
    }
  }
  iVar3 = 0;
LAB_00b711a0:
  FUN_00b70c00(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x28;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00b711f0 @ 00b711f0 (126 bytes) ---

int __fastcall FUN_00b711f0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c3297b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  local_8 = 0;
  iVar1 = FUN_00bb6da0();
  *(int *)(param_1 + 0x34) = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(int *)(*(int *)(param_1 + 0x34) + 4) = *(int *)(param_1 + 0x34);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(int *)(*(int *)(param_1 + 0x34) + 8) = *(int *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xf;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0xf;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b71270 @ 00b71270 (157 bytes) ---

void __thiscall FUN_00b71270(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x28) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x28))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00b70ad0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x28;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00b71140(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00b71310 @ 00b71310 (1246 bytes) ---

undefined4
FUN_00b71310(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0x74);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b711f0();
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
                  FUN_00b34650();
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
      goto LAB_00b713b0;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b713b0:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b71810 @ 00b71810 (35 bytes) ---

bool FUN_00b71810(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc3130,3);
  return iVar1 == 0;
}



// --- FUN_00b71840 @ 00b71840 (575 bytes) ---

void FUN_00b71840(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined1 auStack_c8 [4];
  undefined1 local_c4;
  undefined4 uStack_bc;
  undefined2 *puStack_b8;
  undefined1 *local_b4;
  undefined4 *local_b0;
  undefined1 local_a0 [12];
  undefined1 local_94 [8];
  undefined4 local_8c;
  uint local_78;
  undefined1 local_74 [4];
  undefined1 local_70 [4];
  uint local_6c;
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined1 local_4c [4];
  uint local_48;
  undefined4 local_38;
  uint local_34;
  undefined2 local_30 [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c355d3;
  local_10 = ExceptionList;
  local_b0 = param_3;
  local_b4 = (undefined1 *)0xb7186f;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  local_b0 = &param_3;
  *param_2 = *puVar1;
  local_b4 = (undefined1 *)0xb71881;
  FUN_00b75cd0();
  local_b0 = &param_3;
  puVar1[1] = param_3;
  local_b4 = (undefined1 *)0xb71892;
  FUN_00b75cd0();
  local_b0 = puVar1 + 3;
  puVar1[2] = param_3;
  local_b4 = (undefined1 *)0xb718a3;
  FUN_00b3c9b0();
  local_b0 = (undefined4 *)((int)puVar1 + 0xd);
  local_b4 = (undefined1 *)0xb718ae;
  FUN_00b3c9b0();
  local_b0 = (undefined4 *)((int)puVar1 + 0xe);
  local_b4 = (undefined1 *)0xb718b9;
  FUN_00b3c9b0();
  local_b0 = puVar1 + 4;
  local_b4 = (undefined1 *)0xb718c4;
  FUN_00b75cd0();
  local_b0 = puVar1 + 5;
  local_b4 = (undefined1 *)0xb718cf;
  FUN_00b75cd0();
  local_b0 = puVar1 + 6;
  local_b4 = (undefined1 *)0xb718da;
  FUN_00b75cd0();
  local_b0 = puVar1 + 7;
  local_b4 = (undefined1 *)0xb718e5;
  FUN_00b75cd0();
  local_b0 = puVar1 + 8;
  local_b4 = (undefined1 *)0xb718f0;
  FUN_00b75cd0();
  local_b0 = puVar1 + 9;
  local_b4 = (undefined1 *)0xb718fb;
  FUN_00b82530();
  local_58 = 0xf;
  local_5c = 0;
  local_6c = local_6c & 0xffffff00;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  param_1 = 3;
  do {
    local_b0 = (undefined4 *)local_74;
    local_b4 = (undefined1 *)0xb7191f;
    FUN_00b75cd0();
    local_b0 = (undefined4 *)local_70;
    local_b4 = (undefined1 *)0xb7192a;
    FUN_00b82530();
    local_b0 = (undefined4 *)local_54;
    local_b4 = (undefined1 *)0xb71935;
    FUN_00b75cd0();
    local_b0 = (undefined4 *)local_74;
    local_b4 = (undefined1 *)0xb71941;
    FUN_00b71f70();
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  local_b0 = puVar1 + 0x14;
  local_b4 = (undefined1 *)0xb71952;
  FUN_00b3cab0();
  param_1 = 0;
  param_2 = (undefined4 *)0x8;
  do {
    local_b0 = &param_3;
    local_b4 = (undefined1 *)0xb7196b;
    FUN_00b75cd0();
    param_1 = param_1 + (int)param_3;
    local_34 = 0xf;
    local_38 = 0;
    local_48 = local_48 & 0xffffff00;
    local_b0 = (undefined4 *)local_4c;
    local_8._0_1_ = 1;
    local_b4 = (undefined1 *)0xb7198d;
    FUN_00b82530();
    if (param_3 != (undefined4 *)0x0) {
      local_50 = auStack_c8;
      local_b0 = (undefined4 *)0xf;
      local_b4 = (undefined1 *)0x0;
      local_c4 = 0;
      FUN_004095b0(local_4c,0,0xffffffff);
      puStack_b8 = (undefined2 *)FUN_007f7ec0(local_94,param_1);
      local_30[0] = *puStack_b8;
      local_b0 = (undefined4 *)0xffffffff;
      puStack_b8 = puStack_b8 + 2;
      local_b4 = (undefined1 *)0x0;
      local_8._0_1_ = 2;
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      uStack_bc = 0xb719f1;
      FUN_004095b0();
      local_b0 = (undefined4 *)local_30;
      local_b4 = local_a0;
      local_8._0_1_ = 3;
      puStack_b8 = (undefined2 *)0xb71a08;
      FUN_005fd1c0();
      if (0xf < local_14) {
        local_b0 = (undefined4 *)local_28;
                    /* WARNING: Subroutine does not return */
        local_b4 = &UNK_00b71a17;
        FUN_004013b0();
      }
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      if (0xf < local_78) {
        local_b0 = (undefined4 *)local_8c;
                    /* WARNING: Subroutine does not return */
        local_b4 = &UNK_00b71a39;
        FUN_004013b0();
      }
    }
    local_8._0_1_ = 0;
    if (0xf < local_34) {
      local_b0 = (undefined4 *)local_48;
                    /* WARNING: Subroutine does not return */
      local_b4 = &UNK_00b71a4e;
      FUN_004013b0();
    }
    param_2 = (undefined4 *)((int)param_2 + -1);
  } while (param_2 != (undefined4 *)0x0);
  local_b0 = puVar1 + 0x18;
  local_b4 = (undefined1 *)0xb71a66;
  FUN_00b82530();
  if (0xf < local_58) {
    local_b0 = (undefined4 *)local_6c;
                    /* WARNING: Subroutine does not return */
    local_b4 = &UNK_00b71a75;
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b71a90 @ 00b71a90 (126 bytes) ---

undefined4 __thiscall FUN_00b71a90(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c355e5;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_ElfCombine.ini",0x1a);
  local_8 = 0;
  uVar1 = FUN_00b72010(param_2,local_2c,param_1,FUN_00b71840,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b71b20 @ 00b71b20 (605 bytes) ---

void __thiscall
FUN_00b71b20(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_ECX;
  uint uVar5;
  undefined4 local_40 [2];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35578;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffffb4;
  local_40[0] = *param_5;
  uVar5 = 0;
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  ExceptionList = &pvStack_10;
  local_18 = param_1;
  FUN_004095b0(param_5 + 1,0,0xffffffff);
  local_20 = param_5[8];
  iVar2 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(param_1 + 0xc) - iVar2) / 0x24;
  }
  if (param_4 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
    }
    if (0x71c71c7U - iVar1 < param_4) {
      FUN_00538270();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
    }
    if (uVar5 < iVar1 + param_4) {
      if (0x71c71c7 - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
      }
      if (uVar5 < iVar2 + param_4) {
        iVar2 = FUN_006aca10();
        uVar5 = iVar2 + param_4;
      }
      iVar1 = FUN_00760130(uVar5,0);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = FUN_0078dea0(*(undefined4 *)(param_1 + 4),param_3,iVar1,param_1,iVar1,local_1c);
      uVar3 = FUN_0078ebb0(uVar3,param_4,local_40);
      local_1c = local_1c & 0xffffff00;
      FUN_0078dea0(param_3,*(undefined4 *)(param_1 + 8),uVar3,param_1,uVar3,local_1c);
      iVar2 = *(int *)(param_1 + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(param_1 + 8) - iVar2) / 0x24;
      }
      if (iVar2 != 0) {
        FUN_008bd930(iVar2,*(undefined4 *)(param_1 + 8),param_1,uVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(uint *)(param_1 + 0xc) = iVar1 + uVar5 * 0x24;
      *(uint *)(param_1 + 8) = iVar1 + (param_4 + iVar4) * 0x24;
      *(int *)(param_1 + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if ((uint)((iVar2 - param_3) / 0x24) < param_4) {
        FUN_0078ed80(param_3,iVar2,param_4 * 0x24 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0078ebb0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0x24,
                     local_40);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0x24;
        local_8 = 0;
        FUN_0078dbc0(param_3,*(int *)(param_1 + 8) + param_4 * -0x24,local_40);
      }
      else {
        iVar1 = iVar2 + param_4 * -0x24;
        uVar3 = FUN_0078ed80(iVar1,iVar2,iVar2);
        *(undefined4 *)(param_1 + 8) = uVar3;
        FUN_0078e750(param_3,iVar1,iVar2);
        FUN_0078dbc0(param_3,param_4 * 0x24 + param_3,local_40);
      }
    }
  }
  if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_38);
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00b71cf7 @ 00b71cf7 (22 bytes) ---

void Catch_All_00b71cf7(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  FUN_008bd970(uVar1,*(undefined4 *)(unaff_EBP + 0x10));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@00b71da2 @ 00b71da2 (130 bytes) ---

void Catch_All_00b71da2(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EBP + 0x10) * 0x24;
  FUN_008bd970(iVar1 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
  __CxxThrowException_8(0,0);
  iVar1 = extraout_ECX + unaff_EDI * -0x24;
  *(int *)(unaff_EBP + 0x10) = iVar1;
  uVar2 = FUN_0078ed80(iVar1,extraout_ECX,extraout_ECX);
  *(undefined4 *)(unaff_ESI + 8) = uVar2;
  FUN_0078e750();
  FUN_0078dbc0();
  if (0xf < *(uint *)(unaff_EBP + -0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x34));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00b71e30 @ 00b71e30 (168 bytes) ---

void __thiscall FUN_00b71e30(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0x24 + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0x24;
      goto LAB_00b71e90;
    }
  }
  iVar3 = 0;
LAB_00b71e90:
  FUN_00b71b20(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0x24;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00b71ee0 @ 00b71ee0 (133 bytes) ---

int __fastcall FUN_00b71ee0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c355a6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  local_8 = 1;
  iVar1 = FUN_00bb6da0();
  *(int *)(param_1 + 0x58) = iVar1;
  *(undefined1 *)(iVar1 + 0x2d) = 1;
  *(int *)(*(int *)(param_1 + 0x58) + 4) = *(int *)(param_1 + 0x58);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(int *)(*(int *)(param_1 + 0x58) + 8) = *(int *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0xf;
  *(undefined1 *)(param_1 + 100) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b71f70 @ 00b71f70 (157 bytes) ---

void __thiscall FUN_00b71f70(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0x24) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0x24))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_0078e410(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0x24;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00b71e30(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00b72010 @ 00b72010 (1246 bytes) ---

undefined4
FUN_00b72010(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0x7c);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b71ee0();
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
                  FUN_00b34570();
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
      goto LAB_00b720b0;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b720b0:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b72510 @ 00b72510 (106 bytes) ---

void FUN_00b72510(undefined4 *param_1,undefined4 *param_2)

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
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
    param_1[8] = 0xf;
    param_1[7] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    FUN_004095b0(param_2 + 2,0,0xffffffff);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b72580 @ 00b72580 (70 bytes) ---

undefined4 * FUN_00b72580(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -9;
    *puVar2 = *(undefined4 *)(param_2 + -0x24);
    *(undefined1 *)(param_3 + -8) = *(undefined1 *)(param_2 + -0x20);
    FUN_004095b0(param_2 + -0x1c,0,0xffffffff);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}



// --- FUN_00b725d0 @ 00b725d0 (140 bytes) ---

undefined4 __thiscall FUN_00b725d0(int param_1,int param_2)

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



// --- FUN_00b72660 @ 00b72660 (985 bytes) ---

void FUN_00b72660(int param_1,int param_2)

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
  puStack_c = &LAB_00c3563b;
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
    uStack_c0 = 0xb726b6;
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
  pcStack_bc = (char *)0xb726e7;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < iVar5) {
    local_1c = (iVar5 - 1U) / 3 + 1;
    do {
      local_b4 = (char *)&local_14;
      local_b8 = (undefined1 *)0xb72714;
      FUN_00b75cd0();
      local_b4 = local_38;
      local_b8 = (undefined1 *)0xb7271f;
      FUN_00b82530();
      if (param_2 == 0) {
        local_b4 = (char *)0xb7272b;
        FUN_004dd294();
      }
      local_b4 = (char *)&local_14;
      local_b8 = local_88;
      pcStack_bc = (char *)0xb7273d;
      piVar2 = (int *)FUN_00b4c080();
      iVar5 = *piVar2;
      iVar1 = piVar2[1];
      local_74 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb72755;
        FUN_004dd294();
      }
      if ((iVar1 == local_74) || (local_24 == 0)) {
        local_7c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (char *)0xb7279e;
          FUN_004dd294();
        }
        if ((iVar1 != local_7c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (char *)0xb727ba;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb727c4;
            FUN_004dd294();
          }
          local_3c = (undefined1 *)&uStack_cc;
          local_b4 = (char *)0xf;
          local_b8 = (undefined1 *)0x0;
          local_c8 = local_c8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x10,0,0xffffffff);
          pcVar3 = (char *)FUN_00b5bc20(local_58,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb7280e;
            FUN_004dd294();
          }
          local_b4 = (char *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb7281e;
          pcStack_bc = pcVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b72831;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb72769;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb72773;
          FUN_004dd294();
        }
        local_b4 = (char *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_38;
        uStack_c0 = 0xb72786;
        FUN_004095b0();
      }
      local_b4 = local_38;
      local_b8 = (undefined1 *)0xb72843;
      FUN_00b82530();
      local_5c = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb72856;
        FUN_004dd294();
      }
      if ((iVar1 == local_5c) || (local_24 == 0)) {
        local_6c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (char *)0xb7289f;
          FUN_004dd294();
        }
        if ((iVar1 != local_6c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (char *)0xb728bb;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb728c5;
            FUN_004dd294();
          }
          local_3c = (undefined1 *)&uStack_cc;
          local_b4 = (char *)0xf;
          local_b8 = (undefined1 *)0x0;
          local_c8 = local_c8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x2c,0,0xffffffff);
          pcVar3 = (char *)FUN_00b5bc20(local_58,local_14);
          local_8._0_1_ = 2;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb7290f;
            FUN_004dd294();
          }
          local_b4 = (char *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb7291f;
          pcStack_bc = pcVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b72932;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb7286a;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb72874;
          FUN_004dd294();
        }
        local_b4 = (char *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_38;
        uStack_c0 = 0xb72887;
        FUN_004095b0();
      }
      local_64 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb7294b;
        FUN_004dd294();
      }
      if (iVar1 != local_64) {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb7295d;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb72967;
          FUN_004dd294();
        }
        local_b4 = (char *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_a4;
        uStack_c0 = 0xb7297d;
        iVar4 = FUN_006030b0();
        local_8._0_1_ = 3;
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = "j\x03j";
          FUN_004dd294();
        }
        local_b4 = (char *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_58;
        uStack_c0 = 0xb729a4;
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
        uStack_cc = 0xb729d8;
        FUN_00b627d0();
        if (0xf < local_40) {
          local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b729e9;
          FUN_004013b0();
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_8c) {
          local_b4 = (char *)local_a0;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b72a16;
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
  local_b8 = &UNK_00b72a32;
  FUN_004013b0();
}



// --- FUN_00b72a50 @ 00b72a50 (1016 bytes) ---

void FUN_00b72a50(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 ****ppppuVar2;
  long lVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char acStack_f0 [4];
  undefined1 local_ec;
  undefined4 uStack_e4;
  char *pcStack_e0;
  char *local_dc;
  undefined1 local_c8 [12];
  undefined1 local_bc [28];
  uint local_a0;
  undefined4 ***local_98 [4];
  uint local_88;
  uint local_84;
  undefined1 local_80 [4];
  uint local_7c;
  int local_6c;
  uint local_68;
  undefined4 *local_64;
  char local_60;
  uint local_58;
  undefined4 local_48;
  uint local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  uint local_30;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35683;
  local_10 = ExceptionList;
  local_dc = (char *)0xb72a82;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_2 = *param_3;
  local_84 = 0xf;
  local_88 = 0;
  local_98[0] = (undefined4 ***)((uint)local_98[0] & 0xffffff00);
  local_8 = 0;
  local_dc = (char *)0xb72aaf;
  FUN_00b82530();
  if (6 < local_88) {
    ppppuVar2 = (undefined4 ****)local_98[0];
    if (local_84 < 0x10) {
      ppppuVar2 = local_98;
    }
    local_dc = (char *)0xb72ad3;
    lVar3 = _atol((char *)((int)ppppuVar2 + 1));
    param_3[1] = lVar3;
  }
  local_dc = (char *)0xb72ae4;
  FUN_00b3c9b0();
  local_dc = (char *)0xb72aef;
  FUN_00b75cd0();
  local_40 = param_3 + 4;
  param_3[3] = param_3;
  local_dc = (char *)0xb72b03;
  FUN_00b82530();
  local_3c = param_3 + 0xb;
  local_dc = (char *)0xb72b11;
  FUN_00b82530();
  local_dc = (char *)0xb72b1c;
  FUN_00b75cd0();
  local_dc = (char *)0xb72b27;
  FUN_00b3c9b0();
  local_dc = (char *)0xb72b32;
  FUN_00b75cd0();
  local_dc = (char *)0xb72b3d;
  FUN_00b75cd0();
  local_dc = (char *)0xb72b48;
  FUN_00b3cab0();
  local_dc = (char *)0xb72b53;
  FUN_00b75cd0();
  local_44 = 0xf;
  local_48 = 0;
  local_58 = local_58 & 0xffffff00;
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1 = 4;
  do {
    local_dc = (char *)0xb72b7b;
    FUN_00b75cd0();
    local_64 = param_3;
    local_dc = (char *)param_3;
    if (param_3 < (undefined4 *)0x11) {
      pcStack_e0 = "f%04d%s";
      uStack_e4 = 0xb72bb9;
      local_dc = (char *)FUN_00b44050();
      pcVar5 = local_dc;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    else {
      pcStack_e0 = "f1%03d%s";
      uStack_e4 = 0xb72b96;
      local_dc = (char *)FUN_00b44050();
      pcVar5 = local_dc;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    local_14 = local_dc + 1;
    pcStack_e0 = (char *)0xb72bda;
    FUN_004096a0();
    local_dc = (char *)0xb72be5;
    FUN_00b3c9b0();
    if ((local_64 != (undefined4 *)0x0) && (local_60 != '\0')) {
      local_dc = (char *)0xb72bfb;
      FUN_00b73620();
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  local_dc = (char *)0xb72c10;
  FUN_00b75cd0();
  local_dc = (char *)0xb72c1b;
  FUN_00b75cd0();
  local_68 = 0xf;
  local_6c = 0;
  local_7c = local_7c & 0xffffff00;
  local_8._0_1_ = 2;
  param_1 = 8;
  do {
    local_dc = (char *)0xb72c3e;
    FUN_00b75cd0();
    local_dc = (undefined1 *)0xb72c49;
    FUN_00b82530();
    if ((param_3 != (undefined4 *)0x0) && (local_6c != 0)) {
      local_14 = acStack_f0;
      local_dc = (char *)0x0;
      local_ec = 0;
      FUN_004095b0(local_80,0,0xffffffff);
      puVar4 = (undefined4 *)FUN_00845a90(local_bc,param_3);
      local_38 = *puVar4;
      pcStack_e0 = (char *)(puVar4 + 1);
      local_dc = (char *)0x0;
      local_8._0_1_ = 3;
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      uStack_e4 = 0xb72cb4;
      FUN_004095b0();
      local_dc = local_c8;
      local_8._0_1_ = 4;
      pcStack_e0 = (char *)0xb72ccb;
      FUN_00aceaf0();
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        local_dc = &UNK_00b72cda;
        FUN_004013b0();
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30 = local_30 & 0xffffff00;
      local_8._0_1_ = 2;
      if (0xf < local_a0) {
                    /* WARNING: Subroutine does not return */
        local_dc = &UNK_00b72d03;
        FUN_004013b0();
      }
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  if (*(int *)(local_18 + 0x20) == 2) {
    local_dc = (undefined1 *)0xb72d27;
    FUN_00b75cd0();
  }
  else {
    param_3[0x21] = 200;
  }
  FUN_005ec360();
  local_dc = (char *)0xb72d3f;
  cVar1 = FUN_005ec040();
  if (cVar1 == '\0') {
    local_dc = (char *)0x0;
    local_ec = 0;
    FUN_004095b0(local_40,0,0xffffffff);
    pcStack_e0 = (char *)FUN_00b5bc20(local_34,*param_2);
    local_dc = (char *)0x0;
    local_8._0_1_ = 5;
    uStack_e4 = 0xb72d8e;
    FUN_004095b0();
    local_8._0_1_ = 2;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      local_dc = &UNK_00b72da1;
      FUN_004013b0();
    }
    local_dc = (char *)0x0;
    local_ec = 0;
    FUN_004095b0(local_3c,0,0xffffffff);
    pcStack_e0 = (char *)FUN_00b5bc20(local_34,*param_2);
    local_dc = (char *)0x0;
    local_8._0_1_ = 6;
    uStack_e4 = 0xb72de5;
    FUN_004095b0();
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      local_dc = &UNK_00b72df8;
      FUN_004013b0();
    }
  }
  if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
    local_dc = &UNK_00b72e10;
    FUN_004013b0();
  }
  local_68 = 0xf;
  local_6c = 0;
  local_7c = local_7c & 0xffffff00;
  if (local_44 < 0x10) {
    local_44 = 0xf;
    local_48 = 0;
    local_58 = local_58 & 0xffffff00;
    if (local_84 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    local_dc = &UNK_00b72e4c;
    FUN_004013b0();
  }
                    /* WARNING: Subroutine does not return */
  local_dc = &UNK_00b72e2f;
  FUN_004013b0();
}



// --- FUN_00b72e70 @ 00b72e70 (237 bytes) ---

uint __thiscall FUN_00b72e70(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c3569d;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Elf.ini",0x13);
  local_8 = 0;
  uVar1 = FUN_00b736c0(param_2,local_30,param_1,FUN_00b72a50,0);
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
    FUN_004096a0(".\\data\\Translate\\T_Elf.ini",0x1a);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b72660,0);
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




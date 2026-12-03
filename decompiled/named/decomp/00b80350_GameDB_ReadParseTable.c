// Address:   0x00b80350
// Name:      FUN_00b80350
// Size:      1243 bytes
// Signature: undefined FUN_00b80350()
// Callers:   0x00b801f0 (FUN_00b801f0)


undefined4 FUN_00b80350(uint param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *****pppppuVar7;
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
  undefined4 *****local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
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
  
  iVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34eec;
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
  cVar1 = (*(code *)local_8c[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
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
        uVar8 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d8,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar2 = param_1;
      if (iVar3 != 0) {
        uVar2 = 0x3b6;
      }
      FUN_00b3cec0(uVar2,local_28,uVar8,local_2c);
      if (0xf < local_c0) {
        uVar8 = OpDelete_Wrapper(local_d4);
        return uVar8;
      }
      if (local_b0 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_ac - local_b0 >> 2;
      }
      local_3c = 0xf;
      local_40 = 0;
      local_50[0] = (undefined4 *****)((uint)local_50[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_54);
      cVar1 = (**(code **)(*local_34 + 4))(local_54);
      if (cVar1 == '\0') {
        pppppuVar7 = local_50[0];
        if (local_3c < 0x10) {
          pppppuVar7 = local_50;
        }
        puVar4 = local_18;
        if (0xf < *(uint *)(iVar6 + 0x18)) {
          puVar4 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar4,pppppuVar7);
        if (0xf < local_3c) {
          uVar8 = OpDelete_Wrapper(local_50[0]);
          return uVar8;
        }
        local_3c = 0xf;
        local_40 = 0;
        local_50[0] = (undefined4 *****)((uint)local_50[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
          uVar8 = OpDelete_Wrapper(local_24);
          return uVar8;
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
              local_30 = FUN_00401370(0x5c);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = (int *)FUN_00b802b0();
              }
              local_8._0_1_ = 5;
              (*(code *)param_4)(local_bc,(int)&param_1 + 3,piVar5);
              local_38[0] = param_1._3_1_;
              local_34 = piVar5;
              iVar6 = FUN_00b661e0(local_e4,local_38);
              if (*(char *)(iVar6 + 8) == '\0') {
                local_5c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_58 = 0x6b;
                uVar8 = FUN_00403d50(param_1 >> 0x18);
                FUN_00b440d0(&local_5c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar8);
                if (piVar5 != (int *)0x0) {
                  FUN_00b29630(1);
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_3c) {
            uVar8 = OpDelete_Wrapper(local_50[0]);
            return uVar8;
          }
          local_3c = 0xf;
          local_40 = 0;
          local_50[0] = (undefined4 *****)((uint)local_50[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_bc[0] = &PTR_FUN_00cc21ec;
          if (local_b0 != 0) {
            uVar8 = OpDelete_Wrapper(local_b0);
            return uVar8;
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
          uVar8 = OpDelete_Wrapper(local_24);
          return uVar8;
        }
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          puVar4 = local_18;
        }
        else {
          puVar4 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x62;
        FUN_00b440d0(&param_4,0,&DAT_00cc2298,puVar4,local_2c);
        FUN_006703d0();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        FUN_006b4ab0();
      }
      goto LAB_00b803f0;
    }
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar4);
LAB_00b803f0:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}


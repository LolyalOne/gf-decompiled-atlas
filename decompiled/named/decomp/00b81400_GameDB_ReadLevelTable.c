// Address:   0x00b81400
// Name:      FUN_00b81400
// Size:      1220 bytes
// Signature: undefined FUN_00b81400()
// Callers:   0x00b81370 (FUN_00b81370)


undefined4 FUN_00b81400(uint param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *****pppppuVar6;
  undefined4 uVar7;
  char *pcVar8;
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
  undefined4 *****local_54 [4];
  undefined4 local_44;
  uint local_40;
  char *local_3c;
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
  
  iVar5 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c33e31;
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
  cVar1 = (*(code *)local_88[1])();
  if (cVar1 == '\0') {
    if (0xf < *(uint *)(iVar5 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    pcVar8 = "[LOST] Open %s is fail.";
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
      uVar7 = 0;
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
        uVar7 = 1;
      }
      local_14[0] = 0x5c;
      iVar3 = FUN_00b3c750(local_14,0xffffffff,1);
      iVar3 = FUN_006030b0(local_d4,iVar3 + 1,0xffffffff);
      local_8._0_1_ = 2;
      iVar3 = FUN_00535f10(0,*(undefined4 *)(iVar3 + 0x14),"C_TextLimit.ini",0xf);
      uVar2 = param_1;
      if (iVar3 != 0) {
        uVar2 = 0x3b6;
      }
      FUN_00b3cec0(uVar2,local_28,uVar7,local_2c);
      if (0xf < local_bc) {
        uVar7 = OpDelete_Wrapper(local_d0);
        return uVar7;
      }
      if (local_ac == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = local_a8 - local_ac >> 2;
      }
      local_40 = 0xf;
      local_44 = 0;
      local_54[0] = (undefined4 *****)((uint)local_54[0] & 0xffffff00);
      local_8._0_1_ = 5;
      FUN_00b82530(local_58);
      cVar1 = (**(code **)(*local_38 + 4))(local_58);
      if (cVar1 == '\0') {
        pppppuVar6 = local_54[0];
        if (local_40 < 0x10) {
          pppppuVar6 = local_54;
        }
        puVar4 = local_18;
        if (0xf < *(uint *)(iVar5 + 0x18)) {
          puVar4 = (undefined4 *)*local_18;
        }
        param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
        param_5 = 0x5b;
        FUN_00b440d0(&param_4,0,&DAT_00cc22bc,puVar4,pppppuVar6);
        if (0xf < local_40) {
          uVar7 = OpDelete_Wrapper(local_54[0]);
          return uVar7;
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54[0] = (undefined4 *****)((uint)local_54[0] & 0xffffff00);
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00b3c8d0();
        if (local_24 != (char *)0x0) {
          uVar7 = OpDelete_Wrapper(local_24);
          return uVar7;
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
              iVar5 = FUN_00401370(200);
              (*(code *)param_4)(local_b8,(int)&param_1 + 3,iVar5);
              local_34[0] = param_1._3_1_;
              local_30 = iVar5;
              iVar3 = FUN_00b661e0(local_e0,local_34);
              if (*(char *)(iVar3 + 8) == '\0') {
                local_3c = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
                local_38 = (int *)0x6b;
                uVar7 = FUN_00403d50(param_1 >> 0x18);
                FUN_00b440d0(&local_3c,0,"Error: %s <ID=%d>  DB Map ID Duplicate!!!",uVar7);
                if (iVar5 != 0) {
                  uVar7 = OpDelete_Wrapper(iVar5);
                  return uVar7;
                }
              }
              local_18 = (undefined4 *)((int)local_18 + local_2c);
            } while ((int)local_18 < (int)uVar2);
          }
          if (0xf < local_40) {
            uVar7 = OpDelete_Wrapper(local_54[0]);
            return uVar7;
          }
          local_40 = 0xf;
          local_44 = 0;
          local_54[0] = (undefined4 *****)((uint)local_54[0] & 0xffffff00);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_b8[0] = &PTR_FUN_00cc21ec;
          if (local_ac != 0) {
            uVar7 = OpDelete_Wrapper(local_ac);
            return uVar7;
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
          uVar7 = OpDelete_Wrapper(local_24);
          return uVar7;
        }
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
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
      goto LAB_00b814a0;
    }
    if (0xf < *(uint *)(iVar5 + 0x18)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    pcVar8 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar8,puVar4);
LAB_00b814a0:
  local_8 = 0xffffffff;
  local_88 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}


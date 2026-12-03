// === GrandFantasia.exe FULL DECOMPILE batch_0738.c (funcs 29481..29520 / 52225) ===

// --- FUN_00b6aad0 @ 00b6aad0 (175 bytes) ---

int __fastcall FUN_00b6aad0(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c32891;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  local_8 = 1;
  uStack_7 = 0;
  iVar1 = FUN_006ced20();
  *(int *)(param_1 + 0x44) = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 0x44) + 4) = *(int *)(param_1 + 0x44);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(int *)(*(int *)(param_1 + 0x44) + 8) = *(int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = 0;
  _local_8 = CONCAT31(uStack_7,2);
  iVar1 = FUN_006ced20();
  *(int *)(param_1 + 0x50) = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 0x50) + 4) = *(int *)(param_1 + 0x50);
  *(undefined4 *)*(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(int *)(*(int *)(param_1 + 0x50) + 8) = *(int *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0xf;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b6ab80 @ 00b6ab80 (1246 bytes) ---

undefined4
FUN_00b6ab80(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
                piVar6 = (int *)FUN_00b6aad0();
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
                  FUN_00b2ad50();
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
      goto LAB_00b6ac20;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b6ac20:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b6b080 @ 00b6b080 (164 bytes) ---

undefined4 __thiscall FUN_00b6b080(int param_1,int param_2)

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
      iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc312c,3);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_00b6b130 @ 00b6b130 (293 bytes) ---

void __thiscall FUN_00b6b130(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined1 local_2c [24];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35178;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_3 = *param_4;
  FUN_00b82530();
  FUN_00b75cd0();
  *(bool *)(param_4 + 8) = param_4 == (undefined4 *)&DAT_00000001;
  FUN_00b3cab0();
  if (2 < *(int *)(param_1 + 0x20)) {
    FUN_00b3cab0();
  }
  FUN_00b3cab0();
  if (2 < *(int *)(param_1 + 0x20)) {
    FUN_00b3cab0();
  }
  FUN_00b82530();
  param_4[0x11] = 0;
  if (1 < *(int *)(param_1 + 0x20)) {
    FUN_00b75cd0();
  }
  FUN_005ec360();
  cVar1 = FUN_005ec040();
  if (cVar1 == '\0') {
    FUN_004095b0(param_4 + 10,0,0xffffffff);
    FUN_00b5bc20(local_2c,*param_3);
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



// --- FUN_00b6b260 @ 00b6b260 (628 bytes) ---

void FUN_00b6b260(int param_1,int param_2)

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
  puStack_c = &LAB_00c3519a;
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
    uStack_94 = 0xb6b2b6;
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
  pcStack_90 = (undefined1 *)0xb6b2e7;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar6) {
    local_1c = (uVar6 - 1 >> 1) + 1;
    do {
      local_88 = &local_14;
      local_8c = (undefined2 *)0xb6b30e;
      FUN_00b75cd0();
      local_88 = (undefined1 **)local_5c;
      local_8c = (undefined2 *)0xb6b319;
      FUN_00b82530();
      if (param_2 == 0) {
        local_88 = (undefined1 **)0xb6b325;
        FUN_004dd294();
      }
      local_88 = &local_14;
      local_8c = (undefined2 *)local_40;
      pcStack_90 = (undefined1 *)0xb6b334;
      piVar3 = (int *)FUN_00b4c080();
      iVar5 = *piVar3;
      local_24 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb6b34c;
        FUN_004dd294();
      }
      if ((iVar1 == local_24) || (local_48 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_88 = (undefined1 **)0xb6b395;
          FUN_004dd294();
        }
        if ((iVar1 != local_2c) && (local_48 == 0)) {
          if (iVar5 == 0) {
            local_88 = (undefined1 **)0xb6b3b1;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb6b3bb;
            FUN_004dd294();
          }
          local_20 = auStack_a0;
          local_88 = (undefined1 **)0xf;
          local_8c = (undefined2 *)0x0;
          local_9c = local_9c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x28,0,0xffffffff);
          puVar4 = (undefined1 *)FUN_00b5bc20(local_78,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_88 = (undefined1 **)0xb6b405;
            FUN_004dd294();
          }
          local_88 = (undefined1 **)0xffffffff;
          local_8c = (undefined2 *)0x0;
          uStack_94 = 0xb6b415;
          pcStack_90 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_60) {
            local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
            local_8c = (undefined2 *)&UNK_00b6b428;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb6b360;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb6b36a;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0xffffffff;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_5c;
        uStack_94 = 0xb6b37d;
        FUN_004095b0();
      }
      local_34 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_88 = (undefined1 **)0xb6b441;
        FUN_004dd294();
      }
      if (iVar1 != local_34) {
        if (iVar5 == 0) {
          local_88 = (undefined1 **)0xb6b44f;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_88 = (undefined1 **)0xb6b459;
          FUN_004dd294();
        }
        local_88 = (undefined1 **)0x3;
        local_8c = (undefined2 *)0x0;
        pcStack_90 = local_78;
        uStack_94 = 0xb6b46c;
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
        local_9c = 0xb6b497;
        FUN_00b627d0();
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_60) {
          local_88 = (undefined1 **)local_74;
                    /* WARNING: Subroutine does not return */
          local_8c = (undefined2 *)&UNK_00b6b4ac;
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
  local_8c = (undefined2 *)&UNK_00b6b4c8;
  FUN_004013b0();
}



// --- FUN_00b6b4e0 @ 00b6b4e0 (237 bytes) ---

uint __thiscall FUN_00b6b4e0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c351b4;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Collection.ini",0x1a);
  local_8 = 0;
  uVar1 = FUN_00b6b660(param_2,local_30,param_1,FUN_00b6b130,0);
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
    FUN_004096a0(".\\data\\Translate\\T_Collection.ini",0x21);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b6b260,0);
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



// --- FUN_00b6b5e0 @ 00b6b5e0 (117 bytes) ---

void __thiscall FUN_00b6b5e0(int param_1,char param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int local_c;
  int local_8;
  
  FUN_00b4c080(&local_c,&param_3);
  iVar1 = *(int *)(param_1 + 0x18);
  if ((local_c == 0) || (local_c != param_1 + 0x14)) {
    FUN_004dd294();
  }
  if (local_8 != iVar1) {
    if (param_2 != '\0') {
      FUN_00b3cbd0(&param_3);
      return;
    }
    if (local_c == 0) {
      FUN_004dd294();
    }
    if (local_8 == *(int *)(local_c + 4)) {
      FUN_004dd294();
    }
    *(undefined1 *)(local_8 + 0x10) = param_4;
  }
  return;
}



// --- FUN_00b6b660 @ 00b6b660 (1246 bytes) ---

undefined4 FUN_00b6b660(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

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
                *(undefined4 *)(iVar4 + 0x40) = 0xf;
                *(undefined4 *)(iVar4 + 0x3c) = 0;
                *(undefined1 *)(iVar4 + 0x2c) = 0;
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
                  FUN_00b28fb0(1);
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
      goto LAB_00b6b6f9;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar6);
LAB_00b6b6f9:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b6bb50 @ 00b6bb50 (12 bytes) ---

undefined1 __fastcall FUN_00b6bb50(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 1;
}



// --- FUN_00b6bb60 @ 00b6bb60 (140 bytes) ---

undefined4 __thiscall FUN_00b6bb60(int param_1,int param_2)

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
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc18f0,3);
  if (iVar1 != 0) {
    iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc3130,3);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}



// --- FUN_00b6bbf0 @ 00b6bbf0 (149 bytes) ---

void __thiscall FUN_00b6bbf0(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_4;
  FUN_00b75cd0(param_4);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  *param_3 = *(undefined4 *)(param_1 + 0x20);
  FUN_00b3cab0(iVar1 + 4);
  FUN_00b3cab0(iVar1 + 6);
  FUN_00b3cab0(iVar1 + 8);
  FUN_00b75cd0(iVar1 + 0xc);
  FUN_00b3cab0(iVar1 + 0x10);
  FUN_00b82350(iVar1 + 0x14);
  FUN_00b82530(iVar1 + 0x18);
  *(undefined1 *)(iVar1 + 0x34) = 0;
  if (1 < *(int *)(param_1 + 0x24)) {
    FUN_00b75cd0(&param_4);
    if (param_4 == 1) {
      *(undefined1 *)(iVar1 + 0x34) = 1;
    }
  }
  return;
}



// --- FUN_00b6bc90 @ 00b6bc90 (64 bytes) ---

void __fastcall FUN_00b6bc90(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0xf;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0xf;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0xf;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  return;
}



// --- FUN_00b6bcd0 @ 00b6bcd0 (164 bytes) ---

undefined4 __thiscall FUN_00b6bcd0(int param_1,int param_2)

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
      iVar1 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),&DAT_00cc312c,3);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 1;
}



// --- FUN_00b6bd80 @ 00b6bd80 (601 bytes) ---

void __thiscall FUN_00b6bd80(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined1 auStack_70 [4];
  char local_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined *local_5c;
  undefined4 *local_58;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c351e0;
  local_10 = ExceptionList;
  local_58 = param_4;
  local_5c = (undefined *)0xb6bdae;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  *param_3 = *puVar1;
  local_58 = puVar1 + 1;
  *local_58 = 1;
  if (2 < *(int *)(param_1 + 0x20)) {
    local_5c = (undefined *)0xb6bdcc;
    FUN_00b75cd0();
  }
  local_58 = puVar1 + 2;
  local_5c = (undefined *)0xb6bdd7;
  FUN_00b82530();
  local_58 = puVar1 + 9;
  local_5c = (undefined *)0xb6bde2;
  FUN_00b82530();
  local_58 = &param_4;
  local_5c = (undefined *)0xb6bded;
  FUN_00b75cd0();
  local_58 = puVar1 + 0x11;
  puVar1[0x10] = param_4;
  local_5c = (undefined *)0xb6bdfe;
  FUN_00b3cab0();
  local_58 = puVar1 + 0x12;
  local_5c = (undefined *)0xb6be09;
  FUN_00b82530();
  local_58 = puVar1 + 0x19;
  local_5c = (undefined *)0xb6be14;
  FUN_00b82530();
  local_58 = puVar1 + 0x20;
  local_5c = (undefined *)0xb6be22;
  FUN_00b82530();
  local_58 = puVar1 + 0x27;
  *local_58 = 0;
  if (1 < *(int *)(param_1 + 0x20)) {
    local_5c = (undefined *)0xb6be3c;
    FUN_00b75cd0();
  }
  local_58 = (undefined4 *)0xb6be41;
  FUN_005ec360();
  local_58 = (undefined4 *)0x1;
  local_5c = (undefined *)0xb6be48;
  local_6c = FUN_005ec040();
  if (local_6c == '\0') {
    param_4 = (undefined4 *)auStack_70;
    local_58 = (undefined4 *)0xf;
    local_5c = (undefined *)0x0;
    FUN_004095b0(puVar1 + 2,0,0xffffffff);
    uStack_60 = FUN_00b5bc20(local_2c,*puVar1);
    local_58 = (undefined4 *)0xffffffff;
    local_5c = (undefined *)0x0;
    local_8 = 0;
    uStack_64 = 0xb6be9a;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_14) {
      local_58 = (undefined4 *)local_28;
                    /* WARNING: Subroutine does not return */
      local_5c = &UNK_00b6beb0;
      FUN_004013b0();
    }
    param_4 = (undefined4 *)auStack_70;
    local_58 = (undefined4 *)0xf;
    local_5c = (undefined *)0x0;
    local_6c = 0;
    FUN_004095b0(puVar1 + 0x12,0,0xffffffff);
    uStack_60 = FUN_00b5bc20(local_2c,*puVar1);
    local_58 = (undefined4 *)0xffffffff;
    local_5c = (undefined *)0x0;
    local_8 = 1;
    uStack_64 = 0xb6befb;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_14) {
      local_58 = (undefined4 *)local_28;
                    /* WARNING: Subroutine does not return */
      local_5c = &UNK_00b6bf11;
      FUN_004013b0();
    }
    param_4 = (undefined4 *)auStack_70;
    local_58 = (undefined4 *)0xf;
    local_5c = (undefined *)0x0;
    local_6c = 0;
    FUN_004095b0(puVar1 + 0x19,0,0xffffffff);
    uStack_60 = FUN_00b5bc20(local_2c,*puVar1);
    local_58 = (undefined4 *)0xffffffff;
    local_5c = (undefined *)0x0;
    local_8 = 2;
    uStack_64 = 0xb6bf5c;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_14) {
      local_58 = (undefined4 *)local_28;
                    /* WARNING: Subroutine does not return */
      local_5c = &UNK_00b6bf72;
      FUN_004013b0();
    }
    param_4 = (undefined4 *)auStack_70;
    local_58 = (undefined4 *)0xf;
    local_5c = (undefined *)0x0;
    local_6c = 0;
    FUN_004095b0(puVar1 + 0x20,0,0xffffffff);
    uStack_60 = FUN_00b5bc20(local_48,*puVar1);
    local_58 = (undefined4 *)0xffffffff;
    local_5c = (undefined *)0x0;
    local_8 = 3;
    uStack_64 = 0xb6bfc0;
    FUN_004095b0();
    if (0xf < local_30) {
      local_58 = (undefined4 *)local_44;
                    /* WARNING: Subroutine does not return */
      local_5c = &UNK_00b6bfcf;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b6bff0 @ 00b6bff0 (1700 bytes) ---

void FUN_00b6bff0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_130;
  uint local_12c;
  char *pcStack_128;
  int iStack_124;
  char *pcStack_120;
  undefined1 *local_11c;
  uint *local_118;
  undefined1 local_108 [4];
  undefined4 local_104;
  uint local_f0;
  undefined1 local_ec [8];
  undefined1 local_e4 [4];
  uint local_e0;
  undefined4 local_d0;
  uint local_cc;
  undefined1 local_c8 [4];
  uint local_c4;
  undefined4 local_b4;
  uint local_b0;
  int local_a8;
  int local_a0;
  int local_98;
  int local_90;
  int local_88;
  int local_80;
  int local_78;
  int local_70;
  int local_68;
  int local_64;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  int local_40;
  undefined1 local_3c [4];
  uint local_38;
  int local_28;
  uint local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3523b;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  local_40 = iVar3;
  if (iVar3 % 6 != 0) {
    local_118 = (uint *)0x6;
    pcStack_120 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    iStack_124 = 0xb6c049;
    ExceptionList = &local_10;
    local_11c = (undefined1 *)iVar3;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_118 = (uint *)0x0;
  local_11c = &DAT_00c4f132;
  local_24 = 0xf;
  local_28 = 0;
  local_38 = local_38 & 0xffffff00;
  pcStack_120 = (undefined1 *)0xb6c07a;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  local_44 = 0;
  if (0 < iVar3) {
    do {
      local_118 = &local_18;
      local_11c = (undefined1 *)0xb6c096;
      FUN_00b75cd0();
      local_118 = (uint *)local_3c;
      local_11c = (undefined1 *)0xb6c0a1;
      FUN_00b82530();
      if (param_2 == 0) {
        local_118 = (uint *)0xb6c0ab;
        FUN_004dd294();
      }
      local_118 = &local_18;
      local_11c = local_ec;
      pcStack_120 = (undefined1 *)0xb6c0be;
      piVar2 = (int *)FUN_00b4c080();
      iVar3 = *piVar2;
      iVar1 = piVar2[1];
      local_78 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_118 = (uint *)0xb6c0d9;
        FUN_004dd294();
      }
      if ((iVar1 == local_78) || (local_28 == 0)) {
        local_98 = *(int *)(param_2 + 4);
        if ((iVar3 == 0) || (iVar3 != param_2)) {
          local_118 = (uint *)0xb6c126;
          FUN_004dd294();
        }
        if ((iVar1 != local_98) && (local_28 == 0)) {
          if (iVar3 == 0) {
            local_118 = (uint *)0xb6c140;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb6c14a;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_130;
          local_118 = (uint *)0xf;
          local_11c = (undefined1 *)0x0;
          local_12c = local_12c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 8,0,0xffffffff);
          local_14 = (undefined1 *)FUN_00b5bc20(local_60,local_18);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb6c18f;
            FUN_004dd294();
          }
          local_118 = (uint *)0xffffffff;
          local_11c = (undefined1 *)0x0;
          pcStack_120 = local_14;
          iStack_124 = 0xb6c1a1;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_48) {
            local_118 = (uint *)local_5c;
                    /* WARNING: Subroutine does not return */
            local_11c = &UNK_00b6c1b3;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar3 == 0) {
          local_118 = (uint *)0xb6c0ef;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb6c0f9;
          FUN_004dd294();
        }
        local_118 = (uint *)0xffffffff;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_3c;
        iStack_124 = 0xb6c10b;
        FUN_004095b0();
      }
      local_118 = (uint *)local_3c;
      local_11c = (undefined1 *)0xb6c1c2;
      FUN_00b82530();
      local_118 = (uint *)local_3c;
      local_11c = (undefined1 *)0xb6c1ce;
      FUN_00b82530();
      local_80 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_118 = (uint *)0xb6c1e4;
        FUN_004dd294();
      }
      if ((iVar1 == local_80) || (local_28 == 0)) {
        local_68 = *(int *)(param_2 + 4);
        if ((iVar3 == 0) || (iVar3 != param_2)) {
          local_118 = (uint *)0xb6c22e;
          FUN_004dd294();
        }
        if ((iVar1 != local_68) && (local_28 == 0)) {
          if (iVar3 == 0) {
            local_118 = (uint *)0xb6c245;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb6c24f;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_130;
          local_118 = (uint *)0xf;
          local_11c = (undefined1 *)0x0;
          local_12c = local_12c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x48,0,0xffffffff);
          local_14 = (undefined1 *)FUN_00b5bc20(local_60,local_18);
          local_8._0_1_ = 2;
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb6c294;
            FUN_004dd294();
          }
          local_118 = (uint *)0xffffffff;
          local_11c = (undefined1 *)0x0;
          pcStack_120 = local_14;
          iStack_124 = 0xb6c2a6;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_48) {
            local_118 = (uint *)local_5c;
                    /* WARNING: Subroutine does not return */
            local_11c = &UNK_00b6c2b8;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar3 == 0) {
          local_118 = (uint *)0xb6c1fa;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb6c204;
          FUN_004dd294();
        }
        local_118 = (uint *)0xffffffff;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_3c;
        iStack_124 = 0xb6c216;
        FUN_004095b0();
      }
      local_118 = (uint *)local_3c;
      local_11c = (undefined1 *)0xb6c2c7;
      FUN_00b82530();
      local_88 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_118 = (uint *)0xb6c2e2;
        FUN_004dd294();
      }
      if ((iVar1 == local_88) || (local_28 == 0)) {
        local_a0 = *(int *)(param_2 + 4);
        if ((iVar3 == 0) || (iVar3 != param_2)) {
          local_118 = (uint *)0xb6c332;
          FUN_004dd294();
        }
        if ((iVar1 != local_a0) && (local_28 == 0)) {
          if (iVar3 == 0) {
            local_118 = (uint *)0xb6c34c;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb6c356;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_130;
          local_118 = (uint *)0xf;
          local_11c = (undefined1 *)0x0;
          local_12c = local_12c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 100,0,0xffffffff);
          local_14 = (undefined1 *)FUN_00b5bc20(local_60,local_18);
          local_8._0_1_ = 3;
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb6c39b;
            FUN_004dd294();
          }
          local_118 = (uint *)0xffffffff;
          local_11c = (undefined1 *)0x0;
          pcStack_120 = local_14;
          iStack_124 = 0xb6c3ad;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_48) {
            local_118 = (uint *)local_5c;
                    /* WARNING: Subroutine does not return */
            local_11c = &UNK_00b6c3bf;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar3 == 0) {
          local_118 = (uint *)0xb6c2fb;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb6c305;
          FUN_004dd294();
        }
        local_118 = (uint *)0xffffffff;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_3c;
        iStack_124 = 0xb6c317;
        FUN_004095b0();
      }
      local_118 = (uint *)local_3c;
      local_11c = (undefined1 *)0xb6c3ce;
      FUN_00b82530();
      local_90 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_118 = (uint *)0xb6c3e7;
        FUN_004dd294();
      }
      if ((iVar1 == local_90) || (local_28 == 0)) {
        local_a8 = *(int *)(param_2 + 4);
        if ((iVar3 == 0) || (iVar3 != param_2)) {
          local_118 = (uint *)0xb6c43a;
          FUN_004dd294();
        }
        if ((iVar1 != local_a8) && (local_28 == 0)) {
          if (iVar3 == 0) {
            local_118 = (uint *)0xb6c458;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb6c462;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_130;
          local_118 = (uint *)0xf;
          local_11c = (undefined1 *)0x0;
          local_12c = local_12c & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x80,0,0xffffffff);
          local_14 = (undefined1 *)FUN_00b5bc20(local_60,local_18);
          local_8._0_1_ = 4;
          if (iVar1 == *(int *)(iVar3 + 4)) {
            local_118 = (uint *)0xb6c4a9;
            FUN_004dd294();
          }
          local_118 = (uint *)0xffffffff;
          local_11c = (undefined1 *)0x0;
          pcStack_120 = local_14;
          iStack_124 = 0xb6c4be;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_48) {
            local_118 = (uint *)local_5c;
                    /* WARNING: Subroutine does not return */
            local_11c = &UNK_00b6c4d0;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar3 == 0) {
          local_118 = (uint *)0xb6c3fd;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb6c407;
          FUN_004dd294();
        }
        local_118 = (uint *)0xffffffff;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_3c;
        iStack_124 = 0xb6c41c;
        FUN_004095b0();
      }
      local_70 = *(int *)(param_2 + 4);
      if ((iVar3 == 0) || (iVar3 != param_2)) {
        local_118 = (uint *)0xb6c4e9;
        FUN_004dd294();
      }
      if (iVar1 != local_70) {
        if (iVar3 == 0) {
          local_118 = (uint *)0xb6c4fb;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb6c505;
          FUN_004dd294();
        }
        local_118 = (uint *)0x3;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_108;
        iStack_124 = 0xb6c51d;
        local_14 = (undefined1 *)FUN_006030b0();
        local_8._0_1_ = 5;
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb6c52e;
          FUN_004dd294();
        }
        local_118 = (uint *)0x3;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_60;
        iStack_124 = 0xb6c540;
        local_64 = FUN_006030b0();
        local_8._0_1_ = 6;
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb6c551;
          FUN_004dd294();
        }
        local_118 = (uint *)0x3;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_e4;
        iStack_124 = 0xb6c566;
        local_1c = (undefined1 *)FUN_006030b0();
        local_8._0_1_ = 7;
        if (iVar1 == *(int *)(iVar3 + 4)) {
          local_118 = (uint *)0xb6c577;
          FUN_004dd294();
        }
        local_118 = (uint *)0x3;
        local_11c = (undefined1 *)0x0;
        pcStack_120 = local_c8;
        iStack_124 = 0xb6c58c;
        iStack_124 = FUN_006030b0();
        local_8._0_1_ = 8;
        if (*(uint *)(local_14 + 0x18) < 0x10) {
          local_118 = (uint *)(local_14 + 4);
        }
        else {
          local_118 = *(uint **)(local_14 + 4);
        }
        if (*(uint *)(local_64 + 0x18) < 0x10) {
          local_11c = (undefined1 *)(local_64 + 4);
        }
        else {
          local_11c = *(undefined1 **)(local_64 + 4);
        }
        if (*(uint *)(local_1c + 0x18) < 0x10) {
          pcStack_120 = local_1c + 4;
        }
        else {
          pcStack_120 = *(char **)(local_1c + 4);
        }
        if (*(uint *)(iStack_124 + 0x18) < 0x10) {
          iStack_124 = iStack_124 + 4;
        }
        else {
          iStack_124 = *(int *)(iStack_124 + 4);
        }
        pcStack_128 = "%s, %s, %s, %s";
        local_12c = local_18;
        uStack_130 = 6;
        FUN_00b627d0(local_20);
        if (0xf < local_b0) {
          local_118 = (uint *)local_c4;
                    /* WARNING: Subroutine does not return */
          local_11c = &UNK_00b6c601;
          FUN_004013b0();
        }
        local_b0 = 0xf;
        local_b4 = 0;
        local_c4 = local_c4 & 0xffffff00;
        if (0xf < local_cc) {
          local_118 = (uint *)local_e0;
                    /* WARNING: Subroutine does not return */
          local_11c = &UNK_00b6c62f;
          FUN_004013b0();
        }
        local_cc = 0xf;
        local_d0 = 0;
        local_e0 = local_e0 & 0xffffff00;
        if (0xf < local_48) {
          local_118 = (uint *)local_5c;
                    /* WARNING: Subroutine does not return */
          local_11c = &UNK_00b6c652;
          FUN_004013b0();
        }
        local_48 = 0xf;
        local_4c = 0;
        local_5c = local_5c & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_f0) {
          local_118 = (uint *)local_104;
                    /* WARNING: Subroutine does not return */
          local_11c = &UNK_00b6c675;
          FUN_004013b0();
        }
      }
      local_44 = local_44 + 6;
    } while (local_44 < local_40);
  }
  if (0xf < local_24) {
    local_118 = (uint *)local_38;
                    /* WARNING: Subroutine does not return */
    local_11c = &UNK_00b6c699;
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b6c6b0 @ 00b6c6b0 (237 bytes) ---

uint __thiscall FUN_00b6c6b0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c35255;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Activity.ini",0x18);
  local_8 = 0;
  uVar1 = FUN_00b6c7b0(param_2,local_30,param_1,FUN_00b6bd80,0);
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
    FUN_004096a0(".\\data\\Translate\\T_Activity.ini",0x1f);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b6bff0,0);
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



// --- FUN_00b6c7b0 @ 00b6c7b0 (1235 bytes) ---

undefined4
FUN_00b6c7b0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              iVar6 = FUN_00401370(0xa0);
              if (iVar6 == 0) {
                iVar6 = 0;
              }
              else {
                iVar6 = FUN_00b6bc90();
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
                  FUN_00b28870();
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
      goto LAB_00b6c850;
    }
    if (0xf < *(uint *)(iVar6 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar9 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar9,puVar5);
LAB_00b6c850:
  local_8 = 0xffffffff;
  local_88 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b6cca0 @ 00b6cca0 (531 bytes) ---

undefined4 __thiscall
FUN_00b6cca0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,code *param_5)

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



// --- FUN_00b6cec0 @ 00b6cec0 (74 bytes) ---

int FUN_00b6cec0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = param_3 - param_2;
    iVar1 = param_2;
    do {
      iVar2 = iVar1 + -0x10;
      *(undefined4 *)(iVar3 + iVar2) = *(undefined4 *)(iVar1 + -0x10);
      *(undefined4 *)(iVar3 + 4 + iVar2) = *(undefined4 *)(iVar1 + -0xc);
      *(undefined4 *)(iVar3 + 8 + iVar2) = *(undefined4 *)(iVar1 + -8);
      *(undefined4 *)(iVar3 + 0xc + iVar2) = *(undefined4 *)(iVar1 + -4);
      iVar1 = iVar2;
    } while (iVar2 != param_1);
  }
  return param_3 + (param_2 - param_1 >> 4) * -0x10;
}



// --- FUN_00b6cf10 @ 00b6cf10 (56 bytes) ---

void FUN_00b6cf10(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00b6cf50 @ 00b6cf50 (164 bytes) ---

undefined4 __thiscall FUN_00b6cf50(int param_1,int param_2)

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



// --- FUN_00b6d000 @ 00b6d000 (499 bytes) ---

void FUN_00b6d000(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_98 [4];
  undefined1 local_94;
  undefined4 uStack_8c;
  char *pcStack_88;
  undefined1 *local_84;
  undefined4 *local_80;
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
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c352a0;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  uVar3 = uVar6 & 0x80000001;
  bVar7 = uVar3 == 0;
  if ((int)uVar3 < 0) {
    bVar7 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar7) {
    local_80 = (undefined4 *)0x2;
    pcStack_88 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_8c = 0xb6d056;
    ExceptionList = &local_10;
    local_84 = (undefined1 *)uVar6;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_80 = (undefined4 *)0x0;
  local_84 = &DAT_00c4f132;
  local_3c = 0xf;
  local_40 = 0;
  local_50 = local_50 & 0xffffff00;
  pcStack_88 = (undefined1 *)0xb6d087;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar6) {
    local_18 = (uVar6 - 1 >> 1) + 1;
    do {
      local_80 = &local_14;
      local_84 = (undefined1 *)0xb6d0ae;
      FUN_00b75cd0();
      local_80 = (undefined4 *)local_54;
      local_84 = (undefined1 *)0xb6d0b9;
      FUN_00b82530();
      if (param_2 == 0) {
        local_80 = (undefined4 *)0xb6d0c5;
        FUN_004dd294();
      }
      local_80 = &local_14;
      local_84 = local_38;
      pcStack_88 = (undefined1 *)0xb6d0d4;
      piVar4 = (int *)FUN_00b4c080();
      iVar1 = *piVar4;
      local_24 = *(int *)(param_2 + 4);
      iVar2 = piVar4[1];
      if ((iVar1 == 0) || (iVar1 != param_2)) {
        local_80 = (undefined4 *)0xb6d0ec;
        FUN_004dd294();
      }
      if ((iVar2 == local_24) || (local_40 == 0)) {
        local_2c = *(int *)(param_2 + 4);
        if ((iVar1 == 0) || (iVar1 != param_2)) {
          local_80 = (undefined4 *)0xb6d135;
          FUN_004dd294();
        }
        if ((iVar2 != local_2c) && (local_40 == 0)) {
          if (iVar1 == 0) {
            local_80 = (undefined4 *)0xb6d151;
            FUN_004dd294();
          }
          if (iVar2 == *(int *)(iVar1 + 4)) {
            local_80 = (undefined4 *)0xb6d15b;
            FUN_004dd294();
          }
          local_20 = auStack_98;
          local_80 = (undefined4 *)0xf;
          local_84 = (undefined1 *)0x0;
          local_94 = 0;
          FUN_004095b0(*(int *)(iVar2 + 0x10) + 4,0,0xffffffff);
          puVar5 = (undefined1 *)FUN_00b5bc20(local_70,local_14);
          local_8._0_1_ = 1;
          if (iVar2 == *(int *)(iVar1 + 4)) {
            local_80 = (undefined4 *)0xb6d1a5;
            FUN_004dd294();
          }
          local_80 = (undefined4 *)0xffffffff;
          local_84 = (undefined1 *)0x0;
          uStack_8c = 0xb6d1b5;
          pcStack_88 = puVar5;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_58) {
            local_80 = (undefined4 *)local_6c;
                    /* WARNING: Subroutine does not return */
            local_84 = &UNK_00b6d1c8;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar1 == 0) {
          local_80 = (undefined4 *)0xb6d100;
          FUN_004dd294();
        }
        if (iVar2 == *(int *)(iVar1 + 4)) {
          local_80 = (undefined4 *)0xb6d10a;
          FUN_004dd294();
        }
        local_80 = (undefined4 *)0xffffffff;
        local_84 = (undefined1 *)0x0;
        pcStack_88 = local_54;
        uStack_8c = 0xb6d11d;
        FUN_004095b0();
      }
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  if (local_3c < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_80 = (undefined4 *)local_50;
                    /* WARNING: Subroutine does not return */
  local_84 = &UNK_00b6d1e4;
  FUN_004013b0();
}



// --- FUN_00b6d200 @ 00b6d200 (1107 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b6d64d) */
/* WARNING: Removing unreachable block (ram,0x00b6d330) */
/* WARNING: Removing unreachable block (ram,0x00b6d385) */
/* WARNING: Removing unreachable block (ram,0x00b6d2bc) */
/* WARNING: Removing unreachable block (ram,0x00b6d298) */
/* WARNING: Removing unreachable block (ram,0x00b6d2a9) */
/* WARNING: Removing unreachable block (ram,0x00b6d35d) */
/* WARNING: Removing unreachable block (ram,0x00b6d3e3) */
/* WARNING: Removing unreachable block (ram,0x00b6d628) */

void __thiscall FUN_00b6d200(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint *puVar1;
  float fVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  undefined2 uVar6;
  uint *puVar7;
  undefined2 uVar8;
  int iVar9;
  double dVar10;
  undefined1 local_40 [12];
  short local_34;
  undefined2 local_32;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  undefined4 *local_24;
  int local_20;
  int local_18;
  float *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c352ca;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  FUN_00b75cd0();
  *param_3 = *param_4;
  local_24 = param_4 + 1;
  FUN_00b82530();
  FUN_00b82530();
  if (3 < *(int *)(param_1 + 0x20)) {
    FUN_00b75cd0();
  }
  FUN_00b3c9b0();
  local_8 = 0;
  iVar9 = 4;
  do {
    FUN_00b3cab0();
    FUN_005fce90();
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  iVar9 = 0;
  local_8._0_1_ = 1;
  do {
    FUN_00b75cd0();
    FUN_00b82530();
    FUN_00b3cab0();
    FUN_00b75cd0();
    if (iVar9 == 0) {
      local_34 = 1;
      FUN_004dd294();
      local_32 = uRam00000000;
      FUN_00b43850();
    }
    else {
      FUN_004dd294();
      local_34 = *(short *)((iVar9 + -1) * 2) + 1;
      FUN_004dd294();
      local_32 = *(undefined2 *)(iVar9 * 2);
      FUN_00b43850();
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 4);
  FUN_00b3c9b0();
  FUN_00b3c9b0();
  if (*(int *)(local_20 + 0x20) < 3) {
    *(undefined2 *)((int)param_4 + 0x52) = 0;
  }
  else {
    FUN_00b3cab0();
    local_14 = (float *)(param_4 + 0x19);
    param_4 = param_4 + 0x17;
    local_18 = 4;
    do {
      FUN_00b82530();
      uVar8 = 0;
      local_30 = (uint *)0x0;
      local_2c = (uint *)0x0;
      local_28 = 0;
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00b44480();
      fVar2 = 0.0;
      uVar6 = 0;
      if (local_30 != (uint *)0x0) {
        iVar9 = (int)local_2c - (int)local_30 >> 0x1f;
        iVar5 = ((int)local_2c - (int)local_30) / 0x1c + iVar9;
        if (2 < (uint)(iVar5 - iVar9)) {
          if (iVar5 == iVar9) {
            FUN_004dd294();
          }
          if (local_30[6] < 0x10) {
            puVar7 = local_30 + 1;
          }
          else {
            puVar7 = (uint *)local_30[1];
          }
          lVar4 = _atol((char *)puVar7);
          uVar8 = (undefined2)lVar4;
          if ((local_30 == (uint *)0x0) || ((uint)(((int)local_2c - (int)local_30) / 0x1c) < 2)) {
            FUN_004dd294();
          }
          if (local_30[0xd] < 0x10) {
            puVar7 = local_30 + 8;
          }
          else {
            puVar7 = (uint *)local_30[8];
          }
          lVar4 = _atol((char *)puVar7);
          uVar6 = (undefined2)lVar4;
          if ((local_30 == (uint *)0x0) || ((uint)(((int)local_2c - (int)local_30) / 0x1c) < 3)) {
            FUN_004dd294();
          }
          if (local_30[0x14] < 0x10) {
            puVar7 = local_30 + 0xf;
          }
          else {
            puVar7 = (uint *)local_30[0xf];
          }
          dVar10 = _atof((char *)puVar7);
          fVar2 = (float)dVar10;
        }
      }
      *(undefined2 *)(param_4 + -2) = uVar8;
      *(undefined2 *)param_4 = uVar6;
      *local_14 = fVar2;
      local_8._0_1_ = 1;
      if (local_30 != (uint *)0x0) {
        if (local_30 != local_2c) {
          puVar7 = local_30 + 6;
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
          } while (puVar1 != local_2c);
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
      param_4 = (undefined4 *)((int)param_4 + 2);
      local_14 = local_14 + 1;
      local_18 = local_18 + -1;
      local_30 = (uint *)0x0;
      local_2c = (uint *)0x0;
      local_28 = 0;
    } while (local_18 != 0);
    FUN_005ec360();
    cVar3 = FUN_005ec040();
    if (cVar3 == '\0') {
      FUN_004095b0(local_24,0,0xffffffff);
      FUN_00b5bc20(local_40,*param_3);
      local_8._0_1_ = 3;
      FUN_004095b0();
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b6d670 @ 00b6d670 (233 bytes) ---

uint __thiscall FUN_00b6d670(undefined4 param_1,short param_2)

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
  puStack_c = &LAB_00c352e4;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Festival.ini",0x18);
  local_8 = 0;
  uVar1 = FUN_00b6d7b0((int)param_2,local_2c,param_1,FUN_00b6d200,0);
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
    FUN_004096a0(".\\data\\Translate\\T_Festival.ini",0x1f);
    local_8 = 1;
    uVar1 = FUN_00b70f20((int)param_2,local_48,param_1,FUN_00b6d000,0);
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



// --- FUN_00b6d760 @ 00b6d760 (75 bytes) ---

void __fastcall FUN_00b6d760(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0xf;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}



// --- FUN_00b6d7b0 @ 00b6d7b0 (1246 bytes) ---

undefined4
FUN_00b6d7b0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0x78);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b6d760();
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
                  FUN_00b29fa0();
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
      goto LAB_00b6d850;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b6d850:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b6dcb0 @ 00b6dcb0 (240 bytes) ---

undefined4 __thiscall FUN_00b6dcb0(int param_1,int param_2)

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
  return 1;
}



// --- FUN_00b6ddb0 @ 00b6ddb0 (1421 bytes) ---

void __thiscall FUN_00b6ddb0(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_70 [4];
  char local_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int *piStack_60;
  undefined1 *local_5c;
  int *local_58;
  undefined1 local_48 [4];
  undefined4 local_44;
  uint local_30;
  undefined1 local_2c [12];
  int *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35378;
  local_10 = ExceptionList;
  local_58 = &local_18;
  local_18 = 0;
  local_5c = (undefined1 *)0xb6dde8;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_00b3cab0();
  piVar6 = param_4;
  local_58 = param_4 + 1;
  *(int *)(param_1 + 0x24) = (int)(short)local_18;
  local_5c = (undefined1 *)0xb6de00;
  local_20 = local_58;
  FUN_00b82530();
  local_5c = (undefined1 *)0xb6de0b;
  local_58 = piVar6 + 8;
  FUN_00b75cd0();
  local_5c = (undefined1 *)0xb6de17;
  local_58 = piVar6 + 9;
  FUN_00b75cd0();
  if (4 < *(int *)(local_14 + 0x20)) {
    local_58 = &local_18;
    local_5c = (undefined1 *)0xb6de2c;
    FUN_00b3cab0();
  }
  local_18 = piVar6[9] + piVar6[8] * 10;
  *piVar6 = local_18;
  *param_3 = local_18;
  local_1c = *(undefined4 *)(local_14 + 0x24);
  local_58 = &local_1c;
  local_5c = local_2c;
  piStack_60 = (int *)0xb6de59;
  FUN_00b64a70();
  local_58 = piVar6 + 10;
  local_5c = (undefined1 *)0xb6de67;
  FUN_00b75cd0();
  local_58 = piVar6 + 0xb;
  local_5c = (undefined1 *)0xb6de72;
  FUN_00b75cd0();
  local_58 = piVar6 + 0xc;
  local_5c = (undefined1 *)0xb6de7d;
  FUN_00b75cd0();
  if (*(int *)(local_14 + 0x20) < 6) {
    piVar6[0xd] = 0;
  }
  else {
    local_58 = piVar6 + 0xd;
    local_5c = (undefined1 *)0xb6de91;
    FUN_00b75cd0();
  }
  iVar5 = local_14;
  if (*(int *)(local_14 + 0x20) < 10) {
    piVar6[0x34] = 0;
  }
  else {
    local_58 = piVar6 + 0x34;
    local_5c = (undefined1 *)0xb6deb1;
    FUN_00b75cd0();
  }
  if (*(int *)(iVar5 + 0x20) < 7) {
    piVar6[0x2c] = 0;
    piVar6[0x2d] = 0;
  }
  else {
    local_58 = piVar6 + 0x2c;
    local_5c = (undefined1 *)0xb6ded1;
    FUN_00b75cd0();
    local_58 = piVar6 + 0x2d;
    local_5c = (undefined1 *)0xb6dedf;
    FUN_00b75cd0();
  }
  local_58 = piVar6 + 0xe;
  local_5c = (undefined1 *)0xb6def8;
  FUN_00b75cd0();
  if (*(int *)(iVar5 + 0x20) < 10) {
    piVar6[0x35] = 0;
    piVar6[0x36] = 0;
  }
  else {
    local_58 = piVar6 + 0x35;
    local_5c = (undefined1 *)0xb6df0c;
    FUN_00b75cd0();
    local_58 = piVar6 + 0x36;
    local_5c = (undefined1 *)0xb6df1a;
    FUN_00b75cd0();
  }
  piVar6 = param_4;
  local_58 = param_4 + 0xf;
  local_5c = (undefined1 *)0xb6df3b;
  FUN_00b75cd0();
  param_3 = (int *)0x0;
  iVar5 = 10;
  do {
    local_58 = (int *)&param_3;
    local_5c = (undefined1 *)0xb6df5b;
    FUN_00b3cab0();
    uVar1 = piVar6[0x11];
    if ((uVar1 == 0) ||
       ((uint)((int)(piVar6[0x13] - uVar1) >> 1) <= (uint)((int)(piVar6[0x12] - uVar1) >> 1))) {
      uVar3 = piVar6[0x12];
      if (uVar3 < uVar1) {
        local_58 = (int *)0xb6df9a;
        FUN_004dd294();
      }
      local_58 = (int *)&param_3;
      puStack_64 = &local_1c;
      uStack_68 = 0xb6dfab;
      piStack_60 = piVar6 + 0x10;
      local_5c = (undefined1 *)uVar3;
      FUN_005fce90();
    }
    else {
      puVar2 = (undefined2 *)piVar6[0x12];
      *puVar2 = param_3._0_2_;
      piVar6[0x12] = (int)(puVar2 + 1);
    }
    piVar7 = param_4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  piVar6 = param_4 + 0x14;
  iVar5 = 10;
  do {
    local_58 = (int *)&param_3;
    local_5c = (undefined1 *)0xb6dfcb;
    FUN_00b3cab0();
    uVar1 = piVar7[0x15];
    if ((uVar1 == 0) ||
       ((uint)((int)(piVar7[0x17] - uVar1) >> 1) <= (uint)((int)(piVar7[0x16] - uVar1) >> 1))) {
      uVar3 = piVar7[0x16];
      if (uVar3 < uVar1) {
        local_58 = (int *)0xb6e00a;
        FUN_004dd294();
      }
      local_58 = (int *)&param_3;
      puStack_64 = &local_1c;
      uStack_68 = 0xb6e01b;
      piStack_60 = piVar6;
      local_5c = (undefined1 *)uVar3;
      FUN_005fce90();
    }
    else {
      puVar2 = (undefined2 *)piVar7[0x16];
      *puVar2 = param_3._0_2_;
      piVar7[0x16] = (int)(puVar2 + 1);
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (*(int *)(local_14 + 0x20) < 7) {
    param_4[0x2e] = 0;
  }
  else {
    local_58 = param_4 + 0x2e;
    local_5c = (undefined1 *)0xb6e03c;
    FUN_00b75cd0();
  }
  piVar6 = param_4;
  piVar7 = param_4 + 0x18;
  iVar5 = 10;
  do {
    local_58 = (int *)&param_3;
    local_5c = (undefined1 *)0xb6e061;
    FUN_00b3cab0();
    uVar1 = piVar6[0x19];
    if ((uVar1 == 0) ||
       ((uint)((int)(piVar6[0x1b] - uVar1) >> 1) <= (uint)((int)(piVar6[0x1a] - uVar1) >> 1))) {
      uVar3 = piVar6[0x1a];
      if (uVar3 < uVar1) {
        local_58 = (int *)0xb6e0a0;
        FUN_004dd294();
      }
      local_58 = (int *)&param_3;
      puStack_64 = &local_1c;
      uStack_68 = 0xb6e0b1;
      piStack_60 = piVar7;
      local_5c = (undefined1 *)uVar3;
      FUN_005fce90();
    }
    else {
      puVar2 = (undefined2 *)piVar6[0x1a];
      *puVar2 = param_3._0_2_;
      piVar6[0x1a] = (int)(puVar2 + 1);
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (*(int *)(local_14 + 0x20) < 7) {
    param_4[0x2f] = 0;
  }
  else {
    local_58 = param_4 + 0x2f;
    local_5c = (undefined1 *)0xb6e0d3;
    FUN_00b75cd0();
  }
  piVar6 = param_4;
  piVar7 = param_4 + 0x1c;
  iVar5 = 10;
  do {
    local_58 = (int *)&param_3;
    local_5c = (undefined1 *)0xb6e0fb;
    FUN_00b3cab0();
    uVar1 = piVar6[0x1d];
    if ((uVar1 == 0) ||
       ((uint)((int)(piVar6[0x1f] - uVar1) >> 1) <= (uint)((int)(piVar6[0x1e] - uVar1) >> 1))) {
      uVar3 = piVar6[0x1e];
      if (uVar3 < uVar1) {
        local_58 = (int *)0xb6e13a;
        FUN_004dd294();
      }
      local_58 = (int *)&param_3;
      puStack_64 = &local_1c;
      uStack_68 = 0xb6e14b;
      piStack_60 = piVar7;
      local_5c = (undefined1 *)uVar3;
      FUN_005fce90();
    }
    else {
      puVar2 = (undefined2 *)piVar6[0x1e];
      *puVar2 = param_3._0_2_;
      piVar6[0x1e] = (int)(puVar2 + 1);
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (*(int *)(local_14 + 0x20) < 7) {
    param_4[0x30] = 0;
  }
  else {
    local_58 = param_4 + 0x30;
    local_5c = (undefined1 *)0xb6e16c;
    FUN_00b75cd0();
  }
  piVar6 = param_4;
  if (6 < *(int *)(local_14 + 0x20)) {
    piVar7 = param_4 + 0x24;
    iVar5 = 10;
    do {
      local_58 = (int *)&param_3;
      local_5c = (undefined1 *)0xb6e1a1;
      FUN_00b3cab0();
      uVar1 = piVar6[0x25];
      if ((uVar1 == 0) ||
         ((uint)((int)(piVar6[0x27] - uVar1) >> 1) <= (uint)((int)(piVar6[0x26] - uVar1) >> 1))) {
        uVar3 = piVar6[0x26];
        if (uVar3 < uVar1) {
          local_58 = (int *)0xb6e1e0;
          FUN_004dd294();
        }
        local_58 = (int *)&param_3;
        puStack_64 = &local_1c;
        uStack_68 = 0xb6e1f1;
        piStack_60 = piVar7;
        local_5c = (undefined1 *)uVar3;
        FUN_005fce90();
      }
      else {
        puVar2 = (undefined2 *)piVar6[0x26];
        *puVar2 = param_3._0_2_;
        piVar6[0x26] = (int)(puVar2 + 1);
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    local_58 = param_4 + 0x31;
    local_5c = (undefined1 *)0xb6e20a;
    FUN_00b75cd0();
  }
  piVar6 = param_4;
  piVar7 = param_4 + 0x20;
  iVar5 = 10;
  do {
    local_58 = (int *)&param_3;
    local_5c = (undefined1 *)0xb6e223;
    FUN_00b3cab0();
    uVar1 = piVar6[0x21];
    if ((uVar1 == 0) ||
       ((uint)((int)(piVar6[0x23] - uVar1) >> 1) <= (uint)((int)(piVar6[0x22] - uVar1) >> 1))) {
      uVar3 = piVar6[0x22];
      if (uVar3 < uVar1) {
        local_58 = (int *)0xb6e262;
        FUN_004dd294();
      }
      local_58 = (int *)&param_3;
      puStack_64 = &local_1c;
      uStack_68 = 0xb6e273;
      piStack_60 = piVar7;
      local_5c = (undefined1 *)uVar3;
      FUN_005fce90();
    }
    else {
      puVar2 = (undefined2 *)piVar6[0x22];
      *puVar2 = param_3._0_2_;
      piVar6[0x22] = (int)(puVar2 + 1);
    }
    piVar4 = param_4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (*(int *)(local_14 + 0x20) < 8) {
    param_4[0x32] = 0;
  }
  else {
    local_58 = param_4 + 0x32;
    local_5c = (undefined1 *)0xb6e295;
    FUN_00b75cd0();
  }
  iVar5 = local_14;
  if (*(int *)(local_14 + 0x20) < 9) {
    *(undefined2 *)(piVar4 + 0x33) = 0;
  }
  else {
    local_58 = piVar4 + 0x33;
    local_5c = (undefined1 *)0xb6e2bd;
    FUN_00b3cab0();
  }
  local_58 = (int *)0xb6e2cf;
  FUN_005ec360();
  local_58 = (int *)0x1;
  local_5c = (undefined1 *)0xb6e2d6;
  local_6c = FUN_005ec040();
  if (local_6c == '\0') {
    param_4 = (int *)auStack_70;
    local_58 = (int *)0xf;
    local_5c = (undefined1 *)0x0;
    FUN_004095b0(local_20,0,0xffffffff);
    piStack_60 = (int *)FUN_00b5bc20(local_48,*(undefined4 *)(iVar5 + 0x24));
    local_58 = (int *)0xffffffff;
    local_5c = (undefined1 *)0x0;
    local_8 = 0;
    puStack_64 = (undefined4 *)0xb6e31b;
    FUN_004095b0();
    if (0xf < local_30) {
      local_58 = (int *)local_44;
                    /* WARNING: Subroutine does not return */
      local_5c = &UNK_00b6e32a;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b6e340 @ 00b6e340 (733 bytes) ---

void FUN_00b6e340(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_b0 [4];
  uint local_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  char *pcStack_a0;
  undefined2 *local_9c;
  undefined1 **local_98;
  undefined1 local_88 [4];
  undefined4 local_84;
  uint local_70;
  undefined1 local_6c [4];
  uint local_68;
  int local_58;
  uint local_54;
  undefined1 local_50 [8];
  undefined1 local_48 [12];
  int local_3c;
  int local_34;
  int local_2c;
  int local_24;
  undefined1 *local_20;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c353a0;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  uVar2 = uVar6 & 0x80000001;
  bVar8 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar8 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (!bVar8) {
    local_98 = (undefined1 **)0x2;
    pcStack_a0 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    uStack_a4 = 0xb6e396;
    ExceptionList = &local_10;
    local_9c = (undefined2 *)uVar6;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_98 = (undefined1 **)0x0;
  local_9c = (undefined2 *)&DAT_00c4f132;
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  pcStack_a0 = (undefined1 *)0xb6e3c7;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < (int)uVar6) {
    local_1c = (uVar6 - 1 >> 1) + 1;
    do {
      local_98 = &local_14;
      local_9c = (undefined2 *)0xb6e3ee;
      FUN_00b75cd0();
      iVar5 = local_18;
      iVar7 = local_18 + 0x28;
      if (local_18 == -0x28) {
        local_98 = (undefined1 **)0xb6e3fb;
        FUN_004dd294();
      }
      local_98 = &local_14;
      local_9c = (undefined2 *)local_48;
      pcStack_a0 = (undefined1 *)0xb6e40a;
      piVar3 = (int *)FUN_00b4c080();
      iVar1 = *piVar3;
      local_24 = *(int *)(iVar5 + 0x2c);
      iVar5 = piVar3[1];
      if ((iVar1 == 0) || (iVar1 != iVar7)) {
        local_98 = (undefined1 **)0xb6e422;
        FUN_004dd294();
      }
      if (iVar5 == local_24) {
        local_98 = (undefined1 **)local_6c;
        local_9c = (undefined2 *)0xb6e5fa;
        FUN_00b82530();
      }
      else {
        if (iVar1 == 0) {
          local_98 = (undefined1 **)0xb6e434;
          FUN_004dd294();
        }
        if (iVar5 == *(int *)(iVar1 + 4)) {
          local_98 = (undefined1 **)0xb6e43e;
          FUN_004dd294();
        }
        local_14 = *(undefined1 **)(iVar5 + 0x10);
        if (param_2 == 0) {
          local_98 = (undefined1 **)0xb6e450;
          FUN_004dd294();
        }
        local_98 = &local_14;
        local_9c = (undefined2 *)local_50;
        pcStack_a0 = (undefined1 *)0xb6e45f;
        piVar3 = (int *)FUN_00b4c080();
        iVar5 = *piVar3;
        iVar7 = piVar3[1];
        local_98 = (undefined1 **)local_6c;
        local_9c = (undefined2 *)0xb6e470;
        FUN_00b82530();
        local_2c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_98 = (undefined1 **)0xb6e483;
          FUN_004dd294();
        }
        if ((iVar7 == local_2c) || (local_58 == 0)) {
          local_34 = *(int *)(param_2 + 4);
          if ((iVar5 == 0) || (iVar5 != param_2)) {
            local_98 = (undefined1 **)0xb6e4cc;
            FUN_004dd294();
          }
          if ((iVar7 != local_34) && (local_58 == 0)) {
            if (iVar5 == 0) {
              local_98 = (undefined1 **)0xb6e4e8;
              FUN_004dd294();
            }
            if (iVar7 == *(int *)(iVar5 + 4)) {
              local_98 = (undefined1 **)0xb6e4f2;
              FUN_004dd294();
            }
            local_20 = auStack_b0;
            local_98 = (undefined1 **)0xf;
            local_9c = (undefined2 *)0x0;
            local_ac = local_ac & 0xffffff00;
            FUN_004095b0(*(int *)(iVar7 + 0x10) + 4,0,0xffffffff);
            puVar4 = (undefined1 *)FUN_00b5bc20(local_88,local_14);
            local_8._0_1_ = 1;
            if (iVar7 == *(int *)(iVar5 + 4)) {
              local_98 = (undefined1 **)0xb6e53f;
              FUN_004dd294();
            }
            local_98 = (undefined1 **)0xffffffff;
            local_9c = (undefined2 *)0x0;
            uStack_a4 = 0xb6e54f;
            pcStack_a0 = puVar4;
            FUN_004095b0();
            local_8 = (uint)local_8._1_3_ << 8;
            if (0xf < local_70) {
              local_98 = (undefined1 **)local_84;
                    /* WARNING: Subroutine does not return */
              local_9c = (undefined2 *)&UNK_00b6e562;
              FUN_004013b0();
            }
          }
        }
        else {
          if (iVar5 == 0) {
            local_98 = (undefined1 **)0xb6e497;
            FUN_004dd294();
          }
          if (iVar7 == *(int *)(iVar5 + 4)) {
            local_98 = (undefined1 **)0xb6e4a1;
            FUN_004dd294();
          }
          local_98 = (undefined1 **)0xffffffff;
          local_9c = (undefined2 *)0x0;
          pcStack_a0 = local_6c;
          uStack_a4 = 0xb6e4b4;
          FUN_004095b0();
        }
        local_3c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_98 = (undefined1 **)0xb6e57b;
          FUN_004dd294();
        }
        if (iVar7 != local_3c) {
          if (iVar5 == 0) {
            local_98 = (undefined1 **)0xb6e589;
            FUN_004dd294();
          }
          if (iVar7 == *(int *)(iVar5 + 4)) {
            local_98 = (undefined1 **)0xb6e593;
            FUN_004dd294();
          }
          local_98 = (undefined1 **)0x3;
          local_9c = (undefined2 *)0x0;
          pcStack_a0 = local_88;
          uStack_a4 = 0xb6e5a9;
          iVar5 = FUN_006030b0();
          local_8._0_1_ = 2;
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            local_98 = (undefined1 **)(iVar5 + 4);
          }
          else {
            local_98 = *(undefined1 ***)(iVar5 + 4);
          }
          local_9c = &DAT_00c4f13c;
          pcStack_a0 = local_14;
          uStack_a4 = 2;
          iStack_a8 = local_18;
          local_ac = 0xb6e5d4;
          FUN_00b627d0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_70) {
            local_98 = (undefined1 **)local_84;
                    /* WARNING: Subroutine does not return */
            local_9c = (undefined2 *)&UNK_00b6e5e9;
            FUN_004013b0();
          }
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  if (local_54 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_98 = (undefined1 **)local_68;
                    /* WARNING: Subroutine does not return */
  local_9c = (undefined2 *)&UNK_00b6e613;
  FUN_004013b0();
}



// --- FUN_00b6e630 @ 00b6e630 (237 bytes) ---

uint __thiscall FUN_00b6e630(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c353ba;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_Battlefield.ini",0x1b);
  local_8 = 0;
  uVar1 = FUN_00b6e7d0(param_2,local_30,param_1,FUN_00b6ddb0,0);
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
    FUN_004096a0(".\\data\\Translate\\T_Battlefield.ini",0x22);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b6e340,0);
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



// --- FUN_00b6e730 @ 00b6e730 (146 bytes) ---

void __fastcall FUN_00b6e730(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}



// --- FUN_00b6e7d0 @ 00b6e7d0 (1249 bytes) ---

undefined4
FUN_00b6e7d0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
              local_30 = FUN_00401370(0xdc);
              local_8._0_1_ = 6;
              if (local_30 == 0) {
                piVar6 = (int *)0x0;
              }
              else {
                piVar6 = (int *)FUN_00b6e730();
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
                  FUN_00b29ea0();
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
      goto LAB_00b6e870;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b6e870:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b6ecd0 @ 00b6ecd0 (35 bytes) ---

bool FUN_00b6ecd0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc3130,3);
  return iVar1 == 0;
}



// --- FUN_00b6ed00 @ 00b6ed00 (300 bytes) ---

void __thiscall FUN_00b6ed00(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  BOOL BVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  BYTE *pBVar4;
  uint uVar5;
  
  FUN_00b75cd0(param_4);
  *param_3 = *param_4;
  FUN_00b82530(param_4 + 1);
  uVar5 = 0;
  if (param_4[6] != 0) {
    do {
      if ((uint)param_4[6] < uVar5) {
        FUN_004dd294();
      }
      if ((uint)param_4[7] < 0x10) {
        puVar2 = param_4 + 2;
      }
      else {
        puVar2 = (undefined4 *)param_4[2];
      }
      BVar1 = IsDBCSLeadByteEx(*(UINT *)(param_1 + 0x20),*(BYTE *)((int)puVar2 + uVar5));
      if (BVar1 == 0) {
        if ((uint)param_4[6] <= uVar5) {
          FUN_004f9494();
        }
        if ((uint)param_4[7] < 0x10) {
          puVar2 = param_4 + 2;
        }
        else {
          puVar2 = (undefined4 *)param_4[2];
        }
        if ('@' < *(char *)((int)puVar2 + uVar5)) {
          if ((uint)param_4[6] <= uVar5) {
            FUN_004f9494();
          }
          if ((uint)param_4[7] < 0x10) {
            puVar2 = param_4 + 2;
          }
          else {
            puVar2 = (undefined4 *)param_4[2];
          }
          if (*(char *)((int)puVar2 + uVar5) < '[') {
            if ((uint)param_4[6] < uVar5) {
              FUN_004dd294();
            }
            if ((uint)param_4[7] < 0x10) {
              puVar2 = param_4 + 2;
            }
            else {
              puVar2 = (undefined4 *)param_4[2];
            }
            if ((uint)param_4[6] < uVar5) {
              FUN_004dd294();
            }
            if ((uint)param_4[7] < 0x10) {
              puVar3 = param_4 + 2;
            }
            else {
              puVar3 = (undefined4 *)param_4[2];
            }
            *(char *)((int)puVar3 + uVar5) = *(char *)((int)puVar2 + uVar5) + ' ';
          }
        }
      }
      else {
        uVar5 = uVar5 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_4[6]);
  }
  FUN_00b3cab0(param_4 + 8);
  *(undefined1 *)((int)param_4 + 0x22) = 0;
  if ((uint)param_4[7] < 0x10) {
    pBVar4 = (BYTE *)(param_4 + 2);
  }
  else {
    pBVar4 = (BYTE *)param_4[2];
  }
  BVar1 = IsDBCSLeadByteEx(*(UINT *)(param_1 + 0x20),*pBVar4);
  if (BVar1 != 0) {
    *(undefined1 *)((int)param_4 + 0x22) = 1;
  }
  return;
}



// --- FUN_00b6ee30 @ 00b6ee30 (138 bytes) ---

undefined4 __thiscall FUN_00b6ee30(int param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c353d8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x20) = param_2;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0(".\\data\\db\\C_TextLimit.ini",0x19);
  local_8 = 0;
  uVar1 = FUN_00b6eec0(param_2,local_2c,param_1,FUN_00b6ed00,0);
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return uVar1;
}



// --- FUN_00b6eec0 @ 00b6eec0 (1236 bytes) ---

undefined4 FUN_00b6eec0(undefined4 param_1,int param_2,int param_3,char *param_4,int param_5)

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
      goto LAB_00b6ef59;
    }
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar6);
LAB_00b6ef59:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b6f3b0 @ 00b6f3b0 (35 bytes) ---

bool FUN_00b6f3b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),&DAT_00cc18f0,3);
  return iVar1 == 0;
}



// --- FUN_00b6f3e0 @ 00b6f3e0 (671 bytes) ---

void FUN_00b6f3e0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 auStack_ac [4];
  undefined1 local_a8;
  undefined4 uStack_a0;
  undefined2 *puStack_9c;
  undefined1 *local_98;
  undefined4 *local_94;
  undefined1 local_84 [8];
  undefined4 local_7c;
  uint local_68;
  undefined2 local_64 [2];
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined1 local_28 [12];
  undefined1 *local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c35418;
  local_10 = ExceptionList;
  local_94 = param_3;
  local_98 = (undefined1 *)0xb6f40f;
  ExceptionList = &local_10;
  FUN_00b75cd0();
  local_94 = &param_3;
  *param_2 = *puVar1;
  local_98 = (undefined1 *)0xb6f421;
  FUN_00b75cd0();
  local_94 = puVar1 + 2;
  puVar1[1] = param_3;
  local_98 = (undefined1 *)0xb6f432;
  FUN_00b3c9b0();
  local_94 = (undefined4 *)((int)puVar1 + 9);
  local_98 = (undefined1 *)0xb6f43d;
  FUN_00b3c9b0();
  local_94 = puVar1 + 3;
  local_98 = (undefined1 *)0xb6f448;
  FUN_00b75cd0();
  local_94 = puVar1 + 4;
  local_98 = (undefined1 *)0xb6f453;
  FUN_00b75cd0();
  local_94 = puVar1 + 5;
  local_98 = (undefined1 *)0xb6f45e;
  FUN_00b75cd0();
  local_94 = puVar1 + 6;
  local_98 = (undefined1 *)0xb6f469;
  FUN_00b75cd0();
  local_94 = puVar1 + 7;
  local_98 = (undefined1 *)0xb6f474;
  FUN_00b75cd0();
  local_94 = puVar1 + 8;
  local_98 = (undefined1 *)0xb6f47f;
  FUN_00b75cd0();
  local_94 = puVar1 + 9;
  local_98 = (undefined1 *)0xb6f48a;
  FUN_00b82530();
  local_94 = puVar1 + 0x10;
  local_98 = (undefined1 *)0xb6f495;
  FUN_00b75cd0();
  param_1 = 0;
  local_14 = 8;
  do {
    local_94 = &param_3;
    local_98 = (undefined1 *)0xb6f4ac;
    FUN_00b75cd0();
    param_1 = param_1 + (int)param_3;
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    local_94 = (undefined4 *)local_44;
    local_8 = 0;
    local_98 = (undefined1 *)0xb6f4cd;
    FUN_00b82530();
    if (param_3 != (undefined4 *)0x0) {
      local_1c = auStack_ac;
      local_94 = (undefined4 *)0xf;
      local_98 = (undefined1 *)0x0;
      local_a8 = 0;
      FUN_004095b0(local_44,0,0xffffffff);
      puStack_9c = (undefined2 *)FUN_007f7ec0(local_84,param_1);
      local_64[0] = *puStack_9c;
      local_94 = (undefined4 *)0xffffffff;
      puStack_9c = puStack_9c + 2;
      local_98 = (undefined1 *)0x0;
      local_8._0_1_ = 1;
      local_48 = 0xf;
      local_4c = 0;
      local_5c = local_5c & 0xffffff00;
      uStack_a0 = 0xb6f52e;
      FUN_004095b0();
      local_94 = (undefined4 *)local_64;
      local_98 = local_28;
      local_8 = CONCAT31(local_8._1_3_,2);
      puStack_9c = (undefined2 *)0xb6f542;
      FUN_005fd1c0();
      if (0xf < local_48) {
        local_94 = (undefined4 *)local_5c;
                    /* WARNING: Subroutine does not return */
        local_98 = &UNK_00b6f551;
        FUN_004013b0();
      }
      local_48 = 0xf;
      local_4c = 0;
      local_5c = local_5c & 0xffffff00;
      if (0xf < local_68) {
        local_94 = (undefined4 *)local_7c;
                    /* WARNING: Subroutine does not return */
        local_98 = &UNK_00b6f570;
        FUN_004013b0();
      }
    }
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
      local_94 = (undefined4 *)local_40;
                    /* WARNING: Subroutine does not return */
      local_98 = &UNK_00b6f589;
      FUN_004013b0();
    }
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  param_3 = puVar1 + 0x14;
  local_98 = (undefined1 *)0xb6f5a4;
  local_94 = param_3;
  FUN_00b82530();
  local_98 = (undefined1 *)0xb6f5af;
  local_94 = puVar1 + 0x1b;
  FUN_00b82530();
  local_94 = (undefined4 *)0xb6f5b4;
  FUN_005ec360();
  local_94 = (undefined4 *)0x1;
  local_98 = (undefined1 *)0xb6f5bb;
  cVar2 = FUN_005ec040();
  if (cVar2 == '\0') {
    local_94 = (undefined4 *)0xf;
    local_98 = (undefined1 *)0x0;
    local_a8 = 0;
    FUN_004095b0(param_3,0,0xffffffff);
    puStack_9c = (undefined2 *)FUN_00b5bc20(local_44,*param_2);
    local_94 = (undefined4 *)0xffffffff;
    local_98 = (undefined1 *)0x0;
    local_8 = 3;
    uStack_a0 = 0xb6f60b;
    FUN_004095b0();
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
      local_94 = (undefined4 *)local_40;
                    /* WARNING: Subroutine does not return */
      local_98 = &UNK_00b6f625;
      FUN_004013b0();
    }
    param_3 = (undefined4 *)auStack_ac;
    local_94 = (undefined4 *)0xf;
    local_98 = (undefined1 *)0x0;
    local_a8 = 0;
    FUN_004095b0(puVar1 + 0x1b,0,0xffffffff);
    puStack_9c = (undefined2 *)FUN_00b5bc20(local_60,*param_2);
    local_94 = (undefined4 *)0xffffffff;
    local_98 = (undefined1 *)0x0;
    local_8 = 4;
    uStack_a0 = 0xb6f66a;
    FUN_004095b0();
    if (0xf < local_48) {
      local_94 = (undefined4 *)local_5c;
                    /* WARNING: Subroutine does not return */
      local_98 = &UNK_00b6f678;
      FUN_004013b0();
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b6f690 @ 00b6f690 (986 bytes) ---

void FUN_00b6f690(int param_1,int param_2)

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
  puStack_c = &LAB_00c3544d;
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
    uStack_c0 = 0xb6f6e6;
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
  pcStack_bc = (char *)0xb6f717;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  if (0 < iVar5) {
    local_1c = (iVar5 - 1U) / 3 + 1;
    do {
      local_b4 = (char *)&local_14;
      local_b8 = (undefined1 *)0xb6f744;
      FUN_00b75cd0();
      local_b4 = local_38;
      local_b8 = (undefined1 *)0xb6f74f;
      FUN_00b82530();
      if (param_2 == 0) {
        local_b4 = (char *)0xb6f75b;
        FUN_004dd294();
      }
      local_b4 = (char *)&local_14;
      local_b8 = local_88;
      pcStack_bc = (char *)0xb6f76d;
      piVar2 = (int *)FUN_00b4c080();
      iVar5 = *piVar2;
      iVar1 = piVar2[1];
      local_74 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb6f785;
        FUN_004dd294();
      }
      if ((iVar1 == local_74) || (local_24 == 0)) {
        local_7c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (char *)0xb6f7ce;
          FUN_004dd294();
        }
        if ((iVar1 != local_7c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (char *)0xb6f7ea;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb6f7f4;
            FUN_004dd294();
          }
          local_3c = (undefined1 *)&uStack_cc;
          local_b4 = (char *)0xf;
          local_b8 = (undefined1 *)0x0;
          local_c8 = local_c8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x50,0,0xffffffff);
          pcVar3 = (char *)FUN_00b5bc20(local_58,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb6f83e;
            FUN_004dd294();
          }
          local_b4 = (char *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb6f84e;
          pcStack_bc = pcVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b6f861;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb6f799;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb6f7a3;
          FUN_004dd294();
        }
        local_b4 = (char *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_38;
        uStack_c0 = 0xb6f7b6;
        FUN_004095b0();
      }
      local_b4 = local_38;
      local_b8 = (undefined1 *)0xb6f873;
      FUN_00b82530();
      local_5c = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb6f886;
        FUN_004dd294();
      }
      if ((iVar1 == local_5c) || (local_24 == 0)) {
        local_6c = *(int *)(param_2 + 4);
        if ((iVar5 == 0) || (iVar5 != param_2)) {
          local_b4 = (char *)0xb6f8cf;
          FUN_004dd294();
        }
        if ((iVar1 != local_6c) && (local_24 == 0)) {
          if (iVar5 == 0) {
            local_b4 = (char *)0xb6f8eb;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb6f8f5;
            FUN_004dd294();
          }
          local_3c = (undefined1 *)&uStack_cc;
          local_b4 = (char *)0xf;
          local_b8 = (undefined1 *)0x0;
          local_c8 = local_c8 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x6c,0,0xffffffff);
          pcVar3 = (char *)FUN_00b5bc20(local_58,local_14);
          local_8._0_1_ = 2;
          if (iVar1 == *(int *)(iVar5 + 4)) {
            local_b4 = (char *)0xb6f93f;
            FUN_004dd294();
          }
          local_b4 = (char *)0xffffffff;
          local_b8 = (undefined1 *)0x0;
          uStack_c0 = 0xb6f94f;
          pcStack_bc = pcVar3;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_40) {
            local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
            local_b8 = &UNK_00b6f962;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb6f89a;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb6f8a4;
          FUN_004dd294();
        }
        local_b4 = (char *)0xffffffff;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_38;
        uStack_c0 = 0xb6f8b7;
        FUN_004095b0();
      }
      local_64 = *(int *)(param_2 + 4);
      if ((iVar5 == 0) || (iVar5 != param_2)) {
        local_b4 = (char *)0xb6f97b;
        FUN_004dd294();
      }
      if (iVar1 != local_64) {
        if (iVar5 == 0) {
          local_b4 = (char *)0xb6f98d;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = (char *)0xb6f997;
          FUN_004dd294();
        }
        local_b4 = (char *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_a4;
        uStack_c0 = 0xb6f9ad;
        iVar4 = FUN_006030b0();
        local_8._0_1_ = 3;
        if (iVar1 == *(int *)(iVar5 + 4)) {
          local_b4 = "j\x03j";
          FUN_004dd294();
        }
        local_b4 = (char *)0x3;
        local_b8 = (undefined1 *)0x0;
        pcStack_bc = local_58;
        uStack_c0 = 0xb6f9d0;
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
        uStack_cc = 0xb6fa09;
        FUN_00b627d0();
        if (0xf < local_40) {
          local_b4 = (char *)local_54;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b6fa1a;
          FUN_004013b0();
        }
        local_40 = 0xf;
        local_44 = 0;
        local_54 = local_54 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_8c) {
          local_b4 = (char *)local_a0;
                    /* WARNING: Subroutine does not return */
          local_b8 = &UNK_00b6fa47;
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
  local_b8 = &UNK_00b6fa63;
  FUN_004013b0();
}



// --- FUN_00b6fa80 @ 00b6fa80 (237 bytes) ---

uint __thiscall FUN_00b6fa80(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_00c35467;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c = local_2c & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_ElfTrain.ini",0x18);
  local_8 = 0;
  uVar1 = FUN_00b6fc10(param_2,local_30,param_1,FUN_00b6f3e0,0);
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
    FUN_004096a0(".\\data\\Translate\\T_ElfTrain.ini",0x1f);
    local_8 = 1;
    uVar1 = FUN_00b6cca0(param_2,local_4c,param_1,FUN_00b6f690,0);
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




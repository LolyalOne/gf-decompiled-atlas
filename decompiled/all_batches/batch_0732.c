// === GrandFantasia.exe FULL DECOMPILE batch_0732.c (funcs 29241..29280 / 52225) ===

// --- FUN_00b52800 @ 00b52800 (160 bytes) ---

int __fastcall FUN_00b52800(int param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c342c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x20) = 0xf;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xf;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0xf;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0xf;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  local_8 = 4;
  iVar1 = FUN_006ced20();
  *(int *)(param_1 + 0xd4) = iVar1;
  *(undefined1 *)(iVar1 + 0x11) = 1;
  *(int *)(*(int *)(param_1 + 0xd4) + 4) = *(int *)(param_1 + 0xd4);
  *(undefined4 *)*(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(int *)(*(int *)(param_1 + 0xd4) + 8) = *(int *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00b528a0 @ 00b528a0 (1337 bytes) ---

void FUN_00b528a0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uStack_f4;
  uint local_f0;
  undefined4 uStack_ec;
  char *pcStack_e8;
  char *pcStack_e4;
  undefined1 *local_e0;
  undefined4 *local_dc;
  undefined1 local_cc [4];
  undefined4 local_c8;
  uint local_b4;
  undefined1 local_b0 [8];
  undefined1 local_a8 [4];
  uint local_a4;
  undefined4 local_94;
  uint local_90;
  int local_88;
  int local_80;
  int local_78;
  int local_70;
  int local_68;
  int local_60;
  undefined1 local_5c [4];
  uint local_58;
  undefined4 local_48;
  uint local_44;
  undefined1 local_40 [4];
  uint local_3c;
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34308;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  }
  uVar2 = uVar7 & 0x80000003;
  bVar8 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar8 = (uVar2 - 1 | 0xfffffffc) == 0xffffffff;
  }
  local_20 = uVar7;
  if (!bVar8) {
    local_dc = (undefined4 *)0x4;
    pcStack_e4 = "Total Col Number Error ( All:[%d] , Per : [%d])\n";
    pcStack_e8 = (char *)0xb528fc;
    ExceptionList = &local_10;
    local_e0 = (undefined1 *)uVar7;
    FUN_00b481e0();
    ExceptionList = local_10;
    return;
  }
  local_dc = (undefined4 *)0x0;
  local_e0 = &DAT_00c4f132;
  local_28 = 0xf;
  local_2c = 0;
  local_3c = local_3c & 0xffffff00;
  pcStack_e4 = (undefined1 *)0xb5292e;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8 = 0;
  local_24 = 0;
  if (0 < (int)uVar7) {
    do {
      local_dc = &local_14;
      local_e0 = (undefined1 *)0xb5294e;
      FUN_00b75cd0();
      local_dc = (undefined4 *)local_40;
      local_e0 = (undefined1 *)0xb52959;
      FUN_00b82530();
      if (param_2 == 0) {
        local_dc = (undefined4 *)0xb52965;
        FUN_004dd294();
      }
      local_dc = &local_14;
      local_e0 = local_b0;
      pcStack_e4 = (undefined1 *)0xb52977;
      piVar3 = (int *)FUN_00b4c080();
      iVar6 = *piVar3;
      local_88 = *(int *)(param_2 + 4);
      iVar1 = piVar3[1];
      if ((iVar6 == 0) || (iVar6 != param_2)) {
        local_dc = (undefined4 *)0xb52992;
        FUN_004dd294();
      }
      if ((iVar1 == local_88) || (local_2c == 0)) {
        local_80 = *(int *)(param_2 + 4);
        if ((iVar6 == 0) || (iVar6 != param_2)) {
          local_dc = (undefined4 *)0xb529de;
          FUN_004dd294();
        }
        if ((iVar1 != local_80) && (local_2c == 0)) {
          if (iVar6 == 0) {
            local_dc = (undefined4 *)0xb529fa;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_dc = (undefined4 *)0xb52a04;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_f4;
          local_dc = (undefined4 *)0xf;
          local_e0 = (undefined1 *)0x0;
          local_f0 = local_f0 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x2c,0,0xffffffff);
          puVar4 = (undefined1 *)FUN_00b5bc20(local_5c,local_14);
          local_8._0_1_ = 1;
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_dc = (undefined4 *)0xb52a4e;
            FUN_004dd294();
          }
          local_dc = (undefined4 *)0xffffffff;
          local_e0 = (undefined1 *)0x0;
          pcStack_e8 = (char *)0xb52a5e;
          pcStack_e4 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_44) {
            local_dc = (undefined4 *)local_58;
                    /* WARNING: Subroutine does not return */
            local_e0 = &UNK_00b52a71;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar6 == 0) {
          local_dc = (undefined4 *)0xb529a9;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar6 + 4)) {
          local_dc = (undefined4 *)0xb529b3;
          FUN_004dd294();
        }
        local_dc = (undefined4 *)0xffffffff;
        local_e0 = (undefined1 *)0x0;
        pcStack_e4 = local_40;
        pcStack_e8 = (char *)0xb529c6;
        FUN_004095b0();
      }
      local_dc = (undefined4 *)local_40;
      local_e0 = (undefined1 *)0xb52a83;
      FUN_00b82530();
      local_60 = *(int *)(param_2 + 4);
      if ((iVar6 == 0) || (iVar6 != param_2)) {
        local_dc = (undefined4 *)0xb52a96;
        FUN_004dd294();
      }
      if ((iVar1 == local_60) || (local_2c == 0)) {
        local_70 = *(int *)(param_2 + 4);
        if ((iVar6 == 0) || (iVar6 != param_2)) {
          local_dc = (undefined4 *)0xb52adf;
          FUN_004dd294();
        }
        if ((iVar1 != local_70) && (local_2c == 0)) {
          if (iVar6 == 0) {
            local_dc = (undefined4 *)0xb52afb;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_dc = (undefined4 *)0xb52b05;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_f4;
          local_dc = (undefined4 *)0xf;
          local_e0 = (undefined1 *)0x0;
          local_f0 = local_f0 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 0x48,0,0xffffffff);
          puVar4 = (undefined1 *)FUN_00b5bc20(local_5c,local_14);
          local_8._0_1_ = 2;
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_dc = (undefined4 *)0xb52b4f;
            FUN_004dd294();
          }
          local_dc = (undefined4 *)0xffffffff;
          local_e0 = (undefined1 *)0x0;
          pcStack_e8 = (char *)0xb52b5f;
          pcStack_e4 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_44) {
            local_dc = (undefined4 *)local_58;
                    /* WARNING: Subroutine does not return */
            local_e0 = &UNK_00b52b72;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar6 == 0) {
          local_dc = (undefined4 *)0xb52aaa;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar6 + 4)) {
          local_dc = (undefined4 *)0xb52ab4;
          FUN_004dd294();
        }
        local_dc = (undefined4 *)0xffffffff;
        local_e0 = (undefined1 *)0x0;
        pcStack_e4 = local_40;
        pcStack_e8 = (char *)0xb52ac7;
        FUN_004095b0();
      }
      local_dc = (undefined4 *)local_40;
      local_e0 = (undefined1 *)0xb52b81;
      FUN_00b82530();
      local_78 = *(int *)(param_2 + 4);
      if ((iVar6 == 0) || (iVar6 != param_2)) {
        local_dc = (undefined4 *)0xb52b97;
        FUN_004dd294();
      }
      if ((iVar1 == local_78) || (local_2c == 0)) {
        local_68 = *(int *)(param_2 + 4);
        if ((iVar6 == 0) || (iVar6 != param_2)) {
          local_dc = (undefined4 *)0xb52be0;
          FUN_004dd294();
        }
        if ((iVar1 != local_68) && (local_2c == 0)) {
          if (iVar6 == 0) {
            local_dc = (undefined4 *)0xb52bfc;
            FUN_004dd294();
          }
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_dc = (undefined4 *)0xb52c06;
            FUN_004dd294();
          }
          local_1c = (undefined1 *)&uStack_f4;
          local_dc = (undefined4 *)0xf;
          local_e0 = (undefined1 *)0x0;
          local_f0 = local_f0 & 0xffffff00;
          FUN_004095b0(*(int *)(iVar1 + 0x10) + 100,0,0xffffffff);
          puVar4 = (undefined1 *)FUN_00b5bc20(local_5c,local_14);
          local_8._0_1_ = 3;
          if (iVar1 == *(int *)(iVar6 + 4)) {
            local_dc = (undefined4 *)0xb52c50;
            FUN_004dd294();
          }
          local_dc = (undefined4 *)0xffffffff;
          local_e0 = (undefined1 *)0x0;
          pcStack_e8 = (char *)0xb52c60;
          pcStack_e4 = puVar4;
          FUN_004095b0();
          local_8 = (uint)local_8._1_3_ << 8;
          if (0xf < local_44) {
            local_dc = (undefined4 *)local_58;
                    /* WARNING: Subroutine does not return */
            local_e0 = &UNK_00b52c73;
            FUN_004013b0();
          }
        }
      }
      else {
        if (iVar6 == 0) {
          local_dc = (undefined4 *)0xb52bab;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar6 + 4)) {
          local_dc = (undefined4 *)0xb52bb5;
          FUN_004dd294();
        }
        local_dc = (undefined4 *)0xffffffff;
        local_e0 = (undefined1 *)0x0;
        pcStack_e4 = local_40;
        pcStack_e8 = (char *)0xb52bc8;
        FUN_004095b0();
      }
      iVar5 = *(int *)(param_2 + 4);
      if ((iVar6 == 0) || (iVar6 != param_2)) {
        local_dc = (undefined4 *)0xb52c89;
        FUN_004dd294();
      }
      if (iVar1 != iVar5) {
        if (iVar6 == 0) {
          local_dc = (undefined4 *)0xb52c9a;
          FUN_004dd294();
        }
        if (iVar1 == *(int *)(iVar6 + 4)) {
          local_dc = (undefined4 *)0xb52ca4;
          FUN_004dd294();
        }
        local_dc = (undefined4 *)0x3;
        local_e0 = (undefined1 *)0x0;
        pcStack_e4 = local_cc;
        pcStack_e8 = (char *)0xb52cba;
        iVar5 = FUN_006030b0();
        local_8._0_1_ = 4;
        if (iVar1 == *(int *)(iVar6 + 4)) {
          local_dc = (undefined4 *)0xb52cca;
          FUN_004dd294();
        }
        local_dc = (undefined4 *)0x3;
        local_e0 = (undefined1 *)0x0;
        pcStack_e4 = local_5c;
        pcStack_e8 = (char *)0xb52cdd;
        local_1c = (undefined1 *)FUN_006030b0();
        local_8._0_1_ = 5;
        if (iVar1 == *(int *)(iVar6 + 4)) {
          local_dc = (undefined4 *)0xb52cee;
          FUN_004dd294();
        }
        local_dc = (undefined4 *)0x3;
        local_e0 = (undefined1 *)0x0;
        pcStack_e4 = local_a8;
        pcStack_e8 = (char *)0xb52d05;
        iVar6 = FUN_006030b0();
        local_8._0_1_ = 6;
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          local_dc = (undefined4 *)(iVar5 + 4);
        }
        else {
          local_dc = *(undefined4 **)(iVar5 + 4);
        }
        if (*(uint *)(local_1c + 0x18) < 0x10) {
          local_e0 = local_1c + 4;
        }
        else {
          local_e0 = *(undefined1 **)(local_1c + 4);
        }
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          pcStack_e4 = (char *)(iVar6 + 4);
        }
        else {
          pcStack_e4 = *(char **)(iVar6 + 4);
        }
        pcStack_e8 = "%s, %s, %s";
        uStack_ec = local_14;
        local_f0 = 4;
        uStack_f4 = local_18;
        FUN_00b627d0();
        if (0xf < local_90) {
          local_dc = (undefined4 *)local_a4;
                    /* WARNING: Subroutine does not return */
          local_e0 = &UNK_00b52d66;
          FUN_004013b0();
        }
        local_90 = 0xf;
        local_94 = 0;
        local_a4 = local_a4 & 0xffffff00;
        if (0xf < local_44) {
          local_dc = (undefined4 *)local_58;
                    /* WARNING: Subroutine does not return */
          local_e0 = &UNK_00b52d8f;
          FUN_004013b0();
        }
        local_44 = 0xf;
        local_48 = 0;
        local_58 = local_58 & 0xffffff00;
        local_8 = (uint)local_8._1_3_ << 8;
        if (0xf < local_b4) {
          local_dc = (undefined4 *)local_c8;
                    /* WARNING: Subroutine does not return */
          local_e0 = &UNK_00b52db4;
          FUN_004013b0();
        }
      }
      local_24 = local_24 + 4;
    } while (local_24 < (int)local_20);
  }
  if (local_28 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_dc = (undefined4 *)local_3c;
                    /* WARNING: Subroutine does not return */
  local_e0 = &UNK_00b52dd8;
  FUN_004013b0();
}



// --- FUN_00b52df0 @ 00b52df0 (233 bytes) ---

uint __thiscall FUN_00b52df0(undefined4 param_1,short param_2)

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
  puStack_c = &LAB_00c34322;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  ExceptionList = &local_10;
  FUN_004096a0(".\\data\\db\\C_RecommendEvents.ini",0x1f);
  local_8 = 0;
  uVar1 = FUN_00b532d0((int)param_2,local_2c,param_1,FUN_00b523d0,0);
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
    FUN_004096a0(".\\data\\Translate\\T_RecommendEvents.ini",0x26);
    local_8 = 1;
    uVar1 = FUN_00b6cca0((int)param_2,local_48,param_1,FUN_00b528a0,0);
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



// --- FUN_00b52ee0 @ 00b52ee0 (647 bytes) ---

void __thiscall
FUN_00b52ee0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34210;
  local_10 = ExceptionList;
  local_1c = param_5[1];
  local_20 = *param_5;
  local_18 = param_5[2];
  iVar5 = *(int *)(param_1 + 4);
  local_14 = &stack0xffffffd4;
  if (iVar5 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (*(int *)(param_1 + 0xc) - iVar5) / 0xc;
  }
  if (param_4 != 0) {
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
    }
    ExceptionList = &local_10;
    puVar3 = &stack0xffffffd4;
    if (0x15555555U - iVar4 < param_4) {
      ExceptionList = &local_10;
      FUN_006a2a70();
      iVar5 = extraout_ECX;
      puVar3 = local_14;
    }
    local_14 = puVar3;
    if (iVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
    }
    if (uVar8 < iVar4 + param_4) {
      if (0x15555555 - (uVar8 >> 1) < uVar8) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 + (uVar8 >> 1);
      }
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
      }
      if (uVar8 < iVar5 + param_4) {
        iVar5 = FUN_007b9f50();
        uVar8 = iVar5 + param_4;
      }
      iVar4 = FUN_00629a40(uVar8,0);
      uVar1 = param_4 >> 8;
      param_4 = uVar1 << 8;
      local_8 = 0;
      uVar6 = FUN_00b3c800(*(undefined4 *)(param_1 + 4),param_3,iVar4,param_1,iVar4,param_4);
      uVar6 = FUN_0091ecc0(uVar6,uVar2,&local_20);
      param_4 = uVar1 << 8;
      FUN_00b3c800(param_3,*(undefined4 *)(param_1 + 8),uVar6,param_1,iVar4,param_4);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar5 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (*(int *)(param_1 + 8) - iVar5) / 0xc;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar5);
      }
      *(uint *)(param_1 + 0xc) = iVar4 + uVar8 * 0xc;
      *(uint *)(param_1 + 8) = iVar4 + (uVar2 + iVar7) * 0xc;
      *(int *)(param_1 + 4) = iVar4;
      ExceptionList = local_10;
      return;
    }
    iVar5 = *(int *)(param_1 + 8);
    if ((uint)((iVar5 - param_3) / 0xc) < param_4) {
      FUN_0091ed00(param_3,iVar5,param_4 * 0xc + param_3);
      local_8 = 2;
      FUN_0091ecc0(*(int *)(param_1 + 8),param_4 - (*(int *)(param_1 + 8) - param_3) / 0xc,&local_20
                  );
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_4 * 0xc;
      FUN_00b3c840(param_3,*(int *)(param_1 + 8) + param_4 * -0xc,&local_20);
      ExceptionList = local_10;
      return;
    }
    iVar4 = iVar5 + param_4 * -0xc;
    uVar6 = FUN_0091ed00(iVar4,iVar5,iVar5);
    *(undefined4 *)(param_1 + 8) = uVar6;
    FUN_0091ec90(param_3,iVar4,iVar5);
    FUN_00b3c840(param_3,param_4 * 0xc + param_3,&local_20);
  }
  ExceptionList = local_10;
  return;
}



// --- Catch_All@00b5308e @ 00b5308e (9 bytes) ---

void Catch_All_00b5308e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + 0x14));
}



// --- FUN_00b53180 @ 00b53180 (166 bytes) ---

void __thiscall FUN_00b53180(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 != 0) {
    iVar2 = *(uint *)(param_1 + 8) - uVar1;
    iVar3 = iVar2 >> 0x1f;
    if (iVar2 / 0xc + iVar3 != iVar3) {
      if (*(uint *)(param_1 + 8) < uVar1) {
        FUN_004dd294();
      }
      if ((param_3 == 0) || (param_3 != param_1)) {
        FUN_004dd294();
      }
      iVar3 = (int)(param_4 - uVar1) / 0xc;
      goto LAB_00b531de;
    }
  }
  iVar3 = 0;
LAB_00b531de:
  FUN_00b52ee0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar3 * 0xc;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00b53230 @ 00b53230 (155 bytes) ---

void __thiscall FUN_00b53230(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) / 0xc) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) / 0xc))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_0090e4f0(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 0xc;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00b53180(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00b532d0 @ 00b532d0 (1249 bytes) ---

undefined4
FUN_00b532d0(undefined4 param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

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
                piVar6 = (int *)FUN_00b52800();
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
                  FUN_00b522c0();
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
      goto LAB_00b53370;
    }
    if (0xf < *(uint *)(iVar7 + 0x18)) {
      puVar5 = (undefined4 *)*puVar5;
    }
    pcVar10 = "[LOST] %s is empty.";
    param_5 = 0x3f;
  }
  param_4 = "d:\\workspace\\dj_ud\\elfonline\\elfclient\\gamedata\\BaseQuery.h";
  FUN_00b440d0(&param_4,0,pcVar10,puVar5);
LAB_00b53370:
  local_8 = 0xffffffff;
  local_8c = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00b537d0 @ 00b537d0 (39 bytes) ---

void FUN_00b537d0(undefined4 *param_1)

{
  switch(*param_1) {
  case 1:
  case 2:
    param_1[1] = param_1[1] + -4;
    return;
  case 3:
  case 4:
    param_1[2] = param_1[2] + -4;
  }
  return;
}



// --- FUN_00b53810 @ 00b53810 (64 bytes) ---

void FUN_00b53810(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0xd) {
    *param_1 = 1;
  }
  else {
    if (iVar1 == 0xe) {
      *param_1 = 2;
      return;
    }
    if (iVar1 == 0xf) {
      param_1[9] = param_1[9] + -4;
      param_1[10] = param_1[10] + -4;
      *param_1 = 3;
      return;
    }
  }
  return;
}



// --- FUN_00b53850 @ 00b53850 (292 bytes) ---

int FUN_00b53850(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Event_If_Level",0xe);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Event_If_ScreenMessage",0x16);
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Event_If_Monster",0x10);
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = FUN_005ebf10("Event_If_RebornMonster");
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = FUN_005ebf10("Event_If_EventState");
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_005ebf10("Event_If_Variable");
  if (iVar1 == 0) {
    return 6;
  }
  iVar1 = FUN_005ebf10("Event_If_Timestamp");
  if (iVar1 == 0) {
    return 7;
  }
  iVar1 = FUN_005ebf10("Event_If_ItemCheck");
  if (iVar1 == 0) {
    return 8;
  }
  iVar1 = FUN_005ebf10("Event_If_BuffCheck");
  if (iVar1 == 0) {
    return 9;
  }
  iVar1 = FUN_005ebf10("Event_If_TeamCheck");
  return (-(uint)(iVar1 != 0) & 0xfffffff6) + 10;
}



// --- FUN_00b53980 @ 00b53980 (656 bytes) ---

int FUN_00b53980(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Event_Transport",0xf);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Event_ScreenMessage",0x13);
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = FUN_00535f10(0,*(undefined4 *)(param_1 + 0x14),"Event_RebornMonster",0x13);
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = FUN_005ebf10("Event_EventState");
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = FUN_005ebf10("Event_Variable");
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_005ebf10("Event_RanDomVariable");
  if (iVar1 == 0) {
    return 6;
  }
  iVar1 = FUN_005ebf10("Event_Timestamp");
  if (iVar1 == 0) {
    return 7;
  }
  iVar1 = FUN_005ebf10("Event_TriggerEvent");
  if (iVar1 == 0) {
    return 8;
  }
  iVar1 = FUN_005ebf10("Event_GiveBuff");
  if (iVar1 == 0) {
    return 9;
  }
  iVar1 = FUN_005ebf10("Event_DeleteBuff");
  if (iVar1 == 0) {
    return 10;
  }
  iVar1 = FUN_005ebf10("Event_KillMonster");
  if (iVar1 == 0) {
    return 0xb;
  }
  iVar1 = FUN_005ebf10("Event_BornNpc");
  if (iVar1 == 0) {
    return 0xc;
  }
  iVar1 = FUN_005ebf10("Event_KillNpc");
  if (iVar1 == 0) {
    return 0xd;
  }
  iVar1 = FUN_005ebf10("Event_PlaySound");
  if (iVar1 == 0) {
    return 100;
  }
  iVar1 = FUN_005ebf10("Event_PlayEffect");
  if (iVar1 == 0) {
    return 0x66;
  }
  iVar1 = FUN_005ebf10("Event_MonsterAction");
  if (iVar1 == 0) {
    return 0xe;
  }
  iVar1 = FUN_005ebf10("Event_FogChange");
  if (iVar1 == 0) {
    return 0xf;
  }
  iVar1 = FUN_005ebf10("Event_ChannelMsg");
  if (iVar1 == 0) {
    return 0x10;
  }
  iVar1 = FUN_005ebf10("Event_GiveAppellation");
  if (iVar1 == 0) {
    return 0x11;
  }
  iVar1 = FUN_005ebf10("Event_DelayTrigger");
  if (iVar1 == 0) {
    return 0x12;
  }
  iVar1 = FUN_005ebf10("Event_TriggerDynamicEvent");
  if (iVar1 == 0) {
    return 0x13;
  }
  iVar1 = FUN_005ebf10("Event_Battlefield");
  if (iVar1 == 0) {
    return 0x14;
  }
  iVar1 = FUN_005ebf10("Event_Biotransformation");
  if (iVar1 == 0) {
    return 0x15;
  }
  iVar1 = FUN_005ebf10("Event_DynamicEventActions");
  return (-(uint)(iVar1 != 0) & 0xffffffea) + 0x16;
}



// --- FUN_00b53c10 @ 00b53c10 (433 bytes) ---

undefined4 FUN_00b53c10(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_stack_00000018;
  uint in_stack_0000001c;
  undefined1 *local_20;
  undefined4 *local_1c;
  undefined1 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c34338;
  local_10 = ExceptionList;
  local_8 = 0;
  if (in_stack_0000001c < 0x10) {
    local_14 = &param_2;
LAB_00b53c4f:
    puVar2 = param_2;
    if (in_stack_0000001c < 0x10) {
      puVar2 = &param_2;
    }
    if (local_14 < puVar2) goto LAB_00b53c70;
    puVar2 = param_2;
    if (in_stack_0000001c < 0x10) {
      puVar2 = &param_2;
    }
    ExceptionList = &local_10;
    if ((undefined4 *)((int)puVar2 + in_stack_00000018) < local_14) goto LAB_00b53c70;
  }
  else {
    local_14 = param_2;
    if (param_2 != (undefined4 *)0x0) goto LAB_00b53c4f;
LAB_00b53c70:
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  puVar2 = param_2;
  if (in_stack_0000001c < 0x10) {
    puVar2 = &param_2;
  }
  puVar2 = (undefined4 *)((int)puVar2 + in_stack_00000018);
  if (puVar2 == (undefined4 *)0x0) {
LAB_00b53cae:
    FUN_004dd294();
  }
  else {
    puVar3 = param_2;
    if (in_stack_0000001c < 0x10) {
      puVar3 = &param_2;
    }
    if (puVar2 < puVar3) goto LAB_00b53cae;
    puVar3 = param_2;
    if (in_stack_0000001c < 0x10) {
      puVar3 = &param_2;
    }
    if ((undefined4 *)((int)puVar3 + in_stack_00000018) < puVar2) goto LAB_00b53cae;
  }
  if (in_stack_0000001c < 0x10) {
    puVar3 = &param_2;
LAB_00b53ccb:
    puVar4 = param_2;
    if (in_stack_0000001c < 0x10) {
      puVar4 = &param_2;
    }
    if (puVar4 <= puVar3) {
      puVar4 = param_2;
      if (in_stack_0000001c < 0x10) {
        puVar4 = &param_2;
      }
      if (puVar3 <= (undefined4 *)((int)puVar4 + in_stack_00000018)) goto LAB_00b53cee;
    }
  }
  else {
    puVar3 = param_2;
    if (param_2 != (undefined4 *)0x0) goto LAB_00b53ccb;
  }
  FUN_004dd294();
LAB_00b53cee:
  puVar4 = local_14;
  local_20 = (undefined1 *)&param_1;
  local_1c = local_14;
  FUN_004ff9e0((int)puVar2 - (int)puVar3);
  local_14 = (undefined4 *)((uint)local_14 & 0xffffff00);
  FUN_00b567d0(puVar3,puVar2,puVar4,_tolower,in_stack_0000001c,local_14);
  FUN_00bb6eb0(&local_20,&param_1);
  puVar1 = local_20;
  puVar2 = *(undefined4 **)(local_18 + 4);
  if ((local_20 == (undefined1 *)0x0) || (local_20 != local_18)) {
    FUN_004dd294();
  }
  puVar3 = local_1c;
  if (local_1c == puVar2) {
    if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(param_2);
    }
    ExceptionList = local_10;
    return 0;
  }
  if (puVar1 == (undefined1 *)0x0) {
    FUN_004dd294();
  }
  if (puVar3 == *(undefined4 **)(puVar1 + 4)) {
    FUN_004dd294();
  }
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
  ExceptionList = local_10;
  return puVar3[10];
}



// --- FUN_00b53dd0 @ 00b53dd0 (568 bytes) ---

void FUN_00b53dd0(int param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *******pppppppcVar3;
  int iVar4;
  long lVar5;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  char ******local_30 [4];
  undefined4 local_20;
  uint local_1c;
  char *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34352;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b82630(1);
  pcVar2 = (char *)FUN_00b56870();
  while ((pcVar2 != (char *)0x0 && (*pcVar2 != '['))) {
    FUN_00b82530(param_2 + 2);
    FUN_00b75cd0(param_2 + 9);
    FUN_00b75cd0(param_2 + 10);
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x1c) == uVar1) break;
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
      FUN_004dd294();
    }
    pcVar2 = (char *)**(undefined4 **)(param_1 + 0x1c);
    if (pcVar2 == (char *)0x0) break;
    if (*pcVar2 != '[') {
      local_1c = 0xf;
      local_20 = 0;
      local_30[0] = (char ******)((uint)local_30[0] & 0xffffff00);
      local_8 = 0;
      FUN_00b82530(local_34);
      pppppppcVar3 = (char *******)local_30[0];
      if (local_1c < 0x10) {
        pppppppcVar3 = local_30;
      }
      if (*(char *)pppppppcVar3 == 'V') {
        iVar4 = FUN_006030b0(local_50,1,1);
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          pcVar2 = (char *)(iVar4 + 4);
        }
        else {
          pcVar2 = *(char **)(iVar4 + 4);
        }
        lVar5 = _atol(pcVar2);
        *param_2 = lVar5;
        if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c);
        }
      }
      uVar1 = *(uint *)(param_1 + 0x10);
      if (uVar1 < *(uint *)(param_1 + 0xc)) {
        FUN_004dd294();
      }
      if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
        FUN_004dd294();
      }
      if (*(uint *)(param_1 + 0x1c) == uVar1) {
        pcVar2 = (char *)0x0;
      }
      else {
        if (*(int *)(param_1 + 0x18) == 0) {
          FUN_004dd294();
        }
        if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
          FUN_004dd294();
        }
        pcVar2 = (char *)**(undefined4 **)(param_1 + 0x1c);
      }
      local_8 = 0xffffffff;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
      local_1c = 0xf;
      local_20 = 0;
      local_30[0] = (char ******)((uint)local_30[0] & 0xffffff00);
    }
  }
  if (7 < *param_2) {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (char ******)((uint)local_30[0] & 0xffffff00);
    FUN_004095b0(param_2 + 2,0,0xffffffff);
    local_8 = 1;
    FUN_00409310(4,0xffffffff);
    pppppppcVar3 = (char *******)local_30[0];
    if (local_1c < 0x10) {
      pppppppcVar3 = local_30;
    }
    local_18 = "..\\SceneQuery.cpp";
    local_14 = 0x98;
    FUN_00b440d0(&local_18,0,"OpenFile(%s.ini) Error for Incorrect Version[%d]",pppppppcVar3,
                 *param_2);
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b54020 @ 00b54020 (231 bytes) ---

void FUN_00b54020(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 *local_8;
  
  FUN_00b82630(1);
  pcVar2 = (char *)FUN_00b56870();
  while( true ) {
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '[')) {
      return;
    }
    puVar3 = (undefined4 *)FUN_00401370(0x28);
    puVar4 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[8] = 0;
      puVar3[9] = 0xf;
      *(undefined1 *)(puVar3 + 4) = 0;
      puVar4 = puVar3;
    }
    FUN_00b75cd0(puVar4);
    FUN_00b75cd0(puVar4 + 1);
    FUN_00b75cd0(puVar4 + 2);
    FUN_00b82530(puVar4 + 3);
    local_c = *puVar4;
    local_8 = puVar4;
    FUN_00b57430(local_18,&local_c);
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x1c) == uVar1) break;
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
      FUN_004dd294();
    }
    pcVar2 = (char *)**(undefined4 **)(param_1 + 0x1c);
  }
  return;
}



// --- FUN_00b54110 @ 00b54110 (200 bytes) ---

void FUN_00b54110(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 *local_8;
  
  FUN_00b82630(1);
  pcVar2 = (char *)FUN_00b56870();
  while( true ) {
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '[')) {
      return;
    }
    puVar3 = (undefined4 *)FUN_00401370(0xc);
    FUN_00b75cd0(puVar3);
    FUN_00b75cd0(puVar3 + 1);
    FUN_00b75cd0(puVar3 + 2);
    local_c = *puVar3;
    local_8 = puVar3;
    FUN_00b57430(local_18,&local_c);
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x1c) == uVar1) break;
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
      FUN_004dd294();
    }
    pcVar2 = (char *)**(undefined4 **)(param_1 + 0x1c);
  }
  return;
}



// --- FUN_00b541e0 @ 00b541e0 (200 bytes) ---

void FUN_00b541e0(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 *local_8;
  
  FUN_00b82630(1);
  pcVar2 = (char *)FUN_00b56870();
  while( true ) {
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '[')) {
      return;
    }
    puVar3 = (undefined4 *)FUN_00401370(0xc);
    FUN_00b75cd0(puVar3);
    FUN_00b75cd0(puVar3 + 1);
    FUN_00b75cd0(puVar3 + 2);
    local_c = *puVar3;
    local_8 = puVar3;
    FUN_00b57430(local_18,&local_c);
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x1c) == uVar1) break;
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
      FUN_004dd294();
    }
    pcVar2 = (char *)**(undefined4 **)(param_1 + 0x1c);
  }
  return;
}



// --- FUN_00b542b0 @ 00b542b0 (656 bytes) ---

void FUN_00b542b0(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 ******ppppppuVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 local_7c [4];
  undefined4 *****local_78 [4];
  uint local_68;
  uint local_64;
  undefined1 local_60 [12];
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34364;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b82630(1);
  pcVar2 = (char *)FUN_00b56870();
  do {
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '[')) {
      ExceptionList = local_10;
      return;
    }
    puVar3 = (undefined4 *)FUN_00401370(0x40);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[0xe] = 0xf;
      puVar3[0xd] = 0;
      *(undefined1 *)(puVar3 + 9) = 0;
    }
    FUN_00b75cd0(puVar3);
    FUN_00b82350(puVar3 + 1);
    FUN_00b82350(puVar3 + 2);
    FUN_00b82350(puVar3 + 3);
    FUN_00b82350(puVar3 + 4);
    FUN_00b82350(puVar3 + 5);
    local_64 = 0xf;
    local_68 = 0;
    local_78[0] = (undefined4 *****)((uint)local_78[0] & 0xffffff00);
    local_8 = 0;
    FUN_00b82530(local_7c);
    uVar1 = local_68;
    uVar6 = local_68;
    if (6 < local_68) {
      uVar6 = 7;
    }
    ppppppuVar5 = (undefined4 ******)local_78[0];
    if (local_64 < 0x10) {
      ppppppuVar5 = local_78;
    }
    iVar4 = FUN_004fe2e0(ppppppuVar5,"GATEWAY",uVar6);
    if (((iVar4 == 0) && (6 < uVar1)) && (uVar1 == 7)) {
      local_18 = *puVar3;
      puVar8 = &local_18;
      puVar7 = local_3c;
      puVar3[6] = 1;
      local_14 = puVar3;
LAB_00b5449a:
      FUN_00b57430(puVar7,puVar8);
    }
    else {
      uVar6 = uVar1;
      if (5 < uVar1) {
        uVar6 = 6;
      }
      ppppppuVar5 = (undefined4 ******)local_78[0];
      if (local_64 < 0x10) {
        ppppppuVar5 = local_78;
      }
      iVar4 = FUN_004fe2e0(ppppppuVar5,"NORMAL",uVar6);
      if (((iVar4 == 0) && (5 < uVar1)) && (uVar1 == 6)) {
        puVar8 = &local_20;
        puVar3[6] = 0;
        local_20 = *puVar3;
        puVar7 = local_48;
        local_1c = puVar3;
        goto LAB_00b5449a;
      }
      iVar4 = FUN_00535f10(0,uVar1,&DAT_00cc369c,4);
      if (iVar4 == 0) {
        local_28 = *puVar3;
        puVar8 = &local_28;
        puVar7 = local_54;
        puVar3[6] = 2;
        local_24 = puVar3;
        goto LAB_00b5449a;
      }
      iVar4 = FUN_00535f10(0,local_68,"REVIVE",6);
      if (iVar4 == 0) {
        local_30 = *puVar3;
        puVar8 = &local_30;
        puVar7 = local_60;
        puVar3[6] = 3;
        local_2c = puVar3;
        goto LAB_00b5449a;
      }
    }
    FUN_00b82350(puVar3 + 7);
    FUN_00b82530(puVar3 + 8);
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x1c) == uVar1) {
      pcVar2 = (char *)0x0;
    }
    else {
      if (*(int *)(param_1 + 0x18) == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
        FUN_004dd294();
      }
      pcVar2 = (char *)**(undefined4 **)(param_1 + 0x1c);
    }
    local_8 = 0xffffffff;
    if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_78[0]);
    }
    local_64 = 0xf;
    local_68 = 0;
    local_78[0] = (undefined4 *****)((uint)local_78[0] & 0xffffff00);
  } while( true );
}



// --- FUN_00b54550 @ 00b54550 (667 bytes) ---

void FUN_00b54550(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 ******ppppppuVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 local_7c [4];
  undefined4 *****local_78 [4];
  uint local_68;
  uint local_64;
  undefined1 local_60 [12];
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34376;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b82630(1);
  pcVar2 = (char *)FUN_00b56870();
  do {
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '[')) {
      ExceptionList = local_10;
      return;
    }
    puVar3 = (undefined4 *)FUN_00401370(0x40);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[0xe] = 0xf;
      puVar3[0xd] = 0;
      *(undefined1 *)(puVar3 + 9) = 0;
    }
    FUN_00b75cd0(puVar3);
    FUN_00b82350(puVar3 + 1);
    FUN_00b82350(puVar3 + 2);
    FUN_00b82350(puVar3 + 3);
    FUN_00b82350(puVar3 + 4);
    FUN_00b82350(puVar3 + 5);
    local_64 = 0xf;
    local_68 = 0;
    local_78[0] = (undefined4 *****)((uint)local_78[0] & 0xffffff00);
    local_8 = 0;
    FUN_00b82530(local_7c);
    uVar1 = local_68;
    uVar6 = local_68;
    if (6 < local_68) {
      uVar6 = 7;
    }
    ppppppuVar5 = (undefined4 ******)local_78[0];
    if (local_64 < 0x10) {
      ppppppuVar5 = local_78;
    }
    iVar4 = FUN_004fe2e0(ppppppuVar5,"GATEWAY",uVar6);
    if (((iVar4 == 0) && (6 < uVar1)) && (uVar1 == 7)) {
      local_18 = *puVar3;
      puVar8 = &local_18;
      puVar7 = local_3c;
      puVar3[6] = 1;
      local_14 = puVar3;
LAB_00b5473a:
      FUN_00b57430(puVar7,puVar8);
    }
    else {
      uVar6 = uVar1;
      if (5 < uVar1) {
        uVar6 = 6;
      }
      ppppppuVar5 = (undefined4 ******)local_78[0];
      if (local_64 < 0x10) {
        ppppppuVar5 = local_78;
      }
      iVar4 = FUN_004fe2e0(ppppppuVar5,"NORMAL",uVar6);
      if (((iVar4 == 0) && (5 < uVar1)) && (uVar1 == 6)) {
        puVar8 = &local_20;
        puVar3[6] = 0;
        local_20 = *puVar3;
        puVar7 = local_48;
        local_1c = puVar3;
        goto LAB_00b5473a;
      }
      iVar4 = FUN_00535f10(0,uVar1,&DAT_00cc369c,4);
      if (iVar4 == 0) {
        local_28 = *puVar3;
        puVar8 = &local_28;
        puVar7 = local_54;
        puVar3[6] = 2;
        local_24 = puVar3;
        goto LAB_00b5473a;
      }
      iVar4 = FUN_00535f10(0,local_68,"REVIVE",6);
      if (iVar4 == 0) {
        local_30 = *puVar3;
        puVar8 = &local_30;
        puVar7 = local_60;
        puVar3[6] = 3;
        local_2c = puVar3;
        goto LAB_00b5473a;
      }
    }
    FUN_00b82350(puVar3 + 7);
    FUN_00b82530(puVar3 + 8);
    FUN_00b3cab0(puVar3 + 0xf);
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x1c) == uVar1) {
      pcVar2 = (char *)0x0;
    }
    else {
      if (*(int *)(param_1 + 0x18) == 0) {
        FUN_004dd294();
      }
      if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
        FUN_004dd294();
      }
      pcVar2 = (char *)**(undefined4 **)(param_1 + 0x1c);
    }
    local_8 = 0xffffffff;
    if (0xf < local_64) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_78[0]);
    }
    local_64 = 0xf;
    local_68 = 0;
    local_78[0] = (undefined4 *****)((uint)local_78[0] & 0xffffff00);
  } while( true );
}



// --- FUN_00b547f0 @ 00b547f0 (296 bytes) ---

void FUN_00b547f0(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 *local_8;
  
  FUN_00b82630(1);
  pcVar2 = (char *)FUN_00b56870();
  while( true ) {
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '[')) {
      return;
    }
    puVar3 = (undefined4 *)FUN_00401370(0x44);
    puVar4 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[0xd] = 0;
      puVar3[0xe] = 0xf;
      *(undefined1 *)(puVar3 + 9) = 0;
      puVar4 = puVar3;
    }
    FUN_00b75cd0(puVar4);
    FUN_00b82350(puVar4 + 1);
    FUN_00b82350(puVar4 + 2);
    FUN_00b82350(puVar4 + 3);
    FUN_00b82350(puVar4 + 4);
    FUN_00b82350(puVar4 + 5);
    FUN_00b82350(puVar4 + 7);
    puVar4[6] = 4;
    FUN_00b75cd0(puVar4 + 0x10);
    FUN_00b82530(puVar4 + 8);
    local_c = *puVar4;
    local_8 = puVar4;
    FUN_00b57430(local_18,&local_c);
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x1c) == uVar1) break;
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
      FUN_004dd294();
    }
    pcVar2 = (char *)**(undefined4 **)(param_1 + 0x1c);
  }
  return;
}



// --- FUN_00b54920 @ 00b54920 (640 bytes) ---

void FUN_00b54920(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 *local_8;
  
  FUN_00b82630(1);
  pcVar3 = (char *)FUN_00b56870();
  do {
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '[')) {
      return;
    }
    puVar4 = (undefined4 *)FUN_00401370(0x90);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[0x18] = 0xf;
      puVar4[0x17] = 0;
      *(undefined1 *)(puVar4 + 0x13) = 0;
      puVar4[0x1f] = 0xf;
      puVar4[0x1e] = 0;
      *(undefined1 *)(puVar4 + 0x1a) = 0;
    }
    FUN_00b75cd0(puVar4);
    FUN_00b75cd0(puVar4 + 1);
    FUN_00b75cd0(puVar4 + 2);
    FUN_00b75cd0(puVar4 + 3);
    FUN_00b75cd0(puVar4 + 4);
    FUN_00b82350(puVar4 + 5);
    FUN_00b82350(puVar4 + 6);
    FUN_00b82350(puVar4 + 7);
    FUN_00b75cd0(puVar4 + 8);
    if (*param_2 < 4) {
      puVar4[9] = 0;
    }
    else {
      FUN_00b75cd0(puVar4 + 9);
    }
    if (*param_2 < 6) {
      puVar4[10] = 0;
    }
    else {
      FUN_00b75cd0(puVar4 + 10);
    }
    FUN_00b75cd0(puVar4 + 0xb);
    FUN_00b3cab0(puVar4 + 0xc);
    FUN_00b82530(puVar4 + 0x12);
    FUN_00b82530(puVar4 + 0x19);
    iVar1 = *param_2;
    if (iVar1 == 1) {
      FUN_00b75cd0(puVar4 + 0xd);
LAB_00b54ad9:
      puVar4[0x21] = 0;
      puVar4[0x20] = 0;
LAB_00b54ae5:
      *(undefined2 *)(puVar4 + 0x22) = 0;
      puVar4[0x23] = 0;
    }
    else {
      if (iVar1 == 2) {
        FUN_00b75cd0(puVar4 + 0xd);
        FUN_00b75cd0(puVar4 + 0x20);
        FUN_00b75cd0(puVar4 + 0x21);
        goto LAB_00b54ae5;
      }
      if (iVar1 < 3) {
        puVar4[0xd] = 0;
        goto LAB_00b54ad9;
      }
      FUN_00b75cd0(puVar4 + 0xd);
      FUN_00b75cd0(puVar4 + 0x20);
      FUN_00b75cd0(puVar4 + 0x21);
      FUN_00b3cab0(puVar4 + 0x22);
      FUN_00b75cd0(puVar4 + 0x23);
    }
    if (*param_2 < 6) {
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      puVar4[0x10] = 0;
      puVar4[0x11] = 0;
    }
    else {
      FUN_00b75cd0(puVar4 + 0xe);
      FUN_00b75cd0(puVar4 + 0xf);
      FUN_00b75cd0(puVar4 + 0x10);
      FUN_00b75cd0(puVar4 + 0x11);
    }
    local_c = *puVar4;
    local_8 = puVar4;
    FUN_00b57430(local_18,&local_c);
    uVar2 = *(uint *)(param_1 + 0x10);
    if (uVar2 < *(uint *)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x1c) == uVar2) {
      return;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
      FUN_004dd294();
    }
    pcVar3 = (char *)**(undefined4 **)(param_1 + 0x1c);
  } while( true );
}



// --- FUN_00b54bb0 @ 00b54bb0 (561 bytes) ---

void FUN_00b54bb0(int param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  int local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  FUN_00b82630(1);
  pcVar2 = (char *)FUN_00b56870();
  do {
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '[')) {
      return;
    }
    puVar3 = (undefined4 *)FUN_00401370(0x5c);
    puVar5 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[10] = 0;
      puVar3[0xb] = 0xf;
      *(undefined1 *)(puVar3 + 6) = 0;
      puVar3[0x11] = 0;
      puVar3[0x12] = 0xf;
      *(undefined1 *)(puVar3 + 0xd) = 0;
      puVar5 = puVar3;
    }
    FUN_00b75cd0(puVar5);
    FUN_00b75cd0(puVar5 + 1);
    FUN_00b82350(puVar5 + 2);
    FUN_00b82350(puVar5 + 3);
    FUN_00b82350(puVar5 + 4);
    FUN_00b82530(puVar5 + 5);
    FUN_00b82530(puVar5 + 0xc);
    if (*param_2 == 2) {
      FUN_00b75cd0(puVar5 + 0x13);
      FUN_00b75cd0(puVar5 + 0x14);
LAB_00b54cbd:
      puVar5[0x16] = 0;
      *(undefined2 *)(puVar5 + 0x15) = 0;
    }
    else {
      if (*param_2 < 3) {
        puVar5[0x13] = 0;
        puVar5[0x14] = 0;
        goto LAB_00b54cbd;
      }
      FUN_00b75cd0(puVar5 + 0x13);
      FUN_00b75cd0(puVar5 + 0x14);
      FUN_00b3cab0(puVar5 + 0x15);
      FUN_00b75cd0(puVar5 + 0x16);
    }
    local_10 = param_2[0x2d];
    puVar3 = (undefined4 *)FUN_006fb9a0(local_1c,puVar5);
    if (((int *)*puVar3 == (int *)0x0) || ((int *)*puVar3 != param_2 + 0x2c)) {
      FUN_004dd294();
    }
    if (puVar3[1] != local_10) {
      uVar4 = FUN_00b44050(&DAT_00cc36ac,param_2[1],*puVar5);
      FUN_00b48280("..\\SceneQuery.cpp",0x1cc,uVar4);
      if (0xf < (uint)puVar5[0x12]) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar5[0xd]);
      }
      puVar5[0x12] = 0xf;
      puVar5[0x11] = 0;
      *(undefined1 *)(puVar5 + 0xd) = 0;
      if ((uint)puVar5[0xb] < 0x10) {
        puVar5[0xb] = 0xf;
        puVar5[10] = 0;
        *(undefined1 *)(puVar5 + 6) = 0;
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar5);
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(puVar5[6]);
    }
    local_c = *puVar5;
    local_8 = puVar5;
    FUN_00b57430(local_28,&local_c);
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x1c) == uVar1) {
      return;
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
      FUN_004dd294();
    }
    pcVar2 = (char *)**(undefined4 **)(param_1 + 0x1c);
  } while( true );
}



// --- FUN_00b54e00 @ 00b54e00 (282 bytes) ---

void FUN_00b54e00(int param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 *local_8;
  
  FUN_00b82630(1);
  pcVar2 = (char *)FUN_00b56870();
  while( true ) {
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '[')) {
      return;
    }
    puVar3 = (undefined4 *)FUN_00401370(0x4c);
    puVar4 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[10] = 0;
      puVar3[0xb] = 0xf;
      *(undefined1 *)(puVar3 + 6) = 0;
      puVar3[0x11] = 0;
      puVar3[0x12] = 0xf;
      *(undefined1 *)(puVar3 + 0xd) = 0;
      puVar4 = puVar3;
    }
    FUN_00b75cd0(puVar4);
    FUN_00b82350(puVar4 + 1);
    FUN_00b82350(puVar4 + 2);
    FUN_00b82350(puVar4 + 3);
    FUN_00b82350(puVar4 + 4);
    FUN_00b82530(puVar4 + 5);
    FUN_00b82530(puVar4 + 0xc);
    local_c = *puVar4;
    local_8 = puVar4;
    FUN_00b57430(local_18,&local_c);
    uVar1 = *(uint *)(param_1 + 0x10);
    if (uVar1 < *(uint *)(param_1 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0x1c) == uVar1) break;
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
      FUN_004dd294();
    }
    pcVar2 = (char *)**(undefined4 **)(param_1 + 0x1c);
  }
  return;
}



// --- FUN_00b54f30 @ 00b54f30 (434 bytes) ---

void FUN_00b54f30(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 local_3c [12];
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34396;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b82630(1);
  pcVar5 = (char *)FUN_00b56870();
  while( true ) {
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '[')) {
      ExceptionList = local_10;
      return;
    }
    puVar6 = (undefined4 *)FUN_00401370(0x3c);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6[10] = 0xf;
      puVar6[9] = 0;
      *(undefined1 *)(puVar6 + 5) = 0;
      puVar6[0xc] = 0;
      puVar6[0xd] = 0;
      puVar6[0xe] = 0;
    }
    local_8 = 0xffffffff;
    FUN_00b75cd0(puVar6);
    FUN_00b75cd0(puVar6 + 1);
    if (*param_2 < 7) {
      local_20 = 0;
      local_1c = 0;
      FUN_00b75cd0(&local_1c);
      FUN_00b579c0(&local_20);
    }
    else {
      local_18 = 2;
      do {
        param_1 = 0;
        local_14 = 0;
        FUN_00b75cd0(&param_1);
        FUN_00b75cd0(&local_14);
        if (0 < param_1) {
          local_28 = local_14;
          local_24 = param_1;
          FUN_00b579c0(&local_28);
        }
        local_18 = local_18 + -1;
      } while (local_18 != 0);
    }
    FUN_00b75cd0(puVar6 + 2);
    piVar1 = puVar6 + 3;
    FUN_00b75cd0(piVar1);
    if (((*param_2 < 5) && (iVar2 = *piVar1, 0x32 < iVar2)) && (iVar2 < 0x3c)) {
      *piVar1 = iVar2 + 900;
    }
    FUN_00b82530(puVar6 + 4);
    local_30 = *puVar6;
    local_2c = puVar6;
    FUN_00b57430(local_3c,&local_30);
    uVar3 = *(uint *)(iVar4 + 0x10);
    if (uVar3 < *(uint *)(iVar4 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(iVar4 + 0x18) == 0) || (*(int *)(iVar4 + 0x18) != iVar4 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(iVar4 + 0x1c) == uVar3) break;
    if (*(int *)(iVar4 + 0x18) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(*(int *)(iVar4 + 0x18) + 8) <= *(uint *)(iVar4 + 0x1c)) {
      FUN_004dd294();
    }
    pcVar5 = (char *)**(undefined4 **)(iVar4 + 0x1c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b550f0 @ 00b550f0 (554 bytes) ---

void FUN_00b550f0(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  float *pfVar6;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 local_38 [12];
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  float *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = (int)param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c343ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b82630(1);
  pcVar5 = (char *)FUN_00b56870();
  while( true ) {
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '[')) {
      ExceptionList = local_10;
      return;
    }
    param_1 = (undefined4 *)FUN_00401370(0x34);
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[0xc] = 0xf;
      param_1[0xb] = 0;
      *(undefined1 *)(param_1 + 7) = 0;
    }
    local_8 = 0xffffffff;
    FUN_00b75cd0(param_1);
    local_4c = 0.0;
    local_14 = 0x10;
    local_48 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
    local_3c = 0.0;
    do {
      FUN_00b82350(&local_4c);
      FUN_00b82350(&local_48);
      FUN_00b82350(&local_44);
      FUN_00b82350(&local_40);
      if (5 < *param_2) {
        FUN_00b82350(&local_3c);
      }
      if ((0.0 < local_4c != NAN(local_4c)) || (0.0 < local_48 != NAN(local_48))) {
        pfVar6 = (float *)FUN_00401370(0x14);
        local_18 = (float *)0x0;
        if (pfVar6 != (float *)0x0) {
          *pfVar6 = local_4c;
          pfVar6[1] = local_48;
          pfVar6[2] = local_44;
          pfVar6[3] = local_40;
          pfVar6[4] = local_3c;
          local_18 = pfVar6;
        }
        uVar1 = param_1[2];
        if ((uVar1 == 0) ||
           ((uint)((int)(param_1[4] - uVar1) >> 2) <= (uint)((int)(param_1[3] - uVar1) >> 2))) {
          uVar3 = param_1[3];
          if (uVar3 < uVar1) {
            FUN_004dd294();
          }
          FUN_00a0b610(local_2c,param_1 + 1,uVar3,&local_18);
        }
        else {
          piVar2 = (int *)param_1[3];
          *piVar2 = (int)local_18;
          param_1[3] = piVar2 + 1;
        }
      }
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    FUN_00b75cd0(&local_1c);
    FUN_00b82530(param_1 + 6);
    local_24 = *param_1;
    param_1[5] = local_1c;
    local_20 = param_1;
    FUN_00b57430(local_38,&local_24);
    uVar1 = *(uint *)(iVar4 + 0x10);
    if (uVar1 < *(uint *)(iVar4 + 0xc)) {
      FUN_004dd294();
    }
    if ((*(int *)(iVar4 + 0x18) == 0) || (*(int *)(iVar4 + 0x18) != iVar4 + 8)) {
      FUN_004dd294();
    }
    if (*(uint *)(iVar4 + 0x1c) == uVar1) break;
    if (*(int *)(iVar4 + 0x18) == 0) {
      FUN_004dd294();
    }
    if (*(uint *)(*(int *)(iVar4 + 0x18) + 8) <= *(uint *)(iVar4 + 0x1c)) {
      FUN_004dd294();
    }
    pcVar5 = (char *)**(undefined4 **)(iVar4 + 0x1c);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00b55320 @ 00b55320 (3042 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b55741) */

void FUN_00b55320(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined4 ******ppppppuVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  undefined1 local_d8 [12];
  undefined1 local_cc [8];
  undefined1 local_c4 [8];
  undefined1 local_bc [8];
  undefined1 local_b4 [8];
  undefined1 local_ac [4];
  undefined4 *****local_a8 [4];
  undefined4 local_98;
  uint local_94;
  undefined4 local_90;
  undefined4 *local_8c;
  int local_88 [3];
  int *local_7c;
  undefined1 local_78 [4];
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined1 local_68 [4];
  uint *local_64;
  uint *local_60;
  undefined4 local_5c;
  undefined1 local_58 [4];
  uint *local_54;
  uint *local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  int *local_44;
  undefined1 local_40 [4];
  int local_3c;
  int local_38;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  uint *local_28;
  uint *local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34428;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b82630(1);
  pcVar3 = (char *)FUN_00b56870();
  do {
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '[')) {
      ExceptionList = local_10;
      return;
    }
    local_48 = (undefined4 *)FUN_00401370(0x30);
    if (local_48 == (undefined4 *)0x0) {
      local_48 = (undefined4 *)0x0;
    }
    else {
      local_48[2] = 0;
      local_48[3] = 0;
      local_48[4] = 0;
      local_48[0xb] = 0xf;
      local_48[10] = 0;
      *(undefined1 *)(local_48 + 6) = 0;
    }
    puVar11 = local_48;
    local_8 = 0xffffffff;
    FUN_00b75cd0(local_48);
    local_30 = 0;
    if (*param_2 < 4) {
      FUN_00b75cd0(&local_30);
      if (0 < (int)local_30) {
        local_1c = local_30;
        do {
          local_30 = FUN_00401370(0x20);
          if (local_30 == 0) {
            local_30 = 0;
          }
          else {
            *(undefined4 *)(local_30 + 4) = 0;
            *(undefined4 *)(local_30 + 8) = 0;
            *(undefined4 *)(local_30 + 0xc) = 0;
            *(undefined4 *)(local_30 + 0x14) = 0;
            *(undefined4 *)(local_30 + 0x18) = 0;
            *(undefined4 *)(local_30 + 0x1c) = 0;
          }
          local_8 = 0xffffffff;
          local_18 = 0;
          local_14 = local_30;
          FUN_00b75cd0(&local_18);
          if (0 < local_18) {
            do {
              piVar4 = (int *)FUN_00401370(0x10);
              local_44 = piVar4;
              FUN_00b75cd0(piVar4);
              piVar7 = piVar4 + 1;
              FUN_00b75cd0(piVar7);
              piVar5 = piVar4 + 2;
              FUN_00b75cd0(piVar5);
              FUN_00b75cd0(piVar4 + 3);
              switch(*piVar4) {
              case 1:
              case 2:
                *piVar7 = *piVar7 + -4;
                break;
              case 3:
              case 4:
                *piVar5 = *piVar5 + -4;
              }
              uVar10 = *(uint *)(local_14 + 4);
              if ((uVar10 == 0) ||
                 ((uint)((int)(*(int *)(local_14 + 0xc) - uVar10) >> 2) <=
                  (uint)((int)(*(int *)(local_14 + 8) - uVar10) >> 2))) {
                uVar2 = *(uint *)(local_14 + 8);
                if (uVar2 < uVar10) {
                  FUN_004dd294();
                }
                FUN_00a0b610(local_cc,local_14,uVar2,&local_44);
              }
              else {
                puVar11 = *(undefined4 **)(local_14 + 8);
                *puVar11 = piVar4;
                *(undefined4 **)(local_14 + 8) = puVar11 + 1;
              }
              local_18 = local_18 + -1;
            } while (local_18 != 0);
          }
          local_18 = 0;
          FUN_00b75cd0(&local_18);
          if (0 < local_18) {
            do {
              piVar5 = (int *)FUN_00401370(0x30);
              piVar7 = (int *)0x0;
              if (piVar5 != (int *)0x0) {
                piVar5[7] = 0;
                piVar5[8] = 0xf;
                *(undefined1 *)(piVar5 + 3) = 0;
                piVar7 = piVar5;
              }
              local_44 = piVar7;
              FUN_00b75cd0(piVar7);
              FUN_00b75cd0(piVar7 + 1);
              piVar5 = piVar7 + 9;
              FUN_00b75cd0(piVar5);
              piVar4 = piVar7 + 10;
              FUN_00b75cd0(piVar4);
              iVar8 = *piVar7;
              if (iVar8 == 0xd) {
                *piVar7 = 1;
              }
              else if (iVar8 == 0xe) {
                *piVar7 = 2;
              }
              else if (iVar8 == 0xf) {
                *piVar5 = *piVar5 + -4;
                *piVar4 = *piVar4 + -4;
                *piVar7 = 3;
              }
              uVar10 = *(uint *)(local_14 + 0x14);
              if ((uVar10 == 0) ||
                 ((uint)((int)(*(int *)(local_14 + 0x1c) - uVar10) >> 2) <=
                  (uint)((int)(*(int *)(local_14 + 0x18) - uVar10) >> 2))) {
                uVar2 = *(uint *)(local_14 + 0x18);
                if (uVar2 < uVar10) {
                  FUN_004dd294();
                }
                FUN_00a0b610(local_c4,local_14 + 0x10,uVar2,&local_44);
              }
              else {
                puVar11 = *(undefined4 **)(local_14 + 0x18);
                *puVar11 = piVar7;
                *(undefined4 **)(local_14 + 0x18) = puVar11 + 1;
              }
              local_18 = local_18 + -1;
            } while (local_18 != 0);
          }
          uVar10 = local_48[2];
          if ((uVar10 == 0) ||
             ((uint)((int)(local_48[4] - uVar10) >> 2) <= (uint)((int)(local_48[3] - uVar10) >> 2)))
          {
            uVar2 = local_48[3];
            if (uVar2 < uVar10) {
              FUN_004dd294();
            }
            FUN_00a0b610(local_b4,local_48 + 1,uVar2,&local_30);
          }
          else {
            puVar12 = (uint *)local_48[3];
            *puVar12 = local_14;
            local_48[3] = puVar12 + 1;
          }
          local_1c = local_1c - 1;
        } while (local_1c != 0);
        local_1c = 0;
        puVar11 = local_48;
      }
    }
    else {
      FUN_00b3cab0(&local_14);
      FUN_00b75cd0(&local_30);
      local_44 = (int *)0x0;
      if (0 < (int)local_30) {
        do {
          local_88[0] = FUN_00401370(0x20);
          if (local_88[0] == 0) {
            local_88[0] = 0;
          }
          else {
            *(undefined4 *)(local_88[0] + 4) = 0;
            *(undefined4 *)(local_88[0] + 8) = 0;
            *(undefined4 *)(local_88[0] + 0xc) = 0;
            *(undefined4 *)(local_88[0] + 0x14) = 0;
            *(undefined4 *)(local_88[0] + 0x18) = 0;
            *(undefined4 *)(local_88[0] + 0x1c) = 0;
          }
          local_94 = 0xf;
          local_98 = 0;
          local_a8[0] = (undefined4 *****)((uint)local_a8[0] & 0xffffff00);
          local_8 = 5;
          local_18 = local_88[0];
          FUN_00b82530(local_ac);
          local_74 = 0;
          local_70 = 0;
          local_6c = 0;
          local_8._0_1_ = 6;
          ppppppuVar6 = (undefined4 ******)local_a8[0];
          if (local_94 < 0x10) {
            ppppppuVar6 = local_a8;
          }
          FUN_00b44480(ppppppuVar6,0x23,local_78);
          if ((local_74 != 0) && ((local_70 - local_74) / 0x1c == 3)) {
            local_8 = CONCAT31(local_8._1_3_,7);
            local_4c = 0;
            local_50 = (uint *)0x0;
            local_54 = (uint *)0x0;
            if (*(uint *)(local_74 + 0x34) < 0x10) {
              iVar8 = local_74 + 0x20;
            }
            else {
              iVar8 = *(int *)(local_74 + 0x20);
            }
            FUN_00b44480(iVar8,0x3a,local_58);
            local_1c = 0;
            puVar12 = local_54;
            puVar14 = local_50;
            for (local_14 = 0;
                (puVar12 != (uint *)0x0 && (local_14 < (uint)(((int)puVar14 - (int)puVar12) / 0x1c))
                ); local_14 = local_14 + 1) {
              if (*(int *)((int)puVar12 + local_1c + 0x14) != 0) {
                local_3c = 0;
                local_38 = 0;
                local_34 = 0;
                local_8._0_1_ = 8;
                if ((puVar12 == (uint *)0x0) ||
                   ((uint)(((int)puVar14 - (int)puVar12) / 0x1c) <= local_14)) {
                  FUN_004dd294();
                  puVar12 = local_54;
                }
                if (*(uint *)((int)puVar12 + local_1c + 0x18) < 0x10) {
                  iVar8 = (int)puVar12 + local_1c + 4;
                }
                else {
                  iVar8 = *(int *)((int)puVar12 + local_1c + 4);
                }
                FUN_00b44480(iVar8,0x20,local_40);
                if ((local_3c == 0) || ((local_38 - local_3c) / 0x1c != 4)) {
                  local_8 = CONCAT31(local_8._1_3_,7);
                  if (local_3c != 0) {
                    FUN_004fd590(local_3c,local_38,local_40,param_1);
                    goto LAB_00b55989;
                  }
                }
                else {
                  piVar7 = (int *)FUN_00401370(0x10);
                  local_7c = piVar7;
                  if ((local_3c == 0) ||
                     (iVar8 = local_38 - local_3c >> 0x1f,
                     (local_38 - local_3c) / 0x1c + iVar8 == iVar8)) {
                    FUN_004dd294();
                  }
                  iVar8 = FUN_00b53850(local_3c);
                  *piVar7 = iVar8;
                  if ((local_3c == 0) || ((uint)((local_38 - local_3c) / 0x1c) < 2)) {
                    FUN_004dd294();
                  }
                  if (*(uint *)(local_3c + 0x34) < 0x10) {
                    pcVar3 = (char *)(local_3c + 0x20);
                  }
                  else {
                    pcVar3 = *(char **)(local_3c + 0x20);
                  }
                  lVar9 = _atol(pcVar3);
                  piVar7[1] = lVar9;
                  if ((local_3c == 0) || ((uint)((local_38 - local_3c) / 0x1c) < 3)) {
                    FUN_004dd294();
                  }
                  if (*(uint *)(local_3c + 0x50) < 0x10) {
                    pcVar3 = (char *)(local_3c + 0x3c);
                  }
                  else {
                    pcVar3 = *(char **)(local_3c + 0x3c);
                  }
                  lVar9 = _atol(pcVar3);
                  piVar7[2] = lVar9;
                  if ((local_3c == 0) || ((uint)((local_38 - local_3c) / 0x1c) < 4)) {
                    FUN_004dd294();
                  }
                  if (*(uint *)(local_3c + 0x6c) < 0x10) {
                    pcVar3 = (char *)(local_3c + 0x58);
                  }
                  else {
                    pcVar3 = *(char **)(local_3c + 0x58);
                  }
                  lVar9 = _atol(pcVar3);
                  piVar7[3] = lVar9;
                  FUN_0084c690(&local_7c);
                  local_8 = CONCAT31(local_8._1_3_,7);
                  if (local_3c != 0) {
                    FUN_004fd590(local_3c,local_38,local_40,param_1);
LAB_00b55989:
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(local_3c);
                  }
                }
                local_34 = 0;
                local_38 = 0;
                local_3c = 0;
                puVar12 = local_54;
                puVar14 = local_50;
              }
              local_1c = local_1c + 0x1c;
            }
            local_64 = (uint *)0x0;
            local_60 = (uint *)0x0;
            local_5c = 0;
            local_8._0_1_ = 9;
            if ((local_74 == 0) || ((uint)((local_70 - local_74) / 0x1c) < 3)) {
              FUN_004dd294();
            }
            if (*(uint *)(local_74 + 0x50) < 0x10) {
              iVar8 = local_74 + 0x3c;
            }
            else {
              iVar8 = *(int *)(local_74 + 0x3c);
            }
            FUN_00b44480(iVar8,0x3a,local_68);
            uVar10 = 0;
            local_1c = 0;
            puVar12 = local_64;
            puVar14 = local_60;
            while (local_14 = uVar10, puVar12 != (uint *)0x0) {
              if ((uint)(((int)puVar14 - (int)puVar12) / 0x1c) <= uVar10) {
                if (puVar12 != puVar14) {
                  puVar13 = puVar12 + 6;
                  do {
                    if (0xf < *puVar13) {
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0(puVar13[-5]);
                    }
                    *puVar13 = 0xf;
                    puVar13[-1] = 0;
                    *(undefined1 *)(puVar13 + -5) = 0;
                    puVar1 = puVar13 + 1;
                    puVar12 = local_64;
                    puVar13 = puVar13 + 7;
                  } while (puVar1 != puVar14);
                }
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(puVar12);
              }
              if (*(int *)(local_1c + 0x14 + (int)puVar12) == 0) {
LAB_00b55dbd:
                uVar10 = local_14 + 1;
                local_1c = local_1c + 0x1c;
              }
              else {
                local_28 = (uint *)0x0;
                local_24 = (uint *)0x0;
                local_20 = 0;
                local_8._0_1_ = 10;
                if ((puVar12 == (uint *)0x0) ||
                   ((uint)(((int)puVar14 - (int)puVar12) / 0x1c) <= uVar10)) {
                  FUN_004dd294();
                  puVar12 = local_64;
                }
                if (*(uint *)(local_1c + 0x18 + (int)puVar12) < 0x10) {
                  iVar8 = local_1c + 4 + (int)puVar12;
                }
                else {
                  iVar8 = *(int *)(local_1c + 4 + (int)puVar12);
                }
                FUN_00b44480(iVar8,0x20,local_2c);
                if ((local_28 != (uint *)0x0) &&
                   (3 < (uint)(((int)local_24 - (int)local_28) / 0x1c))) {
                  piVar7 = (int *)FUN_00401370(0x30);
                  if (piVar7 == (int *)0x0) {
                    piVar7 = (int *)0x0;
                  }
                  else {
                    piVar7[8] = 0xf;
                    piVar7[7] = 0;
                    *(undefined1 *)(piVar7 + 3) = 0;
                  }
                  local_7c = piVar7;
                  if ((local_28 == (uint *)0x0) ||
                     (iVar8 = (int)local_24 - (int)local_28 >> 0x1f,
                     ((int)local_24 - (int)local_28) / 0x1c + iVar8 == iVar8)) {
                    FUN_004dd294();
                  }
                  iVar8 = FUN_00b53980(local_28);
                  *piVar7 = iVar8;
                  FUN_004096a0(&DAT_00c4f132,0);
                  piVar7[1] = 0;
                  if (*piVar7 < 100) {
                    if ((local_28 == (uint *)0x0) ||
                       ((uint)(((int)local_24 - (int)local_28) / 0x1c) < 2)) {
                      FUN_004dd294();
                    }
                    if (local_28[0xd] < 0x10) {
                      puVar12 = local_28 + 8;
                    }
                    else {
                      puVar12 = (uint *)local_28[8];
                    }
                    lVar9 = _atol((char *)puVar12);
                    piVar7[1] = lVar9;
                  }
                  else {
                    if ((local_28 == (uint *)0x0) ||
                       ((uint)(((int)local_24 - (int)local_28) / 0x1c) < 2)) {
                      FUN_004dd294();
                    }
                    FUN_004095b0(local_28 + 7,0,0xffffffff);
                  }
                  if ((local_28 == (uint *)0x0) ||
                     ((uint)(((int)local_24 - (int)local_28) / 0x1c) < 3)) {
                    FUN_004dd294();
                  }
                  if (local_28[0x14] < 0x10) {
                    puVar12 = local_28 + 0xf;
                  }
                  else {
                    puVar12 = (uint *)local_28[0xf];
                  }
                  lVar9 = _atol((char *)puVar12);
                  piVar7[9] = lVar9;
                  if ((local_28 == (uint *)0x0) ||
                     ((uint)(((int)local_24 - (int)local_28) / 0x1c) < 4)) {
                    FUN_004dd294();
                  }
                  if (local_28[0x1b] < 0x10) {
                    puVar12 = local_28 + 0x16;
                  }
                  else {
                    puVar12 = (uint *)local_28[0x16];
                  }
                  lVar9 = _atol((char *)puVar12);
                  piVar7[10] = lVar9;
                  if ((local_28 != (uint *)0x0) &&
                     (4 < (uint)(((int)local_24 - (int)local_28) / 0x1c))) {
                    if (local_28[0x22] < 0x10) {
                      puVar12 = local_28 + 0x1d;
                    }
                    else {
                      puVar12 = (uint *)local_28[0x1d];
                    }
                    lVar9 = _atol((char *)puVar12);
                    piVar7[0xb] = lVar9;
                  }
                  uVar10 = *(uint *)(local_18 + 0x14);
                  iVar8 = local_18 + 0x10;
                  if ((uVar10 == 0) ||
                     ((uint)((int)(*(int *)(local_18 + 0x1c) - uVar10) >> 2) <=
                      (uint)((int)(*(int *)(local_18 + 0x18) - uVar10) >> 2))) {
                    uVar2 = *(uint *)(local_18 + 0x18);
                    if (uVar2 < uVar10) {
                      FUN_004dd294();
                    }
                    FUN_00a0b610(local_bc,iVar8,uVar2,&local_7c);
                  }
                  else {
                    puVar11 = *(undefined4 **)(local_18 + 0x18);
                    *puVar11 = piVar7;
                    *(undefined4 **)(local_18 + 0x18) = puVar11 + 1;
                  }
                  local_8._0_1_ = 9;
                  if (local_28 != (uint *)0x0) {
                    if (local_28 == local_24) {
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0(local_28);
                    }
                    puVar12 = local_28 + 6;
                    do {
                      if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
                        FUN_004013b0(puVar12[-5]);
                      }
                      *puVar12 = 0xf;
                      puVar12[-1] = 0;
                      *(undefined1 *)(puVar12 + -5) = 0;
                      puVar14 = puVar12 + 1;
                      puVar12 = puVar12 + 7;
                    } while (puVar14 != local_24);
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(local_28);
                  }
                  local_28 = (uint *)0x0;
                  local_24 = (uint *)0x0;
                  local_20 = 0;
                  puVar12 = local_64;
                  puVar14 = local_60;
                  goto LAB_00b55dbd;
                }
                local_8._0_1_ = 9;
                if (local_28 != (uint *)0x0) {
                  if (local_28 != local_24) {
                    puVar12 = local_28 + 6;
                    do {
                      if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
                        FUN_004013b0(puVar12[-5]);
                      }
                      *puVar12 = 0xf;
                      puVar12[-1] = 0;
                      *(undefined1 *)(puVar12 + -5) = 0;
                      puVar14 = puVar12 + 1;
                      puVar12 = puVar12 + 7;
                    } while (puVar14 != local_24);
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_28);
                }
                uVar10 = uVar10 + 1;
                local_1c = local_1c + 0x1c;
                local_28 = (uint *)0x0;
                local_24 = (uint *)0x0;
                local_20 = 0;
                puVar12 = local_64;
                puVar14 = local_60;
              }
            }
            local_64 = (uint *)0x0;
            local_60 = (uint *)0x0;
            local_5c = 0;
            local_8._0_1_ = 6;
            if (local_54 != (uint *)0x0) {
              if (local_54 != local_50) {
                puVar12 = local_54 + 6;
                do {
                  if (0xf < *puVar12) {
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(puVar12[-5]);
                  }
                  *puVar12 = 0xf;
                  puVar12[-1] = 0;
                  *(undefined1 *)(puVar12 + -5) = 0;
                  puVar14 = puVar12 + 1;
                  puVar12 = puVar12 + 7;
                } while (puVar14 != local_50);
              }
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_54);
            }
            local_54 = (uint *)0x0;
            local_50 = (uint *)0x0;
            local_4c = 0;
            puVar11 = local_48;
          }
          FUN_0084c690(local_88);
          if (local_74 != 0) {
            FUN_004fd590(local_74,local_70,local_78,param_1);
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_74);
          }
          local_74 = 0;
          local_70 = 0;
          local_6c = 0;
          local_8 = 0xffffffff;
          if (0xf < local_94) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_a8[0]);
          }
          local_44 = (int *)((int)local_44 + 1);
        } while ((int)local_44 < (int)local_30);
      }
    }
    FUN_00b82530(puVar11 + 5);
    local_90 = *puVar11;
    local_8c = puVar11;
    FUN_00b57430(local_d8,&local_90);
    pcVar3 = (char *)FUN_00b56870();
  } while( true );
}



// --- FUN_00b55f50 @ 00b55f50 (1482 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00b55f50(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *******pppppppuVar3;
  undefined4 *******pppppppuVar4;
  undefined4 *******pppppppuVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined **local_ac;
  int local_a8;
  code *local_a4;
  int local_7c;
  undefined1 local_78 [8];
  undefined1 local_70 [4];
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined1 *local_60;
  undefined4 *local_5c;
  char *local_48;
  undefined4 *******local_44;
  undefined1 local_40 [4];
  char *local_3c;
  char *local_38;
  char *local_34;
  char local_30 [4];
  undefined4 *******local_2c [4];
  int local_1c;
  uint local_18;
  undefined4 *******local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c34460;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 *******)((uint)local_2c[0] & 0xffffff00);
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  local_8 = 0;
  FUN_00409310(4,0xffffffff);
  if (local_18 < 0x10) {
    local_14 = local_2c;
LAB_00b55fcc:
    pppppppuVar3 = local_2c[0];
    if (local_18 < 0x10) {
      pppppppuVar3 = local_2c;
    }
    if (local_14 < pppppppuVar3) goto LAB_00b55fed;
    pppppppuVar3 = local_2c[0];
    if (local_18 < 0x10) {
      pppppppuVar3 = local_2c;
    }
    if ((undefined4 *******)((int)pppppppuVar3 + local_1c) < local_14) goto LAB_00b55fed;
  }
  else {
    local_14 = local_2c[0];
    if (local_2c[0] != (undefined4 *******)0x0) goto LAB_00b55fcc;
LAB_00b55fed:
    FUN_004dd294();
  }
  pppppppuVar3 = local_2c[0];
  if (local_18 < 0x10) {
    pppppppuVar3 = local_2c;
  }
  pppppppuVar3 = (undefined4 *******)((int)pppppppuVar3 + local_1c);
  if (pppppppuVar3 == (undefined4 *******)0x0) {
LAB_00b5602a:
    FUN_004dd294();
  }
  else {
    pppppppuVar4 = local_2c[0];
    if (local_18 < 0x10) {
      pppppppuVar4 = local_2c;
    }
    if (pppppppuVar3 < pppppppuVar4) goto LAB_00b5602a;
    pppppppuVar4 = local_2c[0];
    if (local_18 < 0x10) {
      pppppppuVar4 = local_2c;
    }
    if ((undefined4 *******)((int)pppppppuVar4 + local_1c) < pppppppuVar3) goto LAB_00b5602a;
  }
  if (local_18 < 0x10) {
    pppppppuVar4 = local_2c;
LAB_00b56047:
    pppppppuVar5 = local_2c[0];
    if (local_18 < 0x10) {
      pppppppuVar5 = local_2c;
    }
    if (pppppppuVar5 <= pppppppuVar4) {
      pppppppuVar5 = local_2c[0];
      if (local_18 < 0x10) {
        pppppppuVar5 = local_2c;
      }
      if (pppppppuVar4 <= (undefined4 *******)((int)pppppppuVar5 + local_1c)) goto LAB_00b5606a;
    }
  }
  else {
    pppppppuVar4 = local_2c[0];
    if (local_2c[0] != (undefined4 *******)0x0) goto LAB_00b56047;
  }
  FUN_004dd294();
LAB_00b5606a:
  pppppppuVar5 = local_14;
  local_48 = local_30;
  local_44 = local_14;
  FUN_004ff9e0((int)pppppppuVar3 - (int)pppppppuVar4);
  local_14 = (undefined4 *******)((uint)local_14 & 0xffffff00);
  FUN_00b567d0(pppppppuVar4,pppppppuVar3,pppppppuVar5,_tolower,param_2,local_14);
  iVar8 = *(int *)(local_7c + 4);
  piVar6 = (int *)FUN_00bb6eb0(&local_48,local_30);
  if ((*piVar6 == 0) || (*piVar6 != local_7c)) {
    FUN_004dd294();
  }
  if (piVar6[1] == iVar8) {
    uVar7 = FUN_00b44050(&DAT_00c46f74,".\\data\\scene\\",param_2);
    FUN_004fe0f0(uVar7,0,0x8000);
    local_8._0_1_ = 1;
    cVar1 = (*(code *)local_ac[1])();
    if (cVar1 != '\0') {
      uVar7 = FUN_004fddf0();
      local_3c = (char *)0x0;
      local_38 = (char *)0x0;
      local_34 = (char *)0x0;
      local_8 = CONCAT31(local_8._1_3_,2);
      param_2 = (char *)((uint)param_2 & 0xffffff);
      FUN_00a0b6a0(uVar7,(int)&param_2 + 3);
      if ((local_3c == (char *)0x0) || (local_38 == local_3c)) {
        FUN_004dd294();
      }
      param_2 = (char *)0x1;
      iVar8 = (*local_a4)(&local_ac,local_3c,uVar7,&param_2,1);
      local_a8 = local_a8 + iVar8;
      FUN_00b3cec0(param_1,local_40,0,0x2c);
      local_8 = CONCAT31(local_8._1_3_,3);
      pcVar2 = (char *)FUN_00b56870();
      while (pcVar2 != (char *)0x0) {
        if (*pcVar2 == '[') {
          param_2 = (char *)FUN_00401370(0xd4);
          local_8._0_1_ = 4;
          if (param_2 == (char *)0x0) {
            uVar7 = 0;
          }
          else {
            uVar7 = FUN_00b57a40();
          }
          local_8 = CONCAT31(local_8._1_3_,3);
          do {
            iVar8 = __stricmp(pcVar2,"[globe_data]");
            if (iVar8 == 0) {
              FUN_00b53dd0(local_78,uVar7);
            }
            else {
              iVar8 = __stricmp(pcVar2,"[born_area]");
              if (iVar8 == 0) {
                FUN_00b54020(local_78,uVar7);
              }
              else {
                iVar8 = __stricmp(pcVar2,"[revive_area]");
                if (iVar8 == 0) {
                  FUN_00b54110(local_78,uVar7);
                }
                else {
                  iVar8 = __stricmp(pcVar2,"[gateway_area]");
                  if (iVar8 == 0) {
                    FUN_00b54f30(local_78,uVar7);
                  }
                  else {
                    iVar8 = __stricmp(pcVar2,"[normal_area]");
                    if (iVar8 == 0) {
                      FUN_00b541e0(local_78,uVar7);
                    }
                    else {
                      iVar8 = __stricmp(pcVar2,"[event_area]");
                      if (iVar8 == 0) {
                        FUN_00b542b0(local_78,uVar7);
                      }
                      else {
                        iVar8 = __stricmp(pcVar2,"[event_area2]");
                        if (iVar8 == 0) {
                          FUN_00b54550(local_78,uVar7);
                        }
                        else {
                          iVar8 = __stricmp(pcVar2,"[position]");
                          if (iVar8 == 0) {
                            FUN_00b547f0(local_78,uVar7);
                          }
                          else {
                            iVar8 = __stricmp(pcVar2,"[mob_patrol_mode]");
                            if (iVar8 == 0) {
                              FUN_00b550f0(local_78,uVar7);
                            }
                            else {
                              iVar8 = __stricmp(pcVar2,"[reborn_monsters]");
                              if (iVar8 == 0) {
                                FUN_00b54920(local_78,uVar7);
                              }
                              else {
                                iVar8 = __stricmp(pcVar2,"[npc]");
                                if (iVar8 == 0) {
                                  FUN_00b54bb0(local_78,uVar7);
                                }
                                else {
                                  iVar8 = __stricmp(pcVar2,"[environment_sound]");
                                  if (iVar8 == 0) {
                                    FUN_00b54e00(local_78,uVar7);
                                  }
                                  else {
                                    iVar8 = __stricmp(pcVar2,"[event]");
                                    if (iVar8 == 0) {
                                      FUN_00b55320(local_78,uVar7);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            pcVar2 = (char *)FUN_00b56870();
          } while (pcVar2 != (char *)0x0);
          puVar9 = (undefined4 *)FUN_00536380(local_30);
          *puVar9 = uVar7;
          local_8._0_1_ = 2;
          FUN_00b3c8d0();
          if (local_3c == (char *)0x0) {
            local_8 = (uint)local_8._1_3_ << 8;
            local_ac = &PTR_FUN_00c5fa6c;
            local_3c = pcVar2;
            local_38 = pcVar2;
            local_34 = pcVar2;
            FUN_004db3a0();
            if (local_18 < 0x10) {
              ExceptionList = local_10;
              return uVar7;
            }
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_2c[0]);
          }
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_3c);
        }
        FUN_00b82630(1);
        puVar9 = local_68;
        if (local_68 < local_6c) {
          FUN_004dd294();
        }
        if ((local_60 == (undefined1 *)0x0) || (local_60 != local_70)) {
          FUN_004dd294();
        }
        if (local_5c == puVar9) break;
        if (local_60 == (undefined1 *)0x0) {
          FUN_004dd294();
        }
        if (*(undefined4 **)(local_60 + 8) <= local_5c) {
          FUN_004dd294();
        }
        pcVar2 = (char *)*local_5c;
      }
      local_8._0_1_ = 2;
      FUN_00b3c8d0();
      if (local_3c != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c);
      }
      local_3c = (char *)0x0;
      local_38 = (char *)0x0;
      local_34 = (char *)0x0;
      local_8 = (uint)local_8._1_3_ << 8;
      local_ac = &PTR_FUN_00c5fa6c;
      FUN_004db3a0();
      if (local_18 < 0x10) {
        ExceptionList = local_10;
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
    local_48 = "..\\SceneQuery.cpp";
    local_44 = (undefined4 *******)0x4e;
    FUN_00b440d0(&local_48,0,"OpenFile(%s) Error for LoadScene",uVar7);
    local_8 = (uint)local_8._1_3_ << 8;
    local_ac = &PTR_FUN_00c5fa6c;
    FUN_004db3a0();
  }
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c[0]);
}



// --- FUN_00b56540 @ 00b56540 (207 bytes) ---

void __fastcall FUN_00b56540(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c34472;
  pvStack_10 = ExceptionList;
  local_1c = **(int **)(param_1 + 4);
  local_8 = 0;
  ExceptionList = &pvStack_10;
  local_20 = param_1;
  local_18 = param_1;
  while( true ) {
    iVar2 = local_1c;
    iVar1 = local_20;
    local_24 = *(int *)(param_1 + 4);
    if ((local_20 == 0) || (local_20 != param_1)) {
      FUN_004dd294();
    }
    if (iVar2 == local_24) break;
    if (iVar1 == 0) {
      FUN_004dd294();
    }
    if (iVar2 == *(int *)(iVar1 + 4)) {
      FUN_004dd294();
    }
    if (*(int *)(iVar2 + 0x28) != 0) {
      if (iVar2 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      local_14 = *(int *)(iVar2 + 0x28);
      if (local_14 != 0) {
        FUN_00b57ce0();
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_14);
      }
      if (iVar2 == *(int *)(iVar1 + 4)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar2 + 0x28) = 0;
    }
    FUN_009e5710();
  }
  local_8 = 0xffffffff;
  FUN_00bb7590(local_28,param_1,**(undefined4 **)(param_1 + 4),param_1,*(undefined4 **)(param_1 + 4)
              );
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(param_1 + 4));
}



// --- FUN_00b56630 @ 00b56630 (398 bytes) ---

undefined4 FUN_00b56630(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  LPCSTR lpFileName;
  HANDLE hFindFile;
  BOOL BVar6;
  CHAR *pCVar7;
  bool bVar8;
  _WIN32_FIND_DATAA local_198;
  undefined **local_58;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c3448c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004db1f0();
  local_58 = &PTR_FUN_00c5fa6c;
  local_8 = 0;
  iVar3 = thunk_FUN_005e6920();
  iVar2 = *(int *)(iVar3 + 0x78);
  if (0 < iVar2) {
    local_198.cFileName[0x10] = '\0';
    _memset(local_198.cFileName + 0x11,0,0x103);
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_005e45d0(".\\data\\scene\\",local_198.cFileName + 0x10);
    local_14 = 0;
    if (0 < iVar2) {
      do {
        iVar2 = *(int *)(*(int *)(iVar3 + 0x74) + local_14 * 4);
        pCVar7 = local_198.cFileName + 0x10;
        pbVar4 = (byte *)(iVar2 + 0x140);
        do {
          bVar1 = *pbVar4;
          bVar8 = bVar1 < (byte)*pCVar7;
          if (bVar1 != *pCVar7) {
LAB_00b56700:
            iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00b56705;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar8 = bVar1 < (byte)pCVar7[1];
          if (bVar1 != pCVar7[1]) goto LAB_00b56700;
          pbVar4 = pbVar4 + 2;
          pCVar7 = pCVar7 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_00b56705:
        if (iVar5 == 0) {
          FUN_00b55f50(param_1,iVar2 + 0x3c);
        }
        local_14 = local_14 + 1;
      } while (local_14 < *(int *)(iVar3 + 0x78));
    }
    local_8 = local_8 & 0xffffff00;
    FUN_004fbb70();
  }
  lpFileName = (LPCSTR)FUN_00b44050(&DAT_00c46f74,".\\data\\scene\\","*.ini");
  hFindFile = FindFirstFileA(lpFileName,&local_198);
  if (hFindFile != (HANDLE)0xffffffff) {
    do {
      if (local_198.cFileName[0] != '.') {
        FUN_00b55f50(param_1,local_198.cFileName);
      }
      BVar6 = FindNextFileA(hFindFile,&local_198);
    } while (BVar6 != 0);
    FindClose(hFindFile);
  }
  local_8 = 0xffffffff;
  local_58 = &PTR_FUN_00c5fa6c;
  FUN_004db3a0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00b567d0 @ 00b567d0 (55 bytes) ---

undefined1 * FUN_00b567d0(char *param_1,char *param_2,undefined1 *param_3,code *param_4)

{
  undefined1 uVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    uVar1 = (*param_4)((int)*param_1);
    *param_3 = uVar1;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// --- FUN_00b56810 @ 00b56810 (83 bytes) ---

void __thiscall FUN_00b56810(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  *(int *)(param_2 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
    *(int *)(*piVar1 + 4) = param_2;
  }
  piVar1[1] = *(int *)(param_2 + 4);
  if (param_2 == *(int *)(*(int *)(param_1 + 4) + 4)) {
    *(int **)(*(int *)(param_1 + 4) + 4) = piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_2 + 4);
  if (param_2 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_2;
    *(int **)(param_2 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_2;
  *(int **)(param_2 + 4) = piVar1;
  return;
}



// --- FUN_00b56870 @ 00b56870 (84 bytes) ---

undefined4 __fastcall FUN_00b56870(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if (uVar1 < *(uint *)(param_1 + 0xc)) {
    FUN_004dd294();
  }
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) != param_1 + 8)) {
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 0x1c) == uVar1) {
    return 0;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_004dd294();
  }
  if (*(uint *)(*(int *)(param_1 + 0x18) + 8) <= *(uint *)(param_1 + 0x1c)) {
    FUN_004dd294();
  }
  return **(undefined4 **)(param_1 + 0x1c);
}



// --- FUN_00b568d0 @ 00b568d0 (146 bytes) ---

undefined4 * __thiscall FUN_00b568d0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x2d) == '\0') {
    uVar1 = *(uint *)(param_2 + 0x18);
    uVar2 = *(uint *)(param_2 + 0x14);
    puVar7 = (undefined4 *)local_8[1];
    do {
      puVar6 = (undefined4 *)(param_2 + 4);
      if (0xf < uVar1) {
        puVar6 = *(undefined4 **)(param_2 + 4);
      }
      uVar3 = puVar7[8];
      uVar5 = uVar3;
      if (uVar2 <= uVar3) {
        uVar5 = uVar2;
      }
      if ((uint)puVar7[9] < 0x10) {
        puVar4 = puVar7 + 4;
      }
      else {
        puVar4 = (undefined4 *)puVar7[4];
      }
      uVar5 = FUN_004fe2e0(puVar4,puVar6,uVar5);
      if (uVar5 == 0) {
        if (uVar2 <= uVar3) {
          uVar5 = (uint)(uVar3 != uVar2);
          goto LAB_00b56948;
        }
LAB_00b5694a:
        puVar6 = (undefined4 *)puVar7[2];
      }
      else {
LAB_00b56948:
        if ((int)uVar5 < 0) goto LAB_00b5694a;
        puVar6 = (undefined4 *)*puVar7;
        local_8 = puVar7;
      }
      puVar7 = puVar6;
    } while (*(char *)((int)puVar6 + 0x2d) == '\0');
  }
  return local_8;
}



// --- FUN_00b56970 @ 00b56970 (188 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00b569a1) */

void __fastcall FUN_00b56970(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  if (*(int **)(param_1 + 0xc) < piVar2) {
    FUN_004dd294();
  }
  while( true ) {
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 < *(int **)(param_1 + 8)) {
      FUN_004dd294();
    }
    if (piVar2 == piVar1) break;
    if (*(int **)(param_1 + 0xc) <= piVar2) {
      FUN_004dd294();
    }
    if (*piVar2 != 0) {
      if (*(int **)(param_1 + 0xc) <= piVar2) {
        FUN_004dd294();
      }
      if (*piVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*piVar2);
      }
      if (*(int **)(param_1 + 0xc) <= piVar2) {
        FUN_004dd294();
      }
      *piVar2 = 0;
    }
    if (*(int **)(param_1 + 0xc) <= piVar2) {
      FUN_004dd294();
    }
    piVar2 = piVar2 + 1;
  }
  if (0xf < *(uint *)(param_1 + 0x30)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x1c));
  }
  *(undefined4 *)(param_1 + 0x30) = 0xf;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(int *)(param_1 + 8));
}



// --- FUN_00b56a40 @ 00b56a40 (204 bytes) ---

void FUN_00b56a40(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  if (0xf < *(uint *)(iVar2 + 0x24)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x10));
  }
  *(undefined4 *)(iVar2 + 0x24) = 0xf;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined1 *)(iVar2 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b56b20 @ 00b56b20 (234 bytes) ---

void FUN_00b56b20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  if (0xf < *(uint *)(iVar2 + 0x7c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x68));
  }
  *(undefined4 *)(iVar2 + 0x7c) = 0xf;
  *(undefined4 *)(iVar2 + 0x78) = 0;
  *(undefined1 *)(iVar2 + 0x68) = 0;
  if (0xf < *(uint *)(iVar2 + 0x60)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x4c));
  }
  *(undefined4 *)(iVar2 + 0x60) = 0xf;
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  *(undefined1 *)(iVar2 + 0x4c) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b56c20 @ 00b56c20 (234 bytes) ---

void FUN_00b56c20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  if (0xf < *(uint *)(iVar2 + 0x48)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x34));
  }
  *(undefined4 *)(iVar2 + 0x48) = 0xf;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined1 *)(iVar2 + 0x34) = 0;
  if (0xf < *(uint *)(iVar2 + 0x2c)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x18));
  }
  *(undefined4 *)(iVar2 + 0x2c) = 0xf;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined1 *)(iVar2 + 0x18) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b56d20 @ 00b56d20 (635 bytes) ---

void FUN_00b56d20(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined **local_60 [10];
  undefined1 local_38 [4];
  undefined1 local_34;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int *local_18;
  int local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0aa18;
  pvStack_10 = ExceptionList;
  piVar2 = param_3;
  ExceptionList = &pvStack_10;
  if (*(char *)((int)param_3 + 0x15) != '\0') {
    local_20 = 0xf;
    local_24 = 0;
    local_34 = 0;
    ExceptionList = &pvStack_10;
    FUN_004096a0("invalid map/set<T> iterator",0x1b);
    local_8 = 0;
    FUN_004097a0(local_38);
    local_60[0] = std::out_of_range::vftable;
    piVar2 = (int *)__CxxThrowException_8(local_60,&DAT_00cdbb2c);
  }
  local_18 = piVar2;
  FUN_00b36cd0();
  piVar5 = (int *)*piVar2;
  if (*(char *)((int)piVar5 + 0x15) == '\0') {
    piVar7 = piVar5;
    if ((*(char *)(piVar2[2] + 0x15) == '\0') && (piVar7 = (int *)param_3[2], param_3 != piVar2)) {
      piVar5[1] = (int)param_3;
      *param_3 = *piVar2;
      piVar5 = param_3;
      if (param_3 != (int *)piVar2[2]) {
        piVar5 = (int *)param_3[1];
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          piVar7[1] = (int)piVar5;
        }
        *piVar5 = (int)piVar7;
        param_3[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = param_3;
      }
      if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
        *(int **)(*(int *)(local_14 + 4) + 4) = param_3;
      }
      else {
        puVar1 = (undefined4 *)piVar2[1];
        if ((int *)*puVar1 == piVar2) {
          *puVar1 = param_3;
        }
        else {
          puVar1[2] = param_3;
        }
      }
      param_3[1] = piVar2[1];
      iVar6 = param_3[5];
      *(char *)(param_3 + 5) = (char)piVar2[5];
      *(char *)(piVar2 + 5) = (char)iVar6;
      goto LAB_00b56e8a;
    }
  }
  else {
    piVar7 = (int *)piVar2[2];
  }
  piVar5 = (int *)piVar2[1];
  if (*(char *)((int)piVar7 + 0x15) == '\0') {
    piVar7[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(local_14 + 4) + 4) == piVar2) {
    *(int **)(*(int *)(local_14 + 4) + 4) = piVar7;
  }
  else if ((int *)*piVar5 == piVar2) {
    *piVar5 = (int)piVar7;
  }
  else {
    piVar5[2] = (int)piVar7;
  }
  if ((int *)**(undefined4 **)(local_14 + 4) == piVar2) {
    piVar3 = piVar5;
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      piVar3 = (int *)FUN_00604ef0(piVar7);
    }
    **(undefined4 **)(local_14 + 4) = piVar3;
  }
  local_1c = *(int *)(local_14 + 4);
  if (*(int **)(local_1c + 8) == piVar2) {
    if (*(char *)((int)piVar7 + 0x15) == '\0') {
      uVar4 = FUN_009be7b0(piVar7);
      *(undefined4 *)(local_1c + 8) = uVar4;
    }
    else {
      *(int **)(local_1c + 8) = piVar5;
    }
  }
LAB_00b56e8a:
  if ((char)local_18[5] == '\x01') {
    iVar6 = local_14;
    if (piVar7 != *(int **)(*(int *)(local_14 + 4) + 4)) {
      do {
        piVar2 = piVar5;
        if ((char)piVar7[5] != '\x01') break;
        piVar5 = (int *)*piVar2;
        if (piVar7 == piVar5) {
          piVar5 = (int *)piVar2[2];
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar2 + 5) = 0;
            FUN_00b56810(piVar2);
            piVar5 = (int *)piVar2[2];
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(*piVar5 + 0x14) != '\x01') || (*(char *)(piVar5[2] + 0x14) != '\x01')) {
              if (*(char *)(piVar5[2] + 0x14) == '\x01') {
                *(undefined1 *)(*piVar5 + 0x14) = 1;
                *(undefined1 *)(piVar5 + 5) = 0;
                FUN_00a41bf0(piVar5);
                piVar5 = (int *)piVar2[2];
              }
              *(char *)(piVar5 + 5) = (char)piVar2[5];
              *(undefined1 *)(piVar2 + 5) = 1;
              *(undefined1 *)(piVar5[2] + 0x14) = 1;
              FUN_00b56810(piVar2);
              break;
            }
LAB_00b56f48:
            *(undefined1 *)(piVar5 + 5) = 0;
          }
        }
        else {
          if ((char)piVar5[5] == '\0') {
            *(undefined1 *)(piVar5 + 5) = 1;
            *(undefined1 *)(piVar2 + 5) = 0;
            FUN_00a41bf0(piVar2);
            piVar5 = (int *)*piVar2;
            iVar6 = local_14;
          }
          if (*(char *)((int)piVar5 + 0x15) == '\0') {
            if ((*(char *)(piVar5[2] + 0x14) == '\x01') && (*(char *)(*piVar5 + 0x14) == '\x01'))
            goto LAB_00b56f48;
            if (*(char *)(*piVar5 + 0x14) == '\x01') {
              *(undefined1 *)(piVar5[2] + 0x14) = 1;
              *(undefined1 *)(piVar5 + 5) = 0;
              FUN_00b56810(piVar5);
              piVar5 = (int *)*piVar2;
            }
            *(char *)(piVar5 + 5) = (char)piVar2[5];
            *(undefined1 *)(piVar2 + 5) = 1;
            *(undefined1 *)(*piVar5 + 0x14) = 1;
            FUN_00a41bf0(piVar2);
            break;
          }
        }
        piVar5 = (int *)piVar2[1];
        piVar7 = piVar2;
      } while (piVar2 != *(int **)(*(int *)(iVar6 + 4) + 4));
    }
    *(undefined1 *)(piVar7 + 5) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_18);
}



// --- FUN_00b56fd0 @ 00b56fd0 (204 bytes) ---

void FUN_00b56fd0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  if (0xf < *(uint *)(iVar2 + 0x38)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0x24));
  }
  *(undefined4 *)(iVar2 + 0x38) = 0xf;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined1 *)(iVar2 + 0x24) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_00b570b0 @ 00b570b0 (175 bytes) ---

void FUN_00b570b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 4);
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
      return;
    }
    if (param_1 == 0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  FUN_00b56970();
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}




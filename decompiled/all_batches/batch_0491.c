// === GrandFantasia.exe FULL DECOMPILE batch_0491.c (funcs 19601..19640 / 52225) ===

// --- FUN_00951800 @ 00951800 (58 bytes) ---

void FUN_00951800(void)

{
  FUN_009bf130();
  FUN_0094d5e0();
  FUN_0094b6b0();
  FUN_00947be0();
  FUN_009480e0();
  FUN_00951170();
  FUN_009487c0();
  FUN_00948c00();
  return;
}



// --- FUN_00951840 @ 00951840 (2394 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00951840(int *param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined *puVar11;
  undefined1 local_58 [28];
  undefined1 local_3c [4];
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  long local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c171f1;
  local_10 = ExceptionList;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar10 = *param_2;
  if (0x3e9 < iVar10) {
    if (iVar10 != 0x3ea) {
      return 1;
    }
    ExceptionList = &local_10;
    if (DAT_00d75738 == 0) {
      ExceptionList = &local_10;
      FUN_005ef280();
    }
    uVar9 = FUN_004fea80("%s%s.wav","sound\\","e003f01");
    FUN_006c80c0(uVar9);
    local_2c = 0x3ea;
    local_28 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6e,&local_2c);
    FUN_009bca80(param_1,0);
    ExceptionList = local_10;
    return 1;
  }
  if (iVar10 == 0x3e9) {
    uVar2 = *(undefined1 *)(param_1[0x32] + 0x20);
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x5c))(1);
    (**(code **)(*(int *)param_1[0x32] + 0x38))(uVar2);
    FUN_00946610(0xffffffff);
    iVar10 = 0;
    do {
      FUN_00945890(iVar10,1);
      if (iVar10 != 0) {
        FUN_00946910(iVar10,0);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 4);
    ExceptionList = local_10;
    return 1;
  }
  switch(iVar10) {
  case 0xc4:
    if (param_2[1] == 0) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_006ae890(param_2[1]);
    local_8 = 9;
    if ((local_38 != 0) && (1 < (uint)(local_34 - local_38 >> 2))) {
      piVar7 = (int *)FUN_0060f2f0(0);
      iVar10 = *piVar7;
      puVar8 = (undefined4 *)FUN_0060f2f0(1);
      uVar9 = *puVar8;
      if (iVar10 == 0) {
        FUN_009485e0();
        param_1[0x8a] = 0;
        FUN_006b4ab0();
        ExceptionList = local_10;
        return 1;
      }
      FUN_0094c6d0(iVar10);
      FUN_00946610(uVar9);
      FUN_009458d0(uVar9);
      param_1[0x8a] = iVar10;
      FUN_00946bf0();
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    }
    goto LAB_00951f87;
  case 0xc5:
    iVar10 = param_2[1];
    if (*(int *)(iVar10 + 0x14) == 0) {
      local_1c = 0x3ea;
      local_18 = 1;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x79,&local_1c);
      ExceptionList = local_10;
      return 1;
    }
    uVar5 = 0;
    ExceptionList = &local_10;
    cVar1 = FUN_006d53a0(param_1 + 0xad,iVar10);
    if (cVar1 == '\0') {
      cVar1 = FUN_006d53a0(param_1 + 0xb4,iVar10);
      if (cVar1 == '\0') {
        cVar1 = FUN_006d53a0(param_1 + 0xbb,iVar10);
        if (cVar1 == '\0') {
          local_24 = 0x3ea;
          local_20 = 1;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x79,&local_24);
        }
        else {
          uVar5 = 3;
        }
      }
      else {
        uVar5 = 2;
      }
    }
    else {
      uVar5 = 1;
    }
    FUN_005fa380();
    FUN_005fa380();
    *(undefined1 *)(uVar5 + 0x500 + (int)param_1) = 0;
    if ((uVar5 < 4) && ((int *)param_1[uVar5 + 0x3b] != (int *)0x0)) {
      (**(code **)(*(int *)param_1[uVar5 + 0x3b] + 0x38))(0);
    }
    iVar10 = param_1[0x99];
    goto LAB_00951d51;
  case 0xc6:
    iVar10 = param_2[1];
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_8 = 0;
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    ExceptionList = &local_10;
    FUN_004ff6b0(iVar10,0x2c,local_3c);
    uVar5 = FUN_00916b70();
    if (0xf < uVar5) {
      iVar10 = FUN_004fb4e0(0xf);
      if (*(uint *)(iVar10 + 0x18) < 0x10) {
        pcVar3 = (char *)(iVar10 + 4);
      }
      else {
        pcVar3 = *(char **)(iVar10 + 4);
      }
      uVar5 = _atol(pcVar3);
      if (uVar5 < 4) {
        FUN_00946910(uVar5,1);
        uVar9 = FUN_004fb4e0(0);
        FUN_00500040(uVar9);
        uVar9 = FUN_004fb4e0(1);
        FUN_00500040(uVar9);
        iVar10 = FUN_004fb4e0(2);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        lVar6 = _atol(pcVar3);
        FUN_006b4ae0();
        local_14 = lVar6;
        FUN_00ba9d20(&local_14);
        iVar10 = FUN_004fb4e0(3);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        local_14 = _atol(pcVar3);
        FUN_00ba9d20(&local_14);
        iVar10 = FUN_004fb4e0(4);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        local_14 = _atol(pcVar3);
        FUN_00ba9d20(&local_14);
        iVar10 = FUN_004fb4e0(5);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        local_14 = _atol(pcVar3);
        FUN_00ba9d20(&local_14);
        iVar10 = FUN_004fb4e0(6);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        local_14 = _atol(pcVar3);
        FUN_00ba9d20(&local_14);
        iVar10 = FUN_004fb4e0(8);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        local_14 = _atol(pcVar3);
        FUN_00ba9d20(&local_14);
        iVar10 = FUN_004fb4e0(7);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        local_14 = _atol(pcVar3);
        FUN_00ba9d20(&local_14);
        iVar10 = FUN_004fb4e0(9);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        lVar6 = _atol(pcVar3);
        param_1[uVar5 * 3 + 0x128] = lVar6;
        iVar10 = FUN_004fb4e0(10);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        lVar6 = _atol(pcVar3);
        param_1[uVar5 * 3 + 0x129] = lVar6;
        iVar10 = FUN_004fb4e0(0xb);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        lVar6 = _atol(pcVar3);
        param_1[uVar5 * 3 + 0x12a] = lVar6;
        iVar10 = FUN_004fb4e0(0xc);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        lVar6 = _atol(pcVar3);
        param_1[uVar5 + 0x134] = lVar6;
        iVar10 = FUN_004fb4e0(0xd);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        lVar6 = _atol(pcVar3);
        param_1[uVar5 + 0x138] = lVar6;
        iVar10 = FUN_004fb4e0(0xe);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        lVar6 = _atol(pcVar3);
        param_1[uVar5 + 0x13c] = lVar6;
        uVar4 = FUN_00916b70();
        if (uVar4 < 0x11) {
          uVar2 = 0;
        }
        else {
          puVar11 = &DAT_00c952dc;
          uVar9 = FUN_004fb4e0(0x10);
          uVar2 = FUN_005ebf40(uVar9,puVar11);
        }
        *(undefined1 *)(uVar5 + 0x500 + (int)param_1) = uVar2;
        FUN_0094ae60(param_1 + uVar5 + 0x8d,param_1[0x99],-uVar5,param_1 + uVar5 * 4 + 0xde);
        goto LAB_00951c04;
      }
    }
    goto LAB_00951c16;
  case 0xca:
    iVar10 = param_2[1];
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_8 = 5;
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    ExceptionList = &local_10;
    FUN_004ff6b0(iVar10,0x2c,local_3c);
    uVar5 = FUN_00916b70();
    if (1 < uVar5) {
      uVar9 = FUN_004fb4e0(1);
      cVar1 = FUN_006d53a0(param_1 + 0xad,uVar9);
      if (cVar1 == '\0') {
        uVar9 = FUN_004fb4e0(1);
        cVar1 = FUN_006d53a0(param_1 + 0xb4,uVar9);
        if (cVar1 == '\0') {
          uVar9 = FUN_004fb4e0(1);
          cVar1 = FUN_006d53a0(param_1 + 0xbb,uVar9);
          if (cVar1 == '\0') goto LAB_00951c16;
          uVar5 = 3;
        }
        else {
          uVar5 = 2;
        }
      }
      else {
        uVar5 = 1;
      }
      puVar11 = &DAT_00c952dc;
      uVar9 = FUN_004fb4e0(0);
      uVar2 = FUN_005ebf40(uVar9,puVar11);
      *(undefined1 *)(uVar5 + 0x500 + (int)param_1) = uVar2;
LAB_00951c04:
      FUN_00948de0(uVar5);
      FUN_00946bf0();
    }
    goto LAB_00951c16;
  case 0x118:
    if (DAT_00d778a0 == (int *)0x0) {
      ExceptionList = &local_10;
      iVar10 = FUN_00401370(0xd0);
      local_8 = 1;
      if (iVar10 != 0) {
        FUN_0094a9b0();
      }
    }
    else {
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d778a0 + 0x5c))(1);
    }
    break;
  case 0x119:
    iVar10 = param_2[1];
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_8 = 2;
    if (*(uint *)(iVar10 + 0x18) < 0x10) {
      iVar10 = iVar10 + 4;
    }
    else {
      iVar10 = *(int *)(iVar10 + 4);
    }
    ExceptionList = &local_10;
    FUN_004ff6b0(iVar10,0x2c,local_3c);
    uVar5 = FUN_00916b70();
    if ((1 < uVar5) && (DAT_00d778a4 == 0)) {
      iVar10 = FUN_00401370(0xd8);
      local_8 = CONCAT31(local_8._1_3_,3);
      if (iVar10 != 0) {
        iVar10 = FUN_004fb4e0(0);
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          pcVar3 = (char *)(iVar10 + 4);
        }
        else {
          pcVar3 = *(char **)(iVar10 + 4);
        }
        uVar9 = FUN_004fb4e0(1);
        lVar6 = _atol(pcVar3);
        FUN_0094aae0(lVar6,uVar9);
      }
      FUN_004fdc20();
      ExceptionList = local_10;
      return 1;
    }
LAB_00951c16:
    FUN_004fdc20();
    break;
  case 0x11a:
    uVar5 = param_2[1];
    if (uVar5 == 0) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_005fa380();
    FUN_005fa380();
    *(undefined1 *)(uVar5 + 0x500 + (int)param_1) = 0;
    iVar10 = param_1[0x99];
LAB_00951d51:
    FUN_0094a5e0(param_1 + uVar5 + 0x8d,iVar10);
    FUN_00948de0(uVar5);
    FUN_00946bf0();
    break;
  case 0x11b:
    if (param_2[1] == 0) {
      return 1;
    }
    if (param_2[2] == 0) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_006ae890(param_2[1]);
    local_8 = 6;
    FUN_00409770(param_2[2]);
    local_8 = CONCAT31(local_8._1_3_,7);
    FUN_0094fb10(local_3c,local_58);
    FUN_006703d0();
    goto LAB_00951f87;
  case 0x11c:
    if (param_2[1] != 0) {
      ExceptionList = &local_10;
      FUN_006ae890(param_2[1]);
      local_8 = 8;
      FUN_00950d90(local_3c);
      FUN_006b4ab0();
    }
    break;
  case 0x11d:
    if (param_2[1] == 0) {
      return 1;
    }
    ExceptionList = &local_10;
    FUN_006ae890(param_2[1]);
    local_8 = 10;
    if ((local_38 != 0) && (local_34 - local_38 >> 2 != 0)) {
      puVar8 = (undefined4 *)FUN_0060f2f0(0);
      uVar9 = *puVar8;
      FUN_00610d80(0);
      param_1[0x165] = _DAT_00d7136c;
      FUN_00946830(uVar9);
      FUN_006b4ab0();
      ExceptionList = local_10;
      return 1;
    }
LAB_00951f87:
    FUN_006b4ab0();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00952230 @ 00952230 (98 bytes) ---

int __thiscall FUN_00952230(int param_1,int param_2)

{
  FUN_00a27427(param_2);
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 9);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x2c);
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)(param_2 + 0x2d);
  return param_1;
}



// --- FUN_009522a0 @ 009522a0 (46 bytes) ---

undefined4 * __thiscall FUN_009522a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfTeamFightJoinWnd::vftable;
  DAT_00d778a0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009522e0 @ 009522e0 (46 bytes) ---

undefined4 * __thiscall FUN_009522e0(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfTeamFightReplyWnd::vftable;
  DAT_00d778a4 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00952320 @ 00952320 (46 bytes) ---

undefined4 * __thiscall FUN_00952320(undefined4 *param_1,byte param_2)

{
  *param_1 = CElfTeamFightLeaveWnd::vftable;
  DAT_00d778a8 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00952360 @ 00952360 (26 bytes) ---

void FUN_00952360(void)

{
  int iVar1;
  
  iVar1 = FUN_00401370(0x38);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// --- FUN_00952380 @ 00952380 (66 bytes) ---

void FUN_00952380(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00401370(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
    puVar1[3] = param_3[1];
    puVar1[4] = param_3[2];
  }
  return;
}



// --- FUN_009523d0 @ 009523d0 (123 bytes) ---

undefined4 * FUN_009523d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17211;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)FUN_00401370(0x38);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  local_8 = 1;
  if (puVar1 != (undefined4 *)0xfffffff8) {
    FUN_00952230(param_3);
  }
  ExceptionList = local_10;
  return puVar1;
}



// --- Catch_All@0095244b @ 0095244b (9 bytes) ---

void Catch_All_0095244b(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(*(undefined4 *)(unaff_EBP + -0x14));
}



// --- FUN_00952470 @ 00952470 (30 bytes) ---

undefined4 __thiscall FUN_00952470(undefined4 param_1,byte param_2)

{
  FUN_0094a670();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009524a0 @ 009524a0 (140 bytes) ---

void __thiscall FUN_009524a0(int param_1,uint param_2)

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
  if (0x15555555U - iVar1 < param_2) {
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



// --- FUN_00952530 @ 00952530 (140 bytes) ---

void __thiscall FUN_00952530(int param_1,uint param_2)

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
  if (0x5555555U - iVar1 < param_2) {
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



// --- FUN_009525c0 @ 009525c0 (53 bytes) ---

void __thiscall FUN_009525c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = FUN_00952380(iVar1,*(undefined4 *)(iVar1 + 4),param_2);
  FUN_009524a0(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// --- FUN_00952600 @ 00952600 (75 bytes) ---

undefined4 * __fastcall FUN_00952600(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17228;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CFamilyBattleResultWnd::vftable;
  FUN_009c0290(0x78);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00952660 @ 00952660 (358 bytes) ---

byte __thiscall FUN_00952660(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  
  bVar1 = FUN_009c0090(param_2);
  bVar2 = FUN_006d36d0(param_1[1],3,0x28fa,"..\\FamilyBattleResultWnd.cpp");
  bVar3 = FUN_006d36d0(param_1[1],6,0x28d5,"..\\FamilyBattleResultWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],7,0x28fb,"..\\FamilyBattleResultWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],8,0x28fc,"..\\FamilyBattleResultWnd.cpp");
  bVar6 = FUN_006d36d0(param_1[1],9,0x28fd,"..\\FamilyBattleResultWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],10,0x28fe,"..\\FamilyBattleResultWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0xb,0x28ff,"..\\FamilyBattleResultWnd.cpp");
  bVar9 = FUN_006d36d0(param_1[1],0xd,0x2901,"..\\FamilyBattleResultWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0xe,0x2902,"..\\FamilyBattleResultWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x10,0x2903,"..\\FamilyBattleResultWnd.cpp");
  bVar12 = FUN_006d36d0(param_1[1],0x12,0x2904,"..\\FamilyBattleResultWnd.cpp");
  bVar13 = FUN_006d36d0(param_1[1],0x14,0x2905,"..\\FamilyBattleResultWnd.cpp");
  bVar14 = FUN_006d36d0(param_1[1],9000,0x128,"..\\FamilyBattleResultWnd.cpp");
  (**(code **)(*param_1 + 0x5c))(0);
  FUN_009bfcb0();
  return bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10 & bVar11 &
         bVar12 & bVar13 & bVar14;
}



// --- FUN_009527d0 @ 009527d0 (44 bytes) ---

undefined4 __thiscall FUN_009527d0(undefined4 param_1,int param_2)

{
  if (*(int *)(*(int *)(param_2 + 8) + 4) == 9000) {
    FUN_00637460();
    FUN_009bca80(param_1,1);
  }
  return 1;
}



// --- FUN_00952800 @ 00952800 (2389 bytes) ---

void __thiscall FUN_00952800(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  TypeDescriptor *pTVar8;
  undefined1 *puVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = *(int *)(param_2 + 4);
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),6,0x28d5,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),7,0x28fb,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),8,0x2fba,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),9,0x2fbb,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),10,0x28fe,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xb,0x2fbc,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xd,0x2901,"..\\FamilyBattleResultWnd.cpp");
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0xe);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0xe);
    }
    else {
      (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x10);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x10);
    }
    else {
      (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x12);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x12);
    }
    else {
      (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x14);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x14);
    }
    else {
      (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0xf);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0xf);
    }
    else {
      (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x11);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x11);
    }
    else {
      (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x13);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x13);
    }
    else {
      (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar7 = 0;
    uVar3 = FUN_009c0700(0x15);
    piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x15);
    }
    else {
      (**(code **)(*piVar4 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),100,0x2fbd,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x65,0x2fbe,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x66,0x2fbf,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x67,0x2fc0,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0x68,0x2fbc,"..\\FamilyBattleResultWnd.cpp");
  local_8 = 0;
  local_10 = 0;
  for (param_2 = 0x78;
      (*(int *)(iVar2 + 0x38) != 0 &&
      (param_2 - 0x78U < (uint)((*(int *)(iVar2 + 0x3c) - *(int *)(iVar2 + 0x38)) / 0x1c)));
      param_2 = param_2 + 1) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar3 = FUN_009c0700(param_2 + -10);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2 + -10);
      }
      else {
        if ((*(int *)(iVar2 + 0x38) == 0) ||
           ((uint)((*(int *)(iVar2 + 0x3c) - *(int *)(iVar2 + 0x38)) / 0x1c) <= param_2 - 0x78U)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(iVar2 + 0x38) + local_10;
        if (*(uint *)(iVar5 + 0x18) < 0x10) {
          iVar5 = iVar5 + 4;
        }
        else {
          iVar5 = *(int *)(iVar5 + 4);
        }
        (**(code **)(*piVar4 + 0x48))(iVar5,DAT_00d44290,1);
      }
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar3 = FUN_009c0700(param_2);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2);
        }
        else {
          if ((*(int *)(iVar2 + 0x48) == 0) ||
             ((uint)(*(int *)(iVar2 + 0x4c) - *(int *)(iVar2 + 0x48) >> 2) <= param_2 - 0x78U)) {
            FUN_004dd294();
          }
          iVar5 = *piVar4;
          uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar2 + 0x48) + local_8),
                               DAT_00d44290,1);
          (**(code **)(iVar5 + 0x48))(uVar3);
        }
        if (*(int *)(param_1 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CText::RTTI_Type_Descriptor;
          pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar3 = FUN_009c0700(param_2 + 10);
          piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
          if (piVar4 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2 + 10);
          }
          else {
            if ((*(int *)(iVar2 + 0x58) == 0) ||
               ((uint)(*(int *)(iVar2 + 0x5c) - *(int *)(iVar2 + 0x58) >> 2) <= param_2 - 0x78U)) {
              FUN_004dd294();
            }
            iVar5 = *piVar4;
            uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar2 + 0x58) + local_8),
                                 DAT_00d44290,1);
            (**(code **)(iVar5 + 0x48))(uVar3);
          }
          if (*(int *)(param_1 + 4) != 0) {
            uVar11 = 0;
            pTVar10 = &CText::RTTI_Type_Descriptor;
            pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar7 = 0;
            uVar3 = FUN_009c0700(param_2 + 0x14);
            piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
            if (piVar4 == (int *)0x0) {
              FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2 + 0x14);
            }
            else {
              if ((*(int *)(iVar2 + 0x68) == 0) ||
                 ((uint)(*(int *)(iVar2 + 0x6c) - *(int *)(iVar2 + 0x68) >> 2) <= param_2 - 0x78U))
              {
                FUN_004dd294();
              }
              iVar5 = *piVar4;
              uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar2 + 0x68) + local_8),
                                   DAT_00d44290,1);
              (**(code **)(iVar5 + 0x48))(uVar3);
            }
            if (*(int *)(param_1 + 4) != 0) {
              uVar11 = 0;
              pTVar10 = &CText::RTTI_Type_Descriptor;
              pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar7 = 0;
              uVar3 = FUN_009c0700(param_2 + 0x1e);
              piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
              if (piVar4 == (int *)0x0) {
                FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2 + 0x1e);
              }
              else {
                if ((*(int *)(iVar2 + 0x78) == 0) ||
                   ((uint)(*(int *)(iVar2 + 0x7c) - *(int *)(iVar2 + 0x78) >> 2) <= param_2 - 0x78U)
                   ) {
                  FUN_004dd294();
                }
                iVar5 = *piVar4;
                uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar2 + 0x78) + local_8)
                                     ,DAT_00d44290,1);
                (**(code **)(iVar5 + 0x48))(uVar3);
              }
              if (*(int *)(param_1 + 4) != 0) {
                uVar11 = 0;
                pTVar10 = &CText::RTTI_Type_Descriptor;
                pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar7 = 0;
                uVar3 = FUN_009c0700(param_2 + 0x28);
                piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
                if (piVar4 == (int *)0x0) {
                  FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2 + 0x28);
                }
                else {
                  if ((*(int *)(iVar2 + 0x88) == 0) ||
                     ((uint)(*(int *)(iVar2 + 0x8c) - *(int *)(iVar2 + 0x88) >> 2) <=
                      param_2 - 0x78U)) {
                    FUN_004dd294();
                  }
                  iVar5 = *piVar4;
                  uVar3 = FUN_004fea80(&DAT_00c89c54,
                                       *(undefined4 *)(*(int *)(iVar2 + 0x88) + local_8),
                                       DAT_00d44290,1);
                  (**(code **)(iVar5 + 0x48))(uVar3);
                }
              }
            }
          }
        }
      }
    }
    local_10 = local_10 + 0x1c;
    local_8 = local_8 + 4;
  }
  param_2 = 200;
  local_10 = 0;
  local_c = 4;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar7 = 0;
      uVar3 = FUN_009c0700(param_2);
      piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
      if (piVar4 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2);
      }
      else {
        if ((*(int *)(iVar2 + 0xa4) == 0) ||
           ((uint)(*(int *)(iVar2 + 0xa8) - *(int *)(iVar2 + 0xa4) >> 1) <= param_2 - 200U)) {
          FUN_004dd294();
        }
        sVar1 = *(short *)(*(int *)(iVar2 + 0xa4) + local_10);
        if (sVar1 == 0) {
          puVar9 = &DAT_00c752dc;
LAB_009530bd:
          pcVar6 = *(code **)(*piVar4 + 0x48);
        }
        else {
          if (sVar1 == 1) {
            puVar9 = &DAT_00c752d8;
            goto LAB_009530bd;
          }
          if (sVar1 == 2) {
            puVar9 = &DAT_00c56ea4;
            goto LAB_009530bd;
          }
          pcVar6 = *(code **)(*piVar4 + 0x48);
          puVar9 = &DAT_00cabf1c;
        }
        (*pcVar6)(puVar9,DAT_00d44290,1);
      }
    }
    local_10 = local_10 + 2;
    param_2 = param_2 + 1;
    local_c = local_c + -1;
    if (local_c == 0) {
      if (*(int *)(param_1 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar8 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar7 = 0;
        uVar3 = FUN_009c0700(0xcc);
        piVar4 = (int *)___RTDynamicCast(uVar3,uVar7,pTVar8,pTVar10,uVar11);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0xcc);
        }
        else {
          iVar5 = *piVar4;
          uVar3 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar2 + 0x9c),DAT_00d44290,1);
          (**(code **)(iVar5 + 0x48))(uVar3);
        }
      }
      return;
    }
  } while( true );
}



// --- FUN_00953160 @ 00953160 (1953 bytes) ---

void __thiscall FUN_00953160(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 ***pppuVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_38 [4];
  undefined4 **local_34 [4];
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1723a;
  local_10 = ExceptionList;
  iVar5 = *(int *)(param_2 + 4);
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(0xc);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0xc);
    }
    else {
      uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2900);
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
      FUN_004095b0(uVar1,0,0xffffffff);
      local_8 = 0;
      if (*(uint *)(iVar5 + 0x30) < 0x10) {
        iVar4 = iVar5 + 0x1c;
      }
      else {
        iVar4 = *(int *)(iVar5 + 0x1c);
      }
      FUN_004ff500(local_38,iVar4);
      pppuVar3 = (undefined4 ***)local_34[0];
      if (local_20 < 0x10) {
        pppuVar3 = local_34;
      }
      (**(code **)(*piVar2 + 0x48))(pppuVar3,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (undefined4 **)((uint)local_34[0] & 0xffffff00);
    }
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar1 = FUN_009c0700(0xf);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0xf);
    }
    else {
      iVar4 = *piVar2;
      uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar5 + 0x94),DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar1);
    }
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar1 = FUN_009c0700(0x11);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x11);
    }
    else {
      iVar4 = *piVar2;
      uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar5 + 0x98),DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar1);
    }
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar1 = FUN_009c0700(0x13);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x13);
    }
    else {
      iVar4 = *piVar2;
      uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar5 + 0x9c),DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar1);
    }
  }
  if (*(int *)(local_14 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar1 = FUN_009c0700(0x15);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x15);
    }
    else {
      iVar4 = *piVar2;
      uVar1 = FUN_004fea80(&DAT_00c89c54,
                           *(int *)(iVar5 + 0x9c) + *(int *)(iVar5 + 0x98) + *(int *)(iVar5 + 0x94),
                           DAT_00d44290,1);
      (**(code **)(iVar4 + 0x48))(uVar1);
    }
  }
  local_18 = 0;
  local_1c = 0;
  for (param_2 = 0x78;
      (*(int *)(iVar5 + 0x38) != 0 &&
      (param_2 - 0x78U < (uint)((*(int *)(iVar5 + 0x3c) - *(int *)(iVar5 + 0x38)) / 0x1c)));
      param_2 = param_2 + 1) {
    if (*(int *)(local_14 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(param_2 + -10);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2 + -10);
      }
      else {
        if ((*(int *)(iVar5 + 0x38) == 0) ||
           ((uint)((*(int *)(iVar5 + 0x3c) - *(int *)(iVar5 + 0x38)) / 0x1c) <= param_2 - 0x78U)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(iVar5 + 0x38) + local_1c;
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        (**(code **)(*piVar2 + 0x48))(iVar4,DAT_00d44290,1);
      }
      if (*(int *)(local_14 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CText::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar1 = FUN_009c0700(param_2);
        piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2);
        }
        else {
          if ((*(int *)(iVar5 + 0x48) == 0) ||
             ((uint)(*(int *)(iVar5 + 0x4c) - *(int *)(iVar5 + 0x48) >> 2) <= param_2 - 0x78U)) {
            FUN_004dd294();
          }
          iVar4 = *piVar2;
          uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar5 + 0x48) + local_18),
                               DAT_00d44290,1);
          (**(code **)(iVar4 + 0x48))(uVar1);
        }
        if (*(int *)(local_14 + 4) != 0) {
          uVar9 = 0;
          pTVar8 = &CText::RTTI_Type_Descriptor;
          pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar6 = 0;
          uVar1 = FUN_009c0700(param_2 + 10);
          piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
          if (piVar2 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2 + 10);
          }
          else {
            if ((*(int *)(iVar5 + 0x58) == 0) ||
               ((uint)(*(int *)(iVar5 + 0x5c) - *(int *)(iVar5 + 0x58) >> 2) <= param_2 - 0x78U)) {
              FUN_004dd294();
            }
            iVar4 = *piVar2;
            uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar5 + 0x58) + local_18),
                                 DAT_00d44290,1);
            (**(code **)(iVar4 + 0x48))(uVar1);
          }
          if (*(int *)(local_14 + 4) != 0) {
            uVar9 = 0;
            pTVar8 = &CText::RTTI_Type_Descriptor;
            pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar6 = 0;
            uVar1 = FUN_009c0700(param_2 + 0x14);
            piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
            if (piVar2 == (int *)0x0) {
              FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2 + 0x14);
            }
            else {
              if ((*(int *)(iVar5 + 0x68) == 0) ||
                 ((uint)(*(int *)(iVar5 + 0x6c) - *(int *)(iVar5 + 0x68) >> 2) <= param_2 - 0x78U))
              {
                FUN_004dd294();
              }
              iVar4 = *piVar2;
              uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar5 + 0x68) + local_18),
                                   DAT_00d44290,1);
              (**(code **)(iVar4 + 0x48))(uVar1);
            }
            if (*(int *)(local_14 + 4) != 0) {
              uVar9 = 0;
              pTVar8 = &CText::RTTI_Type_Descriptor;
              pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar6 = 0;
              uVar1 = FUN_009c0700(param_2 + 0x1e);
              piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
              if (piVar2 == (int *)0x0) {
                FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2 + 0x1e);
              }
              else {
                if ((*(int *)(iVar5 + 0x78) == 0) ||
                   ((uint)(*(int *)(iVar5 + 0x7c) - *(int *)(iVar5 + 0x78) >> 2) <= param_2 - 0x78U)
                   ) {
                  FUN_004dd294();
                }
                iVar4 = *piVar2;
                uVar1 = FUN_004fea80(&DAT_00c89c54,
                                     *(undefined4 *)(*(int *)(iVar5 + 0x78) + local_18),DAT_00d44290
                                     ,1);
                (**(code **)(iVar4 + 0x48))(uVar1);
              }
              if (*(int *)(local_14 + 4) != 0) {
                uVar9 = 0;
                pTVar8 = &CText::RTTI_Type_Descriptor;
                pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar6 = 0;
                uVar1 = FUN_009c0700(param_2 + 0x28);
                piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
                if (piVar2 == (int *)0x0) {
                  FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",param_2 + 0x28);
                }
                else {
                  if ((*(int *)(iVar5 + 0x88) == 0) ||
                     ((uint)(*(int *)(iVar5 + 0x8c) - *(int *)(iVar5 + 0x88) >> 2) <=
                      param_2 - 0x78U)) {
                    FUN_004dd294();
                  }
                  iVar4 = *piVar2;
                  uVar1 = FUN_004fea80(&DAT_00c89c54,
                                       *(undefined4 *)(*(int *)(iVar5 + 0x88) + local_18),
                                       DAT_00d44290,1);
                  (**(code **)(iVar4 + 0x48))(uVar1);
                }
              }
            }
          }
        }
      }
    }
    local_1c = local_1c + 0x1c;
    local_18 = local_18 + 4;
  }
  iVar5 = 100;
  do {
    if (*(int *)(local_14 + 4) != 0) {
      uVar9 = 0;
      pTVar8 = &CText::RTTI_Type_Descriptor;
      pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar6 = 0;
      uVar1 = FUN_009c0700(iVar5);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar5);
      }
      else {
        (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
      if (*(int *)(local_14 + 4) != 0) {
        uVar9 = 0;
        pTVar8 = &CText::RTTI_Type_Descriptor;
        pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar6 = 0;
        uVar1 = FUN_009c0700(iVar5 + 100);
        piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,pTVar7,pTVar8,uVar9);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar5 + 100);
        }
        else {
          (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x69);
  ExceptionList = local_10;
  return;
}



// --- FUN_00953910 @ 00953910 (2375 bytes) ---

void __thiscall FUN_00953910(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 ***pppuVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_40 [4];
  undefined4 **local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1724c;
  local_10 = ExceptionList;
  iVar5 = *(int *)(param_2 + 4);
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(0xc);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0xc);
    }
    else {
      uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2900);
      local_28 = 0xf;
      local_2c = 0;
      local_3c[0] = (undefined4 **)((uint)local_3c[0] & 0xffffff00);
      FUN_004095b0(uVar1,0,0xffffffff);
      local_8 = 0;
      if (*(uint *)(iVar5 + 0x30) < 0x10) {
        iVar6 = iVar5 + 0x1c;
      }
      else {
        iVar6 = *(int *)(iVar5 + 0x1c);
      }
      FUN_004ff500(local_40,iVar6);
      pppuVar3 = (undefined4 ***)local_3c[0];
      if (local_28 < 0x10) {
        pppuVar3 = local_3c;
      }
      (**(code **)(*piVar2 + 0x48))(pppuVar3,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c[0]);
      }
      local_28 = 0xf;
      local_2c = 0;
      local_3c[0] = (undefined4 **)((uint)local_3c[0] & 0xffffff00);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0xe);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0xe);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x10);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x10);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x12);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x12);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x14);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x14);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0xf);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0xf);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x11);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x11);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x13);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x13);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x15);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x15);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),6,0x28d5,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),7,0x362c,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),8,0x3600,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),9,0x3601,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),10,0x3602,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xb,0x28ff,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xd,0x2901,"..\\FamilyBattleResultWnd.cpp");
  param_2 = 0;
  local_1c = 0;
  for (iVar6 = 0x78;
      (local_18 = iVar6, *(int *)(iVar5 + 0x38) != 0 &&
      (local_24 = iVar6 - 0x78,
      local_24 < (uint)((*(int *)(iVar5 + 0x3c) - *(int *)(iVar5 + 0x38)) / 0x1c)));
      iVar6 = iVar6 + 1) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar1 = FUN_009c0700(iVar6 + -10);
      local_20 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
      bVar7 = local_20 == (int *)0x0;
      if (bVar7) {
        FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6 + -10);
        bVar7 = local_20 == (int *)0x0;
      }
      if (!bVar7) {
        if ((*(int *)(iVar5 + 0x38) == 0) ||
           ((uint)((*(int *)(iVar5 + 0x3c) - *(int *)(iVar5 + 0x38)) / 0x1c) <= local_24)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(iVar5 + 0x38) + local_1c;
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        (**(code **)(*local_20 + 0x48))(iVar4,DAT_00d44290,1);
      }
      if (*(int *)(local_14 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar1 = FUN_009c0700(iVar6);
        piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6);
        }
        else {
          if ((*(int *)(iVar5 + 0x48) == 0) ||
             ((uint)(*(int *)(iVar5 + 0x4c) - *(int *)(iVar5 + 0x48) >> 2) <= local_24)) {
            FUN_004dd294();
          }
          iVar6 = *piVar2;
          uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar5 + 0x48) + param_2),
                               DAT_00d44290,1);
          (**(code **)(iVar6 + 0x48))(uVar1);
          iVar6 = local_18;
        }
        if (*(int *)(local_14 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CText::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar1 = FUN_009c0700(iVar6 + 10);
          piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
          if (piVar2 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6 + 10);
          }
          else {
            if ((*(int *)(iVar5 + 0x58) == 0) ||
               ((uint)(*(int *)(iVar5 + 0x5c) - *(int *)(iVar5 + 0x58) >> 2) <= iVar6 - 0x78U)) {
              FUN_004dd294();
            }
            iVar6 = *piVar2;
            uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar5 + 0x58) + param_2),
                                 DAT_00d44290,1);
            (**(code **)(iVar6 + 0x48))(uVar1);
            iVar6 = local_18;
          }
          if (*(int *)(local_14 + 4) != 0) {
            uVar11 = 0;
            pTVar10 = &CText::RTTI_Type_Descriptor;
            pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar8 = 0;
            uVar1 = FUN_009c0700(iVar6 + 0x14);
            piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
            if (piVar2 == (int *)0x0) {
              FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6 + 0x14);
            }
            else {
              if ((*(int *)(iVar5 + 0x68) == 0) ||
                 ((uint)(*(int *)(iVar5 + 0x6c) - *(int *)(iVar5 + 0x68) >> 2) <= iVar6 - 0x78U)) {
                FUN_004dd294();
              }
              iVar6 = *piVar2;
              uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar5 + 0x68) + param_2),
                                   DAT_00d44290,1);
              (**(code **)(iVar6 + 0x48))(uVar1);
              iVar6 = local_18;
            }
            if (*(int *)(local_14 + 4) != 0) {
              uVar11 = 0;
              pTVar10 = &CText::RTTI_Type_Descriptor;
              pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar8 = 0;
              uVar1 = FUN_009c0700(iVar6 + 0x1e);
              piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
              if (piVar2 == (int *)0x0) {
                FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6 + 0x1e);
              }
              else {
                if ((*(int *)(iVar5 + 0x78) == 0) ||
                   ((uint)(*(int *)(iVar5 + 0x7c) - *(int *)(iVar5 + 0x78) >> 2) <= iVar6 - 0x78U))
                {
                  FUN_004dd294();
                }
                iVar6 = *piVar2;
                uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar5 + 0x78) + param_2)
                                     ,DAT_00d44290,1);
                (**(code **)(iVar6 + 0x48))(uVar1);
                iVar6 = local_18;
              }
              if (*(int *)(local_14 + 4) != 0) {
                uVar11 = 0;
                pTVar10 = &CText::RTTI_Type_Descriptor;
                pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar8 = 0;
                uVar1 = FUN_009c0700(iVar6 + 0x28);
                piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
                if (piVar2 == (int *)0x0) {
                  FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6 + 0x28);
                }
                else {
                  if ((*(int *)(iVar5 + 0x88) == 0) ||
                     ((uint)(*(int *)(iVar5 + 0x8c) - *(int *)(iVar5 + 0x88) >> 2) <= iVar6 - 0x78U)
                     ) {
                    FUN_004dd294();
                  }
                  iVar6 = *piVar2;
                  uVar1 = FUN_004fea80(&DAT_00c89c54,
                                       *(undefined4 *)(*(int *)(iVar5 + 0x88) + param_2),
                                       DAT_00d44290,1);
                  (**(code **)(iVar6 + 0x48))(uVar1);
                  iVar6 = local_18;
                }
              }
            }
          }
        }
      }
    }
    local_1c = local_1c + 0x1c;
    param_2 = param_2 + 4;
    param_1 = local_14;
  }
  iVar5 = 100;
  do {
    if (*(int *)(local_14 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar1 = FUN_009c0700(iVar5);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar5);
      }
      else {
        (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
      if (*(int *)(local_14 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar1 = FUN_009c0700(iVar5 + 100);
        piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar5 + 100);
        }
        else {
          (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x69);
  ExceptionList = local_10;
  return;
}



// --- FUN_00954260 @ 00954260 (2375 bytes) ---

void __thiscall FUN_00954260(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 ***pppuVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  undefined1 local_40 [4];
  undefined4 **local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1725e;
  local_10 = ExceptionList;
  iVar5 = *(int *)(param_2 + 4);
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    ExceptionList = &local_10;
    uVar1 = FUN_009c0700(0xc);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0xc);
    }
    else {
      uVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2900);
      local_28 = 0xf;
      local_2c = 0;
      local_3c[0] = (undefined4 **)((uint)local_3c[0] & 0xffffff00);
      FUN_004095b0(uVar1,0,0xffffffff);
      local_8 = 0;
      if (*(uint *)(iVar5 + 0x30) < 0x10) {
        iVar6 = iVar5 + 0x1c;
      }
      else {
        iVar6 = *(int *)(iVar5 + 0x1c);
      }
      FUN_004ff500(local_40,iVar6);
      pppuVar3 = (undefined4 ***)local_3c[0];
      if (local_28 < 0x10) {
        pppuVar3 = local_3c;
      }
      (**(code **)(*piVar2 + 0x48))(pppuVar3,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_3c[0]);
      }
      local_28 = 0xf;
      local_2c = 0;
      local_3c[0] = (undefined4 **)((uint)local_3c[0] & 0xffffff00);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0xe);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0xe);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x10);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x10);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x12);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x12);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x14);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x14);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0xf);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0xf);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x11);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x11);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x13);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x13);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar11 = 0;
    pTVar10 = &CText::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar1 = FUN_009c0700(0x15);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",0x15);
    }
    else {
      (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    }
  }
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),6,0x28d5,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),7,0x3824,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),8,0x3825,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),9,0x3826,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),10,0x3827,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xb,0x28ff,"..\\FamilyBattleResultWnd.cpp");
  FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xd,0x2901,"..\\FamilyBattleResultWnd.cpp");
  param_2 = 0;
  local_1c = 0;
  for (iVar6 = 0x78;
      (local_18 = iVar6, *(int *)(iVar5 + 0x38) != 0 &&
      (local_24 = iVar6 - 0x78,
      local_24 < (uint)((*(int *)(iVar5 + 0x3c) - *(int *)(iVar5 + 0x38)) / 0x1c)));
      iVar6 = iVar6 + 1) {
    if (*(int *)(param_1 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar1 = FUN_009c0700(iVar6 + -10);
      local_20 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
      bVar7 = local_20 == (int *)0x0;
      if (bVar7) {
        FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6 + -10);
        bVar7 = local_20 == (int *)0x0;
      }
      if (!bVar7) {
        if ((*(int *)(iVar5 + 0x38) == 0) ||
           ((uint)((*(int *)(iVar5 + 0x3c) - *(int *)(iVar5 + 0x38)) / 0x1c) <= local_24)) {
          FUN_004dd294();
        }
        iVar4 = *(int *)(iVar5 + 0x38) + local_1c;
        if (*(uint *)(iVar4 + 0x18) < 0x10) {
          iVar4 = iVar4 + 4;
        }
        else {
          iVar4 = *(int *)(iVar4 + 4);
        }
        (**(code **)(*local_20 + 0x48))(iVar4,DAT_00d44290,1);
      }
      if (*(int *)(local_14 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar1 = FUN_009c0700(iVar6);
        piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6);
        }
        else {
          if ((*(int *)(iVar5 + 0x48) == 0) ||
             ((uint)(*(int *)(iVar5 + 0x4c) - *(int *)(iVar5 + 0x48) >> 2) <= local_24)) {
            FUN_004dd294();
          }
          iVar6 = *piVar2;
          uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar5 + 0x48) + param_2),
                               DAT_00d44290,1);
          (**(code **)(iVar6 + 0x48))(uVar1);
          iVar6 = local_18;
        }
        if (*(int *)(local_14 + 4) != 0) {
          uVar11 = 0;
          pTVar10 = &CText::RTTI_Type_Descriptor;
          pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar8 = 0;
          uVar1 = FUN_009c0700(iVar6 + 10);
          piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
          if (piVar2 == (int *)0x0) {
            FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6 + 10);
          }
          else {
            if ((*(int *)(iVar5 + 0x58) == 0) ||
               ((uint)(*(int *)(iVar5 + 0x5c) - *(int *)(iVar5 + 0x58) >> 2) <= iVar6 - 0x78U)) {
              FUN_004dd294();
            }
            iVar6 = *piVar2;
            uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar5 + 0x58) + param_2),
                                 DAT_00d44290,1);
            (**(code **)(iVar6 + 0x48))(uVar1);
            iVar6 = local_18;
          }
          if (*(int *)(local_14 + 4) != 0) {
            uVar11 = 0;
            pTVar10 = &CText::RTTI_Type_Descriptor;
            pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar8 = 0;
            uVar1 = FUN_009c0700(iVar6 + 0x14);
            piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
            if (piVar2 == (int *)0x0) {
              FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6 + 0x14);
            }
            else {
              if ((*(int *)(iVar5 + 0x68) == 0) ||
                 ((uint)(*(int *)(iVar5 + 0x6c) - *(int *)(iVar5 + 0x68) >> 2) <= iVar6 - 0x78U)) {
                FUN_004dd294();
              }
              iVar6 = *piVar2;
              uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar5 + 0x68) + param_2),
                                   DAT_00d44290,1);
              (**(code **)(iVar6 + 0x48))(uVar1);
              iVar6 = local_18;
            }
            if (*(int *)(local_14 + 4) != 0) {
              uVar11 = 0;
              pTVar10 = &CText::RTTI_Type_Descriptor;
              pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
              uVar8 = 0;
              uVar1 = FUN_009c0700(iVar6 + 0x1e);
              piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
              if (piVar2 == (int *)0x0) {
                FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6 + 0x1e);
              }
              else {
                if ((*(int *)(iVar5 + 0x78) == 0) ||
                   ((uint)(*(int *)(iVar5 + 0x7c) - *(int *)(iVar5 + 0x78) >> 2) <= iVar6 - 0x78U))
                {
                  FUN_004dd294();
                }
                iVar6 = *piVar2;
                uVar1 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(*(int *)(iVar5 + 0x78) + param_2)
                                     ,DAT_00d44290,1);
                (**(code **)(iVar6 + 0x48))(uVar1);
                iVar6 = local_18;
              }
              if (*(int *)(local_14 + 4) != 0) {
                uVar11 = 0;
                pTVar10 = &CText::RTTI_Type_Descriptor;
                pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
                uVar8 = 0;
                uVar1 = FUN_009c0700(iVar6 + 0x28);
                piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
                if (piVar2 == (int *)0x0) {
                  FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar6 + 0x28);
                }
                else {
                  if ((*(int *)(iVar5 + 0x88) == 0) ||
                     ((uint)(*(int *)(iVar5 + 0x8c) - *(int *)(iVar5 + 0x88) >> 2) <= iVar6 - 0x78U)
                     ) {
                    FUN_004dd294();
                  }
                  iVar6 = *piVar2;
                  uVar1 = FUN_004fea80(&DAT_00c89c54,
                                       *(undefined4 *)(*(int *)(iVar5 + 0x88) + param_2),
                                       DAT_00d44290,1);
                  (**(code **)(iVar6 + 0x48))(uVar1);
                  iVar6 = local_18;
                }
              }
            }
          }
        }
      }
    }
    local_1c = local_1c + 0x1c;
    param_2 = param_2 + 4;
    param_1 = local_14;
  }
  iVar5 = 100;
  do {
    if (*(int *)(local_14 + 4) != 0) {
      uVar11 = 0;
      pTVar10 = &CText::RTTI_Type_Descriptor;
      pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar8 = 0;
      uVar1 = FUN_009c0700(iVar5);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar5);
      }
      else {
        (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      }
      if (*(int *)(local_14 + 4) != 0) {
        uVar11 = 0;
        pTVar10 = &CText::RTTI_Type_Descriptor;
        pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar8 = 0;
        uVar1 = FUN_009c0700(iVar5 + 100);
        piVar2 = (int *)___RTDynamicCast(uVar1,uVar8,pTVar9,pTVar10,uVar11);
        if (piVar2 == (int *)0x0) {
          FUN_009bfc70("..\\FamilyBattleResultWnd.cpp",iVar5 + 100);
        }
        else {
          (**(code **)(*piVar2 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x69);
  ExceptionList = local_10;
  return;
}



// --- FUN_00954bb0 @ 00954bb0 (139 bytes) ---

undefined4 __thiscall FUN_00954bb0(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 == 0x117) {
    sVar1 = *(short *)(param_2[1] + 0x10);
    if (sVar1 == 1) {
      FUN_00953160(param_2);
      return 1;
    }
    if (sVar1 == 2) {
      FUN_00952800(param_2);
      return 1;
    }
    if (sVar1 == 3) {
      FUN_00953910(param_2);
      return 1;
    }
    if (sVar1 == 4) {
      FUN_00954260(param_2);
    }
  }
  else {
    if (iVar2 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar2 == 0x3ea) {
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00954c40 @ 00954c40 (24 bytes) ---

undefined4 * __fastcall FUN_00954c40(undefined4 *param_1)

{
  FUN_009ce420();
  *param_1 = CMegaphoneTextLimitDlg::vftable;
  DAT_00d778b0 = param_1;
  return param_1;
}



// --- FUN_00954c80 @ 00954c80 (13 bytes) ---

void __fastcall FUN_00954c80(int *param_1)

{
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00954c90 @ 00954c90 (75 bytes) ---

undefined4 * __fastcall FUN_00954c90(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17278;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CMegaphoneWnd::vftable;
  FUN_009c0290(0x76);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00954cf0 @ 00954cf0 (108 bytes) ---

void __thiscall FUN_00954cf0(int *param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    FUN_00639ab0(0,(short)param_1[0x34],*(undefined2 *)((int)param_1 + 0xd2),0,param_1 + 0x35,0,0,0)
    ;
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x76,&local_c);
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00954d60 @ 00954d60 (335 bytes) ---

undefined4 __thiscall FUN_00954d60(int *param_1,undefined4 param_2)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  TypeDescriptor *pTVar9;
  TypeDescriptor *pTVar10;
  undefined4 uVar11;
  
  bVar1 = FUN_009c0090(param_2);
  if (param_1[1] == 0) {
    bVar2 = false;
  }
  else {
    uVar11 = 0;
    pTVar10 = &CEdit::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar5 = FUN_009c0700(1000);
    iVar6 = ___RTDynamicCast(uVar5,uVar8,pTVar9,pTVar10,uVar11);
    param_1[0x29] = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\MegaphoneWnd.cpp",1000);
    }
    bVar2 = param_1[0x29] != 0;
  }
  if (param_1[1] == 0) {
    bVar7 = false;
  }
  else {
    uVar11 = 0;
    pTVar10 = &CButton::RTTI_Type_Descriptor;
    pTVar9 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar8 = 0;
    uVar5 = FUN_009c0700(3000);
    iVar6 = ___RTDynamicCast(uVar5,uVar8,pTVar9,pTVar10,uVar11);
    param_1[0x2a] = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\MegaphoneWnd.cpp",3000);
    }
    bVar7 = param_1[0x2a] != 0;
  }
  bVar3 = FUN_006d36d0(param_1[1],3000,0x127,"..\\MegaphoneWnd.cpp");
  bVar4 = FUN_006d36d0(param_1[1],3,0x28e8,"..\\MegaphoneWnd.cpp");
  if ((bVar1 & bVar2 & bVar3 & bVar7 & bVar4) == 0) {
    return 0;
  }
  *(undefined4 *)(param_1[0x29] + 0xa0) = 0x28;
  FUN_009c4d30(0,0,0);
  FUN_009bfcb0();
  (**(code **)(*param_1 + 0x5c))(1);
  FUN_009bb490(param_1[0x29]);
  FUN_009d0c60(1);
  return 1;
}



// --- FUN_00954eb0 @ 00954eb0 (106 bytes) ---

undefined4 __thiscall FUN_00954eb0(int param_1,int *param_2)

{
  if (*param_2 == 0x6b) {
    *(short *)(param_1 + 0xac) = (short)param_2[1];
    *(short *)(param_1 + 0xae) = (short)param_2[2];
  }
  else if (*param_2 == 0x3ea) {
    FUN_009bca80(param_1,0);
    if (DAT_00d778b0 != (int *)0x0) {
      (**(code **)(*DAT_00d778b0 + 0xa4))();
    }
    if (DAT_00d778b4 != (int *)0x0) {
      (**(code **)(*DAT_00d778b4 + 0xa4))();
      return 1;
    }
  }
  return 1;
}



// --- FUN_00954f20 @ 00954f20 (75 bytes) ---

void __fastcall FUN_00954f20(undefined4 *param_1)

{
  *param_1 = CMegaphoneCheckDlg::vftable;
  DAT_00d778b4 = 0;
  if (0xf < (uint)param_1[0x3b]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x36]);
  }
  param_1[0x3b] = 0xf;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_00954f70 @ 00954f70 (151 bytes) ---

void FUN_00954f70(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1728a;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(param_1,(int)pcVar2 - (int)(param_1 + 1));
  local_8 = 0;
  FUN_009cf090(local_2c);
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_009ce170();
  ExceptionList = local_10;
  return;
}



// --- FUN_00955010 @ 00955010 (147 bytes) ---

undefined4 * __thiscall
FUN_00955010(undefined4 *param_1,char *param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  char *pcVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c172aa;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ce420();
  *param_1 = CMegaphoneCheckDlg::vftable;
  param_1[0x3b] = 0xf;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  local_8 = 1;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  DAT_00d778b4 = param_1;
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  *(undefined2 *)(param_1 + 0x34) = param_3;
  *(undefined2 *)((int)param_1 + 0xd2) = param_4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009550b0 @ 009550b0 (75 bytes) ---

void __thiscall FUN_009550b0(int param_1,char *param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar2 - (int)(param_2 + 1));
  *(undefined2 *)(param_1 + 0xd2) = param_4;
  *(undefined2 *)(param_1 + 0xd0) = param_3;
  FUN_009ce170();
  return;
}



// --- FUN_00955100 @ 00955100 (407 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_00955100(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *******pppppppuVar6;
  int iVar7;
  char *pcVar8;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined4 *******local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00c172cf;
  local_10 = ExceptionList;
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 *******)((uint)local_30[0] & 0xffffff00);
  local_8 = 0;
  uStack_7 = 0;
  ExceptionList = &local_10;
  uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28f7);
  FUN_004095b0(uVar3,0,0xffffffff);
  FUN_0065b4a0(1,0x3a);
  FUN_0065b4a0(1,10);
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    pcVar8 = (char *)(param_1 + 4);
  }
  else {
    pcVar8 = *(char **)(param_1 + 4);
  }
  pcVar4 = pcVar8;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00404210(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
  if (DAT_00d778b0 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_00401370(0xd0);
    local_8 = 1;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_009ce420();
      *puVar5 = CMegaphoneTextLimitDlg::vftable;
      DAT_00d778b0 = puVar5;
    }
    local_8 = 0;
    uVar2 = local_8;
    local_8 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      local_18 = 0;
      local_14 = 0;
      pppppppuVar6 = local_30[0];
      if (local_1c < 0x10) {
        pppppppuVar6 = local_30;
      }
      FUN_00409840(pppppppuVar6);
      local_8 = 2;
      FUN_009d02a0(local_50,&local_18,1,0,8,0,0,0);
      local_8 = 0;
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      FUN_009ce5a0(iVar7,0,0);
      FUN_009ce170();
      *(undefined1 *)((int)puVar5 + 0xbe) = 0;
      uVar2 = local_8;
    }
  }
  else {
    pppppppuVar6 = local_30[0];
    if (local_1c < 0x10) {
      pppppppuVar6 = local_30;
    }
    FUN_00954f70(pppppppuVar6);
    uVar2 = local_8;
  }
  local_8 = uVar2;
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_009552a0 @ 009552a0 (416 bytes) ---

undefined4 __fastcall FUN_009552a0(int param_1)

{
  int iVar1;
  undefined1 local_38 [4];
  undefined4 ***local_34 [5];
  uint local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 ***local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c172e1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar1 = FUN_00694510(*(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae));
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x91) & 0x60) != 0)) {
    (**(code **)(*DAT_00d76b9c + 8))(0x71);
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28ad);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_00409840(iVar1);
    local_8 = 0;
    iVar1 = FUN_006c3f30();
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      iVar1 = iVar1 + 4;
    }
    else {
      iVar1 = *(int *)(iVar1 + 4);
    }
    FUN_004ff500(local_38,&DAT_00c4f13c,iVar1);
    local_14 = local_34[0];
    if (local_20 < 0x10) {
      local_14 = local_34;
    }
    local_18 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_18);
    local_18 = (uint)*(ushort *)(param_1 + 0xac);
    local_14 = (undefined4 ***)(uint)*(ushort *)(param_1 + 0xae);
    local_1c = 0x12;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_1c);
    local_18 = 0xf5;
    local_14 = (undefined4 ***)0x0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
    local_18 = 0x10b;
    local_14 = (undefined4 ***)0xe;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00955450 @ 00955450 (483 bytes) ---

void __thiscall FUN_00955450(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 ***pppuVar5;
  int iVar6;
  int iVar7;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17306;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_009552a0();
  if (cVar2 == '\0') {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    uVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28f6);
    FUN_004095b0(uVar3,0,0xffffffff);
    FUN_0065b4a0(1,10);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x18))(0x9e7c);
    if (iVar4 != 0) {
      FUN_00404100(iVar4 + 0x88,0,0xffffffff);
    }
    if (DAT_00d778b4 == 0) {
      local_14 = FUN_00401370(0xf0);
      local_8._0_1_ = 1;
      if (local_14 == 0) {
        iVar4 = 0;
      }
      else {
        if (*(uint *)(param_2 + 0x18) < 0x10) {
          param_2 = param_2 + 4;
        }
        else {
          param_2 = *(int *)(param_2 + 4);
        }
        iVar4 = FUN_00955010(param_2,*(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae)
                            );
      }
      local_8._0_1_ = 0;
      uVar1 = (undefined1)local_8;
      local_8._0_1_ = 0;
      if (iVar4 != 0) {
        local_18 = 0;
        local_14 = 0;
        pppuVar5 = (undefined4 ***)local_30[0];
        if (local_1c < 0x10) {
          pppuVar5 = local_30;
        }
        FUN_00409840(pppuVar5);
        local_8._0_1_ = 2;
        FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
        local_8._0_1_ = 0;
        if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c);
        }
        iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
        if (*(uint *)(iVar6 + 0x18) < 0x10) {
          iVar6 = iVar6 + 4;
        }
        else {
          iVar6 = *(int *)(iVar6 + 4);
        }
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        FUN_009ce5a0(iVar7,iVar6,0);
        FUN_009ce170();
        *(undefined1 *)(iVar4 + 0xbe) = 1;
        uVar1 = (undefined1)local_8;
      }
    }
    else {
      if (*(uint *)(param_2 + 0x18) < 0x10) {
        param_2 = param_2 + 4;
      }
      else {
        param_2 = *(int *)(param_2 + 4);
      }
      FUN_009550b0(param_2,*(undefined2 *)(param_1 + 0xac),*(undefined2 *)(param_1 + 0xae));
      uVar1 = (undefined1)local_8;
    }
    local_8._0_1_ = uVar1;
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00955640 @ 00955640 (331 bytes) ---

undefined4 FUN_00955640(int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 local_34 [4];
  undefined4 local_30;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17318;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\MegaphoneWnd.cpp",0x7d);
  }
  if (DAT_00d778b0 != (int *)0x0) {
    (**(code **)(*DAT_00d778b0 + 0xa4))();
  }
  if (DAT_00d778b4 != (int *)0x0) {
    (**(code **)(*DAT_00d778b4 + 0xa4))();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
  if (iVar1 == 3000) {
    FUN_009c6840(local_34,0);
    local_8 = 0;
    if (local_20 < 0x29) {
      if (local_20 == 0) {
        if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_30);
        }
      }
      else {
        cVar2 = FUN_006d2b00(local_34);
        if (cVar2 == '\0') {
          FUN_006d3cf0(local_34);
          FUN_00955100(local_34);
        }
        else {
          FUN_00955450(local_34);
        }
        FUN_006703d0();
      }
    }
    else if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30);
    }
  }
  else if (iVar1 == 9000) {
    local_18 = 0x3ea;
    local_14 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x76,&local_18);
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009557c0 @ 009557c0 (46 bytes) ---

undefined4 * __thiscall FUN_009557c0(undefined4 *param_1,byte param_2)

{
  *param_1 = CMegaphoneTextLimitDlg::vftable;
  DAT_00d778b0 = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00955800 @ 00955800 (30 bytes) ---

undefined4 __thiscall FUN_00955800(undefined4 param_1,byte param_2)

{
  FUN_00954f20();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00955830 @ 00955830 (41 bytes) ---

undefined4 FUN_00955830(int param_1,undefined4 *param_2)

{
  if ((0x27d8 < param_1) && (param_1 < 0x27df)) {
    *param_2 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_00955860 @ 00955860 (74 bytes) ---

undefined4 FUN_00955860(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 4) == 0x7d1) {
    local_c = 0x3ea;
    local_8 = 1;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x6e,&local_c);
  }
  return 1;
}




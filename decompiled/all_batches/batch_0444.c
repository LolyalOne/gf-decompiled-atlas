// === GrandFantasia.exe FULL DECOMPILE batch_0444.c (funcs 17721..17760 / 52225) ===

// --- FUN_008a3b70 @ 008a3b70 (204 bytes) ---

void __fastcall FUN_008a3b70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 0xe4);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0xe4);
    if (param_1 == -0xe0) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xe4) + 4);
      if (*(char *)(iVar1 + 0x15) == '\0') {
        FUN_00b3a590(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(iVar1);
      }
      *(int *)(*(int *)(param_1 + 0xe4) + 4) = *(int *)(param_1 + 0xe4);
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined4 *)*(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
      *(int *)(*(int *)(param_1 + 0xe4) + 8) = *(int *)(param_1 + 0xe4);
      return;
    }
    if (param_1 == -0xe0) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0xe4)) {
      FUN_004dd294();
    }
    iVar2 = *(int *)(iVar1 + 0x10);
    if (iVar2 != 0) break;
    FUN_00b36cd0();
  }
  if (0xf < *(uint *)(iVar2 + 0x20)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(iVar2 + 0xc));
  }
  *(undefined4 *)(iVar2 + 0x20) = 0xf;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined1 *)(iVar2 + 0xc) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(iVar2);
}



// --- FUN_008a3c50 @ 008a3c50 (393 bytes) ---

void __thiscall FUN_008a3c50(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  switch(param_1[0x34]) {
  case 1:
    if (param_2 == 0) {
      FUN_00409840(&DAT_00c4f132);
      uVar1 = 3;
    }
    else {
      if ((param_2 != 1) && (param_2 != 3)) goto switchD_008a3c6b_default;
      FUN_00409840(&DAT_00c4f132);
      uVar1 = 3;
    }
    break;
  case 2:
    if (param_2 != 0) goto switchD_008a3c6b_default;
    FUN_00409840(&DAT_00c4f132);
    uVar1 = 4;
    break;
  case 3:
    if (param_2 == 0) {
      FUN_00634830();
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
    if (param_2 == 1) {
      FUN_00634830();
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
    goto switchD_008a3c6b_default;
  case 4:
  case 5:
    if (param_2 == 0) {
      (**(code **)(*DAT_00d76b9c + 0x10))();
      (**(code **)(*param_1 + 0xa4))();
      return;
    }
    goto switchD_008a3c6b_default;
  case 6:
    if (((param_2 != 0) && (param_2 != 1)) && (param_2 != 3)) goto switchD_008a3c6b_default;
    FUN_00409840(&DAT_00c4f132);
    uVar1 = 9;
    break;
  default:
    goto switchD_008a3c6b_default;
  }
  FUN_00639520(uVar1);
switchD_008a3c6b_default:
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_008a3e00 @ 008a3e00 (72 bytes) ---

void __fastcall FUN_008a3e00(int param_1)

{
  undefined1 auStack_2c [4];
  undefined1 local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 *local_8;
  
  if (*(int *)(param_1 + 0xd0) == 1) {
    uStack_10 = *(undefined4 *)(param_1 + 0xd4);
    uStack_c = 1;
    local_8 = auStack_2c;
    local_14 = 0xf;
    local_18 = 0;
    local_28 = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    FUN_00639520(3);
  }
  return;
}



// --- FUN_008a3e50 @ 008a3e50 (346 bytes) ---

undefined4 __thiscall FUN_008a3e50(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11892;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\RainbowRoadTypeWnd.cpp",0x16d);
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 == 0x1b59) {
    if (*(int *)(param_1 + 0x10c) != 0) {
      FUN_006d1940(*(int *)(param_1 + 0x10c));
      FUN_009c39f0(0xffffffff,0xffffff,0);
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    cVar2 = FUN_008a3780();
    if ((cVar2 != '\0') &&
       ((((((0x7d1 < uVar1 && (uVar1 < 0x7d6)) || ((0xfa1 < uVar1 && (uVar1 < 0xfa6)))) ||
          ((0x835 < uVar1 && (uVar1 < 0x83a)))) || ((0x899 < uVar1 && (uVar1 < 0x89e)))) ||
        (uVar1 - 0xfac < 4)))) {
      iVar3 = FUN_008a3880(uVar1 % 5 - 1);
      if (iVar3 != 0) {
        iVar4 = FUN_00604210();
        if (iVar3 != *(int *)(iVar4 + 0x114)) {
          FUN_00409840(&DAT_00c4f132);
          local_8 = 0;
          FUN_006d23b0(0x13,iVar3,local_2c,0,0,0,0xffffffff);
          FUN_006703d0();
        }
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008a3fb0 @ 008a3fb0 (226 bytes) ---

undefined4 __thiscall
FUN_008a3fb0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  if (((param_3 - 0x2af9U < 0xc) && (param_4 == 1)) && (*(int *)(param_5 + 4) == 1)) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x140))(param_3 + -11000);
    if (iVar1 != 0) {
      if (0xf < *(uint *)(iVar1 + 0x20)) {
        FUN_005000d0(*(undefined4 *)(iVar1 + 0xc));
        *param_2 = 1;
        return 1;
      }
      FUN_005000d0(iVar1 + 0xc);
      *param_2 = 1;
      return 1;
    }
  }
  else if (((param_3 == 0x1b59) || (param_3 == 7000)) &&
          ((*(int *)(param_1 + 0x10c) != 0 &&
           (iVar1 = *(int *)(*(int *)(param_1 + 0x10c) + 0x1c), iVar1 != 0)))) {
    iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar1);
    if (iVar1 != 0) {
      iVar1 = ___RTDynamicCast(param_5,0,&SDETAIL_TIPS::RTTI_Type_Descriptor,
                               &SDETAIL_TIPS_ITEM::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x1c);
      *param_2 = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_008a40a0 @ 008a40a0 (23 bytes) ---

void FUN_008a40a0(void)

{
  FUN_008a2d80();
  FUN_008a39b0();
  FUN_008a3a80();
  return;
}



// --- FUN_008a40c0 @ 008a40c0 (495 bytes) ---

undefined4 FUN_008a40c0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 ***pppuVar6;
  int iVar7;
  char *pcVar8;
  uint in_stack_00000020;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 **local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c118bf;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_008a2ec0(1,30000);
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3fd2);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar2 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar2 + 4);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
  pcVar3 = pcVar8;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar3 - (int)(pcVar8 + 1));
  local_8._0_1_ = 1;
  puVar4 = param_3;
  if (in_stack_00000020 < 0x10) {
    puVar4 = &param_3;
  }
  FUN_004ff500(local_34,&DAT_00c4f13c,puVar4);
  if (DAT_00d7754c == (int *)0x0) {
    piVar5 = (int *)FUN_00401370(0xd8);
    local_8._0_1_ = 2;
    local_14 = piVar5;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      FUN_009ce420();
      *piVar5 = (int)CRainbowRoadDlg::vftable;
      piVar5[0x34] = 1;
      piVar5[0x35] = param_1;
      DAT_00d7754c = piVar5;
    }
    local_8._0_1_ = 1;
    if (piVar5 != (int *)0x0) {
      local_18 = 0;
      local_14 = (int *)0x0;
      pppuVar6 = (undefined4 ***)local_30[0];
      if (local_1c < 0x10) {
        pppuVar6 = local_30;
      }
      FUN_00409840(pppuVar6);
      local_8._0_1_ = 3;
      FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
      local_8._0_1_ = 1;
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar2 + 0x18) < 0x10) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 4);
      }
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      FUN_009ce5a0(iVar7,iVar2,0);
      FUN_009ce170();
      *(undefined1 *)((int)piVar5 + 0xbe) = 1;
    }
  }
  else {
    (**(code **)(*DAT_00d7754c + 0x5c))(1);
    FUN_009ce170();
  }
  if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30[0]);
  }
  local_30[0] = (undefined4 **)((uint)local_30[0] & 0xffffff00);
  local_20 = 0;
  local_1c = 0xf;
  if (0xf < in_stack_00000020) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008a42c0 @ 008a42c0 (672 bytes) ---

undefined4 FUN_008a42c0(short param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  char *pcVar8;
  undefined1 local_50 [4];
  undefined4 local_4c;
  uint local_38;
  undefined1 local_34 [4];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c118e4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_008a2ec0(3,10000);
  if (DAT_00d7754c != (int *)0x0) {
    (**(code **)(*DAT_00d7754c + 0x5c))(1);
    FUN_009ce170();
    ExceptionList = local_10;
    return 1;
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  local_8 = 0;
  if (param_2 == 0) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3fd9);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x140))((int)param_1);
    if (iVar3 != 0) {
      if (*(uint *)(iVar3 + 0x20) < 0x10) {
        iVar3 = iVar3 + 0xc;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0xc);
      }
      goto LAB_008a4458;
    }
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  else {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ff3);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar8 = (char *)(iVar3 + 4);
    }
    else {
      pcVar8 = *(char **)(iVar3 + 4);
    }
    pcVar4 = pcVar8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
    if (iVar3 != 0) {
      if (*(uint *)(iVar3 + 0xa0) < 0x10) {
        iVar3 = iVar3 + 0x8c;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x8c);
      }
LAB_008a4458:
      FUN_004ff500(local_34,&DAT_00c4f13c,iVar3);
      piVar5 = (int *)FUN_00401370(0xd8);
      local_8._0_1_ = 1;
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        FUN_009ce420();
        *piVar5 = (int)CRainbowRoadDlg::vftable;
        piVar5[0x34] = 3;
        piVar5[0x35] = 0;
        DAT_00d7754c = piVar5;
      }
      local_8._0_1_ = 0;
      uVar2 = (undefined1)local_8;
      local_8._0_1_ = 0;
      if (piVar5 != (int *)0x0) {
        local_18 = 0;
        local_14 = 0;
        ppppuVar6 = (undefined4 ****)local_30[0];
        if (local_1c < 0x10) {
          ppppuVar6 = local_30;
        }
        FUN_00409840(ppppuVar6);
        local_8._0_1_ = 2;
        FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
        local_8._0_1_ = 0;
        if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_4c);
        }
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
        if (*(uint *)(iVar7 + 0x18) < 0x10) {
          iVar7 = iVar7 + 4;
        }
        else {
          iVar7 = *(int *)(iVar7 + 4);
        }
        FUN_009ce5a0(iVar7,iVar3,0);
        FUN_009ce170();
        *(undefined1 *)((int)piVar5 + 0xbe) = 1;
        uVar2 = (undefined1)local_8;
      }
      local_8._0_1_ = uVar2;
      if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_30[0]);
      }
      ExceptionList = local_10;
      return 1;
    }
    if (0xf < local_1c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_30[0]);
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008a4590 @ 008a4590 (445 bytes) ---

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_008a4590(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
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
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11909;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3fd1);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    pcVar8 = (char *)(iVar3 + 4);
  }
  else {
    pcVar8 = *(char **)(iVar3 + 4);
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 *******)((uint)local_30[0] & 0xffffff00);
  pcVar4 = pcVar8;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar8,(int)pcVar4 - (int)(pcVar8 + 1));
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (DAT_00d7754c == (int *)0x0) {
    piVar5 = (int *)FUN_00401370(0xd8);
    local_8._0_1_ = 1;
    local_14 = piVar5;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar3 = FUN_00604210();
      iVar3 = *(int *)(iVar3 + 0x114);
      FUN_009ce420();
      piVar5[0x35] = iVar3;
      *piVar5 = (int)CRainbowRoadDlg::vftable;
      piVar5[0x34] = 2;
      DAT_00d7754c = piVar5;
    }
    local_8._0_1_ = 0;
    uVar2 = (undefined1)local_8;
    local_8._0_1_ = 0;
    if (piVar5 != (int *)0x0) {
      local_18 = 0;
      local_14 = (int *)0x0;
      pppppppuVar6 = local_30[0];
      if (local_1c < 0x10) {
        pppppppuVar6 = local_30;
      }
      FUN_00409840(pppppppuVar6);
      local_8._0_1_ = 2;
      FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
      local_8._0_1_ = 0;
      if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_4c);
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
      iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
      if (*(uint *)(iVar7 + 0x18) < 0x10) {
        iVar7 = iVar7 + 4;
      }
      else {
        iVar7 = *(int *)(iVar7 + 4);
      }
      FUN_009ce5a0(iVar7,iVar3,0);
      FUN_009ce170();
      *(undefined1 *)((int)piVar5 + 0xbe) = 1;
      uVar2 = (undefined1)local_8;
    }
  }
  else {
    (**(code **)(*DAT_00d7754c + 0x5c))(1);
    FUN_009ce170();
    uVar2 = (undefined1)local_8;
  }
  local_8._0_1_ = uVar2;
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_008a4760 @ 008a4760 (473 bytes) ---

undefined4 FUN_008a4760(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 ****ppppuVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_50 [28];
  undefined1 local_34 [4];
  undefined4 ***local_30 [5];
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1192e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_008a2ec0(5,10000);
  if (DAT_00d7754c != (int *)0x0) {
    (**(code **)(*DAT_00d7754c + 0x5c))(1);
    FUN_009ce170();
    ExceptionList = local_10;
    return 1;
  }
  if (param_1 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x148))(param_1);
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ff5);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  FUN_00409840(iVar3);
  local_8 = 0;
  if (*(uint *)(iVar2 + 0x3c) < 0x10) {
    iVar2 = iVar2 + 0x28;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x28);
  }
  FUN_004ff500(local_34,&DAT_00c4f13c,iVar2);
  iVar2 = FUN_00401370(0xd8);
  local_8._0_1_ = 1;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_008a2bf0(5,0);
  }
  local_8._0_1_ = 0;
  uVar1 = (undefined1)local_8;
  local_8._0_1_ = 0;
  if (iVar2 != 0) {
    local_18 = 0;
    local_14 = 0;
    ppppuVar4 = (undefined4 ****)local_30[0];
    if (local_1c < 0x10) {
      ppppuVar4 = local_30;
    }
    FUN_00409840(ppppuVar4);
    local_8._0_1_ = 2;
    FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
    local_8._0_1_ = 0;
    FUN_006703d0();
    uVar7 = 0;
    uVar5 = FUN_005f96d0(0x24f);
    uVar6 = FUN_005f96d0(0x127);
    FUN_009ce5a0(uVar6,uVar5,uVar7);
    FUN_009ce170();
    *(undefined1 *)(iVar2 + 0xbe) = 1;
    iVar2 = FUN_009c0700(0x13a6);
    uVar1 = (undefined1)local_8;
    if (iVar2 != 0) {
      FUN_009c0f00(3);
      uVar1 = (undefined1)local_8;
    }
  }
  local_8._0_1_ = uVar1;
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_008a4940 @ 008a4940 (22 bytes) ---

void __fastcall FUN_008a4940(int param_1)

{
  if (*(char *)(param_1 + 0xb1) == '\0') {
    *(undefined1 *)(param_1 + 0xb1) = 1;
    FUN_008a3b70();
    return;
  }
  return;
}



// --- FUN_008a4960 @ 008a4960 (828 bytes) ---

void __fastcall FUN_008a4960(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char ****ppppcVar8;
  char *pcVar9;
  char ****ppppcVar10;
  undefined4 ****ppppuVar11;
  CHAR local_17c [264];
  undefined4 ***local_74 [4];
  undefined4 local_64;
  uint local_60;
  undefined1 local_5c [4];
  uint local_58;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11963;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0xb0) = 1;
  local_1c = param_1;
  local_18 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  local_14 = local_18;
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0xa4);
    FUN_009ce420();
    local_18[0x35] = uVar5;
    *local_18 = CRainbowRoadDlg::vftable;
    local_18[0x34] = 6;
    DAT_00d7754c = local_18;
  }
  if (local_18 != (undefined4 *)0x0) {
    local_40 = 0;
    local_3c = 0;
    local_60 = 0xf;
    local_64 = 0;
    local_74[0] = (undefined4 ***)((uint)local_74[0] & 0xffffff00);
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    wsprintfA(local_17c,"%d",(int)*(short *)(param_1 + 0xac));
    if (*(short *)(param_1 + 0xae) == 0) {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x50);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        pcVar9 = (char *)(iVar3 + 4);
      }
      else {
        pcVar9 = *(char **)(iVar3 + 4);
      }
      pcVar4 = pcVar9;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar9,(int)pcVar4 - (int)(pcVar9 + 1));
    }
    else {
      uVar5 = FUN_006d31d0(local_5c,(int)*(short *)(param_1 + 0xae));
      local_8._0_1_ = 2;
      FUN_004095b0(uVar5,0,0xffffffff);
      local_8._0_1_ = 1;
      if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_58);
      }
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b70);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      local_14 = (undefined4 *)(iVar3 + 4);
    }
    else {
      local_14 = *(undefined4 **)(iVar3 + 4);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28e);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    ppppuVar11 = (undefined4 ****)local_74[0];
    if (local_60 < 0x10) {
      ppppuVar11 = local_74;
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x1a6);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2136);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      iVar7 = iVar7 + 4;
    }
    else {
      iVar7 = *(int *)(iVar7 + 4);
    }
    pcVar4 = (char *)FUN_004fea80("%s:%s%s%s:%s%s%s:%s%s%s",iVar7,local_17c,&DAT_00c455b4,iVar6,
                                  ppppuVar11,&DAT_00c455b4,iVar3,*(undefined4 *)(local_1c + 0xa8),
                                  &DAT_00c455b4,local_14);
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
    pcVar9 = pcVar4;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(pcVar4,(int)pcVar9 - (int)(pcVar4 + 1));
    local_8._0_1_ = 3;
    ppppcVar10 = (char ****)local_34[0];
    if (local_20 < 0x10) {
      ppppcVar10 = local_34;
    }
    local_44 = 0xf;
    local_48 = 0;
    local_58 = local_58 & 0xffffff00;
    ppppcVar8 = ppppcVar10;
    do {
      cVar1 = *(char *)ppppcVar8;
      ppppcVar8 = (char ****)((int)ppppcVar8 + 1);
    } while (cVar1 != '\0');
    FUN_004096a0(ppppcVar10,(int)ppppcVar8 - (int)((int)ppppcVar10 + 1));
    puVar2 = local_18;
    local_8._0_1_ = 4;
    FUN_009d02a0(local_5c,&local_40,3,0,8,0,0,0);
    local_8 = CONCAT31(local_8._1_3_,3);
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58);
    }
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    FUN_009ce5a0(iVar3,iVar6,0);
    FUN_009ce170();
    *(undefined1 *)((int)puVar2 + 0xbe) = 0;
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
    local_20 = 0xf;
    local_24 = 0;
    local_34[0] = (char ***)((uint)local_34[0] & 0xffffff00);
    if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_74[0]);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008a4cb0 @ 008a4cb0 (439 bytes) ---

void __thiscall FUN_008a4cb0(int param_1,undefined4 param_2)

{
  short sVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 ******ppppppuVar4;
  uint uVar5;
  short *psVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *****local_2c [4];
  undefined4 local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11975;
  local_10 = ExceptionList;
  if (*(int *)(param_1 + 0x108) == 0) {
    return;
  }
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 *****)((uint)local_2c[0] & 0xffffff00);
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  switch(param_2) {
  case 0:
    puVar3 = &DAT_00c4f132;
    goto LAB_008a4d27;
  case 1:
    uVar8 = 0x3fe6;
    break;
  case 2:
    cVar2 = FUN_008a3780();
    if (cVar2 == '\0') {
      uVar8 = 0x3fe7;
    }
    else {
      uVar8 = 0x3fe8;
    }
    break;
  case 3:
    cVar2 = FUN_008a3780();
    if (cVar2 == '\0') {
      uVar8 = 0x3fdc;
    }
    else {
LAB_008a4daa:
      uVar8 = 0x3fdf;
    }
    break;
  case 4:
    cVar2 = FUN_008a3780();
    if (cVar2 == '\0') goto LAB_008a4daa;
    uVar8 = 0x3fde;
    break;
  case 5:
    sVar1 = *(short *)(param_1 + 0xbc);
    if (-1 < sVar1) {
      uVar5 = FUN_005f8e70();
      if ((uint)(int)sVar1 < uVar5) {
        iVar7 = *DAT_00d7c4e4;
        psVar6 = (short *)FUN_008a1dd0((int)sVar1);
        iVar7 = (**(code **)(iVar7 + 0x148))((int)*psVar6);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0x58) < 0x10) {
            FUN_005000d0(iVar7 + 0x44);
            param_1 = local_14;
          }
          else {
            FUN_005000d0(*(undefined4 *)(iVar7 + 0x44));
            param_1 = local_14;
          }
          goto switchD_008a4d08_default;
        }
      }
    }
    FUN_006703d0();
    ExceptionList = local_10;
    return;
  default:
    goto switchD_008a4d08_default;
  }
  puVar3 = (undefined1 *)FUN_005f96d0(uVar8);
LAB_008a4d27:
  FUN_005000d0(puVar3);
switchD_008a4d08_default:
  ppppppuVar4 = (undefined4 ******)local_2c[0];
  if (local_18 < 0x10) {
    ppppppuVar4 = local_2c;
  }
  (**(code **)(**(int **)(param_1 + 0x108) + 0x48))(ppppppuVar4,DAT_00d44290,1);
  if (local_18 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_2c[0]);
}



// --- FUN_008a4e90 @ 008a4e90 (779 bytes) ---

undefined4 __thiscall FUN_008a4e90(int param_1,undefined4 param_2)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined8 local_c;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_2);
  if (iVar3 != 0) {
    if (*(char *)(param_1 + 0xb1) == '\0') {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x25ac);
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar3 = iVar3 + 4;
      }
      else {
        iVar3 = *(int *)(iVar3 + 4);
      }
    }
    else {
      if (*(int *)(iVar3 + 0xa4) != 0x2340) {
        iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3e1a);
        if (*(uint *)(iVar3 + 0x18) < 0x10) {
          iVar3 = iVar3 + 4;
        }
        else {
          iVar3 = *(int *)(iVar3 + 4);
        }
        local_c = CONCAT44(iVar3,3);
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        return 0;
      }
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar3 + 0x184));
      if (iVar3 != 0) {
        cVar2 = FUN_00745a20();
        if (cVar2 != '\0') {
          uVar4 = FUN_005f96d0(0x25ac);
          local_c = CONCAT44(uVar4,3);
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
          (**(code **)(*DAT_00d76b9c + 0x80))(2);
          return 0;
        }
        uVar8 = 0;
        iVar3 = FUN_009d2a70();
        if (iVar3 != 0) {
          do {
            piVar5 = (int *)FUN_009cd680(uVar8);
            piVar5 = (int *)*piVar5;
            if ((piVar5 != (int *)0x0) && (*piVar5 == 0x2340)) {
              local_c._0_4_ = (int)(longlong)ROUND((float)piVar5[1]);
              iVar3 = (int)local_c;
              bVar9 = (int)local_c != 1;
              local_c = (longlong)ROUND((float)piVar5[2]);
              iVar7 = (int)local_c;
              if ((bVar9) && (iVar3 != 2)) break;
              cVar2 = FUN_008a3780();
              if (cVar2 == '\0') {
                iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x3ff4);
                if (*(uint *)(iVar3 + 0x18) < 0x10) {
                  iVar3 = iVar3 + 4;
                }
                else {
                  iVar3 = *(int *)(iVar3 + 4);
                }
              }
              else {
                if (*(char *)(param_1 + 0xb2) != '\0') {
                  if (iVar3 != 1) {
                    return 1;
                  }
                  break;
                }
                if (iVar3 == 2) break;
                if (iVar7 != 0) {
                  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x144))(iVar7);
                  if (iVar3 == 0) break;
                  sVar1 = *(short *)(iVar3 + 0x22);
                  iVar7 = FUN_00604210();
                  if (((int)sVar1 <= *(int *)(iVar7 + 0x1c)) &&
                     (sVar1 = *(short *)(iVar3 + 0x20), iVar3 = FUN_00604210(),
                     *(int *)(iVar3 + 0x1c) <= (int)sVar1)) {
                    return 1;
                  }
                }
                iVar3 = FUN_005f96d0(0x25ac);
              }
              local_c = CONCAT44(iVar3,3);
              (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
              (**(code **)(*DAT_00d76b9c + 0x80))(2);
              return 0;
            }
            uVar8 = uVar8 + 1;
            uVar6 = FUN_009d2a70();
          } while (uVar8 < uVar6);
        }
        uVar4 = FUN_005f96d0(0x25ac);
        local_c = CONCAT44(uVar4,3);
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        return 0;
      }
      iVar3 = FUN_005f96d0(0x25ac);
    }
    local_c = CONCAT44(iVar3,3);
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
  }
  return 0;
}



// --- FUN_008a51a0 @ 008a51a0 (390 bytes) ---

void __thiscall FUN_008a51a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_30 [12];
  undefined2 local_24 [2];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1198a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_008a3b70();
  uVar3 = 0;
  if (*(int *)(param_2 + 0x34) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = *(int *)(param_2 + 0x38) - *(int *)(param_2 + 0x34) >> 2;
  }
  if (0 < local_14) {
    local_18 = param_1 + 0xe0;
    param_2 = 0;
    do {
      local_1c = FUN_00401370(0x2c);
      iVar2 = 0;
      local_8 = 0;
      if (local_1c != 0) {
        iVar2 = FUN_008a7ea0();
      }
      local_8 = 0xffffffff;
      if ((*(int *)(iVar1 + 0x44) == 0) ||
         ((uint)((*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0x1c) <= uVar3)) {
        FUN_004dd294();
      }
      FUN_004095b0(*(int *)(iVar1 + 0x44) + param_2,0,0xffffffff);
      if ((*(int *)(iVar1 + 0x94) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x98) - *(int *)(iVar1 + 0x94) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar2 + 0x24) = *(undefined2 *)(*(int *)(iVar1 + 0x94) + uVar3 * 2);
      if ((*(int *)(iVar1 + 0xb4) == 0) ||
         ((uint)(*(int *)(iVar1 + 0xb8) - *(int *)(iVar1 + 0xb4) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined2 *)(iVar2 + 0x28) = *(undefined2 *)(*(int *)(iVar1 + 0xb4) + uVar3 * 2);
      if ((*(int *)(iVar1 + 0x34) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x38) - *(int *)(iVar1 + 0x34) >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(*(int *)(iVar1 + 0x34) + uVar3 * 4);
      if ((*(int *)(iVar1 + 0x24) == 0) ||
         ((uint)(*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x24) >> 1) <= uVar3)) {
        FUN_004dd294();
      }
      local_24[0] = *(undefined2 *)(*(int *)(iVar1 + 0x24) + uVar3 * 2);
      local_20 = iVar2;
      FUN_0084c410(local_30,local_24);
      param_2 = param_2 + 0x1c;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < local_14);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008a5330 @ 008a5330 (1473 bytes) ---

void __thiscall FUN_008a5330(int param_1,int param_2)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  undefined4 uVar7;
  undefined1 local_60 [4];
  undefined4 ***local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined4 ***local_40 [4];
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c119b4;
  local_10 = ExceptionList;
  switch(*(undefined2 *)(param_2 + 0x10)) {
  case 2:
    ExceptionList = &local_10;
    FUN_008a42c0(*(undefined2 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18));
    ExceptionList = local_10;
    return;
  case 3:
  case 0xe:
    goto switchD_008a5363_caseD_3;
  case 4:
    ExceptionList = &local_10;
    cVar2 = FUN_008a3780();
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0xb3) = 1;
      *(undefined1 *)(param_1 + 0xb4) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xb3) = 0;
      *(undefined1 *)(param_1 + 0xb4) = 1;
    }
    FUN_008a40a0();
    if (*(int *)(param_1 + 0x108) != 0) {
      local_48 = 0xf;
      local_4c = 0;
      local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 0;
      cVar2 = FUN_008a3780();
      if (cVar2 == '\0') {
        uVar7 = 0x3fdf;
      }
      else {
        uVar7 = 0x3fde;
      }
      uVar7 = FUN_005f96d0(uVar7);
      FUN_005000d0(uVar7);
      ppppuVar6 = (undefined4 ****)local_5c[0];
      if (local_48 < 0x10) {
        ppppuVar6 = local_5c;
      }
      (**(code **)(**(int **)(param_1 + 0x108) + 0x48))(ppppuVar6,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_5c[0]);
      }
    }
    FUN_008a33c0(1,0);
    ExceptionList = local_10;
    return;
  case 5:
    ExceptionList = &local_10;
    cVar2 = FUN_008a3800(*(undefined2 *)(param_2 + 0x14));
    if (cVar2 != '\0') {
      *(undefined1 *)(param_1 + 0xb3) = 0;
      *(undefined1 *)(param_1 + 0xb4) = 1;
      if (*(int *)(param_1 + 0x108) != 0) {
        uVar7 = FUN_005f96d0(0x3fde);
        FUN_00409840(uVar7);
        local_8 = 1;
        FUN_006d5370(local_60,DAT_00d44290,1);
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
    }
    FUN_008a3910(*(undefined2 *)(param_2 + 0x14),*(short *)(param_2 + 0x18) + 1);
    FUN_008a2e00(*(undefined2 *)(param_2 + 0x14),0);
    break;
  case 6:
    ExceptionList = &local_10;
    FUN_008a32e0(*(undefined4 *)(param_2 + 0x14));
    *(undefined2 *)(param_1 + 0xbc) = *(undefined2 *)(param_2 + 0x18);
    if (*(int *)(param_1 + 0x108) != 0) {
      local_48 = 0xf;
      local_4c = 0;
      local_5c[0] = (undefined4 ***)((uint)local_5c[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      sVar1 = *(short *)(param_1 + 0xbc);
      local_8 = 2;
      if (-1 < sVar1) {
        uVar3 = FUN_005f8e70();
        if ((uint)(int)sVar1 < uVar3) {
          local_14 = *DAT_00d7c4e4;
          psVar4 = (short *)FUN_008a1dd0((int)sVar1);
          iVar5 = (**(code **)(local_14 + 0x148))((int)*psVar4);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0x58) < 0x10) {
              iVar5 = iVar5 + 0x44;
            }
            else {
              iVar5 = *(int *)(iVar5 + 0x44);
            }
            FUN_005000d0(iVar5);
            ppppuVar6 = (undefined4 ****)local_5c[0];
            if (local_48 < 0x10) {
              ppppuVar6 = local_5c;
            }
            (**(code **)(**(int **)(param_1 + 0x108) + 0x48))(ppppuVar6,DAT_00d44290,1);
            local_8 = 0xffffffff;
            if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_5c[0]);
            }
            break;
          }
        }
      }
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    break;
  case 7:
    ExceptionList = &local_10;
    *(undefined1 *)(param_1 + 0xb2) = 1;
    cVar2 = FUN_008a3780();
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0xb3) = 0;
      *(undefined1 *)(param_1 + 0xb4) = 1;
      FUN_008a2cc0();
    }
    else {
      *(undefined1 *)(param_1 + 0xb3) = 1;
      *(undefined1 *)(param_1 + 0xb4) = 0;
      FUN_008a2cc0();
    }
    break;
  case 8:
    ExceptionList = &local_10;
    cVar2 = FUN_008a3780();
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0xb3) = 0;
      *(undefined1 *)(param_1 + 0xb4) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0xb3) = 1;
      *(undefined1 *)(param_1 + 0xb4) = 0;
    }
    FUN_008a40a0();
    if (*(int *)(param_1 + 0x108) != 0) {
      local_2c = 0xf;
      local_30 = 0;
      local_40[0] = (undefined4 ***)((uint)local_40[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 3;
      cVar2 = FUN_008a3780();
      if (cVar2 == '\0') {
        uVar7 = 0x3fdc;
      }
      else {
        uVar7 = 0x3fdf;
      }
      uVar7 = FUN_005f96d0(uVar7);
      FUN_005000d0(uVar7);
      ppppuVar6 = (undefined4 ****)local_40[0];
      if (local_2c < 0x10) {
        ppppuVar6 = local_40;
      }
      (**(code **)(**(int **)(param_1 + 0x108) + 0x48))(ppppuVar6,DAT_00d44290,1);
      local_8 = 0xffffffff;
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40[0]);
      }
      local_2c = 0xf;
      local_30 = 0;
      local_40[0] = (undefined4 ***)((uint)local_40[0] & 0xffffff00);
    }
    FUN_008a2e00(0,1);
    ExceptionList = local_10;
    return;
  case 9:
    ExceptionList = &local_10;
    FUN_008a4760(*(undefined4 *)(param_2 + 0x14));
    ExceptionList = local_10;
    return;
  case 10:
    iVar5 = *(int *)(param_1 + 0x10c);
    if (iVar5 != 0) {
      if (*(int *)(param_2 + 0x14) == 2) {
        ExceptionList = &local_10;
        FUN_008a31b0(*(undefined4 *)(iVar5 + 0x1c));
        ExceptionList = local_10;
        return;
      }
      if (*(int *)(param_2 + 0x14) == 1) {
        ExceptionList = &local_10;
        FUN_008a2d00(iVar5);
        ExceptionList = local_10;
        return;
      }
    }
    goto switchD_008a5363_caseD_3;
  case 0xb:
    ExceptionList = &local_10;
    if ((*(int *)(param_2 + 0x14) == 1) &&
       (ExceptionList = &local_10, cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x107), cVar2 == '\0'
       )) {
      local_18 = 0x3e9;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_18);
      DAT_00d421f4 = *(undefined2 *)(param_2 + 0x18);
      ExceptionList = local_10;
      return;
    }
    cVar2 = (**(code **)(*DAT_00d76b9c + 0x14))(0x107);
    if (cVar2 != '\0') {
      local_20 = 0x3ea;
      local_1c = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x107,&local_20);
    }
    local_24 = FUN_005f96d0(0x3ff7);
    local_28 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    ExceptionList = local_10;
    return;
  case 0xc:
    ExceptionList = &local_10;
    FUN_008a30a0(*(undefined2 *)(param_2 + 0x14));
    ExceptionList = local_10;
    return;
  case 0xd:
    DAT_00d421f4 = *(undefined2 *)(param_2 + 0x14);
    ExceptionList = &local_10;
    break;
  case 0xf:
    ExceptionList = &local_10;
    *(undefined1 *)(param_1 + 0xb3) = 1;
    *(undefined1 *)(param_1 + 0xb4) = 0;
    break;
  case 0x10:
    ExceptionList = &local_10;
    *(undefined1 *)(param_1 + 0xb3) = 0;
    *(undefined1 *)(param_1 + 0xb4) = 1;
    break;
  default:
    goto switchD_008a5363_default;
  }
  FUN_008a40a0();
switchD_008a5363_caseD_3:
switchD_008a5363_default:
  ExceptionList = local_10;
  return;
}



// --- FUN_008a5940 @ 008a5940 (535 bytes) ---

void __thiscall FUN_008a5940(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int local_28;
  int local_24;
  int local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c119ce;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_008a7e30(&local_28,&param_2);
  iVar2 = local_28;
  local_1c = *(int *)(param_1 + 0xf0);
  if ((local_28 == 0) || (local_28 != param_1 + 0xec)) {
    FUN_004dd294();
  }
  iVar5 = local_24;
  if (local_24 != local_1c) {
    if (iVar2 == 0) {
      FUN_004dd294();
    }
    if (iVar5 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    FUN_008a7ae0(&local_18);
    local_8 = 0;
    if (iVar5 == *(int *)(iVar2 + 4)) {
      FUN_004dd294();
    }
    local_1c = *(int *)(*(int *)(iVar5 + 0x10) + 0x14);
    param_2 = (int *)0x0;
    local_14 = 0;
    do {
      if (*(int *)(param_1 + 0xfc) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(int *)(param_1 + 0x100) - *(int *)(param_1 + 0xfc) >> 2;
      }
      uVar9 = (uint)param_2 % uVar9;
      uVar1 = *(uint *)(param_1 + 0xfc);
      if ((uVar1 == 0) || ((uint)((int)(*(uint *)(param_1 + 0x100) - uVar1) >> 2) <= uVar9)) {
        FUN_006f2580();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (*(uint *)(param_1 + 0x100) < uVar1) {
        FUN_004dd294();
      }
      piVar7 = (int *)(uVar1 + uVar9 * 4);
      if ((*(int **)(param_1 + 0x100) < piVar7) || (piVar7 < *(int **)(param_1 + 0xfc))) {
        FUN_004dd294();
      }
      if (*(int **)(param_1 + 0x100) <= piVar7) {
        FUN_004dd294();
      }
      piVar11 = local_18;
      iVar2 = *piVar7;
      iVar6 = FUN_0046fec0(0,0,0,0);
      iVar5 = local_28;
      iVar10 = 0;
      if (0 < local_1c) {
        do {
          *(undefined1 *)(iVar6 + local_14 + iVar10) = *(undefined1 *)(iVar10 + iVar2);
          iVar10 = iVar10 + 1;
          piVar11 = local_18;
        } while (iVar10 < local_1c);
      }
      local_14 = local_14 + local_1c;
      param_2 = (int *)((int)param_2 + 1);
    } while ((int)param_2 < 7);
    if (local_24 == *(int *)(local_28 + 4)) {
      FUN_004dd294();
    }
    piVar7 = (int *)FUN_008a7ae0(&param_2);
    *(int *)(*piVar7 + 0x68) = *(int *)(*piVar7 + 0x68) + 1;
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar2 = param_2[1] + -1;
      param_2[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    if (local_24 == *(int *)(iVar5 + 4)) {
      FUN_004dd294();
    }
    puVar8 = (undefined4 *)FUN_008a7b10(&param_2);
    uVar3 = *puVar8;
    local_8._0_1_ = 1;
    if (local_24 == *(int *)(local_28 + 4)) {
      FUN_004dd294();
    }
    FUN_009c4920(uVar3);
    local_8 = (uint)local_8._1_3_ << 8;
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar2 = param_2[1] + -1;
      param_2[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    local_8 = 0xffffffff;
    if (piVar11 != (int *)0x0) {
      LOCK();
      iVar2 = piVar11[1] + -1;
      piVar11[1] = iVar2;
      UNLOCK();
      if (iVar2 == 0) {
        (**(code **)(*piVar11 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008a5b60 @ 008a5b60 (535 bytes) ---

undefined4 __thiscall FUN_008a5b60(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    FUN_004fe8f0(0,"ERROR : Caller is null!","UI.log","..\\RainbowRoadTypeWnd.cpp",0x126);
  }
  uVar1 = *(uint *)(*(int *)(iVar2 + 8) + 4);
  if (uVar1 < 0xbbd) {
    if (uVar1 == 0xbbc) {
      cVar3 = FUN_008a3780();
      if ((cVar3 != '\0') && ((uint)(int)DAT_00d421f4 <= *(uint *)(param_1 + 0xe8))) {
        if ((*(int *)(param_1 + 0x10c) != 0) &&
           (iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x1c), iVar2 != 0)) {
          cVar3 = FUN_008a4e90(iVar2);
          if (cVar3 == '\0') goto LAB_008a5d54;
        }
        iVar2 = *(int *)(param_1 + 0x10c);
        if (((iVar2 == 0) || (*(int *)(iVar2 + 0x1c) != 0)) || (*(short *)(param_1 + 0xb8) != 0)) {
          FUN_00634830(2,(int)*(short *)(param_1 + 0xb8),*(undefined4 *)(iVar2 + 0x1c));
        }
        else {
          local_8 = FUN_005f96d0(0x3ffa);
          local_c = 3;
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_c);
        }
      }
      goto LAB_008a5d54;
    }
    if (uVar1 != 0xbb9) {
      if (uVar1 == 0xbba) {
        FUN_008a4590();
      }
      goto LAB_008a5d54;
    }
    if (*(char *)(param_1 + 0xb2) != '\0') {
      if ((*(int *)(param_1 + 0x10c) != 0) &&
         (iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x1c), iVar2 != 0)) {
        cVar3 = FUN_008a4e90(iVar2);
        if (cVar3 == '\0') goto LAB_008a5d54;
      }
      cVar3 = FUN_008a3780();
      if (cVar3 == '\0') {
        FUN_00634830(5,0,0);
      }
      else {
        FUN_00634830(4,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x1c),0);
      }
      goto LAB_008a5d54;
    }
    cVar3 = (**(code **)(*DAT_00d76b9c + 8))(0x108);
    if (cVar3 == '\0') goto LAB_008a5d54;
    puVar5 = &param_2;
    param_2 = 0x3e9;
    uVar4 = 0x108;
  }
  else {
    if (uVar1 != 9000) {
      if (uVar1 == 0x2329) {
        local_20 = 0xd8;
        local_1c = 0x107;
        local_18 = 0x3fca;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_20);
      }
      goto LAB_008a5d54;
    }
    puVar5 = &local_14;
    local_14 = 0x3ea;
    local_10 = 1;
    uVar4 = 0x107;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar4,puVar5);
LAB_008a5d54:
  if (uVar1 - 0x2af9 < 0xc) {
    FUN_008a3570(uVar1 - 11000);
  }
  return 1;
}



// --- FUN_008a5d80 @ 008a5d80 (421 bytes) ---

undefined4 FUN_008a5d80(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_50 [28];
  undefined1 local_34 [4];
  undefined4 ***local_30 [5];
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c119f3;
  local_10 = ExceptionList;
  if (DAT_00d7754c != (int *)0x0) {
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d7754c + 0x5c))(1);
    FUN_009ce170();
    ExceptionList = local_10;
    return 1;
  }
  if (param_1 != 0) {
    ExceptionList = &local_10;
    cVar2 = FUN_008a4e90(param_1);
    if (cVar2 != '\0') {
      iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(param_1);
      if (iVar3 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      uVar4 = FUN_005f96d0(0x3fe4);
      FUN_00409840(uVar4);
      local_8 = 0;
      if (*(uint *)(iVar3 + 0xa0) < 0x10) {
        iVar3 = iVar3 + 0x8c;
      }
      else {
        iVar3 = *(int *)(iVar3 + 0x8c);
      }
      FUN_004ff500(local_34,&DAT_00c4f13c,iVar3);
      iVar3 = FUN_00401370(0xd8);
      local_8._0_1_ = 1;
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_008a2bf0(4,param_1);
      }
      local_8._0_1_ = 0;
      uVar1 = (undefined1)local_8;
      local_8._0_1_ = 0;
      if (iVar3 != 0) {
        local_18 = 0;
        local_14 = 0;
        if (local_1c < 0x10) {
          local_30[0] = local_30;
        }
        FUN_00409840(local_30[0]);
        local_8._0_1_ = 2;
        FUN_009d02a0(local_50,&local_18,3,0,1,0,0,0);
        local_8._0_1_ = 0;
        FUN_006703d0();
        uVar6 = 0;
        uVar4 = FUN_005f96d0(0x24f);
        uVar5 = FUN_005f96d0(0x127);
        FUN_009ce5a0(uVar5,uVar4,uVar6);
        FUN_009ce170();
        *(undefined1 *)(iVar3 + 0xbe) = 1;
        uVar1 = (undefined1)local_8;
      }
      local_8._0_1_ = uVar1;
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_008a5f30 @ 008a5f30 (101 bytes) ---

void __thiscall
FUN_008a5f30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c11a05;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005f9fb0();
  iVar1 = *(int *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xc4) = param_3;
  *(undefined4 *)(param_1 + 200) = param_4;
  *(undefined4 *)(param_1 + 0xcc) = param_5;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(iVar1);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008a5fa0 @ 008a5fa0 (169 bytes) ---

void __fastcall FUN_008a5fa0(undefined4 *param_1)

{
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c11a5d;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CRainbowRoadTypeWnd::vftable;
  DAT_00d77550 = 0;
  local_8 = 5;
  local_14 = param_1;
  if (param_1[0x43] != 0) {
    FUN_006d1940(param_1[0x43]);
    FUN_009c39f0(0xffffffff,0xffffff,0);
  }
  param_1[0x43] = 0;
  if (param_1[0x3f] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x3f]);
  }
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_00b2a000(local_1c,param_1 + 0x3b,*(undefined4 *)param_1[0x3c],param_1 + 0x3b,
               (undefined4 *)param_1[0x3c]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x3c]);
}



// --- FUN_008a6110 @ 008a6110 (483 bytes) ---

uint __fastcall FUN_008a6110(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 *in_EAX;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((*(char *)(param_1 + 0xb5) == '\0') && (in_EAX = DAT_00d779dc, DAT_00d779dc != DAT_00d779d4))
  {
    if (DAT_00d76c00 == (undefined4 *)0x0) {
      FUN_006cf9f0(param_1);
    }
    in_EAX = DAT_00d76c00;
    if (*(char *)((int)DAT_00d76c00 + 0x11) == '\0') {
      iVar4 = DAT_00d76c00[2];
      if (iVar4 == 0) {
        uVar3 = FUN_004fe8f0(0,"ERROR : CRainbowRoadTypeWnd::DropItem() null drag source!","UI.log",
                             "..\\RainbowRoadTypeWnd.cpp",0x264);
        return uVar3 & 0xffffff00;
      }
      in_EAX = (undefined4 *)FUN_00604210();
      if (in_EAX[0x82] != 0) {
        uVar7 = *(undefined4 *)(*(int *)(iVar4 + 8) + 4);
        iVar4 = ___RTDynamicCast(iVar4,0,&CWnd::RTTI_Type_Descriptor,
                                 &CContainerWnd::RTTI_Type_Descriptor,0);
        in_EAX = *(undefined4 **)(iVar4 + 0x24);
        if (in_EAX != (undefined4 *)0x0) {
          if (in_EAX[4] == 4) {
            ___RTDynamicCast(in_EAX,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CInventoryUI::RTTI_Type_Descriptor,0,uVar7);
            uVar3 = FUN_006d7760(uVar7);
            puVar6 = (undefined4 *)(uVar3 & 0xffff);
            in_EAX = puVar6;
            if ((puVar6 == (undefined4 *)0xffffffff) ||
               (in_EAX = (undefined4 *)FUN_006945b0(puVar6), in_EAX == (undefined4 *)0x0))
            goto LAB_008a62ed;
            local_8 = 0;
          }
          else {
            if (in_EAX[4] != 0xc5) goto LAB_008a62ed;
            ___RTDynamicCast(in_EAX,0,&CFrameWnd::RTTI_Type_Descriptor,
                             &CElfInventoryWnd::RTTI_Type_Descriptor,0,uVar7);
            in_EAX = (undefined4 *)FUN_0072d310(uVar7);
            puVar6 = (undefined4 *)((uint)in_EAX & 0xffff);
            if ((puVar6 == (undefined4 *)0xffffffff) ||
               (in_EAX = (undefined4 *)FUN_00694610(puVar6), in_EAX == (undefined4 *)0x0))
            goto LAB_008a62ed;
            local_8 = 8;
          }
          puVar5 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(in_EAX[0x17]);
          in_EAX = puVar5;
          if (puVar5 != (undefined4 *)0x0) {
            local_10 = 0xffffffff;
            local_c = 0xffffffff;
            in_EAX = (undefined4 *)FUN_00692230(local_8,puVar6,&local_10,&local_c);
            if ((char)in_EAX != '\0') {
              sVar1 = FUN_006912d0(0,*puVar5,0,1);
              sVar2 = FUN_006912d0(8,*puVar5,0,1);
              in_EAX = (undefined4 *)((int)sVar2 + (int)sVar1);
              if ((0 < (int)sVar2 + (int)sVar1) &&
                 (in_EAX = (undefined4 *)
                           FUN_006e3e40(param_1 + 0x10c,0x1b59,"..\\RainbowRoadTypeWnd.cpp"),
                 (char)in_EAX != '\0')) {
                in_EAX = (undefined4 *)FUN_008a5d80(*puVar5);
              }
            }
          }
        }
      }
    }
  }
LAB_008a62ed:
  return (uint)in_EAX & 0xffffff00;
}



// --- FUN_008a6300 @ 008a6300 (391 bytes) ---

undefined4 * __fastcall FUN_008a6300(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11ab5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CRainbowRoadTypeWnd::vftable;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  *(undefined1 *)((int)param_1 + 0xb2) = 0;
  *(undefined1 *)((int)param_1 + 0xb3) = 1;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0xb5) = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xbe) = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  local_8._0_1_ = 2;
  local_8._1_3_ = 0;
  iVar1 = FUN_00b28680();
  param_1[0x39] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x39] + 4) = param_1[0x39];
  *(undefined4 *)param_1[0x39] = param_1[0x39];
  *(undefined4 *)(param_1[0x39] + 8) = param_1[0x39];
  param_1[0x3a] = 0;
  local_8._0_1_ = 3;
  iVar1 = FUN_00b28680();
  param_1[0x3c] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x3c] + 4) = param_1[0x3c];
  *(undefined4 *)param_1[0x3c] = param_1[0x3c];
  *(undefined4 *)(param_1[0x3c] + 8) = param_1[0x3c];
  param_1[0x3d] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  FUN_00b3a590(*(undefined4 *)(param_1[0x39] + 4));
  *(undefined4 *)(param_1[0x39] + 4) = param_1[0x39];
  param_1[0x3a] = 0;
  *(undefined4 *)param_1[0x39] = param_1[0x39];
  *(undefined4 *)(param_1[0x39] + 8) = param_1[0x39];
  FUN_00b3a590(*(undefined4 *)(param_1[0x3c] + 4));
  *(undefined4 *)(param_1[0x3c] + 4) = param_1[0x3c];
  param_1[0x3d] = 0;
  *(undefined4 *)param_1[0x3c] = param_1[0x3c];
  *(undefined4 *)(param_1[0x3c] + 8) = param_1[0x3c];
  FUN_009c0290(0x107);
  FUN_009bf5a0();
  DAT_00d77550 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008a6490 @ 008a6490 (988 bytes) ---

void FUN_008a6490(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 ****ppppuVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  undefined1 local_90 [4];
  int local_8c;
  undefined1 local_78 [4];
  undefined4 local_74;
  uint local_60;
  undefined1 *local_5c;
  int local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  uint local_40;
  uint local_3c;
  undefined1 local_38 [4];
  undefined4 ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11af2;
  local_10 = ExceptionList;
  local_11 = '\0';
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (*(short *)(param_2 + 0x28) == 0) {
    local_11 = '\x01';
    local_18 = 0x646464;
  }
  else {
    uVar2 = FUN_0060e3b0();
    FUN_006ffeb0(uVar2);
    local_18 = (uint)*(ushort *)(param_2 + 0x28);
    local_8._0_1_ = 1;
    FUN_006a22c0(&local_5c,&local_18);
    if ((local_5c == (undefined1 *)0x0) || (local_5c != local_90)) {
      FUN_004dd294();
    }
    if (local_58 != local_8c) {
      if (local_5c == (undefined1 *)0x0) {
        FUN_004dd294();
      }
      if (local_58 == *(int *)(local_5c + 4)) {
        FUN_004dd294();
      }
      iVar3 = FUN_0060ecb0(&DAT_00c5f6ac,0xffffffff,1);
      if (iVar3 == -1) {
        if (local_58 == *(int *)(local_5c + 4)) {
          FUN_004dd294();
        }
        FUN_004095b0(*(int *)(local_58 + 0x10) + 4,0,0xffffffff);
      }
      else {
        if (local_58 == *(int *)(local_5c + 4)) {
          FUN_004dd294();
        }
        local_18 = *(uint *)(*(int *)(local_58 + 0x10) + 0x18);
        if (local_58 == *(int *)(local_5c + 4)) {
          FUN_004dd294();
        }
        uVar2 = FUN_006030b0(local_38,iVar3 + 1,local_18);
        local_8._0_1_ = 2;
        FUN_004095b0(uVar2,0,0xffffffff);
        local_8._0_1_ = 1;
        if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34[0]);
        }
      }
      if (7 < local_40) {
        uVar2 = FUN_00409840(&DAT_00c5747c);
        local_8._0_1_ = 3;
        FUN_004ff130(local_54,uVar2,7);
        if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_34[0]);
        }
      }
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_0060ef20();
    local_18 = 0xffffff;
  }
  sVar1 = FUN_008a36f0();
  if ((uint)*(ushort *)(param_2 + 0x28) != (int)sVar1) {
    local_18 = 0x646464;
  }
  if (*(int *)(local_1c + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(param_1 + 0x8fd);
    piVar4 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",param_1 + 0x8fd);
    }
    else {
      ppppuVar5 = (undefined4 ****)local_50[0];
      if (local_3c < 0x10) {
        ppppuVar5 = local_50;
      }
      (**(code **)(*piVar4 + 0x48))(ppppuVar5,DAT_00d44290,1);
      FUN_009cc260(local_18);
    }
  }
  if (*(int *)(local_1c + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(param_1 + 0x899);
    piVar4 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",param_1 + 0x899);
    }
    else {
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
      FUN_004096a0(&DAT_00c4f132,0);
      local_8._0_1_ = 4;
      if ((local_11 == '\0') && (*(short *)(param_2 + 0x24) != -1)) {
        uVar2 = FUN_006d31d0(local_78,(int)*(short *)(param_2 + 0x24));
        local_8._0_1_ = 5;
        FUN_004095b0(uVar2,0,0xffffffff);
        local_8._0_1_ = 4;
        if (0xf < local_60) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_74);
        }
      }
      local_8._0_1_ = 4;
      ppppuVar5 = (undefined4 ****)local_34[0];
      if (local_20 < 0x10) {
        ppppuVar5 = local_34;
      }
      (**(code **)(*piVar4 + 0x48))(ppppuVar5,DAT_00d44290,1);
      FUN_009cc260(local_18);
      local_8 = (uint)local_8._1_3_ << 8;
      if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_34[0]);
      }
    }
  }
  if (*(int *)(local_1c + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CText::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(param_1 + 0x835);
    piVar4 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar4 == (int *)0x0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",param_1 + 0x835);
    }
    else {
      if (*(uint *)(param_2 + 0x20) < 0x10) {
        param_2 = param_2 + 0xc;
      }
      else {
        param_2 = *(int *)(param_2 + 0xc);
      }
      (**(code **)(*piVar4 + 0x48))(param_2,DAT_00d44290,1);
      FUN_009cc260(local_18);
    }
  }
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_008a6880 @ 008a6880 (135 bytes) ---

void __fastcall FUN_008a6880(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  uVar3 = 0;
  local_8 = param_1;
  do {
    local_c = uVar3 & 0xffff;
    FUN_008a7e30(&local_14,&local_c);
    iVar2 = local_14;
    iVar1 = *(int *)(param_1 + 0xe4);
    if ((local_14 == 0) || (local_14 != param_1 + 0xe0)) {
      FUN_004dd294();
    }
    if (local_10 == iVar1) {
      FUN_008a2f20(uVar3);
    }
    else {
      if (iVar2 == 0) {
        FUN_004dd294();
      }
      if (local_10 == *(int *)(iVar2 + 4)) {
        FUN_004dd294();
      }
      FUN_008a6490(uVar3,*(undefined4 *)(local_10 + 0x10));
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 5);
  return;
}



// --- FUN_008a6910 @ 008a6910 (2281 bytes) ---

undefined1 __thiscall FUN_008a6910(int *param_1,int *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  DWORD DVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  bool bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  int *piVar17;
  DWORD DVar18;
  DWORD DVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  int *piVar22;
  int iVar23;
  int *piVar24;
  uint uVar25;
  bool bVar26;
  bool bVar27;
  undefined4 uVar28;
  TypeDescriptor *pTVar29;
  TypeDescriptor *pTVar30;
  undefined4 uVar31;
  undefined1 local_60 [4];
  uint local_5c;
  undefined4 local_4c;
  uint local_48;
  undefined1 local_44 [4];
  undefined1 local_40 [8];
  int *local_38;
  undefined2 local_34 [2];
  int *local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  bool local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11b37;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = param_1;
  cVar8 = FUN_009c0090(param_2);
  param_2 = (int *)CONCAT13(cVar8,param_2._0_3_);
  if (cVar8 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = (int *)0x899;
  local_20 = 5;
  piVar17 = param_2;
  do {
    if (param_1[1] == 0) {
      bVar12 = false;
    }
    else {
      uVar31 = 0;
      pTVar30 = &CText::RTTI_Type_Descriptor;
      pTVar29 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar28 = 0;
      piVar24 = local_18 + -0x19;
      uVar21 = FUN_009c0700(piVar24);
      piVar17 = (int *)___RTDynamicCast(uVar21,uVar28,pTVar29,pTVar30,uVar31);
      if (piVar17 == (int *)0x0) {
        FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",piVar24);
      }
      bVar12 = piVar17 != (int *)0x0;
    }
    (**(code **)(*piVar17 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    piVar24 = local_18;
    if (param_1[1] == 0) {
      bVar26 = false;
    }
    else {
      uVar31 = 0;
      pTVar30 = &CText::RTTI_Type_Descriptor;
      pTVar29 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar28 = 0;
      uVar21 = FUN_009c0700(local_18);
      piVar17 = (int *)___RTDynamicCast(uVar21,uVar28,pTVar29,pTVar30,uVar31);
      if (piVar17 == (int *)0x0) {
        FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",piVar24);
      }
      bVar26 = piVar17 != (int *)0x0;
    }
    (**(code **)(*piVar17 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    if (param_1[1] == 0) {
      bVar27 = false;
    }
    else {
      uVar31 = 0;
      pTVar30 = &CText::RTTI_Type_Descriptor;
      pTVar29 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar28 = 0;
      piVar24 = local_18 + 0x19;
      uVar21 = FUN_009c0700(piVar24);
      piVar17 = (int *)___RTDynamicCast(uVar21,uVar28,pTVar29,pTVar30,uVar31);
      if (piVar17 == (int *)0x0) {
        FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",piVar24);
      }
      bVar27 = piVar17 != (int *)0x0;
    }
    bVar1 = param_2._3_1_ & bVar12 & bVar26 & bVar27;
    param_2 = (int *)CONCAT13(bVar1,param_2._0_3_);
    (**(code **)(*piVar17 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
    local_18 = (int *)((int)local_18 + 1);
    local_20 = local_20 + -1;
  } while (local_20 != 0);
  bVar9 = FUN_006d36d0(param_1[1],0x1771,0x3fe0,"..\\RainbowRoadTypeWnd.cpp");
  bVar10 = FUN_006d36d0(param_1[1],0x1772,0x3fe1,"..\\RainbowRoadTypeWnd.cpp");
  bVar11 = FUN_006d36d0(param_1[1],0x1774,0x3ff1,"..\\RainbowRoadTypeWnd.cpp");
  if (param_1[1] == 0) {
    bVar12 = false;
  }
  else {
    uVar31 = 0;
    pTVar30 = &CText::RTTI_Type_Descriptor;
    pTVar29 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar28 = 0;
    uVar21 = FUN_009c0700(0x177b);
    piVar17 = (int *)___RTDynamicCast(uVar21,uVar28,pTVar29,pTVar30,uVar31);
    if (piVar17 == (int *)0x0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",0x177b);
    }
    bVar12 = piVar17 != (int *)0x0;
  }
  (**(code **)(*piVar17 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  if (param_1[1] == 0) {
    bVar26 = false;
  }
  else {
    uVar31 = 0;
    pTVar30 = &CText::RTTI_Type_Descriptor;
    pTVar29 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar28 = 0;
    uVar21 = FUN_009c0700(0x177c);
    piVar17 = (int *)___RTDynamicCast(uVar21,uVar28,pTVar29,pTVar30,uVar31);
    if (piVar17 == (int *)0x0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",0x177c);
    }
    bVar26 = piVar17 != (int *)0x0;
  }
  (**(code **)(*piVar17 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  if (param_1[1] == 0) {
    bVar27 = false;
  }
  else {
    uVar31 = 0;
    pTVar30 = &CSlot::RTTI_Type_Descriptor;
    pTVar29 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar28 = 0;
    uVar21 = FUN_009c0700(0x1b59);
    iVar16 = ___RTDynamicCast(uVar21,uVar28,pTVar29,pTVar30,uVar31);
    param_1[0x43] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",0x1b59);
    }
    bVar27 = param_1[0x43] != 0;
  }
  if (param_1[1] == 0) {
    local_11 = false;
  }
  else {
    uVar31 = 0;
    pTVar30 = &CText::RTTI_Type_Descriptor;
    pTVar29 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar28 = 0;
    uVar21 = FUN_009c0700(0x1773);
    iVar16 = ___RTDynamicCast(uVar21,uVar28,pTVar29,pTVar30,uVar31);
    param_1[0x42] = iVar16;
    if (iVar16 == 0) {
      FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",0x1773);
    }
    local_11 = param_1[0x42] != 0;
  }
  (**(code **)(*piVar17 + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
  bVar13 = FUN_006d36d0(param_1[1],0xbb9,0x3fea,"..\\RainbowRoadTypeWnd.cpp");
  bVar13 = bVar13 & local_11;
  bVar14 = FUN_006d36d0(param_1[1],0xbba,0x3b28,"..\\RainbowRoadTypeWnd.cpp");
  bVar15 = FUN_006d36d0(param_1[1],0xbbc,0x3feb,"..\\RainbowRoadTypeWnd.cpp");
  uVar25 = param_1[0x36];
  param_2 = (int *)CONCAT13(bVar1 & bVar9 & bVar10 & bVar11 & bVar12 & bVar26 & bVar27 & bVar13 &
                            bVar14 & bVar15,param_2._0_3_);
  if (uVar25 < (uint)param_1[0x35]) {
    FUN_004dd294();
  }
  local_20 = param_1[0x35];
  if ((uint)param_1[0x36] < local_20) {
    FUN_004dd294();
  }
  uVar6 = local_20;
  if (local_20 != uVar25) {
    local_20 = local_20 + ((int)(param_1[0x36] - uVar25) / 0x1c) * 0x1c;
    local_28 = local_28 & 0xffffff00;
    local_24 = local_24 & 0xffffff00;
    FUN_005fab80(uVar25,param_1[0x36],uVar6,param_2,local_24,local_28);
    uVar25 = local_20;
    FUN_004fd590(local_20,param_1[0x36],param_1 + 0x34,param_2);
    param_1[0x36] = uVar25;
  }
  local_48 = 0xf;
  local_4c = 0;
  local_5c = local_5c & 0xffffff00;
  FUN_004096a0("F0217.dds",9);
  local_8 = 0;
  FUN_00500860(local_60);
  local_8 = 0xffffffff;
  if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_5c);
  }
  local_48 = 0xf;
  local_4c = 0;
  local_5c = local_5c & 0xffffff00;
  FUN_004096a0("F0218.dds",9);
  local_8 = 1;
  FUN_00500860(local_60);
  local_8 = 0xffffffff;
  if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_5c);
  }
  local_48 = 0xf;
  local_4c = 0;
  local_5c = local_5c & 0xffffff00;
  FUN_004096a0("F0219.dds",9);
  local_8 = 2;
  FUN_00500860(local_60);
  local_8 = 0xffffffff;
  if (0xf < local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_5c);
  }
  local_20 = 0;
  do {
    uVar25 = local_20;
    if ((param_1[0x35] == 0) || ((uint)((param_1[0x36] - param_1[0x35]) / 0x1c) <= local_20)) {
      local_18 = (int *)0x0;
      do {
        iVar16 = 0;
        if (param_1[1] == 0) {
          bVar12 = false;
        }
        else {
          uVar31 = 0;
          pTVar30 = &CPicture::RTTI_Type_Descriptor;
          pTVar29 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar28 = 0;
          iVar23 = (int)local_18 + 0xfa1;
          uVar21 = FUN_009c0700(iVar23);
          iVar16 = ___RTDynamicCast(uVar21,uVar28,pTVar29,pTVar30,uVar31);
          if (iVar16 == 0) {
            FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",iVar23);
          }
          bVar12 = iVar16 != 0;
        }
        param_2 = (int *)((uint)(param_2._3_1_ & bVar12) << 0x18);
        if (iVar16 != 0) {
          iVar23 = *(int *)(iVar16 + 8);
          iVar3 = *(int *)(iVar23 + 0x14);
          iVar4 = *(int *)(iVar23 + 0x18);
          iVar5 = *(int *)(iVar23 + 0xc);
          iVar23 = *(int *)(iVar23 + 0x10);
          local_38 = (int *)FUN_00401370(0x50);
          local_8 = 6;
          if (local_38 == (int *)0x0) {
            local_30 = (int *)0x0;
          }
          else {
            local_30 = (int *)FUN_008a7be0(iVar3 - iVar5,iVar4 - iVar23,1,7);
          }
          param_1 = local_1c;
          uVar25 = (uint)local_18 & 0xffff;
          *local_30 = iVar16;
          local_8 = 0xffffffff;
          local_34[0] = local_18._0_2_;
          FUN_0084c410(local_44,local_34);
          FUN_008a5940(uVar25);
        }
        local_18 = (int *)((int)local_18 + 1);
      } while ((int)local_18 < 5);
      local_1c = (int *)0x1;
      do {
        local_2c = (**(code **)(*DAT_00d7c4e4 + 0x140))(local_1c);
        if (local_2c != 0) {
          if (param_1[1] == 0) {
            bVar12 = false;
          }
          else {
            uVar31 = 0;
            pTVar30 = &CButton::RTTI_Type_Descriptor;
            pTVar29 = &CContainerWnd::RTTI_Type_Descriptor;
            uVar28 = 0;
            iVar23 = (int)local_1c + 11000;
            uVar21 = FUN_009c0700(iVar23);
            iVar16 = ___RTDynamicCast(uVar21,uVar28,pTVar29,pTVar30,uVar31);
            if (iVar16 == 0) {
              FUN_009bfc70("..\\RainbowRoadTypeWnd.cpp",iVar23);
            }
            bVar12 = iVar16 != 0;
          }
          bVar1 = param_2._3_1_ & bVar12;
          param_2 = (int *)((uint)bVar1 << 0x18);
          if (bVar1 != 0) {
            FUN_009c0f00((-(uint)(*(char *)(local_2c + 4) != '\0') & 0xfffffffd) + 3);
          }
        }
        local_1c = (int *)((int)local_1c + 1);
      } while ((int)local_1c < 0xd);
      FUN_008a33f0();
      FUN_009bfcb0();
      (**(code **)(*param_1 + 0x5c))(0);
      ExceptionList = local_10;
      return param_2._3_1_;
    }
    FUN_009ecf20(0x10);
    iVar16 = FUN_008384f0(uVar25);
    if (*(uint *)(iVar16 + 0x18) < 0x10) {
      iVar16 = iVar16 + 4;
    }
    else {
      iVar16 = *(int *)(iVar16 + 4);
    }
    local_24 = FUN_00455150(iVar16);
    local_8 = 3;
    local_28 = FUN_009bbd10(&local_24,1);
    uVar25 = local_24;
    local_8 = 0xffffffff;
    if (local_24 != 0) {
      uVar2 = *(undefined2 *)(local_24 - 2);
      piVar17 = (int *)(local_24 - 8);
      LOCK();
      iVar16 = *piVar17;
      *piVar17 = *piVar17 + -1;
      UNLOCK();
      if (iVar16 == 2) {
        DVar18 = GetCurrentThreadId();
        do {
          DVar19 = 0;
          LOCK();
          DVar7 = DVar18;
          if (DAT_00d5a270 != 0) {
            DVar19 = DAT_00d5a270;
            DVar7 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar7;
          UNLOCK();
        } while (DVar19 != 0);
        FUN_00455030(uVar25,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_009ecf70(DAT_00d4499c);
    if ((**(int **)(local_28 + 0x24) == 0) ||
       (piVar17 = *(int **)(**(int **)(local_28 + 0x24) + 8), piVar17 == (int *)0x0)) {
      local_18 = (int *)0x0;
    }
    else {
      for (puVar20 = (undefined4 *)(**(code **)(*piVar17 + 8))(); puVar20 != (undefined4 *)0x0;
          puVar20 = (undefined4 *)puVar20[1]) {
        if (puVar20 == &DAT_00d6fb84) {
          bVar1 = 1;
          goto LAB_008a6f44;
        }
      }
      bVar1 = 0;
LAB_008a6f44:
      local_18 = (int *)(-(uint)bVar1 & (uint)piVar17);
    }
    piVar17 = local_18;
    if (local_18 != (int *)0x0) {
      LOCK();
      local_18[1] = local_18[1] + 1;
      UNLOCK();
    }
    local_8 = 4;
    local_30 = local_18;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 0x50))();
      piVar24 = (int *)piVar17[0x11];
      if (piVar24 != (int *)0x0) {
        LOCK();
        piVar24[1] = piVar24[1] + 1;
        UNLOCK();
      }
      local_2c = *(int *)piVar24[0x17] + piVar24[0x14];
      uVar25 = local_1c[0x3f];
      piVar22 = local_1c + 0x3e;
      local_8._0_1_ = 5;
      local_38 = piVar24;
      if ((uVar25 == 0) ||
         (local_28 = (int)(local_1c[0x40] - uVar25) >> 2, piVar17 = local_18,
         (uint)((int)(local_1c[0x41] - uVar25) >> 2) <= local_28)) {
        local_28 = local_1c[0x40];
        if (local_28 < uVar25) {
          FUN_004dd294();
        }
        FUN_00a0b610(local_40,piVar22,local_28,&local_2c);
      }
      else {
        piVar22 = (int *)local_1c[0x40];
        *piVar22 = local_2c;
        local_1c[0x40] = (int)(piVar22 + 1);
      }
      local_8 = CONCAT31(local_8._1_3_,4);
      LOCK();
      iVar16 = piVar24[1] + -1;
      piVar24[1] = iVar16;
      UNLOCK();
      if (iVar16 == 0) {
        (**(code **)(*piVar24 + 4))();
      }
    }
    local_8 = 0xffffffff;
    if (piVar17 != (int *)0x0) {
      LOCK();
      iVar16 = piVar17[1] + -1;
      piVar17[1] = iVar16;
      UNLOCK();
      if (iVar16 == 0) {
        (**(code **)(*piVar17 + 4))();
      }
    }
    local_20 = local_20 + 1;
    param_1 = local_1c;
  } while( true );
}



// --- FUN_008a7210 @ 008a7210 (312 bytes) ---

void __fastcall FUN_008a7210(int param_1)

{
  undefined4 ***pppuVar1;
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11b49;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0xb1) = 0;
  *(undefined1 *)(param_1 + 0xb2) = 0;
  *(undefined1 *)(param_1 + 0xb3) = 1;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  *(undefined1 *)(param_1 + 0xb5) = 0;
  *(undefined2 *)(param_1 + 0xb8) = 0;
  *(undefined2 *)(param_1 + 0xba) = 0;
  *(undefined2 *)(param_1 + 0xbc) = 0xffff;
  FUN_008a3b70();
  FUN_008a6880();
  FUN_008a2d80();
  FUN_008a39b0();
  FUN_008a3a80();
  if (*(int *)(param_1 + 0x10c) != 0) {
    FUN_006d1940(*(int *)(param_1 + 0x10c));
    FUN_009c39f0(0xffffffff,0xffffff,0);
  }
  if (*(int *)(param_1 + 0x108) != 0) {
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    FUN_005000d0(&DAT_00c4f132);
    pppuVar1 = (undefined4 ***)local_28[0];
    if (local_14 < 0x10) {
      pppuVar1 = local_28;
    }
    (**(code **)(**(int **)(param_1 + 0x108) + 0x48))(pppuVar1,DAT_00d44290,1);
    local_8 = 0xffffffff;
    if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_28[0]);
    }
    local_14 = 0xf;
    local_18 = 0;
    local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  }
  FUN_008a32e0(0);
  FUN_008a33c0(1,0xffffffff);
  ExceptionList = local_10;
  return;
}



// --- FUN_008a7350 @ 008a7350 (1858 bytes) ---

/* WARNING: Removing unreachable block (ram,0x008a79c2) */
/* WARNING: Removing unreachable block (ram,0x008a75cb) */
/* WARNING: Removing unreachable block (ram,0x008a7541) */
/* WARNING: Removing unreachable block (ram,0x008a76ae) */
/* WARNING: Removing unreachable block (ram,0x008a746f) */
/* WARNING: Removing unreachable block (ram,0x008a78b4) */

undefined4 __thiscall FUN_008a7350(int *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c11b8b;
  local_10 = ExceptionList;
  iVar3 = *param_2;
  if (iVar3 < 0x1ab) {
    if (iVar3 == 0x1aa) {
      if (*(short *)(param_2[1] + 0x10) == 6) {
        ExceptionList = &local_10;
        FUN_008a7210();
        ExceptionList = local_10;
        return 1;
      }
      if (*(short *)(param_2[1] + 0x10) != 7) {
        return 1;
      }
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d76b9c + 0x10))();
      ExceptionList = local_10;
      return 1;
    }
    if (0x29 < iVar3) {
      if (iVar3 != 0x13d) {
        return 1;
      }
      iVar3 = param_2[1];
      ExceptionList = &local_10;
      param_1[0x29] = *(int *)(iVar3 + 0x10);
      if (*(uint *)(iVar3 + 0x2c) < 0x10) {
        iVar4 = iVar3 + 0x18;
      }
      else {
        iVar4 = *(int *)(iVar3 + 0x18);
      }
      param_1[0x2a] = iVar4;
      *(undefined2 *)(param_1 + 0x2b) = *(undefined2 *)(iVar3 + 0x30);
      *(undefined2 *)((int)param_1 + 0xae) = *(undefined2 *)(iVar3 + 0x32);
      FUN_00604210();
      cVar1 = FUN_0067e760();
      if (cVar1 != '\0') {
        FUN_00409840(&DAT_00c4f132);
        FUN_00639520(3);
        ExceptionList = local_10;
        return 1;
      }
      FUN_008a4960();
      ExceptionList = local_10;
      return 1;
    }
    if (iVar3 == 0x29) {
      ExceptionList = &local_10;
      FUN_008a51a0();
      FUN_008a6880();
      FUN_008a40a0();
      if (*(char *)((int)param_1 + 0xb2) == '\0') {
        cVar1 = FUN_008a38f0();
        if (cVar1 == '\0') {
          if (param_1[0x42] == 0) {
            ExceptionList = local_10;
            return 1;
          }
          FUN_004096a0();
          local_8 = 4;
          FUN_005f96d0();
          FUN_005000d0();
          (**(code **)(*(int *)param_1[0x42] + 0x48))();
          ExceptionList = local_10;
          return 1;
        }
        if (param_1[0x42] == 0) {
          ExceptionList = local_10;
          return 1;
        }
        FUN_004096a0();
        local_8 = 3;
        FUN_008a3780();
        FUN_005f96d0();
        FUN_005000d0();
        (**(code **)(*(int *)param_1[0x42] + 0x48))();
        ExceptionList = local_10;
        return 1;
      }
      if (param_1[0x42] == 0) {
        ExceptionList = local_10;
        return 1;
      }
      FUN_004096a0();
      iVar3 = param_1[0x2f];
      local_8 = 5;
      if ((-1 < (short)iVar3) && (uVar2 = FUN_005f8e70(), (uint)(int)(short)iVar3 < uVar2)) {
        iVar3 = *DAT_00d7c4e4;
        FUN_008a1dd0();
        iVar3 = (**(code **)(iVar3 + 0x148))();
        if (iVar3 != 0) {
          FUN_005000d0();
          (**(code **)(*(int *)param_1[0x42] + 0x48))();
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    else {
      if (iVar3 == 0x26) {
        ExceptionList = &local_10;
        FUN_008a4940();
        FUN_008a6880();
        FUN_008a40a0();
        if (param_1[0x42] == 0) {
          ExceptionList = local_10;
          return 1;
        }
        FUN_004096a0();
        local_8 = 6;
        FUN_005f96d0();
        FUN_005000d0();
        (**(code **)(*(int *)param_1[0x42] + 0x48))();
        ExceptionList = local_10;
        return 1;
      }
      if (iVar3 != 0x28) {
        return 1;
      }
      ExceptionList = &local_10;
      FUN_00409840();
      local_8 = 2;
      FUN_00409770();
      FUN_008a40c0();
    }
  }
  else {
    if (0x3e9 < iVar3) {
      if (iVar3 == 0x3ea) {
        ExceptionList = &local_10;
        (**(code **)(*DAT_00d76b9c + 0x10))();
        (**(code **)(*DAT_00d76b9c + 0x10))();
        (**(code **)(*param_1 + 0x5c))();
        piVar5 = (int *)FUN_006bc060();
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x5c))();
        }
        if (param_1[0x43] == 0) {
          ExceptionList = local_10;
          return 1;
        }
        FUN_008a2d00();
        ExceptionList = local_10;
        return 1;
      }
      if (iVar3 != 0x3ed) {
        return 1;
      }
      ExceptionList = &local_10;
      cVar1 = FUN_009bf150();
      if (cVar1 == '\0') {
        (**(code **)(*DAT_00d76b9c + 0x10))();
        ExceptionList = local_10;
        return 1;
      }
      (**(code **)(*DAT_00d76b9c + 0x10))();
      ExceptionList = local_10;
      return 1;
    }
    if (iVar3 != 0x3e9) {
      switch(iVar3 + -0x1ab) {
      case 0:
        ExceptionList = &local_10;
        FUN_008a5330();
        ExceptionList = local_10;
        return 1;
      case 1:
        ExceptionList = &local_10;
        FUN_0062b5e0();
        FUN_008a5f30();
        ExceptionList = local_10;
        return 1;
      case 2:
        ExceptionList = &local_10;
        FUN_008a31b0();
        ExceptionList = local_10;
        return 1;
      case 3:
        ExceptionList = &local_10;
        FUN_008a5d80();
        ExceptionList = local_10;
        return 1;
      case 4:
        goto switchD_008a77a9_caseD_4;
      default:
        return 1;
      }
    }
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x5c))();
    FUN_008a6880();
    FUN_008a2d80();
    FUN_008a39b0();
    FUN_008a3a80();
    if (param_1[0x42] != 0) {
      FUN_004096a0();
      local_8 = 0;
      FUN_005000d0();
      (**(code **)(*(int *)param_1[0x42] + 0x48))();
      local_8 = 0xffffffff;
    }
    FUN_008a2cc0();
    if (*(char *)((int)param_1 + 0xb2) == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    (**(code **)(*DAT_00d76b9c + 0x10))();
    if (param_1[0x42] == 0) {
      ExceptionList = local_10;
      return 1;
    }
    FUN_004096a0();
    iVar3 = param_1[0x2f];
    local_8 = 1;
    if ((-1 < (short)iVar3) && (uVar2 = FUN_005f8e70(), (uint)(int)(short)iVar3 < uVar2)) {
      iVar3 = *DAT_00d7c4e4;
      FUN_008a1dd0();
      iVar3 = (**(code **)(iVar3 + 0x148))();
      if (iVar3 != 0) {
        FUN_005000d0();
        (**(code **)(*(int *)param_1[0x42] + 0x48))();
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
switchD_008a77a9_caseD_4:
  if (DAT_00d7754c == (int *)0x0) {
    return 1;
  }
  ExceptionList = &local_10;
  FUN_008a3e00();
  (**(code **)(*DAT_00d7754c + 0xa4))();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_008a7ae0 @ 008a7ae0 (41 bytes) ---

void __thiscall FUN_008a7ae0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_008a7b10 @ 008a7b10 (41 bytes) ---

void __thiscall FUN_008a7b10(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  return;
}



// --- FUN_008a7b40 @ 008a7b40 (87 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008a7b40(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  iVar1 = FUN_004dcc30();
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)(param_1 + 0x3c) = iVar1;
  *(undefined4 *)(param_1 + 0x2c) = _DAT_00d71370;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = _DAT_00d71370;
  FUN_008a2ac0((float)iVar1);
  return;
}



// --- FUN_008a7ba0 @ 008a7ba0 (46 bytes) ---

undefined4 * __thiscall FUN_008a7ba0(undefined4 *param_1,byte param_2)

{
  *param_1 = CRainbowRoadDlg::vftable;
  DAT_00d7754c = 0;
  FUN_009ce120();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008a7be0 @ 008a7be0 (424 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_008a7be0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c11861;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  param_1[8] = 0x3f800000;
  param_1[9] = 0;
  param_1[1] = param_2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = 0;
  uVar3 = _DAT_00c4a120;
  param_1[2] = param_3;
  param_1[0xc] = uVar3;
  param_1[3] = param_5;
  param_1[4] = param_4;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 1;
  uVar3 = _DAT_00c8bdb4;
  *(undefined1 *)(param_1 + 0x10) = 1;
  param_1[0xe] = uVar3;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  local_8 = 2;
  piVar4 = (int *)FUN_009f3360(param_1[1],param_1[2] * param_1[3],1);
  piVar6 = (int *)param_1[0x11];
  if (piVar6 != piVar4) {
    if (piVar6 != (int *)0x0) {
      LOCK();
      iVar1 = piVar6[1] + -1;
      piVar6[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    param_1[0x11] = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  if ((**(int **)(param_1[0x11] + 0x24) == 0) ||
     (piVar6 = *(int **)(**(int **)(param_1[0x11] + 0x24) + 8), piVar6 == (int *)0x0)) {
    piVar6 = (int *)0x0;
  }
  else {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00d6fb84) {
        bVar2 = 1;
        goto LAB_008a7ce4;
      }
    }
    bVar2 = 0;
LAB_008a7ce4:
    piVar6 = (int *)(-(uint)bVar2 & (uint)piVar6);
  }
  piVar4 = (int *)param_1[0x12];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_1[0x12] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  piVar6 = *(int **)(param_1[0x12] + 0x44);
  piVar4 = (int *)param_1[0x13];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = piVar4[1] + -1;
      piVar4[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_1[0x13] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      piVar6[1] = piVar6[1] + 1;
      UNLOCK();
    }
  }
  *(undefined1 *)(param_1[0x12] + 0x48) = 0;
  param_1[5] = param_1[4] * param_1[2] * param_1[1] * 4;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008a7d90 @ 008a7d90 (151 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_008a7d90(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (*(char *)(param_1 + 0x1c) == '\0') {
    FUN_008a7b40();
    return;
  }
  if (_DAT_00d71370 <= *(float *)(param_1 + 0x34)) {
    if ((*(float *)(param_1 + 0x2c) < _DAT_00d71370) &&
       (fVar1 = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x28),
       !NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0))) {
      *(float *)(param_1 + 0x24) = fVar1;
    }
    if (*(float *)(param_1 + 0x24) <= *(float *)(param_1 + 0x38)) {
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x38);
    }
    fVar2 = (float10)FUN_008a2ac0(*(undefined4 *)(param_1 + 0x20));
    if (((NAN(*(float *)(param_1 + 0x38)) || NAN(*(float *)(param_1 + 0x24))) !=
         (*(float *)(param_1 + 0x38) == *(float *)(param_1 + 0x24))) &&
       (fVar2 = fVar2 - (float10)*(int *)(param_1 + 0x3c),
       fVar2 < (float10)*(float *)(param_1 + 0x30) != (fVar2 == (float10)*(float *)(param_1 + 0x30))
       )) {
      FUN_008a7b40();
      return;
    }
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x24);
    return;
  }
  FUN_008a7b40();
  return;
}



// --- FUN_008a7e30 @ 008a7e30 (110 bytes) ---

void __thiscall FUN_008a7e30(int param_1,int *param_2,short *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)local_8[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)local_8[1];
    do {
      if (*(short *)(puVar2 + 3) < *param_3) {
        puVar3 = (undefined4 *)puVar2[2];
      }
      else {
        puVar3 = (undefined4 *)*puVar2;
        local_8 = puVar2;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar3 + 0x15) == '\0');
  }
  local_c = param_1;
  if ((local_8 == *(undefined4 **)(param_1 + 4)) || (*param_3 < *(short *)(local_8 + 3))) {
    local_14 = param_1;
    local_10 = *(undefined4 **)(param_1 + 4);
    piVar4 = &local_14;
  }
  else {
    piVar4 = &local_c;
  }
  iVar1 = piVar4[1];
  *param_2 = *piVar4;
  param_2[1] = iVar1;
  return;
}



// --- FUN_008a7ea0 @ 008a7ea0 (104 bytes) ---

undefined2 * __fastcall FUN_008a7ea0(undefined2 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1973b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x10) = 0xf;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  local_8 = 0;
  *param_1 = 0xffff;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_004096a0(&DAT_00c4f132,0);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0xffff;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_008a7f10 @ 008a7f10 (30 bytes) ---

undefined4 __thiscall FUN_008a7f10(undefined4 param_1,byte param_2)

{
  FUN_008a5fa0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_008a7f40 @ 008a7f40 (89 bytes) ---

byte __thiscall FUN_008a7f40(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),3000,0x3eec,"..\\LotteryGoSpecialWnd.cpp");
  bVar3 = FUN_006d36d0(*(undefined4 *)(param_1 + 4),0xbba,0x128,"..\\LotteryGoSpecialWnd.cpp");
  return bVar3 & bVar2 & 1;
}



// --- FUN_008a7fa0 @ 008a7fa0 (3 bytes) ---

void FUN_008a7fa0(void)

{
  return;
}



// --- FUN_008a7fb0 @ 008a7fb0 (37 bytes) ---

int FUN_008a7fb0(int param_1,undefined4 *param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(param_1 - 0xfa1U >> 8);
  if (param_1 - 0xfa1U < 6) {
    *param_2 = 2;
    return CONCAT31(uVar1,1);
  }
  return (uint)uVar1 << 8;
}




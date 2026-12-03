// === GrandFantasia.exe FULL DECOMPILE batch_0385.c (funcs 15361..15400 / 52225) ===

// --- FUN_007c3c70 @ 007c3c70 (258 bytes) ---

int * FUN_007c3c70(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined2 param_4,
                  short param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9
                  )

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08b38;
  local_10 = ExceptionList;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = *param_2;
    *(undefined4 *)(iVar1 + 0x10) = param_2[1];
    *(undefined4 *)(iVar1 + 0x14) = param_2[2];
    *(undefined4 *)(iVar1 + 0x18) = param_2[3];
    *(undefined4 *)(iVar1 + 8) = 0x2000001;
    *(int *)(iVar1 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar1 + 0x8c) = param_7;
    *(undefined2 *)(iVar1 + 0x88) = param_4;
    *(undefined4 *)(iVar1 + 0x94) = param_9;
    *(undefined4 *)(iVar1 + 0x90) = param_8;
    iVar2 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar1);
      piVar3[7] = param_6;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007c3d80 @ 007c3d80 (405 bytes) ---

undefined4 FUN_007c3d80(undefined4 param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_48 [4];
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  undefined1 local_38 [12];
  uint local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08b4a;
  local_10 = ExceptionList;
  local_18 = 0;
  ExceptionList = &local_10;
  iVar4 = FUN_00604210();
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8 = 0;
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x1434) == 0)) {
    FUN_006ae890(local_48);
    if (local_44 == 0) {
      ExceptionList = local_10;
      return param_1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  iVar5 = iVar4 + 0x142c;
  local_1c = **(int **)(iVar4 + 0x1430);
  local_20 = iVar5;
  local_18 = iVar5;
  while( true ) {
    iVar3 = local_1c;
    iVar4 = local_20;
    local_24 = *(int *)(iVar5 + 4);
    if ((local_20 == 0) || (local_20 != iVar5)) {
      FUN_004dd294();
    }
    if (iVar3 == local_24) break;
    if (iVar4 == 0) {
      FUN_004dd294();
    }
    if (iVar3 == *(int *)(iVar4 + 4)) {
      FUN_004dd294();
    }
    local_14 = (uint)*(ushort *)(iVar3 + 0xc);
    iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(local_14);
    if (iVar4 != 0) {
      uVar1 = *(ushort *)(iVar4 + 4);
      uVar6 = 0;
      while (((local_44 != 0 && (uVar6 < (uint)((int)(local_40 - local_44) >> 2))) &&
             (iVar4 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(undefined4 *)(local_44 + uVar6 * 4)),
             *(ushort *)(iVar4 + 4) <= uVar1))) {
        uVar6 = uVar6 + 1;
      }
      uVar2 = local_44;
      if (local_40 < local_44) {
        FUN_004dd294();
      }
      uVar6 = uVar2 + uVar6 * 4;
      local_2c = uVar2;
      if ((local_40 < uVar6) || (uVar6 < local_44)) {
        FUN_004dd294();
      }
      FUN_00746220(local_38,local_48,uVar6,&local_14);
      iVar5 = local_18;
    }
    FUN_00b36cd0();
  }
  FUN_006ae890(local_48);
  if (local_44 == 0) {
    ExceptionList = local_10;
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44);
}



// --- FUN_007c3f20 @ 007c3f20 (1389 bytes) ---

undefined4 FUN_007c3f20(undefined4 param_1,undefined2 param_2,short param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *******pppppppuVar6;
  undefined1 local_114 [28];
  int local_f8 [21];
  undefined1 local_a4 [48];
  int local_74 [15];
  undefined4 ******local_38 [4];
  undefined4 local_28;
  uint local_24;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08b6f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00604210();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x1434) == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(param_2);
  FUN_006825b0(&local_18,&param_2);
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_74[0xd] = *(int *)(iVar1 + 0x1430);
  if ((local_18 == 0) || (local_18 != iVar1 + 0x142cU)) {
    FUN_004dd294();
  }
  if (local_14 == local_74[0xd]) {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ******)((uint)local_38[0] & 0xffffff00);
  local_8 = 0;
  local_f8[0] = 0x2bb5;
  local_f8[1] = 0x2bbb;
  local_f8[2] = 0x2bbc;
  local_f8[3] = 0x2bbd;
  local_f8[4] = 0x2bbe;
  local_f8[5] = 0x2bbf;
  local_f8[6] = 0x2bc0;
  local_f8[7] = 0x2bc1;
  local_f8[8] = 0x2bc4;
  local_f8[9] = 0x2bc5;
  local_f8[10] = 0x2bc6;
  local_f8[0xb] = 0x2bc7;
  local_f8[0xc] = 0x2bc8;
  local_f8[0xd] = 0x2bc9;
  local_f8[0xe] = 0x2bca;
  local_f8[0xf] = 0x2bd5;
  local_f8[0x10] = 0x2bd6;
  local_f8[0x11] = 0x2cb5;
  local_f8[0x12] = 0x2d02;
  local_f8[0x13] = 0x2d9e;
  local_f8[0x14] = 0x2da0;
  _memset(local_a4,0,0x30);
  local_74[0xb] = 0x2bc2;
  local_74[0xc] = 0x2bc3;
  local_74[0xd] = 0x2cc2;
  local_74[6] = 0x4379;
  local_74[7] = 0x26ba;
  local_74[8] = 0x26bb;
  local_74[9] = 0;
  local_74[10] = 0;
  local_74[0] = 0x2cfc;
  local_74[1] = 0x2cfd;
  local_74[2] = 0x2cfe;
  local_74[3] = 0x2cff;
  local_74[4] = 0x2d00;
  local_74[5] = 0x2d01;
  FUN_00682aa0(iVar2 + 0xc0);
  iVar2 = (int)param_3;
  iVar1 = *DAT_00d7c4e4;
  local_8._0_1_ = 1;
  piVar3 = (int *)FUN_006821f0(iVar2);
  uVar4 = (**(code **)(iVar1 + 0x38))(local_f8[*piVar3]);
  FUN_004095b0(uVar4,0,0xffffffff);
  puVar5 = (undefined4 *)FUN_006821f0(iVar2);
  switch(*puVar5) {
  case 0:
  case 1:
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_006821f0(iVar2);
    iVar1 = (**(code **)(iVar1 + 0x10))(*(undefined4 *)(iVar2 + 4));
    if (iVar1 == 0) break;
    if (*(uint *)(iVar1 + 0x3c) < 0x10) {
      iVar1 = iVar1 + 0x28;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x28);
    }
    goto LAB_007c4423;
  case 2:
  case 5:
  case 6:
    goto switchD_007c4160_caseD_2;
  case 3:
  case 4:
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_006821f0(iVar2);
    iVar1 = (**(code **)(iVar1 + 0xa0))(*(undefined4 *)(iVar2 + 4));
    if (iVar1 != 0) {
      FUN_004095b0(iVar1 + 4,0,0xffffffff);
    }
    break;
  case 7:
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_006821f0(iVar2);
    uVar4 = (**(code **)(iVar1 + 0x38))(local_74[*(int *)(iVar2 + 4) + 10]);
    FUN_004095b0(uVar4,0,0xffffffff);
    break;
  case 8:
  case 0xb:
  case 0xc:
  case 0xd:
    iVar1 = FUN_006821f0(iVar2);
    FUN_004ff500(param_1,&DAT_00c9e334,*(undefined4 *)(iVar1 + 4));
    goto switchD_007c4160_caseD_2;
  case 9:
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_006821f0(iVar2);
    iVar1 = (**(code **)(iVar1 + 0x4c))(*(undefined4 *)(iVar2 + 4));
    if (iVar1 != 0) {
      uVar4 = FUN_007ba140(local_114);
      local_8._0_1_ = 2;
      FUN_004095b0(uVar4,0,0xffffffff);
      local_8._0_1_ = 1;
      FUN_006703d0();
    }
    break;
  case 10:
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_006821f0(iVar2);
    iVar1 = (**(code **)(iVar1 + 0x34))(*(undefined4 *)(iVar2 + 4));
    if (iVar1 != 0) {
      FUN_004095b0(iVar1 + 0x44,0,0xffffffff);
    }
    break;
  case 0xe:
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_006821f0(iVar2);
    iVar2 = local_74[*(int *)(iVar2 + 4) + 5];
    goto LAB_007c42d7;
  case 0xf:
  case 0x10:
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_006821f0(iVar2);
    iVar1 = (**(code **)(iVar1 + 0x18))(*(undefined4 *)(iVar2 + 4));
    if (iVar1 != 0) {
      FUN_004095b0(iVar1 + 0x88,0,0xffffffff);
    }
    break;
  case 0x11:
    iVar1 = FUN_006821f0(iVar2);
    uVar4 = *(undefined4 *)(iVar1 + 4);
    goto LAB_007c4416;
  case 0x12:
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_006821f0(iVar2);
    iVar2 = local_74[*(int *)(iVar2 + 4)];
LAB_007c42d7:
    uVar4 = (**(code **)(iVar1 + 0x38))(iVar2);
    FUN_004095b0(uVar4,0,0xffffffff);
    break;
  case 0x13:
    iVar1 = FUN_006821f0(iVar2);
    if (*(int *)(iVar1 + 4) == 0) {
      iVar1 = FUN_006821f0(iVar2);
      uVar4 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar1 + 8));
      FUN_005000d0(uVar4);
      iVar1 = *DAT_00d7c4e4;
      piVar3 = (int *)FUN_006821f0(iVar2);
      uVar4 = (**(code **)(iVar1 + 0x38))(local_f8[*piVar3] + 1);
      FUN_00500040(uVar4);
    }
    else {
      iVar1 = FUN_006821f0(iVar2);
      uVar4 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar1 + 4));
      FUN_005000d0(uVar4);
      iVar1 = *DAT_00d7c4e4;
      piVar3 = (int *)FUN_006821f0(iVar2);
      uVar4 = (**(code **)(iVar1 + 0x38))(local_f8[*piVar3]);
      FUN_00500040(uVar4);
    }
    break;
  case 0x14:
    iVar1 = FUN_006821f0(iVar2);
    uVar4 = *(undefined4 *)(iVar1 + 4);
LAB_007c4416:
    iVar1 = FUN_004fea80(&DAT_00c89c54,uVar4);
LAB_007c4423:
    FUN_005000d0(iVar1);
  }
  pppppppuVar6 = (undefined4 *******)local_38[0];
  if (local_24 < 0x10) {
    pppppppuVar6 = local_38;
  }
  FUN_004ff500(param_1,pppppppuVar6);
switchD_007c4160_caseD_2:
  FUN_006b4ab0();
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007c44f0 @ 007c44f0 (531 bytes) ---

undefined4 FUN_007c44f0(undefined4 param_1,undefined2 param_2,short param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char local_128;
  undefined1 local_127 [271];
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08b81;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x1434) == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(param_2);
  FUN_006825b0(&local_18,&param_2);
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar1 = *(int *)(iVar2 + 0x1430);
  if ((local_18 == 0) || (local_18 != iVar2 + 0x142cU)) {
    FUN_004dd294();
  }
  if (local_14 == iVar1) {
    ExceptionList = local_10;
    return 0;
  }
  local_128 = '\0';
  _memset(local_127,0,0xff);
  FUN_00682aa0(iVar3 + 0xc0);
  iVar2 = (int)param_3;
  local_8 = 0;
  puVar4 = (undefined4 *)FUN_006821f0(iVar2);
  switch(*puVar4) {
  case 0:
  case 0x11:
    iVar3 = iVar2;
    FUN_0087bd80(iVar2);
    puVar4 = (undefined4 *)FUN_0060f2f0(iVar3);
    iVar2 = FUN_006821f0(iVar2);
    uVar5 = *(undefined4 *)(iVar2 + 8);
    uVar6 = *puVar4;
    goto LAB_007c46af;
  case 1:
  case 3:
  case 4:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x12:
    FUN_0087bd80(iVar2);
    puVar4 = (undefined4 *)FUN_0060f2f0(iVar2);
    _sprintf_s(&local_128,0x100,"%lu/1",*puVar4);
    goto switchD_007c45d0_default;
  case 2:
  case 5:
  case 6:
  case 0x14:
LAB_007c4649:
    iVar3 = iVar2;
    FUN_0087bd80(iVar2);
    puVar4 = (undefined4 *)FUN_0060f2f0(iVar3);
    iVar2 = FUN_006821f0(iVar2);
    uVar5 = *(undefined4 *)(iVar2 + 4);
    break;
  case 0x13:
    iVar3 = FUN_006821f0(iVar2);
    if (*(int *)(iVar3 + 4) != 0) goto LAB_007c4649;
    iVar3 = iVar2;
    FUN_0087bd80(iVar2);
    puVar4 = (undefined4 *)FUN_0060f2f0(iVar3);
    iVar2 = FUN_006821f0(iVar2);
    uVar5 = *(undefined4 *)(iVar2 + 8);
    break;
  default:
    goto switchD_007c45d0_default;
  }
  uVar6 = *puVar4;
LAB_007c46af:
  _sprintf_s(&local_128,0x100,"%lu/%lu",uVar6,uVar5);
switchD_007c45d0_default:
  FUN_005000d0(&local_128);
  FUN_006b4ab0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007c4730 @ 007c4730 (1792 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007c4730(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 ***pppuVar7;
  int iVar8;
  int iVar9;
  undefined1 local_128 [8];
  undefined1 local_120 [4];
  int local_11c;
  int local_118;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  undefined1 local_c8 [4];
  uint local_c4;
  uint local_b4;
  uint local_b0;
  undefined1 local_ac [4];
  uint local_a8;
  undefined4 local_98;
  uint local_94;
  undefined1 local_90 [4];
  undefined4 **local_8c [4];
  undefined4 local_7c;
  uint local_78;
  undefined1 local_74 [4];
  undefined4 **local_70 [4];
  undefined4 local_60;
  uint local_5c;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08bed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  local_3c = iVar3;
  (**(code **)(**(int **)(param_1 + 0xac) + 0x38))(0);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x1434) != 0)) {
    FUN_007c3420(0);
    FUN_007c3d80(local_120);
    local_28 = 0;
    local_5c = 0xf;
    local_60 = 0;
    local_70[0] = (undefined4 **)((uint)local_70[0] & 0xffffff00);
    local_78 = 0xf;
    local_7c = 0;
    local_8c[0] = (undefined4 **)((uint)local_8c[0] & 0xffffff00);
    local_8 = 2;
    local_38 = 0;
    for (local_34 = 0;
        (iVar3 = local_3c, local_11c != 0 && (local_34 < (uint)(local_118 - local_11c >> 2)));
        local_34 = local_34 + 1) {
      local_14 = (int *)(uint)*(ushort *)(local_11c + local_34 * 4);
      iVar8 = local_3c + 0x142c;
      piVar4 = (int *)FUN_006825b0(local_128,&local_14);
      local_1c = *piVar4;
      local_10c = *(int *)(iVar3 + 0x1430);
      iVar3 = piVar4[1];
      if ((local_1c == 0) || (local_1c != iVar8)) {
        FUN_004dd294();
      }
      if (iVar3 != local_10c) {
        iVar5 = FUN_0060aa80();
        iVar8 = local_1c;
        if (*(char *)(iVar5 + 0x249) != '\0') {
          if (local_1c == 0) {
            FUN_004dd294();
          }
          if (iVar3 == *(int *)(iVar8 + 4)) {
            FUN_004dd294();
          }
          cVar2 = FUN_00680470(*(undefined2 *)(iVar3 + 0xc),0xffffffff);
          if (cVar2 != '\0') goto LAB_007c4d91;
        }
        local_14 = DAT_00d7c4e4;
        if (iVar8 == 0) {
          FUN_004dd294();
        }
        if (iVar3 == *(int *)(iVar8 + 4)) {
          FUN_004dd294();
        }
        iVar8 = (**(code **)(*local_14 + 0xcc))(*(undefined2 *)(iVar3 + 0xc));
        if (iVar8 != 0) {
          iVar8 = *(int *)(*(int *)(param_1 + 0xb8) + 8);
          local_d4 = *(int *)(iVar8 + 0x10) + 8 + local_38;
          local_d8 = *(int *)(iVar8 + 0xc) + 4;
          local_d0 = (*(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0xc)) + local_d8;
          local_cc = local_d4 + 0x2c;
          local_30 = 0;
          local_2c = 0;
          local_94 = 0xf;
          local_98 = 0;
          local_a8 = local_a8 & 0xffffff00;
          FUN_004096a0("uiobj01.dds",0xb);
          iVar8 = *(int *)(*(int *)(param_1 + 0xb8) + 8);
          local_14 = (int *)(*(int *)(iVar8 + 0x14) - *(int *)(iVar8 + 0xc));
          local_8._0_1_ = 3;
          uVar6 = FUN_009d7950(0,_DAT_00c9e364,(float)(int)local_14,_DAT_00c93cf4);
          local_8 = CONCAT31(local_8._1_3_,4);
          if (iVar3 == *(int *)(local_1c + 4)) {
            FUN_004dd294();
          }
          if (iVar3 == *(int *)(local_1c + 4)) {
            FUN_004dd294();
          }
          piVar4 = (int *)FUN_007c3850(param_1,&local_d8,local_ac,uVar6,
                                       *(ushort *)(iVar3 + 0xc) + 10000,*(undefined2 *)(iVar3 + 0xc)
                                       ,0x10);
          local_8._0_1_ = 3;
          local_24 = piVar4;
          FUN_009d79a0();
          local_8 = CONCAT31(local_8._1_3_,2);
          if (0xf < local_94) {
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(local_a8);
          }
          local_94 = 0xf;
          local_98 = 0;
          local_a8 = local_a8 & 0xffffff00;
          if (piVar4 != (int *)0x0) {
            local_30 = *(int *)(piVar4[2] + 0xc);
            local_2c = *(int *)(piVar4[2] + 0x10);
            FUN_009c0d50(piVar4,0);
          }
          local_14 = DAT_00d7c4e4;
          if (iVar3 == *(int *)(local_1c + 4)) {
            FUN_004dd294();
          }
          local_14 = (int *)(**(code **)(*local_14 + 0xcc))(*(undefined2 *)(iVar3 + 0xc));
          if (local_14 != (int *)0x0) {
            if ((uint)local_14[8] < 0x10) {
              piVar4 = local_14 + 3;
            }
            else {
              piVar4 = (int *)local_14[3];
            }
            uVar6 = FUN_004fea80("%s.dds",piVar4);
            FUN_00409840(uVar6);
            local_8._0_1_ = 5;
            local_20 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
            local_8 = CONCAT31(local_8._1_3_,6);
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            local_104 = local_2c + 6;
            local_fc = local_2c + 0x26;
            local_108 = local_30 + 6;
            local_100 = local_30 + 0x26;
            local_20 = FUN_007c3a80(param_1,&local_108,local_58,local_20,
                                    *(ushort *)(iVar3 + 0xc) + 11000,*(undefined2 *)(iVar3 + 0xc),
                                    0x10);
            local_8._0_1_ = 5;
            FUN_009d79a0();
            local_8._0_1_ = 2;
            if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_54);
            }
            local_40 = 0xf;
            local_44 = 0;
            local_54 = local_54 & 0xffffff00;
            if (local_20 != 0) {
              FUN_009c0d50(local_20,0);
            }
            local_b0 = 0xf;
            local_b4 = 0;
            local_c4 = local_c4 & 0xffffff00;
            FUN_004095b0(local_14 + 0xb,0,0xffffffff);
            local_8._0_1_ = 7;
            uVar1 = (undefined1)local_8;
            local_8._0_1_ = 7;
            if (0x16 < local_b4) {
              uVar6 = FUN_00409840(&DAT_00c5747c);
              local_8._0_1_ = 8;
              FUN_004ff130(local_c8,uVar6,0x16);
              local_8._0_1_ = 7;
              FUN_006703d0();
              uVar1 = (undefined1)local_8;
            }
            local_8._0_1_ = uVar1;
            iVar8 = local_1c;
            if ((iVar3 == *(int *)(local_1c + 4)) && (FUN_004dd294(), iVar3 == *(int *)(iVar8 + 4)))
            {
              FUN_004dd294();
            }
            iVar8 = local_30;
            local_f4 = local_2c + 5;
            local_ec = local_2c + 0x15;
            iVar9 = local_30 + 0x2d;
            local_f0 = local_30 + 0xbe;
            local_f8 = iVar9;
            iVar5 = FUN_007c3c70(param_1,&local_f8,local_c8,1,*(short *)(iVar3 + 0xc) + 12000,
                                 *(undefined2 *)(iVar3 + 0xc),0xffffff,1,0);
            if (iVar5 != 0) {
              FUN_009c0d50(iVar5,0);
            }
            uVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bcc);
            FUN_004095b0(uVar6,0,0xffffffff);
            FUN_007c3bf0(local_14,local_90);
            pppuVar7 = (undefined4 ***)local_8c[0];
            if (local_78 < 0x10) {
              pppuVar7 = local_8c;
            }
            FUN_004ff500(local_74,&DAT_00c4f13c,pppuVar7);
            pppuVar7 = (undefined4 ***)local_70[0];
            if (local_5c < 0x10) {
              pppuVar7 = local_70;
            }
            FUN_00409840(pppuVar7);
            local_8 = CONCAT31(local_8._1_3_,9);
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            if (iVar3 == *(int *)(local_1c + 4)) {
              FUN_004dd294();
            }
            local_e4 = local_2c + 0x17;
            local_dc = local_2c + 0x27;
            local_e0 = iVar8 + 0xbe;
            local_e8 = iVar9;
            iVar3 = FUN_007c3c70(param_1,&local_e8,local_58,1,*(short *)(iVar3 + 0xc) + 13000,
                                 *(undefined2 *)(iVar3 + 0xc),0xffffff,1,0);
            local_8._0_1_ = 7;
            if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_54);
            }
            local_40 = 0xf;
            local_44 = 0;
            local_54 = local_54 & 0xffffff00;
            if (iVar3 != 0) {
              FUN_009c0d50(iVar3,0);
            }
            local_8 = CONCAT31(local_8._1_3_,2);
            piVar4 = local_24;
            if (0xf < local_b0) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_c4);
            }
          }
          (**(code **)(*piVar4 + 0x38))(0);
          local_28 = local_28 + 1;
          local_38 = local_38 + 0x2c;
        }
      }
LAB_007c4d91:
    }
    if (local_28 == 0) {
      uVar6 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xb8);
      if ((*(int *)(iVar3 + 0x30) == 0) ||
         (*(int *)(iVar3 + 0x34) - *(int *)(iVar3 + 0x30) >> 2 == 0)) {
        FUN_004dd294();
      }
      uVar6 = *(undefined4 *)(**(int **)(iVar3 + 0x30) + 0x1c);
    }
    *(undefined4 *)(param_1 + 0xe0) = uVar6;
    *(int *)(param_1 + 0xbc) = local_28 * 0x2c;
    if (0xf < local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_8c[0]);
    }
    local_78 = 0xf;
    local_7c = 0;
    local_8c[0] = (undefined4 **)((uint)local_8c[0] & 0xffffff00);
    if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_70[0]);
    }
    local_5c = 0xf;
    local_60 = 0;
    local_70[0] = (undefined4 **)((uint)local_70[0] & 0xffffff00);
    if (local_11c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_11c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007c4e50 @ 007c4e50 (1056 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007c4e50(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 ****ppppuVar4;
  int extraout_EDX;
  uint uVar5;
  undefined8 uVar6;
  int local_bc;
  int local_b8;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  undefined1 local_90 [4];
  uint local_8c;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  undefined1 local_54 [4];
  undefined4 ***local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  undefined4 ***local_34 [4];
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  char local_15;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c08c55;
  local_10 = ExceptionList;
  local_14 = 0;
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 ***)((uint)local_50[0] & 0xffffff00);
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(undefined4 *)(param_1 + 0xe0));
  if (iVar1 == 0) {
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
  }
  else {
    FUN_00682aa0(iVar1 + 0xc0);
    local_8._0_1_ = 2;
    local_1c = 0;
    while (local_bc != 0) {
      if ((uint)((local_b8 - local_bc) / 0xc) <= local_1c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_bc);
      }
      uVar5 = local_1c & 0xffff;
      FUN_007c3f20(local_54,*(undefined2 *)(param_1 + 0xe0),uVar5);
      FUN_007c44f0(local_38,*(undefined2 *)(param_1 + 0xe0),uVar5);
      ppppuVar4 = (undefined4 ****)local_50[0];
      if (local_3c < 0x10) {
        ppppuVar4 = local_50;
      }
      uVar2 = FUN_009f6dc0(1,ppppuVar4);
      uVar6 = FUN_009f32a0(uVar2);
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      local_64 = *param_2 + iVar3;
      local_5c = local_64 + 0xc;
      local_60 = iVar3 / 2 + param_2[1];
      local_58 = local_60 + 0xc;
      local_15 = FUN_00680470(*(undefined2 *)(param_1 + 0xe0),0xffffffff);
      iVar1 = **(int **)(param_1 + 0xac);
      uVar2 = FUN_00680470(*(undefined2 *)(param_1 + 0xe0),0xffffffff);
      (**(code **)(iVar1 + 0x38))(uVar2);
      if (local_15 == '\0') {
        uVar2 = FUN_009d7950(_DAT_00c9e348,_DAT_00c9e354,_DAT_00c9e34c,_DAT_00c9e350);
        local_14 = local_14 | 2;
        local_8 = 4;
      }
      else {
        uVar2 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
        local_14 = local_14 | 1;
        local_8 = CONCAT31(local_8._1_3_,3);
      }
      local_78 = 0xf;
      local_7c = 0;
      local_8c = local_8c & 0xffffff00;
      FUN_004096a0("main.dds",8);
      local_8 = 5;
      iVar1 = FUN_007c3850(param_1,&local_64,local_90,uVar2,17000,0,0x10);
      if (0xf < local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_8c);
      }
      local_78 = 0xf;
      local_7c = 0;
      local_8c = local_8c & 0xffffff00;
      local_8 = 3;
      if ((local_14 & 2) != 0) {
        local_14 = local_14 & 0xfffffffd;
        FUN_009d79a0();
      }
      local_8._0_1_ = 2;
      local_8._1_3_ = 0;
      if ((local_14 & 1) != 0) {
        local_14 = local_14 & 0xfffffffe;
        FUN_009d79a0();
      }
      if (iVar1 != 0) {
        FUN_009c0d50(iVar1,0);
        local_9c = *(int *)(*(int *)(iVar1 + 8) + 0x10);
        local_a0 = *(int *)(*(int *)(iVar1 + 8) + 0x14) + 2;
        local_98 = (int)uVar6 + local_a0;
        local_94 = iVar3 + local_9c;
        iVar3 = FUN_007c3c70(param_1,&local_a0,local_54,1,0x4269,0xffffffff,0xffffff,1,0);
        if (iVar3 != 0) {
          FUN_009c0d50(iVar3,0);
        }
        ppppuVar4 = (undefined4 ****)local_34[0];
        if (local_20 < 0x10) {
          ppppuVar4 = local_34;
        }
        uVar2 = FUN_009f6dc0(1,ppppuVar4);
        FUN_009f32a0(uVar2);
        iVar1 = *(int *)(*(int *)(iVar1 + 8) + 0x10);
        local_6c = *(int *)(*(int *)(*(int *)(param_1 + 0xd0) + 8) + 0x14) + -0xc;
        local_70 = iVar1;
        local_74 = FUN_004dcc30();
        local_68 = extraout_EDX + iVar1;
        iVar1 = FUN_007c3c70(param_1,&local_74,local_38,1,0x426a,0xffffffff,0xffffff,1,0);
        if (iVar1 != 0) {
          FUN_009c0d50(iVar1,0);
        }
        param_2[1] = local_58;
      }
      local_1c = local_1c + 1;
    }
    if (0xf < local_20) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_34[0]);
    }
  }
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (undefined4 ***)((uint)local_34[0] & 0xffffff00);
  if (local_3c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_50[0]);
}



// --- FUN_007c5280 @ 007c5280 (91 bytes) ---

void FUN_007c5280(int param_1)

{
  int iVar1;
  undefined4 *local_10;
  int local_c;
  
  FUN_00682aa0(param_1 + 0xc0);
  if ((local_10 == (undefined4 *)0x0) ||
     (iVar1 = local_c - (int)local_10 >> 0x1f, (local_c - (int)local_10) / 0xc + iVar1 == iVar1)) {
    FUN_004dd294();
  }
  switch(*local_10) {
  case 0:
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
  case 0xe:
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_10);
}



// --- FUN_007c5300 @ 007c5300 (347 bytes) ---

void __fastcall FUN_007c5300(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *local_30;
  int local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08c67;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(undefined4 *)(param_1 + 0xe0));
  if (iVar1 == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_00682aa0(iVar1 + 0xc0);
  local_8 = 0;
  if ((local_30 == (undefined4 *)0x0) ||
     (iVar1 = local_2c - (int)local_30 >> 0x1f, (local_2c - (int)local_30) / 0xc + iVar1 == iVar1))
  {
    FUN_004dd294();
  }
  switch(*local_30) {
  case 0:
  case 1:
    iVar1 = FUN_006821f0(0);
    local_20 = *(undefined4 *)(iVar1 + 4);
    puVar4 = &local_24;
    local_24 = 0xdb;
    uVar3 = 0x11;
    break;
  default:
    goto switchD_007c5386_caseD_2;
  case 3:
  case 4:
    iVar1 = *DAT_00d7c4e4;
    iVar2 = FUN_006821f0(0);
    iVar1 = (**(code **)(iVar1 + 0xa0))(*(undefined4 *)(iVar2 + 4));
    if (iVar1 != 0) {
      FUN_00636f40(*(undefined2 *)(iVar1 + 0x20),1);
    }
    goto switchD_007c5386_caseD_2;
  case 5:
  case 6:
    puVar4 = &local_14;
    local_14 = 0x3e9;
    uVar3 = 0x2b;
    break;
  case 0xe:
    iVar1 = FUN_006821f0(0);
    if (*(int *)(iVar1 + 4) != 1) {
      if (*(int *)(iVar1 + 4) - 2U < 2) {
        local_18 = 0x3e9;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x2b,&local_18);
      }
      goto switchD_007c5386_caseD_2;
    }
    puVar4 = &local_1c;
    local_1c = 0x3ed;
    uVar3 = 0x7a;
  }
  (**(code **)(*DAT_00d76b9c + 0x10))(uVar3,puVar4);
switchD_007c5386_caseD_2:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30);
}



// --- FUN_007c5490 @ 007c5490 (3597 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007c5490(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_bc [28];
  undefined1 local_a0 [44];
  undefined1 local_74 [4];
  int local_70;
  int local_6c;
  undefined4 local_68;
  undefined1 local_64 [44];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  undefined8 local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08cea;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x1434) != 0)) {
    local_14 = iVar3;
    FUN_007c3420(1);
    if (*(int *)(param_1 + 0xe0) != 0) {
      local_30 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(int *)(param_1 + 0xe0));
      if (local_30 != 0) {
        local_28 = (int *)(uint)*(ushort *)(param_1 + 0xe0);
        FUN_006825b0(&local_1c,&local_28);
        local_34 = *(undefined4 *)(iVar3 + 0x1430);
        local_38 = iVar3 + 0x142c;
        cVar2 = FUN_00629240(&local_38);
        if (cVar2 == '\0') {
          iVar3 = FUN_0087bd80();
          if (*(int *)(iVar3 + 4) != 0) {
            iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
            local_2c = *(int *)(iVar3 + 0xc);
            piVar8 = (int *)(*(int *)(iVar3 + 0x10) + 4);
            local_28 = piVar8;
            uVar4 = FUN_005f96d0(0x2bb2);
            uVar4 = FUN_009f6dc0(1,uVar4);
            local_1c = FUN_009f32a0(uVar4);
            iVar7 = (int)((ulonglong)local_1c >> 0x20);
            local_34 = iVar7;
            uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb2,1,15000,0,0xffff,1,0);
            uVar5 = FUN_007458a0(local_2c,piVar8,&local_1c);
            iVar3 = FUN_007c3c70(param_1,uVar5,uVar4);
            if (iVar3 != 0) {
              FUN_009c0d50(iVar3,0);
              local_28 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 0x18) + 6);
            }
            local_20 = 0;
            local_1c._4_4_ = (int *)0x0;
            local_70 = 0;
            local_6c = 0;
            local_68 = 0;
            local_8 = 0;
            iVar1 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
            FUN_006d49b0(local_30 + 0x48,local_74,
                         (*(short *)(iVar1 + 0x14) - *(short *)(iVar1 + 0xc)) + -0x1e,iVar3);
            iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
            local_24 = local_2c + 6;
            local_1c._0_4_ = (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) + local_24;
            for (uVar9 = 0; (local_70 != 0 && (uVar9 < (uint)((local_6c - local_70) / 0x1c)));
                uVar9 = uVar9 + 1) {
              uVar15 = 0;
              uVar14 = 1;
              uVar13 = 0xffffff;
              uVar12 = 0xffffffff;
              iVar3 = uVar9 + 16000;
              local_20 = (int)local_28 + 2;
              uVar5 = 1;
              local_1c._4_4_ = (int *)(local_20 + iVar7);
              uVar4 = FUN_004fb4e0(uVar9);
              iVar3 = FUN_007c3c70(param_1,&local_24,uVar4,uVar5,iVar3,uVar12,uVar13,uVar14,uVar15);
              if (iVar3 != 0) {
                FUN_009c0d50(iVar3,0);
                local_28 = local_1c._4_4_;
              }
            }
            iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
            local_20 = (int)local_28 + iVar7;
            local_1c._0_4_ = (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) + local_2c;
            local_1c._4_4_ = (int *)(local_20 + iVar7);
            local_24 = local_2c;
            uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb3,1,0x3a99,0,0xffff,1,0);
            iVar3 = FUN_007c3c70(param_1,&local_24,uVar4);
            if (iVar3 != 0) {
              FUN_009c0d50(iVar3,0);
              local_28 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 0x18) + 2);
            }
            FUN_007c4e50(&local_2c,*(undefined4 *)(param_1 + 0xe0),local_14);
            piVar8 = local_28;
            iVar1 = local_2c;
            iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
            local_20 = iVar7 + (int)local_28;
            local_1c._4_4_ = (int *)(local_20 + local_34);
            local_1c._0_4_ = (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) + local_2c;
            local_24 = local_2c;
            uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb4,1,0x3a9a,0,0xffff,1,0);
            local_14 = FUN_007c3c70(param_1,&local_24,uVar4);
            if (local_14 != 0) {
              FUN_009c0d50(local_14,0);
              piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
            }
            iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
            local_20 = (int)piVar8 + 5;
            iVar7 = iVar1 + 0xe;
            local_1c._4_4_ = (int *)(local_20 + local_34);
            local_1c._0_4_ = (*(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc)) + iVar7;
            local_24 = iVar7;
            uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb6,1,0x3a9b,0xffffffff,0xffffff,1,0);
            local_14 = FUN_007c3c70(param_1,&local_24,uVar4);
            if (local_14 != 0) {
              FUN_009c0d50(local_14,0);
              piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
            }
            local_28 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(local_30 + 0x80));
            if (local_28 != (int *)0x0) {
              iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
              local_1c._0_4_ = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
              local_1c._4_4_ = (int *)local_34;
              uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb7,1,0x3a9c,0xffffffff,0xffffff,1,0);
              uVar5 = FUN_007458a0(iVar7,piVar8,&local_1c);
              local_14 = FUN_007c3c70(param_1,uVar5,uVar4);
              if (local_14 != 0) {
                FUN_009c0d50(local_14,0);
                piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
              }
              if ((uint)local_28[7] < 0x10) {
                piVar6 = local_28 + 2;
              }
              else {
                piVar6 = (int *)local_28[2];
              }
              uVar4 = FUN_004fea80("%s.dds",piVar6);
              FUN_00409840(uVar4);
              local_8._0_1_ = 1;
              uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              iVar3 = *local_28;
              uVar13 = 0xf;
              uVar12 = 0x3a9d;
              local_1c._0_4_ = 0x20;
              local_1c._4_4_ = (int *)0x20;
              puVar10 = local_64;
              local_8._0_1_ = 2;
              uVar5 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
              local_14 = FUN_007c3a80(param_1,uVar5,puVar10,uVar4,uVar12,iVar3,uVar13);
              local_8._0_1_ = 1;
              FUN_009d79a0();
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != 0) {
                FUN_009c0d50(local_14,0);
                piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
              }
            }
            local_28 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_30 + 0x88));
            if (local_28 != (int *)0x0) {
              iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
              local_1c._0_4_ = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
              local_1c._4_4_ = (int *)local_34;
              uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb8,1,0x3a9e,0xffffffff,0xffffff,1,0);
              uVar5 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
              local_14 = FUN_007c3c70(param_1,uVar5,uVar4);
              if (local_14 != 0) {
                FUN_009c0d50(local_14,0);
                piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
              }
              if ((uint)local_28[7] < 0x10) {
                piVar6 = local_28 + 2;
              }
              else {
                piVar6 = (int *)local_28[2];
              }
              uVar4 = FUN_004fea80("%s.dds",piVar6);
              FUN_00409840(uVar4);
              local_8._0_1_ = 3;
              uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
              uVar9 = (uint)*(ushort *)(local_30 + 0x8c);
              iVar3 = *local_28;
              uVar13 = 0xe;
              uVar12 = 0x3a9f;
              puVar10 = local_64;
              local_8._0_1_ = 4;
              local_1c._0_4_ = 0x20;
              local_1c._4_4_ = (int *)0x20;
              uVar5 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
              local_14 = FUN_007c3b90(param_1,uVar5,puVar10,uVar4,uVar12,iVar3,uVar13,uVar9);
              local_8._0_1_ = 3;
              FUN_009d79a0();
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != 0) {
                FUN_009c0d50(local_14,0);
                piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
              }
            }
            iVar3 = *(int *)(local_30 + 0x98);
            if (iVar3 != 0) {
              uVar4 = FUN_005f96d0(0x140);
              uVar4 = FUN_004fea80("%s %lu",uVar4,iVar3);
              FUN_00409840(uVar4);
              iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
              local_1c._0_4_ = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
              uVar11 = 0;
              uVar15 = 1;
              uVar14 = 0xffffff;
              uVar13 = 0xffffffff;
              uVar12 = 0x3aa0;
              uVar5 = 1;
              puVar10 = local_64;
              local_1c._4_4_ = (int *)local_34;
              local_8._0_1_ = 5;
              uVar4 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
              local_14 = FUN_007c3c70(param_1,uVar4,puVar10,uVar5,uVar12,uVar13,uVar14,uVar15,uVar11
                                     );
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != 0) {
                FUN_009c0d50(local_14,0);
                piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
              }
            }
            if (*(int *)(local_30 + 0x90) != 0) {
              local_28 = DAT_00d7c4e4;
              uVar4 = FUN_007c2da0(local_30);
              uVar5 = FUN_005f96d0(0x2bb9);
              uVar4 = FUN_004fea80("%s %lu",uVar5,uVar4);
              FUN_00409840(uVar4);
              iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
              local_1c._0_4_ = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
              uVar11 = 0;
              uVar15 = 1;
              uVar14 = 0xffffff;
              uVar13 = 0xffffffff;
              uVar12 = 0x3aa0;
              uVar5 = 1;
              puVar10 = local_64;
              local_1c._4_4_ = (int *)local_34;
              local_8._0_1_ = 6;
              uVar4 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
              local_14 = FUN_007c3c70(param_1,uVar4,puVar10,uVar5,uVar12,uVar13,uVar14,uVar15,uVar11
                                     );
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != 0) {
                FUN_009c0d50(local_14,0);
                piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
              }
            }
            if (*(int *)(local_30 + 0x94) != 0) {
              local_28 = DAT_00d7c4e4;
              uVar4 = FUN_007c2df0(local_30);
              uVar5 = FUN_005f96d0(0x2bba);
              uVar4 = FUN_004fea80("%s %lu",uVar5,uVar4);
              FUN_00409840(uVar4);
              iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
              local_1c._0_4_ = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
              uVar11 = 0;
              uVar15 = 1;
              uVar14 = 0xffffff;
              uVar13 = 0xffffffff;
              uVar12 = 0x3aa2;
              uVar5 = 1;
              puVar10 = local_64;
              local_1c._4_4_ = (int *)local_34;
              local_8._0_1_ = 7;
              uVar4 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
              local_14 = FUN_007c3c70(param_1,uVar4,puVar10,uVar5,uVar12,uVar13,uVar14,uVar15,uVar11
                                     );
              local_8 = (uint)local_8._1_3_ << 8;
              FUN_006703d0();
              if (local_14 != 0) {
                FUN_009c0d50(local_14,0);
                piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
              }
            }
            if (*(short *)(local_30 + 0xbc) != 0) {
              iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
              local_1c._0_4_ = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
              local_1c._4_4_ = (int *)local_34;
              uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cb6,1,0x3aa3,0,0xffff,1,0);
              uVar5 = FUN_007458a0(iVar1,(int)piVar8 + 5,&local_1c);
              local_14 = FUN_007c3c70(param_1,uVar5,uVar4);
              if (local_14 != 0) {
                FUN_009c0d50(local_14,0);
                piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
              }
              uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2cb7);
              FUN_00409770(uVar4);
              local_8 = CONCAT31(local_8._1_3_,8);
              FUN_004ff500(local_64,&DAT_00c9dc08,*(undefined2 *)(local_30 + 0xbc));
              iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
              local_1c._0_4_ = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
              uVar11 = 0;
              uVar15 = 1;
              uVar14 = 0xffffff;
              uVar13 = 0xffffffff;
              uVar12 = 0x3aa4;
              uVar5 = 1;
              puVar10 = local_64;
              local_1c._4_4_ = (int *)local_34;
              uVar4 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
              local_14 = FUN_007c3c70(param_1,uVar4,puVar10,uVar5,uVar12,uVar13,uVar14,uVar15,uVar11
                                     );
              if (local_14 != 0) {
                FUN_009c0d50(local_14,0);
                piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
              }
              iVar3 = *(int *)(local_30 + 0xb8);
              if (iVar3 != 0) {
                uVar4 = FUN_005f96d0(0x140);
                uVar4 = FUN_004fea80("%s %lu",uVar4,iVar3);
                FUN_00409840(uVar4);
                iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
                local_1c._0_4_ = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
                uVar11 = 0;
                uVar15 = 1;
                uVar14 = 0xffffff;
                uVar13 = 0xffffffff;
                uVar12 = 0x3aa5;
                uVar5 = 1;
                puVar10 = local_a0;
                local_1c._4_4_ = (int *)local_34;
                local_8._0_1_ = 9;
                uVar4 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
                local_14 = FUN_007c3c70(param_1,uVar4,puVar10,uVar5,uVar12,uVar13,uVar14,uVar15,
                                        uVar11);
                local_8 = CONCAT31(local_8._1_3_,8);
                FUN_006703d0();
                if (local_14 != 0) {
                  FUN_009c0d50(local_14,0);
                  piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
                }
              }
              local_28 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x34))
                                          (*(undefined4 *)(local_30 + 0xa8));
              if (local_28 != (int *)0x0) {
                iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
                local_1c._0_4_ = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
                local_1c._4_4_ = (int *)local_34;
                uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb7,1,0x3aa6,0xffffffff,0xffffff,1,0)
                ;
                uVar5 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
                local_14 = FUN_007c3c70(param_1,uVar5,uVar4);
                if (local_14 != 0) {
                  FUN_009c0d50(local_14,0);
                  piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
                }
                if ((uint)local_28[7] < 0x10) {
                  piVar6 = local_28 + 2;
                }
                else {
                  piVar6 = (int *)local_28[2];
                }
                uVar4 = FUN_004fea80("%s.dds",piVar6);
                FUN_00409840(uVar4);
                local_8._0_1_ = 10;
                uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                iVar3 = *local_28;
                uVar13 = 0xf;
                uVar12 = 0x3a9d;
                puVar10 = local_a0;
                local_1c._0_4_ = 0x20;
                local_1c._4_4_ = (int *)0x20;
                local_8._0_1_ = 0xb;
                uVar5 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
                local_14 = FUN_007c3a80(param_1,uVar5,puVar10,uVar4,uVar12,iVar3,uVar13);
                local_8._0_1_ = 10;
                FUN_009d79a0();
                local_8 = CONCAT31(local_8._1_3_,8);
                FUN_006703d0();
                if (local_14 != 0) {
                  FUN_009c0d50(local_14,0);
                  piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
                }
              }
              local_28 = (int *)(**(code **)(*DAT_00d7c4e4 + 0x18))
                                          (*(undefined4 *)(local_30 + 0xb0));
              if (local_28 != (int *)0x0) {
                iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 8);
                local_1c._0_4_ = *(int *)(iVar3 + 0x14) - *(int *)(iVar3 + 0xc);
                local_1c._4_4_ = (int *)local_34;
                uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb8,1,0x3aa8,0xffffffff,0xffffff,1,0)
                ;
                uVar5 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
                local_14 = FUN_007c3c70(param_1,uVar5,uVar4);
                if (local_14 != 0) {
                  FUN_009c0d50(local_14,0);
                  piVar8 = (int *)(*(int *)(*(int *)(local_14 + 8) + 0x18) + 2);
                }
                if ((uint)local_28[7] < 0x10) {
                  piVar6 = local_28 + 2;
                }
                else {
                  piVar6 = (int *)local_28[2];
                }
                uVar4 = FUN_004fea80("%s.dds",piVar6);
                FUN_00409840(uVar4);
                local_8._0_1_ = 0xc;
                uVar4 = FUN_009d7950(0,0,_DAT_00c8b61c,_DAT_00c8b61c);
                uVar9 = (uint)*(ushort *)(local_30 + 0xb4);
                iVar3 = *local_28;
                uVar13 = 0xe;
                uVar12 = 0x3a9f;
                puVar10 = local_bc;
                local_8._0_1_ = 0xd;
                local_1c._0_4_ = 0x20;
                local_1c._4_4_ = (int *)0x20;
                uVar5 = FUN_007458a0(iVar7,(int)piVar8 + 5,&local_1c);
                iVar3 = FUN_007c3b90(param_1,uVar5,puVar10,uVar4,uVar12,iVar3,uVar13,uVar9);
                local_8._0_1_ = 0xc;
                FUN_009d79a0();
                local_8 = CONCAT31(local_8._1_3_,8);
                FUN_006703d0();
                if (iVar3 != 0) {
                  FUN_009c0d50(iVar3,0);
                  piVar8 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 0x18) + 2);
                }
              }
              FUN_006703d0();
            }
            *(int *)(param_1 + 0xd4) =
                 (int)piVar8 - *(int *)(*(int *)(*(int *)(param_1 + 0xd0) + 8) + 0x10);
            FUN_004fdc20();
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007c62a0 @ 007c62a0 (661 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007c62a0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08d2a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(200);
  local_8 = 0;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = 0x40001;
    FUN_004096a0("main.dds",8);
    iVar5 = *param_2;
    iVar1 = param_2[1];
    *(int *)(iVar3 + 0xc) = iVar5 + 0xbc;
    *(int *)(iVar3 + 0x10) = iVar1 + 4;
    *(int *)(iVar3 + 0x14) = iVar5 + 0xfe;
    *(int *)(iVar3 + 0x18) = iVar1 + 0x18;
    *(undefined4 *)(iVar3 + 4) = 14000;
    *(undefined4 *)(iVar3 + 0x90) = 1;
    *(undefined4 *)(iVar3 + 0x8c) = 0xffffff;
    uVar4 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2bb1);
    FUN_004095b0(uVar4,0,0xffffffff);
    uVar4 = FUN_009d7950(_DAT_00c9e51c,_DAT_00c9e520,_DAT_00c9e524,_DAT_00c93dc8);
    local_8 = 1;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar4 = FUN_009d7950(_DAT_00c9e51c,_DAT_00c9e514,_DAT_00c9e524,_DAT_00c9e518);
    local_8 = 2;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar4 = FUN_009d7950(_DAT_00c9e51c,_DAT_00c9e510,_DAT_00c9e524,_DAT_00c8d290);
    local_8 = 3;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar4 = FUN_009d7950(_DAT_00c9e51c,_DAT_00c9e50c,_DAT_00c9e524,_DAT_00c93d3c);
    local_8 = 4;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar5 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x30))(iVar3);
      FUN_009c0d50(piVar6,0);
      cVar2 = FUN_007c5280(param_3);
      FUN_009c0f00((-(uint)(cVar2 != '\0') & 0xfffffffd) + 3);
      param_2[1] = *(int *)(piVar6[2] + 0x18) + 2;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007c6540 @ 007c6540 (436 bytes) ---

undefined4 __thiscall FUN_007c6540(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  iVar3 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar3 < 0x2329) {
    if (iVar3 == 9000) {
      piVar2 = (int *)FUN_0060aa80();
      *(bool *)((int)piVar2 + 0x249) = *(int *)(*(int *)(param_1 + 0xa8) + 0x3c) != 0;
      (**(code **)(*piVar2 + 0x10))("client.ini");
      param_2 = 0x3ec;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x90,&param_2);
      return 1;
    }
    switch(iVar3) {
    case 8000:
    case 0x1f43:
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x90,&local_c);
      return 1;
    case 0x1f41:
      local_18 = 0xd8;
      local_14 = 0x90;
      local_10 = 0x2bd4;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x48,&local_18);
      return 1;
    case 0x1f44:
      FUN_007c3570(0x2c,0,1);
      return 1;
    case 0x1f45:
      FUN_007c3570(0xffffffd4,0,1);
      return 1;
    case 0x1f46:
      FUN_007c3570(0xc,1,1);
      return 1;
    case 0x1f47:
      FUN_007c3570(0xfffffff4,1,1);
      return 1;
    }
  }
  else if (iVar3 == 14000) {
    FUN_007c5300();
    return 1;
  }
  iVar3 = iVar3 / 1000;
  if (((((iVar3 == 10) || (iVar3 == 0xb)) || (iVar3 == 0xc)) || (iVar3 == 0xd)) &&
     (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0xcc))(*(undefined4 *)(param_2 + 0x1c)), iVar3 != 0)) {
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(iVar1 + 0x1c);
    FUN_007c68f0();
    return 1;
  }
  return 1;
}



// --- FUN_007c6720 @ 007c6720 (33 bytes) ---

void __fastcall FUN_007c6720(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x38))(0);
  FUN_007c6850();
  FUN_007c68f0();
  return;
}



// --- FUN_007c6750 @ 007c6750 (230 bytes) ---

undefined4 __thiscall FUN_007c6750(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  switch(*param_2 + -0x3e9) {
  case 0:
    FUN_009bfcb0();
    (**(code **)(*param_1 + 0x5c))(1);
    iVar2 = FUN_00604210();
    *(undefined1 *)(iVar2 + 0x144a) = 0;
    (**(code **)(*(int *)param_1[0x29] + 0x38))(0);
    FUN_007c6850();
    FUN_007c68f0();
    return 1;
  case 1:
    (**(code **)(*param_1 + 0x5c))(0);
    break;
  case 3:
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      FUN_007c6720();
      return 1;
    }
    break;
  case 4:
    cVar1 = FUN_009bf150();
    if (cVar1 != '\0') {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x90,&local_c);
      return 1;
    }
    param_2 = (int *)0x3e9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x90,&param_2);
    return 1;
  }
  return 1;
}



// --- FUN_007c6850 @ 007c6850 (160 bytes) ---

void __fastcall FUN_007c6850(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_007c4730();
  iVar2 = *(int *)(param_1 + 0xbc) / 0x2c;
  FUN_009d3f70(0);
  iVar1 = FUN_009d4140();
  if (iVar2 < iVar1) {
    iVar2 = FUN_009d4140();
  }
  FUN_009d3f30(iVar2);
  iVar2 = FUN_009d40b0();
  iVar1 = FUN_009d4140();
  *(int *)(param_1 + 0xc4) = iVar2 - iVar1;
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0xc0));
  FUN_009d42e0();
  FUN_007c34e0(0);
  return;
}



// --- FUN_007c68f0 @ 007c68f0 (161 bytes) ---

void __fastcall FUN_007c68f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_007c5490();
  iVar2 = *(int *)(param_1 + 0xd4) / 0xc + 1;
  FUN_009d3f70(0);
  iVar1 = FUN_009d4140();
  if (iVar2 < iVar1) {
    iVar2 = FUN_009d4140();
  }
  FUN_009d3f30(iVar2);
  iVar2 = FUN_009d40b0();
  iVar1 = FUN_009d4140();
  *(int *)(param_1 + 0xdc) = iVar2 - iVar1;
  FUN_009d3fb0(*(undefined4 *)(param_1 + 0xd8));
  FUN_009d42e0();
  FUN_007c34e0(1);
  return;
}



// --- FUN_007c69a0 @ 007c69a0 (72 bytes) ---

undefined4 __thiscall FUN_007c69a0(int param_1,int param_2,undefined4 *param_3)

{
  if ((6999 < param_2) && (param_2 <= *(int *)(param_1 + 0xb4))) {
    *param_3 = 2;
    return 1;
  }
  if ((0x1edb < param_2) && (param_2 <= *(int *)(param_1 + 0xc0))) {
    *param_3 = 1;
    return 1;
  }
  return 0;
}



// --- FUN_007c69f0 @ 007c69f0 (71 bytes) ---

undefined4 FUN_007c69f0(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_009c0700(*(undefined4 *)(*(int *)(param_1 + 8) + 4));
  if (iVar1 != 0) {
    local_8 = *(undefined4 *)(iVar1 + 0x1c);
    local_c = 0x44;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x16,&local_c);
  }
  return 1;
}



// --- FUN_007c6a40 @ 007c6a40 (230 bytes) ---

int __fastcall FUN_007c6a40(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint local_c;
  int local_8;
  
  local_8 = 0x8c;
  for (local_c = 0;
      (iVar1 = *(int *)(param_1 + 0x110), iVar1 != 0 &&
      (local_c < (uint)(*(int *)(param_1 + 0x114) - iVar1 >> 2))); local_c = local_c + 1) {
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar1 >> 2) <= local_c)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x110) + local_c * 4);
    iVar4 = 0;
    piVar3 = (int *)FUN_009cbb50(0);
    if (piVar3 != (int *)0x0) {
      iVar4 = piVar3[2] - *piVar3;
    }
    for (uVar5 = 0;
        (iVar2 = *(int *)(iVar1 + 0x14), iVar2 != 0 &&
        (uVar5 < (uint)(*(int *)(iVar1 + 0x18) - iVar2 >> 2))); uVar5 = uVar5 + 1) {
      if ((iVar2 == 0) || ((uint)(*(int *)(iVar1 + 0x18) - iVar2 >> 2) <= uVar5)) {
        FUN_004dd294();
      }
      iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0x14) + uVar5 * 4) + 4);
      if ((iVar2 != 0) &&
         (iVar2 = *(int *)(iVar2 + 8),
         iVar2 = (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0xc)) + 0xc + iVar4, local_8 < iVar2)) {
        local_8 = iVar2;
      }
    }
  }
  return local_8 + 0x37;
}



// --- FUN_007c6b30 @ 007c6b30 (977 bytes) ---

void __thiscall FUN_007c6b30(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  int local_c;
  int local_8;
  
  local_8 = param_3;
  local_c = param_2;
  (**(code **)(*(int *)param_1[0x39] + 0x18))(&local_c,0);
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x68);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\QuestTraceWnd.cpp",0x68);
    }
    else {
      local_8 = *(int *)(piVar3[2] + 0x18) - *(int *)(piVar3[2] + 0x10);
      local_c = param_2;
      (**(code **)(*piVar3 + 0x18))(&local_c,0);
    }
  }
  iVar5 = param_2;
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x6b);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\QuestTraceWnd.cpp",0x6b);
    }
    else {
      local_c = *(int *)(*(int *)(param_1[0x39] + 8) + 0x14);
      local_8 = *(undefined4 *)(piVar3[2] + 0x10);
      (**(code **)(*piVar3 + 0x10))(&local_c);
      local_8 = *(int *)(((int *)param_1[0x3a])[2] + 0x10);
      local_c = *(int *)(piVar3[2] + 0xc) + -7;
      (**(code **)(*(int *)param_1[0x3a] + 0x10))(&local_c);
      iVar5 = (*(int *)(piVar3[2] + 0x14) - *(int *)(piVar3[2] + 0xc)) + param_2;
    }
  }
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x66);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\QuestTraceWnd.cpp",0x66);
    }
    else {
      local_c = *(int *)(piVar3[2] + 0x14) - *(int *)(piVar3[2] + 0xc);
      local_8 = param_3;
      (**(code **)(*piVar3 + 0x18))(&local_c,0);
      iVar5 = iVar5 + (*(int *)(piVar3[2] + 0x14) - *(int *)(piVar3[2] + 0xc));
    }
  }
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x6c);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\QuestTraceWnd.cpp",0x6c);
    }
    else {
      local_c = *(int *)(piVar3[2] + 0x14) - *(int *)(piVar3[2] + 0xc);
      local_8 = param_3;
      (**(code **)(*piVar3 + 0x18))(&local_c,0);
      local_c = *(int *)(*(int *)(param_1[0x39] + 8) + 0x14);
      local_8 = *(int *)(piVar3[2] + 0x10);
      (**(code **)(*piVar3 + 0x10))(&local_c);
    }
  }
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x67);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\QuestTraceWnd.cpp",0x67);
    }
    else {
      local_8 = *(int *)(*(int *)(param_1[0x39] + 8) + 0x18);
      local_c = *(int *)(piVar3[2] + 0xc);
      (**(code **)(*piVar3 + 0x10))(&local_c);
    }
  }
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x6a);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\QuestTraceWnd.cpp",0x6a);
    }
    else {
      local_8 = *(undefined4 *)(*(int *)(param_1[0x39] + 8) + 0x18);
      local_c = *(int *)(piVar3[2] + 0xc);
      (**(code **)(*piVar3 + 0x10))(&local_c);
      local_8 = *(int *)(piVar3[2] + 0x18) - *(int *)(piVar3[2] + 0x10);
      local_c = param_2;
      (**(code **)(*piVar3 + 0x18))(&local_c,0);
    }
  }
  if (param_1[1] != 0) {
    uVar9 = 0;
    pTVar8 = &CPicture::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar2 = FUN_009c0700(0x6d);
    piVar3 = (int *)___RTDynamicCast(uVar2,uVar6,pTVar7,pTVar8,uVar9);
    if (piVar3 == (int *)0x0) {
      FUN_009bfc70("..\\QuestTraceWnd.cpp",0x6d);
    }
    else {
      local_8 = *(undefined4 *)(*(int *)(param_1[0x39] + 8) + 0x18);
      local_c = *(int *)(*(int *)(param_1[0x39] + 8) + 0x14);
      (**(code **)(*piVar3 + 0x10))(&local_c);
      iVar1 = DAT_00d71354;
      if (DAT_00d71354 <= *(int *)(piVar3[2] + 0x14)) {
        iVar4 = (**(code **)(*param_1 + 0x20))();
        local_8 = *(undefined4 *)(iVar4 + 4);
        local_c = iVar1 - iVar5;
        (**(code **)(*param_1 + 0x1c))(&local_c,0);
      }
    }
  }
  return;
}



// --- FUN_007c6f10 @ 007c6f10 (70 bytes) ---

void __fastcall FUN_007c6f10(int *param_1)

{
  int local_c [2];
  
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  (**(code **)(*param_1 + 0x20))();
  local_c[0] = DAT_00d71354 + -0xf0;
  local_c[1] = 0xb4;
  (**(code **)(*param_1 + 0x1c))(local_c,0);
  return;
}



// --- FUN_007c6f60 @ 007c6f60 (251 bytes) ---

void FUN_007c6f60(int param_1,undefined4 param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint local_8;
  
  local_8 = 0;
LAB_007c6f70:
  do {
    iVar5 = *(int *)(param_1 + 0x24);
    if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0x28) - iVar5 >> 2) <= local_8)) {
      return;
    }
    if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0x28) - iVar5 >> 2) <= local_8)) {
      FUN_004dd294();
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x24) + local_8 * 4);
    if (piVar1[0x14] == 3) {
      (**(code **)(*piVar1 + 8))(param_2,0);
    }
    iVar5 = piVar1[7];
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x18))(iVar5);
    if (iVar3 != 0) {
      uVar7 = 0;
      uVar6 = 0;
      uVar4 = 0;
      FUN_00604210(0,iVar5,0,0);
      sVar2 = FUN_006912d0(uVar4,iVar5,uVar6,uVar7);
      if (1 < *(ushort *)(iVar3 + 0x19e)) {
        FUN_009c39f0(sVar2,0xffffff,0);
      }
      if (sVar2 < 1) {
        (**(code **)(*piVar1 + 0x24))(0x646464);
        FUN_009c1f60(0x646464);
        local_8 = local_8 + 1;
        goto LAB_007c6f70;
      }
      (**(code **)(*piVar1 + 0x24))(0xffffff);
      FUN_009c1f60(0xffffff);
    }
    local_8 = local_8 + 1;
  } while( true );
}



// --- FUN_007c7060 @ 007c7060 (483 bytes) ---

void __thiscall FUN_007c7060(int param_1,undefined *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  TypeDescriptor *pTVar5;
  TypeDescriptor *pTVar6;
  undefined4 uVar7;
  undefined *local_8;
  
  local_8 = param_2;
  if (*(char *)(param_1 + 0xd) != '\0') {
    local_8 = &DAT_00d770cc;
  }
  iVar3 = 0x65;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar7 = 0;
      pTVar6 = &CPicture::RTTI_Type_Descriptor;
      pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar4 = 0;
      uVar1 = FUN_009c0700(iVar3);
      piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
      if (piVar2 == (int *)0x0) {
        FUN_009bfc70("..\\QuestTraceWnd.cpp",iVar3);
      }
      else {
        (**(code **)(*piVar2 + 0x20))(local_8);
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x6e);
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CText::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0x6e);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\QuestTraceWnd.cpp",0x6e);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(local_8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CPicture::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(50000);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\QuestTraceWnd.cpp",50000);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(local_8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xc351);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\QuestTraceWnd.cpp",0xc351);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(local_8);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar7 = 0;
    pTVar6 = &CButton::RTTI_Type_Descriptor;
    pTVar5 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar4 = 0;
    uVar1 = FUN_009c0700(0xc352);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar4,pTVar5,pTVar6,uVar7);
    if (piVar2 == (int *)0x0) {
      FUN_009bfc70("..\\QuestTraceWnd.cpp",0xc352);
    }
    else {
      (**(code **)(*piVar2 + 0x20))(local_8);
    }
  }
  (**(code **)(**(int **)(param_1 + 0xe8) + 0x20))(param_2);
  return;
}



// --- FUN_007c7250 @ 007c7250 (518 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007c7250(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08d48;
  local_10 = ExceptionList;
  uVar8 = 0;
  ExceptionList = &local_10;
  do {
    iVar1 = *(int *)(param_1 + 0x110);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar1 >> 2) <= uVar8)) {
      ExceptionList = local_10;
      return;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar1 >> 2) <= uVar8)) {
      FUN_004dd294();
    }
    piVar4 = DAT_00d7c4e4;
    iVar5 = *(int *)(param_1 + 0x110);
    iVar1 = uVar8 * 4;
    if (*(int *)(iVar1 + iVar5) != 0) {
      if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar5 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      iVar5 = (**(code **)(*piVar4 + 0x50))(**(undefined4 **)(*(int *)(param_1 + 0x110) + iVar1));
      if ((iVar5 != 0) && (local_1c = (int)*(short *)(iVar5 + 0x114), local_1c != 0)) {
        local_14 = 0;
        while( true ) {
          if ((*(int *)(param_1 + 0x110) == 0) ||
             ((uint)(*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) >> 2) <= uVar8)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)(iVar1 + *(int *)(param_1 + 0x110));
          iVar2 = *(int *)(iVar5 + 0x14);
          if ((iVar2 == 0) || ((uint)(*(int *)(iVar5 + 0x18) - iVar2 >> 2) <= local_14)) break;
          if ((*(int *)(param_1 + 0x110) == 0) ||
             ((uint)(*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) >> 2) <= uVar8)) {
            FUN_004dd294();
          }
          iVar5 = *(int *)(*(int *)(param_1 + 0x110) + iVar1);
          if ((*(int *)(iVar5 + 0x14) == 0) ||
             ((uint)(*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x14) >> 2) <= local_14)) {
            FUN_004dd294();
          }
          puVar3 = *(undefined4 **)(*(int *)(iVar5 + 0x14) + local_14 * 4);
          if ((puVar3[4] & puVar3[5]) == 0xffffffff) {
            iVar5 = FUN_00604210();
            iVar5 = *(int *)(iVar5 + 0x1c);
            if (local_1c < 1) {
              iVar7 = -local_1c;
              iVar2 = iVar5 + local_1c;
              local_1c = iVar7;
              if (iVar5 == iVar7 || SBORROW4(iVar5,iVar7) != iVar2 < 0) goto LAB_007c73df;
            }
            else if (local_1c <= iVar5) {
LAB_007c73df:
              uVar6 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
              local_8 = 0;
              (**(code **)(*(int *)*puVar3 + 0x34))(uVar6);
              local_8 = 0xffffffff;
              FUN_009d79a0();
            }
          }
          local_14 = local_14 + 1;
        }
      }
    }
    uVar8 = uVar8 + 1;
  } while( true );
}



// --- FUN_007c7460 @ 007c7460 (541 bytes) ---

byte __thiscall FUN_007c7460(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int *piVar11;
  int iVar12;
  int local_c [2];
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  bVar2 = FUN_006d6e80(param_1 + 0x37,2,"..\\QuestTraceWnd.cpp");
  bVar3 = FUN_006d6e80(param_1 + 0x39,0x69,"..\\QuestTraceWnd.cpp");
  bVar4 = FUN_006e3de0(param_1 + 0x3a,3,"..\\QuestTraceWnd.cpp");
  bVar5 = FUN_006d36d0(param_1[1],0x6e,0x358,"..\\QuestTraceWnd.cpp");
  bVar6 = FUN_006d6e80(param_1 + 0x38,4,"..\\QuestTraceWnd.cpp");
  bVar7 = FUN_006d36d0(param_1[1],0xc351,0x32f1,"..\\QuestTraceWnd.cpp");
  bVar8 = FUN_006d36d0(param_1[1],0xc352,0x32f2,"..\\QuestTraceWnd.cpp");
  bVar9 = FUN_006e3de0(param_1 + 0x3c,0xc351,"..\\QuestTraceWnd.cpp");
  bVar10 = FUN_006e3de0(param_1 + 0x3d,0xc352,"..\\QuestTraceWnd.cpp");
  bVar10 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10;
  if ((param_1[0x3c] != 0) && (param_1[0x3d] != 0)) {
    FUN_009c0f00(param_1[0x36] == 0);
    FUN_009c0fe0();
    FUN_009c0f00(param_1[0x36] == 1);
    FUN_009c0fe0();
  }
  if (bVar10 != 0) {
    FUN_007c7060(&DAT_00d770cc);
    (**(code **)(*param_1 + 0x5c))(0);
    local_c[0] = DAT_00d71354 + -0xf0;
    local_c[1] = 0x87;
    (**(code **)(*param_1 + 0x1c))(local_c,0);
    FUN_009bfa80("QUESTTRACE",0);
    piVar11 = (int *)(**(code **)(*param_1 + 0x20))();
    if ((*piVar11 == ((*piVar11 - piVar11[2]) + DAT_00d71354) / 2) &&
       (piVar11[1] == ((piVar11[1] - piVar11[3]) + DAT_00d71358) / 2)) {
      local_c[0] = DAT_00d71354 + -0xf0;
      local_c[1] = 0x87;
      (**(code **)(*param_1 + 0x1c))(local_c,0);
    }
  }
  *(undefined1 *)(param_1 + 0x31) = 1;
  iVar12 = FUN_0060aa80();
  *(undefined1 *)((int)param_1 + 0x11d) = *(undefined1 *)(iVar12 + 0x250);
  return bVar10;
}



// --- FUN_007c7680 @ 007c7680 (113 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007c7680(int param_1)

{
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (NAN(*(float *)(param_1 + 0xd0)) != (*(float *)(param_1 + 0xd0) == 0.0)) {
    return;
  }
  if (_DAT_00d7136c <= *(float *)(param_1 + 0xd0) + 1.0) {
    local_14 = 1.0 - (_DAT_00d7136c - *(float *)(param_1 + 0xd0));
    local_10 = local_14;
    local_c = local_14;
    local_8 = local_14;
    FUN_007c7060(&local_14);
    return;
  }
  *(undefined4 *)(param_1 + 0xd0) = 0;
  FUN_007c7060(&DAT_00d770cc);
  return;
}



// --- FUN_007c7700 @ 007c7700 (128 bytes) ---

void __thiscall FUN_007c7700(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((DAT_00d40554 != '\0') && (*(char *)(param_1 + 0x11e) != '\0')) {
    for (uVar2 = 0;
        (iVar1 = *(int *)(param_1 + 0x110), iVar1 != 0 &&
        (uVar2 < (uint)(*(int *)(param_1 + 0x114) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar1 >> 2) <= uVar2)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x110) + uVar2 * 4);
      if ((*(int *)(iVar1 + 0x24) != 0) &&
         (*(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x24) >> 2 != 0)) {
        FUN_007c6f60(iVar1,param_2);
      }
    }
  }
  return;
}



// --- FUN_007c7780 @ 007c7780 (153 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_007c7780(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 4) + 4))(param_2);
  if (cVar1 == '\0') {
    return false;
  }
  FUN_009c0f00(*(int *)(param_1 + 0xd8) == 0);
  FUN_009c0fe0();
  FUN_009c0f00(*(int *)(param_1 + 0xd8) == 1);
  FUN_009c0fe0();
  if (*(char *)(param_1 + 0xd) != '\0') {
    *(undefined4 *)(param_1 + 0xd0) = _DAT_00d7136c;
    FUN_007c7680();
    return *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 8) + 4) == 3;
  }
  return true;
}



// --- FUN_007c7820 @ 007c7820 (504 bytes) ---

void FUN_007c7820(int param_1)

{
  rsize_t rVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    return;
  }
  for (uVar6 = 0;
      (iVar5 = *(int *)(param_1 + 0x14), iVar5 != 0 &&
      (uVar6 < (uint)(*(int *)(param_1 + 0x18) - iVar5 >> 2))); uVar6 = uVar6 + 1) {
    if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar5 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x14) + uVar6 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_009c0a70(*puVar2);
      FUN_009c0a70(puVar2[1]);
      FUN_009c0a70(puVar2[2]);
      FUN_009c0a70(puVar2[3]);
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(puVar2);
    }
  }
  for (uVar6 = 0;
      (pvVar3 = *(void **)(param_1 + 0x24), pvVar3 != (void *)0x0 &&
      (uVar6 < (uint)(*(int *)(param_1 + 0x28) - (int)pvVar3 >> 2))); uVar6 = uVar6 + 1) {
    if ((pvVar3 == (void *)0x0) || ((uint)(*(int *)(param_1 + 0x28) - (int)pvVar3 >> 2) <= uVar6)) {
      FUN_004dd294();
    }
    iVar5 = *(int *)(param_1 + 0x24);
    if (*(int *)(iVar5 + uVar6 * 4) != 0) {
      if ((iVar5 == 0) || ((uint)(*(int *)(param_1 + 0x28) - iVar5 >> 2) <= uVar6)) {
        FUN_004dd294();
      }
      FUN_009c0a70(*(undefined4 *)(*(int *)(param_1 + 0x24) + uVar6 * 4));
    }
  }
  pvVar4 = *(void **)(param_1 + 0x28);
  if (pvVar4 < pvVar3) {
    FUN_004dd294();
  }
  pvVar3 = *(void **)(param_1 + 0x24);
  if (*(void **)(param_1 + 0x28) < pvVar3) {
    FUN_004dd294();
  }
  if (pvVar3 != pvVar4) {
    iVar5 = *(int *)(param_1 + 0x28) - (int)pvVar4 >> 2;
    rVar1 = iVar5 * 4;
    if (0 < iVar5) {
      _memmove_s(pvVar3,rVar1,pvVar4,rVar1);
    }
    *(void **)(param_1 + 0x28) = (void *)(rVar1 + (int)pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x18);
  if (pvVar3 < *(void **)(param_1 + 0x14)) {
    FUN_004dd294();
  }
  pvVar4 = *(void **)(param_1 + 0x14);
  if (*(void **)(param_1 + 0x18) < pvVar4) {
    FUN_004dd294();
  }
  if (pvVar4 != pvVar3) {
    iVar5 = *(int *)(param_1 + 0x18) - (int)pvVar3 >> 2;
    rVar1 = iVar5 * 4;
    if (0 < iVar5) {
      _memmove_s(pvVar4,rVar1,pvVar3,rVar1);
    }
    *(void **)(param_1 + 0x18) = (void *)(rVar1 + (int)pvVar4);
  }
  FUN_009c0a70(*(undefined4 *)(param_1 + 8));
  FUN_009c0a70(*(undefined4 *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x24) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1);
}



// --- FUN_007c7a30 @ 007c7a30 (256 bytes) ---

int * FUN_007c7a30(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08d68;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(param_7);
  iVar2 = 0;
  piVar3 = (int *)0x0;
  iVar1 = FUN_00401370(0xa8);
  local_8 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 8) = 0x10000001;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar2 + 0xc) = *param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_2[1];
    *(undefined4 *)(iVar2 + 0x14) = param_2[2];
    *(undefined4 *)(iVar2 + 0x18) = param_2[3];
    FUN_009d79b0(param_4);
    *(undefined4 *)(iVar2 + 4) = param_5;
    iVar1 = FUN_00401370(0x40);
    local_8 = 1;
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009d08d0(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar2);
      piVar3[7] = param_6;
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007c7b30 @ 007c7b30 (555 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_007c7b30(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08da8;
  local_10 = ExceptionList;
  piVar7 = (int *)0x0;
  ExceptionList = &local_10;
  iVar4 = FUN_00401370(200);
  local_8 = 0;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_009d87c0();
  }
  local_8 = 0xffffffff;
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = 0x40001;
    FUN_004096a0("main.dds",8);
    uVar1 = _DAT_00c9e2ec;
    *(undefined4 *)(iVar4 + 0xc) = *param_2;
    *(undefined4 *)(iVar4 + 0x10) = param_2[1];
    uVar3 = _DAT_00c9e31c;
    *(undefined4 *)(iVar4 + 0x14) = param_2[2];
    uVar2 = _DAT_00c9e318;
    uVar5 = _DAT_00c46898;
    *(undefined4 *)(iVar4 + 0x18) = param_2[3];
    *(undefined4 *)(iVar4 + 4) = param_3;
    *(undefined4 *)(iVar4 + 0x90) = 1;
    *(undefined4 *)(iVar4 + 0x8c) = 0xffffff;
    uVar5 = FUN_009d7950(uVar2,uVar5,uVar3,uVar1);
    local_8 = 1;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar5 = FUN_009d7950(_DAT_00c9e318,_DAT_00c6032c,_DAT_00c9e31c,_DAT_00c95034);
    local_8 = 2;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar5 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e314,_DAT_00c9e31c,_DAT_00c8e2f0);
    local_8 = 3;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    uVar5 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e30c,_DAT_00c9e31c,_DAT_00c9e310);
    local_8 = 4;
    FUN_009d79b0(uVar5);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    iVar6 = FUN_00401370(0x54);
    local_8 = 5;
    if (iVar6 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_009c0e60(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x30))(iVar4);
      piVar7[7] = param_4;
    }
  }
  ExceptionList = local_10;
  return piVar7;
}



// --- FUN_007c7d60 @ 007c7d60 (439 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall FUN_007c7d60(int param_1,char param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08dd8;
  local_10 = ExceptionList;
  iVar4 = *(int *)(*(int *)(param_1 + 0xdc) + 8);
  iVar1 = *(int *)(iVar4 + 0xc);
  iVar4 = *(int *)(iVar4 + 0x10);
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0xa8);
  iVar6 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    iVar6 = FUN_009d7b00();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(iVar6 + 8) = 0x10000001;
  FUN_004096a0("main.dds",8);
  uVar3 = _DAT_00c9b850;
  *(int *)(iVar6 + 0xc) = iVar1;
  *(int *)(iVar6 + 0x10) = iVar4;
  *(int *)(iVar6 + 0x14) = iVar1 + 0xc;
  *(int *)(iVar6 + 0x18) = iVar4 + 0xc;
  *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(param_1 + 0xd4);
  if (param_2 == '\0') {
    uVar3 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,uVar3);
    local_8 = 2;
    FUN_009d79b0(uVar3);
  }
  else {
    uVar3 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,uVar3);
    local_8 = 1;
    FUN_009d79b0(uVar3);
  }
  local_8 = 0xffffffff;
  FUN_009d79a0();
  iVar4 = FUN_00401370(0x40);
  local_8 = 3;
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)FUN_009d08d0(param_1);
  }
  local_8 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x30))(iVar6);
    (**(code **)(*piVar5 + 0x38))(0);
    piVar5[7] = param_3;
    FUN_009c0d50(piVar5,0);
    *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
    ExceptionList = local_10;
    return piVar5;
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_007c7f20 @ 007c7f20 (660 bytes) ---

/* WARNING: Removing unreachable block (ram,0x007c819f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c7f20(int param_1,int param_2,short param_3)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08df2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  sVar3 = FUN_00b3fd80(param_1,param_2);
  local_20 = (int)sVar3;
  iVar4 = (**(code **)(*DAT_00d7c4e4 + 0x50))(local_20);
  iVar8 = 0;
  if (iVar4 != 0) {
    local_14 = 0;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    uVar7 = 0;
    while( true ) {
      iVar5 = *(int *)(iVar4 + 0x108);
      if ((iVar5 == 0) || ((uint)(*(int *)(iVar4 + 0x10c) - iVar5 >> 4) <= uVar7))
      goto LAB_007c7ff8;
      if ((iVar5 == 0) || ((uint)(*(int *)(iVar4 + 0x10c) - iVar5 >> 4) <= uVar7)) {
        FUN_004dd294();
      }
      iVar5 = *(int *)(iVar4 + 0x108) + iVar8;
      if ((*(int *)(*(int *)(iVar4 + 0x108) + iVar8) == param_1) && (*(int *)(iVar5 + 4) == param_2)
         ) break;
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x10;
    }
    local_14 = (uint)*(ushort *)(iVar5 + 8);
LAB_007c7ff8:
    uVar7 = 0;
    while ((iVar8 = local_18, iVar4 = *(int *)(local_18 + 0x110), iVar4 != 0 &&
           (uVar7 < (uint)(*(int *)(local_18 + 0x114) - iVar4 >> 2)))) {
      local_1c = uVar7;
      if ((iVar4 == 0) || ((uint)(*(int *)(local_18 + 0x114) - iVar4 >> 2) <= uVar7)) {
        FUN_004dd294();
      }
      piVar1 = *(int **)(*(int *)(iVar8 + 0x110) + uVar7 * 4);
      if (local_20 == *piVar1) {
        uVar7 = 0;
        while( true ) {
          iVar4 = piVar1[5];
          if ((iVar4 == 0) || ((uint)(piVar1[6] - iVar4 >> 2) <= uVar7)) goto LAB_007c818d;
          if ((iVar4 == 0) || ((uint)(piVar1[6] - iVar4 >> 2) <= uVar7)) {
            FUN_004dd294();
          }
          piVar2 = *(int **)(piVar1[5] + uVar7 * 4);
          if ((param_1 == piVar2[4]) && (param_2 == piVar2[5])) break;
          uVar7 = uVar7 + 1;
        }
        if (piVar2[2] != 0) {
          local_24 = *(undefined4 *)(*(int *)(piVar2[2] + 8) + 0x10);
          local_28 = 0;
          iVar4 = *(int *)piVar2[2];
          uVar6 = FUN_004fea80("%hd/%d",(int)param_3,(int)(short)local_14,DAT_00d44290,1);
          (**(code **)(iVar4 + 0x48))(uVar6);
          iVar8 = local_18;
          iVar4 = *(int *)(*(int *)(local_18 + 0xdc) + 8);
          iVar5 = FUN_009cbba0();
          iVar5 = *(int *)(iVar4 + 0x14) - iVar5;
          local_28 = iVar5 + -5;
          if ((DAT_00d40554 != '\0') && (*(char *)(iVar8 + 0x11e) != '\0')) {
            local_28 = iVar5 + 0x1b;
          }
          (**(code **)(*(int *)piVar2[2] + 0x10))(&local_28);
        }
        if ((param_3 == (short)local_14) && (*piVar2 != 0)) {
          uVar6 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
          local_8._0_1_ = 1;
          (**(code **)(*(int *)*piVar2 + 0x34))(uVar6);
          local_8 = (uint)local_8._1_3_ << 8;
          FUN_009d79a0();
        }
      }
LAB_007c818d:
      uVar7 = local_1c + 1;
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007c81c0 @ 007c81c0 (548 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c81c0(int param_1,int param_2,short param_3)

{
  char cVar1;
  undefined4 *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  char *pcVar7;
  undefined4 *****pppppuVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 ****local_38 [4];
  undefined4 local_28;
  uint local_24;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08e14;
  local_10 = ExceptionList;
  if (param_1 != 0) {
    uVar10 = 0;
    ExceptionList = &local_10;
    while( true ) {
      iVar12 = *(int *)(param_1 + 0x14);
      if (iVar12 == 0) {
        ExceptionList = local_10;
        return;
      }
      if ((uint)(*(int *)(param_1 + 0x18) - iVar12 >> 2) <= uVar10) {
        ExceptionList = local_10;
        return;
      }
      if ((iVar12 == 0) || ((uint)(*(int *)(param_1 + 0x18) - iVar12 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x14) + uVar10 * 4);
      if ((puVar2[6] == param_2) && (param_2 != 0)) break;
      uVar10 = uVar10 + 1;
    }
    uVar14 = 0;
    uVar13 = 0;
    uVar11 = 0;
    iVar12 = param_2;
    FUN_00604210(0,param_2,0,0);
    sVar3 = FUN_006912d0(uVar11,iVar12,uVar13,uVar14);
    uVar14 = 0;
    uVar13 = 0;
    uVar11 = 4;
    iVar12 = param_2;
    FUN_00604210(4,param_2,0,0);
    sVar4 = FUN_006912d0(uVar11,iVar12,uVar13,uVar14);
    uVar14 = 0;
    uVar13 = 0;
    uVar11 = 9;
    iVar12 = param_2;
    FUN_00604210(9,param_2,0,0);
    sVar5 = FUN_006912d0(uVar11,iVar12,uVar13,uVar14);
    uVar14 = 0;
    uVar13 = 0;
    uVar11 = 8;
    FUN_00604210(8,param_2,0,0);
    sVar6 = FUN_006912d0(uVar11,param_2,uVar13,uVar14);
    sVar6 = sVar3 + sVar4 + sVar5 + sVar6;
    if (sVar6 < param_3) {
      uVar11 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,_DAT_00c9b850);
      local_8 = 1;
      (**(code **)(*(int *)*puVar2 + 0x34))(uVar11);
      local_8 = 0xffffffff;
      FUN_009d79a0();
    }
    else {
      uVar11 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
      local_8 = 0;
      (**(code **)(*(int *)*puVar2 + 0x34))(uVar11);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      sVar6 = param_3;
    }
    if (puVar2[2] != 0) {
      pcVar7 = (char *)FUN_004fea80("%d/%d",(int)sVar6,(int)param_3);
      local_24 = 0xf;
      local_28 = 0;
      local_38[0] = (undefined4 ****)((uint)local_38[0] & 0xffffff00);
      pcVar9 = pcVar7;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar7,(int)pcVar9 - (int)(pcVar7 + 1));
      local_8 = 2;
      pppppuVar8 = (undefined4 *****)local_38[0];
      if (local_24 < 0x10) {
        pppppuVar8 = local_38;
      }
      (**(code **)(*(int *)puVar2[2] + 0x48))(pppppuVar8,DAT_00d44290,1);
      if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38[0]);
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007c83f0 @ 007c83f0 (2382 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void FUN_007c83f0(uint param_1,uint param_2)

{
  undefined1 uVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  ushort *puVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 *******pppppppuVar12;
  int iVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined2 in_FPUControlWord;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 local_a8 [4];
  undefined4 local_a4;
  uint local_90;
  undefined1 local_8c [4];
  undefined4 *******local_88 [4];
  undefined4 local_78;
  uint local_74;
  undefined1 local_70 [4];
  undefined4 *******local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  undefined4 *******local_50 [4];
  undefined4 local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 *******local_20;
  int local_1c;
  uint local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08e65;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(*DAT_00d7c4e4 + 100))(0x98);
  uVar3 = FUN_004dcc30();
  uVar21 = 0;
  uVar20 = 0;
  local_20 = (undefined4 *******)(uint)uVar3;
  uVar15 = 0x9d72;
  uVar19 = 0x9d72;
  uVar18 = 0;
  FUN_00604210(0,0x9d72,0,0);
  sVar4 = FUN_006912d0(uVar18,uVar19,uVar20,uVar21);
  if (sVar4 < (short)uVar3) {
    uVar21 = 0;
    uVar20 = 0;
    uVar15 = 0xbf0b;
    uVar19 = 0xbf0b;
    uVar18 = 0;
    FUN_00604210(0,0xbf0b,0,0);
    sVar4 = FUN_006912d0(uVar18,uVar19,uVar20,uVar21);
    if (sVar4 < (short)uVar3) {
      uVar21 = 0;
      uVar20 = 0;
      uVar15 = 0xa080;
      uVar19 = 0xa080;
      uVar18 = 0;
      FUN_00604210(0,0xa080,0,0);
      sVar4 = FUN_006912d0(uVar18,uVar19,uVar20,uVar21);
      if (sVar4 < (short)uVar3) {
        local_28 = 2;
        local_24 = 0x238f;
        local_20 = (undefined4 *******)&DAT_00c4f132;
        (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
        (**(code **)(*DAT_00d76b9c + 0x80))(2);
        ExceptionList = local_10;
        return;
      }
    }
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar15);
  local_38 = iVar5;
  if (iVar5 == 0) {
    local_28 = 2;
    local_24 = 0x238f;
    local_20 = (undefined4 *******)&DAT_00c4f132;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
    (**(code **)(*DAT_00d76b9c + 0x80))(2);
    ExceptionList = local_10;
    return;
  }
  uVar21 = 1;
  uVar20 = 0;
  uVar19 = 0;
  uVar18 = uVar15;
  FUN_00604210(0,uVar15,0,1);
  sVar4 = FUN_006912d0(uVar19,uVar18,uVar20,uVar21);
  if (sVar4 < (short)uVar3) {
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x28ad);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    FUN_00409840(iVar6);
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    if (*(uint *)(iVar5 + 0xa0) < 0x10) {
      iVar5 = iVar5 + 0x8c;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x8c);
    }
    FUN_004ff500(local_8c,&DAT_00c4f13c,iVar5);
    local_20 = local_88[0];
    if (local_74 < 0x10) {
      local_20 = local_88;
    }
    local_24 = 3;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_24);
    puVar17 = &param_1;
    puVar16 = &param_2;
    uVar18 = 0;
    param_2 = 0;
    param_1 = 0;
    FUN_00604210(0,uVar15,puVar16,puVar17);
    FUN_00691bf0(uVar18,uVar15,puVar16,puVar17);
    (**(code **)(*DAT_00d76b9c + 8))(0x71);
    local_20 = (undefined4 *******)(param_1 & 0xffff);
    local_24 = param_2 & 0xffff;
    local_28 = 0x12;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_28);
    local_24 = 0xf5;
    local_20 = (undefined4 *******)0x0;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
    local_24 = 0x10b;
    local_20 = (undefined4 *******)0xe;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_24);
    pppppppuVar12 = local_88[0];
    uVar11 = local_74;
    goto joined_r0x007c8699;
  }
  local_34 = param_1 & 0xffff;
  local_3c = 0xf;
  local_40 = 0;
  local_50[0] = (undefined4 *******)((uint)local_50[0] & 0xffffff00);
  uVar3 = (ushort)param_1;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  local_11 = '\0';
  if ((uVar3 < 0xc351) || (60000 < uVar3)) {
    if (60000 < uVar3) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x48))(param_1 & 0xffff);
      if (iVar5 == 0) {
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      goto LAB_007c86fb;
    }
    uVar11 = param_1 & 0xffff;
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(uVar11);
    if (iVar5 == 0) {
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x60))(uVar11 % 1000);
      if ((iVar5 != 0) && (iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x74))(iVar5 + 0x24), iVar5 != 0)) {
        FUN_007cfa20(uVar11 / 1000 + 0x3b6);
        local_30 = iVar5 + 200;
        local_18 = **(uint **)(iVar5 + 0xcc);
        local_1c = local_30;
LAB_007c8975:
        local_2c = *(uint *)(iVar5 + 0xcc);
        cVar2 = FUN_009ef250(&local_30);
        if (cVar2 != '\0') {
          iVar6 = FUN_0087bd80();
          piVar7 = *(int **)(iVar6 + 4);
          iVar6 = FUN_007cf860(0);
          if (*piVar7 != iVar6) goto code_r0x007c89a7;
          local_18 = 0;
          local_2c = 0;
          while ((iVar5 = piVar7[2], iVar5 != 0 && (local_2c < (uint)(piVar7[3] - iVar5 >> 2)))) {
            if ((iVar5 == 0) || ((uint)(piVar7[3] - iVar5 >> 2) <= local_2c)) {
              FUN_004dd294();
            }
            iVar5 = *(int *)(piVar7[2] + local_2c * 4);
            uVar11 = 0;
            iVar6 = FUN_009d2a70();
            if (iVar6 == 0) {
LAB_007c8a67:
              local_2c = local_2c + 1;
            }
            else {
              do {
                if ((*(int *)(iVar5 + 0x14) == 0) ||
                   ((uint)(*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x14) >> 2) <= uVar11)) {
                  FUN_004dd294();
                }
                iVar6 = *(int *)(iVar5 + 0x14);
                if (**(int **)(iVar6 + uVar11 * 4) == 2) {
                  if ((iVar6 == 0) || ((uint)(*(int *)(iVar5 + 0x18) - iVar6 >> 2) <= uVar11)) {
                    FUN_004dd294();
                  }
                  local_18 = *(uint *)(*(int *)(*(int *)(iVar5 + 0x14) + uVar11 * 4) + 4);
                  goto LAB_007c8a67;
                }
                uVar11 = uVar11 + 1;
                uVar8 = FUN_009d2a70();
              } while (uVar11 < uVar8);
              local_2c = local_2c + 1;
            }
          }
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(local_18);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            pcVar14 = (char *)(iVar5 + 4);
          }
          else {
            pcVar14 = *(char **)(iVar5 + 4);
          }
          pcVar10 = pcVar14;
          do {
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          FUN_004096a0(pcVar14,(int)pcVar10 - (int)(pcVar14 + 1));
          iVar5 = FUN_006d52b0(&DAT_00c455b4,0,1);
          uVar1 = (undefined1)local_8;
          if (iVar5 != 0) {
            local_74 = 0xf;
            local_78 = 0;
            local_88[0] = (undefined4 *******)((uint)local_88[0] & 0xffffff00);
            FUN_004095b0(local_54,0,iVar5);
            local_8._0_1_ = 2;
            FUN_004095b0(local_8c,0,0xffffffff);
            local_8._0_1_ = 1;
            uVar1 = (undefined1)local_8;
            local_8._0_1_ = 1;
            if (0xf < local_74) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_88[0]);
            }
          }
          goto LAB_007c8713;
        }
      }
      goto LAB_007c8852;
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x34))(*(undefined4 *)(iVar5 + 0x184));
    iVar5 = DAT_00d772c4;
    if (iVar6 == 0) {
      local_18 = **(uint **)(DAT_00d772c4 + 0x310);
      iVar6 = DAT_00d772c4 + 0x30c;
      local_1c = iVar6;
      while( true ) {
        uVar11 = local_18;
        iVar13 = local_1c;
        local_2c = *(uint *)(iVar5 + 0x310);
        if (iVar6 != local_1c) {
          FUN_004dd294();
        }
        if (local_2c == uVar11) goto LAB_007c88db;
        if (iVar13 == 0) {
          FUN_004dd294();
        }
        if (uVar11 == *(uint *)(iVar13 + 4)) {
          FUN_004dd294();
        }
        if ((int)(short)param_1 == *(int *)(uVar11 + 0x10)) break;
        FUN_00b36cd0();
      }
      puVar9 = (ushort *)FUN_0087bd80();
      local_34 = (uint)*puVar9;
LAB_007c88db:
      iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x18))(local_34 & 0xffff);
      pppppppuVar12 = local_50[0];
      uVar11 = local_3c;
      if (iVar5 == 0) goto joined_r0x007c8699;
      FUN_004095b0(iVar5 + 0x88,0,0xffffffff);
      local_11 = '\x01';
      uVar1 = (undefined1)local_8;
    }
    else {
      cVar2 = FUN_00745a20();
      if (cVar2 != '\0') {
LAB_007c8852:
        FUN_006703d0();
        ExceptionList = local_10;
        return;
      }
      uVar11 = 0;
      iVar5 = FUN_009d2a70();
      if (iVar5 == 0) goto LAB_007c8852;
      do {
        piVar7 = (int *)FUN_0060f2f0(uVar11);
        piVar7 = (int *)*piVar7;
        if ((piVar7 != (int *)0x0) && (*piVar7 == 0x433)) {
          local_2c = CONCAT22(in_FPUControlWord,(undefined2)local_2c);
          local_18 = (uint)ROUND((float)piVar7[1]);
          local_34 = local_18 & 0xffff;
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x10))(local_34);
          if (iVar5 != 0) {
            if (*(uint *)(iVar5 + 0x3c) < 0x10) {
              iVar5 = iVar5 + 0x28;
            }
            else {
              iVar5 = *(int *)(iVar5 + 0x28);
            }
            FUN_005000d0(iVar5);
            local_11 = '\x01';
          }
        }
        uVar11 = uVar11 + 1;
        uVar8 = FUN_009d2a70();
      } while (uVar11 < uVar8);
      uVar1 = (undefined1)local_8;
      if (local_11 == '\0') goto LAB_007c8852;
    }
  }
  else {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x10))(param_1 & 0xffff);
    if (iVar5 == 0) goto LAB_007c8852;
LAB_007c86fb:
    if (*(uint *)(iVar5 + 0x3c) < 0x10) {
      iVar5 = iVar5 + 0x28;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0x28);
    }
    FUN_005000d0(iVar5);
    uVar1 = (undefined1)local_8;
  }
LAB_007c8713:
  local_8._0_1_ = uVar1;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2935);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar14 = (char *)(iVar5 + 4);
  }
  else {
    pcVar14 = *(char **)(iVar5 + 4);
  }
  local_58 = 0xf;
  local_5c = 0;
  local_6c[0] = (undefined4 *******)((uint)local_6c[0] & 0xffffff00);
  pcVar10 = pcVar14;
  do {
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  FUN_004096a0(pcVar14,(int)pcVar10 - (int)(pcVar14 + 1));
  local_8._0_1_ = 3;
  if (*(uint *)(local_38 + 0xa0) < 0x10) {
    iVar5 = local_38 + 0x8c;
  }
  else {
    iVar5 = *(int *)(local_38 + 0x8c);
  }
  pppppppuVar12 = local_50[0];
  if (local_3c < 0x10) {
    pppppppuVar12 = local_50;
  }
  FUN_004ff500(local_70,"%s,%d,%s",pppppppuVar12,(int)(short)local_20,iVar5);
  if (DAT_00d772e8 != 0) {
    FUN_009cf090(local_70);
    FUN_0084c870(param_2,param_1);
    FUN_009ce170();
    if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c[0]);
    }
    local_58 = 0xf;
    local_5c = 0;
    local_6c[0] = (undefined4 *******)((uint)local_6c[0] & 0xffffff00);
    pppppppuVar12 = local_50[0];
    uVar11 = local_3c;
    goto joined_r0x007c8699;
  }
  uVar11 = FUN_00401370(0xd8);
  if (local_11 == '\0') {
    local_8 = CONCAT31(local_8._1_3_,4);
    local_20 = (undefined4 *******)uVar11;
    if (uVar11 == 0) {
LAB_007c8c4e:
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0084c810(param_2,param_1);
    }
  }
  else {
    local_8 = CONCAT31(local_8._1_3_,5);
    param_1 = uVar11;
    if (uVar11 == 0) goto LAB_007c8c4e;
    iVar5 = FUN_0084c810(param_2,local_34);
  }
  local_8._0_1_ = 3;
  if (iVar5 != 0) {
    local_1c = 0;
    local_18 = 0;
    pppppppuVar12 = local_6c[0];
    if (local_58 < 0x10) {
      pppppppuVar12 = local_6c;
    }
    FUN_00409840(pppppppuVar12);
    local_8._0_1_ = 6;
    FUN_009d02a0(local_a8,&local_1c,3,0,1,0,0,0);
    local_8._0_1_ = 3;
    if (0xf < local_90) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a4);
    }
    iVar6 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x24f);
    if (*(uint *)(iVar6 + 0x18) < 0x10) {
      iVar6 = iVar6 + 4;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4);
    }
    iVar13 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
    if (*(uint *)(iVar13 + 0x18) < 0x10) {
      iVar13 = iVar13 + 4;
    }
    else {
      iVar13 = *(int *)(iVar13 + 4);
    }
    FUN_009ce5a0(iVar13,iVar6,0);
    FUN_009ce170();
    *(undefined1 *)(iVar5 + 0xbe) = 1;
  }
  if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_6c[0]);
  }
  local_58 = 0xf;
  local_5c = 0;
  local_6c[0] = (undefined4 *******)((uint)local_6c[0] & 0xffffff00);
  pppppppuVar12 = local_50[0];
  uVar11 = local_3c;
joined_r0x007c8699:
  if (uVar11 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(pppppppuVar12);
code_r0x007c89a7:
  FUN_00b36cd0();
  goto LAB_007c8975;
}



// --- FUN_007c8d60 @ 007c8d60 (302 bytes) ---

undefined4 __thiscall
FUN_007c8d60(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = param_5;
  iVar3 = param_3;
  if ((param_3 < 7000) || (*(int *)(param_1 + 0xb4) < param_3)) {
    if ((0x1edb < param_3) && (param_3 <= *(int *)(param_1 + 0xc0))) {
      param_3 = 0;
      cVar2 = FUN_006e3de0(&param_3,iVar3,"..\\QuestTraceWnd.cpp");
      if ((cVar2 != '\0') && (iVar1 = *(int *)(param_3 + 0x1c), iVar1 != 0)) {
        if ((*(char *)(param_1 + 0x11c) == '\0') || (iVar3 != 7999)) {
          if (iVar1 - 0xc351U < 10000) {
            uVar4 = 0x294d;
          }
          else if (iVar1 - 0xea61U < 0x159f) {
            uVar4 = 0x294c;
          }
          else if (iVar1 - 0x7531U < 10000) {
            uVar4 = 0x294c;
          }
          else {
            uVar4 = 0x294d;
          }
        }
        else {
          uVar4 = 0x2934;
        }
        uVar4 = FUN_005f96d0(uVar4);
        FUN_005000d0(uVar4);
        return 1;
      }
    }
  }
  else if ((param_4 == 2) &&
          ((*(int *)(param_5 + 4) == 2 && (iVar3 = FUN_009c0700(param_3), iVar3 != 0)))) {
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar3 + 0x1c);
    *(undefined4 *)(iVar1 + 0x48) = 0;
    return 1;
  }
  return 0;
}



// --- FUN_007c8e90 @ 007c8e90 (1075 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_007c8e90(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  char *pcVar7;
  long lVar8;
  uint uVar9;
  undefined1 local_68 [4];
  undefined4 *****local_64 [5];
  uint local_50;
  undefined1 local_4c [20];
  int local_38;
  int local_30;
  undefined4 *****local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08e7f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = FUN_009c0700(param_2);
  if (local_1c == 0) {
    ExceptionList = local_10;
    return 1;
  }
  puVar2 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*(undefined4 *)(local_1c + 0x1c));
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  if (DAT_00d76c38 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  iVar3 = FUN_00604210();
  if (*(int *)(iVar3 + 0x208) == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  cVar1 = FUN_006925c0(0,*puVar2,&local_18,&local_14);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  FUN_00409770(puVar2 + 0x6a);
  local_8 = 0;
  if (((char)param_3 == '\0') && (local_38 != 0)) {
    iVar3 = FUN_006d5340(&DAT_00c56e9c,0);
    if ((iVar3 != -1) && (local_38 != iVar3)) {
      iVar4 = FUN_00603080(local_4c,0,iVar3);
      if (*(uint *)(iVar4 + 0x18) < 0x10) {
        pcVar7 = (char *)(iVar4 + 4);
      }
      else {
        pcVar7 = *(char **)(iVar4 + 4);
      }
      lVar5 = _atol(pcVar7);
      FUN_006703d0();
      if (*(char *)(param_1 + 0x11c) == '\0') {
        iVar4 = FUN_00604210();
        if (lVar5 == *(short *)(iVar4 + 0x200)) {
          iVar3 = FUN_00603080(local_4c,iVar3 + 1,0xffffffff);
          if (*(uint *)(iVar3 + 0x18) < 0x10) {
            pcVar7 = (char *)(iVar3 + 4);
          }
          else {
            pcVar7 = *(char **)(iVar3 + 4);
          }
          lVar8 = _atol(pcVar7);
          FUN_006703d0();
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x60))(lVar5);
          if ((iVar3 != 0) &&
             (iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x74))(iVar3 + 0x24), iVar3 != 0)) {
            local_1c = **(int **)(iVar3 + 0x3c);
            local_30 = iVar3 + 0x38;
            local_20 = local_30;
            while( true ) {
              local_2c = *(undefined4 ******)(iVar3 + 0x3c);
              cVar1 = FUN_006237b0(&local_30);
              if (cVar1 == '\0') break;
              iVar4 = FUN_0087bd80();
              if (*(int *)(*(int *)(iVar4 + 4) + 0xc) == lVar8) {
                iVar4 = FUN_0087bd80();
                param_3 = *(int *)(*(int *)(iVar4 + 4) + 4);
                if (param_3 != 0) {
                  FUN_0067d110(&local_28,&param_3);
                  local_2c = *(undefined4 ******)(iVar3 + 0x54);
                  local_30 = iVar3 + 0x50;
                  cVar1 = FUN_00629240(&local_30);
                  if (cVar1 == '\0') {
                    if ((_DAT_00d770fc & 1) == 0) {
                      _DAT_00d770fc = _DAT_00d770fc | 1;
                    }
                    iVar3 = FUN_0087bd80();
                    iVar3 = *(int *)(iVar3 + 4);
                    _DAT_00d770e8 = *(undefined4 *)(iVar3 + 4);
                    _DAT_00d770ec = *(undefined4 *)(iVar3 + 8);
                    _DAT_00d770f0 = *(undefined4 *)(iVar3 + 0xc);
                    iVar3 = FUN_0087bd80();
                    _DAT_00d770f4 = *(undefined4 *)(*(int *)(iVar3 + 4) + 0x10);
                    _DAT_00d770f8 = param_2;
                    local_30 = 0xdc;
                    local_2c = (undefined4 *****)&DAT_00d770e8;
                    (**(code **)(*DAT_00d76b9c + 0x10))(0xd,&local_30);
                    goto LAB_007c92a6;
                  }
                }
                break;
              }
              FUN_00b36cd0();
            }
          }
        }
        else {
          iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x60))(lVar5);
          uVar6 = FUN_005f96d0(0x2b38);
          FUN_00409840(uVar6);
          local_8 = CONCAT31(local_8._1_3_,1);
          if (*(uint *)(iVar3 + 0x1c) < 0x10) {
            iVar3 = iVar3 + 8;
          }
          else {
            iVar3 = *(int *)(iVar3 + 8);
          }
          FUN_004ff500(local_68,iVar3);
          if (local_50 < 0x10) {
            local_64[0] = local_64;
          }
          local_30 = 3;
          local_2c = local_64[0];
          (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_30);
          FUN_006703d0();
        }
      }
      else {
        iVar3 = *DAT_00d7c4e4;
        iVar4 = FUN_00604210();
        iVar3 = (**(code **)(iVar3 + 0x60))((int)*(short *)(iVar4 + 0x200));
        if (iVar3 != 0) {
          cVar1 = FUN_006fc290();
          if (cVar1 == '\0') {
            param_3 = param_2;
            puVar2 = (undefined4 *)FUN_006fb9a0(&local_30,&param_3);
            local_28 = *puVar2;
            local_24 = puVar2[1];
            local_2c = *(undefined4 ******)(param_1 + 0x124);
            local_30 = param_1 + 0x120;
            cVar1 = FUN_009ef250(&local_28);
            if (cVar1 != '\0') {
              uVar6 = *(undefined4 *)(local_1c + 0x1c);
              iVar3 = FUN_0087bd80();
              FUN_007c83f0(uVar6,*(undefined4 *)(iVar3 + 4));
            }
          }
          else {
            local_24 = FUN_005f96d0(0x29d1);
            local_28 = 3;
            (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_28);
          }
          goto LAB_007c92a6;
        }
      }
    }
    FUN_006703d0();
    ExceptionList = local_10;
    return 0;
  }
  uVar9 = FUN_00691f90(0,local_18,local_14);
  FUN_006e1fb0((uVar9 & 0xffff) + 0x7d1);
LAB_007c92a6:
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007c92d0 @ 007c92d0 (260 bytes) ---

int * FUN_007c92d0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                  short param_5,int param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9
                  )

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08e9f;
  local_10 = ExceptionList;
  piVar3 = (int *)0x0;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = *param_2;
    *(undefined4 *)(iVar1 + 0x10) = param_2[1];
    *(undefined4 *)(iVar1 + 0x14) = param_2[2];
    *(undefined4 *)(iVar1 + 0x18) = param_2[3];
    *(undefined4 *)(iVar1 + 8) = 0x2000001;
    *(int *)(iVar1 + 4) = (int)param_5;
    FUN_004095b0(param_3,0,0xffffffff);
    *(undefined4 *)(iVar1 + 0x8c) = param_7;
    *(undefined2 *)(iVar1 + 0x88) = param_8;
    *(undefined4 *)(iVar1 + 0x94) = param_9;
    *(undefined4 *)(iVar1 + 0x90) = param_4;
    iVar2 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_009ccc10(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar1);
      piVar3[7] = param_6;
    }
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_007c93e0 @ 007c93e0 (424 bytes) ---

int * __thiscall
FUN_007c93e0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6,
            int param_7)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08ebf;
  local_10 = ExceptionList;
  piVar7 = (int *)0x0;
  if (*(int *)(param_2 + 0x14) == 0) {
    return (int *)0x0;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0xdc) + 8);
  iVar1 = *(int *)(iVar5 + 0x10);
  iVar5 = *(int *)(iVar5 + 0xc);
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    iVar4 = param_2 + 4;
  }
  else {
    iVar4 = *(int *)(param_2 + 4);
  }
  ExceptionList = &local_10;
  uVar3 = FUN_009f6dc0(1,iVar4);
  uVar8 = FUN_009f32a0(uVar3);
  iVar4 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar4 != 0) {
    piVar7 = (int *)FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (piVar7 == (int *)0x0) {
    ExceptionList = local_10;
    return (int *)0x0;
  }
  piVar7[3] = iVar5;
  piVar7[4] = iVar1;
  piVar7[5] = (int)uVar8 + iVar5;
  piVar7[6] = (int)((ulonglong)uVar8 >> 0x20) + iVar1;
  piVar7[2] = 0x2000001;
  piVar7[1] = *(int *)(param_1 + 0xd4);
  FUN_004095b0(param_2,0,0xffffffff);
  piVar7[0x23] = param_5;
  *(undefined2 *)(piVar7 + 0x22) = param_6;
  piVar7[0x25] = param_7;
  piVar7[0x24] = param_3;
  iVar5 = FUN_00401370(0x8c);
  local_8 = 1;
  if (iVar5 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_009ccc10(param_1);
  }
  local_8 = 0xffffffff;
  if (piVar6 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar6 + 0x30))(piVar7);
    if (cVar2 == '\0') {
      (**(code **)(*piVar7 + 8))(1);
      ExceptionList = local_10;
      return (int *)0x0;
    }
    piVar6[7] = param_4;
  }
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 1;
  FUN_009c0d50(piVar6,0);
  (**(code **)(*piVar6 + 0x38))(0);
  ExceptionList = local_10;
  return piVar6;
}



// --- FUN_007c9590 @ 007c9590 (697 bytes) ---

void FUN_007c9590(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,char *param_8,char param_9
                 )

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  undefined1 local_84 [4];
  uint local_80;
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  uint local_64;
  int local_54;
  uint local_50;
  uint local_48;
  int local_38;
  uint local_34;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08f01;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_9 == '\0') {
    ExceptionList = &local_10;
    uVar3 = FUN_007c7d60(param_2,param_3);
    *param_1 = uVar3;
  }
  local_50 = 0xf;
  local_54 = 0;
  local_64 = local_64 & 0xffffff00;
  pcVar4 = param_4;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_4,(int)pcVar4 - (int)(param_4 + 1));
  local_8 = 0;
  iVar5 = FUN_006d52b0(&DAT_00c455b4,0,1);
  if ((iVar5 == -1) || (local_54 == iVar5)) {
    local_6c = 0xf;
    local_70 = 0;
    local_80 = local_80 & 0xffffff00;
    pcVar4 = param_4;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_4,(int)pcVar4 - (int)(param_4 + 1));
    local_8._0_1_ = 4;
    uVar3 = FUN_007c93e0(local_84,0,param_3,0xffffff,1,0,0);
    param_1[1] = uVar3;
    local_8._0_1_ = 0;
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
  }
  else {
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (undefined4 ***)((uint)local_2c[0] & 0xffffff00);
    FUN_004095b0(local_68,0,iVar5);
    local_8._0_1_ = 1;
    ppppuVar6 = (undefined4 ****)local_2c[0];
    if (local_18 < 0x10) {
      ppppuVar6 = local_2c;
    }
    FUN_00409840(ppppuVar6);
    local_8._0_1_ = 2;
    uVar3 = FUN_007c93e0(local_84,0,param_3,0xffffff,1,0,0);
    param_1[1] = uVar3;
    local_8._0_1_ = 1;
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
    local_6c = 0xf;
    local_70 = 0;
    local_80 = local_80 & 0xffffff00;
    FUN_004095b0(local_68,iVar5 + 1,0xffffffff);
    local_8._0_1_ = 3;
    FUN_004095b0(local_84,0,0xffffffff);
    local_8._0_1_ = 1;
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
    ppppuVar6 = (undefined4 ****)local_2c[0];
    if (local_18 < 0x10) {
      ppppuVar6 = local_2c;
    }
    FUN_009cd3d0(1,ppppuVar6,0xffffff,1);
    local_8._0_1_ = 0;
    if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_2c[0]);
    }
  }
  local_8._0_1_ = 0;
  local_34 = 0xf;
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  pcVar4 = param_8;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_8,(int)pcVar4 - (int)(param_8 + 1));
  local_8._0_1_ = 5;
  uVar2 = (undefined1)local_8;
  local_8._0_1_ = 5;
  if (local_38 == 0) {
    param_1[2] = 0;
    local_8._0_1_ = uVar2;
  }
  else {
    local_6c = 0xf;
    local_70 = 0;
    local_80 = local_80 & 0xffffff00;
    pcVar4 = param_8;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_004096a0(param_8,(int)pcVar4 - (int)(param_8 + 1));
    local_8._0_1_ = 6;
    uVar3 = FUN_007c93e0(local_84,0,param_3,0xffffff,1,0,0);
    param_1[2] = uVar3;
    if (0xf < local_6c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_80);
    }
  }
  param_1[4] = param_5;
  param_1[5] = param_6;
  param_1[6] = param_7;
  if (0xf < local_34) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_48);
  }
  local_38 = 0;
  local_48 = local_48 & 0xffffff00;
  local_34 = 0xf;
  if (local_50 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_64);
}



// --- FUN_007c9870 @ 007c9870 (1387 bytes) ---

void FUN_007c9870(undefined4 param_1,undefined4 *param_2,short param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *******pppppppuVar13;
  char *pcVar14;
  undefined4 *******pppppppuVar15;
  short sVar16;
  uint uVar17;
  int in_stack_00000024;
  uint in_stack_00000028;
  char cStack0000002c;
  undefined4 *puVar18;
  undefined4 ******local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined1 local_40 [4];
  undefined4 ******local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_20;
  int *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c08f23;
  local_10 = ExceptionList;
  local_8 = 0;
  local_20 = local_20 & 0xffffff00;
  if (param_2[0x3b] == 0) {
    sVar4 = 0;
  }
  else {
    sVar4 = (short)((int)(param_2[0x3c] - param_2[0x3b]) >> 3);
  }
  if (sVar4 <= param_3) {
    ExceptionList = &local_10;
    uVar8 = FUN_004fea80("ERROR!!-ShowItemCondition-MissionID [%hd], ItemIndex [%hd] is larger than quest items size\n"
                         ,*param_2,(int)param_3,"UI.log","..\\QuestTraceWnd.cpp",0x697);
    FUN_004fe8f0(0,uVar8);
    if (in_stack_00000028 < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_5);
  }
  if ((param_2[0x3b] == 0) ||
     (ExceptionList = &local_10,
     (uint)((int)(param_2[0x3c] - param_2[0x3b]) >> 3) <= (uint)(int)param_3)) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  piVar1 = (int *)(param_2[0x3b] + param_3 * 8);
  local_1c = piVar1;
  local_14 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))(*piVar1);
  if (local_14 == (undefined4 *)0x0) {
    uVar8 = FUN_004fea80("ERROR!!-ShowItemCondition-MissionID [%hd], Item [%hd] Querry return NULL\n"
                         ,*param_2,*piVar1,"UI.log","..\\QuestTraceWnd.cpp",0x69d);
    FUN_004fe8f0(0,uVar8);
  }
  else {
    FUN_00604210();
    sVar4 = FUN_006912d0(0,*piVar1,0,0);
    sVar5 = FUN_006912d0(4,*piVar1,0,0);
    sVar6 = FUN_006912d0(9,*piVar1,0,0);
    sVar7 = FUN_006912d0(8,*piVar1,0,0);
    iVar9 = FUN_006929d0(0);
    if (iVar9 == 0) {
      uVar8 = FUN_004fea80("ERROR!!-ShowItemCondition-MissionID [%hd], GetEquipment return NULL\n",
                           *param_2,"UI.log","..\\QuestTraceWnd.cpp",0x6af);
      FUN_004fe8f0(0,uVar8);
      if (in_stack_00000028 < 0x10) {
        ExceptionList = local_10;
        return;
      }
      goto LAB_007c9ddd;
    }
    sVar16 = 0;
    for (uVar17 = 1;
        (iVar11 = *(int *)(iVar9 + 8), iVar11 != 0 &&
        (uVar17 < (uint)(*(int *)(iVar9 + 0xc) - iVar11 >> 2))); uVar17 = uVar17 + 1) {
      if ((iVar11 == 0) || ((uint)(*(int *)(iVar9 + 0xc) - iVar11 >> 2) <= uVar17)) {
        FUN_004dd294();
      }
      iVar11 = *(int *)(*(int *)(iVar9 + 8) + uVar17 * 4);
      if ((iVar11 != 0) && (*(int *)(iVar11 + 0x5c) == *local_1c)) {
        sVar16 = sVar16 + 1;
      }
    }
    sVar3 = (short)local_1c[1];
    sVar16 = sVar4 + sVar5 + sVar6 + sVar7 + sVar16;
    if (sVar3 <= sVar16) {
      local_20 = CONCAT31(local_20._1_3_,1);
      sVar16 = sVar3;
    }
    pcVar10 = (char *)FUN_004fea80("%d/%d",(int)sVar16,(int)sVar3);
    local_44 = 0xf;
    local_48 = 0;
    local_58[0] = (undefined4 ******)((uint)local_58[0] & 0xffffff00);
    pcVar14 = pcVar10;
    do {
      cVar2 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar10,(int)pcVar14 - (int)(pcVar10 + 1));
    local_8._0_1_ = 1;
    local_28 = 0xf;
    local_2c = 0;
    local_3c[0] = (undefined4 ******)((uint)local_3c[0] & 0xffffff00);
    FUN_004096a0(&DAT_00c4f132,0);
    puVar12 = local_14;
    local_8 = CONCAT31(local_8._1_3_,2);
    if (in_stack_00000024 == 0) {
      _cStack0000002c = *local_14;
      FUN_006fb9a0(&local_18,&stack0x0000002c);
      if (DAT_00d40554 != '\0') {
        puVar18 = (undefined4 *)param_2[0x3f];
        if (param_2 + 0x3e != local_18) {
          FUN_004dd294();
        }
        if (puVar18 != local_14) {
          iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b46);
          if (*(uint *)(iVar9 + 0x18) < 0x10) {
            iVar9 = iVar9 + 4;
          }
          else {
            iVar9 = *(int *)(iVar9 + 4);
          }
          FUN_005000d0(iVar9);
          iVar9 = *DAT_00d7c4e4;
          iVar11 = FUN_0087bd80();
          iVar9 = (**(code **)(iVar9 + 0x10))(*(undefined2 *)(iVar11 + 4));
          if ((uint)puVar12[0x28] < 0x10) {
            puVar12 = puVar12 + 0x23;
          }
          else {
            puVar12 = (undefined4 *)puVar12[0x23];
          }
          if (*(uint *)(iVar9 + 0x3c) < 0x10) {
            iVar9 = iVar9 + 0x28;
          }
          else {
            iVar9 = *(int *)(iVar9 + 0x28);
          }
          uVar8 = FUN_004fea80("%s,%s",iVar9,puVar12);
          FUN_004ff500(local_40,uVar8);
          goto LAB_007c9d60;
        }
      }
      iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x212);
      if (*(uint *)(iVar9 + 0x18) < 0x10) {
        pcVar14 = (char *)(iVar9 + 4);
      }
      else {
        pcVar14 = *(char **)(iVar9 + 4);
      }
      pcVar10 = pcVar14;
      do {
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      FUN_004096a0(pcVar14,(int)pcVar10 - (int)(pcVar14 + 1));
      if ((uint)puVar12[0x28] < 0x10) {
        FUN_004ff500(local_40,puVar12 + 0x23);
      }
      else {
        FUN_004ff500(local_40,puVar12[0x23]);
      }
    }
    else {
      if (cStack0000002c == '\0') {
        iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x213);
        if (*(uint *)(iVar9 + 0x18) < 0x10) {
          pcVar14 = (char *)(iVar9 + 4);
        }
        else {
          pcVar14 = *(char **)(iVar9 + 4);
        }
        pcVar10 = pcVar14;
        do {
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        FUN_004096a0(pcVar14,(int)pcVar10 - (int)(pcVar14 + 1));
        puVar12 = param_5;
        if (in_stack_00000028 < 0x10) {
          puVar12 = &param_5;
        }
        if ((uint)local_14[0x28] < 0x10) {
          puVar18 = local_14 + 0x23;
        }
        else {
          puVar18 = (undefined4 *)local_14[0x23];
        }
      }
      else {
        iVar9 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2b4a);
        if (*(uint *)(iVar9 + 0x18) < 0x10) {
          pcVar14 = (char *)(iVar9 + 4);
        }
        else {
          pcVar14 = *(char **)(iVar9 + 4);
        }
        pcVar10 = pcVar14;
        do {
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        FUN_004096a0(pcVar14,(int)pcVar10 - (int)(pcVar14 + 1));
        if ((uint)local_14[0x28] < 0x10) {
          puVar12 = local_14 + 0x23;
        }
        else {
          puVar12 = (undefined4 *)local_14[0x23];
        }
        puVar18 = param_5;
        if (in_stack_00000028 < 0x10) {
          puVar18 = &param_5;
        }
      }
      uVar8 = FUN_004fea80("%s,%s",puVar18,puVar12);
      FUN_004ff500(local_40,uVar8);
      FUN_004096a0(&DAT_00c4f132,0);
    }
LAB_007c9d60:
    pppppppuVar15 = (undefined4 *******)local_58[0];
    if (local_44 < 0x10) {
      pppppppuVar15 = local_58;
    }
    pppppppuVar13 = (undefined4 *******)local_3c[0];
    if (local_28 < 0x10) {
      pppppppuVar13 = local_3c;
    }
    FUN_007c9590(param_1,local_20,*param_2,pppppppuVar13,0,0,*local_1c,pppppppuVar15,0);
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c[0]);
    }
    local_28 = 0xf;
    local_2c = 0;
    local_3c[0] = (undefined4 ******)((uint)local_3c[0] & 0xffffff00);
    if (0xf < local_44) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_58[0]);
    }
    local_44 = 0xf;
    local_48 = 0;
    local_58[0] = (undefined4 ******)((uint)local_58[0] & 0xffffff00);
  }
  if (in_stack_00000028 < 0x10) {
    ExceptionList = local_10;
    return;
  }
LAB_007c9ddd:
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_5);
}




// === GrandFantasia.exe FULL DECOMPILE batch_0386.c (funcs 15401..15440 / 52225) ===

// --- FUN_007c9e00 @ 007c9e00 (220 bytes) ---

void __thiscall FUN_007c9e00(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  do {
    iVar3 = *(int *)(param_1 + 0x110);
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar3 >> 2) <= uVar4)) {
      return;
    }
    if ((iVar3 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar3 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x110) + uVar4 * 4);
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*puVar1);
    if (iVar3 != 0) {
      uVar5 = 0;
      while( true ) {
        iVar2 = *(int *)(iVar3 + 0xec);
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 0xf0) - iVar2 >> 3) <= uVar5))
        goto LAB_007c9ecb;
        if ((iVar2 == 0) || ((uint)(*(int *)(iVar3 + 0xf0) - iVar2 >> 3) <= uVar5)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(iVar3 + 0xec) + uVar5 * 8) == param_2) break;
        uVar5 = uVar5 + 1;
      }
      FUN_007c81c0(puVar1,param_2,*(undefined2 *)(*(int *)(iVar3 + 0xec) + uVar5 * 8 + 4));
    }
LAB_007c9ecb:
    uVar4 = uVar4 + 1;
  } while( true );
}



// --- FUN_007c9ee0 @ 007c9ee0 (1514 bytes) ---

undefined4 FUN_007c9ee0(undefined4 param_1,ushort *param_2,short param_3)

{
  ushort *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *****pppppuVar7;
  int iVar8;
  undefined1 local_114 [28];
  int local_f8 [48];
  undefined4 ****local_38 [4];
  undefined4 local_28;
  uint local_24;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08f48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00604210();
  puVar1 = param_2;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x1434) == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  if (param_2 == (ushort *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  param_2 = (ushort *)(uint)*param_2;
  FUN_006825b0(local_f8 + 0x2d,&param_2);
  local_14 = *(undefined4 *)(iVar3 + 0x1430);
  local_18 = iVar3 + 0x142c;
  cVar2 = FUN_00629240(&local_18);
  if (cVar2 != '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = 0xf;
  local_28 = 0;
  local_38[0] = (undefined4 ****)((uint)local_38[0] & 0xffffff00);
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
  local_f8[0x15] = 0x2f42;
  local_f8[0x16] = 0x2f43;
  local_f8[0x17] = 0x2f44;
  local_f8[0x18] = 0x2f47;
  local_f8[0x19] = 0x2f83;
  local_f8[0x1a] = 0x2f84;
  local_f8[0x1b] = 0x2f85;
  local_f8[0x1c] = 0x2f86;
  local_f8[0x1d] = 0x307b;
  local_f8[0x1e] = 0x307c;
  local_f8[0x1f] = 0x344c;
  local_f8[0x20] = 0x34c9;
  local_f8[0x2c] = 0x2bc2;
  local_f8[0x2d] = 0x2bc3;
  local_f8[0x2e] = 0x2cc2;
  local_f8[0x27] = 0x4379;
  local_f8[0x28] = 0x26ba;
  local_f8[0x29] = 0x26bb;
  local_f8[0x2a] = 0x3079;
  local_f8[0x2b] = 0x307a;
  local_f8[0x21] = 0x2cfc;
  local_f8[0x22] = 0x2cfd;
  local_f8[0x23] = 0x2cfe;
  local_f8[0x24] = 0x2cff;
  local_f8[0x25] = 0x2d00;
  local_f8[0x26] = 0x2d01;
  FUN_00682aa0(puVar1 + 0x60);
  iVar8 = (int)param_3;
  iVar3 = *DAT_00d7c4e4;
  local_8._0_1_ = 1;
  piVar4 = (int *)FUN_006821f0(iVar8);
  uVar5 = (**(code **)(iVar3 + 0x38))(local_f8[*piVar4]);
  FUN_00500040(uVar5);
  puVar6 = (undefined4 *)FUN_006821f0(iVar8);
  switch(*puVar6) {
  case 0:
  case 1:
    iVar3 = *DAT_00d7c4e4;
    iVar8 = FUN_006821f0(iVar8);
    iVar3 = (**(code **)(iVar3 + 0x10))(*(undefined4 *)(iVar8 + 4));
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0x3c) < 0x10) {
      iVar3 = iVar3 + 0x28;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x28);
    }
    goto LAB_007ca45b;
  case 2:
  case 5:
  case 6:
    goto switchD_007ca17e_caseD_2;
  case 3:
  case 4:
    iVar3 = *DAT_00d7c4e4;
    iVar8 = FUN_006821f0(iVar8);
    iVar3 = (**(code **)(iVar3 + 0xa0))(*(undefined4 *)(iVar8 + 4));
    if (iVar3 != 0) {
      FUN_004095b0(iVar3 + 4,0,0xffffffff);
    }
    break;
  case 7:
    iVar3 = *DAT_00d7c4e4;
    iVar8 = FUN_006821f0(iVar8);
    uVar5 = (**(code **)(iVar3 + 0x38))(local_f8[*(int *)(iVar8 + 4) + 0x2b]);
    FUN_004095b0(uVar5,0,0xffffffff);
    break;
  case 8:
  case 0xb:
  case 0xc:
  case 0xd:
    iVar3 = FUN_006821f0(iVar8);
    FUN_004ff500(param_1,&DAT_00c9e334,*(undefined4 *)(iVar3 + 4));
    goto switchD_007ca17e_caseD_2;
  case 9:
    iVar3 = *DAT_00d7c4e4;
    iVar8 = FUN_006821f0(iVar8);
    iVar3 = (**(code **)(iVar3 + 0x4c))(*(undefined4 *)(iVar8 + 4));
    if (iVar3 != 0) {
      uVar5 = FUN_007ba140(local_114);
      local_8._0_1_ = 2;
      FUN_004095b0(uVar5,0,0xffffffff);
      local_8._0_1_ = 1;
      FUN_006703d0();
    }
    break;
  case 10:
    iVar3 = *DAT_00d7c4e4;
    iVar8 = FUN_006821f0(iVar8);
    iVar3 = (**(code **)(iVar3 + 0x34))(*(undefined4 *)(iVar8 + 4));
    if (iVar3 != 0) {
      FUN_004095b0(iVar3 + 0x44,0,0xffffffff);
    }
    break;
  case 0xe:
    iVar3 = *DAT_00d7c4e4;
    iVar8 = FUN_006821f0(iVar8);
    iVar8 = local_f8[*(int *)(iVar8 + 4) + 0x26];
    goto LAB_007ca2f5;
  case 0xf:
  case 0x10:
    iVar3 = *DAT_00d7c4e4;
    iVar8 = FUN_006821f0(iVar8);
    iVar3 = (**(code **)(iVar3 + 0x18))(*(undefined4 *)(iVar8 + 4));
    if (iVar3 != 0) {
      FUN_004095b0(iVar3 + 0x88,0,0xffffffff);
    }
    break;
  case 0x11:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    iVar3 = FUN_006821f0(iVar8);
    uVar5 = *(undefined4 *)(iVar3 + 4);
    goto LAB_007ca44e;
  case 0x12:
    iVar3 = *DAT_00d7c4e4;
    iVar8 = FUN_006821f0(iVar8);
    iVar8 = local_f8[*(int *)(iVar8 + 4) + 0x21];
LAB_007ca2f5:
    uVar5 = (**(code **)(iVar3 + 0x38))(iVar8);
    FUN_004095b0(uVar5,0,0xffffffff);
    break;
  case 0x13:
    iVar3 = FUN_006821f0(iVar8);
    if (*(int *)(iVar3 + 4) == 0) {
      iVar3 = FUN_006821f0(iVar8);
      uVar5 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar3 + 8));
      FUN_005000d0(uVar5);
      iVar3 = *DAT_00d7c4e4;
      piVar4 = (int *)FUN_006821f0(iVar8);
      uVar5 = (**(code **)(iVar3 + 0x38))(local_f8[*piVar4] + 1);
      FUN_00500040(uVar5);
    }
    else {
      iVar3 = FUN_006821f0(iVar8);
      uVar5 = FUN_004fea80(&DAT_00c89c54,*(undefined4 *)(iVar3 + 4));
      FUN_005000d0(uVar5);
      iVar3 = *DAT_00d7c4e4;
      piVar4 = (int *)FUN_006821f0(iVar8);
      uVar5 = (**(code **)(iVar3 + 0x38))(local_f8[*piVar4]);
      FUN_00500040(uVar5);
    }
    break;
  case 0x14:
  case 0x17:
    iVar3 = FUN_006821f0(iVar8);
    uVar5 = *(undefined4 *)(iVar3 + 4);
    goto LAB_007ca44e;
  case 0x15:
  case 0x18:
    iVar3 = FUN_006821f0(iVar8);
    uVar5 = *(undefined4 *)(iVar3 + 4);
    goto LAB_007ca44e;
  case 0x16:
    iVar3 = FUN_006821f0(iVar8);
    uVar5 = *(undefined4 *)(iVar3 + 8);
LAB_007ca44e:
    iVar3 = FUN_004fea80(&DAT_00c89c54,uVar5);
LAB_007ca45b:
    FUN_005000d0(iVar3);
  }
  pppppuVar7 = (undefined4 *****)local_38[0];
  if (local_24 < 0x10) {
    pppppuVar7 = local_38;
  }
  FUN_004ff500(param_1,pppppuVar7);
switchD_007ca17e_caseD_2:
  FUN_006b4ab0();
  FUN_006703d0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007ca530 @ 007ca530 (533 bytes) ---

undefined4 FUN_007ca530(undefined4 param_1,ushort *param_2,short param_3)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char local_128;
  undefined1 local_127 [263];
  int local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c08f5a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00604210();
  puVar1 = param_2;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x1434) == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  if (param_2 == (ushort *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  param_2 = (ushort *)(uint)*param_2;
  FUN_006825b0(local_18,&param_2);
  local_1c = *(undefined4 *)(iVar2 + 0x1430);
  local_20 = iVar2 + 0x142c;
  local_128 = FUN_00629240(&local_20);
  if (local_128 != '\0') {
    ExceptionList = local_10;
    return 0;
  }
  _memset(local_127,0,0xff);
  FUN_00682aa0(puVar1 + 0x60);
  iVar2 = (int)param_3;
  local_8 = 0;
  puVar3 = (undefined4 *)FUN_006821f0(iVar2);
  switch(*puVar3) {
  case 0:
  case 7:
  case 0x11:
  case 0x16:
    iVar4 = iVar2;
    FUN_0087bd80(iVar2);
    puVar3 = (undefined4 *)FUN_0060f2f0(iVar4);
    iVar2 = FUN_006821f0(iVar2);
    uVar5 = *(undefined4 *)(iVar2 + 8);
    uVar6 = *puVar3;
    goto LAB_007ca6ec;
  case 1:
  case 3:
  case 4:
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
    puVar3 = (undefined4 *)FUN_0060f2f0(iVar2);
    _sprintf_s(&local_128,0x100,"%lu/1",*puVar3);
    goto switchD_007ca60d_default;
  case 2:
  case 5:
  case 6:
  case 0x14:
  case 0x15:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
LAB_007ca686:
    iVar4 = iVar2;
    FUN_0087bd80(iVar2);
    puVar3 = (undefined4 *)FUN_0060f2f0(iVar4);
    iVar2 = FUN_006821f0(iVar2);
    uVar5 = *(undefined4 *)(iVar2 + 4);
    break;
  case 0x13:
    iVar4 = FUN_006821f0(iVar2);
    if (*(int *)(iVar4 + 4) != 0) goto LAB_007ca686;
    iVar4 = iVar2;
    FUN_0087bd80(iVar2);
    puVar3 = (undefined4 *)FUN_0060f2f0(iVar4);
    iVar2 = FUN_006821f0(iVar2);
    uVar5 = *(undefined4 *)(iVar2 + 8);
    break;
  default:
    goto switchD_007ca60d_default;
  }
  uVar6 = *puVar3;
LAB_007ca6ec:
  _sprintf_s(&local_128,0x100,"%lu/%lu",uVar6,uVar5);
switchD_007ca60d_default:
  FUN_005000d0(&local_128);
  FUN_006b4ab0();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_007ca780 @ 007ca780 (525 bytes) ---

void __fastcall FUN_007ca780(undefined4 *param_1)

{
  rsize_t _DstSize;
  void *pvVar1;
  void *_Src;
  int iVar2;
  uint uVar3;
  undefined1 local_18 [4];
  void *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c08fb1;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CQuestTraceWnd::vftable;
  param_1[0x29] = CQuestTraceWnd::vftable;
  local_8 = 3;
  FUN_009bfbd0("QUESTTRACE");
  for (uVar3 = 0;
      (pvVar1 = (void *)param_1[0x44], pvVar1 != (void *)0x0 &&
      (uVar3 < (uint)(param_1[0x45] - (int)pvVar1 >> 2))); uVar3 = uVar3 + 1) {
    if ((pvVar1 == (void *)0x0) || ((uint)(param_1[0x45] - (int)pvVar1 >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    FUN_007c7820(*(undefined4 *)(param_1[0x44] + uVar3 * 4));
  }
  _Src = (void *)param_1[0x45];
  if (_Src < pvVar1) {
    FUN_004dd294();
  }
  pvVar1 = (void *)param_1[0x44];
  if ((void *)param_1[0x45] < pvVar1) {
    FUN_004dd294();
  }
  if (pvVar1 != _Src) {
    iVar2 = param_1[0x45] - (int)_Src >> 2;
    _DstSize = iVar2 * 4;
    local_14 = (void *)(_DstSize + (int)pvVar1);
    if (0 < iVar2) {
      _memmove_s(pvVar1,_DstSize,_Src,_DstSize);
    }
    param_1[0x45] = local_14;
  }
  if (param_1[0x3b] != 0) {
    FUN_009c0a70(param_1[0x3b]);
    param_1[0x3b] = 0;
  }
  if (param_1[0x3e] != 0) {
    FUN_009c0a70(param_1[0x3e]);
    param_1[0x3e] = 0;
  }
  if (param_1[0x3f] != 0) {
    FUN_009c0a70(param_1[0x3f]);
    param_1[0x3f] = 0;
  }
  if (param_1[0x40] != 0) {
    FUN_009c0a70(param_1[0x40]);
    param_1[0x40] = 0;
  }
  if (param_1[0x41] != 0) {
    FUN_009c0a70(param_1[0x41]);
    param_1[0x41] = 0;
  }
  if (param_1[0x42] != 0) {
    FUN_009c0a70(param_1[0x42]);
    param_1[0x42] = 0;
  }
  if (param_1[0x4a] != 0) {
    FUN_00b3a590(*(undefined4 *)(param_1[0x49] + 4));
    *(undefined4 *)(param_1[0x49] + 4) = param_1[0x49];
    param_1[0x4a] = 0;
    *(undefined4 *)param_1[0x49] = param_1[0x49];
    *(undefined4 *)(param_1[0x49] + 8) = param_1[0x49];
  }
  DAT_00d770c8 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00b2a000(local_18,param_1 + 0x48,*(undefined4 *)param_1[0x49],param_1 + 0x48,
               (undefined4 *)param_1[0x49]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x49]);
}



// --- FUN_007ca9f0 @ 007ca9f0 (231 bytes) ---

void __thiscall
FUN_007ca9f0(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = param_2;
  local_c = *(undefined4 *)(param_1 + 0xb4);
  local_8 = *param_2;
  FUN_00b57430(local_18,&local_c);
  uVar4 = param_4;
  param_2 = (undefined4 *)
            (**(code **)(*(int *)(param_1 + 0xa4) + 0x90))
                      (*(undefined4 *)(param_1 + 0xdc),param_4,param_1 + 0xb4,param_5,0);
  FUN_007c6f60(puVar2,uVar4);
  uVar3 = param_3;
  iVar1 = puVar2[9];
  if ((iVar1 != 0) && (param_3 < (uint)(puVar2[10] - iVar1 >> 2))) {
    if ((iVar1 == 0) || ((uint)(puVar2[10] - iVar1 >> 2) <= param_3)) {
      FUN_004dd294();
    }
    FUN_009c0a70(*(undefined4 *)(puVar2[9] + uVar3 * 4));
    if ((puVar2[9] == 0) || ((uint)((int)(puVar2[10] - puVar2[9]) >> 2) <= uVar3)) {
      FUN_004dd294();
    }
    *(undefined4 **)(puVar2[9] + uVar3 * 4) = param_2;
    return;
  }
  FUN_0084c690(&param_2);
  return;
}



// --- FUN_007caae0 @ 007caae0 (121 bytes) ---

void FUN_007caae0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x20))(param_4);
  if ((iVar3 != 0) && (iVar3 != -0x4c)) {
    uVar1 = *param_3;
    piVar4 = (int *)**(undefined4 **)(iVar3 + 0x50);
    while (piVar4 != *(int **)(iVar3 + 0x50)) {
      FUN_007ca9f0(param_1,param_2,param_3,piVar4[2]);
      piVar2 = *(int **)(iVar3 + 0x50);
      if (piVar4 == piVar2) {
        FUN_004dd294();
      }
      piVar4 = (int *)*piVar4;
      if (piVar4 != piVar2) {
        param_3[1] = param_3[1] + 0x20;
        *param_3 = uVar1;
      }
    }
  }
  return;
}



// --- FUN_007cab60 @ 007cab60 (2126 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007cab60(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  int local_d4;
  undefined4 local_d0;
  int local_cc;
  undefined1 local_c8 [4];
  undefined4 ***local_c4 [4];
  undefined4 local_b4;
  uint local_b0;
  undefined1 local_ac [4];
  uint local_a8;
  undefined4 local_98;
  uint local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined1 local_80 [4];
  undefined4 ***local_7c [4];
  undefined4 local_6c;
  uint local_68;
  int local_64;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  uint local_20;
  char local_19;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09019;
  local_10 = ExceptionList;
  local_14 = 0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    ExceptionList = &local_10;
    local_34 = FUN_00604210();
    FUN_009c0c40();
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 200) = 0x1f3e;
    iVar5 = *(int *)(*(int *)(param_1 + 0xdc) + 8);
    local_30 = *(int *)(iVar5 + 0xc);
    local_2c = *(int *)(iVar5 + 0x10);
    *(undefined4 *)(param_1 + 300) = 0x1f0e;
    if (DAT_00d40554 != '\0') {
      if (*(char *)(param_1 + 0xc4) == '\0') {
        local_2c = local_2c + 0x28;
      }
      else {
        FUN_005ec360();
        cVar2 = FUN_005ec040(1);
        if (cVar2 != '\0') {
          uVar3 = FUN_00999e90(&local_30,*(undefined4 *)(param_1 + 0xe0),param_1 + 0x100);
          *(undefined4 *)(param_1 + 0xfc) = uVar3;
        }
      }
    }
    local_38 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = local_34 + 0x143c;
    local_8 = 0;
    local_4c = **(int **)(local_34 + 0x1440);
    while( true ) {
      iVar1 = local_4c;
      iVar7 = local_50;
      iVar5 = *(int *)(local_34 + 0x1440);
      if ((local_50 == 0) || (local_50 != local_34 + 0x143c)) {
        FUN_004dd294();
      }
      if (iVar1 == iVar5) break;
      local_28 = DAT_00d7c4e4;
      if (iVar7 == 0) {
        FUN_004dd294();
      }
      if (iVar1 == *(int *)(iVar7 + 4)) {
        FUN_004dd294();
      }
      local_28 = (int *)(**(code **)(*local_28 + 0xcc))(*(undefined4 *)(iVar1 + 0xc));
      if (local_28 != (undefined4 *)0x0) {
        if (iVar1 == *(int *)(iVar7 + 4)) {
          FUN_004dd294();
        }
        iVar5 = local_34;
        local_18 = (uint)*(ushort *)(iVar1 + 0xc);
        iVar7 = local_34 + 0x142c;
        FUN_006825b0(&local_48,&local_18);
        iVar5 = *(int *)(iVar5 + 0x1430);
        if ((local_48 == 0) || (local_48 != iVar7)) {
          FUN_004dd294();
        }
        if (local_44 != iVar5) {
          if (iVar1 == *(int *)(local_50 + 4)) {
            FUN_004dd294();
          }
          piVar4 = (int *)FUN_007c93e0(local_28 + 0xb,0,*(undefined4 *)(iVar1 + 0xc),0xffff,1,0,
                                       *(undefined4 *)(param_1 + 0xe0));
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x10))(&local_30);
            iVar7 = 0;
            iVar5 = FUN_009cbb50(0);
            if (iVar5 == 0) {
              local_3c = 0;
            }
            else {
              local_3c = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 4);
              iVar7 = local_3c / 2;
              local_3c = local_3c + 2;
            }
            local_40 = local_30 + iVar7;
            local_3c = local_2c + local_3c;
            local_b0 = 0xf;
            local_b4 = 0;
            local_c4[0] = (undefined4 ***)((uint)local_c4[0] & 0xffffff00);
            local_68 = 0xf;
            local_6c = 0;
            local_7c[0] = (undefined4 ***)((uint)local_7c[0] & 0xffffff00);
            local_8 = CONCAT31(local_8._1_3_,2);
            local_20 = 0;
            local_30 = local_40;
            local_2c = local_3c;
            iVar5 = FUN_007b9f50();
            if (iVar5 != 0) {
              local_18 = 0;
              do {
                piVar4 = local_28;
                uVar8 = local_20 & 0xffff;
                FUN_007c9ee0(local_c8,local_28,uVar8);
                FUN_007ca530(local_80,piVar4,uVar8);
                ppppuVar6 = (undefined4 ****)local_c4[0];
                if (local_b0 < 0x10) {
                  ppppuVar6 = local_c4;
                }
                uVar3 = FUN_009f6dc0(1,ppppuVar6);
                uVar10 = FUN_009f32a0(uVar3);
                iVar5 = (int)((ulonglong)uVar10 >> 0x20);
                local_90 = iVar5 + local_40;
                local_8c = iVar5 / 2 + local_3c;
                local_88 = local_90 + 0xc;
                local_84 = local_8c + 0xc;
                local_64 = local_8c;
                local_19 = FUN_00680470(*piVar4,local_20 & 0xffff);
                if ((piVar4[0x31] == 0) || ((uint)((piVar4[0x32] - piVar4[0x31]) / 0xc) <= local_20)
                   ) {
                  FUN_004dd294();
                }
                iVar7 = piVar4[0x31];
                if (*(int *)(local_18 + iVar7) == 0) {
LAB_007caeda:
                  local_24 = *(int **)(param_1 + 300);
                  *(int *)(param_1 + 300) = (int)local_24 + 1;
                  if ((piVar4[0x31] == 0) ||
                     ((uint)((piVar4[0x32] - piVar4[0x31]) / 0xc) <= local_20)) {
                    FUN_004dd294();
                  }
                  local_f4 = local_64 + -1;
                  local_f8 = iVar5 + -0xe + local_40;
                  local_ec = local_64 + 0xd;
                  local_f0 = local_f8 + 0xe;
                  iVar7 = FUN_007c7b30(param_1,&local_f8,local_24,
                                       *(undefined4 *)(piVar4[0x31] + local_18 + 4));
                  if (iVar7 != 0) {
                    FUN_009c0d50(iVar7,0);
                  }
                }
                else {
                  if ((iVar7 == 0) || ((uint)((piVar4[0x32] - iVar7) / 0xc) <= local_20)) {
                    FUN_004dd294();
                  }
                  if (*(int *)(local_18 + piVar4[0x31]) == 1) goto LAB_007caeda;
                }
                if (local_19 == '\0') {
                  uVar3 = FUN_009d7950(_DAT_00c9e348,_DAT_00c9e354,_DAT_00c9e34c,_DAT_00c9e350);
                  local_14 = local_14 | 2;
                  local_8 = 4;
                }
                else {
                  uVar3 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
                  local_14 = local_14 | 1;
                  local_8 = CONCAT31(local_8._1_3_,3);
                }
                local_94 = 0xf;
                local_98 = 0;
                local_a8 = local_a8 & 0xffffff00;
                FUN_004096a0("main.dds",8);
                local_8 = 5;
                iVar7 = FUN_007c7a30(param_1,&local_90,local_ac,uVar3,17000,0,0x10);
                if (0xf < local_94) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(local_a8);
                }
                local_94 = 0xf;
                local_98 = 0;
                local_a8 = local_a8 & 0xffffff00;
                local_8 = 3;
                if ((local_14 & 2) != 0) {
                  local_14 = local_14 & 0xfffffffd;
                  FUN_009d79a0();
                }
                local_8 = 2;
                if ((local_14 & 1) != 0) {
                  local_14 = local_14 & 0xfffffffe;
                  FUN_009d79a0();
                }
                if (iVar7 != 0) {
                  FUN_009c0d50(iVar7,0);
                  local_e4 = *(int *)(*(int *)(iVar7 + 8) + 0x10);
                  local_e8 = *(int *)(*(int *)(iVar7 + 8) + 0x14) + 2;
                  local_dc = local_e4 + iVar5;
                  local_e0 = (int)uVar10 + local_e8;
                  iVar5 = FUN_007c92d0(param_1,&local_e8,local_c8,0,0x4269,0xffffffff,0xffffff,1,0);
                  if (iVar5 != 0) {
                    FUN_009c0d50(iVar5,0);
                  }
                  local_24 = (int *)(int)*(short *)(iVar5 + 0x40);
                  iVar5 = FUN_004dcc30();
                  iVar5 = local_90 - iVar5;
                  ppppuVar6 = (undefined4 ****)local_7c[0];
                  if (local_68 < 0x10) {
                    ppppuVar6 = local_7c;
                  }
                  uVar3 = FUN_009f6dc0(1,ppppuVar6);
                  uVar10 = FUN_009f32a0(uVar3);
                  local_d0 = (undefined4)uVar10;
                  if (local_38 < iVar5) {
                    local_38 = iVar5;
                  }
                  local_d4 = *(int *)(*(int *)(iVar7 + 8) + 0x10);
                  iVar5 = (int)((ulonglong)uVar10 >> 0x20) + local_d4;
                  local_d8 = 0;
                  local_cc = iVar5;
                  local_24 = (int *)FUN_007c92d0(param_1,&local_d8,local_80,0,0x426a,0xffffffff,
                                                 0xffffff,1,0);
                  if (local_24 != (int *)0x0) {
                    FUN_009c0d50(local_24,0);
                  }
                  FUN_0084c690(&local_24);
                  local_3c = iVar5;
                }
                local_18 = local_18 + 0xc;
                uVar9 = local_20 + 1;
                local_20 = uVar9;
                uVar8 = FUN_007b9f50();
              } while (uVar9 < uVar8);
            }
            local_30 = *(int *)(*(int *)(*(int *)(param_1 + 0xdc) + 8) + 0xc);
            local_2c = local_3c + 4;
            if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_7c[0]);
            }
            local_68 = 0xf;
            local_6c = 0;
            local_7c[0] = (undefined4 ***)((uint)local_7c[0] & 0xffffff00);
            local_8 = local_8 & 0xffffff00;
            if (0xf < local_b0) {
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_c4[0]);
            }
          }
        }
      }
      FUN_006293d0();
    }
    if (*(int *)(local_34 + 0x1444) != 0) {
      for (uVar8 = 0; (local_5c != 0 && (uVar8 < (uint)(local_58 - local_5c >> 2)));
          uVar8 = uVar8 + 1) {
        local_24 = *(int **)(local_5c + uVar8 * 4);
        if ((local_5c == 0) || ((uint)(local_58 - local_5c >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(*(int *)(local_5c + uVar8 * 4) + 8);
        if ((local_5c == 0) || ((uint)(local_58 - local_5c >> 2) <= uVar8)) {
          FUN_004dd294();
        }
        iVar5 = *(int *)(iVar5 + 0x10);
        iVar7 = FUN_009cbba0();
        local_48 = (local_38 - iVar7) + 0x37;
        local_44 = iVar5;
        (**(code **)(*local_24 + 0x10))(&local_48);
      }
    }
    iVar5 = local_38;
    if (local_38 == 0) {
      iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0xdc) + 8) + 0xc) + 0x8c;
    }
    FUN_007c6b30((iVar5 - *(int *)(*(int *)(*(int *)(param_1 + 0xdc) + 8) + 0xc)) + 0x37,
                 local_2c - *(int *)(*(int *)(*(int *)(param_1 + 0xe4) + 8) + 0x10));
    if (*(int *)(param_1 + 0xd8) == 0) {
      FUN_007cd1e0();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(0);
    }
    cVar2 = FUN_009bf150();
    if ((cVar2 == '\0') || (*(int *)(param_1 + 0xd8) != 1)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x38))(uVar3);
    if (local_5c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_5c);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007cb3c0 @ 007cb3c0 (1263 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007cb3c0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_6c [4];
  undefined4 *local_68;
  undefined1 local_60 [8];
  undefined1 local_58 [12];
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09058;
  local_10 = ExceptionList;
  uVar10 = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  local_28 = param_1;
  do {
    iVar6 = *(int *)(param_1 + 0x110);
    if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar6 >> 2) <= uVar10)) {
      ExceptionList = local_10;
      return;
    }
    local_1c = uVar10;
    if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar6 >> 2) <= uVar10)) {
      FUN_004dd294();
    }
    piVar8 = DAT_00d7c4e4;
    iVar6 = *(int *)(param_1 + 0x110);
    local_24 = uVar10 * 4;
    if (*(int *)(local_24 + iVar6) != 0) {
      if ((iVar6 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar6 >> 2) <= uVar10)) {
        FUN_004dd294();
      }
      iVar6 = (**(code **)(*piVar8 + 0x50))(**(undefined4 **)(*(int *)(param_1 + 0x110) + local_24))
      ;
      if (iVar6 != 0) {
        local_40 = iVar6 + 0x170;
        local_3c = **(int **)(iVar6 + 0x174);
        local_24 = 0;
        local_38 = local_40;
        while( true ) {
          iVar2 = local_3c;
          iVar6 = local_40;
          local_4c = *(int *)(local_38 + 4);
          if ((local_40 == 0) || (local_40 != local_38)) {
            FUN_004dd294();
          }
          if (iVar2 == local_4c) break;
          if (iVar6 == 0) {
            FUN_004dd294();
          }
          if (iVar2 == *(int *)(iVar6 + 4)) {
            FUN_004dd294();
          }
          local_30 = *(undefined4 *)(iVar2 + 0xc);
          uVar10 = 0;
          while( true ) {
            local_20 = uVar10;
            if ((*(int *)(param_1 + 0x110) == 0) ||
               ((uint)(*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) >> 2) <= local_1c)) {
              FUN_004dd294();
            }
            iVar6 = local_1c * 4;
            iVar2 = *(int *)(iVar6 + *(int *)(param_1 + 0x110));
            iVar7 = *(int *)(iVar2 + 0x14);
            if ((iVar7 == 0) || ((uint)(*(int *)(iVar2 + 0x18) - iVar7 >> 2) <= uVar10)) break;
            if ((*(int *)(param_1 + 0x110) == 0) ||
               ((uint)(*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) >> 2) <= local_1c)) {
              FUN_004dd294();
            }
            iVar6 = *(int *)(*(int *)(param_1 + 0x110) + iVar6);
            if ((*(int *)(iVar6 + 0x14) == 0) ||
               ((uint)(*(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x14) >> 2) <= uVar10)) {
              FUN_004dd294();
            }
            local_34 = *(undefined4 **)(*(int *)(iVar6 + 0x14) + uVar10 * 4);
            if ((local_34[4] == -0xb - (short)local_24) &&
               (local_34[5] == -0xb - (short)local_24 >> 0x1f)) {
              local_11 = 0;
              iVar7 = FUN_00604210();
              local_2c = 0;
              FUN_00682420(&local_48,&local_2c);
              iVar2 = local_48;
              iVar6 = *(int *)(iVar7 + 0x1b0);
              if ((local_48 == 0) || (local_48 != iVar7 + 0x1ac)) {
                FUN_004dd294();
              }
              if (local_44 != iVar6) {
                if (iVar2 == 0) {
                  FUN_004dd294();
                }
                if (local_44 == *(int *)(iVar2 + 4)) {
                  FUN_004dd294();
                }
                FUN_00682b60(local_44 + 0x10);
                piVar8 = (int *)FUN_00682420(local_58,&local_30);
                puVar5 = local_68;
                puVar3 = (undefined1 *)*piVar8;
                puVar4 = (undefined4 *)piVar8[1];
                if ((puVar3 == (undefined1 *)0x0) || (puVar3 != local_6c)) {
                  FUN_004dd294();
                }
                if (puVar4 == puVar5) {
                  if (local_3c == *(int *)(local_40 + 4)) {
                    FUN_004dd294();
                  }
                  sVar1 = *(short *)(local_3c + 0x10);
                  if (sVar1 != 2) {
                    if (sVar1 == 3) {
                      if (local_3c == *(int *)(local_40 + 4)) {
                        FUN_004dd294();
                      }
                      if (*(short *)(local_3c + 0x12) != 0) goto switchD_007cb669_default;
                      goto LAB_007cb6f0;
                    }
                    if (sVar1 != 4) goto switchD_007cb669_default;
                  }
                  if (local_3c == *(int *)(local_40 + 4)) {
                    FUN_004dd294();
                  }
                  if (*(short *)(local_3c + 0x12) == 0) goto switchD_007cb669_default;
                }
                else {
                  if (puVar3 == (undefined1 *)0x0) {
                    FUN_004dd294();
                  }
                  if (puVar4 == *(undefined4 **)(puVar3 + 4)) {
                    FUN_004dd294();
                  }
                  sVar1 = *(short *)(puVar4 + 5);
                  if (local_3c == *(int *)(local_40 + 4)) {
                    FUN_004dd294();
                  }
                  switch(*(undefined2 *)(local_3c + 0x10)) {
                  case 1:
                  case 4:
                    if (local_3c == *(int *)(local_40 + 4)) {
                      FUN_004dd294();
                    }
                    if (sVar1 < *(short *)(local_3c + 0x12)) goto switchD_007cb669_default;
                    break;
                  case 2:
                    if (local_3c == *(int *)(local_40 + 4)) {
                      FUN_004dd294();
                    }
                    if (*(short *)(local_3c + 0x12) < sVar1) goto switchD_007cb669_default;
                    break;
                  case 3:
                    if (local_3c == *(int *)(local_40 + 4)) {
                      FUN_004dd294();
                    }
                    if (sVar1 != *(short *)(local_3c + 0x12)) goto switchD_007cb669_default;
                    break;
                  default:
                    goto switchD_007cb669_default;
                  }
                }
LAB_007cb6f0:
                local_11 = 1;
switchD_007cb669_default:
                FUN_0062b240(local_60,local_6c,*local_68,local_6c,local_68);
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(local_68);
              }
              if (local_3c == *(int *)(local_40 + 4)) {
                FUN_004dd294();
              }
              sVar1 = *(short *)(local_3c + 0x10);
              if (sVar1 == 2) {
LAB_007cb870:
                if (local_3c == *(int *)(local_40 + 4)) {
                  FUN_004dd294();
                }
                sVar1 = *(short *)(local_3c + 0x12);
joined_r0x007cb865:
                if (sVar1 != 0) goto LAB_007cb7c1;
                uVar9 = FUN_009d7950(_DAT_00c9e318,_DAT_00c9e354,_DAT_00c9e358,_DAT_00c9b850);
                local_18 = local_18 | 1;
                local_8 = 0;
              }
              else {
                if (sVar1 == 3) {
                  if (local_3c == *(int *)(local_40 + 4)) {
                    FUN_004dd294();
                  }
                  sVar1 = *(short *)(local_3c + 0x12);
                  goto joined_r0x007cb865;
                }
                if (sVar1 == 4) goto LAB_007cb870;
LAB_007cb7c1:
                uVar9 = FUN_009d7950(_DAT_00c9e6c4,_DAT_00c9e354,_DAT_00c9e6c8,_DAT_00c9b850);
                local_18 = local_18 | 2;
                local_8 = 1;
              }
              (**(code **)(*(int *)*local_34 + 0x34))(uVar9);
              local_8 = 0;
              uVar11 = local_18;
              if ((local_18 & 2) != 0) {
                uVar11 = local_18 & 0xfffffffd;
                local_18 = uVar11;
                FUN_009d79a0();
              }
              local_8 = 0xffffffff;
              uVar10 = local_20;
              param_1 = local_28;
              if ((uVar11 & 1) != 0) {
                local_18 = uVar11 & 0xfffffffe;
                FUN_009d79a0();
                uVar10 = local_20;
                param_1 = local_28;
              }
            }
            uVar10 = uVar10 + 1;
          }
          local_24 = local_24 + 1;
          FUN_00b36cd0();
        }
      }
    }
    uVar10 = local_1c + 1;
  } while( true );
}



// --- FUN_007cb8d0 @ 007cb8d0 (305 bytes) ---

undefined4 * __fastcall FUN_007cb8d0(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09094;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  *param_1 = CCursorFrameWnd::vftable;
  local_8 = 0;
  FUN_009962f0();
  param_1[0x34] = 0;
  *param_1 = CQuestTraceWnd::vftable;
  param_1[0x29] = CQuestTraceWnd::vftable;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  local_8._0_1_ = 2;
  *(undefined1 *)(param_1 + 0x47) = 0;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  *(undefined1 *)((int)param_1 + 0x11e) = 0;
  iVar1 = FUN_00b28680();
  param_1[0x49] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x49] + 4) = param_1[0x49];
  *(undefined4 *)param_1[0x49] = param_1[0x49];
  *(undefined4 *)(param_1[0x49] + 8) = param_1[0x49];
  param_1[0x4a] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  param_1[0x4b] = 0x1f0e;
  FUN_009c0290(0x4c);
  FUN_009bf5a0();
  param_1[0x35] = 200;
  DAT_00d770c8 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_007cba10 @ 007cba10 (5562 bytes) ---

void __thiscall FUN_007cba10(undefined4 param_1,ushort *param_2)

{
  ushort uVar1;
  bool bVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined1 uVar6;
  char cVar7;
  short sVar8;
  undefined2 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  char *pcVar16;
  int iVar17;
  int *piVar18;
  undefined1 *puVar19;
  int iVar20;
  char *pcStack_124;
  undefined4 ***pppuStack_120;
  undefined4 ***pppuStack_11c;
  ushort *puStack_118;
  ushort *puStack_114;
  ushort *puStack_110;
  undefined8 uStack_10c;
  undefined1 local_d4 [4];
  undefined4 *local_d0;
  int *local_cc;
  undefined4 *local_c8;
  int local_c4;
  undefined4 *local_c0;
  ushort *local_bc;
  undefined1 local_b8 [4];
  undefined4 *local_b4;
  undefined1 local_ac [4];
  undefined4 ***local_a8 [4];
  undefined4 local_98;
  uint local_94;
  undefined4 ***local_8c [4];
  undefined4 local_7c;
  uint local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  ushort local_6c [2];
  undefined4 ***local_68 [4];
  int local_58;
  uint local_54;
  ushort local_50 [2];
  undefined4 ***local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  ushort *local_28;
  ushort *local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09113;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_1;
  if (DAT_00d40554 != '\0') {
    uStack_10c._4_4_ = (undefined4 ****)(uint)*param_2;
    uStack_10c._0_4_ = (char *)0x7cba4d;
    ExceptionList = &local_10;
    FUN_00604210();
    uStack_10c._0_4_ = "f=\x04";
    sVar8 = FUN_00688f10();
    if (sVar8 == 4) {
      uStack_10c._4_4_ = (undefined4 ****)0x28;
      uStack_10c._0_4_ = (char *)0x7cba69;
      local_70 = (undefined4 *)FUN_00401370();
      if (local_70 == (undefined4 *)0x0) {
        local_70 = (undefined4 *)0x0;
      }
      else {
        *local_70 = 0;
        local_70[1] = 0;
        local_70[2] = 0;
        local_70[3] = 0;
        local_70[4] = 0;
        local_70[5] = 0;
        local_70[6] = 0;
        local_70[8] = 0;
        local_70[9] = 0;
      }
      local_2c = local_70;
      if (local_70 != (undefined4 *)0x0) {
        uStack_10c._4_4_ = (undefined4 ****)&DAT_00c4f132;
        uStack_10c._0_4_ = (char *)0x7cbaab;
        FUN_00409840();
        uStack_10c._4_4_ = (undefined4 ****)0x2b39;
        local_8 = 0;
        uStack_10c._0_4_ = (char *)0x7cbac0;
        iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
        if (*(uint *)(iVar10 + 0x18) < 0x10) {
          puStack_110 = (ushort *)(iVar10 + 4);
        }
        else {
          puStack_110 = *(ushort **)(iVar10 + 4);
        }
        uStack_10c._0_4_ = (char *)puStack_110;
        do {
          cVar7 = *(char *)uStack_10c;
          uStack_10c._0_4_ = (char *)uStack_10c + 1;
        } while (cVar7 != '\0');
        uStack_10c._0_4_ = (char *)((int)(char *)uStack_10c - (int)((int)puStack_110 + 1));
        puStack_114 = (ushort *)0x7cbae8;
        FUN_004096a0();
        if ((*(int *)(param_2 + 0x84) != 0) &&
           (*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4 == 1)) {
          uStack_10c._0_4_ = (char *)0x0;
          puStack_110 = (ushort *)0x7cbb0b;
          puVar11 = (undefined4 *)FUN_00a4a0e0();
          uStack_10c._0_4_ = (char *)puVar11[1];
          puStack_110 = (ushort *)*puVar11;
          puStack_114 = (ushort *)0x7cbb17;
          sVar8 = FUN_00b3fda0();
          if (sVar8 == 0x19) {
            uStack_10c._0_4_ = (char *)0x2b48;
            puStack_110 = (ushort *)0x7cbb30;
            uStack_10c._0_4_ = (char *)FUN_005f96d0();
            puStack_110 = (ushort *)0x7cbb39;
            FUN_005000d0();
          }
        }
        if (param_2[0x66] == 0) {
          uStack_10c._0_4_ = (char *)(uint)param_2[0x67];
          puStack_110 = (ushort *)0x7cbb98;
          iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x18))();
          if (iVar10 != 0) {
            if (*(uint *)(iVar10 + 0xa0) < 0x10) {
              uStack_10c._4_4_ = (undefined4 ****)(iVar10 + 0x8c);
              uStack_10c._0_4_ = (char *)local_6c;
              puStack_110 = (ushort *)0x7cbbcd;
              FUN_004ff500();
            }
            else {
              uStack_10c._4_4_ = *(undefined4 *****)(iVar10 + 0x8c);
              uStack_10c._0_4_ = (char *)local_6c;
              puStack_110 = (ushort *)0x7cbbb9;
              FUN_004ff500();
            }
          }
        }
        else {
          uStack_10c._0_4_ = (char *)(uint)param_2[0x66];
          puStack_110 = (ushort *)0x7cbb56;
          iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x48))();
          if (iVar10 != 0) {
            if (*(uint *)(iVar10 + 0x3c) < 0x10) {
              uStack_10c._4_4_ = (undefined4 ****)(iVar10 + 0x28);
              uStack_10c._0_4_ = (char *)local_6c;
              puStack_110 = (ushort *)0x7cbb83;
              FUN_004ff500();
            }
            else {
              uStack_10c._4_4_ = *(undefined4 *****)(iVar10 + 0x28);
              uStack_10c._0_4_ = (char *)local_6c;
              puStack_110 = (ushort *)0x7cbb71;
              FUN_004ff500();
            }
          }
        }
        pppuStack_11c = local_68[0];
        if (local_54 < 0x10) {
          pppuStack_11c = local_68;
        }
        pppuStack_120 = *(undefined4 ****)param_2;
        uStack_10c._4_4_ = (undefined4 ****)0x1;
        uStack_10c._0_4_ = &DAT_00c4f132;
        puStack_110 = (ushort *)0x0;
        puStack_114 = (ushort *)0x0;
        puStack_118 = (ushort *)0x0;
        pcStack_124 = (char *)0x0;
        FUN_007c9590(local_2c);
        uStack_10c._4_4_ = (undefined4 ****)&local_70;
        uStack_10c._0_4_ = (char *)0x7cbc09;
        FUN_0084c690();
        local_8 = 0xffffffff;
        if (0xf < local_54) {
          uStack_10c._4_4_ = (undefined4 ****)local_68[0];
                    /* WARNING: Subroutine does not return */
          uStack_10c._0_4_ = &UNK_007cbc22;
          FUN_004013b0();
        }
      }
LAB_007cca0b:
      if (*(int *)(param_2 + 0xbc) != 0) {
        local_24 = (ushort *)**(undefined4 **)(param_2 + 0xba);
        local_28 = param_2 + 0xb8;
        local_2c = (undefined4 *)0x0;
        while( true ) {
          puVar5 = local_24;
          puVar4 = local_28;
          local_bc = *(ushort **)(param_2 + 0xba);
          if ((local_28 == (ushort *)0x0) || (local_28 != param_2 + 0xb8)) {
            uStack_10c._4_4_ = (undefined4 ****)0x7cca51;
            FUN_004dd294();
          }
          if (puVar5 == local_bc) break;
          if (puVar4 == (ushort *)0x0) {
            uStack_10c._4_4_ = (undefined4 ****)0x7cca66;
            FUN_004dd294();
          }
          if (puVar5 == *(ushort **)(puVar4 + 2)) {
            uStack_10c._4_4_ = (undefined4 ****)0x7cca70;
            FUN_004dd294();
          }
          puVar19 = *(undefined1 **)(puVar5 + 6);
          local_34 = puVar19;
          if (puVar5 == *(ushort **)(puVar4 + 2)) {
            uStack_10c._4_4_ = (undefined4 ****)0x7cca80;
            FUN_004dd294();
          }
          uVar1 = puVar5[9];
          local_14 = (undefined4 *)(uint)uVar1;
          uStack_10c._0_4_ = (char *)0x7cca95;
          uStack_10c._4_4_ = (undefined4 ****)puVar19;
          local_30 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x34))();
          if (local_30 == (undefined4 *)0x0) goto LAB_007cce55;
          iVar10 = 0;
          if (puVar5 == *(ushort **)(local_28 + 2)) {
            uStack_10c._4_4_ = (undefined4 ****)0x7ccaaf;
            FUN_004dd294();
          }
          switch(puVar5[8]) {
          case 1:
            uVar12 = -(uint)(uVar1 != 1) & 0xfffffffd;
            goto LAB_007ccb0b;
          case 2:
            iVar10 = 0x3c0b - (uint)(uVar1 != 0);
            break;
          case 3:
            if (uVar1 == 0) {
              iVar10 = 0x3c0b;
            }
            else {
              iVar10 = (uint)(uVar1 == 1) * 4 + 0x3c08;
            }
            break;
          case 4:
            uVar12 = -(uint)(uVar1 != 0);
LAB_007ccb0b:
            iVar10 = uVar12 + 0x3c0c;
          }
          uStack_10c._0_4_ = (char *)0x7ccb1f;
          uStack_10c._4_4_ = (undefined4 ****)iVar10;
          iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
          if (*(uint *)(iVar10 + 0x18) < 0x10) {
            uStack_10c._0_4_ = (char *)(iVar10 + 4);
          }
          else {
            uStack_10c._0_4_ = *(char **)(iVar10 + 4);
          }
          local_54 = 0xf;
          local_58 = 0;
          local_68[0] = (undefined4 ***)((uint)local_68[0] & 0xffffff00);
          pcVar16 = (char *)uStack_10c;
          do {
            cVar7 = *pcVar16;
            pcVar16 = pcVar16 + 1;
          } while (cVar7 != '\0');
          uStack_10c._4_4_ = (undefined4 ****)((int)pcVar16 - (int)((char *)uStack_10c + 1));
          puStack_110 = (ushort *)0x7ccb5d;
          FUN_004096a0();
          local_8 = 9;
          if ((uint)local_30[0x17] < 0x10) {
            uStack_10c._0_4_ = (char *)(local_30 + 0x12);
          }
          else {
            uStack_10c._0_4_ = (char *)local_30[0x12];
          }
          uStack_10c._4_4_ = (undefined4 ****)(int)(short)local_14;
          puStack_114 = local_6c;
          puStack_110 = (ushort *)0xc9e924;
          puStack_118 = (ushort *)0x7ccb88;
          FUN_004ff500();
          uStack_10c._4_4_ = (undefined4 ****)0x7ccb90;
          iVar17 = FUN_00604210();
          uStack_10c._4_4_ = (undefined4 ****)&local_30;
          uStack_10c._0_4_ = (char *)&local_c8;
          local_30 = (undefined4 *)0x0;
          puStack_110 = (ushort *)0x7ccbaf;
          FUN_00682420();
          puVar11 = local_c8;
          iVar10 = *(int *)(iVar17 + 0x1b0);
          local_1c = (char *)((uint)local_1c & 0xffffff00);
          if ((local_c8 == (undefined4 *)0x0) || (local_c8 != (undefined4 *)(iVar17 + 0x1ac))) {
            uStack_10c._4_4_ = (undefined4 ****)0x7ccbc9;
            FUN_004dd294();
          }
          iVar17 = local_c4;
          if (local_c4 != iVar10) {
            if (puVar11 == (undefined4 *)0x0) {
              uStack_10c._4_4_ = (undefined4 ****)0x7ccbe0;
              FUN_004dd294();
            }
            if (iVar17 == puVar11[1]) {
              uStack_10c._4_4_ = (undefined4 ****)0x7ccbea;
              FUN_004dd294();
            }
            uStack_10c._4_4_ = (undefined4 ****)(iVar17 + 0x10);
            uStack_10c._0_4_ = (char *)0x7ccbf9;
            FUN_00682b60();
            uStack_10c._4_4_ = (undefined4 ****)0x28;
            local_8 = CONCAT31(local_8._1_3_,10);
            uStack_10c._0_4_ = (char *)0x7ccc04;
            local_18 = (char *)FUN_00401370();
            if (local_18 == (char *)0x0) {
              local_18 = (char *)0x0;
            }
            else {
              *(undefined4 *)local_18 = 0;
              *(undefined4 *)((int)local_18 + 4) = 0;
              *(undefined4 *)((int)local_18 + 8) = 0;
              *(undefined4 *)((int)local_18 + 0xc) = 0;
              *(undefined4 *)((int)local_18 + 0x10) = 0;
              *(undefined4 *)((int)local_18 + 0x14) = 0;
              *(undefined4 *)((int)local_18 + 0x18) = 0;
              *(undefined4 *)((int)local_18 + 0x20) = 0;
              *(undefined4 *)((int)local_18 + 0x24) = 0;
            }
            local_30 = (undefined4 *)local_18;
            if (local_18 == (char *)0x0) goto LAB_007ccd47;
            uStack_10c._4_4_ = (undefined4 ****)&local_34;
            uStack_10c._0_4_ = local_74;
            puStack_110 = (ushort *)0x7ccc4f;
            piVar18 = (int *)FUN_00682420();
            puVar3 = local_b4;
            puVar19 = (undefined1 *)*piVar18;
            puVar11 = (undefined4 *)piVar18[1];
            if ((puVar19 == (undefined1 *)0x0) || (puVar19 != local_b8)) {
              uStack_10c._4_4_ = (undefined4 ****)0x7ccc73;
              FUN_004dd294();
            }
            puVar4 = local_24;
            if (puVar11 == puVar3) {
              if ((short)local_14 == 0) {
                if (local_24 == *(ushort **)(local_28 + 2)) {
                  uStack_10c._4_4_ = (undefined4 ****)0x7ccceb;
                  FUN_004dd294();
                }
                if ((int)(short)puVar4[8] - 1U < 3) goto LAB_007cccf7;
              }
            }
            else {
              if (puVar19 == (undefined1 *)0x0) {
                uStack_10c._4_4_ = (undefined4 ****)0x7ccc84;
                FUN_004dd294();
              }
              if (puVar11 == *(undefined4 **)(puVar19 + 4)) {
                uStack_10c._4_4_ = (undefined4 ****)0x7ccc8e;
                FUN_004dd294();
              }
              puVar4 = local_24;
              sVar8 = *(short *)(puVar11 + 5);
              if (local_24 == *(ushort **)(local_28 + 2)) {
                uStack_10c._4_4_ = (undefined4 ****)0x7ccca2;
                FUN_004dd294();
              }
              switch(puVar4[8]) {
              case 1:
                if ((short)local_14 <= sVar8) {
LAB_007cccf7:
                  local_1c = (char *)CONCAT31(local_1c._1_3_,1);
                }
                break;
              case 2:
                if (sVar8 <= (short)local_14) goto LAB_007cccf7;
                break;
              case 3:
                if (sVar8 == (short)local_14) goto LAB_007cccf7;
                break;
              case 4:
                if (sVar8 != (short)local_14) goto LAB_007cccf7;
              }
            }
            puVar11 = local_2c;
            pppuStack_11c = local_68[0];
            if (local_54 < 0x10) {
              pppuStack_11c = local_68;
            }
            uStack_10c._4_4_ = (undefined4 ****)0x0;
            uStack_10c._0_4_ = &DAT_00c4f132;
            puStack_110 = (ushort *)0x0;
            puStack_118 = (ushort *)(-0xb - (short)local_2c);
            puStack_114 = (ushort *)((int)puStack_118 >> 0x1f);
            pppuStack_120 = *(undefined4 ****)param_2;
            pcStack_124 = local_1c;
            FUN_007c9590(local_18);
            uStack_10c._4_4_ = (undefined4 ****)&local_30;
            local_2c = (undefined4 *)((int)puVar11 + 1);
            uStack_10c._0_4_ = (char *)0x7ccd47;
            FUN_0084c690();
LAB_007ccd47:
            puStack_110 = (ushort *)*local_b4;
            uStack_10c._4_4_ = (undefined4 ****)local_b4;
            puStack_114 = (ushort *)local_b8;
            puStack_118 = (ushort *)local_d4;
            local_8 = CONCAT31(local_8._1_3_,9);
            pppuStack_11c = (undefined4 ***)0x7ccd6b;
            uStack_10c._0_4_ = (char *)puStack_114;
            FUN_0062b240();
            uStack_10c._4_4_ = (undefined4 ****)local_b4;
                    /* WARNING: Subroutine does not return */
            uStack_10c._0_4_ = &UNK_007ccd77;
            FUN_004013b0();
          }
          uStack_10c._4_4_ = (undefined4 ****)0x28;
          uStack_10c._0_4_ = (char *)0x7ccd92;
          puVar11 = (undefined4 *)FUN_00401370();
          puVar4 = local_24;
          if (puVar11 == (undefined4 *)0x0) {
            puVar11 = (undefined4 *)0x0;
          }
          else {
            *puVar11 = 0;
            puVar11[1] = 0;
            puVar11[2] = 0;
            puVar11[3] = 0;
            puVar11[4] = 0;
            puVar11[5] = 0;
            puVar11[6] = 0;
            puVar11[8] = 0;
            puVar11[9] = 0;
          }
          local_30 = puVar11;
          if (puVar11 != (undefined4 *)0x0) {
            if (local_24 == *(ushort **)(local_28 + 2)) {
              uStack_10c._4_4_ = (undefined4 ****)0x7ccdd2;
              FUN_004dd294();
            }
            puVar3 = local_2c;
            uVar1 = puVar4[8];
            if (uVar1 == 2) {
LAB_007ccde9:
              if ((short)local_14 != 0) {
LAB_007ccdef:
                local_1c = (char *)CONCAT31(local_1c._1_3_,1);
              }
            }
            else if (uVar1 == 3) {
              if ((short)local_14 == 0) goto LAB_007ccdef;
            }
            else if (uVar1 == 4) goto LAB_007ccde9;
            pppuStack_11c = local_68[0];
            if (local_54 < 0x10) {
              pppuStack_11c = local_68;
            }
            uStack_10c._4_4_ = (undefined4 ****)0x0;
            uStack_10c._0_4_ = &DAT_00c4f132;
            puStack_110 = (ushort *)0x0;
            puStack_118 = (ushort *)(-0xb - (short)local_2c);
            puStack_114 = (ushort *)((int)puStack_118 >> 0x1f);
            pppuStack_120 = *(undefined4 ****)param_2;
            pcStack_124 = local_1c;
            FUN_007c9590(puVar11);
            uStack_10c._4_4_ = (undefined4 ****)&local_30;
            local_2c = (undefined4 *)((int)puVar3 + 1);
            uStack_10c._0_4_ = (char *)0x7cce3c;
            FUN_0084c690();
          }
          local_8 = 0xffffffff;
          if (0xf < local_54) {
            uStack_10c._4_4_ = (undefined4 ****)local_68[0];
                    /* WARNING: Subroutine does not return */
            uStack_10c._0_4_ = &UNK_007cce52;
            FUN_004013b0();
          }
LAB_007cce55:
          uStack_10c._4_4_ = (undefined4 ****)0x7cce5d;
          FUN_00b36cd0();
        }
      }
      if (param_2[0x8a] != 0) {
        uStack_10c._4_4_ = (undefined4 ****)0x28;
        uStack_10c._0_4_ = (char *)0x7cce8d;
        local_70 = (undefined4 *)FUN_00401370();
        if (local_70 == (undefined4 *)0x0) {
          local_70 = (undefined4 *)0x0;
        }
        else {
          *local_70 = 0;
          local_70[1] = 0;
          local_70[2] = 0;
          local_70[3] = 0;
          local_70[4] = 0;
          local_70[5] = 0;
          local_70[6] = 0;
          local_70[8] = 0;
          local_70[9] = 0;
        }
        if (local_70 != (undefined4 *)0x0) {
          local_94 = 0xf;
          local_98 = 0;
          local_a8[0] = (undefined4 ***)((uint)local_a8[0] & 0xffffff00);
          iVar17 = (int)(short)param_2[0x8a];
          local_8 = 0xb;
          uStack_10c._4_4_ = (undefined4 ****)0x7ccef0;
          local_30 = local_70;
          iVar10 = FUN_00604210();
          iVar10 = *(int *)(iVar10 + 0x1c);
          if (iVar17 < 1) {
            iVar20 = -iVar17;
            bVar2 = iVar10 == iVar20 || SBORROW4(iVar10,iVar20) != iVar10 + iVar17 < 0;
            uStack_10c._4_4_ = (undefined4 ****)0x2542;
            uStack_10c._0_4_ = (char *)0x7ccf4b;
            iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
            if (*(uint *)(iVar10 + 0x18) < 0x10) {
              uStack_10c._0_4_ = (char *)(iVar10 + 4);
              puStack_110 = (ushort *)(char *)uStack_10c;
            }
            else {
              uStack_10c._0_4_ = *(char **)(iVar10 + 4);
              puStack_110 = (ushort *)(char *)uStack_10c;
            }
            do {
              cVar7 = *(char *)uStack_10c;
              uStack_10c._0_4_ = (char *)uStack_10c + 1;
              iVar17 = iVar20;
            } while (cVar7 != '\0');
          }
          else {
            bVar2 = iVar17 <= iVar10;
            uStack_10c._4_4_ = (undefined4 ****)0x2541;
            uStack_10c._0_4_ = (char *)0x7ccf11;
            iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
            if (*(uint *)(iVar10 + 0x18) < 0x10) {
              uStack_10c._0_4_ = (char *)(iVar10 + 4);
              puStack_110 = (ushort *)(char *)uStack_10c;
            }
            else {
              uStack_10c._0_4_ = *(char **)(iVar10 + 4);
              puStack_110 = (ushort *)(char *)uStack_10c;
            }
            do {
              cVar7 = *(char *)uStack_10c;
              uStack_10c._0_4_ = (char *)uStack_10c + 1;
            } while (cVar7 != '\0');
          }
          uStack_10c._0_4_ = (char *)((int)(char *)uStack_10c - (int)((int)puStack_110 + 1));
          puStack_114 = (ushort *)0x7ccf78;
          FUN_004096a0();
          puStack_114 = (ushort *)local_ac;
          puStack_110 = (ushort *)&DAT_00c9746c;
          puStack_118 = (ushort *)0x7ccf8a;
          uStack_10c._0_4_ = (char *)iVar17;
          FUN_004ff500();
          pppuStack_120 = local_a8[0];
          if (local_94 < 0x10) {
            pppuStack_120 = local_a8;
          }
          pcStack_124 = *(char **)param_2;
          uStack_10c._0_4_ = (char *)0x0;
          puStack_110 = (ushort *)&DAT_00c4f132;
          puStack_114 = (ushort *)0x0;
          puStack_118 = (ushort *)0xffffffff;
          pppuStack_11c = (undefined4 ***)0xffffffff;
          FUN_007c9590(local_70,bVar2);
          uStack_10c._0_4_ = (char *)&local_30;
          puStack_110 = (ushort *)0x7ccfd3;
          FUN_0084c690();
          if (0xf < local_94) {
            uStack_10c._0_4_ = (char *)local_a8[0];
                    /* WARNING: Subroutine does not return */
            puStack_110 = (ushort *)&UNK_007ccfe7;
            FUN_004013b0();
          }
        }
      }
      ExceptionList = local_10;
      return;
    }
  }
  local_1c = (char *)0x0;
LAB_007cbc31:
  do {
    if ((*(int *)(param_2 + 0x84) == 0) ||
       ((char *)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= local_1c))
    goto LAB_007cca0b;
    uStack_10c._4_4_ = (undefined4 ****)0x28;
    uStack_10c._0_4_ = (char *)0x7cbc5a;
    local_30 = (undefined4 *)FUN_00401370();
    pcVar16 = local_1c;
    if (local_30 == (undefined4 *)0x0) {
      local_30 = (undefined4 *)0x0;
    }
    else {
      *local_30 = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      local_30[4] = 0;
      local_30[5] = 0;
      local_30[6] = 0;
      local_30[8] = 0;
      local_30[9] = 0;
    }
    local_14 = local_30;
    if (local_30 == (undefined4 *)0x0) goto LAB_007cc9fd;
    local_18 = (char *)((uint)local_18 & 0xffffff00);
    if ((*(int *)(param_2 + 0x84) == 0) ||
       ((char *)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= local_1c)) {
      uStack_10c._4_4_ = (undefined4 ****)0x7cbcb7;
      FUN_004dd294();
    }
    iVar10 = (int)pcVar16 * 0x10;
    local_28 = *(ushort **)(iVar10 + *(int *)(param_2 + 0x84));
    local_24 = *(ushort **)(iVar10 + 4 + *(int *)(param_2 + 0x84));
    if ((*(int *)(param_2 + 0x84) == 0) ||
       ((char *)(*(int *)(param_2 + 0x86) - *(int *)(param_2 + 0x84) >> 4) <= pcVar16)) {
      uStack_10c._4_4_ = (undefined4 ****)0x7cbced;
      FUN_004dd294();
    }
    puVar19 = (undefined1 *)(int)*(short *)(*(int *)(param_2 + 0x84) + 8 + iVar10);
    uStack_10c._4_4_ = (undefined4 ****)local_24;
    local_14[8] = local_28;
    uStack_10c._0_4_ = (char *)local_28;
    local_14[9] = local_24;
    puStack_110 = (ushort *)0x7cbd13;
    local_34 = puVar19;
    uVar9 = FUN_00b3fda0();
    puStack_110 = local_24;
    puStack_114 = local_28;
    puStack_118 = (ushort *)0x7cbd23;
    uVar12 = FUN_00b3fde0();
    uStack_10c._4_4_ = (undefined4 ****)0x0;
    uStack_10c._0_4_ = &DAT_00c4f132;
    pcVar16 = (char *)(uVar12 & 0xffff);
    local_38 = 0xf;
    local_3c = 0;
    local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
    puStack_110 = (ushort *)0x7cbd4a;
    FUN_004096a0();
    uStack_10c._4_4_ = (undefined4 ****)0x0;
    uStack_10c._0_4_ = &DAT_00c4f132;
    local_8 = 1;
    local_78 = 0xf;
    local_7c = 0;
    local_8c[0] = (undefined4 ***)((uint)local_8c[0] & 0xffffff00);
    puStack_110 = (ushort *)0x7cbd78;
    FUN_004096a0();
    local_8._0_1_ = 2;
    uVar6 = (undefined1)local_8;
    uStack_10c._4_4_ = (undefined4 ****)pcVar16;
    switch(uVar9) {
    case 5:
      uStack_10c._0_4_ = (char *)0x7cbda4;
      iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x10))();
      if (iVar10 != 0) {
        uStack_10c._0_4_ = (char *)(uint)*param_2;
        puStack_110 = (ushort *)0x7cbddd;
        uStack_10c._4_4_ = (undefined4 ****)pcVar16;
        uStack_10c = FUN_00b3f3c0();
        puStack_110 = (ushort *)0x7cbde7;
        FUN_00604210();
        puStack_110 = (ushort *)0x7cbdf2;
        uVar12 = FUN_007cfb10();
        if ((undefined1 *)(uVar12 & 0xffff) == puVar19) {
          local_18 = (char *)CONCAT31(local_18._1_3_,1);
        }
        uStack_10c._4_4_ = (undefined4 ****)0x211;
        uStack_10c._0_4_ = (char *)0x7cbe10;
        uStack_10c._4_4_ = (undefined4 ****)FUN_005f96d0();
        uStack_10c._0_4_ = (char *)0x7cbe19;
        FUN_005000d0();
        if (*(uint *)(iVar10 + 0x3c) < 0x10) {
          uStack_10c._4_4_ = (undefined4 ****)(iVar10 + 0x28);
        }
        else {
          uStack_10c._4_4_ = *(undefined4 *****)(iVar10 + 0x28);
        }
        uStack_10c._0_4_ = (char *)local_50;
        puStack_110 = (ushort *)0x7cbe31;
        FUN_004ff500();
        puStack_118 = (ushort *)0xc97b98;
        pppuStack_11c = (undefined4 ***)0x7cbe3d;
        puStack_114 = (ushort *)(uVar12 & 0xffff);
        puStack_110 = (ushort *)puVar19;
        uStack_10c._4_4_ = (undefined4 ****)FUN_004fea80();
        uStack_10c._0_4_ = (char *)0x7cbe4c;
        FUN_005000d0();
        uStack_10c._0_4_ = (char *)local_8c[0];
        if (local_78 < 0x10) {
          uStack_10c._0_4_ = (char *)local_8c;
        }
        pppuStack_11c = local_4c[0];
        if (local_38 < 0x10) {
          pppuStack_11c = local_4c;
        }
        pppuStack_120 = *(undefined4 ****)param_2;
        goto LAB_007cc9a3;
      }
      goto LAB_007cbdaa;
    case 10:
switchD_007cbd8f_caseD_a:
      uStack_10c._4_4_ = (undefined4 ****)0x0;
      local_34 = (undefined1 *)&pcStack_124;
      FUN_00409840(&DAT_00c4f132);
      FUN_007c9870(local_14,param_2,local_1c);
      uVar6 = (undefined1)local_8;
      break;
    case 0xf:
      uStack_10c._0_4_ = (undefined1 *)0x7cbec9;
      iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x48))();
      if ((DAT_00d40554 == '\0') || (iVar10 == 0)) goto switchD_007cbd8f_caseD_a;
      uStack_10c._4_4_ = (undefined4 ****)0x1;
      if (*(uint *)(iVar10 + 0x3c) < 0x10) {
        iVar10 = iVar10 + 0x28;
      }
      else {
        iVar10 = *(int *)(iVar10 + 0x28);
      }
      local_34 = (undefined1 *)&pcStack_124;
      FUN_00409840(iVar10);
      FUN_007c9870(local_14,param_2,local_1c);
      uVar6 = (undefined1)local_8;
      break;
    case 0x14:
      uStack_10c._0_4_ = (char *)0x7cbf1b;
      puVar11 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x48))();
      if (puVar11 != (undefined4 *)0x0) {
        uStack_10c._4_4_ = (undefined4 ****)0x7cbf35;
        pcVar16 = (char *)FUN_007458d0();
        if (local_1c < pcVar16) {
          uStack_10c._4_4_ = (undefined4 ****)local_1c;
          uStack_10c._0_4_ = (char *)0x7cbf77;
          puVar13 = (uint *)FUN_008c2050();
          uStack_10c._4_4_ = (undefined4 ****)*puVar13;
          uStack_10c._0_4_ = (char *)0x7cbf89;
          local_70 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x18))();
          if (local_70 != (undefined4 *)0x0) {
            uStack_10c._4_4_ = (undefined4 ****)*puVar11;
            uStack_10c._0_4_ = (char *)(uint)*param_2;
            puStack_110 = (ushort *)0x7cbfbe;
            uStack_10c = FUN_00b3f9a0();
            puStack_110 = (ushort *)0x7cbfc8;
            FUN_00604210();
            puStack_110 = (ushort *)0x7cbfd3;
            uVar12 = FUN_007cfb10();
            if ((undefined1 *)(uVar12 & 0xffff) == puVar19) {
              local_18 = (char *)CONCAT31(local_18._1_3_,1);
            }
            uStack_10c._4_4_ = (undefined4 ****)0x213;
            uStack_10c._0_4_ = (char *)0x7cbff1;
            uStack_10c._4_4_ = (undefined4 ****)FUN_005f96d0();
            uStack_10c._0_4_ = (char *)0x7cbffa;
            FUN_005000d0();
            if ((uint)puVar11[0xf] < 0x10) {
              uStack_10c._4_4_ = (undefined4 ****)(puVar11 + 10);
            }
            else {
              uStack_10c._4_4_ = (undefined4 ****)puVar11[10];
            }
            if ((uint)local_70[0x28] < 0x10) {
              uStack_10c._0_4_ = (char *)(local_70 + 0x23);
            }
            else {
              uStack_10c._0_4_ = (char *)local_70[0x23];
            }
            puStack_110 = (ushort *)0xc91e38;
            puStack_114 = (ushort *)0x7cc030;
            puStack_114 = (ushort *)FUN_004fea80();
            puStack_118 = local_50;
            pppuStack_11c = (undefined4 ***)0x7cc03a;
            FUN_004ff500();
            goto LAB_007cc040;
          }
          puStack_114 = (ushort *)*puVar13;
          puStack_118 = *(ushort **)param_2;
          uStack_10c._4_4_ = (undefined4 ****)0x746;
          pppuStack_11c = (undefined4 ***)0xc9e728;
        }
        else {
          puStack_118 = *(ushort **)param_2;
          uStack_10c._4_4_ = (undefined4 ****)0x740;
          puStack_114 = (ushort *)local_1c;
          pppuStack_11c = (undefined4 ***)0xc9e778;
        }
LAB_007cbf57:
        uStack_10c._0_4_ = "..\\QuestTraceWnd.cpp";
        puStack_110 = (ushort *)0xc5fabc;
        pppuStack_120 = (undefined4 ***)0x7cbf5c;
        puStack_114 = (ushort *)FUN_004fea80();
        puStack_118 = (ushort *)0x0;
        pppuStack_11c = (undefined4 ****)0x7cbf67;
        FUN_004fe8f0();
      }
      goto LAB_007cbdaa;
    case 0x1e:
      uStack_10c._0_4_ = (char *)0x7cc06f;
      iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x48))();
      if (iVar10 != 0) {
        uStack_10c._4_4_ = (undefined4 ****)0x0;
        if (*(uint *)(iVar10 + 0x3c) < 0x10) {
          iVar10 = iVar10 + 0x28;
        }
        else {
          iVar10 = *(int *)(iVar10 + 0x28);
        }
        local_34 = (undefined1 *)&pcStack_124;
        FUN_00409840(iVar10);
        FUN_007c9870(local_14,param_2,local_1c);
        uVar6 = (undefined1)local_8;
        break;
      }
      goto LAB_007cbdaa;
    case 0x23:
      uStack_10c._0_4_ = (char *)0x7cc168;
      uVar12 = FUN_00b3fb30();
      puStack_110 = (ushort *)0x7cc171;
      uStack_10c._0_4_ = pcVar16;
      uVar14 = FUN_00b3fb50();
      uVar14 = uVar14 & 0xffff;
      uStack_10c._0_4_ = (char *)0x7cc188;
      uStack_10c._4_4_ = (undefined4 ****)(uVar12 & 0xffff);
      puVar11 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x60))();
      local_70 = puVar11;
      if (puVar11 == (undefined4 *)0x0) {
        puStack_118 = *(ushort **)param_2;
        uStack_10c._4_4_ = (undefined4 ****)0x779;
        pppuStack_11c = (undefined4 ***)0xc9ea70;
        puStack_114 = (ushort *)pcVar16;
        goto LAB_007cbf57;
      }
      uStack_10c._4_4_ = (undefined4 ****)(puVar11 + 9);
      uStack_10c._0_4_ = (char *)0x7cc1c3;
      local_2c = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x74))();
      if (local_2c == (undefined4 *)0x0) {
        if ((uint)puVar11[0xf] < 0x10) {
          puStack_114 = (ushort *)(puVar11 + 10);
        }
        else {
          puStack_114 = (ushort *)puVar11[10];
        }
        pppuStack_11c = *(undefined4 ****)param_2;
        uStack_10c._4_4_ = (undefined4 ****)0x77e;
        uStack_10c._0_4_ = "..\\QuestTraceWnd.cpp";
        puStack_110 = (ushort *)0xc5fabc;
        pppuStack_120 = (undefined4 ***)0xc9ea10;
        pcStack_124 = (char *)0x7cc1f9;
        puStack_118 = (ushort *)pcVar16;
        puStack_114 = (ushort *)FUN_004fea80();
        puStack_118 = (ushort *)0x0;
        pppuStack_11c = (undefined4 ****)0x7cc204;
        FUN_004fe8f0();
      }
      else {
        uStack_10c._0_4_ = (char *)0x7cc215;
        uStack_10c._4_4_ = (undefined4 ****)uVar14;
        iVar10 = FUN_007cfa20();
        if (iVar10 == 0) {
          if ((uint)puVar11[0xf] < 0x10) {
            puStack_118 = (ushort *)(puVar11 + 10);
          }
          else {
            puStack_118 = (ushort *)puVar11[10];
          }
          pppuStack_120 = *(undefined4 ****)param_2;
          uStack_10c._4_4_ = (undefined4 ****)0x783;
          uStack_10c._0_4_ = "..\\QuestTraceWnd.cpp";
          puStack_110 = (ushort *)0xc5fabc;
          pcStack_124 = 
          "ERROR!! In AreaTravel, SceneData dose not exist-MissionID [%ld]  ObjectID [%ld] SceneData [%s] GatewayID [%hd]"
          ;
          pppuStack_11c = (undefined4 ***)pcVar16;
          puStack_114 = (ushort *)uVar14;
          puStack_114 = (ushort *)FUN_004fea80();
          puStack_118 = (ushort *)0x0;
          pppuStack_11c = (undefined4 ****)0x7cc25d;
          FUN_004fe8f0();
        }
        else {
          local_bc = *(ushort **)local_2c[0x33];
          local_d0 = local_2c + 0x32;
          local_c8 = local_d0;
          local_c0 = local_d0;
LAB_007cc290:
          local_c4 = local_d0[1];
          uStack_10c._4_4_ = (undefined4 ****)&local_c8;
          uStack_10c._0_4_ = (char *)0x7cc2b1;
          cVar7 = FUN_009ef250();
          if (cVar7 != '\0') {
            uStack_10c._4_4_ = (undefined4 ****)0x7cc2c0;
            iVar10 = FUN_0087bd80();
            local_cc = *(int **)(iVar10 + 4);
            uStack_10c._4_4_ = (undefined4 ****)0x0;
            uStack_10c._0_4_ = (char *)0x7cc2d6;
            iVar10 = FUN_007cf860();
            if (*local_cc != iVar10) goto code_r0x007cc2e0;
            if (DAT_00d40554 == '\0') {
              uStack_10c._4_4_ = (undefined4 ****)0x215;
            }
            else {
              uStack_10c._4_4_ = (undefined4 ****)0x2b47;
            }
            uStack_10c._0_4_ = (char *)0x7cc353;
            uStack_10c._4_4_ = (undefined4 ****)FUN_005f96d0();
            uStack_10c._0_4_ = (char *)0x7cc35c;
            FUN_005000d0();
            piVar18 = local_cc;
            local_d0 = (undefined4 *)0x0;
            local_2c = (undefined4 *)0x0;
            while ((iVar10 = piVar18[2], iVar10 != 0 &&
                   (local_2c < (undefined4 *)(piVar18[3] - iVar10 >> 2)))) {
              if ((iVar10 == 0) || ((undefined4 *)(piVar18[3] - iVar10 >> 2) <= local_2c)) {
                uStack_10c._4_4_ = (undefined4 ****)0x7cc3a2;
                FUN_004dd294();
              }
              iVar10 = *(int *)(piVar18[2] + (int)local_2c * 4);
              uVar12 = 0;
              uStack_10c._4_4_ = (undefined4 ****)0x7cc3b7;
              iVar17 = FUN_009d2a70();
              if (iVar17 == 0) {
LAB_007cc421:
                local_2c = (undefined4 *)((int)local_2c + 1);
              }
              else {
                do {
                  if ((*(int *)(iVar10 + 0x14) == 0) ||
                     ((uint)(*(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x14) >> 2) <= uVar12)) {
                    uStack_10c._4_4_ = (undefined4 ****)0x7cc3d8;
                    FUN_004dd294();
                  }
                  iVar17 = *(int *)(iVar10 + 0x14);
                  if (**(int **)(iVar17 + uVar12 * 4) == 2) {
                    if ((iVar17 == 0) || ((uint)(*(int *)(iVar10 + 0x18) - iVar17 >> 2) <= uVar12))
                    {
                      uStack_10c._4_4_ = (undefined4 ****)0x7cc412;
                      FUN_004dd294();
                    }
                    local_d0 = *(undefined4 **)(*(int *)(*(int *)(iVar10 + 0x14) + uVar12 * 4) + 4);
                    goto LAB_007cc421;
                  }
                  uVar12 = uVar12 + 1;
                  uStack_10c._4_4_ = (undefined4 ****)0x7cc3ed;
                  uVar14 = FUN_009d2a70();
                } while (uVar12 < uVar14);
                local_2c = (undefined4 *)((int)local_2c + 1);
              }
            }
            uStack_10c._4_4_ = (undefined4 ****)local_d0;
            uStack_10c._0_4_ = (char *)0x7cc441;
            iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))();
            if (*(uint *)(iVar10 + 0x18) < 0x10) {
              uStack_10c._4_4_ = (undefined4 ****)(iVar10 + 4);
            }
            else {
              uStack_10c._4_4_ = *(undefined4 *****)(iVar10 + 4);
            }
            uStack_10c._0_4_ = "j\x01j";
            FUN_00409840();
            uStack_10c._4_4_ = (undefined4 ****)0x1;
            uStack_10c._0_4_ = (char *)0x0;
            puStack_110 = &DAT_00c455b4;
            local_8._0_1_ = 3;
            puStack_114 = (ushort *)0x7cc46c;
            uStack_10c._4_4_ = (undefined4 ****)FUN_006d52b0();
            if ((uStack_10c._4_4_ != (undefined4 ****)0xffffffff) &&
               ((undefined4 ****)local_58 != uStack_10c._4_4_)) {
              uStack_10c._0_4_ = (char *)0x0;
              puStack_110 = local_6c;
              puStack_114 = (ushort *)0x7cc488;
              puStack_110 = (ushort *)FUN_00603080();
              uStack_10c._4_4_ = (undefined4 ****)0xffffffff;
              uStack_10c._0_4_ = (char *)0x0;
              local_8._0_1_ = 4;
              puStack_114 = (ushort *)0x7cc499;
              FUN_004095b0();
              local_8._0_1_ = 3;
              uStack_10c._4_4_ = (undefined4 ****)0x7cc4a8;
              FUN_006703d0();
            }
            uStack_10c._4_4_ = (undefined4 ****)local_68[0];
            if (DAT_00d40554 == '\0') {
              if (local_54 < 0x10) {
                uStack_10c._4_4_ = local_68;
              }
              uStack_10c._0_4_ = (char *)local_50;
              puStack_110 = (ushort *)0x7cc4fc;
              FUN_004ff500();
            }
            else {
              if (local_54 < 0x10) {
                uStack_10c._4_4_ = local_68;
              }
              if ((uint)local_70[7] < 0x10) {
                uStack_10c._0_4_ = (char *)(local_70 + 2);
              }
              else {
                uStack_10c._0_4_ = (char *)local_70[2];
              }
              puStack_110 = (ushort *)0xc91e38;
              puStack_114 = (ushort *)0x7cc4d8;
              puStack_114 = (ushort *)FUN_004fea80();
              puStack_118 = local_50;
              pppuStack_11c = (undefined4 ****)0x7cc4e2;
              FUN_004ff500();
            }
            puVar5 = local_24;
            puVar4 = local_28;
            uStack_10c._4_4_ = (undefined4 ****)local_24;
            uStack_10c._0_4_ = (char *)local_28;
            puStack_110 = (ushort *)0x7cc50c;
            FUN_00604210();
            puStack_110 = (ushort *)0x7cc517;
            uVar12 = FUN_007cfb10();
            if ((undefined1 *)(uVar12 & 0xffff) == local_34) {
              local_18 = (char *)CONCAT31(local_18._1_3_,1);
            }
            pppuStack_11c = local_4c[0];
            if (local_38 < 0x10) {
              pppuStack_11c = local_4c;
            }
            uStack_10c._4_4_ = (undefined4 ****)0x0;
            uStack_10c._0_4_ = &DAT_00c4f132;
            puStack_110 = (ushort *)0x0;
            puStack_114 = puVar5;
            puStack_118 = puVar4;
            pppuStack_120 = *(undefined4 ****)param_2;
            pcStack_124 = local_18;
            FUN_007c9590(local_14);
            local_8._0_1_ = 2;
            uVar6 = (undefined1)local_8;
            local_8._0_1_ = 2;
            if (0xf < local_54) {
              uStack_10c._4_4_ = (undefined4 ****)local_68[0];
                    /* WARNING: Subroutine does not return */
              uStack_10c._0_4_ = &UNK_007cc56e;
              FUN_004013b0();
            }
            break;
          }
          if ((uint)puVar11[0xf] < 0x10) {
            puStack_118 = (ushort *)(puVar11 + 10);
          }
          else {
            puStack_118 = (ushort *)puVar11[10];
          }
          pppuStack_120 = *(undefined4 ****)param_2;
          uStack_10c._4_4_ = (undefined4 ****)0x792;
          uStack_10c._0_4_ = "..\\QuestTraceWnd.cpp";
          puStack_110 = (ushort *)0xc5fabc;
          pcStack_124 = 
          "ERROR!! In AreaTravel, SceneData dose not exist-MissionID [%ld]  ObjectID [%ld] SceneData [%s] EventID [%hd]"
          ;
          pppuStack_11c = (undefined4 ***)pcVar16;
          puStack_114 = (ushort *)uVar14;
          puStack_114 = (ushort *)FUN_004fea80();
          puStack_118 = (ushort *)0x0;
          pppuStack_11c = (undefined4 ****)0x7cc32b;
          FUN_004fe8f0();
        }
      }
      goto LAB_007cbdaa;
    case 0x28:
      uStack_10c._0_4_ = (char *)0x7cc57c;
      uVar12 = FUN_00b3fc40();
      puStack_110 = (ushort *)0x7cc585;
      uStack_10c._0_4_ = pcVar16;
      uVar14 = FUN_00b3fc50();
      puStack_118 = (ushort *)(uint)*param_2;
      puStack_110 = (ushort *)(uVar14 & 0xffff);
      pppuStack_11c = (undefined4 ***)0x7cc596;
      puStack_114 = (ushort *)(uVar12 & 0xffff);
      uStack_10c = FUN_00b3fb70();
      puStack_110 = (ushort *)0x7cc5a0;
      FUN_00604210();
      puStack_110 = (ushort *)0x7cc5ab;
      uVar14 = FUN_007cfb10();
      local_18 = (char *)CONCAT31(local_18._1_3_,(int)puVar19 <= (int)(uVar14 & 0xffff));
      uStack_10c._0_4_ = (char *)0x7cc5c2;
      uStack_10c._4_4_ = (undefined4 ****)(uVar12 & 0xffff);
      uVar15 = FUN_006d2660();
      uStack_10c._4_4_ = (undefined4 ****)0x211;
      uStack_10c._0_4_ = (char *)0x7cc5d7;
      uStack_10c._4_4_ = (undefined4 ****)FUN_005f96d0();
      uStack_10c._0_4_ = (char *)0x7cc5e3;
      FUN_00409840();
      uStack_10c._0_4_ = local_ac;
      local_8._0_1_ = 5;
      puStack_110 = (ushort *)0x7cc5f4;
      uStack_10c._4_4_ = (undefined4 ****)uVar15;
      FUN_004ff500();
      puStack_118 = (ushort *)0xc97b98;
      pppuStack_11c = (undefined4 ***)0x7cc600;
      puStack_114 = (ushort *)(uVar14 & 0xffff);
      puStack_110 = (ushort *)puVar19;
      uStack_10c._4_4_ = (undefined4 ****)FUN_004fea80();
      uStack_10c._0_4_ = (char *)0x7cc60c;
      FUN_00409840();
      local_8._0_1_ = 6;
      uStack_10c._0_4_ = (char *)local_68[0];
      if (local_54 < 0x10) {
        uStack_10c._0_4_ = (char *)local_68;
      }
      pppuStack_11c = local_a8[0];
      if (local_94 < 0x10) {
        pppuStack_11c = local_a8;
      }
      uStack_10c._4_4_ = (undefined4 ****)0x0;
      puStack_110 = (ushort *)0x0;
      puStack_114 = local_24;
      puStack_118 = local_28;
      pppuStack_120 = *(undefined4 ****)param_2;
      pcStack_124 = local_18;
      FUN_007c9590(local_14);
      uStack_10c._4_4_ = (undefined4 ****)0x7cc65d;
      FUN_006703d0();
      local_8._0_1_ = 2;
      uStack_10c._4_4_ = (undefined4 ****)0x7cc66c;
      FUN_006703d0();
      uVar6 = (undefined1)local_8;
      break;
    case 0x2d:
      uStack_10c._0_4_ = (char *)0x7cc0e9;
      puVar11 = (undefined4 *)(**(code **)(*DAT_00d7c4e4 + 0x48))();
      if (puVar11 != (undefined4 *)0x0) {
        uStack_10c._4_4_ = (undefined4 ****)0x214;
        uStack_10c._0_4_ = (char *)0x7cc103;
        uStack_10c._4_4_ = (undefined4 ****)FUN_005f96d0();
        uStack_10c._0_4_ = (char *)0x7cc10c;
        FUN_005000d0();
        if ((uint)puVar11[0xf] < 0x10) {
          uStack_10c._4_4_ = (undefined4 ****)(puVar11 + 10);
        }
        else {
          uStack_10c._4_4_ = (undefined4 ****)puVar11[10];
        }
        uStack_10c._0_4_ = (char *)local_50;
        puStack_110 = (ushort *)0x7cc128;
        FUN_004ff500();
        puStack_110 = (ushort *)*puVar11;
        puStack_114 = (ushort *)(uint)*param_2;
        puStack_118 = (ushort *)0x7cc137;
        uStack_10c = FUN_00b3f540();
        puStack_110 = (ushort *)0x7cc141;
        FUN_00604210();
        puStack_110 = (ushort *)0x7cc14c;
        uVar12 = FUN_007cfb10();
        if ((undefined1 *)(uVar12 & 0xffff) == puVar19) {
          local_18 = (char *)CONCAT31(local_18._1_3_,1);
        }
LAB_007cc040:
        pppuStack_11c = local_4c[0];
        if (local_38 < 0x10) {
          pppuStack_11c = local_4c;
        }
        uStack_10c._0_4_ = &DAT_00c4f132;
        pppuStack_120 = *(undefined4 ****)param_2;
        goto LAB_007cc9a3;
      }
      goto LAB_007cbdaa;
    case 0x32:
      uStack_10c._4_4_ = (undefined4 ****)0x0;
      local_34 = (undefined1 *)&pcStack_124;
      FUN_00409840(&DAT_00c4f132);
      FUN_007c9870(local_14,param_2,local_1c);
      uVar6 = (undefined1)local_8;
      break;
    case 0x37:
      uStack_10c._0_4_ = (char *)0x7cc682;
      iVar10 = (**(code **)(*DAT_00d7c4e4 + 0xc4))();
      if (iVar10 != 0) {
        uStack_10c._0_4_ = (char *)(uint)*param_2;
        puStack_110 = (ushort *)0x7cc699;
        uStack_10c._4_4_ = (undefined4 ****)pcVar16;
        uStack_10c = FUN_00b3fc60();
        puStack_110 = (ushort *)0x7cc6a3;
        FUN_00604210();
        puStack_110 = (ushort *)0x7cc6ae;
        uVar12 = FUN_007cfb10();
        if ((undefined1 *)(uVar12 & 0xffff) == puVar19) {
          local_18 = (char *)CONCAT31(local_18._1_3_,1);
        }
        uStack_10c._4_4_ = (undefined4 ****)0x211;
        uStack_10c._0_4_ = (char *)0x7cc6cc;
        uStack_10c._4_4_ = (undefined4 ****)FUN_005f96d0();
        uStack_10c._0_4_ = (char *)0x7cc6d5;
        FUN_005000d0();
        if (*(uint *)(iVar10 + 0x3c) < 0x10) {
          uStack_10c._4_4_ = (undefined4 ****)(iVar10 + 0x28);
        }
        else {
          uStack_10c._4_4_ = *(undefined4 *****)(iVar10 + 0x28);
        }
        uStack_10c._0_4_ = (char *)local_50;
        puStack_110 = (ushort *)0x7cc6ed;
        FUN_004ff500();
        puStack_118 = (ushort *)0xc97b98;
        pppuStack_11c = (undefined4 ***)0x7cc6f9;
        puStack_114 = (ushort *)(uVar12 & 0xffff);
        puStack_110 = (ushort *)puVar19;
        uStack_10c._4_4_ = (undefined4 ****)FUN_004fea80();
        uStack_10c._0_4_ = (char *)0x7cc708;
        FUN_00409840();
        local_8._0_1_ = 7;
        uStack_10c._0_4_ = (char *)local_a8[0];
        if (local_94 < 0x10) {
          uStack_10c._0_4_ = (char *)local_a8;
        }
        pppuStack_11c = local_4c[0];
        if (local_38 < 0x10) {
          pppuStack_11c = local_4c;
        }
        uStack_10c._4_4_ = (undefined4 ****)0x0;
        puStack_110 = (ushort *)0x0;
        puStack_114 = local_24;
        puStack_118 = local_28;
        pppuStack_120 = *(undefined4 ****)param_2;
        pcStack_124 = local_18;
        FUN_007c9590(local_14);
        local_8._0_1_ = 2;
        uStack_10c._4_4_ = (undefined4 ****)0x7cc763;
        FUN_006703d0();
        uVar6 = (undefined1)local_8;
        break;
      }
LAB_007cbdaa:
      uStack_10c._4_4_ = (undefined4 ****)0x7cbdb5;
      FUN_006703d0();
      local_8 = 0xffffffff;
      uStack_10c._4_4_ = (undefined4 ****)0x7cbdc4;
      FUN_006703d0();
      local_1c = local_1c + 1;
      goto LAB_007cbc31;
    case 0x3c:
      uStack_10c._0_4_ = (char *)(uint)*param_2;
      puStack_110 = (ushort *)0x7cc775;
      uStack_10c = FUN_00b3fd10();
      puStack_110 = (ushort *)0x7cc77f;
      FUN_00604210();
      puStack_110 = (ushort *)0x7cc78a;
      uVar12 = FUN_007cfb10();
      if ((undefined1 *)(uVar12 & 0xffff) == puVar19) {
        local_18 = (char *)CONCAT31(local_18._1_3_,1);
      }
      uStack_10c._4_4_ = (undefined4 ****)&DAT_00c4f132;
      uStack_10c._0_4_ = (char *)0x7cc7a5;
      FUN_005000d0();
      switch(pcVar16) {
      case (char *)0x1:
        uStack_10c._4_4_ = (undefined4 ****)0x3505;
        break;
      case (char *)0x2:
        uStack_10c._4_4_ = (undefined4 ****)0x3506;
        break;
      case (char *)0x3:
        uStack_10c._4_4_ = (undefined4 ****)0x3507;
        break;
      case (char *)0x4:
        uStack_10c._4_4_ = (undefined4 ****)0x3508;
        break;
      case (char *)0x5:
        uStack_10c._4_4_ = (undefined4 ****)0x3509;
        break;
      default:
        goto switchD_007cc7ad_default;
      }
      uStack_10c._0_4_ = (char *)0x7cc7e0;
      uStack_10c._4_4_ = (undefined4 ****)FUN_005f96d0();
      uStack_10c._0_4_ = (char *)0x7cc7e9;
      FUN_005000d0();
switchD_007cc7ad_default:
      puStack_110 = (ushort *)0xc97b98;
      puStack_114 = (ushort *)0x7cc7f5;
      uStack_10c._0_4_ = (undefined1 *)(uVar12 & 0xffff);
      uStack_10c._4_4_ = (undefined4 ****)puVar19;
      uStack_10c._4_4_ = (undefined4 ****)FUN_004fea80();
      uStack_10c._0_4_ = (char *)0x7cc804;
      FUN_00409840();
      local_8._0_1_ = 8;
      uStack_10c._0_4_ = (char *)local_a8[0];
      if (local_94 < 0x10) {
        uStack_10c._0_4_ = (char *)local_a8;
      }
      pppuStack_11c = local_4c[0];
      if (local_38 < 0x10) {
        pppuStack_11c = local_4c;
      }
      uStack_10c._4_4_ = (undefined4 ****)0x0;
      puStack_110 = (ushort *)0x0;
      puStack_114 = local_24;
      puStack_118 = local_28;
      pppuStack_120 = *(undefined4 ****)param_2;
      pcStack_124 = local_18;
      FUN_007c9590(local_14);
      local_8._0_1_ = 2;
      uStack_10c._4_4_ = (undefined4 ****)0x7cc85f;
      FUN_006703d0();
      uVar6 = (undefined1)local_8;
      break;
    case 0x41:
      uStack_10c._4_4_ = (undefined4 ****)(uint)*param_2;
      uStack_10c._0_4_ = (char *)0x7cc870;
      uStack_10c = FUN_00b3feb0();
      puStack_110 = (ushort *)0x7cc87a;
      FUN_00604210();
      puStack_110 = (ushort *)0x7cc885;
      uVar12 = FUN_007cfb10();
      if ((undefined1 *)(uVar12 & 0xffff) == puVar19) {
        local_18 = (char *)CONCAT31(local_18._1_3_,1);
      }
      uStack_10c._4_4_ = (undefined4 ****)0x3974;
      uStack_10c._0_4_ = (char *)0x7cc8a3;
      uStack_10c._4_4_ = (undefined4 ****)FUN_005f96d0();
      uStack_10c._0_4_ = (char *)0x7cc8ac;
      FUN_005000d0();
      puStack_110 = (ushort *)0xc97b98;
      puStack_114 = (ushort *)0x7cc8b8;
      uStack_10c._0_4_ = (undefined1 *)(uVar12 & 0xffff);
      uStack_10c._4_4_ = (undefined4 ****)puVar19;
      uStack_10c._4_4_ = (undefined4 ****)FUN_004fea80();
      uStack_10c._0_4_ = (char *)0x7cc8c7;
      FUN_005000d0();
      uStack_10c._0_4_ = (char *)local_8c[0];
      if (local_78 < 0x10) {
        uStack_10c._0_4_ = (char *)local_8c;
      }
      pppuStack_11c = local_4c[0];
      if (local_38 < 0x10) {
        pppuStack_11c = local_4c;
      }
      pppuStack_120 = *(undefined4 ****)param_2;
      goto LAB_007cc9a3;
    case 0x46:
      uStack_10c._4_4_ = (undefined4 ****)(uint)*param_2;
      uStack_10c._0_4_ = (char *)0x7cc912;
      uStack_10c = FUN_00b3ff10();
      puStack_110 = (ushort *)0x7cc91c;
      FUN_00604210();
      puStack_110 = (ushort *)0x7cc927;
      uVar12 = FUN_007cfb10();
      if ((undefined1 *)(uVar12 & 0xffff) == puVar19) {
        local_18 = (char *)CONCAT31(local_18._1_3_,1);
      }
      uStack_10c._4_4_ = (undefined4 ****)0x3975;
      uStack_10c._0_4_ = (char *)0x7cc945;
      uStack_10c._4_4_ = (undefined4 ****)FUN_005f96d0();
      uStack_10c._0_4_ = (char *)0x7cc94e;
      FUN_005000d0();
      puStack_110 = (ushort *)0xc97b98;
      puStack_114 = (ushort *)0x7cc95a;
      uStack_10c._0_4_ = (undefined1 *)(uVar12 & 0xffff);
      uStack_10c._4_4_ = (undefined4 ****)puVar19;
      uStack_10c._4_4_ = (undefined4 ****)FUN_004fea80();
      uStack_10c._0_4_ = (char *)0x7cc969;
      FUN_005000d0();
      uStack_10c._0_4_ = (char *)local_8c[0];
      if (local_78 < 0x10) {
        uStack_10c._0_4_ = (char *)local_8c;
      }
      pppuStack_11c = local_4c[0];
      if (local_38 < 0x10) {
        pppuStack_11c = local_4c;
      }
      pppuStack_120 = *(undefined4 ****)param_2;
LAB_007cc9a3:
      uStack_10c._4_4_ = (undefined4 ****)0x0;
      puStack_110 = (ushort *)0x0;
      pcStack_124 = local_18;
      puStack_118 = local_28;
      puStack_114 = local_24;
      FUN_007c9590(local_14);
      uVar6 = (undefined1)local_8;
    }
    local_8._0_1_ = uVar6;
    uStack_10c._4_4_ = (undefined4 ****)&local_30;
    uStack_10c._0_4_ = (char *)0x7cc9b7;
    FUN_0084c690();
    if (0xf < local_78) {
      uStack_10c._4_4_ = (undefined4 ****)local_8c[0];
                    /* WARNING: Subroutine does not return */
      uStack_10c._0_4_ = &UNK_007cc9cd;
      FUN_004013b0();
    }
    local_78 = 0xf;
    local_7c = 0;
    local_8c[0] = (undefined4 ***)((uint)local_8c[0] & 0xffffff00);
    local_8 = 0xffffffff;
    if (0xf < local_38) {
      uStack_10c._4_4_ = (undefined4 ****)local_4c[0];
                    /* WARNING: Subroutine does not return */
      uStack_10c._0_4_ = &UNK_007cc9fa;
      FUN_004013b0();
    }
LAB_007cc9fd:
    local_1c = local_1c + 1;
  } while( true );
code_r0x007cc2e0:
  uStack_10c._4_4_ = (undefined4 ****)0x7cc2eb;
  FUN_00b36cd0();
  goto LAB_007cc290;
}



// --- FUN_007cd0b0 @ 007cd0b0 (292 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_007cd0b0(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char local_1048 [4095];
  undefined1 local_49;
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
  puStack_c = &LAB_00c0912d;
  local_10 = ExceptionList;
  local_14 = 0x7cd0d2;
  local_49 = 0x30;
  ExceptionList = &local_10;
  _sprintf_s(local_1048,0x1000,"%s",param_1);
  param_1 = (char *)0x0;
  pcVar2 = _strtok_s(local_1048,param_2,&param_1);
  if (pcVar2 != (char *)0x0) {
    local_30 = 0xf;
    local_34 = 0;
    local_44 = local_44 & 0xffffff00;
    FUN_004096a0(&DAT_00c4f132,0);
    local_8 = 0;
    FUN_00500860(local_48);
    local_8 = 0xffffffff;
    if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_44);
    }
    do {
      local_14 = 0xf;
      local_18 = 0;
      local_28 = local_28 & 0xffffff00;
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_004096a0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
      local_8 = 1;
      FUN_00500860(local_2c);
      local_8 = 0xffffffff;
      if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_28);
      }
      pcVar2 = _strtok_s((char *)0x0,param_2,&param_1);
    } while (pcVar2 != (char *)0x0);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007cd1e0 @ 007cd1e0 (5163 bytes) ---

void __fastcall FUN_007cd1e0(int param_1)

{
  ushort *puVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  long lVar11;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  short sVar17;
  uint *puVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  undefined1 local_16c [12];
  undefined1 local_160 [12];
  undefined1 local_154 [12];
  undefined1 local_148 [12];
  undefined1 local_13c [12];
  undefined1 local_130 [12];
  undefined1 local_124 [12];
  undefined1 local_118 [12];
  undefined1 local_10c [12];
  int local_100;
  int local_f8;
  int local_f0;
  undefined4 local_ec;
  uint local_e8;
  undefined4 local_e4;
  uint local_e0;
  undefined4 local_dc;
  uint local_d8;
  undefined4 local_d4;
  uint local_d0;
  int local_cc;
  int local_c8;
  undefined4 local_c4;
  uint local_c0;
  undefined4 local_bc;
  uint local_b8;
  undefined4 local_b4;
  uint local_b0;
  undefined4 local_ac;
  uint local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  uint *local_98;
  uint local_94;
  uint *local_90;
  uint local_8c;
  int local_88;
  uint local_84;
  int local_80;
  uint *local_7c;
  int local_78;
  uint *local_74;
  int local_70;
  uint *local_6c;
  undefined1 local_68 [4];
  uint *local_64;
  uint *local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  uint *local_50;
  uint local_4c;
  uint *local_48;
  uint *local_44;
  undefined1 local_40 [4];
  uint *local_3c;
  uint *local_38;
  undefined4 local_34;
  uint local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  int local_20;
  int local_1c;
  uint *local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0914f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0xc0) = 0x1edc;
  *(undefined4 *)(param_1 + 0xb4) = 7000;
  *(undefined4 *)(param_1 + 200) = 7999;
  *(undefined4 *)(param_1 + 0xcc) = 0x1f3d;
  local_9c = param_1;
  FUN_00b3a590(*(undefined4 *)(*(int *)(param_1 + 0x124) + 4));
  *(int *)(*(int *)(param_1 + 0x124) + 4) = *(int *)(param_1 + 0x124);
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x124);
  *(int *)(*(int *)(param_1 + 0x124) + 8) = *(int *)(param_1 + 0x124);
  local_88 = FUN_007c6a40();
  iVar7 = (*(int **)(param_1 + 0xdc))[2];
  local_7c = (uint *)(*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10));
  local_80 = local_88;
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x14))(&local_80);
  iVar7 = *(int *)(*(int *)(param_1 + 0xdc) + 8);
  local_20 = *(int *)(iVar7 + 0xc);
  local_1c = *(int *)(iVar7 + 0x10);
  if (*(int *)(param_1 + 0x104) == 0) {
    uVar6 = FUN_0099a170(&local_20,*(int *)(param_1 + 0xdc),param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x104) = uVar6;
    iVar7 = FUN_0060aa80();
    if (*(char *)(iVar7 + 0x250) != '\0') {
      FUN_009c0f00(1);
    }
  }
  else {
    local_1c = local_1c + 0x11;
  }
  if (DAT_00d40554 != '\0') {
    *(undefined1 *)(param_1 + 0x11e) = 0;
    local_30 = 0;
LAB_007cd310:
    iVar7 = *(int *)(param_1 + 0x110);
    if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar7 >> 2) <= local_30))
    goto LAB_007cd663;
    if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar7 >> 2) <= local_30)) {
      FUN_004dd294();
    }
    puVar1 = *(ushort **)(*(int *)(param_1 + 0x110) + local_30 * 4);
    local_24 = (uint *)(uint)*puVar1;
    iVar7 = FUN_00604210();
    iVar7 = *(int *)(iVar7 + 0x20c);
    FUN_00688ea0(&local_50,&local_24);
    local_a8 = *(uint *)(iVar7 + 0x10);
    if ((local_50 == (uint *)0x0) || (local_50 != (uint *)(iVar7 + 0xc))) {
      FUN_004dd294();
    }
    uVar10 = local_4c;
    if (local_4c == local_a8) {
      sVar5 = 0;
    }
    else {
      if (local_50 == (uint *)0x0) {
        FUN_004dd294();
      }
      if (uVar10 == local_50[1]) {
        FUN_004dd294();
      }
      sVar5 = *(short *)(uVar10 + 0xe);
    }
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*(undefined4 *)puVar1);
    if (iVar7 != 0) {
      if ((sVar5 == 4) && (*(short *)(iVar7 + 0xce) != 0)) {
        *(undefined1 *)(param_1 + 0x11e) = 1;
LAB_007cd663:
        if (*(char *)(param_1 + 0x11e) != '\0') {
LAB_007cd66c:
          local_20 = local_20 + 0x20;
        }
        if ((*(char *)(param_1 + 0xc4) == '\0') || (*(int *)(param_1 + 0xec) != 0)) {
          local_1c = local_1c + 0xc;
        }
        else {
          FUN_005ec360();
          cVar4 = FUN_005ec040(0x404);
          if (cVar4 == '\0') {
            uVar6 = FUN_00999e90(&local_20,*(undefined4 *)(param_1 + 0xdc),param_1 + 0xf8);
            *(undefined4 *)(param_1 + 0xec) = uVar6;
          }
        }
        goto LAB_007cd6c1;
      }
      puVar14 = *(uint **)(iVar7 + 0x90);
      puVar18 = (uint *)(iVar7 + 0x8c);
      local_28 = puVar18;
      if (*(uint **)(iVar7 + 0x94) < puVar14) {
        FUN_004dd294();
      }
      while( true ) {
        local_24 = (uint *)local_28[2];
        local_7c = puVar14;
        if (local_24 < (uint *)local_28[1]) {
          FUN_004dd294();
        }
        if ((puVar18 == (uint *)0x0) || (puVar18 != local_28)) {
          FUN_004dd294();
        }
        if (puVar14 == local_24) break;
        if (puVar18 == (uint *)0x0) {
          FUN_004dd294();
        }
        if ((uint *)puVar18[2] <= puVar14) {
          FUN_004dd294();
        }
        if (puVar14[5] != 0) {
          local_3c = (uint *)0x0;
          local_38 = (uint *)0x0;
          local_34 = 0;
          local_8 = 0;
          if ((uint *)puVar18[2] <= puVar14) {
            FUN_004dd294();
          }
          if (puVar14[6] < 0x10) {
            puVar14 = puVar14 + 1;
          }
          else {
            puVar14 = (uint *)puVar14[1];
          }
          FUN_007cd0b0(puVar14,&DAT_00c538ac,local_40);
          puVar18 = local_3c;
          local_18 = (uint *)0x0;
          local_14 = (uint *)0x0;
          while( true ) {
            if ((puVar18 == (uint *)0x0) ||
               ((uint *)(((int)local_38 - (int)puVar18) / 0x1c) <= local_18)) goto LAB_007cd513;
            uVar10 = *(uint *)((int)(local_14 + 5) + (int)puVar18);
            uVar13 = uVar10;
            if (0xc < uVar10) {
              uVar13 = 0xd;
            }
            if (*(uint *)((int)(local_14 + 6) + (int)puVar18) < 0x10) {
              iVar7 = (int)(local_14 + 1) + (int)puVar18;
            }
            else {
              iVar7 = *(int *)((int)(local_14 + 1) + (int)puVar18);
            }
            iVar7 = FUN_004fe2e0(iVar7,"InventoryItem",uVar13);
            if (((iVar7 == 0) && (0xc < uVar10)) && (uVar10 == 0xd)) break;
            local_18 = (uint *)((int)local_18 + 1);
            local_14 = local_14 + 7;
          }
          *(undefined1 *)(param_1 + 0x11e) = 1;
LAB_007cd513:
          puVar14 = local_38;
          if (local_38 < puVar18) {
            FUN_004dd294();
            puVar18 = local_3c;
          }
          local_14 = puVar18;
          if (local_38 < puVar18) {
            FUN_004dd294();
            puVar18 = local_3c;
          }
          if (local_14 != puVar14) {
            local_24 = local_38;
            local_48 = local_14 + (((int)local_38 - (int)puVar14) / 0x1c) * 7;
            if (puVar14 != local_38) {
              do {
                FUN_004095b0(puVar14,0,0xffffffff);
                puVar14 = puVar14 + 7;
                puVar18 = local_3c;
              } while (puVar14 != local_24);
            }
            local_24 = local_38;
            if (local_48 != local_38) {
              puVar14 = local_48 + 6;
              do {
                if (0xf < *puVar14) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(puVar14[-5]);
                }
                *puVar14 = 0xf;
                puVar14[-1] = 0;
                *(undefined1 *)(puVar14 + -5) = 0;
                puVar15 = puVar14 + 1;
                puVar14 = puVar14 + 7;
                puVar18 = local_3c;
              } while (puVar15 != local_38);
            }
            local_38 = local_48;
          }
          local_8 = 0xffffffff;
          if (puVar18 != (uint *)0x0) {
            local_24 = local_38;
            if (puVar18 != local_38) {
              puVar14 = puVar18 + 6;
              do {
                if (0xf < *puVar14) {
                    /* WARNING: Subroutine does not return */
                  FUN_004013b0(puVar14[-5]);
                }
                *puVar14 = 0xf;
                puVar14[-1] = 0;
                *(undefined1 *)(puVar14 + -5) = 0;
                puVar15 = puVar14 + 1;
                puVar14 = puVar14 + 7;
                puVar18 = local_3c;
              } while (puVar15 != local_38);
            }
                    /* WARNING: Subroutine does not return */
            FUN_004013b0(puVar18);
          }
          local_3c = (uint *)0x0;
          local_38 = (uint *)0x0;
          local_34 = 0;
          puVar14 = local_7c;
        }
        puVar18 = local_28;
        if ((uint *)local_28[2] <= puVar14) {
          FUN_004dd294();
        }
        puVar14 = puVar14 + 7;
      }
      if (*(char *)(param_1 + 0x11e) != '\0') goto LAB_007cd66c;
    }
    local_30 = local_30 + 1;
    goto LAB_007cd310;
  }
LAB_007cd6c1:
  local_1c = local_1c + 0xc;
  local_48 = (uint *)0x0;
  do {
    puVar18 = local_48;
    iVar7 = *(int *)(param_1 + 0x110);
    if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar7 >> 2) <= local_48)) {
      iVar7 = local_1c - *(int *)(*(int *)(*(int *)(param_1 + 0xe4) + 8) + 0x10);
      if (DAT_00d40554 == '\0') {
        FUN_007c6b30(local_88,iVar7);
      }
      else {
        iVar8 = local_88;
        if (*(char *)(param_1 + 0x11e) != '\0') {
          iVar8 = local_88 + 0x20;
        }
        FUN_007c6b30(iVar8,iVar7);
        if (((*(char *)(param_1 + 0x11c) != '\0') && (*(char *)(param_1 + 0xc4) != '\0')) &&
           (*(int *)(param_1 + 0xec) != 0)) {
          FUN_009c0f00(1);
        }
      }
      if (*(int *)(param_1 + 0xd8) == 1) {
        FUN_007cab60();
      }
      else {
        (**(code **)(**(int **)(param_1 + 0xe0) + 0x38))(0);
      }
      cVar4 = FUN_009bf150();
      if ((cVar4 == '\0') || (*(int *)(param_1 + 0xd8) != 0)) {
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
      (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(uVar6);
      ExceptionList = local_10;
      return;
    }
    if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar7 >> 2) <= local_48)) {
      FUN_004dd294();
    }
    puVar18 = *(uint **)(*(int *)(param_1 + 0x110) + (int)puVar18 * 4);
    local_28 = puVar18;
    if (puVar18[2] != 0) {
      (**(code **)(*(int *)puVar18[2] + 0x10))(&local_20);
    }
    if (puVar18[3] != 0) {
      local_a4 = 0;
      local_a0 = local_1c;
      iVar7 = *(int *)(*(int *)(param_1 + 0xdc) + 8);
      iVar8 = FUN_009cbba0();
      iVar8 = *(int *)(iVar7 + 0x14) - iVar8;
      local_a4 = iVar8 + -5;
      if ((DAT_00d40554 != '\0') && (*(char *)(param_1 + 0x11e) != '\0')) {
        local_a4 = iVar8 + 0x1b;
      }
      (**(code **)(*(int *)puVar18[3] + 0x10))(&local_a4);
    }
    iVar7 = 0;
    local_80 = 0;
    piVar9 = (int *)FUN_009cbb50(0);
    if (piVar9 != (int *)0x0) {
      local_80 = piVar9[2] - *piVar9;
      iVar7 = ((piVar9[3] - piVar9[1]) + 2) * puVar18[1];
    }
    local_20 = local_20 + local_80;
    local_1c = local_1c + 2 + iVar7;
    local_24 = (uint *)(uint)(ushort)*puVar18;
    iVar7 = FUN_00604210();
    iVar7 = *(int *)(iVar7 + 0x20c);
    FUN_00688ea0(&local_cc,&local_24);
    iVar8 = local_cc;
    local_f0 = *(int *)(iVar7 + 0x10);
    if ((local_cc == 0) || (local_cc != iVar7 + 0xc)) {
      FUN_004dd294();
    }
    iVar7 = local_c8;
    if (local_c8 == local_f0) {
      local_84 = 0;
    }
    else {
      if (iVar8 == 0) {
        FUN_004dd294();
      }
      if (iVar7 == *(int *)(iVar8 + 4)) {
        FUN_004dd294();
      }
      local_84 = (uint)*(ushort *)(iVar7 + 0xe);
    }
    puVar18 = local_28;
    uVar10 = (**(code **)(*DAT_00d7c4e4 + 0x50))(*local_28);
    local_30 = uVar10;
    if (((DAT_00d40554 != '\0') && (*(char *)(param_1 + 0x11e) != '\0')) && (uVar10 != 0)) {
      local_58 = local_20 + -0x20;
      local_54 = local_1c;
      if ((short)local_84 == 4) {
        if (*(short *)(uVar10 + 0xce) == 0) {
          puVar14 = *(uint **)(uVar10 + 0x90);
          if (*(uint **)(uVar10 + 0x94) < puVar14) {
            FUN_004dd294();
          }
          local_70 = uVar10 + 0x8c;
          local_2c = (uint *)0x0;
          while( true ) {
            local_24 = *(uint **)(uVar10 + 0x94);
            local_6c = puVar14;
            if (local_24 < *(uint **)(uVar10 + 0x90)) {
              FUN_004dd294();
            }
            if ((local_70 == 0) || (local_70 != uVar10 + 0x8c)) {
              FUN_004dd294();
            }
            puVar18 = local_28;
            if (puVar14 == local_24) break;
            if (local_70 == 0) {
              FUN_004dd294();
            }
            if (*(uint **)(local_70 + 8) <= puVar14) {
              FUN_004dd294();
            }
            if (puVar14[5] != 0) {
              local_64 = (uint *)0x0;
              local_60 = (uint *)0x0;
              local_5c = 0;
              local_8 = 1;
              if (*(uint **)(local_70 + 8) <= puVar14) {
                FUN_004dd294();
              }
              if (puVar14[6] < 0x10) {
                puVar14 = puVar14 + 1;
              }
              else {
                puVar14 = (uint *)puVar14[1];
              }
              FUN_007cd0b0(puVar14,&DAT_00c538ac,local_68);
              puVar14 = local_60;
              puVar18 = local_64;
              local_14 = (uint *)0x0;
              local_18 = (uint *)0x0;
              while( true ) {
                if ((puVar18 == (uint *)0x0) ||
                   ((uint *)(((int)puVar14 - (int)puVar18) / 0x1c) <= local_14)) goto LAB_007cda70;
                uVar10 = *(uint *)((int)(local_18 + 5) + (int)puVar18);
                uVar13 = uVar10;
                if (0xc < uVar10) {
                  uVar13 = 0xd;
                }
                if (*(uint *)((int)(local_18 + 6) + (int)puVar18) < 0x10) {
                  iVar7 = (int)(local_18 + 1) + (int)puVar18;
                }
                else {
                  iVar7 = *(int *)((int)(local_18 + 1) + (int)puVar18);
                }
                iVar7 = FUN_004fe2e0(iVar7,"InventoryItem",uVar13);
                if (((iVar7 == 0) && (0xc < uVar10)) && (uVar10 == 0xd)) break;
                local_14 = (uint *)((int)local_14 + 1);
                local_18 = local_18 + 7;
              }
              uVar10 = (int)local_14 + 1;
              if ((puVar18 == (uint *)0x0) ||
                 ((uint)(((int)puVar14 - (int)puVar18) / 0x1c) <= uVar10)) {
                FUN_004dd294();
                puVar18 = local_64;
              }
              if (puVar18[uVar10 * 7 + 6] < 0x10) {
                puVar18 = puVar18 + uVar10 * 7 + 1;
              }
              else {
                puVar18 = (uint *)puVar18[uVar10 * 7 + 1];
              }
              lVar11 = _atol((char *)puVar18);
              FUN_007ca9f0(local_28,local_2c,&local_58,lVar11);
              puVar14 = local_60;
              puVar18 = local_64;
LAB_007cda70:
              puVar15 = puVar14;
              if (puVar14 < puVar18) {
                FUN_004dd294();
                puVar15 = local_60;
                puVar18 = local_64;
              }
              local_14 = puVar18;
              if (puVar15 < puVar18) {
                FUN_004dd294();
                puVar15 = local_60;
                puVar18 = local_64;
              }
              puVar16 = puVar15;
              puVar3 = local_60;
              if (local_14 != puVar14) {
                puVar16 = local_14 + (((int)puVar15 - (int)puVar14) / 0x1c) * 7;
                puVar2 = puVar15;
                local_24 = puVar15;
                for (; local_18 = puVar16, puVar14 != puVar15; puVar14 = puVar14 + 7) {
                  FUN_004095b0(puVar14,0,0xffffffff);
                  puVar16 = local_18;
                  puVar2 = local_60;
                  puVar18 = local_64;
                }
                puVar3 = puVar16;
                if (puVar16 != puVar2) {
                  puVar14 = puVar16 + 6;
                  do {
                    if (0xf < *puVar14) {
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0(puVar14[-5]);
                    }
                    *puVar14 = 0xf;
                    puVar14[-1] = 0;
                    *(undefined1 *)(puVar14 + -5) = 0;
                    puVar15 = puVar14 + 1;
                    puVar14 = puVar14 + 7;
                    puVar18 = local_64;
                  } while (puVar15 != puVar2);
                }
              }
              local_60 = puVar3;
              local_2c = (uint *)((int)local_2c + 1);
              local_54 = local_54 + 0x20;
              local_58 = local_20 + -0x20;
              local_8 = 0xffffffff;
              if (puVar18 != (uint *)0x0) {
                if (puVar18 != puVar16) {
                  puVar14 = puVar18 + 6;
                  do {
                    if (0xf < *puVar14) {
                    /* WARNING: Subroutine does not return */
                      FUN_004013b0(puVar14[-5]);
                    }
                    *puVar14 = 0xf;
                    puVar14[-1] = 0;
                    *(undefined1 *)(puVar14 + -5) = 0;
                    puVar15 = puVar14 + 1;
                    puVar14 = puVar14 + 7;
                    puVar18 = local_64;
                  } while (puVar15 != puVar16);
                }
                    /* WARNING: Subroutine does not return */
                FUN_004013b0(puVar18);
              }
              local_64 = (uint *)0x0;
              local_60 = (uint *)0x0;
              local_5c = 0;
              param_1 = local_9c;
              puVar14 = local_6c;
              uVar10 = local_30;
            }
            local_70 = uVar10 + 0x8c;
            if (*(uint **)(uVar10 + 0x94) <= puVar14) {
              FUN_004dd294();
            }
            puVar14 = puVar14 + 7;
          }
        }
        else {
          FUN_007ca9f0(puVar18,0,&local_58,*(short *)(uVar10 + 0xce));
          *(undefined1 *)(param_1 + 0x11e) = 1;
        }
      }
      else {
        puVar14 = *(uint **)(uVar10 + 0x90);
        if (*(uint **)(uVar10 + 0x94) < puVar14) {
          FUN_004dd294();
        }
        local_78 = uVar10 + 0x8c;
        local_18 = (uint *)0x0;
        while( true ) {
          local_24 = *(uint **)(uVar10 + 0x94);
          local_74 = puVar14;
          if (local_24 < *(uint **)(uVar10 + 0x90)) {
            FUN_004dd294();
          }
          if ((local_78 == 0) || (local_78 != uVar10 + 0x8c)) {
            FUN_004dd294();
          }
          puVar18 = local_28;
          if (puVar14 == local_24) break;
          if (local_78 == 0) {
            FUN_004dd294();
          }
          if (*(uint **)(local_78 + 8) <= puVar14) {
            FUN_004dd294();
          }
          if (puVar14[5] != 0) {
            local_3c = (uint *)0x0;
            local_38 = (uint *)0x0;
            local_34 = 0;
            local_8 = 2;
            if (*(uint **)(local_78 + 8) <= puVar14) {
              FUN_004dd294();
            }
            if (puVar14[6] < 0x10) {
              puVar14 = puVar14 + 1;
            }
            else {
              puVar14 = (uint *)puVar14[1];
            }
            FUN_007cd0b0(puVar14,&DAT_00c538ac,local_40);
            puVar18 = local_3c;
            local_14 = (uint *)0x0;
            local_2c = (uint *)0x0;
            while( true ) {
              if ((puVar18 == (uint *)0x0) ||
                 ((uint *)(((int)local_38 - (int)puVar18) / 0x1c) <= local_14)) goto LAB_007cdd70;
              uVar10 = *(uint *)((int)local_2c + 0x14 + (int)puVar18);
              uVar13 = uVar10;
              if (0xc < uVar10) {
                uVar13 = 0xd;
              }
              if (*(uint *)((int)local_2c + 0x18 + (int)puVar18) < 0x10) {
                iVar7 = (int)local_2c + 4 + (int)puVar18;
              }
              else {
                iVar7 = *(int *)((int)local_2c + 4 + (int)puVar18);
              }
              iVar7 = FUN_004fe2e0(iVar7,"InventoryItem",uVar13);
              if (((iVar7 == 0) && (0xc < uVar10)) && (uVar10 == 0xd)) break;
              local_14 = (uint *)((int)local_14 + 1);
              local_2c = (uint *)((int)local_2c + 0x1c);
            }
            uVar10 = (int)local_14 + 1;
            if ((puVar18 == (uint *)0x0) ||
               ((uint)(((int)local_38 - (int)puVar18) / 0x1c) <= uVar10)) {
              FUN_004dd294();
              puVar18 = local_3c;
            }
            if (puVar18[uVar10 * 7 + 6] < 0x10) {
              puVar18 = puVar18 + uVar10 * 7 + 1;
            }
            else {
              puVar18 = (uint *)puVar18[uVar10 * 7 + 1];
            }
            lVar11 = _atol((char *)puVar18);
            FUN_007ca9f0(local_28,local_18,&local_58,lVar11);
            puVar18 = local_3c;
LAB_007cdd70:
            puVar14 = local_38;
            if (local_38 < puVar18) {
              FUN_004dd294();
              puVar18 = local_3c;
            }
            local_2c = puVar18;
            if (local_38 < puVar18) {
              FUN_004dd294();
              puVar18 = local_3c;
            }
            if (local_2c != puVar14) {
              local_24 = local_38;
              local_14 = local_2c + (((int)local_38 - (int)puVar14) / 0x1c) * 7;
              if (puVar14 != local_38) {
                do {
                  FUN_004095b0(puVar14,0,0xffffffff);
                  puVar14 = puVar14 + 7;
                  puVar18 = local_3c;
                } while (puVar14 != local_24);
              }
              local_24 = local_38;
              if (local_14 != local_38) {
                puVar14 = local_14 + 6;
                do {
                  if (0xf < *puVar14) {
                    /* WARNING: Subroutine does not return */
                    FUN_004013b0(puVar14[-5]);
                  }
                  *puVar14 = 0xf;
                  puVar14[-1] = 0;
                  *(undefined1 *)(puVar14 + -5) = 0;
                  puVar15 = puVar14 + 1;
                  puVar14 = puVar14 + 7;
                  puVar18 = local_3c;
                } while (puVar15 != local_38);
              }
              local_38 = local_14;
            }
            local_18 = (uint *)((int)local_18 + 1);
            local_54 = local_54 + 0x20;
            local_58 = local_20 + -0x20;
            local_8 = 0xffffffff;
            if (puVar18 != (uint *)0x0) {
              FUN_004fd590(puVar18,local_38,local_40,local_44);
                    /* WARNING: Subroutine does not return */
              FUN_004013b0(local_3c);
            }
            local_3c = (uint *)0x0;
            local_38 = (uint *)0x0;
            local_34 = 0;
            puVar14 = local_74;
            uVar10 = local_30;
          }
          local_78 = uVar10 + 0x8c;
          if (*(uint **)(uVar10 + 0x94) <= puVar14) {
            FUN_004dd294();
          }
          puVar14 = puVar14 + 7;
        }
      }
    }
    local_18 = (uint *)0x0;
    local_2c = (uint *)0x0;
    while ((uVar13 = puVar18[5], uVar13 != 0 &&
           (local_18 < (uint *)((int)(puVar18[6] - uVar13) >> 2)))) {
      if ((uVar13 == 0) || ((uint *)((int)(puVar18[6] - uVar13) >> 2) <= local_18)) {
        FUN_004dd294();
      }
      piVar9 = *(int **)(local_28[5] + (int)local_18 * 4);
      iVar7 = local_1c;
      if (piVar9[1] == 0) goto LAB_007ce4e1;
      sVar5 = FUN_00b3fda0(piVar9[8],piVar9[9]);
      local_24 = (uint *)(int)sVar5;
      if ((DAT_00d40554 == '\0') || (*(char *)(param_1 + 0xc4) == '\0'))
      goto switchD_007cdfb9_caseD_6;
      if (piVar9[3] != 0) {
        FUN_009c0a70(piVar9[3]);
      }
      if ((short)local_84 == 4) {
        if ((*(short *)(uVar10 + 0xcc) != 0) && (*(short *)(uVar10 + 0xcc) != -0x50e)) {
          local_b4 = *(undefined4 *)(param_1 + 0xc0);
          local_b0 = *local_28;
          FUN_00b57430(local_118,&local_b4);
          puVar18 = (uint *)(uint)*(ushort *)(uVar10 + 0xcc);
          goto LAB_007ce3d7;
        }
        goto switchD_007cdfb9_caseD_6;
      }
      switch(local_24) {
      case (uint *)0x5:
      case (uint *)0x14:
      case (uint *)0x2d:
        uVar10 = FUN_00b3fde0(piVar9[8],piVar9[9]);
        local_c0 = *local_28;
        local_14 = (uint *)(uVar10 & 0xffff);
        local_c4 = *(undefined4 *)(param_1 + 0xc0);
        FUN_00b57430(local_154,&local_c4);
        puVar18 = local_14;
        goto LAB_007ce3d7;
      case (uint *)0xa:
      case (uint *)0x1e:
        if ((*(int *)(uVar10 + 0xec) == 0) ||
           ((uint *)(*(int *)(uVar10 + 0xf0) - *(int *)(uVar10 + 0xec) >> 3) <= local_18)) {
          FUN_004dd294();
        }
        local_14 = (uint *)(uVar10 + 0xf8);
        FUN_006fb9a0(&local_90,*(int *)(uVar10 + 0xec) + (int)local_18 * 8);
        uVar10 = local_14[1];
        if ((local_90 == (uint *)0x0) || (local_90 != local_14)) {
          FUN_004dd294();
        }
        if (local_8c == uVar10) break;
        local_dc = *(undefined4 *)(param_1 + 0xc0);
        local_d8 = *local_28;
        FUN_00b57430(local_16c,&local_dc);
        if (local_90 == (uint *)0x0) {
          FUN_004dd294();
        }
        uVar10 = local_8c;
        if (local_8c == local_90[1]) {
          FUN_004dd294();
          uVar10 = local_8c;
        }
LAB_007ce0db:
        iVar7 = (**(code **)(*(int *)(param_1 + 0xa4) + 0x94))
                          (*(undefined4 *)(param_1 + 0xdc),&local_20,param_1 + 0xc0,
                           *(undefined2 *)(uVar10 + 0x10));
        goto LAB_007ce3f6;
      case (uint *)0xf:
        if ((*(int *)(uVar10 + 0xec) == 0) ||
           ((uint *)(*(int *)(uVar10 + 0xf0) - *(int *)(uVar10 + 0xec) >> 3) <= local_18)) {
          FUN_004dd294();
        }
        local_14 = (uint *)(uVar10 + 0xf8);
        FUN_006fb9a0(&local_50,*(int *)(uVar10 + 0xec) + (int)local_18 * 8);
        uVar10 = local_14[1];
        if ((local_50 == (uint *)0x0) || (local_50 != local_14)) {
          FUN_004dd294();
        }
        if (local_4c != uVar10) {
          local_d4 = *(undefined4 *)(param_1 + 0xc0);
          local_d0 = *local_28;
          FUN_00b57430(local_148,&local_d4);
          if (local_50 == (uint *)0x0) {
            FUN_004dd294();
          }
          uVar10 = local_4c;
          if (local_4c == local_50[1]) {
            FUN_004dd294();
            uVar10 = local_4c;
          }
          goto LAB_007ce0db;
        }
        uVar10 = FUN_00b3fde0(piVar9[8],piVar9[9]);
        local_b8 = *local_28;
        local_44 = (uint *)(uVar10 & 0xffff);
        local_bc = *(undefined4 *)(param_1 + 0xc0);
        puVar20 = &local_bc;
        puVar19 = local_124;
        goto LAB_007ce3c7;
      case (uint *)0x23:
        if ((*(int *)(uVar10 + 0x108) == 0) ||
           ((uint *)(*(int *)(uVar10 + 0x10c) - *(int *)(uVar10 + 0x108) >> 4) <= local_18)) {
          FUN_004dd294();
        }
        uVar10 = FUN_00b3fde0(*(undefined4 *)((int)local_2c + *(int *)(local_30 + 0x108)),
                              *(undefined4 *)((int)local_2c + *(int *)(local_30 + 0x108) + 4));
        local_44 = (uint *)(uVar10 & 0xffff);
        local_ac = *(undefined4 *)(param_1 + 0xc0);
        local_a8 = *local_28;
        puVar20 = &local_ac;
        puVar19 = local_13c;
LAB_007ce3c7:
        FUN_00b57430(puVar19,puVar20);
        puVar18 = local_44;
LAB_007ce3d7:
        iVar7 = (**(code **)(*(int *)(param_1 + 0xa4) + 0x94))
                          (*(undefined4 *)(param_1 + 0xdc),&local_20,param_1 + 0xc0,puVar18);
LAB_007ce3f6:
        piVar9[3] = iVar7;
        break;
      case (uint *)0x32:
        if ((*(int *)(uVar10 + 0xec) == 0) ||
           ((uint *)(*(int *)(uVar10 + 0xf0) - *(int *)(uVar10 + 0xec) >> 3) <= local_18)) {
          FUN_004dd294();
        }
        local_14 = (uint *)(uVar10 + 0xf8);
        FUN_006fb9a0(&local_98,*(int *)(uVar10 + 0xec) + (int)local_18 * 8);
        uVar10 = local_14[1];
        if ((local_98 == (uint *)0x0) || (local_98 != local_14)) {
          FUN_004dd294();
        }
        if (local_94 != uVar10) {
          local_ec = *(undefined4 *)(param_1 + 0xc0);
          local_e8 = *local_28;
          FUN_00b57430(local_130,&local_ec);
          if (local_98 == (uint *)0x0) {
            FUN_004dd294();
          }
          if (local_94 == local_98[1]) {
            FUN_004dd294();
          }
          puVar18 = (uint *)(uint)*(ushort *)(local_94 + 0x10);
          goto LAB_007ce3d7;
        }
        uVar10 = FUN_00b3fde0(piVar9[8],piVar9[9]);
        iVar7 = DAT_00d772c4;
        local_44 = (uint *)(uVar10 & 0xffff);
        iVar8 = DAT_00d772c4 + 0x30c;
        local_14 = local_44;
        piVar12 = (int *)FUN_006fb9a0(local_10c,&local_14);
        local_f8 = piVar12[1];
        local_100 = *(int *)(iVar7 + 0x310);
        if (iVar8 != *piVar12) {
          FUN_004dd294();
        }
        if (local_100 != local_f8) {
          local_e4 = *(undefined4 *)(param_1 + 0xc0);
          local_e0 = *local_28;
          puVar20 = &local_e4;
          puVar19 = local_160;
          goto LAB_007ce3c7;
        }
      }
switchD_007cdfb9_caseD_6:
      if ((int *)*piVar9 != (int *)0x0) {
        (**(code **)(*(int *)*piVar9 + 0x10))(&local_20);
        local_20 = local_20 + 0xc;
      }
      (**(code **)(*(int *)piVar9[1] + 0x10))(&local_20);
      if (piVar9[2] != 0) {
        iVar7 = *(int *)(*(int *)(param_1 + 0xdc) + 8);
        iVar8 = FUN_009cbba0();
        iVar8 = *(int *)(iVar7 + 0x14) - iVar8;
        local_20 = iVar8 + -5;
        if ((DAT_00d40554 != '\0') && (*(char *)(param_1 + 0x11e) != '\0')) {
          local_20 = iVar8 + 0x1b;
        }
        (**(code **)(*(int *)piVar9[2] + 0x10))(&local_20);
      }
      local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0xdc) + 8) + 0xc) + local_80;
      uVar10 = local_30;
      iVar7 = local_1c + 0xc;
      if (DAT_00d40554 == '\0') {
LAB_007ce4e1:
        local_1c = iVar7;
        local_18 = (uint *)((int)local_18 + 1);
        local_2c = local_2c + 4;
        puVar18 = local_28;
      }
      else {
        if (((local_24 == (uint *)0xa) || (local_24 == (uint *)0x23)) || (local_24 == (uint *)0xf))
        {
          iVar7 = local_1c + 0x1d;
        }
        local_1c = iVar7;
        if (*(char *)(param_1 + 0x11e) != '\0') {
          local_20 = local_20 + 0x20;
        }
        iVar7 = local_1c;
        if ((local_28[9] == 0) || ((uint *)((int)(local_28[10] - local_28[9]) >> 2) <= local_18))
        goto LAB_007ce4e1;
        local_18 = (uint *)((int)local_18 + 1);
        local_1c = local_1c + 0x14;
        local_2c = local_2c + 4;
        puVar18 = local_28;
      }
    }
    local_20 = *(int *)(*(int *)(*(int *)(param_1 + 0xdc) + 8) + 0xc);
    if ((DAT_00d40554 != '\0') && (*(char *)(param_1 + 0x11e) != '\0')) {
      local_20 = local_20 + 0x20;
      if (puVar18[9] == 0) {
        sVar5 = 0;
      }
      else {
        sVar5 = (short)((int)(puVar18[10] - puVar18[9]) >> 2);
      }
      if (puVar18[5] == 0) {
        sVar17 = 0;
      }
      else {
        sVar17 = (short)((int)(puVar18[6] - puVar18[5]) >> 2);
      }
      if (0 < (short)(sVar5 - sVar17)) {
        local_1c = local_1c + (short)(sVar5 - sVar17) * 0x20;
      }
    }
    local_1c = local_1c + 5;
    local_48 = (uint *)((int)local_48 + 1);
  } while( true );
}



// --- FUN_007ce680 @ 007ce680 (942 bytes) ---

void __thiscall FUN_007ce680(int param_1,int param_2,short param_3)

{
  rsize_t rVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  char *pcVar8;
  undefined4 ****ppppuVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 local_34 [4];
  undefined4 ***local_30 [4];
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c09161;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x50))(param_2);
  uVar11 = 0;
  if (iVar7 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_1c = 0xf;
  local_20 = 0;
  local_30[0] = (undefined4 ***)((uint)local_30[0] & 0xffffff00);
  local_18 = iVar7;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 0;
  if (param_3 == 4) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x16d);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar7 + 4);
    }
    else {
      pcVar10 = *(char **)(iVar7 + 4);
    }
    pcVar8 = pcVar10;
    do {
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
  }
  else if (param_3 == 7) {
    iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2aa1);
    if (*(uint *)(iVar7 + 0x18) < 0x10) {
      pcVar10 = (char *)(iVar7 + 4);
    }
    else {
      pcVar10 = *(char **)(iVar7 + 4);
    }
    pcVar8 = pcVar10;
    do {
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    FUN_004096a0(pcVar10,(int)pcVar8 - (int)(pcVar10 + 1));
  }
  else if (param_3 == 3) {
    if (*(int *)(iVar7 + 0x20) == 4) {
      uVar12 = 0x108;
    }
    else {
      if (*(int *)(iVar7 + 0x20) != 5) goto LAB_007ce7a0;
      uVar12 = 0x109;
    }
    uVar12 = FUN_005f96d0(uVar12);
    FUN_005000d0(uVar12);
  }
LAB_007ce7a0:
  while( true ) {
    iVar7 = *(int *)(param_1 + 0x110);
    if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar7 >> 2) <= uVar11))
    goto LAB_007cea0b;
    if ((iVar7 == 0) || ((uint)(*(int *)(param_1 + 0x114) - iVar7 >> 2) <= uVar11)) {
      FUN_004dd294();
    }
    piVar3 = *(int **)(*(int *)(param_1 + 0x110) + uVar11 * 4);
    if (*piVar3 == param_2) break;
    uVar11 = uVar11 + 1;
  }
  if ((int *)piVar3[3] == (int *)0x0) {
    iVar7 = FUN_007c93e0(local_34,0,param_2,0xffff,1,0,0);
    piVar3[3] = iVar7;
  }
  else {
    ppppuVar9 = (undefined4 ****)local_30[0];
    if (local_1c < 0x10) {
      ppppuVar9 = local_30;
    }
    (**(code **)(*(int *)piVar3[3] + 0x48))(ppppuVar9,DAT_00d44290,1);
  }
  if ((DAT_00d40554 != '\0') && ((param_3 == 4 || (param_3 == 3)))) {
    for (uVar11 = 0; (iVar7 = piVar3[5], iVar7 != 0 && (uVar11 < (uint)(piVar3[6] - iVar7 >> 2)));
        uVar11 = uVar11 + 1) {
      if ((iVar7 == 0) || ((uint)(piVar3[6] - iVar7 >> 2) <= uVar11)) {
        FUN_004dd294();
      }
      puVar4 = *(undefined4 **)(piVar3[5] + uVar11 * 4);
      if (puVar4 != (undefined4 *)0x0) {
        FUN_009c0a70(*puVar4);
        FUN_009c0a70(puVar4[1]);
        FUN_009c0a70(puVar4[2]);
        FUN_009c0a70(puVar4[3]);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(puVar4);
      }
    }
    for (uVar11 = 0;
        (pvVar5 = (void *)piVar3[9], pvVar5 != (void *)0x0 &&
        (uVar11 < (uint)(piVar3[10] - (int)pvVar5 >> 2))); uVar11 = uVar11 + 1) {
      if ((pvVar5 == (void *)0x0) || ((uint)(piVar3[10] - (int)pvVar5 >> 2) <= uVar11)) {
        FUN_004dd294();
      }
      iVar7 = piVar3[9];
      if (*(int *)(iVar7 + uVar11 * 4) != 0) {
        if ((iVar7 == 0) || ((uint)(piVar3[10] - iVar7 >> 2) <= uVar11)) {
          FUN_004dd294();
        }
        FUN_009c0a70(*(undefined4 *)(piVar3[9] + uVar11 * 4));
      }
    }
    pvVar6 = (void *)piVar3[10];
    if (pvVar6 < pvVar5) {
      FUN_004dd294();
    }
    pvVar5 = (void *)piVar3[9];
    if ((void *)piVar3[10] < pvVar5) {
      FUN_004dd294();
    }
    if (pvVar5 != pvVar6) {
      iVar7 = piVar3[10] - (int)pvVar6 >> 2;
      rVar1 = iVar7 * 4;
      if (0 < iVar7) {
        _memmove_s(pvVar5,rVar1,pvVar6,rVar1);
      }
      piVar3[10] = (int)(rVar1 + (int)pvVar5);
    }
    pvVar5 = (void *)piVar3[6];
    if (pvVar5 < (void *)piVar3[5]) {
      FUN_004dd294();
    }
    pvVar6 = (void *)piVar3[5];
    if ((void *)piVar3[6] < pvVar6) {
      FUN_004dd294();
    }
    if (pvVar6 != pvVar5) {
      iVar7 = piVar3[6] - (int)pvVar5 >> 2;
      rVar1 = iVar7 * 4;
      if (0 < iVar7) {
        _memmove_s(pvVar6,rVar1,pvVar5,rVar1);
      }
      piVar3[6] = (int)(rVar1 + (int)pvVar6);
    }
    FUN_007cba10(local_18,piVar3 + 4);
  }
LAB_007cea0b:
  FUN_007cd1e0();
  if (local_1c < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_30[0]);
}



// --- FUN_007cea40 @ 007cea40 (1020 bytes) ---

undefined4 __thiscall FUN_007cea40(int param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  if ((DAT_00d40554 != '\0') && (iVar3 = FUN_00604210(), *(int *)(iVar3 + 8) == 0)) {
    return 1;
  }
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 7999) {
    if (uVar1 == 0x1f3e) {
      if (*(int *)(param_1 + 0xfc) != 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0xfc) + 0x3c);
        iVar7 = *(int *)(param_1 + 0xec);
        *(bool *)(param_1 + 0x11c) = iVar3 == 1;
        goto LAB_007ceb46;
      }
    }
    else if (uVar1 == 3) {
      *(bool *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) == '\0';
    }
    else if ((uVar1 == 0x1f3d) && (*(int *)(param_1 + 0x104) != 0)) {
      FUN_0060aa80();
      iVar3 = *(int *)(*(int *)(param_1 + 0x104) + 0x3c);
      if ((bool)*(char *)(param_1 + 0x11d) != (iVar3 == 1)) {
        *(bool *)(param_1 + 0x11d) = iVar3 == 1;
        iVar3 = FUN_0060aa80();
        *(undefined1 *)(iVar3 + 0x250) = *(undefined1 *)(param_1 + 0x11d);
        piVar4 = (int *)FUN_0060aa80();
        (**(code **)(*piVar4 + 0x10))("client.ini");
      }
    }
  }
  else if ((uVar1 == 7999) && (*(int *)(param_1 + 0xec) != 0)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0xec) + 0x3c);
    *(bool *)(param_1 + 0x11c) = iVar3 == 1;
    iVar7 = *(int *)(param_1 + 0xfc);
LAB_007ceb46:
    if (iVar7 != 0) {
      FUN_009c0f00(iVar3);
    }
  }
  if (DAT_00d40554 != '\0') {
    if ((6999 < uVar1) && ((int)uVar1 <= *(int *)(param_1 + 0xb4))) {
      local_8 = 0;
      cVar2 = FUN_006e3e40(&local_8,uVar1,"..\\QuestTraceWnd.cpp");
      iVar3 = local_8;
      if (cVar2 == '\0') {
        return 1;
      }
      if (*(int *)(local_8 + 0x50) == 3) {
        return 1;
      }
      cVar2 = FUN_007c8e90(uVar1,0);
      if ((cVar2 != '\0') && (*(int *)(iVar3 + 0x50) != 3)) {
        FUN_009c2110(3,0);
      }
    }
    if ((0x1edb < uVar1) && ((int)uVar1 <= *(int *)(param_1 + 0xc0))) {
      local_8 = 0;
      cVar2 = FUN_006e3de0(&local_8,uVar1,"..\\QuestTraceWnd.cpp");
      if ((cVar2 != '\0') && (*(int *)(local_8 + 0x1c) != 0)) {
        if (*(char *)(param_1 + 0x11c) == '\0') {
          local_14 = *(undefined4 *)(local_8 + 0x1c);
          local_18 = 0xdb;
          (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_18);
        }
        else {
          local_c = *DAT_00d7c4e4;
          iVar3 = FUN_00604210();
          iVar3 = (**(code **)(local_c + 0x60))((int)*(short *)(iVar3 + 0x200));
          if (iVar3 != 0) {
            cVar2 = FUN_006fc290();
            if (cVar2 == '\0') {
              local_c = uVar1;
              puVar5 = (undefined4 *)FUN_006fb9a0(&local_18,&local_c);
              local_10 = *puVar5;
              local_c = puVar5[1];
              local_14 = *(undefined4 *)(param_1 + 0x124);
              local_18 = param_1 + 0x120;
              cVar2 = FUN_009ef250(&local_10);
              if (cVar2 != '\0') {
                uVar6 = *(undefined4 *)(local_8 + 0x1c);
                iVar3 = FUN_0087bd80();
                FUN_007c83f0(uVar6,*(undefined4 *)(iVar3 + 4));
              }
            }
            else {
              local_c = FUN_005f96d0(0x29d1);
              local_10 = 3;
              (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
            }
          }
        }
      }
    }
    if ((0x1f0d < uVar1) && ((int)uVar1 <= *(int *)(param_1 + 300))) {
      local_8 = 0;
      cVar2 = FUN_006e3de0(&local_8,uVar1,"..\\QuestTraceWnd.cpp");
      if ((cVar2 != '\0') && (*(int *)(local_8 + 0x1c) != 0)) {
        local_14 = *(undefined4 *)(local_8 + 0x1c);
        local_18 = 0xdb;
        (**(code **)(*DAT_00d76b9c + 0x10))(0x11,&local_18);
      }
    }
  }
  if (uVar1 == 0xc351) {
    if (*(int *)(param_1 + 0xd8) == 0) goto LAB_007ceda5;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    iVar3 = **(int **)(param_1 + 0xdc);
    uVar6 = FUN_009bf150();
    (**(code **)(iVar3 + 0x38))(uVar6);
    FUN_007cd1e0();
    pcVar8 = *(code **)(**(int **)(param_1 + 0xe0) + 0x38);
    uVar6 = 0;
  }
  else {
    if (uVar1 != 0xc352) {
      return 1;
    }
    if (*(int *)(param_1 + 0xd8) == 1) goto LAB_007ceda5;
    *(undefined4 *)(param_1 + 0xd8) = 1;
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x38))(0);
    FUN_007cab60();
    iVar3 = **(int **)(param_1 + 0xe0);
    uVar6 = FUN_009bf150();
    pcVar8 = *(code **)(iVar3 + 0x38);
  }
  (*pcVar8)(uVar6);
  FUN_009c0fe0();
LAB_007ceda5:
  FUN_009c0f00(*(int *)(param_1 + 0xd8) == 0);
  FUN_009c0fe0();
  FUN_009c0f00(*(int *)(param_1 + 0xd8) == 1);
  FUN_009c0fe0();
  return 1;
}



// --- FUN_007cee40 @ 007cee40 (901 bytes) ---

void FUN_007cee40(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *******pppppppuVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 local_6c [4];
  uint local_68;
  int local_58;
  uint local_54;
  undefined1 local_50 [4];
  undefined4 ******local_4c [4];
  undefined4 local_3c;
  uint local_38;
  undefined1 local_34 [4];
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c0918e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x50))(param_1);
  if (iVar3 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_20 = iVar3;
  local_24 = (undefined4 *)FUN_00401370(0x30);
  local_8 = 0;
  if (local_24 == (undefined4 *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    local_14 = (undefined4 *)FUN_007cfb80();
  }
  puVar9 = local_14;
  local_8 = 0xffffffff;
  if (local_14 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  *local_14 = param_1;
  local_54 = 0xf;
  local_58 = 0;
  local_68 = local_68 & 0xffffff00;
  local_24 = local_14;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 1;
  uVar4 = FUN_007c93e0(iVar3 + 4,0,param_1,0xffff,1,0,0);
  puVar9[2] = uVar4;
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 ******)((uint)local_4c[0] & 0xffffff00);
  FUN_004095b0(iVar3 + 4,0,0xffffffff);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  iVar3 = FUN_007c6a40(puVar9[2]);
  FUN_006d49b0(local_50,local_34,iVar3 + -0x32);
  iVar3 = FUN_004fb4e0(0);
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar3 = iVar3 + 4;
  }
  else {
    iVar3 = *(int *)(iVar3 + 4);
  }
  (**(code **)(*(int *)puVar9[2] + 0x48))(iVar3,0xffff,1);
  uVar8 = 1;
  local_1c = 0x1c;
  while (local_30 != 0) {
    if ((uint)((local_2c - local_30) / 0x1c) <= uVar8) {
      iVar3 = (local_2c - local_30) / 0x1c;
      puVar9 = local_14;
      goto LAB_007cf000;
    }
    FUN_004095b0(local_1c + local_30,0,0xffffffff);
    pppppppuVar5 = (undefined4 *******)local_4c[0];
    if (local_38 < 0x10) {
      pppppppuVar5 = local_4c;
    }
    FUN_009cd3d0(1,pppppppuVar5,0xffff,2);
    uVar8 = uVar8 + 1;
    local_1c = local_1c + 0x1c;
    puVar9 = local_14;
  }
  iVar3 = 0;
LAB_007cf000:
  puVar9[1] = iVar3;
  if (*(int *)(local_20 + 0x20) == 4) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x108);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
      pcVar7 = pcVar6;
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
      pcVar7 = pcVar6;
    }
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
LAB_007cf071:
    FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
  }
  else if (*(int *)(local_20 + 0x20) == 5) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x109);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
      pcVar7 = pcVar6;
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
      pcVar7 = pcVar6;
    }
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    goto LAB_007cf071;
  }
  uVar4 = param_1;
  FUN_00604210(param_1);
  sVar2 = FUN_00688f10(uVar4);
  if (sVar2 == 4) {
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x16d);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
      pcVar7 = pcVar6;
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
      pcVar7 = pcVar6;
    }
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  else {
    if (sVar2 != 7) goto LAB_007cf10b;
    iVar3 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2aa1);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      pcVar6 = (char *)(iVar3 + 4);
      pcVar7 = pcVar6;
    }
    else {
      pcVar6 = *(char **)(iVar3 + 4);
      pcVar7 = pcVar6;
    }
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
  }
  FUN_004096a0(pcVar7,(int)pcVar6 - (int)(pcVar7 + 1));
LAB_007cf10b:
  if (local_58 == 0) {
    puVar9[3] = 0;
  }
  else {
    uVar4 = FUN_007c93e0(local_6c,0,param_1,0xffff,1,0,0);
    puVar9[3] = uVar4;
  }
  FUN_007cba10(local_20,puVar9 + 4);
  FUN_0084c690(&local_24);
  FUN_007cd1e0();
  if (local_30 != 0) {
    FUN_004fd590(local_30,local_2c,local_34,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_30);
  }
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  if (0xf < local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_4c[0]);
  }
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 ******)((uint)local_4c[0] & 0xffffff00);
  if (local_54 < 0x10) {
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_68);
}



// --- FUN_007cf1e0 @ 007cf1e0 (647 bytes) ---

void __fastcall FUN_007cf1e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_2c [4];
  undefined4 *local_28;
  undefined4 *local_24;
  int local_20;
  undefined1 local_1c [4];
  undefined4 *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c091a0;
  local_10 = ExceptionList;
  uVar4 = 0;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 0xec) != 0) {
    ExceptionList = &local_10;
    FUN_009c0a70(*(int *)(param_1 + 0xec));
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    FUN_009c0a70(*(int *)(param_1 + 0xf8));
    *(undefined4 *)(param_1 + 0xf8) = 0;
  }
  local_28 = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_8 = 0;
  for (; (puVar1 = *(undefined4 **)(param_1 + 0x110), puVar1 != (undefined4 *)0x0 &&
         (uVar4 < (uint)(*(int *)(param_1 + 0x114) - (int)puVar1 >> 2))); uVar4 = uVar4 + 1) {
    if ((puVar1 == (undefined4 *)0x0) ||
       ((uint)(*(int *)(param_1 + 0x114) - (int)puVar1 >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    puVar1 = local_24;
    local_14 = *(undefined4 **)(*(int *)(param_1 + 0x110) + uVar4 * 4);
    if ((local_28 == (undefined4 *)0x0) ||
       ((uint)(local_20 - (int)local_28 >> 2) <= (uint)((int)local_24 - (int)local_28 >> 2))) {
      if (local_24 < local_28) {
        FUN_004dd294();
      }
      FUN_006c7090(local_1c,local_2c,puVar1,local_14);
    }
    else {
      *local_24 = *local_14;
      local_24 = local_24 + 1;
    }
    if ((*(int *)(param_1 + 0x110) == 0) ||
       ((uint)(*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) >> 2) <= uVar4)) {
      FUN_004dd294();
    }
    FUN_007c7820(*(undefined4 *)(*(int *)(param_1 + 0x110) + uVar4 * 4));
  }
  puVar2 = *(undefined4 **)(param_1 + 0x114);
  local_14 = puVar2;
  if (puVar2 < puVar1) {
    FUN_004dd294();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x110);
  local_18 = puVar1;
  if (*(undefined4 **)(param_1 + 0x114) < puVar1) {
    FUN_004dd294();
  }
  if (puVar1 != puVar2) {
    iVar3 = *(int *)(param_1 + 0x114) - (int)puVar2 >> 2;
    if (0 < iVar3) {
      _memmove_s(local_18,iVar3 * 4,local_14,iVar3 * 4);
    }
    *(undefined4 **)(param_1 + 0x114) = puVar1 + iVar3;
  }
  for (uVar4 = 0;
      (puVar1 = local_24, local_28 != (undefined4 *)0x0 &&
      (uVar4 < (uint)((int)local_24 - (int)local_28 >> 2))); uVar4 = uVar4 + 1) {
    FUN_007cee40(local_28[uVar4]);
  }
  if (local_24 < local_28) {
    FUN_004dd294();
  }
  puVar2 = local_28;
  if (local_24 < local_28) {
    FUN_004dd294();
  }
  if (puVar2 != puVar1) {
    iVar3 = (int)local_24 - (int)puVar1 >> 2;
    local_18 = puVar2 + iVar3;
    if (0 < iVar3) {
      _memmove_s(puVar2,iVar3 * 4,puVar1,iVar3 * 4);
    }
    local_24 = local_18;
  }
  if (*(int *)(param_1 + 0xfc) != 0) {
    FUN_009c0a70(*(int *)(param_1 + 0xfc));
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    FUN_009c0a70(*(int *)(param_1 + 0x100));
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  FUN_007cab60();
  if (local_28 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_007cf470 @ 007cf470 (714 bytes) ---

undefined4 __thiscall FUN_007cf470(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = *param_2;
  if (iVar4 < 0x47) {
    if (iVar4 == 0x46) {
      if (DAT_00d40554 == '\0') {
        return 1;
      }
      FUN_007c8e90(param_2[1],1);
      return 1;
    }
    switch(iVar4) {
    case 0x3a:
      iVar4 = param_2[1];
      if (*(char *)(iVar4 + 0x10) == '\0') {
        FUN_007ce680(*(undefined4 *)(iVar4 + 0x18),*(undefined2 *)(iVar4 + 0x20));
        return 1;
      }
      if (*(char *)(iVar4 + 0x10) == '\x01') {
        FUN_007c7f20(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                     *(undefined2 *)(iVar4 + 0x20));
        return 1;
      }
      break;
    case 0x3f:
      FUN_007c9e00(param_2[1]);
      return 1;
    case 0x43:
      iVar4 = param_2[1];
      for (uVar5 = 0; (param_1[0x44] != 0 && (uVar5 < (uint)(param_1[0x45] - param_1[0x44] >> 2)));
          uVar5 = uVar5 + 1) {
        puVar2 = (undefined4 *)FUN_009d5630(uVar5);
        if (iVar4 == *(int *)*puVar2) {
          puVar2 = (undefined4 *)FUN_009d5630(uVar5);
          FUN_007c7820(*puVar2);
          puVar6 = local_14;
          FUN_0070b760(local_1c);
          puVar2 = (undefined4 *)FUN_009cacb0(puVar6,uVar5);
          FUN_007cf9e0(local_24,*puVar2,puVar2[1]);
          iVar4 = FUN_009d2a70();
          if (iVar4 == 0) {
            iVar4 = FUN_00604210();
            if (*(int *)(iVar4 + 0x1444) == 0) {
              local_c = 0x3ea;
              local_8 = 1;
              (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_c);
              FUN_007cd1e0();
              return 1;
            }
            param_1[0x36] = 1;
            FUN_007cab60();
          }
          FUN_007cd1e0();
          return 1;
        }
      }
      FUN_007cee40(iVar4);
      return 1;
    case 0x45:
      cVar1 = (**(code **)(*DAT_00d76b9c + 0x14))(0xcd);
      if (cVar1 != '\0') {
        *(undefined1 *)(param_2 + 1) = 0;
      }
      if ((char)param_2[1] != '\0') {
        if (DAT_00d776f4 == (int *)0x0) {
          FUN_009bfa80("QUESTTRACE",0);
        }
        else {
          iVar4 = *param_1;
          uVar3 = (**(code **)(*DAT_00d776f4 + 0x20))(0);
          (**(code **)(iVar4 + 0x1c))(uVar3);
        }
      }
      iVar4 = FUN_009d2a70();
      if (iVar4 != 0) {
        (**(code **)(*param_1 + 0x5c))((char)param_2[1]);
        goto LAB_007cf709;
      }
      goto LAB_007cf725;
    }
  }
  else {
    if (iVar4 != 0x175) {
      if (iVar4 == 0x3ea) {
        FUN_009bca80(param_1,0);
        return 1;
      }
      if (iVar4 != 0x3ec) {
        return 1;
      }
      if (param_1[0x36] == 1) {
        FUN_007cab60();
      }
      FUN_007c7250();
      FUN_007cb3c0();
      return 1;
    }
    iVar4 = FUN_00604210();
    if (*(int *)(iVar4 + 0x1444) == 0) {
LAB_007cf709:
      param_1[0x36] = 0;
      FUN_007cd1e0();
      return 1;
    }
LAB_007cf725:
    param_1[0x36] = 1;
    FUN_007cab60();
  }
  return 1;
}



// --- FUN_007cf770 @ 007cf770 (177 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007cf770(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = FUN_0060aa80();
  if (DAT_00d40554 != (*(byte *)(iVar2 + 0xd4) & 1)) {
    iVar2 = FUN_0060aa80();
    DAT_00d40554 = *(byte *)(iVar2 + 0xd4) & 1;
    FUN_007cf1e0(DAT_00d40554);
  }
  FUN_007c7700(param_2);
  cVar1 = FUN_009bf140();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0xd0) = _DAT_00d7136c;
  }
  FUN_007c7680();
  if ((*(int *)(param_1 + 0x110) == 0) ||
     (*(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) >> 2 == 0)) {
    iVar2 = FUN_00604210();
    if (*(int *)(iVar2 + 0x1444) == 0) {
      local_c = 0x3ea;
      local_8 = 1;
      (**(code **)(*DAT_00d76b9c + 0x10))(0x4c,&local_c);
    }
  }
  return;
}



// --- FUN_007cf830 @ 007cf830 (40 bytes) ---

undefined4 FUN_007cf830(uint *param_1,uint *param_2)

{
  if ((param_1[1] <= param_2[1]) && ((param_1[1] < param_2[1] || (*param_1 < *param_2)))) {
    return 1;
  }
  return 0;
}



// --- FUN_007cf860 @ 007cf860 (236 bytes) ---

int __thiscall FUN_007cf860(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  uVar3 = 0;
LAB_007cf870:
  do {
    iVar1 = *(int *)(param_1 + 0x30);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 3) <= uVar3)) {
      return iVar2;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 3) <= uVar3)) {
      FUN_004dd294();
    }
    iVar1 = *(int *)(param_1 + 0x30);
    if (param_2 == *(int *)(iVar1 + uVar3 * 8)) {
      if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 3) <= uVar3)) {
        FUN_004dd294();
      }
      return *(int *)(*(int *)(param_1 + 0x30) + 4 + uVar3 * 8);
    }
    if (iVar2 != 0) {
      if (param_2 == 2) {
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 3) <= uVar3)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(param_1 + 0x30) + uVar3 * 8) != 0) {
          uVar3 = uVar3 + 1;
          goto LAB_007cf870;
        }
LAB_007cf8f9:
        if ((*(int *)(param_1 + 0x30) == 0) ||
           ((uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 3) <= uVar3)) {
          FUN_004dd294();
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 4 + uVar3 * 8);
      }
      else if (param_2 == 0) {
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x34) - iVar1 >> 3) <= uVar3)) {
          FUN_004dd294();
        }
        if (*(int *)(*(int *)(param_1 + 0x30) + uVar3 * 8) == 2) goto LAB_007cf8f9;
      }
    }
    uVar3 = uVar3 + 1;
  } while( true );
}



// --- FUN_007cf950 @ 007cf950 (69 bytes) ---

undefined4 * __thiscall FUN_007cf950(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar2[1] + 0x21) == '\0') {
    puVar1 = puVar2;
    puVar3 = (undefined4 *)puVar2[1];
    do {
      puVar2 = puVar3;
      if ((param_2[1] < (uint)puVar2[5]) ||
         ((param_2[1] <= (uint)puVar2[5] && (*param_2 <= (uint)puVar2[4])))) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[2];
        puVar2 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  }
  return puVar2;
}



// --- FUN_007cf9a0 @ 007cf9a0 (53 bytes) ---

bool FUN_007cf9a0(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_00535f10(0,*(undefined4 *)(param_2 + 0x14),param_1,(int)pcVar2 - (int)(param_1 + 1));
  return iVar3 == 0;
}



// --- FUN_007cf9e0 @ 007cf9e0 (62 bytes) ---

void __thiscall FUN_007cf9e0(int param_1,undefined4 *param_2,undefined4 param_3,void *param_4)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) - ((int)param_4 + 4) >> 2;
  if (0 < iVar1) {
    _DstSize = iVar1 * 4;
    _memmove_s(param_4,_DstSize,(void *)((int)param_4 + 4),_DstSize);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
  param_2[1] = param_4;
  *param_2 = param_3;
  return;
}



// --- FUN_007cfa20 @ 007cfa20 (114 bytes) ---

int __thiscall FUN_007cfa20(int param_1,short param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_1 + 0x3c);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x3c);
    if (param_1 == -0x38) {
      FUN_004dd294();
    }
    if (iVar1 == iVar2) {
      return 0;
    }
    if (param_1 == -0x38) {
      FUN_004dd294();
    }
    if (iVar1 == *(int *)(param_1 + 0x3c)) {
      FUN_004dd294();
    }
    if (*(int *)(*(int *)(iVar1 + 0x10) + 0xc) == (int)param_2) break;
    FUN_00b36cd0();
  }
  return *(int *)(iVar1 + 0x10);
}



// --- FUN_007cfaa0 @ 007cfaa0 (97 bytes) ---

void __thiscall FUN_007cfaa0(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_007cf950(param_3);
  local_8 = iVar1;
  if (param_1 == 0) {
    FUN_004dd294();
  }
  local_c = param_1;
  if (iVar1 != *(int *)(param_1 + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_3[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_3[1] || (*(uint *)(iVar1 + 0x10) <= *param_3)))) {
      piVar2 = &local_c;
      goto LAB_007cfaeb;
    }
  }
  local_10 = *(int *)(param_1 + 4);
  local_14 = param_1;
  piVar2 = &local_14;
LAB_007cfaeb:
  iVar1 = piVar2[1];
  *param_2 = *piVar2;
  param_2[1] = iVar1;
  return;
}



// --- FUN_007cfb10 @ 007cfb10 (97 bytes) ---

uint __fastcall FUN_007cfb10(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar3;
  int local_c;
  int local_8;
  
  uVar2 = FUN_007cfaa0(&local_c,&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((local_c == 0) || (local_c != param_1 + 0x18)) {
    uVar2 = FUN_004dd294();
  }
  uVar3 = (undefined2)(uVar2 >> 0x10);
  if (local_8 == iVar1) {
    return uVar2 & 0xffff0000;
  }
  if (local_c == 0) {
    FUN_004dd294();
    uVar3 = extraout_var;
  }
  if (local_8 == *(int *)(local_c + 4)) {
    FUN_004dd294();
    uVar3 = extraout_var_00;
  }
  return CONCAT22(uVar3,*(undefined2 *)(local_8 + 0x18));
}



// --- FUN_007cfb80 @ 007cfb80 (69 bytes) ---

void __fastcall FUN_007cfb80(undefined4 *param_1)

{
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// --- FUN_007cfbd0 @ 007cfbd0 (11 bytes) ---

void FUN_007cfbd0(void)

{
  FUN_007cfbe0();
  return;
}



// --- FUN_007cfbe0 @ 007cfbe0 (30 bytes) ---

undefined4 __thiscall FUN_007cfbe0(undefined4 param_1,byte param_2)

{
  FUN_007ca780();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_007cfc10 @ 007cfc10 (74 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007cfc10(undefined2 *param_1,undefined2 param_2)

{
  float fVar1;
  int iVar2;
  
  iVar2 = _rand();
  fVar1 = (float)((short)(iVar2 % 0x14) + -10) * _DAT_00c4a120;
  *(float *)(param_1 + 6) = fVar1;
  fVar1 = fVar1 + _DAT_00d71370;
  *param_1 = param_2;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(float *)(param_1 + 8) = fVar1 + _DAT_00c4ae10;
  return;
}



// --- FUN_007cfca0 @ 007cfca0 (18 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007cfca0(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = _DAT_00c468a4;
  return;
}



// --- FUN_007cfcc0 @ 007cfcc0 (33 bytes) ---

undefined4 FUN_007cfcc0(int param_1,undefined4 *param_2)

{
  if (param_1 == 0x10cd) {
    *param_2 = 2;
    return 1;
  }
  return 0;
}



// --- FUN_007cfd10 @ 007cfd10 (183 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_007cfd10(int *param_1)

{
  char cVar1;
  int *local_8;
  
  if ((float)param_1[0x33] < _DAT_00d71370 != ((float)param_1[0x33] == _DAT_00d71370)) {
    param_1[0x33] = 0;
    local_8 = param_1;
    if (0 < *(short *)((int)param_1 + 0xe6)) {
      local_8 = (int *)0x0;
      cVar1 = FUN_006d6e20(&local_8,*(short *)((int)param_1 + 0xe6) + 0x7d1,"..\\LuckyBarElfWnd.cpp"
                          );
      if (cVar1 != '\0') {
        (**(code **)(*local_8 + 0x28))(0);
      }
      local_8 = (int *)0x0;
      cVar1 = FUN_006e3e40(&local_8,*(short *)((int)param_1 + 0xe6) + 0x1069,
                           "..\\LuckyBarElfWnd.cpp");
      if (cVar1 != '\0') {
        (**(code **)(*local_8 + 0x28))(0);
      }
    }
    FUN_00637800();
    param_1[0x49] = 1;
    param_1[0x32] = (int)_DAT_00d71370;
  }
  return;
}



// --- FUN_007cfdd0 @ 007cfdd0 (115 bytes) ---

void __fastcall FUN_007cfdd0(int *param_1)

{
  int iVar1;
  int *local_8;
  
  if (param_1[0x31] != 0) {
    iVar1 = *(int *)(param_1[0x31] + 0xc);
    local_8 = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)param_1[0x2a] + 0x8c))(&local_8,*(undefined4 *)(iVar1 + 8));
      if (local_8 != (int *)0x0) {
        LOCK();
        iVar1 = local_8[1] + -1;
        local_8[1] = iVar1;
        UNLOCK();
        if (iVar1 == 0) {
          (**(code **)(*local_8 + 4))();
        }
      }
    }
    if ((undefined4 *)param_1[0x31] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x31])(1);
      param_1[0x31] = 0;
    }
  }
  param_1[0x49] = 0;
  return;
}



// --- FUN_007cfe50 @ 007cfe50 (292 bytes) ---

void __thiscall FUN_007cfe50(int param_1,ushort param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  TypeDescriptor *pTVar7;
  TypeDescriptor *pTVar8;
  undefined4 uVar9;
  
  iVar4 = *(int *)(param_1 + 0x10c);
  sVar1 = 0;
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(param_1 + 0x110) - iVar4 >> 1;
  }
  uVar5 = (uint)param_2;
  if (uVar5 < uVar2) {
    if ((iVar4 == 0) || ((uint)(*(int *)(param_1 + 0x110) - iVar4 >> 1) <= uVar5)) {
      FUN_004dd294();
    }
    sVar1 = *(short *)(*(int *)(param_1 + 0x10c) + uVar5 * 2);
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(uVar5 + 0xc1d);
    iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",uVar5 + 0xc1d);
    }
    else {
      if (sVar1 == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = 0;
      }
      FUN_009c0f00(uVar3);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar9 = 0;
    pTVar8 = &CButton::RTTI_Type_Descriptor;
    pTVar7 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar6 = 0;
    uVar3 = FUN_009c0700(param_2 + 0xc81);
    iVar4 = ___RTDynamicCast(uVar3,uVar6,pTVar7,pTVar8,uVar9);
    if (iVar4 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",param_2 + 0xc81);
    }
    else {
      if (sVar1 == 10) {
        FUN_009c0f00(3);
        return;
      }
      FUN_009c0f00(0);
    }
  }
  return;
}



// --- FUN_007cff80 @ 007cff80 (321 bytes) ---

void __thiscall FUN_007cff80(int param_1,int *param_2,short param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  short *psVar4;
  ushort *puVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  
  if (*(char *)(param_1 + 0xd0) == '\0') {
    if (*(int *)(param_1 + 0x10c) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(int *)(param_1 + 0x110) - *(int *)(param_1 + 0x10c) >> 1;
    }
    uVar8 = (uint)param_2 & 0xffff;
    if (uVar8 < uVar3) {
      psVar4 = (short *)FUN_00629ac0(uVar8);
      *psVar4 = *psVar4 + param_3;
      puVar5 = (ushort *)FUN_00629ac0(uVar8);
      if (*puVar5 < 0xb) {
        FUN_00629ac0(uVar8);
      }
      else {
        puVar6 = (undefined2 *)FUN_00629ac0(uVar8);
        *puVar6 = 10;
      }
      param_2 = (int *)0x0;
      cVar2 = FUN_006d6e20(&param_2,uVar8 + 0x899,"..\\LuckyBarElfWnd.cpp");
      if (cVar2 != '\0') {
        iVar1 = *param_2;
        puVar6 = (undefined2 *)FUN_00629ac0(uVar8);
        uVar7 = FUN_004fea80(&DAT_00c48228,*puVar6,DAT_00d44290,1);
        (**(code **)(iVar1 + 0x48))(uVar7);
      }
      uVar3 = 0;
      param_2 = (int *)0x0;
      cVar2 = FUN_006e3de0(&param_2,0xbbb,"..\\LuckyBarElfWnd.cpp");
      if (cVar2 != '\0') {
        for (; (iVar1 = *(int *)(param_1 + 0x10c), iVar1 != 0 &&
               (uVar3 < (uint)(*(int *)(param_1 + 0x110) - iVar1 >> 1))); uVar3 = uVar3 + 1) {
          if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x110) - iVar1 >> 1) <= uVar3)) {
            FUN_004dd294();
          }
          if (*(short *)(*(int *)(param_1 + 0x10c) + uVar3 * 2) != 0) {
            FUN_009c0f00(0);
            return;
          }
        }
        FUN_009c0f00(3);
      }
    }
  }
  return;
}



// --- FUN_007d00d0 @ 007d00d0 (745 bytes) ---

void __thiscall FUN_007d00d0(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  bVar4 = param_2 != '\0';
  *(char *)(param_1 + 0xfd) = param_2;
  _param_2 = 0;
  if (bVar4) {
    _param_2 = 3;
  }
  uVar3 = 0xc1d;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(uVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\LuckyBarElfWnd.cpp",uVar3);
      }
      else {
        FUN_009c0f00(_param_2);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xc21);
  uVar3 = 0xc81;
  do {
    if (*(int *)(param_1 + 4) != 0) {
      uVar8 = 0;
      pTVar7 = &CButton::RTTI_Type_Descriptor;
      pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar5 = 0;
      uVar1 = FUN_009c0700(uVar3);
      iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
      if (iVar2 == 0) {
        FUN_009bfc70("..\\LuckyBarElfWnd.cpp",uVar3);
      }
      else {
        FUN_009c0f00(_param_2);
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xc85);
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0xbbb);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0xbbb);
    }
    else {
      FUN_009c0f00(_param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0xc85);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0xc85);
    }
    else {
      FUN_009c0f00(_param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0xc21);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0xc21);
    }
    else {
      FUN_009c0f00(_param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0xbbd);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0xbbd);
    }
    else {
      FUN_009c0f00(_param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0xbb9);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0xbb9);
    }
    else {
      FUN_009c0f00(_param_2);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar8 = 0;
    pTVar7 = &CButton::RTTI_Type_Descriptor;
    pTVar6 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar5 = 0;
    uVar1 = FUN_009c0700(0xbbc);
    iVar2 = ___RTDynamicCast(uVar1,uVar5,pTVar6,pTVar7,uVar8);
    if (iVar2 == 0) {
      FUN_009bfc70("..\\LuckyBarElfWnd.cpp",0xbbc);
    }
    else {
      FUN_009c0f00((-(uint)(*(short *)(param_1 + 0x100) != 0) & 0xfffffffd) + 3);
    }
  }
  return;
}



// --- FUN_007d03d0 @ 007d03d0 (162 bytes) ---

void __fastcall FUN_007d03d0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x154);
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x158) - iVar1 >> 2) <= uVar2)) {
      for (uVar2 = 0;
          (iVar1 = *(int *)(param_1 + 0x154), iVar1 != 0 &&
          (uVar2 < (uint)(*(int *)(param_1 + 0x158) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
        if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x158) - iVar1 >> 2) <= uVar2)) {
          FUN_004dd294();
        }
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x154) + uVar2 * 4) + 0x15) = 1;
      }
      FUN_00637800();
      return;
    }
    if ((iVar1 == 0) || ((uint)(*(int *)(param_1 + 0x158) - iVar1 >> 2) <= uVar2)) {
      FUN_004dd294();
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x154) + uVar2 * 4) + 0x15) == '\x01') break;
    uVar2 = uVar2 + 1;
  }
  return;
}



// --- FUN_007d0480 @ 007d0480 (255 bytes) ---

undefined4 __thiscall
FUN_007d0480(int param_1,undefined1 *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c091db;
  local_10 = ExceptionList;
  if (0x10cc < param_3) {
    if (*(int *)(param_1 + 0x168) == 0) {
      ExceptionList = &local_10;
      iVar1 = FUN_00401370(0xf4);
      local_8 = 0;
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_006c3880();
      }
      *(undefined4 *)(param_1 + 0x168) = uVar2;
      local_8 = 0xffffffff;
      fVar3 = (float10)(**(code **)(*DAT_00d7c4e4 + 100))(0xc4);
      iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x18))((int)ROUND(fVar3) & 0xffffU);
      if (iVar1 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      *(uint *)(*(int *)(param_1 + 0x168) + 0x5c) = (int)ROUND(fVar3) & 0xffffU;
    }
    if (*(int *)(param_1 + 0x168) != 0) {
      *(int *)(param_5 + 0x48) = *(int *)(param_1 + 0x168);
      *(undefined1 *)(param_5 + 0x4d) = 0;
      *(undefined1 *)(param_5 + 0x4c) = 0;
      *param_2 = 1;
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_007d0580 @ 007d0580 (85 bytes) ---

undefined4 FUN_007d0580(short param_1)

{
  undefined4 uVar1;
  
  if ((ushort)(param_1 - 0xc1dU) < 4) {
    param_1 = param_1 + -0xc1d;
    uVar1 = 0xffffffff;
  }
  else {
    if (3 < (ushort)(param_1 - 0xc81U)) {
      return 0;
    }
    param_1 = param_1 + -0xc81;
    uVar1 = 1;
  }
  FUN_007cff80(param_1,uVar1);
  FUN_007cfe50(param_1);
  return 1;
}




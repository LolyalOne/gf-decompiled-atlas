// === GrandFantasia.exe FULL DECOMPILE batch_0494.c (funcs 19721..19760 / 52225) ===

// --- FUN_0095e610 @ 0095e610 (327 bytes) ---

int * __thiscall
FUN_0095e610(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,undefined2 param_9,
            undefined4 param_10)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1771f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(0x9c);
  local_8 = 0;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xc) = *param_3;
    *(undefined4 *)(iVar3 + 0x10) = param_3[1];
    *(undefined4 *)(iVar3 + 0x14) = param_3[2];
    *(undefined4 *)(iVar3 + 0x18) = param_3[3];
    *(undefined4 *)(iVar3 + 8) = 0x2000001;
    *(undefined4 *)(iVar3 + 4) = param_6;
    FUN_004095b0(param_4,0,0xffffffff);
    *(undefined4 *)(iVar3 + 0x8c) = param_8;
    *(undefined2 *)(iVar3 + 0x88) = param_9;
    *(undefined4 *)(iVar3 + 0x94) = param_10;
    *(undefined4 *)(iVar3 + 0x90) = param_5;
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x24);
    iVar4 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar4 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_009ccc10(uVar1);
    }
    local_8 = 0xffffffff;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x30))(iVar3);
      piVar5[7] = param_7;
      cVar2 = FUN_009bf150();
      if (cVar2 == '\0') {
        (**(code **)(*piVar5 + 0x38))(0);
      }
      FUN_009c0d50(piVar5,0);
    }
    ExceptionList = local_10;
    return piVar5;
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_0095e760 @ 0095e760 (372 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall
FUN_0095e760(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17747;
  local_10 = ExceptionList;
  iVar6 = 0;
  ExceptionList = &local_10;
  iVar3 = FUN_00401370(0xb0);
  local_8 = 0;
  if (iVar3 != 0) {
    iVar6 = FUN_009d8e90();
  }
  local_8 = 0xffffffff;
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0xc) = *param_3;
    *(undefined4 *)(iVar6 + 0x10) = param_3[1];
    *(undefined4 *)(iVar6 + 0x14) = param_3[2];
    *(undefined4 *)(iVar6 + 0x18) = param_3[3];
    *(undefined4 *)(iVar6 + 8) = 0x4000001;
    FUN_004096a0("main.dds",8);
    uVar2 = _DAT_00c9b840;
    uVar4 = _DAT_00c93c5c;
    *(undefined4 *)(iVar6 + 4) = param_5;
    uVar4 = FUN_009d7950(_DAT_00c93cf4,_DAT_00cab214,uVar2,uVar4);
    local_8 = 1;
    FUN_009d79b0(uVar4);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    piVar5 = (int *)FUN_009cd680(0);
    puVar1 = (undefined4 *)*piVar5;
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    *(undefined4 *)(iVar6 + 0x98) = 0;
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x24);
    iVar3 = FUN_00401370(0x50);
    local_8 = 2;
    if (iVar3 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)FUN_009cd710(uVar4);
    }
    local_8 = 0xffffffff;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x30))(iVar6);
      FUN_009c0d50(piVar5,0);
    }
    ExceptionList = local_10;
    return piVar5;
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_0095e8e0 @ 0095e8e0 (1102 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0095e8e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_94 [4];
  uint local_90;
  undefined4 local_80;
  uint local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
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
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1777d;
  local_10 = ExceptionList;
  iVar3 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  do {
    if (local_18 == 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xc4) + 8);
      local_28 = *(int *)(iVar3 + 0xc);
      local_24 = *(int *)(iVar3 + 0x10);
      local_20 = local_28 + 0x76;
LAB_0095e9b2:
      local_1c = local_24 + 0x2d;
      local_64 = local_24 + 2;
      local_5c = local_24 + 0x14;
      local_68 = local_28 + 3;
      local_60 = local_28 + 0x15;
      local_34 = local_24 + 0x19;
      local_2c = local_24 + 0x29;
      local_38 = local_28 + 2;
      local_30 = local_28 + 0x12;
      local_54 = local_24 + 1;
      local_58 = local_28 + 0x18;
      local_50 = local_28 + 0x6b;
      local_4c = local_24 + 0x13;
      local_44 = local_24 + 0x15;
      local_74 = local_24 + 0x1a;
      local_78 = local_28 + 0x17;
      local_70 = local_28 + 0x73;
      local_6c = local_24 + 0x1f;
      iVar3 = local_28;
      local_48 = local_78;
      local_40 = local_70;
      local_3c = local_74;
    }
    else if (local_18 == 5) {
      local_28 = iVar3 + 0x7b;
      local_20 = iVar3 + 0xf1;
      local_24 = *(int *)(*(int *)(*(int *)(param_1 + 0xc4) + 8) + 0x10);
      goto LAB_0095e9b2;
    }
    uVar1 = FUN_009d7950(_DAT_00c93d60,_DAT_00cac658,_DAT_00cac65c,_DAT_00cac660);
    local_8 = 0;
    iVar2 = FUN_0095dca0(*(undefined4 *)(param_1 + 4),&local_28,uVar1,(local_18 + 0x32) * 100);
    local_8 = 0xffffffff;
    FUN_009d79a0();
    if (iVar2 != 0) {
      local_1c = local_24 + 0x5f;
      local_7c = 0xf;
      local_80 = 0;
      local_90 = local_90 & 0xffffff00;
      local_24 = local_24 + 0x32;
      FUN_004096a0(&DAT_00c4f132,0);
      iVar4 = local_18 * 100;
      local_8 = 1;
      local_14 = FUN_0095e610(iVar2,&local_68,local_94,1,iVar4 + 0x1389,0,0xffffff,1,0);
      local_8 = 0xffffffff;
      if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_90);
      }
      if (local_14 != 0) {
        local_5c = local_64 + 0x44;
        local_64 = local_64 + 0x32;
      }
      uVar1 = FUN_009d7950(0,0,0x3f800000,0x3f800000);
      local_8 = 2;
      local_14 = FUN_0095dca0(iVar2,&local_38,uVar1,iVar4 + 0x138b);
      local_8 = 0xffffffff;
      FUN_009d79a0();
      if (local_14 != 0) {
        local_2c = local_34 + 0x42;
        local_34 = local_34 + 0x32;
        FUN_006d1ba0(local_14,local_18);
      }
      local_7c = 0xf;
      local_80 = 0;
      local_90 = local_90 & 0xffffff00;
      FUN_004096a0(&DAT_00c4f132,0);
      local_8 = 3;
      local_14 = FUN_0095e610(iVar2,&local_58,local_94,1,iVar4 + 0x138a,0,0xffffff,1,1);
      local_8 = 0xffffffff;
      if (0xf < local_7c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_90);
      }
      if (local_14 != 0) {
        local_4c = local_54 + 0x44;
        local_54 = local_54 + 0x32;
      }
      local_9c = 0;
      local_98 = 8;
      local_14 = FUN_0095e760(iVar2,&local_48,&local_9c,iVar4 + 0x138c);
      if (local_14 != 0) {
        local_3c = local_44 + 0x37;
        local_44 = local_44 + 0x32;
        FUN_009cd770(100);
        FUN_009cdd40((local_18 * 5 + 5) * 2);
        FUN_0095e240(iVar2,local_14,iVar4 + 0x4652);
      }
      local_a4 = 0;
      local_a0 = 0x10;
      local_14 = FUN_0095e760(iVar2,&local_78,&local_a4,iVar4 + 0x138d);
      iVar3 = local_28;
      if (local_14 != 0) {
        local_6c = local_74 + 0x37;
        local_74 = local_74 + 0x32;
        FUN_009cd770(100);
        FUN_009cdd40((local_18 * 5 + 5) * 2);
        FUN_0095db30(iVar2,local_14,iVar4 + 0x1f41);
        iVar3 = local_28;
      }
    }
    local_18 = local_18 + 1;
    if (9 < local_18) {
      ExceptionList = local_10;
      return;
    }
  } while( true );
}



// --- FUN_0095ed40 @ 0095ed40 (207 bytes) ---

void __fastcall FUN_0095ed40(undefined4 *param_1)

{
  int iVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c1779d;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CRaidWnd::vftable;
  local_8 = 1;
  local_14 = param_1;
  if (DAT_00d778dc != (int *)0x0) {
    FUN_00634590(1,param_1[0x2a],*(undefined1 *)(DAT_00d778e0 + 0xb4));
    param_1[0x39] = 0;
    (**(code **)(*DAT_00d778dc + 0xa4))();
  }
  DAT_00d778e0 = 0;
  param_1[0x39] = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar1 = FUN_00603a70();
  if (iVar1 != 0) {
    FUN_00624fc0();
    FUN_006279f0();
  }
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_1c,param_1 + 0x2e,*(undefined4 *)param_1[0x2f],param_1 + 0x2e,
               (undefined4 *)param_1[0x2f]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2f]);
}



// --- FUN_0095ee40 @ 0095ee40 (123 bytes) ---

undefined4 __thiscall FUN_0095ee40(int *param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  
  cVar1 = FUN_009c0090(param_2);
  if (cVar1 != '\0') {
    bVar2 = FUN_006d6e80(param_1 + 0x31,2,"..\\RaidWnd.cpp");
    bVar3 = FUN_006d6e80(param_1 + 0x38,3,"..\\RaidWnd.cpp");
    if ((bVar2 & 1 & bVar3) != 0) {
      FUN_0095e8e0();
      (**(code **)(*param_1 + 0x18))(0,0x69,0);
      (**(code **)(*param_1 + 0x5c))(0);
      *(undefined1 *)((int)param_1 + 0xd) = 1;
      return 1;
    }
  }
  return 0;
}



// --- FUN_0095eec0 @ 0095eec0 (1185 bytes) ---

void __fastcall FUN_0095eec0(undefined4 ******param_1)

{
  char cVar1;
  undefined4 *****pppppuVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *******pppppppuVar7;
  undefined4 uVar8;
  char *******pppppppcVar9;
  int iVar10;
  char *pcVar11;
  char *******pppppppcVar12;
  undefined1 local_10c [4];
  undefined4 local_108;
  uint local_f4;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 ******local_a4 [4];
  undefined4 local_94;
  uint local_90;
  undefined1 local_8c [4];
  uint local_88;
  undefined4 local_78;
  uint local_74;
  undefined4 ******local_6c [4];
  undefined4 local_5c;
  uint local_58;
  undefined1 local_54 [4];
  uint local_50;
  undefined4 local_40;
  uint local_3c;
  undefined1 local_38 [4];
  char ******local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 *local_1c;
  undefined4 ******local_18;
  undefined1 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c177fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  local_18 = param_1;
  puVar4 = (undefined4 *)FUN_00401370(0xd8);
  local_8 = 0;
  if (puVar4 == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    local_14 = *(undefined1 *)(param_1 + 0x2d);
    pppppuVar2 = param_1[0x2a];
    local_1c = puVar4;
    FUN_009ce420();
    puVar4[0x34] = pppppuVar2;
    *puVar4 = CRaidRequest::vftable;
    *(undefined1 *)(puVar4 + 0x35) = local_14;
    param_1 = local_18;
    DAT_00d778dc = puVar4;
    local_1c = puVar4;
  }
  local_8 = 0xffffffff;
  if (local_1c == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_b0 = 0;
  local_ac = 0;
  local_90 = 0xf;
  local_94 = 0;
  local_a4[0] = (undefined4 ******)((uint)local_a4[0] & 0xffffff00);
  FUN_004096a0(&DAT_00c4f132,0);
  local_8 = 1;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar5 = FUN_00603a70();
  if (*(short *)(iVar5 + 0x2f0) == 0) {
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x20a);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar11 = (char *)(iVar5 + 4);
      pcVar6 = pcVar11;
    }
    else {
      pcVar11 = *(char **)(iVar5 + 4);
      pcVar6 = pcVar11;
    }
    do {
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
  }
  else {
    if (*(short *)(iVar5 + 0x2f0) != 1) {
      FUN_004fe8f0(0,"LootRule Error!","UI.log","..\\RaidWnd.cpp",0x1bc);
      goto LAB_0095f04b;
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x209);
    if (*(uint *)(iVar5 + 0x18) < 0x10) {
      pcVar11 = (char *)(iVar5 + 4);
      pcVar6 = pcVar11;
    }
    else {
      pcVar11 = *(char **)(iVar5 + 4);
      pcVar6 = pcVar11;
    }
    do {
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
  }
  FUN_004096a0(pcVar6,(int)pcVar11 - (int)(pcVar6 + 1));
  param_1 = local_18;
LAB_0095f04b:
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x20c);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  pcVar6 = (char *)FUN_004fea80("%s%s%s",param_1[0x2b],&DAT_00c455b4,iVar5);
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = (char ******)((uint)local_34[0] & 0xffffff00);
  pcVar11 = pcVar6;
  do {
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar6,(int)pcVar11 - (int)(pcVar6 + 1));
  local_8._0_1_ = 2;
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x2da);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    pcVar11 = (char *)(iVar5 + 4);
  }
  else {
    pcVar11 = *(char **)(iVar5 + 4);
  }
  local_58 = 0xf;
  local_5c = 0;
  local_6c[0] = (undefined4 ******)((uint)local_6c[0] & 0xffffff00);
  pcVar6 = pcVar11;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(pcVar11,(int)pcVar6 - (int)(pcVar11 + 1));
  local_8._0_1_ = 3;
  local_74 = 0xf;
  local_78 = 0;
  local_88 = local_88 & 0xffffff00;
  FUN_004096a0(&DAT_00c4f132,0);
  local_8._0_1_ = 4;
  FUN_004ff490(&DAT_00c9a770);
  local_8._0_1_ = 5;
  if (local_90 < 0x10) {
    local_18 = local_a4;
  }
  else {
    local_18 = local_a4[0];
  }
  FUN_0084c690(&local_18);
  pppppppuVar7 = (undefined4 *******)local_6c[0];
  if (local_58 < 0x10) {
    pppppppuVar7 = local_6c;
  }
  FUN_004fef90(local_8c,pppppppuVar7);
  uVar8 = FUN_006829f0(local_10c,local_38,&DAT_00c455b4);
  local_8._0_1_ = 6;
  uVar8 = FUN_006e4370(local_54,uVar8,local_8c);
  local_8._0_1_ = 7;
  FUN_004095b0(uVar8,0,0xffffffff);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  local_3c = 0xf;
  local_40 = 0;
  uVar3 = local_50 >> 8;
  local_50 = uVar3 << 8;
  local_8._0_1_ = 5;
  if (0xf < local_f4) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_108);
  }
  pppppppcVar12 = (char *******)local_34[0];
  if (local_20 < 0x10) {
    pppppppcVar12 = local_34;
  }
  local_3c = 0xf;
  local_40 = 0;
  local_50 = uVar3 << 8;
  pppppppcVar9 = pppppppcVar12;
  do {
    cVar1 = *(char *)pppppppcVar9;
    pppppppcVar9 = (char *******)((int)pppppppcVar9 + 1);
  } while (cVar1 != '\0');
  FUN_004096a0(pppppppcVar12,(int)pppppppcVar9 - (int)((int)pppppppcVar12 + 1));
  local_8._0_1_ = 8;
  FUN_009d02a0(local_54,&local_b0,3,0,1,0,0,0);
  local_8 = CONCAT31(local_8._1_3_,5);
  if (0xf < local_3c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_50);
  }
  iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar5 + 0x18) < 0x10) {
    iVar5 = iVar5 + 4;
  }
  else {
    iVar5 = *(int *)(iVar5 + 4);
  }
  iVar10 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  puVar4 = local_1c;
  if (*(uint *)(iVar10 + 0x18) < 0x10) {
    iVar10 = iVar10 + 4;
  }
  else {
    iVar10 = *(int *)(iVar10 + 4);
  }
  FUN_009ce5a0(iVar5,iVar10,0);
  FUN_009ce170();
  *(undefined1 *)((int)puVar4 + 0xbe) = 0;
  if (local_bc != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_bc);
  }
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  if (local_cc != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_cc);
  }
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  if (local_74 < 0x10) {
    local_74 = 0xf;
    local_78 = 0;
    local_88 = local_88 & 0xffffff00;
    if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c[0]);
    }
    local_58 = 0xf;
    local_5c = 0;
    local_6c[0] = (undefined4 ******)((uint)local_6c[0] & 0xffffff00);
    if (local_20 < 0x10) {
      local_20 = 0xf;
      local_24 = 0;
      local_34[0] = (char ******)((uint)local_34[0] & 0xffffff00);
      if (local_90 < 0x10) {
        ExceptionList = local_10;
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a4[0]);
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_34[0]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_88);
}



// --- FUN_0095f380 @ 0095f380 (1300 bytes) ---

void __thiscall FUN_0095f380(int *param_1,int param_2,short *param_3)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = param_2 * 100;
  iVar7 = local_8 + 0x1389;
  if (param_1[1] == 0) {
    bVar8 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar3 = FUN_009c0700(iVar7);
    iVar6 = ___RTDynamicCast(uVar3,uVar14,pTVar15,pTVar16,uVar17);
    param_1[0x34] = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar7);
    }
    bVar8 = param_1[0x34] != 0;
  }
  iVar7 = local_8 + 0x138a;
  if (param_1[1] == 0) {
    bVar9 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CText::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar3 = FUN_009c0700(iVar7);
    iVar6 = ___RTDynamicCast(uVar3,uVar14,pTVar15,pTVar16,uVar17);
    param_1[0x35] = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar7);
    }
    bVar9 = param_1[0x35] != 0;
  }
  iVar7 = local_8 + 0x138b;
  if (param_1[1] == 0) {
    bVar10 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CPicture::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar3 = FUN_009c0700(iVar7);
    iVar6 = ___RTDynamicCast(uVar3,uVar14,pTVar15,pTVar16,uVar17);
    param_1[0x36] = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar7);
    }
    bVar10 = param_1[0x36] != 0;
  }
  iVar7 = local_8 + 0x138c;
  if (param_1[1] == 0) {
    bVar11 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar3 = FUN_009c0700(iVar7);
    iVar6 = ___RTDynamicCast(uVar3,uVar14,pTVar15,pTVar16,uVar17);
    param_1[0x32] = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar7);
    }
    bVar11 = param_1[0x32] != 0;
  }
  iVar7 = local_8 + 0x138d;
  if (param_1[1] == 0) {
    bVar12 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CProgressBar::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar3 = FUN_009c0700(iVar7);
    iVar6 = ___RTDynamicCast(uVar3,uVar14,pTVar15,pTVar16,uVar17);
    param_1[0x33] = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar7);
    }
    bVar12 = param_1[0x33] != 0;
  }
  iVar7 = (param_2 + 0x32) * 100;
  if (param_1[1] == 0) {
    bVar13 = false;
  }
  else {
    uVar17 = 0;
    pTVar16 = &CPicture::RTTI_Type_Descriptor;
    pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar3 = FUN_009c0700(iVar7);
    iVar6 = ___RTDynamicCast(uVar3,uVar14,pTVar15,pTVar16,uVar17);
    param_1[0x37] = iVar6;
    if (iVar6 == 0) {
      FUN_009bfc70("..\\RaidWnd.cpp",iVar7);
    }
    bVar13 = param_1[0x37] != 0;
  }
  if ((bool)(bVar8 & bVar9 & bVar10 & bVar11 & bVar12 & bVar13)) {
    (**(code **)(*(int *)param_1[0x37] + 0x38))(1);
    psVar2 = param_3;
    sVar1 = *param_3;
    if (sVar1 == 1) {
      iVar7 = *(int *)param_1[0x34];
      uVar3 = FUN_004fea80(&DAT_00c48228,(int)param_3[0x19],DAT_00d44290,1);
      (**(code **)(iVar7 + 0x48))(uVar3);
    }
    (**(code **)(*(int *)param_1[0x34] + 0x38))(sVar1 == 1);
    *(undefined4 *)(param_1[0x35] + 0x1c) = *(undefined4 *)(psVar2 + 2);
    (**(code **)(*(int *)param_1[0x35] + 0x48))(psVar2 + 4,DAT_00d44290,1);
    (**(code **)(*(int *)param_1[0x35] + 0x38))(1);
    sVar1 = *psVar2;
    if (sVar1 == 1) {
      FUN_006d1ba0(param_1[0x36],psVar2[0x18]);
      *(undefined4 *)(param_1[0x36] + 0x1c) = *(undefined4 *)(psVar2 + 2);
    }
    (**(code **)(*(int *)param_1[0x36] + 0x38))(sVar1 == 1);
    if (*psVar2 == 1) {
      (**(code **)(*(int *)param_1[0x32] + 0x38))(1);
      FUN_009cd770(*(undefined4 *)(psVar2 + 0x12));
      FUN_009cd840(0);
      FUN_009cdd40(*(undefined4 *)(psVar2 + 0x10));
      FUN_009cdba0();
      (**(code **)(*(int *)param_1[0x33] + 0x38))(1);
      FUN_009cd770(*(undefined4 *)(psVar2 + 0x16));
      FUN_009cd840(0);
      FUN_009cdd40(*(undefined4 *)(psVar2 + 0x14));
      FUN_009cdba0();
    }
    else {
      (**(code **)(*(int *)param_1[0x32] + 0x38))(0);
      (**(code **)(*(int *)param_1[0x33] + 0x38))(0);
    }
    if (psVar2[1] == 0) {
      local_10 = *(int *)(*(int *)(param_1[0x37] + 8) + 0xc) + 2;
      iVar7 = ((int *)param_1[0x38])[2];
      local_c = (*(int *)(*(int *)(param_1[0x37] + 8) + 0x10) - *(int *)(iVar7 + 0x18)) + 1 +
                *(int *)(iVar7 + 0x10);
      (**(code **)(*(int *)param_1[0x38] + 0x10))(&local_10);
      (**(code **)(*(int *)param_1[0x38] + 0x38))(1);
    }
    iVar7 = local_8;
    iVar6 = local_8 + 0x1f41;
    param_3 = (short *)iVar6;
    puVar4 = (undefined4 *)FUN_00760c80(&param_3);
    local_c = iVar7 + 0x1f47;
    *puVar4 = *(undefined4 *)(psVar2 + 2);
    param_3 = (short *)iVar6;
    if (iVar6 < local_c) {
      do {
        param_3 = (short *)iVar6;
        if (param_1[1] != 0) {
          uVar17 = 0;
          pTVar16 = &CSlot::RTTI_Type_Descriptor;
          pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
          uVar14 = 0;
          uVar3 = FUN_009c0700(iVar6);
          piVar5 = (int *)___RTDynamicCast(uVar3,uVar14,pTVar15,pTVar16,uVar17);
          if (piVar5 == (int *)0x0) {
            FUN_009bfc70("..\\RaidWnd.cpp",param_3);
          }
          else if (piVar5[7] == 0) {
            (**(code **)(*piVar5 + 0x38))(0);
          }
        }
        iVar6 = (int)param_3 + 1;
        param_3 = (short *)iVar6;
      } while (iVar6 < local_c);
    }
    if ((*psVar2 == 1) && (iVar7 = local_8 + 0x4652, param_1[1] != 0)) {
      uVar17 = 0;
      pTVar16 = &CSlot::RTTI_Type_Descriptor;
      pTVar15 = &CContainerWnd::RTTI_Type_Descriptor;
      uVar14 = 0;
      uVar3 = FUN_009c0700(iVar7);
      piVar5 = (int *)___RTDynamicCast(uVar3,uVar14,pTVar15,pTVar16,uVar17);
      if (piVar5 == (int *)0x0) {
        FUN_009bfc70("..\\RaidWnd.cpp",iVar7);
      }
      else {
        (**(code **)(*piVar5 + 0x38))(0);
      }
    }
    local_14 = (param_2 + 1) * 0x2e;
    local_18 = ((param_2 < 6) - 1 & 0x7b) + 0x76;
    (**(code **)(*param_1 + 0x24))(&local_18);
  }
  return;
}



// --- FUN_0095f8a0 @ 0095f8a0 (594 bytes) ---

void FUN_0095f8a0(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined1 local_5c [12];
  undefined1 local_50 [12];
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined4 *local_34;
  undefined4 local_30;
  int local_2c;
  undefined2 local_28;
  int local_24;
  undefined2 local_20;
  undefined1 *local_1c;
  undefined4 *local_18;
  char local_11;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17818;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  local_40 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_40 + 0x15) = 1;
  local_40[1] = local_40;
  *local_40 = local_40;
  local_40[2] = local_40;
  local_3c = 0;
  local_8 = 0;
  local_34 = (undefined4 *)FUN_00b28680();
  *(undefined1 *)((int)local_34 + 0x15) = 1;
  local_34[1] = local_34;
  *local_34 = local_34;
  local_34[2] = local_34;
  local_30 = 0;
  local_18 = (undefined4 *)**(int **)(param_1 + 4);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_1c = (undefined1 *)param_1;
  while( true ) {
    puVar2 = local_18;
    puVar7 = local_1c;
    iVar6 = *(int *)(param_1 + 4);
    if ((local_1c == (undefined1 *)0x0) || (local_1c != (undefined1 *)param_1)) {
      FUN_004dd294();
    }
    if (puVar2 == (undefined4 *)iVar6) break;
    if (puVar7 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar2 == (undefined4 *)*(int *)((int)puVar7 + 4)) {
      FUN_004dd294();
    }
    iVar6 = *(int *)((int)puVar2 + 0xc);
    if (puVar2 == (undefined4 *)*(int *)((int)puVar7 + 4)) {
      FUN_004dd294();
    }
    local_11 = iVar6 < 0;
    uVar1 = *(undefined2 *)((int)puVar2 + 0x10);
    if ((bool)local_11) {
      iVar6 = -iVar6;
    }
    iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar6);
    if (iVar5 != 0) {
      if (local_11 == '\0') {
        sVar4 = *(short *)(iVar5 + 0x60);
      }
      else {
        sVar4 = *(short *)(iVar5 + 0xbc);
      }
      if (sVar4 == 2) {
        piVar8 = &local_24;
        puVar7 = local_50;
        local_24 = iVar6;
        local_20 = uVar1;
      }
      else {
        piVar8 = &local_2c;
        puVar7 = local_5c;
        local_2c = iVar6;
        local_28 = uVar1;
      }
      FUN_00869e90(puVar7,piVar8);
    }
    FUN_00b36cd0();
  }
  param_1 = 0;
  local_18 = (undefined4 *)*local_34;
  local_1c = local_38;
  while( true ) {
    puVar3 = local_18;
    puVar7 = local_1c;
    puVar2 = local_34;
    if ((local_1c == (undefined1 *)0x0) || (local_1c != local_38)) {
      FUN_004dd294();
    }
    if ((puVar3 == puVar2) || (5 < param_1)) break;
    if (puVar7 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar3 == *(undefined4 **)(puVar7 + 4)) {
      FUN_004dd294();
    }
    iVar6 = puVar3[3];
    if (puVar3 == *(undefined4 **)(puVar7 + 4)) {
      FUN_004dd294();
    }
    local_28 = *(undefined2 *)(puVar3 + 4);
    local_2c = iVar6;
    FUN_00b78910(&local_2c);
    param_1 = param_1 + 1;
    FUN_00b36cd0();
  }
  local_1c = local_44;
  local_18 = (undefined4 *)*local_40;
  while( true ) {
    puVar3 = local_18;
    puVar7 = local_1c;
    puVar2 = local_40;
    if ((local_1c == (undefined1 *)0x0) || (local_1c != local_44)) {
      FUN_004dd294();
    }
    if ((puVar3 == puVar2) || (5 < param_1)) break;
    if (puVar7 == (undefined1 *)0x0) {
      FUN_004dd294();
    }
    if (puVar3 == *(undefined4 **)(puVar7 + 4)) {
      FUN_004dd294();
    }
    iVar6 = puVar3[3];
    if (puVar3 == *(undefined4 **)(puVar7 + 4)) {
      FUN_004dd294();
    }
    local_28 = *(undefined2 *)(puVar3 + 4);
    local_2c = iVar6;
    FUN_00b78910(&local_2c);
    param_1 = param_1 + 1;
    FUN_00b36cd0();
  }
  local_8 = local_8 & 0xffffff00;
  FUN_006a33a0(&local_2c,local_38,*local_34,local_38,local_34);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_34);
}



// --- FUN_0095fb40 @ 0095fb40 (207 bytes) ---

undefined4 * __fastcall FUN_0095fb40(undefined4 *param_1)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17838;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CRaidWnd::vftable;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0xb5) = 0;
  iVar1 = FUN_00b28680();
  param_1[0x2f] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2f] + 4) = param_1[0x2f];
  *(undefined4 *)param_1[0x2f] = param_1[0x2f];
  *(undefined4 *)(param_1[0x2f] + 8) = param_1[0x2f];
  param_1[0x30] = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  FUN_009c0290(0x6a);
  DAT_00d778e0 = param_1;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_0095fc10 @ 0095fc10 (384 bytes) ---

void __fastcall FUN_0095fc10(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_10;
  uint local_c;
  int *local_8;
  
  local_8 = param_1;
  (**(code **)(*param_1 + 0x5c))(1);
  uVar5 = 0;
  if (DAT_00d7574c == 0) {
    FUN_005ef300();
  }
  iVar3 = FUN_00603a70();
  if (*(int *)(iVar3 + 0x2f8) == 2) {
    FUN_00b3a590(*(undefined4 *)(param_1[0x2f] + 4));
    *(int *)(param_1[0x2f] + 4) = param_1[0x2f];
    param_1[0x30] = 0;
    *(int *)param_1[0x2f] = param_1[0x2f];
    *(int *)(param_1[0x2f] + 8) = param_1[0x2f];
    iVar3 = FUN_00604210();
    local_c = **(int **)(iVar3 + 0x3fc);
    local_10 = iVar3 + 0x3f8;
    while( true ) {
      iVar4 = local_10;
      iVar1 = *(int *)(iVar3 + 0x3fc);
      if ((local_10 == 0) || (local_10 != iVar3 + 0x3f8)) {
        FUN_004dd294();
      }
      if (local_c == iVar1) break;
      if (iVar4 == 0) {
        FUN_004dd294();
      }
      if (local_c == *(int *)(iVar4 + 4)) {
        FUN_004dd294();
      }
      iVar1 = *(int *)(local_c + 0x10);
      iVar4 = FUN_00604210();
      if (*(int *)(iVar1 + 4) != *(int *)(iVar4 + 0x114)) {
        FUN_0095f380(uVar5,iVar1);
        *(short *)(iVar1 + 0x50) = (short)uVar5;
        uVar5 = uVar5 + 1;
      }
      FUN_00b36cd0();
    }
    for (; uVar5 < 10; uVar5 = uVar5 + 1) {
      FUN_0095d720(uVar5);
    }
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    local_10 = 0x92;
    iVar3 = FUN_00603a70();
    local_c = (uint)(*(short *)(iVar3 + 0x296) == 0);
    (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_10);
    if (DAT_00d7574c == 0) {
      FUN_005ef300();
    }
    FUN_00603a70();
    cVar2 = FUN_00625120();
    if (cVar2 != '\0') {
      (**(code **)(*(int *)local_8[0x38] + 0x38))(0);
    }
  }
  return;
}



// --- FUN_0095fd90 @ 0095fd90 (1173 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0095fd90(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  float fVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 ****ppppuVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 ***local_6c [4];
  int local_5c;
  uint local_58;
  undefined1 local_54 [16];
  undefined1 local_44 [4];
  int *local_40;
  int *local_3c;
  undefined4 local_38;
  undefined1 *local_34;
  int *local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17862;
  local_10 = ExceptionList;
  iVar11 = *(int *)(param_1 + 0xbc);
  ExceptionList = &local_10;
  local_20 = param_1;
  piVar4 = (int *)FUN_006fb9a0(&local_34,&param_2);
  if (param_1 + 0xb8 != *piVar4) {
    FUN_004dd294();
  }
  if (iVar11 != piVar4[1]) {
    uVar10 = 0;
    local_40 = (int *)0x0;
    local_3c = (int *)0x0;
    local_38 = 0;
    local_8 = 0;
    FUN_0095f8a0(param_3,local_44);
    piVar4 = local_40;
    local_58 = 0xf;
    local_5c = 0;
    local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
    local_8._0_1_ = 1;
    local_2c = 0;
    if (local_3c < local_40) {
      FUN_004dd294();
    }
    local_34 = local_44;
    local_18 = param_2;
    while( true ) {
      piVar6 = local_3c;
      local_30 = piVar4;
      if (local_3c < local_40) {
        FUN_004dd294();
      }
      if ((piVar4 == piVar6) || (5 < uVar10)) break;
      if (*(int *)(local_20 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CSlot::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar5 = FUN_009c0700(local_18);
        piVar6 = (int *)___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
        if (piVar6 == (int *)0x0) {
          FUN_009bfc70("..\\RaidWnd.cpp",local_18);
        }
        else {
          if (local_3c <= piVar4) {
            FUN_004dd294();
          }
          iVar11 = *piVar4;
          local_1c = iVar11;
          if (local_3c <= piVar4) {
            FUN_004dd294();
          }
          local_28 = (uint)*(ushort *)(piVar4 + 1);
          if (iVar11 < 0) {
            iVar11 = -iVar11;
            param_3 = CONCAT13(1,(undefined3)param_3);
            local_1c = iVar11;
          }
          else {
            param_3 = param_3 & 0xffffff;
          }
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x34))(iVar11);
          piVar4 = local_30;
          if (iVar7 != 0) {
            if (piVar6[7] == iVar11) {
              if ((short)local_28 < 2) {
                FUN_009c1920();
                piVar4 = local_30;
              }
              else {
                uVar13 = 0xffffff;
                uVar5 = FUN_004fea80(&DAT_00c9746c,(int)(short)local_28,0xffffff);
                FUN_009c3b50(uVar5,uVar13);
                piVar4 = local_30;
              }
            }
            else {
              if (param_3._3_1_ == '\0') {
                FUN_004095b0(iVar7 + 4,0,0xffffffff);
                if (local_5c == 0) {
                  DAT_00d715ac = "error.log";
                  puVar8 = (undefined4 *)FUN_00754880();
                  FUN_004fe9a0(&local_12,&DAT_00ca31ec,*puVar8);
                  piVar4 = local_30;
                  goto LAB_00960150;
                }
              }
              else {
                FUN_004095b0(iVar7 + 0xa0,0,0xffffffff);
                if (local_5c == 0) {
                  DAT_00d715ac = "error.log";
                  puVar8 = (undefined4 *)FUN_00754880();
                  FUN_004fe9a0(&local_11,&DAT_00ca31ec,*puVar8);
                  FUN_004095b0(iVar7 + 4,0,0xffffffff);
                  piVar4 = local_30;
                  if (local_5c == 0) goto LAB_00960150;
                }
              }
              FUN_00404210(&DAT_00c74dd8,4);
              FUN_009ecf20(0xf);
              ppppuVar9 = (undefined4 ****)local_6c[0];
              if (local_58 < 0x10) {
                ppppuVar9 = local_6c;
              }
              local_24 = FUN_00455150(ppppuVar9);
              local_8._0_1_ = 2;
              iVar11 = FUN_009bbd10(&local_24,0);
              local_8._0_1_ = 1;
              FUN_00401710();
              if (iVar11 != 0) {
                iVar7 = **(int **)(iVar11 + 0x24);
                if (iVar7 == 0) {
                  piVar4 = (int *)0x0;
                  piVar12 = (int *)0x0;
                }
                else {
                  piVar4 = *(int **)(iVar7 + 8);
                  piVar12 = *(int **)(iVar7 + 8);
                }
                param_3 = (**(code **)(*piVar4 + 0x4c))();
                fVar17 = (float)(int)param_3;
                if ((int)param_3 < 0) {
                  fVar17 = fVar17 + _DAT_00c48174;
                }
                param_3 = (**(code **)(*piVar12 + 0x48))(fVar17);
                fVar2 = (float)(int)param_3;
                if ((int)param_3 < 0) {
                  fVar2 = fVar2 + _DAT_00c48174;
                }
                FUN_009d7950(0,0,fVar2,fVar17);
                local_8 = CONCAT31(local_8._1_3_,3);
                FUN_009c4920(iVar11);
                (**(code **)(*piVar6 + 0x34))(local_54);
                piVar4 = (int *)FUN_0045b650(0);
                if (piVar4 != (int *)0x0) {
                  for (puVar8 = (undefined4 *)(**(code **)(*piVar4 + 8))();
                      puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[1]) {
                    if (puVar8 == &DAT_00d70050) {
                      bVar3 = 1;
                      goto LAB_009600c6;
                    }
                  }
                  bVar3 = 0;
LAB_009600c6:
                  if ((-(uint)bVar3 & (uint)piVar4) != 0) {
                    FUN_0060d7b0(-(uint)bVar3 & (uint)piVar4);
                    FUN_0045b9f0();
                    FUN_0047beb0();
                  }
                }
                local_8._0_1_ = 1;
                FUN_009d79a0();
              }
              piVar6[7] = local_1c;
              if ((short)local_28 < 2) {
                FUN_009c1920();
              }
              else {
                uVar13 = 0xffffff;
                uVar5 = FUN_004fea80(&DAT_00c9746c,(int)(short)local_28,0xffffff);
                FUN_009c3b50(uVar5,uVar13);
              }
              (**(code **)(*piVar6 + 0x38))(1);
              FUN_009ecf70(DAT_00d4499c);
              piVar4 = local_30;
            }
          }
        }
      }
LAB_00960150:
      if (local_3c <= piVar4) {
        FUN_004dd294();
      }
      uVar10 = local_2c + 1;
      piVar4 = piVar4 + 2;
      local_18 = local_18 + 1;
      local_2c = uVar10;
    }
    uVar1 = param_2 + 6;
    for (uVar10 = uVar10 + param_2; uVar10 < uVar1; uVar10 = uVar10 + 1) {
      if (*(int *)(local_20 + 4) != 0) {
        uVar16 = 0;
        pTVar15 = &CSlot::RTTI_Type_Descriptor;
        pTVar14 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar13 = 0;
        uVar5 = FUN_009c0700(uVar10);
        piVar4 = (int *)___RTDynamicCast(uVar5,uVar13,pTVar14,pTVar15,uVar16);
        if (piVar4 == (int *)0x0) {
          FUN_009bfc70("..\\RaidWnd.cpp",uVar10);
        }
        else {
          (**(code **)(*piVar4 + 0x38))(0);
          FUN_009c1920();
          piVar4[7] = 0;
        }
      }
    }
    if (0xf < local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_6c[0]);
    }
    local_58 = 0xf;
    local_5c = 0;
    local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffffff00);
    if (local_40 != (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00960230 @ 00960230 (1775 bytes) ---

undefined4 __thiscall FUN_00960230(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  short *psVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_2;
  iVar3 = *param_2;
  if (0x13d < iVar3) {
    if (iVar3 == 0x3e9) {
      *(undefined1 *)(param_1 + 0xb5) = 1;
      return 1;
    }
    if (iVar3 != 0x3ea) {
      if (iVar3 != 0x3ec) {
        return 1;
      }
      FUN_0095fc10();
      local_8 = **(int **)(param_1 + 0xbc);
      local_c = param_1 + 0xb8;
      while( true ) {
        iVar7 = local_8;
        iVar3 = local_c;
        local_1c = *(int *)(param_1 + 0xbc);
        if ((local_c == 0) || (local_c != param_1 + 0xb8)) {
          FUN_004dd294();
        }
        if (iVar7 == local_1c) break;
        if (iVar3 == 0) {
          FUN_004dd294();
        }
        if (iVar7 == *(int *)(iVar3 + 4)) {
          FUN_004dd294();
        }
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        uVar6 = *(undefined4 *)(iVar7 + 0x10);
        FUN_00603a70(uVar6);
        psVar9 = (short *)FUN_00625000(uVar6);
        if (psVar9 != (short *)0x0) {
          if (*psVar9 != 1) {
            FUN_006a2030(*(undefined4 *)(*(int *)(psVar9 + 0x2c) + 4));
            *(int *)(*(int *)(psVar9 + 0x2c) + 4) = *(int *)(psVar9 + 0x2c);
            psVar9[0x2e] = 0;
            psVar9[0x2f] = 0;
            *(undefined4 *)*(undefined4 *)(psVar9 + 0x2c) = *(undefined4 *)(psVar9 + 0x2c);
            *(int *)(*(int *)(psVar9 + 0x2c) + 8) = *(int *)(psVar9 + 0x2c);
            iVar7 = local_8;
          }
          if (iVar7 == *(int *)(local_c + 4)) {
            FUN_004dd294();
          }
          FUN_0095fd90(*(undefined4 *)(iVar7 + 0xc),psVar9 + 0x2a);
          if (iVar7 == *(int *)(local_c + 4)) {
            FUN_004dd294();
          }
          FUN_0095e380(*(undefined4 *)(iVar7 + 0xc),psVar9);
        }
        FUN_00b36cd0();
      }
      return 1;
    }
    *(undefined1 *)(param_1 + 0xb5) = 0;
    local_28 = 0x92;
    local_24 = 0;
    (**(code **)(*DAT_00d76b9c + 0x10))(1,&local_28);
    local_10 = 0x91;
    (**(code **)(*DAT_00d76b9c + 0x10))(7,&local_10);
    local_30 = 0xdf;
    local_2c = 8;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x46,&local_30);
    local_38 = 0xdf;
    local_34 = 9;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x46,&local_38);
    FUN_0095d6e0();
    FUN_009bca80(param_1,1);
    return 1;
  }
  if (iVar3 == 0x13d) {
    iVar3 = param_2[1];
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(iVar3 + 0x10);
    if (*(uint *)(iVar3 + 0x2c) < 0x10) {
      iVar7 = iVar3 + 0x18;
    }
    else {
      iVar7 = *(int *)(iVar3 + 0x18);
    }
    *(int *)(param_1 + 0xac) = iVar7;
    uVar6 = *(undefined4 *)(param_1 + 0xa8);
    *(undefined2 *)(param_1 + 0xb0) = *(undefined2 *)(iVar3 + 0x30);
    *(undefined2 *)(param_1 + 0xb2) = *(undefined2 *)(iVar3 + 0x32);
    FUN_00604210(uVar6);
    cVar2 = FUN_0067e760(uVar6);
    if (cVar2 == '\0') {
      FUN_0095ddd0();
      return 1;
    }
LAB_00960292:
    FUN_00634590(1,*(undefined4 *)(param_1 + 0xa8),0);
    return 1;
  }
  switch(iVar3) {
  case 0x28:
    iVar3 = param_2[1];
    *(int *)(param_1 + 0xa8) = iVar3;
    *(int *)(param_1 + 0xac) = param_2[2];
    FUN_00604210(iVar3);
    cVar2 = FUN_0067e760(iVar3);
    if (cVar2 == '\0') {
      FUN_0095eec0();
      return 1;
    }
    goto LAB_00960292;
  case 0x29:
    FUN_0095fc10();
    local_8 = **(undefined4 **)(param_1 + 0xbc);
    local_18 = param_1 + 0xb8;
    local_c = local_18;
    while( true ) {
      local_14 = *(undefined4 *)(param_1 + 0xbc);
      cVar2 = FUN_009ef250(&local_18);
      if (cVar2 == '\0') break;
      iVar3 = FUN_0087bd80();
      uVar6 = *(undefined4 *)(iVar3 + 4);
      FUN_005ef690(uVar6);
      FUN_00603a70();
      psVar9 = (short *)FUN_00625000(uVar6);
      if (psVar9 != (short *)0x0) {
        if (*psVar9 != 1) {
          FUN_00631980();
        }
        puVar8 = (undefined4 *)FUN_0087bd80();
        FUN_0095fd90(*puVar8,psVar9 + 0x2a);
        puVar8 = (undefined4 *)FUN_0087bd80();
        FUN_0095e380(*puVar8,psVar9);
      }
      FUN_00b36cd0();
    }
    break;
  case 0x2a:
    FUN_0095fc10();
    local_8 = **(undefined4 **)(param_1 + 0xbc);
    local_18 = param_1 + 0xb8;
    local_c = local_18;
    while( true ) {
      local_14 = *(undefined4 *)(param_1 + 0xbc);
      cVar2 = FUN_009ef250(&local_18);
      if (cVar2 == '\0') break;
      iVar3 = FUN_0087bd80();
      uVar6 = *(undefined4 *)(iVar3 + 4);
      FUN_005ef690(uVar6);
      FUN_00603a70();
      iVar3 = FUN_00625000(uVar6);
      if (iVar3 != 0) {
        puVar8 = (undefined4 *)FUN_0087bd80();
        FUN_0095fd90(*puVar8,iVar3 + 0x54);
      }
      FUN_00b36cd0();
    }
    break;
  case 0x2c:
    iVar3 = param_2[1];
    uVar13 = *(undefined4 *)(iVar3 + 0x20);
    uVar6 = *(undefined4 *)(iVar3 + 0x18);
    uVar10 = (uint)*(ushort *)(iVar3 + 0x1c);
    uVar11 = *(undefined4 *)(iVar3 + 0x10);
    uVar12 = *(undefined4 *)(iVar3 + 0x14);
    FUN_005ef690(uVar11,uVar10,uVar12,uVar6,uVar13);
    FUN_00603a70();
    FUN_006251c0(uVar11,uVar10,uVar12,uVar6,uVar13);
    return 1;
  case 0x2f:
    if (*(char *)(param_1 + 0xb5) == '\0') {
      param_2 = (int *)0x91;
      (**(code **)(*DAT_00d76b9c + 0x10))(7,&param_2);
      FUN_009bca80(param_1,0);
    }
    if (DAT_00d778dc != (int *)0x0) {
      (**(code **)(*DAT_00d778dc + 0xa4))();
      *(undefined4 *)(param_1 + 0xe4) = 0;
      return 1;
    }
    break;
  case 0x30:
    FUN_0095d990();
    return 1;
  case 0x31:
    if ((short)param_2[1] == 0) {
      iVar3 = FUN_00604210();
      FUN_00611b40(*(undefined4 *)(iVar3 + 0x114));
      return 1;
    }
    iVar3 = FUN_00604210();
    local_8 = **(undefined4 **)(iVar3 + 0x3fc);
    iVar7 = iVar3 + 0x3f8;
    local_18 = iVar7;
    local_c = iVar7;
    while( true ) {
      local_14 = *(undefined4 *)(iVar3 + 0x3fc);
      cVar2 = FUN_006237b0(&local_18);
      if (cVar2 == '\0') break;
      iVar4 = FUN_0087bd80();
      iVar4 = *(int *)(iVar4 + 4);
      if ((iVar4 != 0) && ((int)*(short *)(iVar4 + 0x50) == (short)piVar1[1] + -1)) {
        iVar5 = FUN_00604210();
        if (*(int *)(iVar4 + 4) == *(int *)(iVar5 + 0x114)) {
          uVar6 = FUN_004fea80("Error:SelectTeamMember,UIPos[%hd]",(short)piVar1[1] + -1,"UI.log",
                               "..\\RaidWnd.cpp",0x409);
          FUN_004fe8f0(0,uVar6);
          local_14 = **(undefined4 **)(iVar3 + 0x3fc);
          local_20 = iVar7;
          local_18 = iVar7;
          while( true ) {
            local_1c = *(undefined4 *)(iVar3 + 0x3fc);
            cVar2 = FUN_006237b0(&local_20);
            if (cVar2 == '\0') break;
            iVar7 = FUN_0087bd80();
            uVar6 = FUN_004fea80("Error:SelectTeamMember,UIPos[%hd], MemberName[%s]",
                                 (int)*(short *)(*(int *)(iVar7 + 4) + 0x50),*(int *)(iVar7 + 4) + 8
                                 ,"UI.log","..\\RaidWnd.cpp",0x40d);
            FUN_004fe8f0(0,uVar6);
            FUN_00b36cd0();
          }
        }
        FUN_00611b40(*(undefined4 *)(iVar4 + 4));
        return 1;
      }
      FUN_00b36cd0();
    }
    break;
  case 0x33:
    iVar3 = param_2[1];
    uVar6 = *(undefined4 *)(iVar3 + 0x14);
    FUN_005ef690(uVar6);
    FUN_00603a70();
    local_8 = FUN_00625000(uVar6);
    if (local_8 != 0) {
      local_14 = **(undefined4 **)(param_1 + 0xbc);
      local_20 = param_1 + 0xb8;
      local_18 = local_20;
      while( true ) {
        local_1c = *(undefined4 *)(param_1 + 0xbc);
        cVar2 = FUN_009ef250(&local_20);
        if (cVar2 == '\0') break;
        iVar7 = FUN_0087bd80();
        if (*(int *)(iVar7 + 4) == *(int *)(iVar3 + 0x14)) {
          puVar8 = (undefined4 *)FUN_0087bd80();
          FUN_0095fd90(*puVar8,local_8 + 0x54);
          return 1;
        }
        FUN_00b36cd0();
      }
    }
    break;
  case 0x34:
    *(int *)(param_1 + 0xe4) = param_2[1];
    return 1;
  case 0xa9:
    if (DAT_00d778dc != (int *)0x0) {
      FUN_00634590(1,*(undefined4 *)(param_1 + 0xa8),0);
      (**(code **)(*DAT_00d778dc + 0xa4))();
    }
    *(undefined4 *)(param_1 + 0xe4) = 0;
    return 1;
  case 0x10a:
    iVar3 = param_2[1];
    FUN_005ef690(iVar3);
    FUN_00603a70();
    iVar3 = FUN_00625000(iVar3);
    if (iVar3 != 0) {
      FUN_0095f380((int)*(short *)(iVar3 + 0x50),iVar3);
      return 1;
    }
  }
  return 1;
}



// --- FUN_00960a40 @ 00960a40 (1288 bytes) ---

undefined4 __thiscall
FUN_00960a40(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 **ppuVar10;
  undefined4 *puVar11;
  undefined1 local_8c [4];
  undefined4 local_88;
  undefined1 local_74 [28];
  undefined1 local_58 [28];
  undefined1 local_3c [4];
  undefined4 local_38;
  uint local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar5 = param_5;
  iVar3 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17897;
  local_10 = ExceptionList;
  if (((param_3 - 0x1f41U < 0x38b) && (param_4 == 4)) && (*(int *)(param_5 + 4) == 4)) {
    param_3 = 0;
    ExceptionList = &local_10;
    cVar2 = FUN_006e3e40(&param_3,iVar3,"..\\RaidWnd.cpp");
    if (cVar2 != '\0') {
      *(undefined4 *)(iVar5 + 0x40) = *(undefined4 *)(param_3 + 0x1c);
      *param_2 = 1;
      param_2 = (undefined1 *)FUN_0095d5a0(iVar3);
      FUN_006fb9a0(&local_20,&param_2);
      local_14 = *(undefined4 *)(param_1 + 0xbc);
      local_18 = (undefined1 *)(param_1 + 0xb8);
      cVar2 = FUN_00893b70(&local_18);
      if (cVar2 == '\0') {
        iVar3 = FUN_0087bd80();
        iVar3 = FUN_006041d0(*(undefined4 *)(iVar3 + 4));
        if (iVar3 != 0) {
          param_2 = (undefined1 *)0x0;
          FUN_00682420(&local_20,&param_2);
          local_14 = *(undefined4 *)(iVar3 + 0x1b0);
          local_18 = (undefined1 *)(iVar3 + 0x1ac);
          cVar2 = FUN_00629240(&local_18);
          if (cVar2 == '\0') {
            param_2 = *(undefined1 **)(iVar5 + 0x40);
            puVar11 = &param_2;
            ppuVar10 = &local_18;
            FUN_0087bd80(ppuVar10,puVar11);
            FUN_00682420(ppuVar10,puVar11);
            local_20 = FUN_0087bd80();
            local_1c = *(undefined4 *)(local_20 + 8);
            local_20 = local_20 + 4;
            cVar2 = FUN_006237b0(&local_20);
            if (cVar2 != '\0') {
              iVar3 = FUN_0087bd80();
              uVar4 = FUN_006d3880(local_3c,*(undefined4 *)(iVar5 + 0x40),*(int *)(iVar3 + 4) / 10);
              local_8 = 0;
              FUN_00500040(uVar4);
              FUN_006703d0();
              iVar3 = FUN_0087bd80();
              *(undefined2 *)(iVar5 + 0x44) = *(undefined2 *)(iVar3 + 10);
              ExceptionList = local_10;
              return 1;
            }
            FUN_005000d0(&DAT_00c4f132);
          }
        }
      }
      ExceptionList = local_10;
      return 1;
    }
  }
  else {
    iVar5 = 0x138b;
    do {
      if (((iVar5 == param_3) && (param_4 == 1)) && (*(int *)(param_5 + 4) == 1)) {
        param_2 = (undefined1 *)0x0;
        ExceptionList = &local_10;
        cVar2 = FUN_006d6e80(&param_2,param_3,"..\\RaidWnd.cpp");
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
        uVar4 = *(undefined4 *)((int)param_2 + 0x1c);
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70(uVar4);
        iVar3 = FUN_00625000(uVar4);
        if (iVar3 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        uVar4 = FUN_006d31d0(local_3c,(int)*(short *)(iVar3 + 0x30));
        local_8 = 1;
        FUN_004095b0(uVar4,0,0xffffffff);
        local_8 = 0xffffffff;
        if (local_24 < 0x10) {
          iVar5 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38f2);
          if (*(uint *)(iVar5 + 0x18) < 0x10) {
            iVar5 = iVar5 + 4;
          }
          else {
            iVar5 = *(int *)(iVar5 + 4);
          }
          iVar7 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x38f1);
          if (*(uint *)(iVar7 + 0x18) < 0x10) {
            iVar7 = iVar7 + 4;
          }
          else {
            iVar7 = *(int *)(iVar7 + 4);
          }
          pcVar8 = (char *)FUN_004fea80("\n%s%hd\n%s%hd",iVar7,(int)*(short *)(iVar3 + 0x40),iVar5,
                                        (int)*(short *)(iVar3 + 0x42));
          pcVar9 = pcVar8;
          do {
            cVar2 = *pcVar9;
            pcVar9 = pcVar9 + 1;
          } while (cVar2 != '\0');
          FUN_00404210(pcVar8,(int)pcVar9 - (int)(pcVar8 + 1));
          ExceptionList = local_10;
          return 1;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_38);
      }
      iVar5 = iVar5 + 100;
    } while (iVar5 < 0x1710);
    if ((param_3 - 0x2711U < 0x22c6) && (param_4 == 6)) {
      param_3 = 0;
      ExceptionList = &local_10;
      cVar2 = FUN_006e3e40(&param_3,iVar3,"..\\RaidWnd.cpp");
      if (cVar2 != '\0') {
        *param_2 = 0;
        uVar4 = *(undefined4 *)(param_3 + 0x1c);
        if (DAT_00d7574c == 0) {
          FUN_005ef300();
        }
        FUN_00603a70(uVar4);
        psVar6 = (short *)FUN_00625000(uVar4);
        if (psVar6 != (short *)0x0) {
          sVar1 = *psVar6;
          if (sVar1 == 1) {
            FUN_005000d0(&DAT_00c4f132);
            ExceptionList = local_10;
            return 1;
          }
          if (sVar1 == 2) {
            uVar4 = FUN_0060e3b0();
            FUN_006ffeb0(uVar4);
            param_2 = (undefined1 *)(uint)(ushort)psVar6[0x29];
            local_8 = 2;
            FUN_006a22c0(&local_20,&param_2);
            local_14 = local_88;
            local_18 = local_8c;
            cVar2 = FUN_00629240(&local_18);
            if (cVar2 == '\0') {
              uVar4 = FUN_005f96d0(0x2baa);
              FUN_00409840(uVar4);
              local_8._0_1_ = 3;
              FUN_00409840(&DAT_00c9a770);
              local_8._0_1_ = 4;
              iVar3 = FUN_0087bd80();
              FUN_004fef10(local_58,local_74,*(int *)(iVar3 + 4) + 4);
              local_8 = CONCAT31(local_8._1_3_,3);
              FUN_006703d0();
              FUN_004095b0(local_58,0,0xffffffff);
              FUN_006703d0();
              local_8 = 0xffffffff;
              FUN_0060ef20();
              ExceptionList = local_10;
              return 1;
            }
            local_8 = 0xffffffff;
            FUN_0060ef20();
          }
          else if (sVar1 == 3) {
            uVar4 = FUN_005f96d0(0x2bab);
            FUN_005000d0(uVar4);
            ExceptionList = local_10;
            return 1;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00960f50 @ 00960f50 (175 bytes) ---

void __thiscall FUN_00960f50(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_00634590(0,param_1[0x34],(char)param_1[0x35]);
  }
  else if ((param_2 == 1) || (param_2 == 3)) {
    FUN_00634590(1,param_1[0x34],(char)param_1[0x35]);
    if ((char)param_1[0x35] == '\0') {
      if (DAT_00d7574c == 0) {
        FUN_005ef300();
      }
      FUN_00603a70();
      FUN_006279f0();
    }
  }
  if ((DAT_00d778e0 != 0) && (*(int **)(DAT_00d778e0 + 0xe4) != (int *)0x0)) {
    (**(code **)(**(int **)(DAT_00d778e0 + 0xe4) + 0x28))();
    *(undefined4 *)(DAT_00d778e0 + 0xe4) = 0;
  }
  (**(code **)(*param_1 + 0xa4))();
  return;
}



// --- FUN_00961000 @ 00961000 (30 bytes) ---

undefined4 __thiscall FUN_00961000(undefined4 param_1,byte param_2)

{
  FUN_0095ed40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_00961030 @ 00961030 (83 bytes) ---

undefined4 __fastcall FUN_00961030(undefined4 param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c178c6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009d7930();
  local_8 = 0;
  FUN_009d7930();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_009d7930();
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00961090 @ 00961090 (33 bytes) ---

void __fastcall FUN_00961090(int *param_1)

{
  (**(code **)(*(int *)param_1[1] + 0x1c))();
  (**(code **)(*param_1 + 0x20))();
  FUN_009bfcb0();
  return;
}



// --- FUN_009610c0 @ 009610c0 (192 bytes) ---

void __fastcall FUN_009610c0(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  
  if (((*(int *)(param_1 + 0xbc) != 0x10) && (iVar3 = FUN_00604210(), *(int *)(iVar3 + 0x208) != 0))
     && (iVar3 = FUN_00697b80(*(undefined4 *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xb0),
                              *(undefined2 *)(param_1 + 0xb2)), iVar3 != 0)) {
    FUN_00697b80(*(undefined4 *)(param_1 + 0xb8),*(undefined2 *)(param_1 + 0xb4),
                 *(undefined2 *)(param_1 + 0xb6));
    bVar1 = *(byte *)(iVar3 + 0x91) >> 5;
    bVar2 = bVar1 & 3;
    if ((bVar1 & 3) == 0) {
      bVar4 = *(int *)(param_1 + 0xbc) == 2;
    }
    else if (bVar2 == 1) {
      bVar4 = *(int *)(param_1 + 0xbc) == 0;
    }
    else {
      if (bVar2 != 2) {
        return;
      }
      if (*(int *)(param_1 + 0xbc) == 0) {
        *(undefined4 *)(param_1 + 0xbc) = 1;
        return;
      }
      bVar4 = *(int *)(param_1 + 0xbc) == 2;
    }
    if (bVar4) {
      *(undefined4 *)(param_1 + 0xbc) = 0x11;
    }
  }
  return;
}



// --- FUN_00961180 @ 00961180 (84 bytes) ---

undefined1 * __thiscall
FUN_00961180(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00604210();
  if (*(int *)(iVar1 + 0x208) != 0) {
    iVar1 = FUN_00697b80(*(undefined4 *)(param_1 + 0xb8),param_3,param_4);
    if (iVar1 != 0) {
      iVar1 = FUN_006c3f30();
      if (0xf < *(uint *)(iVar1 + 0x18)) {
        return *(undefined1 **)(iVar1 + 4);
      }
      return (undefined1 *)(iVar1 + 4);
    }
  }
  return &DAT_00c4f132;
}



// --- FUN_009611e0 @ 009611e0 (62 bytes) ---

void __fastcall FUN_009611e0(undefined4 *param_1)

{
  *param_1 = CItemLockCheckWnd::vftable;
  if (0xf < (uint)param_1[0x3e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x3e] = 0xf;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_009ce120();
  return;
}



// --- FUN_00961230 @ 00961230 (157 bytes) ---

undefined4 FUN_00961230(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_8;
  
  FUN_009c6840(local_20,0);
  iVar4 = 0;
  pcVar2 = (char *)FUN_00403d50();
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (pcVar3 != pcVar2 + 1 && -1 < (int)pcVar3 - (int)(pcVar2 + 1)) {
    do {
      cVar1 = pcVar2[iVar4];
      if ((((cVar1 < '0') || ('9' < cVar1)) && ((cVar1 < 'a' || ('z' < cVar1)))) &&
         ((cVar1 < 'A' || ('Z' < cVar1)))) {
        if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_1c);
        }
        return 0;
      }
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    } while (iVar4 < (int)pcVar3 - (int)(pcVar2 + 1));
  }
  if (0xf < local_8) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_1c);
  }
  return 1;
}



// --- FUN_009612e0 @ 009612e0 (267 bytes) ---

undefined4 * __thiscall FUN_009612e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint in_stack_0000001c;
  short in_stack_00000020;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1790e;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ce420();
  *param_1 = CItemLockCheckWnd::vftable;
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)((int)param_1 + 0xd2) = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  param_1[0x3e] = 0xf;
  param_1[0x3d] = 0;
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x39) = 0;
  FUN_004096a0(&DAT_00c5f6b8,1);
  local_8 = CONCAT31(local_8._1_3_,2);
  local_1c = 0;
  local_18 = 0;
  FUN_009d02a0(&param_2,&local_1c,3,0,(int)in_stack_00000020,0,0,0);
  iVar1 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x128);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    iVar1 = iVar1 + 4;
  }
  else {
    iVar1 = *(int *)(iVar1 + 4);
  }
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x38))(0x127);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    iVar2 = iVar2 + 4;
  }
  else {
    iVar2 = *(int *)(iVar2 + 4);
  }
  FUN_009ce5a0(iVar2,iVar1,0);
  FUN_009ce170();
  if (0xf < in_stack_0000001c) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_3);
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009613f0 @ 009613f0 (522 bytes) ---

void __thiscall FUN_009613f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_34 [28];
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17920;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    ExceptionList = &local_10;
    iVar1 = FUN_00604210();
    if (*(int *)(iVar1 + 0x208) == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar1 = FUN_00697b80(*(undefined4 *)(param_1 + 0xd8),*(undefined2 *)(param_1 + 0xd0),
                         *(undefined2 *)(param_1 + 0xd2));
    if (iVar1 == 0) {
      ExceptionList = local_10;
      return;
    }
    iVar1 = *(int *)(param_1 + 0xdc);
    if (iVar1 < 3) {
      if (*(uint *)(param_1 + 0xf8) < 0x10) {
        iVar1 = param_1 + 0xe4;
      }
      else {
        iVar1 = *(int *)(param_1 + 0xe4);
      }
      uVar2 = FUN_004fea80("%hd %hd %hd %hd %s",(int)*(short *)(param_1 + 0xd8),
                           (int)*(short *)(param_1 + 0xd0),(int)*(short *)(param_1 + 0xd2),
                           (int)*(short *)(param_1 + 0xdc),iVar1);
      FUN_00409840(uVar2);
      local_8 = 0;
      FUN_006980e0(0,*(undefined2 *)(param_1 + 0xd4),*(undefined2 *)(param_1 + 0xd6),0,local_34,
                   *(undefined2 *)(param_1 + 0xd8),*(undefined2 *)(param_1 + 0xd0),
                   *(undefined2 *)(param_1 + 0xd2));
      local_18 = 0x88;
      local_14 = 2;
      (**(code **)(*DAT_00d76b9c + 0x10))(6,&local_18);
      local_18 = 0x88;
      local_14 = 2;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xf4,&local_18);
      param_2 = 0x87;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
      local_8 = 0xffffffff;
      FUN_006703d0();
    }
    else if ((2 < iVar1) && (iVar1 < 0xf)) {
      if (*(uint *)(param_1 + 0xf8) < 0x10) {
        iVar1 = param_1 + 0xe4;
      }
      else {
        iVar1 = *(int *)(param_1 + 0xe4);
      }
      FUN_0063b460(*(undefined4 *)(param_1 + 0xd8),*(undefined2 *)(param_1 + 0xd2),
                   *(undefined2 *)(param_1 + 0xd0),iVar1,*(short *)(param_1 + 0xdc) + -3);
    }
  }
  else {
    ExceptionList = &local_10;
    if (DAT_00d778e4 != (int *)0x0) {
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d778e4 + 0xa4))();
    }
    DAT_00d778e4 = (int *)0x0;
  }
  local_18 = 0x3ea;
  local_14 = 1;
  (**(code **)(*DAT_00d76b9c + 0x10))(0x71,&local_18);
  ExceptionList = local_10;
  return;
}



// --- FUN_00961600 @ 00961600 (472 bytes) ---

void FUN_00961600(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char ****ppppcVar4;
  undefined4 uVar5;
  undefined4 in_stack_00000018;
  uint in_stack_0000001c;
  undefined1 local_50 [28];
  undefined1 local_34 [4];
  char ***local_30 [4];
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1794a;
  local_10 = ExceptionList;
  local_8 = 0;
  local_14 = param_2;
  if (DAT_00d7592c == 6) {
    if (in_stack_0000001c < 0x10) {
      local_14 = &param_2;
    }
    local_18 = 0x10d;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x83,&local_18);
    if (in_stack_0000001c < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
  if (DAT_00d7592c != 8) {
    if (in_stack_0000001c < 0x10) {
      local_14 = &param_2;
    }
    local_18 = 0x10d;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00d76b9c + 0x10))(0x3a,&local_18);
    if (in_stack_0000001c < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
  ExceptionList = &local_10;
  iVar3 = FUN_00535f10(0,in_stack_00000018,"RESET",5);
  if (iVar3 == 0) {
    FUN_009c5940();
    if (in_stack_0000001c < 0x10) {
      ExceptionList = local_10;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_2);
  }
  FUN_009c6840(local_34,0);
  local_8._0_1_ = 1;
  cVar2 = FUN_005ebf40(&param_1,&DAT_00cab4f4);
  if (cVar2 == '\0') {
    if (0x13 < local_20) goto LAB_009617f5;
    uVar5 = FUN_009c6840(local_50,0);
    local_8._0_1_ = 2;
    FUN_004095b0(uVar5,0,0xffffffff);
    local_8._0_1_ = 1;
    FUN_006703d0();
    FUN_00404100(&param_1,0,0xffffffff);
  }
  else {
    ppppcVar4 = (char ****)local_30[0];
    if (local_1c < 0x10) {
      ppppcVar4 = local_30;
    }
    pcVar1 = (char *)((int)ppppcVar4 + 1);
    do {
      cVar2 = *(char *)ppppcVar4;
      ppppcVar4 = (char ****)((int)ppppcVar4 + 1);
    } while (cVar2 != '\0');
    iVar3 = (int)ppppcVar4 - (int)pcVar1;
    if (0 < iVar3) {
      FUN_00409310(iVar3 + -1,0xffffffff);
    }
  }
  if (local_1c < 0x10) {
    local_30[0] = (char ***)local_30;
  }
  FUN_00409840(local_30[0]);
  local_8._0_1_ = 3;
  FUN_009c98d0(local_50);
  FUN_006703d0();
LAB_009617f5:
  FUN_006703d0();
  FUN_006703d0();
  ExceptionList = local_10;
  return;
}



// --- FUN_00961820 @ 00961820 (235 bytes) ---

void __thiscall FUN_00961820(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined4 ***pppuVar2;
  undefined1 local_2c [4];
  undefined4 **local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1795c;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (undefined4 **)((uint)local_28[0] & 0xffffff00);
  local_8 = 0;
  ExceptionList = &local_10;
  if (*(uint *)(param_1 + 0xd8) < param_2) {
    ExceptionList = &local_10;
    FUN_004dd294();
  }
  if (*(uint *)(param_1 + 0xdc) < 0x10) {
    param_1 = param_1 + 200;
  }
  else {
    param_1 = *(int *)(param_1 + 200);
  }
  uVar1 = *(undefined1 *)(param_1 + param_2);
  if (local_14 == 0) {
    FUN_00403ef0();
  }
  pppuVar2 = (undefined4 ***)local_28[0];
  if (local_14 < 0x10) {
    pppuVar2 = local_28;
  }
  *(undefined1 *)pppuVar2 = uVar1;
  local_18 = 1;
  pppuVar2 = (undefined4 ***)local_28[0];
  if (local_14 < 0x10) {
    pppuVar2 = local_28;
  }
  *(undefined1 *)((int)pppuVar2 + 1) = 0;
  FUN_004095b0(local_2c,0,0xffffffff);
  FUN_00961600();
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00961910 @ 00961910 (315 bytes) ---

void __thiscall FUN_00961910(int param_1,uint param_2)

{
  char ****ppppcVar1;
  char cVar2;
  undefined1 local_2c [4];
  char ***local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1796e;
  local_10 = ExceptionList;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (char ***)((uint)local_28[0] & 0xffffff00);
  local_8 = 0;
  if (*(char *)(param_1 + 0x108) == '\0') {
    ExceptionList = &local_10;
    if (*(uint *)(param_1 + 0xf4) < param_2) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0xf8) < 0x10) {
      param_1 = param_1 + 0xe4;
    }
    else {
      param_1 = *(int *)(param_1 + 0xe4);
    }
    cVar2 = *(char *)(param_1 + param_2);
    if (local_14 == 0) {
      FUN_00403ef0();
    }
  }
  else {
    ExceptionList = &local_10;
    if (*(uint *)(param_1 + 0xf4) < param_2) {
      ExceptionList = &local_10;
      FUN_004dd294();
    }
    if (*(uint *)(param_1 + 0xf8) < 0x10) {
      param_1 = param_1 + 0xe4;
    }
    else {
      param_1 = *(int *)(param_1 + 0xe4);
    }
    cVar2 = *(char *)(param_1 + param_2);
    if (local_14 == 0) {
      FUN_00403ef0();
    }
    cVar2 = cVar2 + -0x20;
  }
  ppppcVar1 = (char ****)local_28[0];
  if (local_14 < 0x10) {
    ppppcVar1 = local_28;
  }
  *(char *)ppppcVar1 = cVar2;
  local_18 = 1;
  ppppcVar1 = (char ****)local_28[0];
  if (local_14 < 0x10) {
    ppppcVar1 = local_28;
  }
  *(char *)((int)ppppcVar1 + 1) = '\0';
  FUN_004095b0(local_2c,0,0xffffffff);
  FUN_00961600();
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00961a50 @ 00961a50 (253 bytes) ---

void FUN_00961a50(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 in_stack_00000018;
  uint in_stack_0000001c;
  undefined2 in_stack_00000020;
  undefined2 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined2 in_stack_0000002c;
  undefined2 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_0000003c;
  uint in_stack_00000050;
  undefined1 *in_stack_00000054;
  undefined1 auStack_3c [4];
  undefined1 local_38;
  undefined4 uStack_2c;
  undefined1 *local_28;
  undefined *local_24;
  char *pcStack_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17988;
  local_10 = ExceptionList;
  local_8 = 1;
  pcStack_20 = in_stack_00000054;
  pcVar4 = param_2;
  if (in_stack_0000001c < 0x10) {
    pcVar4 = (char *)&param_2;
  }
  local_24 = (undefined *)0xf;
  local_28 = (undefined1 *)0x0;
  in_stack_00000054 = auStack_3c;
  local_38 = 0;
  pcVar2 = pcVar4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_10;
  FUN_004096a0(pcVar4,(int)pcVar2 - (int)(pcVar4 + 1));
  iVar3 = FUN_00963210();
  if (iVar3 != 0) {
    *(undefined2 *)(iVar3 + 0xd0) = in_stack_0000002c;
    *(undefined2 *)(iVar3 + 0xd4) = in_stack_00000020;
    *(undefined2 *)(iVar3 + 0xd2) = in_stack_00000030;
    pcStack_20 = (char *)0xffffffff;
    *(undefined4 *)(iVar3 + 0xd8) = in_stack_00000028;
    local_24 = (undefined *)0x0;
    local_28 = &stack0x00000038;
    *(undefined2 *)(iVar3 + 0xd6) = in_stack_00000024;
    *(undefined4 *)(iVar3 + 0xdc) = in_stack_00000034;
    uStack_2c = 0x961b0e;
    FUN_004095b0();
  }
  if (0xf < in_stack_0000001c) {
    pcStack_20 = param_2;
                    /* WARNING: Subroutine does not return */
    local_24 = &UNK_00961b21;
    FUN_004013b0();
  }
  in_stack_0000001c = 0xf;
  in_stack_00000018 = 0;
  param_2 = (char *)((uint)param_2 & 0xffffff00);
  if (0xf < in_stack_00000050) {
    pcStack_20 = (char *)in_stack_0000003c;
                    /* WARNING: Subroutine does not return */
    local_24 = &UNK_00961b3f;
    FUN_004013b0();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00961b60 @ 00961b60 (1142 bytes) ---

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00961b60(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  char *******pppppppcVar3;
  char *******pppppppcVar4;
  undefined4 uVar5;
  undefined1 auStack_100 [4];
  undefined1 local_fc;
  undefined4 local_ec;
  undefined4 local_e8;
  uint uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  char *******pppppppcStack_d4;
  int iStack_d0;
  undefined1 local_c8;
  undefined4 uStack_c4;
  undefined1 *puStack_c0;
  undefined2 *puStack_bc;
  undefined4 local_b8;
  undefined2 *local_b4;
  char *******pppppppcStack_b0;
  undefined1 local_a0 [28];
  undefined1 local_84 [28];
  undefined1 *local_68;
  undefined1 local_64 [4];
  char *******local_60 [4];
  undefined4 local_50;
  uint local_4c;
  undefined1 local_48 [4];
  undefined4 *******local_44 [5];
  uint local_30;
  char *******local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c179dd;
  local_10 = ExceptionList;
  local_4c = 0xf;
  local_50 = 0;
  local_60[0] = (char *******)((uint)local_60[0] & 0xffffff00);
  pppppppcStack_b0 = (char *******)0x1;
  local_b4 = (undefined2 *)&DAT_00c5f6b8;
  local_8 = 0;
  local_14 = 0xf;
  local_18 = 0;
  local_28[0] = (char *******)((uint)local_28[0] & 0xffffff00);
  local_b8 = 0x961bb0;
  ExceptionList = &local_10;
  FUN_004096a0();
  local_8._0_1_ = 1;
  if (param_2 != '\0') {
    pppppppcStack_b0 = (char *******)0x0;
    local_b4 = (undefined2 *)local_48;
    local_b8 = 0x961bca;
    iVar2 = FUN_009c6840();
    if (0xf < local_30) {
      pppppppcStack_b0 = (char *******)local_44[0];
                    /* WARNING: Subroutine does not return */
      local_b4 = (undefined2 *)&UNK_00961bdf;
      FUN_004013b0();
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      pppppppcStack_b0 = local_60[0];
      if (0xf < local_14) {
        pppppppcStack_b0 = local_28[0];
                    /* WARNING: Subroutine does not return */
        local_b4 = (undefined2 *)&UNK_00961bf5;
        FUN_004013b0();
      }
      goto joined_r0x00961fc7;
    }
    pppppppcStack_b0 = (char *******)0x961c20;
    cVar1 = FUN_00961230();
    if (cVar1 == '\0') {
      *(undefined4 *)(param_1 + 0xbc) = 0x12;
    }
  }
  uVar5 = 1;
  switch(*(undefined4 *)(param_1 + 0xbc)) {
  case 0:
    pppppppcStack_b0 = (char *******)0x27ca;
    local_b4 = (undefined2 *)0x961c60;
    pppppppcStack_b0 = (char *******)FUN_005f96d0();
    local_b4 = (undefined2 *)0x961c69;
    FUN_005000d0();
    pppppppcStack_b0 = (char *******)(uint)*(ushort *)(param_1 + 0xb2);
    local_b4 = (undefined2 *)(uint)*(ushort *)(param_1 + 0xb0);
    local_b8 = *(undefined4 *)(param_1 + 0xb8);
    puStack_bc = (undefined2 *)0x961c87;
    pppppppcStack_b0 = (char *******)FUN_00961180();
    local_b4 = (undefined2 *)0x961c90;
    FUN_00409840();
    local_8._0_1_ = 2;
    if (local_30 < 0x10) {
      local_44[0] = local_44;
    }
    local_b4 = &DAT_00c4f13c;
    local_b8 = 0x961cab;
    pppppppcStack_b0 = (char *******)local_44[0];
    local_b8 = FUN_004fea80();
    puStack_c0 = local_64;
    puStack_bc = &DAT_00c4f13c;
    uStack_c4 = 0x961cba;
    FUN_004ff500();
    pppppppcStack_b0 = (char *******)0x0;
    local_b4 = (undefined2 *)local_84;
    local_b8 = 0x961cce;
    local_b8 = FUN_009c6840();
    pppppppcStack_b0 = (char *******)0xffffffff;
    local_b4 = (undefined2 *)0x0;
    local_8 = CONCAT31(local_8._1_3_,3);
    puStack_bc = (undefined2 *)0x961cdf;
    FUN_004095b0();
    goto LAB_00961ce2;
  case 1:
    pppppppcStack_b0 = (char *******)0x27cd;
    local_b4 = (undefined2 *)0x961e1c;
    pppppppcStack_b0 = (char *******)FUN_005f96d0();
    local_b4 = (undefined2 *)0x961e25;
    FUN_005000d0();
    pppppppcStack_b0 = (char *******)(uint)*(ushort *)(param_1 + 0xb2);
    local_b4 = (undefined2 *)(uint)*(ushort *)(param_1 + 0xb0);
    local_b8 = *(undefined4 *)(param_1 + 0xb8);
    puStack_bc = (undefined2 *)0x961e43;
    pppppppcStack_b0 = (char *******)FUN_00961180();
    local_b4 = (undefined2 *)0x961e4c;
    FUN_00409840();
    local_8 = CONCAT31(local_8._1_3_,7);
    if (local_30 < 0x10) {
      local_44[0] = local_44;
    }
    local_b4 = &DAT_00c4f13c;
    local_b8 = 0x961e67;
    pppppppcStack_b0 = (char *******)local_44[0];
    local_b8 = FUN_004fea80();
    puStack_c0 = local_64;
    puStack_bc = &DAT_00c4f13c;
    uStack_c4 = 0x961e76;
    FUN_004ff500();
    break;
  case 2:
    pppppppcStack_b0 = (char *******)0x27cc;
    local_b4 = (undefined2 *)0x961daa;
    pppppppcStack_b0 = (char *******)FUN_005f96d0();
    local_b4 = (undefined2 *)0x961db3;
    FUN_005000d0();
    pppppppcStack_b0 = (char *******)(uint)*(ushort *)(param_1 + 0xb2);
    local_b4 = (undefined2 *)(uint)*(ushort *)(param_1 + 0xb0);
    local_b8 = *(undefined4 *)(param_1 + 0xb8);
    puStack_bc = (undefined2 *)0x961dd1;
    pppppppcStack_b0 = (char *******)FUN_00961180();
    local_b4 = (undefined2 *)0x961dda;
    FUN_00409840();
    local_8 = CONCAT31(local_8._1_3_,6);
    if (local_30 < 0x10) {
      local_44[0] = local_44;
    }
    local_b4 = &DAT_00c4f13c;
    local_b8 = 0x961df5;
    pppppppcStack_b0 = (char *******)local_44[0];
    local_b8 = FUN_004fea80();
    puStack_c0 = local_64;
    puStack_bc = &DAT_00c4f13c;
    uStack_c4 = 0x961e04;
    FUN_004ff500();
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    pppppppcStack_b0 = (char *******)0x27cb;
    local_b4 = (undefined2 *)0x961d0d;
    pppppppcStack_b0 = (char *******)FUN_005f96d0();
    local_b4 = (undefined2 *)0x961d16;
    FUN_005000d0();
    pppppppcStack_b0 = (char *******)(uint)*(ushort *)(param_1 + 0xb2);
    local_b4 = (undefined2 *)(uint)*(ushort *)(param_1 + 0xb0);
    local_b8 = *(undefined4 *)(param_1 + 0xb8);
    puStack_bc = (undefined2 *)0x961d34;
    pppppppcStack_b0 = (char *******)FUN_00961180();
    local_b4 = (undefined2 *)0x961d3d;
    FUN_00409840();
    local_8._0_1_ = 4;
    if (local_30 < 0x10) {
      local_44[0] = local_44;
    }
    local_b4 = &DAT_00c4f13c;
    local_b8 = 0x961d58;
    pppppppcStack_b0 = (char *******)local_44[0];
    local_b8 = FUN_004fea80();
    puStack_c0 = local_64;
    puStack_bc = &DAT_00c4f13c;
    uStack_c4 = 0x961d67;
    FUN_004ff500();
    pppppppcStack_b0 = (char *******)0x0;
    local_b4 = (undefined2 *)local_a0;
    local_b8 = 0x961d7e;
    local_b8 = FUN_009c6840();
    pppppppcStack_b0 = (char *******)0xffffffff;
    local_b4 = (undefined2 *)0x0;
    local_8 = CONCAT31(local_8._1_3_,5);
    puStack_bc = (undefined2 *)0x961d8f;
    FUN_004095b0();
LAB_00961ce2:
    pppppppcStack_b0 = (char *******)0x961ce7;
    FUN_006703d0();
    break;
  default:
    goto switchD_00961c49_caseD_f;
  case 0x11:
    pppppppcStack_b0 = (char *******)0x27ce;
    goto LAB_00961e8a;
  case 0x12:
    pppppppcStack_b0 = (char *******)0x27cf;
LAB_00961e8a:
    local_b4 = (undefined2 *)0x961e95;
    pppppppcStack_b0 = (char *******)FUN_005f96d0();
    local_b4 = (undefined2 *)0x961e9e;
    FUN_005000d0();
    goto switchD_00961c49_caseD_f;
  }
  uVar5 = 8;
  local_8._0_1_ = 1;
  pppppppcStack_b0 = (char *******)0x961cf8;
  FUN_006703d0();
switchD_00961c49_caseD_f:
  if (*(int *)(param_1 + 0xbc) == 0x10) {
    pppppppcStack_b0 = local_60[0];
    if (0xf < local_14) {
      pppppppcStack_b0 = local_28[0];
                    /* WARNING: Subroutine does not return */
      local_b4 = (undefined2 *)&UNK_00961eb9;
      FUN_004013b0();
    }
  }
  else {
    pppppppcStack_d4 = local_28[0];
    if (local_14 < 0x10) {
      pppppppcStack_d4 = (char *******)local_28;
    }
    local_b4 = (undefined2 *)0xf;
    local_b8 = 0;
    local_c8 = 0;
    pppppppcVar3 = pppppppcStack_d4;
    do {
      cVar1 = *(char *)pppppppcVar3;
      pppppppcVar3 = (char *******)((int)pppppppcVar3 + 1);
    } while (cVar1 != '\0');
    iStack_d0 = (int)pppppppcVar3 - (int)((int)pppppppcStack_d4 + 1);
    uStack_d8 = 0x961f22;
    pppppppcStack_b0 = (char *******)uVar5;
    FUN_004096a0();
    iStack_d0 = *(undefined4 *)(param_1 + 0xbc);
    pppppppcStack_d4 = (char *******)(uint)*(ushort *)(param_1 + 0xb2);
    uStack_d8 = (uint)*(ushort *)(param_1 + 0xb0);
    uStack_dc = *(undefined4 *)(param_1 + 0xb8);
    uStack_e0 = (uint)*(ushort *)(param_1 + 0xb6);
    uStack_e4 = (uint)*(ushort *)(param_1 + 0xb4);
    local_8._0_1_ = 8;
    pppppppcVar3 = local_60[0];
    if (local_4c < 0x10) {
      pppppppcVar3 = (char *******)local_60;
    }
    local_68 = auStack_100;
    local_e8 = 0xf;
    local_ec = 0;
    local_fc = 0;
    pppppppcVar4 = pppppppcVar3;
    do {
      cVar1 = *(char *)pppppppcVar4;
      pppppppcVar4 = (char *******)((int)pppppppcVar4 + 1);
    } while (cVar1 != '\0');
    FUN_004096a0(pppppppcVar3,(int)pppppppcVar4 - (int)((int)pppppppcVar3 + 1));
    local_8._0_1_ = 1;
    FUN_00961a50();
    pppppppcStack_b0 = local_60[0];
    if (0xf < local_14) {
      pppppppcStack_b0 = local_28[0];
                    /* WARNING: Subroutine does not return */
      local_b4 = (undefined2 *)&UNK_00961faf;
      FUN_004013b0();
    }
  }
joined_r0x00961fc7:
  if (local_4c < 0x10) {
    ExceptionList = local_10;
    return;
  }
  local_28[0] = (char *******)((uint)local_28[0] & 0xffffff00);
  local_14 = 0xf;
  local_18 = 0;
                    /* WARNING: Subroutine does not return */
  local_b4 = (undefined2 *)&UNK_00961fd2;
  local_60[0] = pppppppcStack_b0;
  FUN_004013b0();
}



// --- FUN_00962020 @ 00962020 (57 bytes) ---

void __fastcall FUN_00962020(int *param_1)

{
  FUN_009610c0();
  switch(param_1[0x2f]) {
  case 0:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x10:
    (**(code **)(*param_1 + 0x5c))(1);
    return;
  case 1:
  case 2:
  case 0x11:
    FUN_00961b60(0);
  }
  return;
}



// --- FUN_00962080 @ 00962080 (303 bytes) ---

undefined4 __thiscall FUN_00962080(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *local_8;
  
  iVar1 = *param_2;
  local_8 = param_1;
  if (iVar1 < 0xf6) {
    if (iVar1 == 0xf5) {
      param_1[0x2e] = param_2[1];
      return 1;
    }
    if (iVar1 == 0x12) {
      iVar1 = param_2[1];
      *(short *)(param_1 + 0x2c) = (short)iVar1;
      iVar2 = param_2[2];
      *(short *)((int)param_1 + 0xb2) = (short)iVar2;
      *(short *)(param_1 + 0x2d) = (short)iVar1;
      *(short *)((int)param_1 + 0xb6) = (short)iVar2;
      return 1;
    }
    if (iVar1 == 0x6b) {
      *(short *)(param_1 + 0x2d) = (short)param_2[1];
      *(short *)((int)param_1 + 0xb6) = (short)param_2[2];
      return 1;
    }
    if (iVar1 == 0xa4) {
      (**(code **)(*param_1 + 0x5c))(0);
      return 1;
    }
  }
  else if (iVar1 == 0x10b) {
    param_1[0x2f] = param_2[1];
    FUN_00962020();
  }
  else {
    if (iVar1 == 0x3e9) {
      (**(code **)(*param_1 + 0x5c))(1);
      return 1;
    }
    if (iVar1 == 0x3ea) {
      param_2 = (int *)0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(4,&param_2);
      local_8 = (int *)0x71;
      (**(code **)(*DAT_00d76b9c + 0x10))(0xc5,&local_8);
      FUN_009bca80(param_1,0);
      return 1;
    }
  }
  return 1;
}



// --- FUN_009621b0 @ 009621b0 (209 bytes) ---

void __fastcall FUN_009621b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00c17a19;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = CVirtualKBWnd::vftable;
  local_8 = 3;
  local_14 = param_1;
  if (DAT_00d778e4 != (int *)0x0) {
    (**(code **)(*DAT_00d778e4 + 0xa4))();
  }
  puVar1 = param_1 + 0x29;
  DAT_00d778e4 = (int *)0x0;
  FUN_00963060(puVar1);
  if (0xf < (uint)param_1[0x3e]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x39]);
  }
  param_1[0x3e] = 0xf;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  if (0xf < (uint)param_1[0x37]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x32]);
  }
  param_1[0x37] = 0xf;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  local_8 = local_8 & 0xffffff00;
  FUN_00b2a000(local_1c,puVar1,*(undefined4 *)param_1[0x2a],puVar1,(undefined4 *)param_1[0x2a]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x2a]);
}



// --- FUN_009622c0 @ 009622c0 (475 bytes) ---

void FUN_009622c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint local_8;
  
  iVar3 = 0;
  do {
    local_8 = iVar3 + 100U & 0xffff;
    puVar1 = (undefined4 *)FUN_0084c700(&local_8);
    iVar2 = *(int *)(*(int *)*puVar1 + 8);
    FUN_0084c700(&local_8);
    FUN_009d79b0(iVar2 + 0x58);
    iVar2 = ___RTDynamicCast(iVar2,0,&CWndAttribute::RTTI_Type_Descriptor,
                             &CButtonAttribute::RTTI_Type_Descriptor,0);
    FUN_0084c700(&local_8);
    FUN_009d79b0(iVar2 + 0x98);
    FUN_0084c700(&local_8);
    FUN_009d79b0(iVar2 + 0xa8);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  iVar3 = 0;
  do {
    local_8 = iVar3 + 0xc9U & 0xffff;
    puVar1 = (undefined4 *)FUN_0084c700(&local_8);
    iVar2 = *(int *)(*(int *)*puVar1 + 8);
    FUN_0084c700(&local_8);
    FUN_009d79b0(iVar2 + 0x58);
    iVar2 = ___RTDynamicCast(iVar2,0,&CWndAttribute::RTTI_Type_Descriptor,
                             &CButtonAttribute::RTTI_Type_Descriptor,0);
    FUN_0084c700(&local_8);
    FUN_009d79b0(iVar2 + 0x98);
    FUN_0084c700(&local_8);
    FUN_009d79b0(iVar2 + 0xa8);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1a);
  iVar3 = 0;
  do {
    local_8 = iVar3 + 0x12dU & 0xffff;
    puVar1 = (undefined4 *)FUN_0084c700(&local_8);
    iVar2 = *(int *)(*(int *)*puVar1 + 8);
    FUN_0084c700(&local_8);
    FUN_009d79b0(iVar2 + 0x58);
    iVar2 = ___RTDynamicCast(iVar2,0,&CWndAttribute::RTTI_Type_Descriptor,
                             &CButtonAttribute::RTTI_Type_Descriptor,0);
    FUN_0084c700(&local_8);
    FUN_009d79b0(iVar2 + 0x98);
    FUN_0084c700(&local_8);
    FUN_009d79b0(iVar2 + 0xa8);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1a);
  return;
}



// --- FUN_009624a0 @ 009624a0 (376 bytes) ---

/* WARNING: Removing unreachable block (ram,0x00962603) */

void __fastcall FUN_009624a0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17a2b;
  local_10 = ExceptionList;
  local_8 = 0;
  local_14 = 0;
  ExceptionList = &local_10;
  local_18 = param_1;
  do {
    if (*(uint *)(local_18 + 0xdc) < 0x10) {
      iVar3 = local_18 + 200;
    }
    else {
      iVar3 = *(int *)(local_18 + 200);
    }
    uVar4 = (ushort)((short)*(char *)(iVar3 + local_14) - 0x30) + 100;
    local_20 = uVar4 & 0xffff;
    local_1c = (int *)(local_14 + 100U & 0xffff);
    puVar1 = (undefined4 *)FUN_0084c700(&local_1c);
    local_1c = *(int **)*puVar1;
    iVar3 = *local_1c;
    piVar2 = (int *)FUN_0084c700(&local_20);
    (**(code **)(iVar3 + 0x34))(*piVar2 + 4);
    local_20 = local_14 + 100U & 0xffff;
    puVar1 = (undefined4 *)FUN_0084c700(&local_20);
    local_1c = (int *)___RTDynamicCast(*(undefined4 *)(*(int *)*puVar1 + 8),0,
                                       &CWndAttribute::RTTI_Type_Descriptor,
                                       &CButtonAttribute::RTTI_Type_Descriptor,0);
    local_20 = uVar4 & 0xffff;
    piVar2 = (int *)FUN_0084c700(&local_20);
    FUN_009d79b0(*piVar2 + 4);
    local_20 = uVar4 & 0xffff;
    piVar2 = (int *)FUN_0084c700(&local_20);
    FUN_009d79b0(*piVar2 + 0x14);
    local_20 = uVar4 & 0xffff;
    piVar2 = (int *)FUN_0084c700(&local_20);
    FUN_009d79b0(*piVar2 + 0x24);
    local_14 = local_14 + 1;
  } while (local_14 < 10);
  ExceptionList = local_10;
  return;
}



// --- FUN_00962620 @ 00962620 (406 bytes) ---

/* WARNING: Removing unreachable block (ram,0x009627ab) */

void __fastcall FUN_00962620(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint local_24;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c17a3d;
  local_10 = ExceptionList;
  local_8 = 0;
  local_18 = 0x12d;
  if (*(char *)(param_1 + 0x108) != '\0') {
    local_18 = 0xc9;
  }
  local_14 = 0;
  ExceptionList = &local_10;
  local_1c = param_1;
  do {
    if (*(uint *)(local_1c + 0xf8) < 0x10) {
      iVar2 = local_1c + 0xe4;
    }
    else {
      iVar2 = *(int *)(local_1c + 0xe4);
    }
    uVar1 = local_18 + (uint)(ushort)((short)*(char *)(iVar2 + local_14) - 0x61);
    local_24 = uVar1 & 0xffff;
    local_20 = (int *)(local_14 + 0x12dU & 0xffff);
    puVar3 = (undefined4 *)FUN_0084c700(&local_20);
    local_20 = *(int **)*puVar3;
    iVar2 = *local_20;
    piVar4 = (int *)FUN_0084c700(&local_24);
    (**(code **)(iVar2 + 0x34))(*piVar4 + 4);
    local_24 = local_14 + 0x12dU & 0xffff;
    puVar3 = (undefined4 *)FUN_0084c700(&local_24);
    local_20 = (int *)___RTDynamicCast(*(undefined4 *)(*(int *)*puVar3 + 8),0,
                                       &CWndAttribute::RTTI_Type_Descriptor,
                                       &CButtonAttribute::RTTI_Type_Descriptor,0);
    local_24 = uVar1 & 0xffff;
    piVar4 = (int *)FUN_0084c700(&local_24);
    FUN_009d79b0(*piVar4 + 4);
    local_24 = uVar1 & 0xffff;
    piVar4 = (int *)FUN_0084c700(&local_24);
    FUN_009d79b0(*piVar4 + 0x14);
    local_24 = uVar1 & 0xffff;
    piVar4 = (int *)FUN_0084c700(&local_24);
    FUN_009d79b0(*piVar4 + 0x24);
    local_14 = local_14 + 1;
  } while (local_14 < 0x1a);
  ExceptionList = local_10;
  return;
}



// --- FUN_009627d0 @ 009627d0 (233 bytes) ---

undefined4 * __fastcall FUN_009627d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17a79;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009bf5e0();
  local_8 = 0;
  *param_1 = CVirtualKBWnd::vftable;
  iVar1 = FUN_00b28680();
  param_1[0x2a] = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(undefined4 *)(param_1[0x2a] + 4) = param_1[0x2a];
  *(undefined4 *)param_1[0x2a] = param_1[0x2a];
  *(undefined4 *)(param_1[0x2a] + 8) = param_1[0x2a];
  param_1[0x2b] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined2 *)((int)param_1 + 0xb6) = 0;
  param_1[0x30] = 0;
  param_1[0x37] = 0xf;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  param_1[0x3e] = 0xf;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  if (DAT_00d7592c == 8) {
    uVar2 = 0x71;
  }
  else {
    uVar2 = 0x72;
  }
  FUN_009c0290(uVar2);
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009628c0 @ 009628c0 (365 bytes) ---

undefined4 __thiscall FUN_009628c0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_00d778e4 != (int *)0x0) {
    (**(code **)(*DAT_00d778e4 + 0xa4))();
  }
  DAT_00d778e4 = (int *)0x0;
  uVar1 = *(uint *)(*(int *)(param_2 + 8) + 4);
  if (uVar1 < 0x259) {
    if (uVar1 == 600) {
      FUN_00409840("RESET");
      FUN_00961600();
    }
    else if (uVar1 == 400) {
      *(bool *)(param_1 + 0x108) = *(char *)(param_1 + 0x108) == '\0';
      FUN_00962620();
    }
    else if (uVar1 == 500) {
      FUN_00409840(&DAT_00cab4f4);
      FUN_00961600();
    }
  }
  else if (uVar1 == 700) {
    if (DAT_00d7592c == 8) {
      FUN_00961b60();
    }
    else {
      FUN_00409840("START");
      FUN_00961600();
    }
  }
  else if (uVar1 == 800) {
    if (DAT_00d7592c != 8) {
      (**(code **)(*DAT_00d76b9c + 0x10))();
    }
    (**(code **)(*DAT_00d76b9c + 0x10))();
  }
  iVar2 = *(int *)(*(int *)(param_2 + 8) + 4);
  if (iVar2 - 100U < 10) {
    FUN_00961820();
    return 1;
  }
  if (iVar2 - 0x12dU < 0x1a) {
    FUN_00961910();
  }
  return 1;
}



// --- FUN_00962a30 @ 00962a30 (265 bytes) ---

void FUN_00962a30(void)

{
  undefined4 ***pppuVar1;
  undefined4 ***pppuVar2;
  undefined4 ***pppuVar3;
  undefined1 local_30 [4];
  undefined4 **local_2c [4];
  int local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17a8b;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0("1234567890",10);
  local_8 = 0;
  pppuVar1 = (undefined4 ***)local_2c[0];
  if (local_18 < 0x10) {
    pppuVar1 = local_2c;
  }
  pppuVar1 = (undefined4 ***)((int)pppuVar1 + local_1c);
  if (pppuVar1 == (undefined4 ***)0x0) {
LAB_00962aab:
    FUN_004dd294();
  }
  else {
    pppuVar2 = (undefined4 ***)local_2c[0];
    if (local_18 < 0x10) {
      pppuVar2 = local_2c;
    }
    if (pppuVar1 < pppuVar2) goto LAB_00962aab;
    pppuVar2 = (undefined4 ***)local_2c[0];
    if (local_18 < 0x10) {
      pppuVar2 = local_2c;
    }
    if ((undefined4 ***)((int)pppuVar2 + local_1c) < pppuVar1) goto LAB_00962aab;
  }
  if (local_18 < 0x10) {
    pppuVar2 = local_2c;
LAB_00962ac4:
    pppuVar3 = (undefined4 ***)local_2c[0];
    if (local_18 < 0x10) {
      pppuVar3 = local_2c;
    }
    if (pppuVar3 <= pppuVar2) {
      pppuVar3 = (undefined4 ***)local_2c[0];
      if (local_18 < 0x10) {
        pppuVar3 = local_2c;
      }
      if (pppuVar2 <= (undefined4 ***)((int)pppuVar3 + local_1c)) goto LAB_00962ae7;
    }
  }
  else {
    pppuVar2 = (undefined4 ***)local_2c[0];
    if ((undefined4 ***)local_2c[0] != (undefined4 ***)0x0) goto LAB_00962ac4;
  }
  FUN_004dd294();
LAB_00962ae7:
  if (pppuVar2 != pppuVar1) {
    FUN_00962fe0(pppuVar2,pppuVar1,0);
  }
  FUN_004095b0(local_30,0,0xffffffff);
  FUN_009624a0();
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00962b40 @ 00962b40 (265 bytes) ---

void FUN_00962b40(void)

{
  undefined4 ***pppuVar1;
  undefined4 ***pppuVar2;
  undefined4 ***pppuVar3;
  undefined1 local_30 [4];
  undefined4 **local_2c [4];
  int local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17a9d;
  local_10 = ExceptionList;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 **)((uint)local_2c[0] & 0xffffff00);
  ExceptionList = &local_10;
  FUN_004096a0("abcdefghijklmnopqrstuvwxyz",0x1a);
  local_8 = 0;
  pppuVar1 = (undefined4 ***)local_2c[0];
  if (local_18 < 0x10) {
    pppuVar1 = local_2c;
  }
  pppuVar1 = (undefined4 ***)((int)pppuVar1 + local_1c);
  if (pppuVar1 == (undefined4 ***)0x0) {
LAB_00962bbb:
    FUN_004dd294();
  }
  else {
    pppuVar2 = (undefined4 ***)local_2c[0];
    if (local_18 < 0x10) {
      pppuVar2 = local_2c;
    }
    if (pppuVar1 < pppuVar2) goto LAB_00962bbb;
    pppuVar2 = (undefined4 ***)local_2c[0];
    if (local_18 < 0x10) {
      pppuVar2 = local_2c;
    }
    if ((undefined4 ***)((int)pppuVar2 + local_1c) < pppuVar1) goto LAB_00962bbb;
  }
  if (local_18 < 0x10) {
    pppuVar2 = local_2c;
LAB_00962bd4:
    pppuVar3 = (undefined4 ***)local_2c[0];
    if (local_18 < 0x10) {
      pppuVar3 = local_2c;
    }
    if (pppuVar3 <= pppuVar2) {
      pppuVar3 = (undefined4 ***)local_2c[0];
      if (local_18 < 0x10) {
        pppuVar3 = local_2c;
      }
      if (pppuVar2 <= (undefined4 ***)((int)pppuVar3 + local_1c)) goto LAB_00962bf7;
    }
  }
  else {
    pppuVar2 = (undefined4 ***)local_2c[0];
    if ((undefined4 ***)local_2c[0] != (undefined4 ***)0x0) goto LAB_00962bd4;
  }
  FUN_004dd294();
LAB_00962bf7:
  if (pppuVar2 != pppuVar1) {
    FUN_00962fe0(pppuVar2,pppuVar1,0);
  }
  FUN_004095b0(local_30,0,0xffffffff);
  FUN_00962620();
  if (0xf < local_18) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_2c[0]);
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00962c50 @ 00962c50 (897 bytes) ---

undefined4 __thiscall FUN_00962c50(int *param_1,uint *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c17af4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  cVar2 = FUN_009c0090(param_2);
  if (cVar2 != '\0') {
    FUN_006e3de0(param_1 + 0x40,700,"..\\VirtualKBWnd.cpp");
    if (DAT_00d7592c == 8) {
      FUN_006e3de0(param_1 + 0x41,800,"..\\VirtualKBWnd.cpp");
      FUN_0070b390(param_1 + 0x3f,5000,"..\\VirtualKBWnd.cpp");
      *(undefined4 *)(param_1[0x3f] + 0xa0) = 0x14;
    }
    iVar8 = 0;
    uVar4 = (uint)param_2;
    do {
      if (param_1[1] != 0) {
        uVar12 = 0;
        pTVar11 = &CButton::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar3 = FUN_009c0700(iVar8 + 100);
        uVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
        if (uVar4 == 0) {
          FUN_009bfc70("..\\VirtualKBWnd.cpp",iVar8 + 100);
        }
      }
      param_2 = (uint *)FUN_00401370(0x34);
      puVar7 = (uint *)0x0;
      local_8 = 0;
      if (param_2 != (uint *)0x0) {
        puVar7 = (uint *)FUN_00961030();
      }
      param_2 = (uint *)(iVar8 + 100U & 0xffff);
      local_8 = 0xffffffff;
      *puVar7 = uVar4;
      puVar5 = (undefined4 *)FUN_0084c700(&param_2);
      iVar8 = iVar8 + 1;
      *puVar5 = puVar7;
      param_1 = local_14;
    } while (iVar8 < 10);
    iVar8 = 0;
    do {
      if (local_14[1] != 0) {
        uVar12 = 0;
        pTVar11 = &CButton::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar3 = FUN_009c0700(iVar8 + 0xc9);
        uVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
        if (uVar4 == 0) {
          FUN_009bfc70("..\\VirtualKBWnd.cpp",iVar8 + 0xc9);
        }
      }
      puVar7 = (uint *)FUN_00401370(0x34);
      local_8 = 1;
      if (puVar7 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        param_2 = puVar7;
        FUN_009d7930();
        local_8._0_1_ = 2;
        FUN_009d7930();
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_009d7930();
      }
      param_2 = (uint *)(iVar8 + 0xc9U & 0xffff);
      local_8 = 0xffffffff;
      *puVar7 = uVar4;
      puVar5 = (undefined4 *)FUN_0084c700(&param_2);
      iVar8 = iVar8 + 1;
      *puVar5 = puVar7;
    } while (iVar8 < 0x1a);
    iVar8 = 0;
    do {
      if (local_14[1] != 0) {
        uVar12 = 0;
        pTVar11 = &CButton::RTTI_Type_Descriptor;
        pTVar10 = &CContainerWnd::RTTI_Type_Descriptor;
        uVar9 = 0;
        uVar3 = FUN_009c0700(iVar8 + 0x12d);
        uVar4 = ___RTDynamicCast(uVar3,uVar9,pTVar10,pTVar11,uVar12);
        if (uVar4 == 0) {
          FUN_009bfc70("..\\VirtualKBWnd.cpp",iVar8 + 0x12d);
        }
      }
      puVar7 = (uint *)FUN_00401370(0x34);
      local_8 = 4;
      if (puVar7 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        param_2 = puVar7;
        FUN_009d7930();
        local_8._0_1_ = 5;
        FUN_009d7930();
        local_8 = CONCAT31(local_8._1_3_,6);
        FUN_009d7930();
      }
      param_2 = (uint *)(iVar8 + 0x12dU & 0xffff);
      local_8 = 0xffffffff;
      *puVar7 = uVar4;
      puVar5 = (undefined4 *)FUN_0084c700(&param_2);
      piVar1 = local_14;
      iVar8 = iVar8 + 1;
      *puVar5 = puVar7;
    } while (iVar8 < 0x1a);
    FUN_009622c0();
    FUN_00962a30();
    FUN_00962b40();
    if (DAT_00d7592c == 6) {
      piVar6 = (int *)(**(code **)(*piVar1 + 0x20))();
      param_2 = (uint *)(piVar6[2] - *piVar6);
      local_18 = FUN_004dcc30();
      local_14 = (int *)(DAT_00d779c8 / 2 - (piVar6[3] - piVar6[1]) / 2);
      (**(code **)(*piVar1 + 0x1c))(&local_18,0);
    }
    else if (DAT_00d7592c == 8) {
      FUN_009bfcb0();
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar1 + 0x20))();
      local_20 = (DAT_00d779c4 - piVar6[2]) + *piVar6;
      local_1c = (piVar6[1] - piVar6[3]) + -0x5a + DAT_00d779c8;
      (**(code **)(*piVar1 + 0x1c))(&local_20,0);
    }
    (**(code **)(*piVar1 + 0x5c))(0);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00962fe0 @ 00962fe0 (125 bytes) ---

void FUN_00962fe0(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)(param_1 + 1);
  if (local_8 != param_2) {
    uVar7 = (int)local_8 - param_1;
    do {
      uVar7 = uVar7 + 1;
      uVar6 = 0x7fff;
      uVar2 = _rand();
      uVar2 = uVar2 & 0x7fff;
      if (0x7fff < uVar7) {
        do {
          if (uVar6 == 0xffffffff) break;
          uVar3 = _rand();
          uVar6 = uVar6 << 0xf | 0x7fff;
          uVar2 = uVar2 << 0xf | uVar3 & 0x7fff;
        } while (uVar6 < uVar7);
      }
      uVar1 = *local_8;
      puVar4 = local_8 + 1;
      puVar5 = (undefined1 *)(uVar2 % uVar7 + param_1);
      *local_8 = *puVar5;
      *puVar5 = uVar1;
      local_8 = puVar4;
    } while (puVar4 != param_2);
  }
  return;
}




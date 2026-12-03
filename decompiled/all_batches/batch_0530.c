// === GrandFantasia.exe FULL DECOMPILE batch_0530.c (funcs 21161..21200 / 52225) ===

// --- FUN_009d5af0 @ 009d5af0 (49 bytes) ---

void FUN_009d5af0(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  FUN_009cd3d0(param_1,param_2,param_3,2);
  return;
}



// --- FUN_009d5b30 @ 009d5b30 (320 bytes) ---

bool __fastcall FUN_009d5b30(int param_1)

{
  undefined4 uVar1;
  int iVar2;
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
  puStack_c = &LAB_00c1baa2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(0xd);
  local_30 = 0xf;
  local_34 = 0;
  local_44 = local_44 & 0xffffff00;
  FUN_004096a0("ToolTips.dds",0xc);
  local_8 = 0;
  uVar1 = FUN_009b4730(param_1,0x40,0x40,local_48);
  *(undefined4 *)(param_1 + 4) = uVar1;
  local_8 = 0xffffffff;
  if (0xf < local_30) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_44);
  }
  uVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 4),0,&CContainerWnd::RTTI_Type_Descriptor,
                           &CTipWindow::RTTI_Type_Descriptor,0);
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  FUN_004096a0("ToolTips.dds",0xc);
  local_8 = 1;
  uVar1 = FUN_009b4730(param_1,0x40,0x40,local_2c,0,&CContainerWnd::RTTI_Type_Descriptor,
                       &CTipWindow::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  *(int *)(param_1 + 0xa8) = iVar2;
  local_8 = 0xffffffff;
  if (0xf < local_14) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_28);
  }
  local_14 = 0xf;
  local_18 = 0;
  local_28 = local_28 & 0xffffff00;
  if (iVar2 != 0) {
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x38))(0);
  }
  FUN_009ecf70(DAT_00d4499c);
  ExceptionList = local_10;
  return *(int *)(param_1 + 4) != 0;
}



// --- FUN_009d5c80 @ 009d5c80 (30 bytes) ---

undefined4 __thiscall FUN_009d5c80(undefined4 param_1,byte param_2)

{
  FUN_009d5780();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d5cb0 @ 009d5cb0 (246 bytes) ---

int * __fastcall FUN_009d5cb0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bac6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00401370(0x9c);
  piVar3 = (int *)0x0;
  local_8 = 0;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0x2000001;
    *(undefined4 *)(iVar1 + 4) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x8c) = 0xffffff;
    *(undefined2 *)(iVar1 + 0x88) = 1;
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(undefined4 *)(iVar1 + 0x90) = 0;
    iVar2 = FUN_00401370(0x8c);
    local_8 = 1;
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_009ccc10(*(undefined4 *)(param_1 + 0x24));
    }
    local_8 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x30))(iVar1);
      (**(code **)(*piVar3 + 0x38))(*(undefined1 *)(param_1 + 0x20));
      FUN_009c0d50(piVar3,0);
      ExceptionList = local_10;
      return piVar3;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_009d5db0 @ 009d5db0 (197 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009d5db0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  
  fVar4 = 1.0 / (float)*(int *)(param_1 + 0x10);
  fVar3 = _DAT_00c9216c * fVar4;
  fVar4 = fVar4 * _DAT_00cb0f88;
  fVar5 = _DAT_00c9e314 / (float)*(int *)(param_1 + 0x14);
  puVar6 = (undefined4 *)FUN_004b8e80(0);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = fVar3;
    puVar6[4] = fVar3;
    puVar6[5] = fVar3;
    puVar6[6] = fVar3;
    puVar6[7] = 0;
    fVar1 = fVar4 - fVar3;
    puVar6[8] = fVar1;
    puVar6[10] = fVar1;
    puVar6[9] = 0;
    puVar6[0xf] = 0;
    puVar6[0x10] = 0;
    puVar6[0xb] = fVar3;
    puVar6[0xd] = fVar3;
    puVar6[0xc] = fVar4;
    puVar6[0xe] = fVar4;
    fVar2 = fVar5 - fVar3;
    puVar6[0x11] = fVar2;
    puVar6[0x17] = fVar2;
    puVar6[0x19] = fVar2;
    puVar6[0x1f] = fVar2;
    puVar6[0x12] = 0;
    puVar6[0x13] = fVar5;
    puVar6[0x15] = fVar5;
    puVar6[0x1b] = fVar5;
    puVar6[0x1d] = fVar5;
    puVar6[0x14] = fVar3;
    puVar6[0x16] = fVar3;
    puVar6[0x18] = fVar1;
    puVar6[0x1a] = fVar1;
    puVar6[0x1c] = fVar4;
    puVar6[0x1e] = fVar4;
  }
  return;
}



// --- FUN_009d5e80 @ 009d5e80 (102 bytes) ---

void __thiscall FUN_009d5e80(int param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if ((*(int *)(param_1 + 4) != 0) &&
     (3 < *(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0xb8) + 0xc))) {
    iVar2 = FUN_0047cb80(0);
    uVar4 = 0;
    if (*(short *)(*(int *)(*(int *)(param_1 + 4) + 0xb8) + 0xc) != 0) {
      puVar3 = (undefined4 *)(iVar2 + 0xc);
      do {
        *puVar3 = param_2;
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 4;
      } while (uVar4 < *(ushort *)(*(int *)(*(int *)(param_1 + 4) + 0xb8) + 0xc));
    }
    puVar1 = (ushort *)(*(int *)(*(int *)(param_1 + 4) + 0xb8) + 0x38);
    *puVar1 = *puVar1 | 4;
  }
  return;
}



// --- FUN_009d5ef0 @ 009d5ef0 (410 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_009d5ef0(int param_1,int *param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  
  fVar8 = 1.0 / (float)DAT_00d71354;
  fVar4 = fVar8 * _DAT_00c9216c;
  fVar6 = 1.0 / (float)DAT_00d71358;
  fVar5 = _DAT_00c9216c * fVar6;
  fVar9 = (float)(*param_2 + -7) * fVar8;
  fVar8 = (float)*param_2 * fVar8;
  fVar7 = (float)(param_2[1] + -7) * fVar6;
  fVar6 = fVar6 * (float)param_2[1];
  puVar10 = (undefined4 *)FUN_0047cb30(0);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  puVar10[3] = 0;
  puVar10[4] = fVar5;
  puVar10[5] = 0;
  puVar10[6] = fVar4;
  puVar10[9] = fVar4;
  puVar10[7] = fVar5;
  puVar10[8] = 0;
  puVar10[10] = 0;
  puVar10[0xb] = 0;
  puVar10[0xc] = fVar9;
  puVar10[0xf] = fVar9;
  puVar10[0xd] = 0;
  puVar10[0xe] = 0;
  puVar10[0x11] = 0;
  puVar10[0x10] = fVar5;
  puVar10[0x12] = fVar8;
  puVar10[0x15] = fVar8;
  puVar10[0x13] = fVar5;
  puVar10[0x14] = 0;
  puVar10[0x16] = 0;
  puVar10[0x17] = 0;
  puVar10[0x18] = 0;
  puVar10[0x19] = fVar7;
  puVar10[0x1a] = 0;
  puVar10[0x1b] = 0;
  puVar10[0x1c] = fVar6;
  puVar10[0x1f] = fVar6;
  puVar10[0x28] = fVar6;
  puVar10[0x2b] = fVar6;
  puVar10[0x1d] = 0;
  puVar10[0x20] = 0;
  puVar10[0x23] = 0;
  puVar10[0x26] = 0;
  puVar10[0x29] = 0;
  puVar10[0x2c] = 0;
  puVar10[0x2f] = 0;
  puVar10[0x1e] = fVar4;
  puVar10[0x21] = fVar4;
  puVar10[0x22] = fVar7;
  puVar10[0x25] = fVar7;
  puVar10[0x2e] = fVar7;
  puVar10[0x24] = fVar9;
  puVar10[0x27] = fVar9;
  puVar10[0x2a] = fVar8;
  puVar10[0x2d] = fVar8;
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = param_2[1];
  *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0xc) + *param_2;
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x10) + iVar3;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0xb8);
  if (iVar2 != 0) {
    puVar1 = (ushort *)(iVar2 + 0x38);
    *puVar1 = *puVar1 | 1;
  }
  return;
}



// --- FUN_009d6090 @ 009d6090 (75 bytes) ---

int * __thiscall FUN_009d6090(int *param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    param_2 = param_2 + 4;
  }
  else {
    param_2 = *(int *)(param_2 + 4);
  }
  FUN_009cd130(param_2,&local_c,param_1 + 0x10);
  (**(code **)(*param_1 + 0x14))(&local_c);
  return param_1 + 0x10;
}



// --- FUN_009d60e0 @ 009d60e0 (979 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_009d60e0(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  code *pcVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bafc;
  local_10 = ExceptionList;
  local_80 = 3;
  local_7e = 3;
  local_78 = 3;
  local_74 = 4;
  local_72 = 4;
  local_6c = 4;
  local_82 = 1;
  local_7c = 1;
  local_6e = 5;
  local_6a = 5;
  local_68 = 7;
  local_66 = 7;
  local_64 = 5;
  local_60 = 1;
  local_50 = 5;
  local_4e = 5;
  local_48 = 5;
  local_62 = 6;
  local_5e = 8;
  local_58 = 8;
  local_56 = 0xb;
  local_52 = 0xb;
  local_4c = 0xb;
  local_44 = 6;
  local_42 = 6;
  local_3a = 9;
  local_38 = 0xb;
  local_36 = 0xb;
  local_34 = 9;
  local_30 = 0xb;
  local_84 = 0;
  local_7a = 2;
  local_76 = 2;
  local_70 = 2;
  local_5c = 2;
  local_5a = 2;
  local_54 = 2;
  local_4a = 0xc;
  local_46 = 0xc;
  local_40 = 0xc;
  local_3e = 0xf;
  local_3c = 8;
  local_32 = 10;
  local_2e = 10;
  local_2c = 0xc;
  local_2a = 0xc;
  local_28 = 10;
  local_26 = 0xd;
  local_24 = 0xc;
  local_22 = 0xd;
  local_20 = 0xf;
  local_1e = 0xf;
  local_1c = 0xd;
  local_1a = 0xe;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_004d95b0(0xf0);
  iVar5 = 0;
  local_8 = 0;
  if (local_14 != (int *)0x0) {
    local_18 = FUN_004d95b0(0xc4);
    local_8._0_1_ = 1;
    if (local_18 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_0047cc50(0,1,1,1,1,4,1,2,1);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    iVar5 = FUN_0047d530(uVar6);
  }
  local_8 = 0xffffffff;
  param_1[1] = iVar5;
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_0047c180(0x10,0x12,&local_84);
  FUN_0047c900(0,&DAT_00d383a4);
  FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x10));
  FUN_0045c070(*(undefined4 *)(DAT_00d779cc + 0x14));
  if (*(uint *)((int)param_2 + 0x18) < 0x10) {
    iVar5 = (int)param_2 + 4;
  }
  else {
    iVar5 = *(int *)((int)param_2 + 4);
  }
  param_2 = (int *)FUN_00455150(iVar5);
  local_8 = 2;
  iVar5 = FUN_009bbd10(&param_2,0);
  local_8 = 0xffffffff;
  local_14 = param_2;
  if (param_2 != (int *)0x0) {
    uVar2 = *(undefined2 *)((int)param_2 + -2);
    piVar8 = param_2 + -2;
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_14,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if ((**(int **)(iVar5 + 0x24) != 0) &&
     (piVar8 = *(int **)(**(int **)(iVar5 + 0x24) + 8), piVar8 != (int *)0x0)) {
    for (puVar7 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00d6fb84) {
        bVar4 = 1;
        goto LAB_009d6381;
      }
    }
    bVar4 = 0;
LAB_009d6381:
    piVar8 = (int *)(-(uint)bVar4 & (uint)piVar8);
    if (piVar8 != (int *)0x0) {
      *(ushort *)(iVar5 + 0x1c) = *(ushort *)(iVar5 + 0x1c) & 0xfff5 | 4;
      FUN_00506500(0);
      FUN_0045c070(iVar5);
      iVar5 = (**(code **)(*piVar8 + 0x48))();
      param_1[4] = iVar5;
      iVar5 = (**(code **)(*piVar8 + 0x4c))();
      goto LAB_009d63ce;
    }
  }
  iVar5 = 0;
  param_1[4] = 0;
LAB_009d63ce:
  pcVar3 = *(code **)(*param_1 + 0x34);
  param_1[5] = iVar5;
  (*pcVar3)(param_3);
  (**(code **)(*param_1 + 0x14))(param_4);
  FUN_009f46e0(&param_2,param_1[1]);
  if (param_2 != (int *)0x0) {
    LOCK();
    iVar5 = param_2[1] + -1;
    param_2[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*param_2 + 4))();
    }
  }
  FUN_009f43a0(&param_3,param_1[1]);
  if (param_3 != (int *)0x0) {
    LOCK();
    iVar5 = param_3[1] + -1;
    param_3[1] = iVar5;
    UNLOCK();
    if (iVar5 == 0) {
      (**(code **)(*param_3 + 4))();
    }
  }
  LOCK();
  *(int *)(param_1[1] + 4) = *(int *)(param_1[1] + 4) + 1;
  UNLOCK();
  FUN_0045b550(0,1);
  FUN_0047beb0();
  FUN_0045b9f0();
  FUN_009d5e80(_DAT_00c60328);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_009d64c0 @ 009d64c0 (83 bytes) ---

undefined4 __thiscall FUN_009d64c0(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 8) = param_2;
    local_c = *(int *)(param_2 + 0x14) - *(int *)(param_2 + 0xc);
    local_8 = *(int *)(param_2 + 0x18) - *(int *)(param_2 + 0x10);
    FUN_009d60e0(param_2 + 0x38,param_2 + 0x58,&local_c);
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = FUN_009d5cb0();
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
  }
  return 1;
}



// --- FUN_009d6520 @ 009d6520 (51 bytes) ---

void __fastcall FUN_009d6520(undefined4 *param_1)

{
  *param_1 = CNineWnd::vftable;
  if (param_1[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_009c0b40();
  return;
}



// --- FUN_009d6560 @ 009d6560 (76 bytes) ---

undefined4 * __thiscall FUN_009d6560(undefined4 *param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c1bb0e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009c0d00(param_2);
  param_1[0xf] = 0;
  *param_1 = CNineWnd::vftable;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009d65b0 @ 009d65b0 (239 bytes) ---

int * FUN_009d65b0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00c1bb2e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = FUN_00401370(0x9c);
  piVar4 = (int *)0x0;
  local_8 = 0;
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009d7ca0();
  }
  local_8 = 0xffffffff;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x10) + param_3;
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0xc) + param_2;
    *(undefined4 *)(iVar2 + 8) = 0x10001;
    FUN_004095b0(param_4,0,0xffffffff);
    *(undefined4 *)(iVar2 + 4) = 0xffffffff;
    iVar3 = FUN_00401370(0x50);
    local_8 = 1;
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_009d6560(param_1);
    }
    local_8 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x30))(iVar2);
      pcVar1 = *(code **)(*piVar4 + 0x38);
      piVar4[3] = 0;
      (*pcVar1)(1);
      ExceptionList = local_10;
      return piVar4;
    }
  }
  ExceptionList = local_10;
  return (int *)0x0;
}



// --- FUN_009d66a0 @ 009d66a0 (72 bytes) ---

undefined4 * __thiscall FUN_009d66a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CNineWnd::vftable;
  if (param_1[0x11] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x11]);
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_009c0b40();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d66f0 @ 009d66f0 (33 bytes) ---

void FUN_009d66f0(void)

{
  if (DAT_00d77980 != (undefined4 *)0x0) {
    (**(code **)*DAT_00d77980)();
  }
  if (DAT_00d77ab8 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x009d670e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*DAT_00d77ab8)();
    return;
  }
  return;
}



// --- FUN_009d6720 @ 009d6720 (55 bytes) ---

void FUN_009d6720(undefined4 param_1,undefined4 param_2)

{
  if (DAT_00d77980 != (int *)0x0) {
    (**(code **)(*DAT_00d77980 + 0x60))(param_1,param_2);
  }
  if (DAT_00d77ab8 != (int *)0x0) {
    (**(code **)(*DAT_00d77ab8 + 0x60))(param_1,param_2);
  }
  return;
}



// --- FUN_009d6760 @ 009d6760 (250 bytes) ---

int __thiscall FUN_009d6760(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0x48) = 1;
    return param_1 + 0x44;
  case 2:
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)(param_1 + 0xe0) = 0;
    *(undefined1 *)(param_1 + 0xe1) = 0;
    *(undefined1 *)(param_1 + 0xe2) = 0;
    *(undefined1 *)(param_1 + 0xe3) = 0;
    *(undefined1 *)(param_1 + 0xe4) = 0;
    *(undefined1 *)(param_1 + 0xe5) = 0;
    *(undefined1 *)(param_1 + 0xe6) = 1;
    *(undefined4 *)(param_1 + 0x98) = 2;
    return param_1 + 0x94;
  case 3:
    *(undefined4 *)(param_1 + 0xec) = 3;
    return param_1 + 0xe8;
  case 4:
    *(undefined4 *)(param_1 + 0x134) = 4;
    return param_1 + 0x130;
  case 5:
    *(undefined4 *)(param_1 + 0x198) = 5;
    return param_1 + 0x194;
  case 6:
    *(undefined4 *)(param_1 + 0x22c) = 6;
    return param_1 + 0x228;
  case 8:
    *(undefined4 *)(param_1 + 0x1e0) = 8;
    return param_1 + 0x1dc;
  case 9:
    *(undefined4 *)(param_1 + 0x274) = 9;
    return param_1 + 0x270;
  case 10:
    *(undefined4 *)(param_1 + 0x2c0) = 10;
    return param_1 + 700;
  case 0xb:
    *(undefined4 *)(param_1 + 0x30c) = 0xb;
    return param_1 + 0x308;
  case 0xc:
    iVar1 = param_1 + 0x354;
    *(undefined4 *)(param_1 + 0x358) = 0xc;
  }
  return iVar1;
}



// --- FUN_009d6890 @ 009d6890 (853 bytes) ---

undefined4 * __thiscall FUN_009d6890(undefined4 *param_1,undefined4 param_2)

{
  FUN_009c0d00(param_2);
  *param_1 = CToolTipsMgr::vftable;
  param_1[0xf] = param_2;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xf;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x20] = 0xf;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  param_1[0x11] = SDETAIL_TIPS_UI::vftable;
  param_1[0x23] = 0;
  param_1[0x24] = 0xffffff;
  param_1[0x21] = 0xffffffff;
  param_1[0x26] = 0;
  param_1[0x2d] = 0xf;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x34] = 0xf;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x35] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x36) = 0;
  param_1[0x25] = SDETAIL_TIPS_ITEM::vftable;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)((int)param_1 + 0xe1) = 0;
  *(undefined1 *)((int)param_1 + 0xe2) = 0;
  *(undefined1 *)((int)param_1 + 0xe3) = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  *(undefined1 *)((int)param_1 + 0xe6) = 1;
  param_1[0x3b] = 0;
  param_1[0x42] = 0xf;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  param_1[0x49] = 0xf;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  param_1[0x4a] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x4b) = 0;
  param_1[0x3a] = SDETAIL_TIPS_SPELL::vftable;
  param_1[0x4d] = 0;
  param_1[0x54] = 0xf;
  param_1[0x53] = 0;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  param_1[0x5b] = 0xf;
  param_1[0x5a] = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  param_1[0x5c] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x5d) = 0;
  param_1[0x4c] = SDETAIL_TIPS_ENCHANT::vftable;
  param_1[100] = 0xf;
  param_1[99] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  param_1[0x66] = 0;
  param_1[0x6d] = 0xf;
  param_1[0x6c] = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  param_1[0x74] = 0xf;
  param_1[0x73] = 0;
  *(undefined1 *)(param_1 + 0x6f) = 0;
  param_1[0x75] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x76) = 0;
  param_1[0x65] = SDETAIL_TIPS_MISSION::vftable;
  param_1[0x78] = 0;
  param_1[0x7f] = 0xf;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  param_1[0x86] = 0xf;
  param_1[0x85] = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined2 *)(param_1 + 0x88) = 0;
  param_1[0x89] = 0;
  param_1[0x87] = 0xffffffff;
  param_1[0x77] = SDETAIL_TIPS_KUSOCOMBO_TYPE::vftable;
  param_1[0x8b] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0xf;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0xf;
  *(undefined1 *)(param_1 + 0x94) = 0;
  *(undefined2 *)(param_1 + 0x9b) = 0;
  param_1[0x9a] = 0xffffffff;
  param_1[0x8a] = SDETAIL_TIPS_TEAM_MEMBER_TYPE::vftable;
  param_1[0x9d] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0xf;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0xf;
  *(undefined1 *)(param_1 + 0xa6) = 0;
  *(undefined2 *)(param_1 + 0xad) = 0;
  param_1[0xae] = 0;
  param_1[0xac] = 0xffffffff;
  param_1[0x9c] = SDETAIL_TIPS_ABILITY_TYPE::vftable;
  param_1[0xb0] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0xf;
  *(undefined1 *)(param_1 + 0xb2) = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0xf;
  *(undefined1 *)(param_1 + 0xb9) = 0;
  *(undefined2 *)(param_1 + 0xc0) = 0;
  param_1[0xc1] = 0;
  param_1[0xbf] = 0xffffffff;
  param_1[0xaf] = SDETAIL_TIPS_RIDECOMBO_TYPE::vftable;
  param_1[0xc3] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0xf;
  *(undefined1 *)(param_1 + 0xc5) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0xf;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0xd3) = 0;
  param_1[0xd4] = 0;
  param_1[0xd2] = 0xffffffff;
  param_1[0xc2] = SDETAIL_TIPS_FAMILYTREE_TYPE::vftable;
  param_1[0xd6] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0xf;
  *(undefined1 *)(param_1 + 0xd8) = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0xf;
  *(undefined1 *)(param_1 + 0xdf) = 0;
  *(undefined2 *)(param_1 + 0xe6) = 0;
  param_1[0xe7] = 0;
  param_1[0xe5] = 0xffffffff;
  param_1[0xd5] = SDETAIL_TIPS_STARCOMBO_TYPE::vftable;
  return param_1;
}



// --- FUN_009d6bf0 @ 009d6bf0 (307 bytes) ---

void __fastcall FUN_009d6bf0(undefined4 *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bbdf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = CToolTipsMgr::vftable;
  local_8 = 0xb;
  if (DAT_00d77ab8 != (int *)0x0) {
    (**(code **)(*DAT_00d77ab8 + 0x98))(1);
  }
  if (DAT_00d77980 != (int *)0x0) {
    (**(code **)(*DAT_00d77980 + 0x98))(1);
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 0x98))(1);
    param_1[0xf] = 0;
  }
  FUN_0070b800();
  FUN_0070b800();
  FUN_0070b800();
  FUN_0070b800();
  FUN_0070b800();
  FUN_0070b800();
  FUN_0070b800();
  if (0xf < (uint)param_1[100]) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1[0x5f]);
  }
  param_1[100] = 0xf;
  param_1[99] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  FUN_0070b800();
  FUN_0070b800();
  FUN_0070b800();
  param_1[0x11] = SDETAIL_TIPS_UI::vftable;
  FUN_0070b800();
  local_8 = 0xffffffff;
  FUN_009c0b40();
  ExceptionList = local_10;
  return;
}



// --- FUN_009d6d30 @ 009d6d30 (836 bytes) ---

void FUN_009d6d30(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_58 [28];
  undefined1 local_3c [28];
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int *local_8;
  
  local_8 = (int *)0xffffffff;
  puStack_c = &LAB_00c1bc0f;
  local_10 = ExceptionList;
  if (param_1 == (int *)0x0) {
    ExceptionList = &local_10;
    if (DAT_00d77980 != (int *)0x0) {
      param_2 = 0;
      ExceptionList = &local_10;
      (**(code **)(*DAT_00d77980 + 0x9c))(0,&param_2,0,&DAT_00d77abc);
    }
    if (DAT_00d77ab8 != (int *)0x0) {
      FUN_009d7770(0);
      ExceptionList = local_10;
      return;
    }
  }
  else {
    iVar4 = param_1[1];
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x28) == 0) {
        iVar4 = *(int *)(*(int *)(iVar4 + 8) + 4);
      }
      else {
        iVar4 = *(int *)(*(int *)(*(int *)(iVar4 + 0x28) + 8) + 4);
      }
      if (iVar4 != -1) {
        local_18 = 0;
        ExceptionList = &local_10;
        cVar2 = (**(code **)(*param_1 + 0x90))(iVar4,&local_18);
        iVar1 = local_1c;
        local_14 = CONCAT31(local_14._1_3_,*(int *)(local_1c + 0x40) != local_18);
        if (cVar2 == '\0') {
          if (DAT_00d77ab8 == (int *)0x0) {
            param_2 = FUN_00401370(0xa8);
            local_8 = (int *)0x2;
            if (param_2 == 0) {
              piVar3 = (int *)0x0;
            }
            else {
              piVar3 = (int *)FUN_009d76c0();
            }
            local_8 = (int *)0xffffffff;
            FUN_00409840("ToolTips_Mini.xml");
            local_8 = (int *)0x3;
            cVar2 = (**(code **)(*piVar3 + 8))(local_58);
            local_8 = (int *)0xffffffff;
            FUN_006703d0();
            if (cVar2 == '\0') {
LAB_009d700f:
              (**(code **)(*piVar3 + 0x98))(1);
              ExceptionList = local_10;
              return;
            }
          }
          piVar3 = DAT_00d77980;
          if (DAT_00d77980 != (int *)0x0) {
            (**(code **)(*DAT_00d77980 + 0x5c))(0);
            piVar3[0x2d] = 0;
            DAT_00d779d3 = 1;
          }
          FUN_009d7770(param_1);
        }
        else {
          local_1c = FUN_009d6760(local_18);
          if (local_1c != 0) {
            local_14 = CONCAT31(local_14._1_3_,(byte)local_14 | DAT_00d779d3);
            cVar2 = (**(code **)(*param_1 + 0x94))(&local_14,iVar4,local_18,local_1c);
            piVar3 = DAT_00d77980;
            if (cVar2 == '\0') {
              if (DAT_00d77980 != (int *)0x0) {
                FUN_009d5810();
                (**(code **)(*piVar3 + 0x5c))(0);
                piVar3[0x2d] = 0;
              }
              DAT_00d779d3 = 0;
              ExceptionList = local_10;
              return;
            }
            if (DAT_00d77980 == (int *)0x0) {
              local_20 = FUN_00401370(0xbc);
              local_8 = piVar3;
              if (local_20 != 0) {
                piVar3 = (int *)FUN_0099c090();
              }
              local_8 = (int *)0xffffffff;
              if (piVar3 != (int *)0x0) {
                FUN_00409840(&DAT_00c4f132);
                local_8 = (int *)0x1;
                cVar2 = (**(code **)(*piVar3 + 8))(local_3c);
                local_8 = (int *)0xffffffff;
                FUN_006703d0();
                if (cVar2 == '\0') goto LAB_009d700f;
              }
            }
            if (DAT_00d77ab8 != (int *)0x0) {
              (**(code **)(*DAT_00d77ab8 + 0x5c))(0);
            }
            if (((char)param_2 == '\0') && ((byte)local_14 == '\0')) {
              (**(code **)(*piVar3 + 0xa0))(*param_3,param_3[1]);
            }
            else {
              (**(code **)(*piVar3 + 0x9c))(param_1,&local_1c,local_14,param_3);
            }
            *(int *)(iVar1 + 0x40) = local_18;
            (**(code **)(*piVar3 + 0x5c))(1);
            DAT_00d779d3 = 0;
            ExceptionList = local_10;
            return;
          }
          if (DAT_00d77980 != (int *)0x0) {
            (**(code **)(*DAT_00d77980 + 0x5c))(0);
          }
          if (DAT_00d77ab8 != (int *)0x0) {
            (**(code **)(*DAT_00d77ab8 + 0x5c))(0);
            ExceptionList = local_10;
            return;
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_009d7080 @ 009d7080 (11 bytes) ---

void __fastcall FUN_009d7080(undefined4 *param_1)

{
  *param_1 = SDETAIL_TIPS_UI::vftable;
  FUN_0070b800();
  return;
}



// --- FUN_009d7090 @ 009d7090 (36 bytes) ---

undefined4 * __thiscall FUN_009d7090(undefined4 *param_1,byte param_2)

{
  *param_1 = SDETAIL_TIPS_UI::vftable;
  FUN_0070b800();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d70c0 @ 009d70c0 (41 bytes) ---

void __fastcall FUN_009d70c0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x60)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x4c));
  }
  *(undefined4 *)(param_1 + 0x60) = 0xf;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  FUN_0070b800();
  return;
}



// --- FUN_009d7100 @ 009d7100 (62 bytes) ---

int __thiscall FUN_009d7100(int param_1,byte param_2)

{
  if (0xf < *(uint *)(param_1 + 0x60)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x4c));
  }
  *(undefined4 *)(param_1 + 0x60) = 0xf;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  FUN_0070b800();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d7150 @ 009d7150 (30 bytes) ---

undefined4 __thiscall FUN_009d7150(undefined4 param_1,byte param_2)

{
  FUN_009d6bf0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d7180 @ 009d7180 (65 bytes) ---

void __thiscall FUN_009d7180(int param_1,char *param_2,uint *param_3)

{
  uint uVar1;
  char *_Src;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  if (uVar1 < *param_3) {
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      _Src = (char *)(param_1 + 0x20);
    }
    else {
      _Src = *(char **)(param_1 + 0x20);
    }
    _strcpy_s(param_2,*param_3,_Src);
    *param_3 = uVar1;
    return;
  }
  *param_3 = 0;
  return;
}



// --- FUN_009d71d0 @ 009d71d0 (118 bytes) ---

void __thiscall FUN_009d71d0(int param_1,LPCSTR param_2,LPCSTR param_3,int param_4)

{
  int iVar1;
  CHAR local_424 [1024];
  char local_24 [32];
  
  __itoa_s(param_4,local_24,0x20,10);
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    iVar1 = param_1 + 4;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
  }
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    param_1 = param_1 + 0x20;
  }
  else {
    param_1 = *(int *)(param_1 + 0x20);
  }
  wsprintfA(local_424,"%s%s",param_1,iVar1);
  WritePrivateProfileStringA(param_2,param_3,local_24,local_424);
  return;
}



// --- FUN_009d7250 @ 009d7250 (94 bytes) ---

void __thiscall FUN_009d7250(int param_1,LPCSTR param_2,LPCSTR param_3,LPCSTR param_4)

{
  int iVar1;
  CHAR local_404 [1024];
  
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    iVar1 = param_1 + 4;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
  }
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    param_1 = param_1 + 0x20;
  }
  else {
    param_1 = *(int *)(param_1 + 0x20);
  }
  wsprintfA(local_404,"%s%s",param_1,iVar1);
  WritePrivateProfileStringA(param_2,param_3,param_4,local_404);
  return;
}



// --- FUN_009d72b0 @ 009d72b0 (185 bytes) ---

uint __thiscall FUN_009d72b0(int param_1,LPCSTR param_2,LPCSTR param_3,int param_4,uint param_5)

{
  LPCSTR lpString;
  uint uVar1;
  int iVar2;
  CHAR local_404 [1024];
  
  lpString = (LPCSTR)FUN_004013f0(param_5 * 2 + 1);
  uVar1 = 0;
  if (lpString != (LPCSTR)0x0) {
    if (param_5 != 0) {
      do {
        lpString[uVar1 * 2] = (*(byte *)(uVar1 + param_4) & 0xf) + 0x41;
        lpString[uVar1 * 2 + 1] = (*(byte *)(uVar1 + param_4) >> 4) + 0x41;
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_5);
    }
    lpString[uVar1 * 2] = '\0';
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      iVar2 = param_1 + 4;
    }
    else {
      iVar2 = *(int *)(param_1 + 4);
    }
    if (*(uint *)(param_1 + 0x34) < 0x10) {
      param_1 = param_1 + 0x20;
    }
    else {
      param_1 = *(int *)(param_1 + 0x20);
    }
    wsprintfA(local_404,"%s%s",param_1,iVar2);
    uVar1 = WritePrivateProfileStringA(param_2,param_3,lpString,local_404);
    FUN_00401430(lpString);
  }
  return uVar1;
}



// --- FUN_009d7370 @ 009d7370 (98 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_009d7370(int param_1,LPCSTR param_2,LPCSTR param_3,INT param_4)

{
  int iVar1;
  CHAR local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x9d737d;
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    iVar1 = param_1 + 4;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
  }
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    param_1 = param_1 + 0x20;
  }
  else {
    param_1 = *(int *)(param_1 + 0x20);
  }
  wsprintfA(local_1004,"%s%s",param_1,iVar1);
  GetPrivateProfileIntA(param_2,param_3,param_4,local_1004);
  return;
}



// --- FUN_009d73e0 @ 009d73e0 (197 bytes) ---

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_009d73e0(int param_1,LPCSTR param_2,LPCSTR param_3,LPCSTR param_4,char *param_5,uint *param_6)

{
  int iVar1;
  DWORD _MaxCount;
  CHAR local_2004 [4096];
  CHAR local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0x9d73ed;
  if (param_4 == (LPCSTR)0x0) {
    param_4 = "";
  }
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    iVar1 = param_1 + 4;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
  }
  if (*(uint *)(param_1 + 0x34) < 0x10) {
    param_1 = param_1 + 0x20;
  }
  else {
    param_1 = *(int *)(param_1 + 0x20);
  }
  wsprintfA(local_2004,"%s%s",param_1,iVar1);
  _MaxCount = GetPrivateProfileStringA(param_2,param_3,param_4,local_1004,0x1000,local_2004);
  if (_MaxCount < *param_6) {
    *param_6 = _MaxCount;
    _strncpy_s(param_5,0x400,local_1004,_MaxCount);
    param_5[_MaxCount] = '\0';
    return;
  }
  _strncpy_s(param_5,0x400,local_1004,*param_6);
  return;
}



// --- FUN_009d74b0 @ 009d74b0 (179 bytes) ---

undefined4 FUN_009d74b0(undefined4 param_1,undefined4 param_2,int *param_3,uint *param_4)

{
  char *pcVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char local_404 [1024];
  
  piVar2 = param_3;
  if (*param_3 != 0) {
    FUN_00401430(*param_3);
    *piVar2 = 0;
  }
  param_3 = (int *)0x400;
  FUN_009d73e0(param_1,param_2,0,local_404,&param_3);
  uVar3 = (uint)param_3;
  if ((param_3 != (int *)0x0) && (((uint)param_3 & 1) == 0)) {
    *param_4 = (uint)param_3 >> 1;
    iVar4 = FUN_004013f0((uint)param_3 >> 1);
    *piVar2 = iVar4;
    if (iVar4 != 0) {
      uVar5 = 0;
      if (uVar3 != 0) {
        do {
          iVar4 = uVar5 + 1;
          pcVar1 = local_404 + uVar5;
          uVar6 = uVar5 >> 1;
          uVar5 = uVar5 + 2;
          *(char *)(uVar6 + *piVar2) = (local_404[iVar4] + -1) * '\x10' + *pcVar1 + -0x41;
        } while (uVar5 < uVar3);
      }
      return 1;
    }
  }
  return 0;
}



// --- FUN_009d7570 @ 009d7570 (65 bytes) ---

void __fastcall FUN_009d7570(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  if (0xf < *(uint *)(param_1 + 0x18)) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}



// --- FUN_009d75c0 @ 009d75c0 (251 bytes) ---

int __thiscall FUN_009d75c0(int param_1,char *param_2)

{
  char cVar1;
  DWORD DVar2;
  char *pcVar3;
  char local_51c [1028];
  CHAR local_118;
  undefined1 local_117 [259];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00c1bc33;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xf;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  local_8 = 1;
  local_118 = '\0';
  local_14 = param_1;
  _memset(local_117,0,0x103);
  DVar2 = GetModuleFileNameA((HMODULE)0x0,&local_118,0x104);
  if (DVar2 == 0) {
    DVar2 = GetCurrentDirectoryA(0x104,&local_118);
    if (DVar2 == 0) goto LAB_009d768a;
  }
  FUN_004d98f0(&local_118);
  pcVar3 = local_51c;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(local_51c,(int)pcVar3 - (int)(local_51c + 1));
LAB_009d768a:
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004096a0(param_2,(int)pcVar3 - (int)(param_2 + 1));
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_009d76c0 @ 009d76c0 (28 bytes) ---

undefined4 * __fastcall FUN_009d76c0(undefined4 *param_1)

{
  FUN_009bf5e0();
  *param_1 = CTipInfoMini::vftable;
  param_1[0x29] = 0;
  return param_1;
}



// --- FUN_009d76f0 @ 009d76f0 (125 bytes) ---

undefined1 __thiscall FUN_009d76f0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (DAT_00d77ab8 == 0) {
    cVar1 = FUN_009c0090(param_2);
    if (cVar1 != '\0') {
      cVar1 = FUN_006d6e20((undefined4 *)(param_1 + 0xa4),0x65,"..\\TipInfoMini.cpp");
      if (cVar1 == '\0') {
        return 0;
      }
      DAT_00d77ab8 = param_1;
      FUN_009bf470(0,0);
      FUN_009bf470(1,0);
      (**(code **)(**(int **)(param_1 + 0xa4) + 0x48))(&DAT_00c4f132,DAT_00d44290,1);
      return 1;
    }
  }
  return 0;
}



// --- FUN_009d7770 @ 009d7770 (35 bytes) ---

void __thiscall FUN_009d7770(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 ***pppuVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_34 [4];
  undefined4 **appuStack_30 [4];
  int iStack_20;
  uint uStack_1c;
  undefined1 auStack_18 [8];
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00c1bc48;
  pvStack_10 = ExceptionList;
  if ((param_2 != 0) && (param_1[0x29] != 0)) {
    iVar2 = *(int *)(param_2 + 4);
    if (iVar2 == 0) {
      ExceptionList = &pvStack_10;
      FUN_004fe8f0(0,"ERROR : Window without BaseFame! CTipInfoMini::SetDetailTips(...)","UI.log",
                   "..\\TipInfoMini.cpp",0x3d);
      ExceptionList = pvStack_10;
      return;
    }
    uStack_1c = 0xf;
    iStack_20 = 0;
    appuStack_30[0] = (undefined4 **)((uint)appuStack_30[0] & 0xffffff00);
    uStack_8 = 0;
    if (*(int *)(iVar2 + 0x28) == 0) {
      iVar4 = *(int *)(iVar2 + 8);
      iVar2 = iVar4 + 0x1c;
      ExceptionList = &pvStack_10;
    }
    else {
      iVar4 = *(int *)(*(int *)(iVar2 + 0x28) + 8);
      if ((*(uint *)(iVar4 + 8) & 0x10000) == 0) {
        ExceptionList = &pvStack_10;
        iVar2 = ___RTDynamicCast(iVar4,0,&CWndAttribute::RTTI_Type_Descriptor,
                                 &CControlAttribute::RTTI_Type_Descriptor,0);
        iVar2 = iVar2 + 0x6c;
      }
      else {
        iVar2 = iVar4 + 0x1c;
        ExceptionList = &pvStack_10;
      }
    }
    FUN_004095b0(iVar2,0,0xffffffff);
    if (iStack_20 == 0) {
      iVar2 = *param_1;
      uVar5 = 0;
    }
    else {
      cVar1 = FUN_008458f0(auStack_34,*(int *)(param_1[0x29] + 8) + 0x1c);
      if (cVar1 != '\0') {
        pppuVar3 = (undefined4 ***)appuStack_30[0];
        if (uStack_1c < 0x10) {
          pppuVar3 = appuStack_30;
        }
        (**(code **)(*(int *)param_1[0x29] + 0x48))(pppuVar3,DAT_00d44290,1);
        iVar2 = *(int *)param_1[1];
        uVar5 = (**(code **)(*(int *)param_1[0x29] + 0x44))(auStack_18);
        (**(code **)(iVar2 + 0x14))(uVar5);
      }
      (**(code **)(*(int *)param_1[1] + 0x10))(iVar4 + 0xc);
      iVar2 = *param_1;
      uVar5 = 1;
    }
    (**(code **)(iVar2 + 0x5c))(uVar5);
    FUN_006703d0();
    ExceptionList = pvStack_10;
    return;
  }
  ExceptionList = &pvStack_10;
  (**(code **)(*param_1 + 0x5c))(0);
  ExceptionList = pvStack_10;
  return;
}



// --- FUN_009d7793 @ 009d7793 (351 bytes) ---

void __fastcall FUN_009d7793(int *param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int unaff_EBP;
  int iVar4;
  bool in_ZF;
  
  if ((!in_ZF) && (param_1[0x29] != unaff_EBX)) {
    iVar2 = *(int *)(in_EAX + 4);
    if (iVar2 == unaff_EBX) {
      FUN_004fe8f0();
      ExceptionList = *(void **)(unaff_EBP + -0xc);
      return;
    }
    *(undefined4 *)(unaff_EBP + -0x18) = 0xf;
    *(int *)(unaff_EBP + -0x1c) = unaff_EBX;
    *(char *)(unaff_EBP + -0x2c) = (char)unaff_EBX;
    iVar4 = *(int *)(iVar2 + 0x28);
    *(int *)(unaff_EBP + -4) = unaff_EBX;
    if (iVar4 == unaff_EBX) {
      iVar4 = *(int *)(iVar2 + 8);
      iVar2 = iVar4 + 0x1c;
    }
    else {
      iVar4 = *(int *)(iVar4 + 8);
      if ((*(uint *)(iVar4 + 8) & 0x10000) == 0) {
        iVar2 = ___RTDynamicCast(iVar4);
        iVar2 = iVar2 + 0x6c;
      }
      else {
        iVar2 = iVar4 + 0x1c;
      }
    }
    FUN_004095b0(iVar2,unaff_EBX,0xffffffff);
    if (*(int *)(unaff_EBP + -0x1c) == unaff_EBX) {
      iVar2 = *param_1;
    }
    else {
      cVar1 = FUN_008458f0(unaff_EBP + -0x30,*(int *)(param_1[0x29] + 8) + 0x1c);
      if (cVar1 != '\0') {
        iVar2 = *(int *)(unaff_EBP + -0x2c);
        if (*(uint *)(unaff_EBP + -0x18) < 0x10) {
          iVar2 = unaff_EBP + -0x2c;
        }
        (**(code **)(*(int *)param_1[0x29] + 0x48))(iVar2,DAT_00d44290,1);
        iVar2 = *(int *)param_1[1];
        uVar3 = (**(code **)(*(int *)param_1[0x29] + 0x44))(unaff_EBP + -0x14);
        (**(code **)(iVar2 + 0x14))(uVar3);
      }
      (**(code **)(*(int *)param_1[1] + 0x10))(iVar4 + 0xc);
      iVar2 = *param_1;
    }
    (**(code **)(iVar2 + 0x5c))();
    FUN_006703d0();
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return;
  }
  (**(code **)(*param_1 + 0x5c))();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_009d7900 @ 009d7900 (36 bytes) ---

undefined4 * __thiscall FUN_009d7900(undefined4 *param_1,byte param_2)

{
  *param_1 = CTipInfoMini::vftable;
  FUN_009c01e0();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_009d7930 @ 009d7930 (22 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_009d7930(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = _DAT_00c92eb4;
  param_1[2] = _DAT_00c92eb4;
  param_1[3] = uVar1;
  return;
}




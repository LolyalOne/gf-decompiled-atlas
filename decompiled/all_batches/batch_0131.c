// === GrandFantasia.exe FULL DECOMPILE batch_0131.c (funcs 5201..5240 / 52225) ===

// --- FUN_0050fb00 @ 0050fb00 (956 bytes) ---

undefined4 __thiscall
FUN_0050fb00(int *param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef366;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150("CSMBlendShadowTerm");
  local_8 = 0;
  uVar5 = (**(code **)(*param_1 + 0x8c))(&local_14);
  iVar2 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    local_18 = (uint)*(ushort *)(local_14 + -2);
    piVar6 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150("g_CSMShadowTerm");
  local_8 = 1;
  uVar7 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(param_2 + 8),&local_18,4,1);
  uVar4 = local_18;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    param_2 = (uint)*(ushort *)(local_18 - 2);
    piVar6 = (int *)(local_18 - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar5);
  param_2 = FUN_00455150("MajorShadowTerm");
  local_8 = 2;
  FUN_004c1e40(param_3,&param_2,uVar5);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("BlendShadowTerm");
  local_8 = 3;
  FUN_004c1e40(param_4,&param_2,uVar5);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("BlendRatio");
  local_8 = 4;
  FUN_004c1e40(param_5,&param_2,uVar5);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("LightFadeOutRatio");
  local_8 = 5;
  FUN_004c1e40(param_6,&param_2,uVar5);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("ShadowTerm");
  local_8 = 6;
  FUN_004c1e40(uVar7,&param_2,uVar5);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("ShadowColor");
  local_8 = 7;
  uVar5 = FUN_004bbc50(&param_3);
  iVar2 = param_3;
  *param_7 = uVar5;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_0050fec0 @ 0050fec0 (1068 bytes) ---

undefined4 __thiscall
FUN_0050fec0(int *param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef3b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = FUN_00455150("CSMShadowDebug");
  local_8 = 0;
  uVar5 = (**(code **)(*param_1 + 0x8c))(&local_14);
  iVar2 = local_14;
  local_8 = 0xffffffff;
  if (local_14 != 0) {
    local_18 = (uint)*(ushort *)(local_14 + -2);
    piVar6 = (int *)(local_14 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,local_18);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  local_18 = FUN_00455150("g_CSMDebug");
  local_8 = 1;
  uVar7 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(param_2 + 8),&local_18,7,1);
  uVar4 = local_18;
  local_8 = 0xffffffff;
  if (local_18 != 0) {
    param_2 = (uint)*(ushort *)(local_18 - 2);
    piVar6 = (int *)(local_18 - 8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(uVar4,param_2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_004c1c40(uVar5);
  param_2 = FUN_00455150("Debug");
  local_8 = 2;
  FUN_004c1e40(uVar7,&param_2,uVar5);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar3 = *(undefined2 *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("ShadowMapSampler");
  local_8 = 3;
  FUN_004c1e40(param_3,&param_2,uVar5);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("LightTexCoord");
  local_8 = 4;
  FUN_004c1e40(param_4,&param_2,uVar5);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("ShadowColor");
  local_8 = 5;
  FUN_004c1e40(param_5,&param_2,uVar5);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("LightSplitID");
  local_8 = 6;
  FUN_004c1e40(param_6,&param_2,uVar5);
  local_8 = 0xffffffff;
  param_4 = param_2;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar2 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar2 == 2) {
      FUN_00401000();
      FUN_00455030(param_4,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_2 = FUN_00455150("BlendLightSplitID");
  local_8 = 7;
  FUN_004c1e40(param_7,&param_2,uVar5);
  iVar2 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    param_3 = (uint)*(ushort *)(param_2 + -2);
    piVar6 = (int *)(param_2 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_3 = FUN_00455150("ShadowDebugColor");
  local_8 = 8;
  uVar5 = FUN_004bbc50(&param_3);
  iVar2 = param_3;
  *param_8 = uVar5;
  local_8 = 0xffffffff;
  if (param_3 != 0) {
    uVar3 = *(undefined2 *)(param_3 + -2);
    piVar6 = (int *)(param_3 + -8);
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(iVar2,uVar3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005102f0 @ 005102f0 (972 bytes) ---

undefined4 __thiscall
FUN_005102f0(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bef442;
  local_10 = ExceptionList;
  if ((char)param_1[0x122] == '\0') {
    return 0;
  }
  local_14 = 0;
  local_8 = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  FUN_00490710(1,&local_14,&local_18);
  iVar1 = param_2;
  iVar2 = (**(code **)(*param_1 + 0x78))(param_2,&local_14,0,local_18,0);
  if (iVar2 == 0) {
    local_8 = 0xffffffff;
    FUN_00401710();
    ExceptionList = local_10;
    return 0;
  }
  param_2 = FUN_00455150("WaterWorld");
  local_8._0_1_ = 1;
  uVar3 = (**(code **)(*param_1 + 0x8c))(&param_2);
  local_8._0_1_ = 0;
  FUN_00401710();
  local_1c = FUN_00455150("g_NV40");
  local_8._0_1_ = 2;
  uVar4 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_1c,6,1);
  local_8._0_1_ = 0;
  FUN_00401710();
  local_20 = FUN_00455150("g_QAndZnQ");
  local_8._0_1_ = 3;
  uVar5 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_20,5,1);
  local_8._0_1_ = 0;
  FUN_00401710();
  local_24 = FUN_00455150("g_WaterWorldNearPlane");
  local_8._0_1_ = 4;
  uVar6 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_24,4,1);
  local_8._0_1_ = 0;
  FUN_00401710();
  local_28 = FUN_00455150("g_WaterWorldInvertRange");
  local_8._0_1_ = 5;
  uVar7 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_28,4,1);
  local_8._0_1_ = 0;
  FUN_00401710();
  local_2c = FUN_00455150("g_WaterWorldColor");
  local_8._0_1_ = 6;
  uVar8 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_2c,7,1);
  local_8._0_1_ = 0;
  FUN_00401710();
  FUN_004c1c40(uVar3);
  local_30 = FUN_00455150("DepthSample");
  local_8._0_1_ = 7;
  FUN_004c1e40(iVar2,&local_30,uVar3);
  local_8._0_1_ = 0;
  FUN_00401710();
  local_30 = FUN_00455150(&DAT_00c60db8);
  local_8._0_1_ = 8;
  FUN_004c1e40(param_3,&local_30,uVar3);
  local_8._0_1_ = 0;
  FUN_00401710();
  param_3 = FUN_00455150(&DAT_00c606a4);
  local_8._0_1_ = 9;
  FUN_004c1e40(uVar4,&param_3,uVar3);
  local_8._0_1_ = 0;
  FUN_00401710();
  param_3 = FUN_00455150("QAndZnQ");
  local_8._0_1_ = 10;
  FUN_004c1e40(uVar5,&param_3,uVar3);
  local_8._0_1_ = 0;
  FUN_00401710();
  param_3 = FUN_00455150("NearPlane");
  local_8._0_1_ = 0xb;
  FUN_004c1e40(uVar6,&param_3,uVar3);
  local_8._0_1_ = 0;
  FUN_00401710();
  param_3 = FUN_00455150("InvertRange");
  local_8._0_1_ = 0xc;
  FUN_004c1e40(uVar7,&param_3,uVar3);
  local_8._0_1_ = 0;
  FUN_00401710();
  param_3 = FUN_00455150("WaterWorldColor");
  local_8._0_1_ = 0xd;
  FUN_004c1e40(uVar8,&param_3,uVar3);
  local_8._0_1_ = 0;
  FUN_00401710();
  param_3 = FUN_00455150("Color");
  local_8._0_1_ = 0xe;
  uVar3 = FUN_004bbc50(&param_3);
  *param_4 = uVar3;
  local_8._0_1_ = 0;
  FUN_00401710();
  param_3 = FUN_00455150("Alpha");
  local_8._0_1_ = 0xf;
  uVar3 = FUN_004bbc50(&param_3);
  *param_5 = uVar3;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00401710();
  local_8 = 0xffffffff;
  FUN_00401710();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005106c0 @ 005106c0 (801 bytes) ---

void __thiscall FUN_005106c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined *puVar5;
  int **ppiVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint local_14;
  uint local_10;
  int *local_c;
  uint local_8;
  
  piVar1 = *(int **)(*(int *)(param_2 + 0x10) + 0x18);
  uVar9 = 0;
  local_8 = 0;
  if (piVar1 != (int *)0x0) {
    puVar5 = (undefined *)(**(code **)(*piVar1 + 8))();
    uVar9 = ~-(uint)(puVar5 != &DAT_00d72044) & (uint)piVar1;
  }
  local_14 = 0;
  if (*(short *)(param_1 + 0x4a) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x44) + local_14 * 4);
      if ((iVar2 != 0) && (local_10 = 0, *(int *)(iVar2 + 0x1c) != 0)) {
        do {
          if (local_10 < *(ushort *)(iVar2 + 0x2e)) {
            ppiVar6 = (int **)(*(int *)(iVar2 + 0x28) + local_10 * 4);
          }
          else {
            local_8 = local_8 | 1;
            local_c = (int *)0x0;
            ppiVar6 = &local_c;
          }
          piVar1 = *ppiVar6;
          if (((local_8 & 1) != 0) && (local_8 = local_8 & 0xfffffffe, local_c != (int *)0x0)) {
            LOCK();
            iVar4 = local_c[1] + -1;
            local_c[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*local_c + 4))();
            }
          }
          if (((piVar1 != (int *)0x0) && (piVar1[4] != 0xf000000)) &&
             (FUN_005512f0(piVar1,param_2), uVar9 != 0)) {
            FUN_005525c0((short)*(char *)(uVar9 + 0x74));
          }
          local_10 = local_10 + 1;
        } while (local_10 < *(uint *)(iVar2 + 0x1c));
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(ushort *)(param_1 + 0x4a));
  }
  if (uVar9 != 0) {
    if (0xffffffe7 < *(uint *)(uVar9 + 0x1c)) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x70) + 0x410);
      *puVar3 = *(undefined4 *)(uVar9 + 0x78);
      puVar3[1] = *(undefined4 *)(uVar9 + 0x7c);
      puVar3[2] = *(undefined4 *)(uVar9 + 0x80);
      puVar3[3] = *(undefined4 *)(uVar9 + 0x84);
      FUN_005078a0();
      FUN_0056c7b0(param_2);
      return;
    }
    if (((*(uint *)(uVar9 + 0x1c) >> 3 & 1) != 0) && (*(char *)(uVar9 + 0x30) == '\0')) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x70) + 0x3f8);
      *puVar3 = *(undefined4 *)(uVar9 + 0x20);
      puVar3[1] = *(undefined4 *)(uVar9 + 0x24);
      puVar3[2] = *(undefined4 *)(uVar9 + 0x28);
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 0x3f8) + 0xc) =
           *(undefined4 *)(uVar9 + 0x2c);
      FUN_005078a0();
    }
    uVar8 = *(uint *)(uVar9 + 0x1c) >> 9;
    bVar7 = (byte)uVar8 & 7;
    if ((uVar8 & 7) != 0) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x70) + 0x400);
      *puVar3 = *(undefined4 *)(uVar9 + 0x34);
      puVar3[1] = *(undefined4 *)(uVar9 + 0x38);
      puVar3[2] = *(undefined4 *)(uVar9 + 0x3c);
      if (1 < bVar7) {
        puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x70) + 0x404);
        *puVar3 = *(undefined4 *)(uVar9 + 0x40);
        puVar3[1] = *(undefined4 *)(uVar9 + 0x44);
        puVar3[2] = *(undefined4 *)(uVar9 + 0x48);
      }
      if (2 < bVar7) {
        puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x70) + 0x408);
        *puVar3 = *(undefined4 *)(uVar9 + 0x4c);
        puVar3[1] = *(undefined4 *)(uVar9 + 0x50);
        puVar3[2] = *(undefined4 *)(uVar9 + 0x54);
      }
      if (3 < bVar7) {
        puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x70) + 0x40c);
        *puVar3 = *(undefined4 *)(uVar9 + 0x58);
        puVar3[1] = *(undefined4 *)(uVar9 + 0x5c);
        puVar3[2] = *(undefined4 *)(uVar9 + 0x60);
      }
    }
    if ((*(uint *)(uVar9 + 0x1c) >> 0xd & 1) != 0) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x70) + 0x41c);
      *puVar3 = *(undefined4 *)(uVar9 + 0x88);
      puVar3[1] = *(undefined4 *)(uVar9 + 0x8c);
      puVar3[2] = *(undefined4 *)(uVar9 + 0x90);
      puVar3[3] = *(undefined4 *)(uVar9 + 0x94);
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x70) + 0x410);
      *puVar3 = *(undefined4 *)(uVar9 + 0x78);
      puVar3[1] = *(undefined4 *)(uVar9 + 0x7c);
      puVar3[2] = *(undefined4 *)(uVar9 + 0x80);
      puVar3[3] = *(undefined4 *)(uVar9 + 0x84);
    }
    if ((*(uint *)(uVar9 + 0x1c) >> 0xc & 1) != 0) {
      **(undefined4 **)(*(int *)(param_1 + 0x70) + 0x420) = *(undefined4 *)(uVar9 + 0x98);
      **(undefined4 **)(*(int *)(param_1 + 0x70) + 0x424) = *(undefined4 *)(uVar9 + 0x9c);
    }
    if ((*(uint *)(uVar9 + 0x1c) >> 0x15 & 1) != 0) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x70) + 0x410);
      *puVar3 = *(undefined4 *)(uVar9 + 0x78);
      puVar3[1] = *(undefined4 *)(uVar9 + 0x7c);
      puVar3[2] = *(undefined4 *)(uVar9 + 0x80);
      puVar3[3] = *(undefined4 *)(uVar9 + 0x84);
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x70) + 0x41c);
      *puVar3 = *(undefined4 *)(uVar9 + 0x88);
      puVar3[1] = *(undefined4 *)(uVar9 + 0x8c);
      puVar3[2] = *(undefined4 *)(uVar9 + 0x90);
      puVar3[3] = *(undefined4 *)(uVar9 + 0x94);
    }
    **(undefined4 **)(*(int *)(param_1 + 0x70) + 0x4a4) = *(undefined4 *)(uVar9 + 0xac);
    **(undefined4 **)(*(int *)(param_1 + 0x70) + 0x4a8) = *(undefined4 *)(uVar9 + 0xb0);
  }
  FUN_0056c7b0(param_2);
  return;
}



// --- FUN_005109f0 @ 005109f0 (140 bytes) ---

void __fastcall FUN_005109f0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  
  piVar3 = DAT_00d6fcd8;
  if ((int *)DAT_00d6fcd8[5] != (int *)0x0) {
    for (puVar4 = (undefined *)(**(code **)(*(int *)DAT_00d6fcd8[5] + 8))();
        puVar4 != (undefined *)0x0; puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_00d702dc) {
        FUN_0048dbe0(0);
        piVar1 = (int *)piVar3[5];
        if (piVar1 != param_1) {
          if (piVar1 != (int *)0x0) {
            LOCK();
            iVar2 = piVar1[1] + -1;
            piVar1[1] = iVar2;
            UNLOCK();
            if (iVar2 == 0) {
              (**(code **)(*piVar1 + 4))();
            }
          }
          piVar3[5] = (int)param_1;
          if (param_1 != (int *)0x0) {
            LOCK();
            param_1[1] = param_1[1] + 1;
            UNLOCK();
          }
        }
        FUN_0046d000(param_1);
        (**(code **)(*piVar3 + 300))(param_1);
                    /* WARNING: Could not recover jumptable at 0x00510a7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x34))();
        return;
      }
    }
  }
  return;
}



// --- FUN_00510a80 @ 00510a80 (2540 bytes) ---

void __fastcall FUN_00510a80(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef5eb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = FUN_00455150("Light");
  uVar6 = 0;
  local_8 = 0;
  piVar2 = (int *)FUN_004bb4f0(&local_18,0);
  if (piVar2 != (int *)0x0) {
    for (puVar3 = (undefined *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00d70340) {
        bVar1 = 1;
        goto LAB_00510ae9;
      }
    }
    bVar1 = 0;
LAB_00510ae9:
    uVar6 = -(uint)bVar1 & (uint)piVar2;
  }
  local_8 = 0xffffffff;
  local_1c = local_18;
  if (local_18 != 0) {
    local_20 = (uint)*(ushort *)(local_18 + -2);
    piVar2 = (int *)(local_18 + -8);
    LOCK();
    iVar5 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar5 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,local_20);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if ((uVar6 != 0) && (local_20 = FUN_004c3880(0), local_20 != 0)) {
    local_1c = FUN_004d95b0(0x2c);
    local_8 = 1;
    if (local_1c == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_004bb8e0();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 1000) = uVar4;
    local_14 = FUN_00455150(&DAT_00c4f0b0);
    local_8 = 2;
    FUN_004b8140(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_14 = FUN_00455150("PixelShading");
    local_8 = 3;
    FUN_00421270(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_14 = FUN_00455150("(false)");
    local_8 = 4;
    FUN_004c4010(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004bbeb0(*(undefined4 *)(param_1 + 1000));
    local_1c = FUN_004d95b0(0x2c);
    local_8 = 5;
    if (local_1c == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_004bb8e0();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3ec) = uVar4;
    local_14 = FUN_00455150(&DAT_00c4f0b0);
    local_8 = 6;
    FUN_004b8140(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_14 = FUN_00455150("DiffuseToon");
    local_8 = 7;
    FUN_00421270(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_14 = FUN_00455150("(false)");
    local_8 = 8;
    FUN_004c4010(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004bbeb0(*(undefined4 *)(param_1 + 0x3ec));
    local_1c = FUN_004d95b0(0x2c);
    local_8 = 9;
    if (local_1c == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_004bb8e0();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3f0) = uVar4;
    local_14 = FUN_00455150(&DAT_00c4f0b0);
    local_8 = 10;
    FUN_004b8140(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_14 = FUN_00455150("SpecularToon");
    local_8 = 0xb;
    FUN_00421270(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_14 = FUN_00455150("(false)");
    local_8 = 0xc;
    FUN_004c4010(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004bbeb0(*(undefined4 *)(param_1 + 0x3f0));
    local_1c = FUN_004d95b0(0x2c);
    local_8 = 0xd;
    if (local_1c == 0) {
      local_14 = 0;
    }
    else {
      local_14 = FUN_004bb8e0();
    }
    local_8 = 0xffffffff;
    local_1c = FUN_00455150("float");
    local_8 = 0xe;
    FUN_004b8140(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1c = FUN_00455150("BackLightType");
    local_8 = 0xf;
    FUN_00421270(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1c = FUN_00455150(&DAT_00c50fa4);
    local_8 = 0x10;
    FUN_004c4010(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004bbeb0(local_14);
    local_1c = FUN_004d95b0(0x2c);
    local_8 = 0x11;
    if (local_1c == 0) {
      local_14 = 0;
    }
    else {
      local_14 = FUN_004bb8e0();
    }
    local_8 = 0xffffffff;
    local_1c = FUN_00455150("float");
    local_8 = 0x12;
    FUN_004b8140(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1c = FUN_00455150("BackLightThickness");
    local_8 = 0x13;
    FUN_00421270(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1c = FUN_00455150(&DAT_00c50fa4);
    local_8 = 0x14;
    FUN_004c4010(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004bbeb0(local_14);
    local_1c = FUN_004d95b0(0x2c);
    local_8 = 0x15;
    if (local_1c == 0) {
      local_14 = 0;
    }
    else {
      local_14 = FUN_004bb8e0();
    }
    local_8 = 0xffffffff;
    local_1c = FUN_00455150("float");
    local_8 = 0x16;
    FUN_004b8140(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1c = FUN_00455150("BackLightIntensity");
    local_8 = 0x17;
    FUN_00421270(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1c = FUN_00455150(&DAT_00c50fa4);
    local_8 = 0x18;
    FUN_004c4010(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004bbeb0(local_14);
    local_1c = FUN_004d95b0(0x2c);
    local_8 = 0x19;
    if (local_1c == 0) {
      local_14 = 0;
    }
    else {
      local_14 = FUN_004bb8e0();
    }
    local_8 = 0xffffffff;
    local_1c = FUN_00455150("float");
    local_8 = 0x1a;
    FUN_004b8140(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1c = FUN_00455150("CircleThickness");
    local_8 = 0x1b;
    FUN_00421270(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1c = FUN_00455150(&DAT_00c50fa4);
    local_8 = 0x1c;
    FUN_004c4010(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004bbeb0(local_14);
    local_1c = FUN_004d95b0(0x2c);
    local_8 = 0x1d;
    if (local_1c == 0) {
      local_14 = 0;
    }
    else {
      local_14 = FUN_004bb8e0();
    }
    local_8 = 0xffffffff;
    local_1c = FUN_00455150("float");
    local_8 = 0x1e;
    FUN_004b8140(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1c = FUN_00455150("CircleIntensity");
    local_8 = 0x1f;
    FUN_00421270(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1c = FUN_00455150(&DAT_00c50fa4);
    local_8 = 0x20;
    FUN_004c4010(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004bbeb0(local_14);
    FUN_004c33f0(
                "    // Get the world space light vector.\n    float3 LightVector;\n    float DistanceToLight;\n    float DistanceToLightSquared;\n\n    if (LightType == 0)\n        LightVector = -LightDirection;\n    else\n    {\n        LightVector = LightPos - WorldPos;\n        DistanceToLightSquared = dot (LightVector, LightVector);\n        DistanceToLight = length (LightVector);\n        LightVector = normalize (LightVector);\n    }\n\n    // Take N dot L as intensity.\n    float LightNDotL = dot(WorldNrm, LightVector);\n    float LightIntensity = saturate (LightNDotL);\n    float3 ToonTex = LightNDotL;\n\n    float Attenuate = Shadow;\n\n    if (PixelShading && DiffuseToon)\n\t {\n        ToonTex.rgb = tex2D (ToonTexture, LightNDotL).rgb;\n\t }\n\n    if (LightType != 0)\n    {\n        // Attenuate Here\n        Attenuate = LightAttenuation.x + LightAttenuation.y * DistanceToLight + LightAttenuation.z * DistanceToLightSquared;\n        Attenuate = max (1.0, Attenuate);\n        Attenuate = 1.0 / Attenuate;\n        Attenuate *= Shadow;\n\n        if (LightType == 2)\n        {\n            // Get intensity as cosine of light vector and direction.\n            float CosAlpha = dot (-LightVector, LightDirection);\n\n            // Factor in inner and outer cone angles.\n            float AttenDiff = LightSpotAttenuation.x - LightSpotAttenuation.y;\n            CosAlpha = saturate ((CosAlpha - LightSpotAttenuation.y) / AttenDiff);\n\n            // Power to falloff.\n            CosAlpha = pow (CosAlpha, LightSpotAttenuation.z);\n\n            // Multiply the spot attenuation into the overall attenuation.\n            Attenuate *= CosAlpha;\n        }\n    }\n    // Determine the interaction of diffuse color of light and material.\n    // Scale by the attenuated intensity.\n    DiffuseAccumOut = DiffuseAccum;\n\n    if (PixelShading && DiffuseToon)\n    {\n        DiffuseAccumOut.rgb += LightDiffuse.rgb * 0.2;\n        DiffuseAccumOut.rgb += ToonTex.rgb * 0.8;\n        Attenuate /= 5;\n\n        // Circle HighLight\n        if (CircleThickness != 0)\n        {\n            float LightNDot..." /* TRUNCATED STRING LITERAL */
                );
    local_8 = 0x21;
    FUN_004c3c50(&local_1c);
    local_8 = 0xffffffff;
    FUN_004c3490();
    local_1c = FUN_00455150("CompositeFinalRGBAColor");
    local_8 = 0x22;
    piVar2 = (int *)FUN_004bb4f0(&local_1c,0);
    if (piVar2 != (int *)0x0) {
      for (puVar3 = (undefined *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined *)0x0;
          puVar3 = *(undefined **)(puVar3 + 4)) {
        if (puVar3 == &DAT_00d70340) {
          bVar1 = 1;
          goto LAB_00511206;
        }
      }
      bVar1 = 0;
LAB_00511206:
      piVar2 = (int *)(-(uint)bVar1 & (uint)piVar2);
    }
    local_8 = 0xffffffff;
    FUN_00401710();
    if ((piVar2 != (int *)0x0) && (local_20 = FUN_004c3880(0), local_20 != 0)) {
      local_18 = FUN_004d95b0(0x2c);
      local_8 = 0x23;
      if (local_18 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_004bb8e0();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + 0x3f4) = uVar4;
      local_18 = FUN_00455150(&DAT_00c4f0b0);
      local_8 = 0x24;
      FUN_004b8140(&local_18);
      local_8 = 0xffffffff;
      FUN_00401710();
      local_18 = FUN_00455150("NoneAlpha");
      local_8 = 0x25;
      FUN_00421270(&local_18);
      local_8 = 0xffffffff;
      FUN_00401710();
      local_18 = FUN_00455150("(false)");
      local_8 = 0x26;
      FUN_004c4010(&local_18);
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004bbeb0(*(undefined4 *)(param_1 + 0x3f4));
      FUN_004c33f0(
                  "    OutputColor.rgb = FinalColor.rgb;\n    if (NoneAlpha)\n        OutputColor.a = FinalColor.b;\n    else\n        OutputColor.a = saturate (FinalOpacity);\n\n\n"
                  );
      local_8 = 0x27;
      FUN_004c3c50(&local_1c);
      local_8 = 0xffffffff;
      FUN_004c3490();
      local_1c = FUN_00455150("OffsetUVFloat4");
      local_8 = 0x28;
      piVar2 = (int *)FUN_004bb4f0(&local_1c,0);
      if (piVar2 != (int *)0x0) {
        for (puVar3 = (undefined *)(**(code **)(*piVar2 + 8))(); puVar3 != (undefined *)0x0;
            puVar3 = *(undefined **)(puVar3 + 4)) {
          if (puVar3 == &DAT_00d70340) {
            bVar1 = 1;
            goto LAB_00511384;
          }
        }
        bVar1 = 0;
LAB_00511384:
        piVar2 = (int *)(-(uint)bVar1 & (uint)piVar2);
      }
      local_8 = 0xffffffff;
      FUN_00401710();
      if ((piVar2 != (int *)0x0) && (iVar5 = FUN_004c3880(0), iVar5 != 0)) {
        FUN_004c33f0(
                    "    TexCoordOffset.xy = TexCoordOffset.xy * TexCoordIn.z;\n    TexCoordOut = TexCoordIn + float4 (TexCoordOffset.x, TexCoordOffset.y, 0.0, 0.0);\n"
                    );
        local_8 = 0x29;
        FUN_004c3c50(&stack0x00000004);
        local_8 = 0xffffffff;
        FUN_004c3490();
        FUN_004128c0("TransformSkinnedPosition");
        local_8 = 0x2a;
        uVar4 = FUN_004bb4f0(&stack0x00000004,0);
        iVar5 = FUN_004130b0(&DAT_00d70340,uVar4);
        local_8 = 0xffffffff;
        FUN_00401710();
        if (iVar5 != 0) {
          FUN_004128c0("Bones");
          local_8 = 0x2b;
          iVar5 = FUN_004bbbe0(&local_20);
          local_8 = 0xffffffff;
          FUN_00401710();
          if (iVar5 != 0) {
            FUN_004bb8a0(0x38);
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00511470 @ 00511470 (565 bytes) ---

int * __fastcall FUN_00511470(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  char *pcVar5;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef615;
  local_10 = ExceptionList;
  local_18 = (int *)ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(param_1 + 1000) != 0) {
    pcVar5 = "(true)";
    if (*(char *)(param_1 + 0x3c8) == '\0') {
      pcVar5 = "(false)";
    }
    ExceptionList = &local_10;
    local_14 = (int *)FUN_00455150(pcVar5);
    local_8 = 0;
    FUN_004c4010(&local_14);
    piVar4 = local_14;
    local_8 = 0xffffffff;
    local_18 = local_14;
    if (local_14 != (int *)0x0) {
      uVar3 = *(undefined2 *)((int)local_14 + -2);
      local_18 = local_14 + -2;
      LOCK();
      iVar2 = *local_18;
      *local_18 = *local_18 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(piVar4,uVar3);
        local_18 = (int *)&DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  if (*(int *)(param_1 + 0x3ec) != 0) {
    pcVar5 = "(true)";
    if (*(char *)(param_1 + 0x3c9) == '\0') {
      pcVar5 = "(false)";
    }
    local_14 = (int *)FUN_00455150(pcVar5);
    local_8 = 1;
    FUN_004c4010(&local_14);
    piVar4 = local_14;
    local_8 = 0xffffffff;
    local_18 = local_14;
    if (local_14 != (int *)0x0) {
      uVar3 = *(undefined2 *)((int)local_14 + -2);
      local_18 = local_14 + -2;
      LOCK();
      iVar2 = *local_18;
      *local_18 = *local_18 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(piVar4,uVar3);
        local_18 = DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  if (*(int *)(param_1 + 0x3f0) != 0) {
    pcVar5 = "(true)";
    if (*(char *)(param_1 + 0x3ca) == '\0') {
      pcVar5 = "(false)";
    }
    local_14 = (int *)FUN_00455150(pcVar5);
    local_8 = 2;
    FUN_004c4010(&local_14);
    piVar4 = local_14;
    local_8 = 0xffffffff;
    local_18 = local_14;
    if (local_14 != (int *)0x0) {
      uVar3 = *(undefined2 *)((int)local_14 + -2);
      local_18 = local_14 + -2;
      LOCK();
      iVar2 = *local_18;
      *local_18 = *local_18 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(piVar4,uVar3);
        local_18 = (int *)&DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  if (*(int *)(param_1 + 0x3f4) != 0) {
    pcVar5 = "(true)";
    if (*(char *)(param_1 + 0x3db) == '\0') {
      pcVar5 = "(false)";
    }
    local_18 = (int *)FUN_00455150(pcVar5);
    local_8 = 3;
    FUN_004c4010(&local_18);
    piVar4 = local_18;
    local_8 = 0xffffffff;
    if (local_18 != (int *)0x0) {
      uVar3 = *(undefined2 *)((int)local_18 + -2);
      piVar1 = local_18 + -2;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(piVar4,uVar3);
        local_18 = DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return local_18;
}



// --- FUN_005116b0 @ 005116b0 (617 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005116b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef627;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_00470fc0(".\\UI\\");
  piVar1 = (int *)(param_1 + 0x43c);
  if (*(int *)(param_1 + 0x43c) == 0) {
    piVar4 = (int *)FUN_004da1c0(".\\UI\\ToonShader.dds",0,0x8000);
    if ((piVar4 == (int *)0x0) || (cVar3 = (**(code **)(*piVar4 + 4))(), cVar3 == '\0')) {
      iVar6 = FUN_00470ac0(0x100,1,&DAT_00d390f8,1,1);
      if (iVar6 != 0) {
        iVar7 = FUN_0046fec0(0,0,0,0);
        if (iVar7 != 0) {
          uVar9 = 0;
          do {
            if (uVar9 < 0xaf) {
              *(undefined4 *)(iVar7 + uVar9 * 4) = 0xff1f1f1f;
            }
            else if (uVar9 < 200) {
              *(undefined4 *)(iVar7 + uVar9 * 4) = 0xff5f5f5f;
            }
            else {
              *(uint *)(iVar7 + uVar9 * 4) = (-(uint)(uVar9 < 0xe1) & 0xffbfbfc0) - 1;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < 0x100);
        }
        piVar8 = (int *)FUN_0046aa30(iVar6,&DAT_00d384b8,1);
        piVar2 = (int *)*piVar1;
        if (piVar2 != piVar8) {
          if (piVar2 != (int *)0x0) {
            LOCK();
            iVar6 = piVar2[1] + -1;
            piVar2[1] = iVar6;
            UNLOCK();
            if (iVar6 == 0) {
              (**(code **)(*piVar2 + 4))();
            }
          }
          *piVar1 = (int)piVar8;
          if (piVar8 != (int *)0x0) {
            LOCK();
            piVar8[1] = piVar8[1] + 1;
            UNLOCK();
          }
        }
        (**(code **)(*(int *)*piVar1 + 0x54))();
      }
    }
    else {
      local_14 = FUN_00455150("ToonShader.dds");
      local_8 = 0;
      uVar5 = FUN_0046a960(&local_14,&DAT_00d384b8,0,0);
      FUN_0045c950(uVar5);
      local_8 = 0xffffffff;
      FUN_00401710();
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)(1);
    }
  }
  piVar4 = (int *)*piVar1;
  if ((piVar4 != (int *)0x0) && (cVar3 = FUN_0046d9f0("ToonShader.dds"), cVar3 != '\0')) {
    (**(code **)(*piVar4 + 0x54))();
    (**(code **)(*(int *)*piVar1 + 0x50))();
    piVar4 = DAT_00d6fcd8;
    DAT_00d384ae = 0;
    if (DAT_00d6fcd8 != (int *)0x0) {
      (**(code **)(*DAT_00d6fcd8 + 0xcc))(*piVar1);
      (**(code **)(*piVar4 + 0x100))(*piVar1);
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
      _DAT_00d6fa70 = GetCurrentThreadId();
      _DAT_00d6fa74 = _DAT_00d6fa74 + 1;
      for (piVar1 = DAT_00d6fa48; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x3b]) {
        (**(code **)(*piVar1 + 0x58))(0);
        (**(code **)(*piVar1 + 0x54))(1);
      }
      _DAT_00d6fa74 = _DAT_00d6fa74 + -1;
      if (_DAT_00d6fa74 == 0) {
        _DAT_00d6fa70 = 0;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00d6fa58);
    }
  }
  FUN_00470fc0("map\\texture\\");
  ExceptionList = local_10;
  return;
}



// --- FUN_00511940 @ 00511940 (344 bytes) ---

undefined1 FUN_00511940(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  cVar3 = FUN_00499a70(param_1,param_2,param_3);
  if (cVar3 == '\0') {
    return 0;
  }
  if (param_1 != (int *)0x0) {
    puVar4 = (undefined *)(**(code **)(*param_1 + 8))();
    if (puVar4 == &DAT_00d7203c) {
      iVar7 = 1;
      if (*(int *)(param_3 + 0x28) != -1) {
        piVar5 = (int *)(param_3 + 0x28);
        do {
          piVar5 = piVar5 + 6;
          iVar7 = iVar7 + 1;
        } while (*piVar5 != -1);
      }
      param_2 = 0;
      uVar8 = 5;
      do {
        cVar3 = (**(code **)(*(int *)param_1[0x2e] + 0x4c))(uVar8);
        if ((cVar3 == '\0') &&
           ((iVar6 = param_2, param_1[0x2f] == 0 || (cVar3 = FUN_00466e50(uVar8), cVar3 == '\0'))))
        break;
        param_2 = param_2 + 1;
        uVar8 = uVar8 + 1;
        iVar6 = 0;
      } while (uVar8 < 0xd);
      puVar1 = (undefined4 *)(param_3 + iVar7 * 0x18);
      *puVar1 = 1;
      puVar1[1] = 5;
      puVar1[2] = 3;
      FUN_00413100(&DAT_00d70080);
      puVar1[4] = iVar6;
      puVar1[5] = 0;
      puVar1 = (undefined4 *)(param_3 + (iVar7 + 1) * 0x18);
      *puVar1 = 1;
      puVar1[1] = 6;
      puVar1[2] = 3;
      FUN_00413100(&DAT_00d70080);
      puVar2 = (undefined4 *)(param_3 + (iVar7 + 2) * 0x18);
      puVar1[4] = iVar6 + 1;
      puVar1[5] = 0;
      *puVar2 = 1;
      puVar2[1] = 7;
      puVar2[2] = 3;
      FUN_00413100(&DAT_00d70080);
      puVar2[4] = iVar6 + 2;
      puVar2[5] = 0;
      puVar2[10] = 0xffffffff;
    }
  }
  return 1;
}



// --- FUN_00511aa0 @ 00511aa0 (441 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00511aa0(int param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = FUN_00499110(param_2,param_3,param_4,param_5,param_6);
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  if ((*(char *)(param_1 + 0x3c0) == '\0') && ((*(uint *)(param_6 + 4) & 0x20000) != 0)) {
    *(uint *)(param_6 + 4) = *(uint *)(param_6 + 4) & 0xfffdfff7 | 4;
    *(uint *)(param_6 + 8) =
         (uint)(*(char *)(param_1 + 0x3bc) == '\0') * 8 | *(uint *)(param_6 + 8) & 0xfffffff7;
  }
  *(uint *)(param_6 + 0x18) =
       (uint)*(byte *)(param_1 + 0x3c1) << 5 | *(uint *)(param_6 + 0x18) & 0xffffffdf;
  iVar1 = *(int *)(param_4 + 8);
  if (((iVar1 != 0) && ((*(byte *)(iVar1 + 0x1c) & 1) == 0)) &&
     ((*(uint *)(iVar1 + 0x1c) >> 9 & 1) == 0)) {
    *(uint *)(param_6 + 0x18) = *(uint *)(param_6 + 0x18) | 1;
  }
  if ((DAT_00d72038 != '\0') && (param_2 != (int *)0x0)) {
    puVar4 = (undefined *)(**(code **)(*param_2 + 8))();
    if (puVar4 == &DAT_00d7203c) {
      *(uint *)(param_6 + 0x18) = *(uint *)(param_6 + 0x18) | 2;
    }
  }
  if (*(int *)(param_4 + 0x28) != 0) {
    iVar1 = **(int **)(*(int *)(param_4 + 0x28) + 0x24);
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (uint)(*(ushort *)(iVar1 + 4) >> 0xe);
    }
    *(uint *)(param_6 + 0x18) = *(uint *)(param_6 + 0x18) & 0xfffffff3 | uVar5 * 4;
  }
  if ((*(int *)(param_4 + 0x28) != 0) && ((*(byte *)(*(int *)(param_4 + 0x28) + 0x1c) & 0xe) == 2))
  {
    *(uint *)(param_6 + 0x18) = *(uint *)(param_6 + 0x18) | 0x10;
  }
  uVar5 = *(uint *)(param_1 + 0x440);
  if (uVar5 != 0) {
    uVar5 = uVar5 << 6;
    *(uint *)(param_6 + 0x18) = *(uint *)(param_6 + 0x18) & 0xfffffe3f | uVar5;
  }
  if (*(char *)(param_1 + 0x488) != '\0') {
    *(uint *)(param_6 + 0x18) = *(uint *)(param_6 + 0x18) | 0x200;
  }
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  piVar2 = *(int **)(param_4 + 0x18);
  if (piVar2 != (int *)0x0) {
    puVar4 = (undefined *)(**(code **)(*piVar2 + 8))();
    uVar5 = ~-(uint)(puVar4 != &DAT_00d72044) & (uint)piVar2;
    if ((uVar5 != 0) && (*(int *)(uVar5 + 0x1c) != 0)) {
      *(uint *)(param_6 + 0x14) = *(uint *)(param_6 + 0x14) | *(uint *)(uVar5 + 0x1c);
      uVar6 = *(uint *)(param_6 + 0x14) & _DAT_00d3b3a4;
      *(uint *)(param_6 + 0x14) = uVar6;
      if (0xffffffe7 < *(uint *)(uVar5 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x3e4) = *(undefined4 *)(uVar5 + 0x1c);
        return CONCAT31((int3)(uVar5 >> 8),1);
      }
      if (((uVar6 & 8) != 0) &&
         ((*(char *)(uVar5 + 0x30) != '\0' ||
          (((uVar5 = *(uint *)(param_4 + 0x34), uVar5 != 0 &&
            ((*(byte *)(uVar5 + 0x1c) >> 1 & 1) == 0)) || (*(int *)(param_1 + 0x440) != 0)))))) {
        *(uint *)(param_6 + 0x14) = *(uint *)(param_6 + 0x14) & 0xfffffff7;
      }
    }
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}



// --- FUN_00511c60 @ 00511c60 (90 bytes) ---

int FUN_00511c60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                int param_6)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  
  iVar1 = FUN_0048fc80(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 == 0) {
    if ((((*(byte *)(param_1 + 0x14) & 1) != 0) && (param_6 == 1)) && (param_5 != (int *)0x0)) {
      puVar2 = (undefined *)(**(code **)(*param_5 + 8))();
      uVar3 = ~-(uint)(puVar2 != &DAT_00d72018) & (uint)param_5;
      if (uVar3 != 0) {
        *(undefined1 *)(uVar3 + 0x74) = 1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



// --- FUN_00511cc0 @ 00511cc0 (779 bytes) ---

void __thiscall FUN_00511cc0(int *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef661;
  local_10 = ExceptionList;
  if (*(char *)((int)param_1 + 0x3e2) != '\0') {
    ExceptionList = &local_10;
    local_14 = FUN_00455150("ParabolaSlope");
    local_8 = 0;
    uVar6 = (**(code **)(*param_1 + 0x8c))(&local_14);
    iVar2 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      local_18 = (uint)*(ushort *)(local_14 + -2);
      piVar7 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,local_18);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar2 = param_2;
    uVar8 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(param_2 + 8),0x4e,1,1,0);
    param_2 = FUN_00455150("g_ParabolaParameters");
    local_8 = 1;
    uVar9 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar2 + 8),&param_2,6,1);
    uVar4 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      local_18 = (uint)*(ushort *)(param_2 - 2);
      piVar7 = (int *)(param_2 - 8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(uVar4,local_18);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_004c1c40(uVar6);
    local_18 = FUN_00455150("EyePos");
    local_8 = 2;
    FUN_004c1e40(uVar8,&local_18,uVar6);
    uVar4 = local_18;
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      uVar3 = *(undefined2 *)(local_18 - 2);
      piVar7 = (int *)(local_18 - 8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(uVar4,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_18 = FUN_00455150("Parameters");
    local_8 = 3;
    FUN_004c1e40(uVar9,&local_18,uVar6);
    uVar4 = local_18;
    local_8 = 0xffffffff;
    if (local_18 != 0) {
      param_2 = (uint)*(ushort *)(local_18 - 2);
      piVar7 = (int *)(local_18 - 8);
      LOCK();
      iVar2 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(uVar4,param_2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_2 = FUN_00455150("WorldPos");
    puVar5 = param_3;
    local_8 = 4;
    FUN_004c1e40(*param_3,&param_2,uVar6);
    iVar2 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      param_3 = (undefined4 *)(uint)*(ushort *)(param_2 + -2);
      piVar7 = (int *)(param_2 + -8);
      LOCK();
      iVar1 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,param_3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_3 = (undefined4 *)FUN_00455150("ParabolaPos");
    local_8 = 5;
    uVar6 = FUN_004bbc50(&param_3);
    iVar2 = (int)param_3;
    *puVar5 = uVar6;
    local_8 = 0xffffffff;
    if (param_3 != (undefined4 *)0x0) {
      uVar3 = *(undefined2 *)((int)param_3 + -2);
      piVar7 = (int *)((int)param_3 + -8);
      LOCK();
      iVar1 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00511fd0 @ 00511fd0 (834 bytes) ---

void __thiscall FUN_00511fd0(int *param_1,uint param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bef6a3;
  local_10 = ExceptionList;
  if (*(char *)((int)param_1 + 0x3e2) != '\0') {
    ExceptionList = &local_10;
    local_14 = FUN_00455150("ParabolaSlopeOffset");
    local_8 = 0;
    uVar4 = (**(code **)(*param_1 + 0x8c))(&local_14);
    iVar7 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != 0) {
      local_20 = (uint)*(ushort *)(local_14 + -2);
      piVar5 = (int *)(local_14 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,local_20);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    iVar7 = param_2;
    if (param_1[0x110] == 2) {
      local_18 = FUN_00455150("g_CSMEyePos");
      iVar7 = param_2;
      local_8 = 1;
      local_1c = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(param_2 + 8),&local_18,7,1);
      local_8 = 0xffffffff;
      FUN_00401710();
    }
    else {
      local_1c = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(param_2 + 8),0x4e,1,1,0);
    }
    param_2 = FUN_00455150("g_ParabolaParameters");
    local_8 = 2;
    uVar6 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar7 + 8),&param_2,6,1);
    uVar3 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      local_20 = (uint)*(ushort *)(param_2 - 2);
      piVar5 = (int *)(param_2 - 8);
      LOCK();
      iVar7 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(uVar3,local_20);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_004c1c40(uVar4);
    local_20 = FUN_00455150("EyePos");
    local_8 = 3;
    FUN_004c1e40(local_1c,&local_20,uVar4);
    local_8 = 0xffffffff;
    local_1c = local_20;
    if (local_20 != 0) {
      uVar2 = *(undefined2 *)(local_20 - 2);
      piVar5 = (int *)(local_20 - 8);
      LOCK();
      iVar7 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(local_1c,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_20 = FUN_00455150("Parameters");
    local_8 = 4;
    FUN_004c1e40(uVar6,&local_20,uVar4);
    uVar3 = local_20;
    local_8 = 0xffffffff;
    if (local_20 != 0) {
      param_2 = (uint)*(ushort *)(local_20 - 2);
      piVar5 = (int *)(local_20 - 8);
      LOCK();
      iVar7 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(uVar3,param_2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_2 = FUN_00455150("WorldPos");
    local_8 = 5;
    FUN_004c1e40(param_3,&param_2,uVar4);
    local_8 = 0xffffffff;
    param_3 = param_2;
    if (param_2 != 0) {
      uVar2 = *(undefined2 *)(param_2 + -2);
      piVar5 = (int *)(param_2 + -8);
      LOCK();
      iVar7 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar7 == 2) {
        FUN_00401000();
        FUN_00455030(param_3,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_3 = FUN_00455150("ParabolaPosOffset");
    local_8 = 6;
    uVar4 = FUN_004bbc50(&param_3);
    iVar7 = param_3;
    *param_4 = uVar4;
    local_8 = 0xffffffff;
    if (param_3 != 0) {
      uVar2 = *(undefined2 *)(param_3 + -2);
      piVar5 = (int *)(param_3 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar7,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_00512320 @ 00512320 (5417 bytes) ---

undefined4 __thiscall FUN_00512320(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 local_1b4 [4];
  undefined4 local_1b0;
  undefined1 local_1ac [4];
  undefined1 local_1a8 [4];
  undefined1 local_1a4 [4];
  undefined4 local_1a0;
  undefined1 local_19c [4];
  undefined4 local_198;
  undefined1 local_194 [4];
  undefined4 local_190;
  undefined1 local_18c [4];
  undefined1 local_188 [4];
  undefined1 local_184 [4];
  undefined1 local_180 [4];
  undefined1 local_17c [4];
  undefined4 local_178;
  undefined1 local_174 [4];
  undefined4 local_170;
  undefined1 local_16c [4];
  undefined4 local_168;
  undefined1 local_164 [4];
  undefined4 local_160;
  undefined1 local_15c [4];
  undefined1 local_158 [4];
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00befa29;
  local_10 = ExceptionList;
  switch(~param_1[0xf9]) {
  case 3:
  case 4:
  case 0x12:
  case 0x13:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_158,0);
    uVar5 = param_2;
    local_8 = 0;
    local_1a0 = FUN_004bbc50(uVar2);
    local_8 = 0xffffffff;
    FUN_00401710();
    uVar2 = (**(code **)(*param_1 + 0x74))(local_180,0);
    local_8 = 1;
    param_2 = (int *)FUN_004bbbe0(uVar2);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_20 = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
    local_8 = 2;
    FUN_00535e50(&local_20);
    local_8 = 0xffffffff;
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar1 = param_2[1] + -1;
      param_2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    param_2 = (int *)CONCAT13(param_1[0xf9] == -0x14 || param_1[0xf9] == -0x13,param_2._0_3_);
    local_124 = FUN_00455150(&DAT_00c4f132);
    local_8 = 3;
    local_11c = FUN_00455150("TexCoord");
    local_8._0_1_ = 4;
    local_e8 = FUN_00455150("float2");
    local_8._0_1_ = 5;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_1a8,0);
    local_8._0_1_ = 6;
    local_168 = FUN_004bbf20(&local_e8,&local_11c,&local_124,uVar2,1,0,0,0);
    local_8._0_1_ = 5;
    FUN_00401710();
    local_8._0_1_ = 4;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_13c = FUN_00455150(&DAT_00c4f132);
    local_8 = 7;
    local_134 = FUN_00455150("TexCoord");
    local_8._0_1_ = 8;
    local_12c = FUN_00455150("float2");
    local_8._0_1_ = 9;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_188,1);
    local_8._0_1_ = 10;
    local_170 = FUN_004bbf20(&local_12c,&local_134,&local_13c,uVar2,1,0,0,0);
    local_8._0_1_ = 9;
    FUN_00401710();
    local_8._0_1_ = 8;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,7);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_154 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0xb;
    local_14c = FUN_00455150("TexCoord");
    local_8._0_1_ = 0xc;
    local_144 = FUN_00455150("float2");
    local_8._0_1_ = 0xd;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_15c,2);
    local_8._0_1_ = 0xe;
    local_178 = FUN_004bbf20(&local_144,&local_14c,&local_154,uVar2,1,0,0,0);
    local_8._0_1_ = 0xd;
    FUN_00401710();
    local_8._0_1_ = 0xc;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0xb);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_140 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0xf;
    local_50 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x10;
    local_b8 = FUN_00455150("float2");
    local_8._0_1_ = 0x11;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_164,3);
    local_8._0_1_ = 0x12;
    local_30 = (int *)FUN_004bbf20(&local_b8,&local_50,&local_140,uVar2,1,0,0,0);
    local_8._0_1_ = 0x11;
    FUN_00401710();
    local_8._0_1_ = 0x10;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0xf);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_60 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x13;
    local_b4 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x14;
    local_58 = FUN_00455150("float2");
    local_8._0_1_ = 0x15;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_16c,4);
    local_8._0_1_ = 0x16;
    local_40 = FUN_004bbf20(&local_58,&local_b4,&local_60,uVar2,1,0,0,0);
    local_8._0_1_ = 0x15;
    FUN_00401710();
    local_8._0_1_ = 0x14;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x13);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_c4 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x17;
    local_68 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x18;
    local_bc = FUN_00455150("float2");
    local_8._0_1_ = 0x19;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_174,5);
    local_8._0_1_ = 0x1a;
    local_2c = FUN_004bbf20(&local_bc,&local_68,&local_c4,uVar2,1,0,0,0);
    local_8._0_1_ = 0x19;
    FUN_00401710();
    local_8._0_1_ = 0x18;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x17);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_78 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x1b;
    local_cc = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x1c;
    local_70 = FUN_00455150("float2");
    local_8._0_1_ = 0x1d;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_17c,6);
    local_8._0_1_ = 0x1e;
    local_3c = FUN_004bbf20(&local_70,&local_cc,&local_78,uVar2,1,0,0,0);
    local_8._0_1_ = 0x1d;
    FUN_00401710();
    local_8._0_1_ = 0x1c;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x1b);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_dc = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x1f;
    local_80 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x20;
    local_d4 = FUN_00455150("float2");
    local_8._0_1_ = 0x21;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_184,7);
    local_8._0_1_ = 0x22;
    local_24 = (int *)FUN_004bbf20(&local_d4,&local_80,&local_dc,uVar2,1,0,0,0);
    local_8._0_1_ = 0x21;
    FUN_00401710();
    local_8._0_1_ = 0x20;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x1f);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    pcVar3 = "(1.5)";
    if (param_2._3_1_ == '\0') {
      pcVar3 = "(0.5)";
    }
    local_e4 = FUN_00455150(pcVar3);
    local_8 = 0x23;
    local_88 = FUN_00455150("float");
    local_8._0_1_ = 0x24;
    local_28 = FUN_004bc0f0(&local_88,&local_e4);
    local_8 = CONCAT31(local_8._1_3_,0x23);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    pcVar3 = "(4.5)";
    if (param_2._3_1_ == '\0') {
      pcVar3 = "(1.5)";
    }
    local_ec = FUN_00455150(pcVar3);
    local_8 = 0x25;
    local_90 = FUN_00455150("float");
    local_8._0_1_ = 0x26;
    local_38 = FUN_004bc0f0(&local_90,&local_ec);
    local_8 = CONCAT31(local_8._1_3_,0x25);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    pcVar3 = "(7.5)";
    if (param_2._3_1_ == '\0') {
      pcVar3 = "(2.5)";
    }
    local_f4 = FUN_00455150(pcVar3);
    local_8 = 0x27;
    local_98 = FUN_00455150("float");
    local_8._0_1_ = 0x28;
    local_34 = FUN_004bc0f0(&local_98,&local_f4);
    local_8 = CONCAT31(local_8._1_3_,0x27);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    pcVar3 = "(11.5)";
    if (param_2._3_1_ == '\0') {
      pcVar3 = "(3.5)";
    }
    local_fc = FUN_00455150(pcVar3);
    local_8 = 0x29;
    local_a0 = FUN_00455150("float");
    local_8._0_1_ = 0x2a;
    local_44 = FUN_004bc0f0(&local_a0,&local_fc);
    local_8 = CONCAT31(local_8._1_3_,0x29);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    pcVar3 = "(-1.5)";
    if (param_2._3_1_ == '\0') {
      pcVar3 = "(-0.5)";
    }
    local_104 = FUN_00455150(pcVar3);
    local_8 = 0x2b;
    local_a8 = FUN_00455150("float");
    local_8._0_1_ = 0x2c;
    local_198 = FUN_004bc0f0(&local_a8,&local_104);
    local_8 = CONCAT31(local_8._1_3_,0x2b);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    pcVar3 = "(-4.5)";
    if (param_2._3_1_ == '\0') {
      pcVar3 = "(-1.5)";
    }
    local_10c = FUN_00455150(pcVar3);
    local_8 = 0x2d;
    local_b0 = FUN_00455150("float");
    local_8._0_1_ = 0x2e;
    local_1b0 = FUN_004bc0f0(&local_b0,&local_10c);
    local_8 = CONCAT31(local_8._1_3_,0x2d);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    pcVar3 = "(-7.5)";
    if (param_2._3_1_ == '\0') {
      pcVar3 = "(-2.5)";
    }
    local_108 = FUN_00455150(pcVar3);
    local_8 = 0x2f;
    local_114 = FUN_00455150("float");
    local_8._0_1_ = 0x30;
    local_190 = FUN_004bc0f0(&local_114,&local_108);
    local_8 = CONCAT31(local_8._1_3_,0x2f);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    pcVar3 = "(-11.5)";
    if (param_2._3_1_ == '\0') {
      pcVar3 = "(-3.5)";
    }
    local_130 = FUN_00455150(pcVar3);
    local_8 = 0x31;
    local_c0 = FUN_00455150("float");
    local_8._0_1_ = 0x32;
    local_160 = FUN_004bc0f0(&local_c0,&local_130);
    local_8 = CONCAT31(local_8._1_3_,0x31);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_18 = 0;
    local_14 = 0;
    if ((param_1[0xf9] == -4) || (param_1[0xf9] == -0x13)) {
      FUN_00508a70(uVar5,&local_18,&param_2,&param_2,&param_2);
      FUN_00508dd0(uVar5,local_18,&local_18);
      local_110 = FUN_00455150("(1.0, 0.0)");
      local_8 = 0x33;
      local_c8 = FUN_00455150("float2");
      local_8._0_1_ = 0x34;
      param_2 = (int *)FUN_004bc0f0(&local_c8,&local_110);
      local_8 = CONCAT31(local_8._1_3_,0x33);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      (**(code **)(*param_1 + 0x120))(uVar5,local_18,param_2,&local_18);
    }
    if ((param_1[0xf9] == -5) || (param_1[0xf9] == -0x14)) {
      FUN_00508a70(uVar5,&param_2,&local_18,&param_2,&param_2);
      FUN_00508dd0(uVar5,local_18,&local_18);
      local_150 = FUN_00455150("(0.0, 1.0)");
      local_8 = 0x35;
      local_d0 = FUN_00455150("float2");
      local_8._0_1_ = 0x36;
      param_2 = (int *)FUN_004bc0f0(&local_d0,&local_150);
      local_8 = CONCAT31(local_8._1_3_,0x35);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      (**(code **)(*param_1 + 0x120))(uVar5,local_18,param_2,&local_18);
    }
    (**(code **)(*param_1 + 300))(uVar5,local_18,local_160,&local_14);
    uVar2 = local_1a0;
    (**(code **)(*param_1 + 0x11c))(uVar5,local_1a0,local_14,&local_14);
    FUN_004c1d30(local_14,local_168);
    (**(code **)(*param_1 + 300))(uVar5,local_18,local_190,&local_14);
    (**(code **)(*param_1 + 0x11c))(uVar5,uVar2,local_14,&local_14);
    FUN_004c1d30(local_14,local_170);
    (**(code **)(*param_1 + 300))(uVar5,local_18,local_1b0,&local_14);
    (**(code **)(*param_1 + 0x11c))(uVar5,uVar2,local_14,&local_14);
    FUN_004c1d30(local_14,local_178);
    (**(code **)(*param_1 + 300))(uVar5,local_18,local_198,&local_14);
    (**(code **)(*param_1 + 0x11c))(uVar5,uVar2,local_14,&local_14);
    FUN_004c1d30(local_14,local_30);
    (**(code **)(*param_1 + 300))(uVar5,local_18,local_28,&local_14);
    (**(code **)(*param_1 + 0x11c))(uVar5,uVar2,local_14,&local_14);
    FUN_004c1d30(local_14,local_40);
    (**(code **)(*param_1 + 300))(uVar5,local_18,local_38,&local_14);
    (**(code **)(*param_1 + 0x11c))(uVar5,uVar2,local_14,&local_14);
    FUN_004c1d30(local_14,local_2c);
    (**(code **)(*param_1 + 300))(uVar5,local_18,local_34,&local_14);
    (**(code **)(*param_1 + 0x11c))(uVar5,uVar2,local_14,&local_14);
    FUN_004c1d30(local_14,local_3c);
    (**(code **)(*param_1 + 300))(uVar5,local_18,local_44,&local_14);
    (**(code **)(*param_1 + 0x11c))(uVar5,uVar2,local_14,&local_14);
    piVar4 = local_24;
    uVar5 = local_14;
    break;
  case 5:
  case 6:
    ExceptionList = &local_10;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_18c,0);
    uVar5 = param_2;
    local_8 = 0x37;
    local_44 = FUN_004bbc50(uVar2);
    local_8 = 0xffffffff;
    FUN_00401710();
    uVar2 = (**(code **)(*param_1 + 0x74))(local_194,0);
    local_8 = 0x38;
    param_2 = (int *)FUN_004bbbe0(uVar2);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_24 = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
    local_8 = 0x39;
    FUN_00535e50(&local_24);
    local_8 = 0xffffffff;
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar1 = param_2[1] + -1;
      param_2[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    local_e0 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x3a;
    local_118 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x3b;
    local_d8 = FUN_00455150("float2");
    local_8._0_1_ = 0x3c;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_19c,0);
    local_8._0_1_ = 0x3d;
    local_3c = FUN_004bbf20(&local_d8,&local_118,&local_e0,uVar2,1,0,0,0);
    local_8._0_1_ = 0x3c;
    FUN_00401710();
    local_8._0_1_ = 0x3b;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x3a);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_120 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x3e;
    local_48 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x3f;
    local_138 = FUN_00455150("float2");
    local_8._0_1_ = 0x40;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_1a4,1);
    local_8._0_1_ = 0x41;
    local_2c = FUN_004bbf20(&local_138,&local_48,&local_120,uVar2,1,0,0,0);
    local_8._0_1_ = 0x40;
    FUN_00401710();
    local_8._0_1_ = 0x3f;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x3e);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_f8 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x42;
    local_148 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x43;
    local_f0 = FUN_00455150("float2");
    local_8._0_1_ = 0x44;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_1ac,2);
    local_8._0_1_ = 0x45;
    local_40 = FUN_004bbf20(&local_f0,&local_148,&local_f8,uVar2,1,0,0,0);
    local_8._0_1_ = 0x44;
    FUN_00401710();
    local_8._0_1_ = 0x43;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x42);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_4c = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x46;
    local_100 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x47;
    local_128 = FUN_00455150("float2");
    local_8._0_1_ = 0x48;
    uVar2 = (**(code **)(*param_1 + 0x74))(local_1b4,3);
    local_8._0_1_ = 0x49;
    local_30 = (int *)FUN_004bbf20(&local_128,&local_100,&local_4c,uVar2,1,0,0,0);
    local_8._0_1_ = 0x48;
    FUN_00401710();
    local_8._0_1_ = 0x47;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x46);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_5c = FUN_00455150("(0.5)");
    local_8 = 0x4a;
    local_54 = FUN_00455150("float");
    local_8._0_1_ = 0x4b;
    local_38 = FUN_004bc0f0(&local_54,&local_5c);
    local_8 = CONCAT31(local_8._1_3_,0x4a);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_6c = FUN_00455150("(1.5)");
    local_8 = 0x4c;
    local_64 = FUN_00455150("float");
    local_8._0_1_ = 0x4d;
    local_28 = FUN_004bc0f0(&local_64,&local_6c);
    local_8 = CONCAT31(local_8._1_3_,0x4c);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_7c = FUN_00455150("(-0.5)");
    local_8 = 0x4e;
    local_74 = FUN_00455150("float");
    local_8._0_1_ = 0x4f;
    local_34 = FUN_004bc0f0(&local_74,&local_7c);
    local_8 = CONCAT31(local_8._1_3_,0x4e);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_8c = FUN_00455150("(-1.5)");
    local_8 = 0x50;
    local_84 = FUN_00455150("float");
    local_8._0_1_ = 0x51;
    local_24 = (int *)FUN_004bc0f0(&local_84,&local_8c);
    local_8 = CONCAT31(local_8._1_3_,0x50);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_20 = (int *)0x0;
    local_1c = 0;
    if (param_1[0xf9] == -6) {
      FUN_00508a70(uVar5,&local_20,&param_2,&param_2,&param_2);
      FUN_00508dd0(uVar5,local_20,&local_20);
      local_9c = FUN_00455150("(1.0, 0.0)");
      local_8 = 0x52;
      local_94 = FUN_00455150("float2");
      local_8._0_1_ = 0x53;
      param_2 = (int *)FUN_004bc0f0(&local_94,&local_9c);
      local_8 = CONCAT31(local_8._1_3_,0x52);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      (**(code **)(*param_1 + 0x120))(uVar5,local_20,param_2,&local_20);
    }
    if (param_1[0xf9] == -7) {
      FUN_00508a70(uVar5,&param_2,&local_20,&param_2,&param_2);
      FUN_00508dd0(uVar5,local_20,&local_20);
      local_ac = FUN_00455150("(0.0, 1.0)");
      local_8 = 0x54;
      local_a4 = FUN_00455150("float2");
      local_8._0_1_ = 0x55;
      param_2 = (int *)FUN_004bc0f0(&local_a4,&local_ac);
      local_8 = CONCAT31(local_8._1_3_,0x54);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      (**(code **)(*param_1 + 0x120))(uVar5,local_20,param_2,&local_20);
    }
    (**(code **)(*param_1 + 300))(uVar5,local_20,local_24,&local_1c);
    uVar2 = local_44;
    (**(code **)(*param_1 + 0x11c))(uVar5,local_44,local_1c,&local_1c);
    FUN_004c1d30(local_1c,local_3c);
    (**(code **)(*param_1 + 300))(uVar5,local_20,local_34,&local_1c);
    (**(code **)(*param_1 + 0x11c))(uVar5,uVar2,local_1c,&local_1c);
    FUN_004c1d30(local_1c,local_2c);
    (**(code **)(*param_1 + 300))(uVar5,local_20,local_38,&local_1c);
    (**(code **)(*param_1 + 0x11c))(uVar5,uVar2,local_1c,&local_1c);
    FUN_004c1d30(local_1c,local_40);
    (**(code **)(*param_1 + 300))(uVar5,local_20,local_28,&local_1c);
    (**(code **)(*param_1 + 0x11c))(uVar5,uVar2,local_1c,&local_1c);
    piVar4 = local_30;
    uVar5 = local_1c;
    break;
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
  case 0x11:
    goto switchD_0051235e_caseD_7;
  default:
    return 1;
  }
  FUN_004c1d30(uVar5,piVar4);
switchD_0051235e_caseD_7:
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00513870 @ 00513870 (11204 bytes) ---

undefined4 __thiscall
FUN_00513870(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 local_2dc [4];
  undefined1 local_2d8 [4];
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined1 local_2c8 [4];
  undefined1 local_2c4 [4];
  undefined4 local_2c0;
  undefined1 local_2bc [4];
  undefined1 local_2b8 [4];
  undefined1 local_2b4 [4];
  undefined4 local_2b0;
  undefined1 local_2ac [4];
  undefined4 local_2a8;
  undefined1 local_2a4 [4];
  undefined1 local_2a0 [4];
  undefined1 local_29c [4];
  undefined1 local_298 [4];
  undefined1 local_294 [4];
  undefined1 local_290 [4];
  undefined4 local_28c;
  undefined1 local_288 [4];
  undefined1 local_284 [4];
  undefined1 local_280 [4];
  undefined4 local_27c;
  undefined1 local_278 [4];
  undefined1 local_274 [4];
  undefined1 local_270 [4];
  undefined4 local_26c;
  undefined1 local_268 [4];
  undefined1 local_264 [4];
  undefined1 local_260 [4];
  undefined4 local_25c;
  undefined1 local_258 [4];
  undefined4 local_254;
  undefined1 local_250 [4];
  undefined4 local_24c;
  undefined1 local_248 [4];
  undefined4 local_244;
  undefined1 local_240 [4];
  undefined4 local_23c;
  undefined1 local_238 [4];
  undefined1 local_234 [4];
  undefined1 local_230 [4];
  undefined1 local_22c [4];
  undefined1 local_228 [4];
  undefined1 local_224 [4];
  undefined1 local_220 [4];
  undefined1 local_21c [4];
  undefined1 local_218 [4];
  undefined1 local_214 [4];
  undefined1 local_210 [4];
  undefined1 local_20c [4];
  undefined1 local_208 [4];
  undefined1 local_204 [4];
  undefined1 local_200 [4];
  undefined1 local_1fc [4];
  undefined1 local_1f8 [4];
  undefined1 local_1f4 [4];
  undefined1 local_1f0 [4];
  undefined4 local_1ec;
  undefined1 local_1e8 [4];
  undefined4 local_1e4;
  undefined1 local_1e0 [4];
  undefined1 local_1dc [4];
  undefined1 local_1d8 [4];
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined1 local_1cc [4];
  undefined4 local_1c8;
  undefined1 local_1c4 [4];
  undefined4 local_1c0;
  undefined1 local_1bc [4];
  undefined4 local_1b8;
  undefined1 local_1b4 [4];
  undefined4 local_1b0;
  undefined1 local_1ac [4];
  undefined4 local_1a8;
  undefined1 local_1a4 [4];
  undefined4 local_1a0;
  undefined1 local_19c [4];
  undefined1 local_198 [4];
  undefined1 local_194 [4];
  undefined1 local_190 [4];
  undefined1 local_18c [4];
  undefined1 local_188 [4];
  undefined1 local_184 [4];
  undefined1 local_180 [4];
  undefined1 local_17c [4];
  undefined1 local_178 [4];
  undefined1 local_174 [4];
  undefined1 local_170 [4];
  undefined1 local_16c [4];
  undefined1 local_168 [4];
  undefined1 local_164 [4];
  undefined1 local_160 [4];
  undefined1 local_15c [4];
  undefined1 local_158 [4];
  undefined1 local_154 [4];
  undefined1 local_150 [4];
  undefined1 local_14c [4];
  undefined1 local_148 [4];
  undefined1 local_144 [4];
  undefined1 local_140 [4];
  undefined1 local_13c [4];
  undefined1 local_138 [4];
  undefined1 local_134 [4];
  undefined1 local_130 [4];
  undefined1 local_12c [4];
  undefined1 local_128 [4];
  undefined1 local_124 [4];
  undefined1 local_120 [4];
  undefined1 local_11c [4];
  undefined1 local_118 [4];
  undefined1 local_114 [4];
  undefined1 local_110 [4];
  undefined1 local_10c [4];
  undefined1 local_108 [4];
  undefined1 local_104 [4];
  undefined1 local_100 [4];
  undefined1 local_fc [4];
  undefined1 local_f8 [4];
  undefined1 local_f4 [4];
  undefined1 local_f0 [4];
  undefined1 local_ec [4];
  undefined1 local_e8 [4];
  undefined1 local_e4 [4];
  undefined1 local_e0 [4];
  undefined1 local_dc [4];
  undefined1 local_d8 [4];
  undefined1 local_d4 [4];
  undefined1 local_d0 [4];
  undefined1 local_cc [4];
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 local_60;
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf00c2;
  local_10 = ExceptionList;
  uVar5 = 0;
  local_14 = 0;
  switch(~param_1[0xf9] - 1) {
  case 0:
  case 1:
    param_4 = (undefined4 *)0x0;
    ExceptionList = &local_10;
    FUN_004128c0("(-1.0 / 1536.0, -1.0 / 1536.0)");
    local_8 = 0;
    FUN_004128c0("float2");
    local_8._0_1_ = 1;
    local_1c = FUN_004bc0f0(local_274,local_d0);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    (**(code **)(*param_1 + 0x11c))(param_2,param_3,local_1c,&param_3);
    (**(code **)(*param_1 + 0x13c))(param_2,8,0,3,1,param_3,0,0,&param_4,param_5);
    if (param_1[0xf9] == -3) {
      FUN_004128c0("(9.9609381e-1, 3.8909914e-3, 1.5199185e-5)");
      local_8 = 2;
      FUN_004128c0("float3");
      local_8._0_1_ = 3;
      local_1c = FUN_004bc0f0(local_22c,local_278);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_005083d0(param_2,param_4,local_1c,&param_4);
      FUN_00508f50(param_2,param_4,&param_4);
    }
    FUN_00507f20(param_2,param_4,&param_4,&local_14,&local_14);
    FUN_004128c0("g_Parameters");
    local_8 = 4;
    local_1c = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(param_2 + 8),local_280,7,1);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("(-1.0)");
    local_8 = 5;
    FUN_004128c0("float");
    local_8._0_1_ = 6;
    local_30 = FUN_004bc0f0(local_288,local_290);
    local_8 = CONCAT31(local_8._1_3_,5);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    iVar6 = param_2;
    local_18 = 0;
    local_20 = 0;
    (**(code **)(*param_1 + 0x144))(param_2,local_1c,&local_18,&local_20,&local_14,&local_14);
    puVar1 = param_5;
    (**(code **)(*param_1 + 0x120))(iVar6,local_18,local_30,param_5);
    (**(code **)(*param_1 + 0x11c))(iVar6,*puVar1,param_4,puVar1);
    (**(code **)(*param_1 + 0x120))(iVar6,*puVar1,local_20,puVar1);
    goto switchD_005138ac_caseD_b;
  case 2:
  case 3:
  case 0x11:
  case 0x12:
    ExceptionList = &local_10;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_294,0);
    iVar6 = param_2;
    local_8 = 7;
    local_2c0 = FUN_004bbc50(uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_60 = FUN_00455150(&DAT_00c4f132);
    local_8 = 8;
    local_23c = FUN_00455150("TexCoord");
    local_8._0_1_ = 9;
    local_25c = FUN_00455150("float2");
    local_8._0_1_ = 10;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_2c8,1);
    local_8._0_1_ = 0xb;
    local_2a8 = FUN_004bc000(&local_25c,&local_23c,&local_60,uVar5,1,0,0,0);
    local_8._0_1_ = 10;
    FUN_00401710();
    local_8._0_1_ = 9;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,8);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_27c = FUN_00455150(&DAT_00c4f132);
    local_8 = 0xc;
    local_68 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0xd;
    local_1a0 = FUN_00455150("float2");
    local_8._0_1_ = 0xe;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_2b8,2);
    local_8._0_1_ = 0xf;
    local_2d0 = FUN_004bc000(&local_1a0,&local_68,&local_27c,uVar5,1,0,0,0);
    local_8._0_1_ = 0xe;
    FUN_00401710();
    local_8._0_1_ = 0xd;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0xc);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_78 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x10;
    local_1a8 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x11;
    local_70 = FUN_00455150("float2");
    local_8._0_1_ = 0x12;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_298,3);
    local_8._0_1_ = 0x13;
    local_2b0 = FUN_004bc000(&local_70,&local_1a8,&local_78,uVar5,1,0,0,0);
    local_8._0_1_ = 0x12;
    FUN_00401710();
    local_8._0_1_ = 0x11;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x10);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_1b0 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x14;
    local_80 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x15;
    local_244 = FUN_00455150("float2");
    local_8._0_1_ = 0x16;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_29c,4);
    local_8._0_1_ = 0x17;
    local_50 = FUN_004bc000(&local_244,&local_80,&local_1b0,uVar5,1,0,0,0);
    local_8._0_1_ = 0x16;
    FUN_00401710();
    local_8._0_1_ = 0x15;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x14);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_90 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x18;
    local_26c = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x19;
    local_88 = FUN_00455150("float2");
    local_8._0_1_ = 0x1a;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_2a4,5);
    local_8._0_1_ = 0x1b;
    local_4c = FUN_004bc000(&local_88,&local_26c,&local_90,uVar5,1,0,0,0);
    local_8._0_1_ = 0x1a;
    FUN_00401710();
    local_8._0_1_ = 0x19;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x18);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_24c = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x1c;
    local_98 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x1d;
    local_1b8 = FUN_00455150("float2");
    local_8._0_1_ = 0x1e;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_2d8,6);
    local_8._0_1_ = 0x1f;
    local_48 = FUN_004bc000(&local_1b8,&local_98,&local_24c,uVar5,1,0,0,0);
    local_8._0_1_ = 0x1e;
    FUN_00401710();
    local_8._0_1_ = 0x1d;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x1c);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_a8 = FUN_00455150(&DAT_00c4f132);
    local_8 = 0x20;
    local_1c0 = FUN_00455150("TexCoord");
    local_8._0_1_ = 0x21;
    local_a0 = FUN_00455150("float2");
    local_8._0_1_ = 0x22;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_2a0,7);
    local_8._0_1_ = 0x23;
    local_44 = FUN_004bc000(&local_a0,&local_1c0,&local_a8,uVar5,1,0,0,0);
    local_8._0_1_ = 0x22;
    FUN_00401710();
    local_8._0_1_ = 0x21;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x20);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_b0 = FUN_00455150("(1.0 / 30.0)");
    local_8 = 0x24;
    local_28c = FUN_00455150("float");
    local_8._0_1_ = 0x25;
    local_28 = FUN_004bc0f0(&local_28c,&local_b0);
    local_8 = CONCAT31(local_8._1_3_,0x24);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_b8 = FUN_00455150("(1.0 / 15.0)");
    local_8 = 0x26;
    local_1c8 = FUN_00455150("float");
    local_8._0_1_ = 0x27;
    local_1c = FUN_004bc0f0(&local_1c8,&local_b8);
    local_8 = CONCAT31(local_8._1_3_,0x26);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_c0 = FUN_00455150("(1.0 / 7.5)");
    local_8 = 0x28;
    local_254 = FUN_00455150("float");
    local_8._0_1_ = 0x29;
    local_30 = FUN_004bc0f0(&local_254,&local_c0);
    local_8 = CONCAT31(local_8._1_3_,0x28);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_c8 = FUN_00455150("(1.0 / 3.75)");
    local_8 = 0x2a;
    local_1d0 = FUN_00455150("float");
    local_8._0_1_ = 0x2b;
    param_2 = FUN_004bc0f0(&local_1d0,&local_c8);
    local_8 = CONCAT31(local_8._1_3_,0x2a);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    param_5 = (undefined4 *)0x0;
    local_38 = 0;
    local_24 = 0;
    local_2c = 0;
    local_40 = 0;
    local_34 = 0;
    local_20 = 0;
    local_18 = 0;
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_2c0,0,0,&param_5,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_2a8,0,0,&local_38,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_2d0,0,0,&local_24,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_2b0,0,0,&local_2c,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_50,0,0,&local_40,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_4c,0,0,&local_34,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_48,0,0,&local_20,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_44,0,0,&local_18,&local_14);
    iVar2 = local_28;
    (**(code **)(*param_1 + 300))(iVar6,param_5,local_28,&param_5);
    (**(code **)(*param_1 + 300))(iVar6,local_38,local_1c,&local_38);
    (**(code **)(*param_1 + 300))(iVar6,local_24,local_30,&local_24);
    (**(code **)(*param_1 + 300))(iVar6,local_2c,param_2,&local_2c);
    (**(code **)(*param_1 + 300))(iVar6,local_40,param_2,&local_40);
    (**(code **)(*param_1 + 300))(iVar6,local_34,local_30,&local_34);
    (**(code **)(*param_1 + 300))(iVar6,local_20,local_1c,&local_20);
    (**(code **)(*param_1 + 300))(iVar6,local_18,iVar2,&local_18);
    (**(code **)(*param_1 + 0x11c))(iVar6,param_5,local_38,&param_5);
    (**(code **)(*param_1 + 0x11c))(iVar6,param_5,local_24,&param_5);
    (**(code **)(*param_1 + 0x11c))(iVar6,param_5,local_2c,&param_5);
    (**(code **)(*param_1 + 0x11c))(iVar6,param_5,local_40,&param_5);
    (**(code **)(*param_1 + 0x11c))(iVar6,param_5,local_34,&param_5);
    (**(code **)(*param_1 + 0x11c))(iVar6,param_5,local_20,&param_5);
    uVar5 = local_18;
    goto LAB_005148e1;
  case 4:
  case 5:
    ExceptionList = &local_10;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_2ac,0);
    iVar6 = param_2;
    local_8 = 0x2c;
    local_28 = FUN_004bbc50(uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0(&DAT_00c4f132);
    local_8 = 0x2d;
    FUN_004128c0("TexCoord");
    local_8._0_1_ = 0x2e;
    FUN_004128c0("float2");
    local_8._0_1_ = 0x2f;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_2b4,1);
    local_8._0_1_ = 0x30;
    local_44 = FUN_004bc000(local_1d8,local_d8,local_224,uVar5,1,0,0,0);
    local_8._0_1_ = 0x2f;
    FUN_00401710();
    local_8._0_1_ = 0x2e;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x2d);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0(&DAT_00c4f132);
    local_8 = 0x31;
    FUN_004128c0("TexCoord");
    local_8._0_1_ = 0x32;
    FUN_004128c0("float2");
    local_8._0_1_ = 0x33;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_2bc,2);
    local_8._0_1_ = 0x34;
    local_48 = FUN_004bc000(local_e0,local_1e0,local_e8,uVar5,1,0,0,0);
    local_8._0_1_ = 0x33;
    FUN_00401710();
    local_8._0_1_ = 0x32;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x31);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0(&DAT_00c4f132);
    local_8 = 0x35;
    FUN_004128c0("TexCoord");
    local_8._0_1_ = 0x36;
    FUN_004128c0("float2");
    local_8._0_1_ = 0x37;
    uVar5 = (**(code **)(*param_1 + 0x74))(local_2c4,3);
    local_8._0_1_ = 0x38;
    local_4c = FUN_004bc000(local_228,local_f0,local_1e8,uVar5,1,0,0,0);
    local_8._0_1_ = 0x37;
    FUN_00401710();
    local_8._0_1_ = 0x36;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x35);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("(1.0 / 6.0)");
    local_8 = 0x39;
    FUN_004128c0("float");
    local_8._0_1_ = 0x3a;
    local_50 = FUN_004bc0f0(local_f8,local_230);
    local_8 = CONCAT31(local_8._1_3_,0x39);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("(1.0 / 3.0)");
    local_8 = 0x3b;
    FUN_004128c0("float");
    local_8._0_1_ = 0x3c;
    param_2 = FUN_004bc0f0(local_100,local_1f0);
    local_8 = CONCAT31(local_8._1_3_,0x3b);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    param_5 = (undefined4 *)0x0;
    local_18 = 0;
    local_20 = 0;
    local_34 = 0;
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_28,0,0,&param_5,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_44,0,0,&local_18,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_48,0,0,&local_20,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_4c,0,0,&local_34,&local_14);
    uVar5 = local_50;
    (**(code **)(*param_1 + 300))(iVar6,param_5,local_50,&param_5);
    (**(code **)(*param_1 + 300))(iVar6,local_18,param_2,&local_18);
    (**(code **)(*param_1 + 300))(iVar6,local_20,param_2,&local_20);
    (**(code **)(*param_1 + 300))(iVar6,local_34,uVar5,&local_34);
    (**(code **)(*param_1 + 0x11c))(iVar6,param_5,local_18,&param_5);
    (**(code **)(*param_1 + 0x11c))(iVar6,param_5,local_20,&param_5);
    uVar5 = local_34;
LAB_005148e1:
    (**(code **)(*param_1 + 0x11c))(iVar6,param_5,uVar5,param_4);
    goto switchD_005138ac_caseD_b;
  case 6:
    local_24 = 0;
    local_18 = 0;
    ExceptionList = &local_10;
    FUN_004128c0("g_Parameters");
    iVar6 = param_2;
    local_8 = 0x3d;
    param_5 = (undefined4 *)
              (**(code **)(*param_1 + 0x88))(*(undefined4 *)(param_2 + 8),local_108,7,1);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("(0.212656, 0.715158, 0.072186)");
    local_8 = 0x3e;
    FUN_004128c0("float3");
    local_8._0_1_ = 0x3f;
    param_2 = FUN_004bc0f0(local_238,local_110);
    local_8 = CONCAT31(local_8._1_3_,0x3e);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("(1.0)");
    local_8 = 0x40;
    FUN_004128c0("float");
    local_8._0_1_ = 0x41;
    local_28 = FUN_004bc0f0(local_1f8,local_118);
    local_8 = CONCAT31(local_8._1_3_,0x40);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    (**(code **)(*param_1 + 0x144))(iVar6,param_5,&param_5,&local_14,&local_14,&local_14);
    puVar1 = param_4;
    FUN_005083d0(iVar6,*param_4,param_2,&local_24);
    FUN_00508f50(iVar6,local_24,&local_24);
    FUN_00507f20(iVar6,local_24,&local_24,&local_14,&local_14);
    FUN_00509550(iVar6,local_24,param_5,&local_18);
    FUN_00509550(iVar6,local_28,param_5,&param_5);
    FUN_00509250(iVar6,param_5,&param_5);
    (**(code **)(*param_1 + 0x120))(iVar6,local_18,param_5,&local_18);
    (**(code **)(*param_1 + 300))(iVar6,*puVar1,local_18,puVar1);
    goto switchD_005138ac_caseD_b;
  case 7:
    ExceptionList = &local_10;
    FUN_004128c0("(0.212656, 0.715158, 0.072186)");
    local_8 = 0x42;
    FUN_004128c0("float3");
    iVar6 = param_2;
    local_8._0_1_ = 0x43;
    local_44 = FUN_004bc0f0(local_240,local_120);
    local_8 = CONCAT31(local_8._1_3_,0x42);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0(&DAT_00c4abc8);
    local_8 = 0x44;
    local_28 = FUN_004bbc50(local_200);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_2 = 0;
    local_1c = 0;
    FUN_00508a70(iVar6,&param_2,&local_1c,&local_14,&local_14);
    local_30 = 0;
    param_5 = (undefined4 *)0x0;
    (**(code **)(*param_1 + 0x13c))(iVar6,8,0,3,1,param_3,0,0,&local_30,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,9,0,3,1,param_3,0,0,&param_5,&local_14);
    FUN_00507f20(iVar6,param_5,&local_14,&param_5,&local_14);
    local_20 = 0;
    local_34 = 0;
    FUN_004128c0("g_Parameters");
    local_8 = 0x45;
    local_18 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar6 + 8),local_128,7,1);
    local_8 = 0xffffffff;
    FUN_00401710();
    (**(code **)(*param_1 + 0x144))(iVar6,local_18,&local_18,&local_14,&local_20,&local_34);
    FUN_004128c0("BloomPreMaxLuminance");
    local_8 = 0x46;
    uVar5 = (**(code **)(*param_1 + 0x8c))(local_248);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(uVar5);
    FUN_004128c0("Sampler");
    local_8 = 0x47;
    FUN_004c1e40(local_28,local_130,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("TexCoord");
    local_8 = 0x48;
    FUN_004c1e40(param_3,local_208,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Width");
    local_8 = 0x49;
    FUN_004c1e40(param_2,local_138,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Height");
    local_8 = 0x4a;
    FUN_004c1e40(local_1c,local_250,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("BlurColor");
    local_8 = 0x4b;
    FUN_004c1e40(local_30,local_140,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("MaxLuma");
    local_8 = 0x4c;
    FUN_004c1e40(param_5,local_210,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("LumaTable");
    local_8 = 0x4d;
    FUN_004c1e40(local_44,local_148,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Threshold");
    local_8 = 0x4e;
    FUN_004c1e40(local_18,local_258,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Ratio");
    local_8 = 0x4f;
    FUN_004c1e40(local_20,local_150,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Exposure");
    local_8 = 0x50;
    FUN_004c1e40(local_34,local_218,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Output");
    local_8 = 0x51;
    uVar5 = FUN_004bbc50(local_158);
    *param_4 = uVar5;
    break;
  case 8:
    ExceptionList = &local_10;
    FUN_004128c0(&DAT_00c4abc8);
    iVar6 = param_2;
    local_8 = 0x52;
    local_28 = FUN_004bbc50(local_260);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_5 = (undefined4 *)0x0;
    param_2 = 0;
    FUN_00508a70(iVar6,&param_5,&param_2,&local_14,&local_14);
    FUN_0050a460(iVar6,local_28,param_3,param_5,param_2,param_4);
    goto switchD_005138ac_caseD_b;
  case 9:
    ExceptionList = &local_10;
    FUN_004128c0("(1.0 / 32.0)");
    local_8 = 0x53;
    FUN_004128c0("float");
    iVar6 = param_2;
    local_8._0_1_ = 0x54;
    param_2 = FUN_004bc0f0(local_160,local_220);
    local_8 = CONCAT31(local_8._1_3_,0x53);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    param_5 = (undefined4 *)0x0;
    (**(code **)(*param_1 + 0x13c))(iVar6,8,0,3,1,param_3,0,0,&param_5,&local_14);
    (**(code **)(*param_1 + 0x128))(iVar6,param_5,*param_4,param_2,param_4);
    goto switchD_005138ac_caseD_b;
  case 10:
    local_1c = 0;
    param_5 = (undefined4 *)0x0;
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x13c))(param_2,8,0,3,1,param_3,0,0,&local_1c,&local_14);
    (**(code **)(*param_1 + 0x13c))(iVar6,9,0,3,1,param_3,0,0,&param_5,&local_14);
    FUN_00507f20(iVar6,param_5,&local_14,&param_5,&local_14);
    local_30 = 0;
    local_18 = 0;
    FUN_004128c0("g_Parameters");
    local_8 = 0x55;
    param_2 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar6 + 8),local_168,7,1);
    local_8 = 0xffffffff;
    FUN_00401710();
    (**(code **)(*param_1 + 0x144))(iVar6,param_2,&param_2,&local_14,&local_30,&local_18);
    FUN_004128c0("BloomMaxLuminance");
    local_8 = 0x56;
    uVar5 = (**(code **)(*param_1 + 0x8c))(local_268);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(uVar5);
    FUN_004128c0("BaseColor");
    local_8 = 0x57;
    FUN_004c1e40(*param_4,local_170,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("BlurColor");
    local_8 = 0x58;
    FUN_004c1e40(local_1c,local_270,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("MaxLuma");
    local_8 = 0x59;
    FUN_004c1e40(param_5,local_178,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Threshold");
    local_8 = 0x5a;
    FUN_004c1e40(param_2,local_54,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Ratio");
    local_8 = 0x5b;
    FUN_004c1e40(local_30,local_180,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Exposure");
    local_8 = 0x5c;
    FUN_004c1e40(local_18,local_284,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Output");
    local_8 = 0x5d;
    uVar5 = FUN_004bbc50(local_188);
    *param_4 = uVar5;
    break;
  case 0xb:
  case 0x14:
    goto switchD_005138ac_caseD_b;
  case 0xc:
    local_20 = 0;
    local_3c = 0;
    param_5 = (undefined4 *)0x0;
    local_28 = param_1[0xf1];
    local_8 = 0x5e;
    local_18 = 0;
    ExceptionList = &local_10;
    cVar3 = FUN_00490f20(8,local_28);
    iVar6 = param_2;
    if (cVar3 != '\0') {
      FUN_00490710(8,&param_5,&local_18);
      local_3c = (**(code **)(*param_1 + 0x78))(iVar6,&param_5,0,local_18,0);
      FUN_004128c0("(0.0, 0.0, 0.0)");
      local_8._0_1_ = 0x5f;
      FUN_004128c0("float3");
      local_8._0_1_ = 0x60;
      local_20 = FUN_004bc0f0(local_234,local_190);
      local_8._0_1_ = 0x5f;
      FUN_00401710();
      local_8 = CONCAT31(local_8._1_3_,0x5e);
      FUN_00401710();
    }
    cVar3 = FUN_00490f20(9,local_28);
    if (cVar3 != '\0') {
      FUN_00490710(9,&param_5,&local_18);
      local_3c = (**(code **)(*param_1 + 0x78))(iVar6,&param_5,0,local_18,0);
      FUN_004128c0("(9.9609381e-1, 3.8909914e-3, 1.5199185e-5)");
      local_8._0_1_ = 0x61;
      FUN_004128c0("float3");
      local_8._0_1_ = 0x62;
      local_20 = FUN_004bc0f0(local_264,local_198);
      local_8._0_1_ = 0x61;
      FUN_00401710();
      local_8 = CONCAT31(local_8._1_3_,0x5e);
      FUN_00401710();
    }
    FUN_004128c0(&DAT_00c4abc8);
    local_8._0_1_ = 99;
    local_28 = FUN_004bbc50(local_58);
    local_8._0_1_ = 0x5e;
    FUN_00401710();
    FUN_004128c0("g_Parameters");
    local_8._0_1_ = 100;
    param_2 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar6 + 8),local_5c,7,1);
    local_8._0_1_ = 0x5e;
    FUN_00401710();
    local_1c = 0;
    local_30 = 0;
    local_34 = 0;
    local_40 = 0;
    (**(code **)(*param_1 + 0x144))(iVar6,param_2,&local_1c,&local_30,&local_34,&local_40);
    FUN_004128c0(&DAT_00c62308);
    local_8._0_1_ = 0x65;
    uVar5 = (**(code **)(*param_1 + 0x8c))(local_64);
    local_8._0_1_ = 0x5e;
    FUN_00401710();
    FUN_004c1c40(uVar5);
    FUN_004128c0("Sampler");
    local_8._0_1_ = 0x66;
    FUN_004c1e40(local_3c,local_6c,uVar5);
    local_8._0_1_ = 0x5e;
    FUN_00401710();
    FUN_004128c0("TexCoord");
    local_8._0_1_ = 0x67;
    FUN_004c1e40(param_3,local_74,uVar5);
    local_8._0_1_ = 0x5e;
    FUN_00401710();
    FUN_004128c0("ScreenSizeW");
    local_8._0_1_ = 0x68;
    FUN_004c1e40(local_1c,local_7c,uVar5);
    local_8._0_1_ = 0x5e;
    FUN_00401710();
    FUN_004128c0("ScreenSizeH");
    local_8._0_1_ = 0x69;
    FUN_004c1e40(local_30,local_84,uVar5);
    local_8._0_1_ = 0x5e;
    FUN_00401710();
    FUN_004128c0(&DAT_00c606ac);
    local_8._0_1_ = 0x6a;
    FUN_004c1e40(local_34,local_8c,uVar5);
    local_8._0_1_ = 0x5e;
    FUN_00401710();
    FUN_004128c0("InvRange");
    local_8._0_1_ = 0x6b;
    FUN_004c1e40(local_40,local_94,uVar5);
    local_8._0_1_ = 0x5e;
    FUN_00401710();
    FUN_004128c0("RotateTex");
    local_8._0_1_ = 0x6c;
    FUN_004c1e40(local_28,local_9c,uVar5);
    local_8._0_1_ = 0x5e;
    FUN_00401710();
    FUN_004128c0(&DAT_00c606a4);
    local_8._0_1_ = 0x6d;
    FUN_004c1e40(local_20,local_a4,uVar5);
    local_8._0_1_ = 0x5e;
    FUN_00401710();
    FUN_004128c0("Output");
    local_8._0_1_ = 0x6e;
    uVar5 = FUN_004bbc50(local_ac);
    *param_4 = uVar5;
    local_8 = CONCAT31(local_8._1_3_,0x5e);
    FUN_00401710();
    break;
  case 0xd:
    ExceptionList = &local_10;
    FUN_004128c0(&DAT_00c4abc8);
    local_8 = 0x6f;
    param_2 = FUN_004bbc50(local_b4);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0(&DAT_00c622d0);
    local_8 = 0x70;
    uVar5 = (**(code **)(*param_1 + 0x8c))(local_bc);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(uVar5);
    FUN_004128c0("Sampler");
    local_8 = 0x71;
    FUN_004c1e40(param_2,local_c4,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("TexCoord");
    local_8 = 0x72;
    FUN_004c1e40(param_3,local_cc,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Output");
    local_8 = 0x73;
    uVar5 = FUN_004bbc50(local_d4);
    *param_4 = uVar5;
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("OutputAlpha");
    local_8 = 0x74;
    uVar5 = FUN_004bbc50(local_dc);
    *param_5 = uVar5;
    break;
  case 0xe:
    param_5 = (undefined4 *)0x0;
    local_1c = 0;
    local_30 = 0;
    local_18 = 0;
    ExceptionList = &local_10;
    FUN_004128c0(&DAT_00c4abc8);
    iVar6 = param_2;
    local_8 = 0x75;
    local_28 = FUN_004bbc50(local_e4);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("g_Parameters");
    local_8 = 0x76;
    param_2 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar6 + 8),local_ec,7,1);
    local_8 = 0xffffffff;
    FUN_00401710();
    (**(code **)(*param_1 + 0x144))(iVar6,param_2,&param_5,&local_1c,&local_30,&local_18);
    FUN_004128c0("BlurCenter");
    local_8 = 0x77;
    uVar5 = (**(code **)(*param_1 + 0x8c))(local_f4);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(uVar5);
    FUN_004128c0("Sampler");
    local_8 = 0x78;
    FUN_004c1e40(local_28,local_fc,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("TexCoord");
    local_8 = 0x79;
    FUN_004c1e40(param_3,local_104,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("CenterX");
    local_8 = 0x7a;
    FUN_004c1e40(param_5,local_10c,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("CenterY");
    local_8 = 0x7b;
    FUN_004c1e40(local_1c,local_114,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Offset");
    local_8 = 0x7c;
    FUN_004c1e40(local_30,local_11c,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Multiple");
    local_8 = 0x7d;
    FUN_004c1e40(local_18,local_124,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Output");
    local_8 = 0x7e;
    uVar5 = FUN_004bbc50(local_12c);
    *param_4 = uVar5;
    break;
  case 0xf:
    ExceptionList = &local_10;
    FUN_004128c0(&DAT_00c4abc8);
    local_8 = 0x7f;
    local_28 = FUN_004bbc50(local_134);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("g_Proj");
    local_8 = 0x80;
    param_5 = (undefined4 *)FUN_004bbc50(local_13c);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (param_5 == (undefined4 *)0x0) {
      param_5 = (undefined4 *)(**(code **)(*param_1 + 0x7c))(*(undefined4 *)(param_2 + 8),1,4,1,0);
    }
    FUN_004128c0("TESTBLASTER");
    local_8 = 0x81;
    uVar5 = (**(code **)(*param_1 + 0x8c))(local_144);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(uVar5);
    FUN_004128c0("Sampler");
    local_8 = 0x82;
    FUN_004c1e40(local_28,local_14c,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Projection");
    local_8 = 0x83;
    FUN_004c1e40(param_5,local_154,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("TexCoord");
    local_8 = 0x84;
    FUN_004c1e40(param_3,local_15c,uVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("Output");
    local_8 = 0x85;
    uVar5 = FUN_004bbc50(local_164);
    *param_4 = uVar5;
    break;
  case 0x10:
    local_1c = 0;
    ExceptionList = &local_10;
    (**(code **)(*param_1 + 0x13c))(param_2,1,0,3,1,param_3,0,0,&local_1c,&local_14);
    param_2 = 0;
    local_8 = 0x86;
    param_5 = (undefined4 *)0x0;
    cVar3 = FUN_00490710(8,&param_2,&param_5);
    if (cVar3 != '\0') {
      uVar5 = (**(code **)(*param_1 + 0x78))(iVar6,&param_2,2,param_5,0);
      FUN_004128c0("ColorMapping");
      local_8._0_1_ = 0x87;
      uVar4 = (**(code **)(*param_1 + 0x8c))(local_16c);
      local_8._0_1_ = 0x86;
      FUN_00401710();
      FUN_004c1c40(uVar4);
      FUN_004128c0("Color");
      local_8._0_1_ = 0x88;
      FUN_004c1e40(local_1c,local_174,uVar4);
      local_8._0_1_ = 0x86;
      FUN_00401710();
      FUN_004128c0("Mapper");
      local_8._0_1_ = 0x89;
      FUN_004c1e40(uVar5,local_17c,uVar4);
      local_8._0_1_ = 0x86;
      FUN_00401710();
      FUN_004128c0("Output");
      local_8._0_1_ = 0x8a;
      uVar5 = FUN_004bbc50(local_184);
      *param_4 = uVar5;
      local_8 = CONCAT31(local_8._1_3_,0x86);
      FUN_00401710();
    }
    break;
  case 0x13:
    local_2c = 0;
    ExceptionList = &local_10;
    FUN_004128c0("(-1.0 / 1536.0, -1.0 / 1536.0)");
    local_8 = 0x8b;
    FUN_004128c0("float2");
    iVar6 = param_2;
    local_8._0_1_ = 0x8c;
    local_20 = FUN_004bc0f0(local_18c,local_194);
    local_8 = CONCAT31(local_8._1_3_,0x8b);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("(0.0)");
    local_8 = 0x8d;
    FUN_004128c0("float");
    local_8._0_1_ = 0x8e;
    local_44 = FUN_004bc0f0(local_19c,local_1a4);
    local_8 = CONCAT31(local_8._1_3_,0x8d);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("(-1.0)");
    local_8 = 0x8f;
    FUN_004128c0("float");
    local_8._0_1_ = 0x90;
    local_48 = FUN_004bc0f0(local_1ac,local_1b4);
    local_8 = CONCAT31(local_8._1_3_,0x8f);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004128c0("g_Parameters");
    local_8 = 0x91;
    local_28 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar6 + 8),local_1bc,7,1);
    local_8 = 0xffffffff;
    FUN_00401710();
    (**(code **)(*param_1 + 0x11c))(iVar6,param_3,local_20,&local_20);
    (**(code **)(*param_1 + 0x13c))(iVar6,8,0,3,1,local_20,0,0,&local_2c,param_5);
    if (param_1[0xf9] == -3) {
      FUN_004128c0("(9.9609381e-1, 3.8909914e-3, 1.5199185e-5)");
      local_8 = 0x92;
      FUN_004128c0("float3");
      local_8._0_1_ = 0x93;
      param_2 = FUN_004bc0f0(local_1c4,local_1cc);
      local_8 = CONCAT31(local_8._1_3_,0x92);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_005083d0(iVar6,local_2c,param_2,&local_2c);
      FUN_00508f50(iVar6,local_2c,&local_2c);
    }
    FUN_00507f20(iVar6,local_2c,&local_2c,&local_14,&local_14);
    local_1c = 0;
    local_30 = 0;
    local_24 = 0;
    (**(code **)(*param_1 + 0x144))(iVar6,local_28,&local_1c,&local_30,&local_24,&local_14);
    FUN_00509550(iVar6,local_2c,local_1c,&local_2c);
    FUN_00509250(iVar6,local_2c,&local_2c);
    (**(code **)(*param_1 + 0x120))(iVar6,local_30,local_2c,&local_2c);
    (**(code **)(*param_1 + 0x120))(iVar6,local_24,local_2c,&local_24);
    FUN_00508170(iVar6,local_24,local_44,local_44,&local_24);
    FUN_005090d0(iVar6,local_24,&local_24);
    local_38 = 0;
    local_34 = 0;
    local_18 = 0;
    param_5 = (undefined4 *)0x0;
    param_2 = 0;
    (**(code **)(*param_1 + 300))(iVar6,local_24,local_48,&local_38);
    (**(code **)(*param_1 + 0x11c))(iVar6,param_3,local_38,&local_38);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_38,0,0,&local_34,&local_14);
    (**(code **)(*param_1 + 0x11c))(iVar6,param_3,local_24,&local_38);
    (**(code **)(*param_1 + 0x13c))(iVar6,1,0,3,1,local_38,0,0,&local_18,&local_14);
    FUN_00507f20(iVar6,local_34,&local_14,&param_5,&param_2);
    FUN_00507f20(iVar6,local_18,&local_18,&local_14,&local_14);
    FUN_00508170(iVar6,local_18,param_5,param_2,param_4);
    goto switchD_005138ac_caseD_b;
  case 0x15:
  case 0x16:
    local_3c = 0;
    local_8 = 0x94;
    local_1d4 = 0;
    ExceptionList = &local_10;
    cVar3 = FUN_00490710(1,&local_3c,&local_1d4);
    iVar6 = param_2;
    if (cVar3 != '\0') {
      param_5 = (undefined4 *)(**(code **)(*param_1 + 0x78))(param_2,&local_3c,0,local_1d4,0);
      FUN_004128c0("g_ScreenSize");
      local_8._0_1_ = 0x95;
      param_2 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar6 + 8),local_1dc,7,1);
      local_8._0_1_ = 0x94;
      FUN_00401710();
      local_2d4 = 0;
      local_2cc = 0;
      local_1ec = 0;
      local_1e4 = 0;
      (**(code **)(*param_1 + 0x144))(iVar6,param_2,&local_2d4,&local_2cc,&local_1ec,&local_1e4);
      FUN_00508170(iVar6,local_1e4,local_1ec,local_1e4,&param_2);
      FUN_005090d0(iVar6,param_2,&param_2);
      if ((param_1[0xf9] != -0x17) && (param_1[0xf9] == -0x18)) {
        uVar5 = 1;
      }
      uVar5 = FUN_00535f80(local_2dc,uVar5);
      local_8._0_1_ = 0x96;
      uVar5 = (**(code **)(*param_1 + 0x8c))(uVar5);
      local_8._0_1_ = 0x94;
      FUN_00401710();
      FUN_004c1c40(uVar5);
      FUN_004128c0(&DAT_00c6226c);
      local_8._0_1_ = 0x97;
      FUN_004c1e40(param_3,local_1f4,uVar5);
      local_8._0_1_ = 0x94;
      FUN_00401710();
      FUN_004128c0(&DAT_00c62268);
      puVar1 = param_5;
      local_8._0_1_ = 0x98;
      FUN_004c1e40(param_5,local_1fc,uVar5);
      local_8._0_1_ = 0x94;
      FUN_00401710();
      FUN_004128c0("fxaaConsole360TexExpBiasNegOne");
      local_8._0_1_ = 0x99;
      FUN_004c1e40(puVar1,local_204,uVar5);
      local_8._0_1_ = 0x94;
      FUN_00401710();
      FUN_004128c0("fxaaConsole360TexExpBiasNegTwo");
      local_8._0_1_ = 0x9a;
      FUN_004c1e40(puVar1,local_20c,uVar5);
      local_8._0_1_ = 0x94;
      FUN_00401710();
      FUN_004128c0("fxaaQualityRcpFrame");
      local_8._0_1_ = 0x9b;
      FUN_004c1e40(param_2,local_214,uVar5);
      local_8._0_1_ = 0x94;
      FUN_00401710();
      FUN_004128c0("Output");
      local_8._0_1_ = 0x9c;
      uVar5 = FUN_004bbc50(local_21c);
      *param_4 = uVar5;
      local_8 = CONCAT31(local_8._1_3_,0x94);
      FUN_00401710();
    }
    break;
  default:
    goto switchD_005138ac_default;
  }
  local_8 = 0xffffffff;
  FUN_00401710();
switchD_005138ac_caseD_b:
switchD_005138ac_default:
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00516490 @ 00516490 (637 bytes) ---

undefined4 __thiscall FUN_00516490(int *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_24;
  int local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf00ec;
  local_10 = ExceptionList;
  if (*(char *)((int)param_1 + 0x3e2) != '\0') {
    ExceptionList = &local_10;
    local_1c = FUN_00455150("g_CSMInvertEyeView");
    uVar4 = param_2;
    local_8 = 0;
    local_20 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(param_2 + 8),&local_1c,9,1);
    uVar5 = local_1c;
    local_8 = 0xffffffff;
    if (local_1c != 0) {
      param_2 = (uint)*(ushort *)(local_1c - 2);
      piVar6 = (int *)(local_1c - 8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(uVar5,param_2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_2 = FUN_00455150("g_CSMEyeView");
    local_8 = 1;
    uVar7 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(uVar4 + 8),&param_2,9,1);
    iVar1 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      local_24 = (uint)*(ushort *)(param_2 + -2);
      piVar6 = (int *)(param_2 + -8);
      LOCK();
      iVar2 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar1,local_24);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = 0;
    FUN_005098c0(uVar4,*param_3,local_20,&local_14);
    local_18 = 0;
    FUN_00511fd0(uVar4,local_14,&local_18);
    local_24 = FUN_00455150("(0.0, 0.0, -1.0, 0.0)");
    local_8 = 2;
    local_20 = FUN_00455150("float4");
    local_8._0_1_ = 3;
    uVar8 = FUN_004bc0f0(&local_20,&local_24);
    iVar1 = local_20;
    local_8 = CONCAT31(local_8._1_3_,2);
    if (local_20 != 0) {
      local_1c = (uint)*(ushort *)(local_20 + -2);
      piVar6 = (int *)(local_20 + -8);
      LOCK();
      iVar2 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(iVar1,local_1c);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    local_1c = local_24;
    if (local_24 != 0) {
      uVar3 = *(undefined2 *)(local_24 - 2);
      piVar6 = (int *)(local_24 - 8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_1c,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    (**(code **)(*param_1 + 0x120))(uVar4,local_18,uVar8,&local_18);
    (**(code **)(*param_1 + 0x11c))(uVar4,local_14,local_18,&local_14);
    FUN_005098c0(uVar4,local_14,uVar7,param_3);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00516710 @ 00516710 (4549 bytes) ---

undefined8 __thiscall
FUN_00516710(int *param_1,char *param_2,undefined4 param_3,int param_4,int *param_5,uint param_6,
            uint param_7,int param_8,int param_9,int *param_10,int *param_11,int *param_12,
            int *param_13,uint param_14)

{
  undefined2 uVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 local_40 [32];
  uint local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf020e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = FUN_00455150("Light");
  local_8 = 0;
  uVar4 = (**(code **)(*param_1 + 0x8c))(&local_18);
  iVar9 = local_18;
  local_8 = 0xffffffff;
  local_14 = uVar4;
  if (local_18 != 0) {
    local_1c = (uint)*(ushort *)(local_18 + -2);
    piVar5 = (int *)(local_18 + -8);
    LOCK();
    iVar8 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(iVar9,local_1c);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  puVar2 = (uint *)param_2;
  FUN_004c1c40(uVar4);
  param_2 = (char *)FUN_00455150("WorldPos");
  local_1c = *puVar2;
  local_8 = 1;
  uVar4 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_6,uVar4);
  local_8 = 0xffffffff;
  local_1c = (uint)param_2;
  if (param_2 != (char *)0x0) {
    param_6 = (uint)*(ushort *)((int)param_2 + -2);
    piVar5 = (int *)((int)param_2 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,param_6);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_2 = (char *)FUN_00455150("WorldNrm");
  param_6 = *puVar2;
  local_8 = 2;
  uVar4 = FUN_004bbbe0(&param_2);
  FUN_004c1d30(param_7,uVar4);
  local_8 = 0xffffffff;
  param_7 = (uint)param_2;
  if (param_2 != (char *)0x0) {
    param_6 = (uint)*(ushort *)((int)param_2 + -2);
    piVar5 = (int *)((int)param_2 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_6);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  if (*param_10 != 0) {
    param_2 = (char *)FUN_00455150("AmbientAccum");
    param_6 = *puVar2;
    local_8 = 3;
    uVar4 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(*param_10,uVar4);
    local_8 = 0xffffffff;
    param_7 = (uint)param_2;
    if (param_2 != (char *)0x0) {
      param_6 = (uint)*(ushort *)((int)param_2 + -2);
      piVar5 = (int *)((int)param_2 + -8);
      LOCK();
      iVar9 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar9 == 2) {
        FUN_00401000();
        FUN_00455030(param_7,param_6);
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  if (*param_11 != 0) {
    param_2 = (char *)FUN_00455150("DiffuseAccum");
    param_6 = *puVar2;
    local_8 = 4;
    uVar4 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(*param_11,uVar4);
    local_8 = 0xffffffff;
    param_7 = (uint)param_2;
    if (param_2 != (char *)0x0) {
      param_6 = (uint)*(ushort *)((int)param_2 + -2);
      piVar5 = (int *)((int)param_2 + -8);
      LOCK();
      iVar9 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar9 == 2) {
        FUN_00401000();
        FUN_00455030(param_7,param_6);
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  if ((*param_12 != 0) && ((char)param_13 != '\0')) {
    param_2 = (char *)FUN_00455150("SpecularAccum");
    param_6 = *puVar2;
    local_8 = 5;
    uVar4 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(*param_12,uVar4);
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  param_7 = FUN_00455150("SpecularEnable");
  local_8 = 6;
  pcVar6 = "(true)";
  if ((char)param_13 == '\0') {
    pcVar6 = "(false)";
  }
  param_6 = FUN_00455150(pcVar6);
  local_8._0_1_ = 7;
  param_2 = (char *)FUN_00455150(&DAT_00c4f0b0);
  local_20 = *puVar2;
  local_1c = puVar2[1];
  local_8._0_1_ = 8;
  uVar4 = FUN_004bbbe0(&param_7);
  uVar7 = FUN_004bc0f0(&param_2,&param_6);
  FUN_004c1d30(uVar7,uVar4);
  local_8._0_1_ = 7;
  local_1c = (uint)param_2;
  if (param_2 != (char *)0x0) {
    local_20 = (uint)*(ushort *)((int)param_2 + -2);
    piVar5 = (int *)((int)param_2 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,local_20);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  local_8 = CONCAT31(local_8._1_3_,6);
  local_1c = param_6;
  if (param_6 != 0) {
    local_20 = (uint)*(ushort *)(param_6 - 2);
    piVar5 = (int *)(param_6 - 8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,local_20);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  local_1c = param_7;
  if (param_7 != 0) {
    local_20 = (uint)*(ushort *)(param_7 + -2);
    piVar5 = (int *)(param_7 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,local_20);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  if (param_14 != 0) {
    param_2 = (char *)FUN_00455150("Shadow");
    param_6 = *puVar2;
    local_8 = 9;
    uVar4 = FUN_004bbbe0(&param_2);
    FUN_004c1d30(param_14,uVar4);
    iVar9 = (int)param_2;
    local_8 = 0xffffffff;
    if (param_2 != (char *)0x0) {
      param_6 = (uint)*(ushort *)((int)param_2 + -2);
      piVar5 = (int *)((int)param_2 + -8);
      LOCK();
      iVar8 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        FUN_00401000();
        FUN_00455030(iVar9,param_6);
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  FUN_00413c30(local_40,0x20,&DAT_00c4fb5c,param_4);
  param_7 = FUN_00455150("LightType");
  local_8 = 10;
  param_6 = FUN_00455150(local_40);
  local_8._0_1_ = 0xb;
  param_2 = (char *)FUN_00455150(&DAT_00c4f0c0);
  local_20 = *puVar2;
  local_8._0_1_ = 0xc;
  uVar4 = FUN_004bbbe0(&param_7);
  uVar7 = FUN_004bc0f0(&param_2,&param_6);
  FUN_004c1d30(uVar7,uVar4);
  local_8._0_1_ = 0xb;
  local_1c = (uint)param_2;
  if (param_2 != (char *)0x0) {
    local_20 = (uint)*(ushort *)((int)param_2 + -2);
    piVar5 = (int *)((int)param_2 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,local_20);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  local_8 = CONCAT31(local_8._1_3_,10);
  local_1c = param_6;
  if (param_6 != 0) {
    local_20 = (uint)*(ushort *)(param_6 - 2);
    piVar5 = (int *)(param_6 - 8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,local_20);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  local_8 = 0xffffffff;
  local_1c = param_7;
  if (param_7 != 0) {
    local_20 = (uint)*(ushort *)(param_7 + -2);
    piVar5 = (int *)(param_7 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(local_1c,local_20);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_2 = (char *)FUN_00455150("g_BackLightType");
  local_8 = 0xd;
  local_20 = (**(code **)(*param_1 + 0x88))(puVar2[2],&param_2,4,1);
  local_8 = 0xffffffff;
  param_7 = (uint)param_2;
  if (param_2 != (char *)0x0) {
    param_6 = (uint)*(ushort *)((int)param_2 - 2);
    piVar5 = (int *)((int)param_2 - 8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_6);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_6 = FUN_00455150("BackLightType");
  local_8 = 0xe;
  FUN_004c1e40(local_20,&param_6,local_14);
  local_8 = 0xffffffff;
  param_7 = param_6;
  if (param_6 != 0) {
    param_2 = (char *)(uint)*(ushort *)(param_6 - 2);
    piVar5 = (int *)(param_6 - 8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_2);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_2 = (char *)FUN_00455150("g_BackLightThickness");
  local_8 = 0xf;
  local_20 = (**(code **)(*param_1 + 0x88))(puVar2[2],&param_2,4,1);
  local_8 = 0xffffffff;
  param_7 = (uint)param_2;
  if (param_2 != (char *)0x0) {
    param_6 = (uint)*(ushort *)((int)param_2 - 2);
    piVar5 = (int *)((int)param_2 - 8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_6);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_6 = FUN_00455150("BackLightThickness");
  local_8 = 0x10;
  FUN_004c1e40(local_20,&param_6,local_14);
  local_8 = 0xffffffff;
  param_7 = param_6;
  if (param_6 != 0) {
    param_2 = (char *)(uint)*(ushort *)(param_6 - 2);
    piVar5 = (int *)(param_6 - 8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_2);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_2 = (char *)FUN_00455150("g_BackLightIntensity");
  local_8 = 0x11;
  local_20 = (**(code **)(*param_1 + 0x88))(puVar2[2],&param_2,4,1);
  local_8 = 0xffffffff;
  param_7 = (uint)param_2;
  if (param_2 != (char *)0x0) {
    param_6 = (uint)*(ushort *)((int)param_2 - 2);
    piVar5 = (int *)((int)param_2 - 8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_6);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_6 = FUN_00455150("BackLightIntensity");
  local_8 = 0x12;
  FUN_004c1e40(local_20,&param_6,local_14);
  local_8 = 0xffffffff;
  param_7 = param_6;
  if (param_6 != 0) {
    param_2 = (char *)(uint)*(ushort *)(param_6 - 2);
    piVar5 = (int *)(param_6 - 8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_2);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_2 = (char *)FUN_00455150("g_CircleThickness");
  local_8 = 0x13;
  local_20 = (**(code **)(*param_1 + 0x88))(puVar2[2],&param_2,4,1);
  local_8 = 0xffffffff;
  param_7 = (uint)param_2;
  if (param_2 != (char *)0x0) {
    param_6 = (uint)*(ushort *)((int)param_2 - 2);
    piVar5 = (int *)((int)param_2 - 8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_6);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_6 = FUN_00455150("CircleThickness");
  local_8 = 0x14;
  FUN_004c1e40(local_20,&param_6,local_14);
  local_8 = 0xffffffff;
  param_7 = param_6;
  if (param_6 != 0) {
    param_2 = (char *)(uint)*(ushort *)(param_6 - 2);
    piVar5 = (int *)(param_6 - 8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_2);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_2 = (char *)FUN_00455150("g_CircleIntensity");
  local_8 = 0x15;
  local_20 = (**(code **)(*param_1 + 0x88))(puVar2[2],&param_2,4,1);
  local_8 = 0xffffffff;
  param_7 = (uint)param_2;
  if (param_2 != (char *)0x0) {
    param_6 = (uint)*(ushort *)((int)param_2 + -2);
    piVar5 = (int *)((int)param_2 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_6);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_6 = FUN_00455150("CircleIntensity");
  local_8 = 0x16;
  FUN_004c1e40(local_20,&param_6,local_14);
  local_8 = 0xffffffff;
  param_7 = param_6;
  if (param_6 != 0) {
    param_2 = (char *)(uint)*(ushort *)(param_6 + -2);
    piVar5 = (int *)(param_6 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_2);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  uVar4 = 1;
  param_2 = (char *)0x0;
  if (param_4 == 0) {
    if (param_14 == 0) {
      uVar4 = 3;
      param_2 = "Dir";
    }
    else {
      uVar4 = 6;
      param_2 = "ShadowDir";
    }
  }
  else if (param_4 == 1) {
    if (param_14 == 0) {
      uVar4 = 2;
      param_2 = "Point";
    }
    else {
      uVar4 = 5;
      param_2 = "ShadowPoint";
    }
  }
  else if (param_4 == 2) {
    if (param_14 == param_4 + -2) {
      uVar4 = 4;
      param_2 = "Spot";
    }
    else {
      uVar4 = 7;
      param_2 = "ShadowSpot";
    }
  }
  param_14 = (**(code **)(*param_1 + 0x80))(puVar2[2],5,uVar4,param_5,param_2,1);
  param_6 = FUN_00455150("LightAmbient");
  param_7 = *puVar2;
  local_8 = 0x17;
  uVar7 = FUN_004bbbe0(&param_6);
  FUN_004c1d30(param_14,uVar7);
  local_8 = 0xffffffff;
  param_7 = param_6;
  if (param_6 != 0) {
    param_14 = (uint)*(ushort *)(param_6 + -2);
    piVar5 = (int *)(param_6 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_14);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_14 = (**(code **)(*param_1 + 0x80))(puVar2[2],6,uVar4,param_5,param_2,1);
  param_6 = FUN_00455150("LightDiffuse");
  param_7 = *puVar2;
  local_8 = 0x18;
  uVar7 = FUN_004bbbe0(&param_6);
  FUN_004c1d30(param_14,uVar7);
  local_8 = 0xffffffff;
  param_7 = param_6;
  if (param_6 != 0) {
    param_14 = (uint)*(ushort *)(param_6 + -2);
    piVar5 = (int *)(param_6 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_14);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_14 = (**(code **)(*param_1 + 0x80))(puVar2[2],7,uVar4,param_5,param_2,1);
  param_6 = FUN_00455150("LightSpecular");
  param_7 = *puVar2;
  local_8 = 0x19;
  uVar7 = FUN_004bbbe0(&param_6);
  FUN_004c1d30(param_14,uVar7);
  local_8 = 0xffffffff;
  param_7 = param_6;
  if (param_6 != 0) {
    param_14 = (uint)*(ushort *)(param_6 + -2);
    piVar5 = (int *)(param_6 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_14);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_14 = (**(code **)(*param_1 + 0x80))(puVar2[2],8,uVar4,param_5,param_2,1);
  param_6 = FUN_00455150("LightPos");
  param_7 = *puVar2;
  local_8 = 0x1a;
  uVar7 = FUN_004bbbe0(&param_6);
  FUN_004c1d30(param_14,uVar7);
  local_8 = 0xffffffff;
  param_7 = param_6;
  if (param_6 != 0) {
    param_14 = (uint)*(ushort *)(param_6 + -2);
    piVar5 = (int *)(param_6 + -8);
    LOCK();
    iVar9 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(param_7,param_14);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  if (param_4 != 0) {
    param_14 = (**(code **)(*param_1 + 0x80))(puVar2[2],0xf,uVar4,param_5,param_2,1);
    param_6 = FUN_00455150("LightAttenuation");
    param_7 = *puVar2;
    local_8 = 0x1b;
    uVar7 = FUN_004bbbe0(&param_6);
    FUN_004c1d30(param_14,uVar7);
    local_8 = 0xffffffff;
    param_7 = param_6;
    if (param_6 != 0) {
      param_14 = (uint)*(ushort *)(param_6 + -2);
      piVar5 = (int *)(param_6 + -8);
      LOCK();
      iVar9 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar9 == 2) {
        FUN_00401000();
        FUN_00455030(param_7,param_14);
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  if (param_4 != 1) {
    param_14 = (**(code **)(*param_1 + 0x80))(puVar2[2],10,uVar4,param_5,param_2,1);
    param_6 = FUN_00455150("LightDirection");
    param_7 = *puVar2;
    local_8 = 0x1c;
    uVar7 = FUN_004bbbe0(&param_6);
    FUN_004c1d30(param_14,uVar7);
    local_8 = 0xffffffff;
    param_7 = param_6;
    if (param_6 != 0) {
      param_14 = (uint)*(ushort *)(param_6 + -2);
      piVar5 = (int *)(param_6 + -8);
      LOCK();
      iVar9 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar9 == 2) {
        FUN_00401000();
        FUN_00455030(param_7,param_14);
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  if (param_4 == 2) {
    uVar4 = (**(code **)(*param_1 + 0x80))(puVar2[2],0xe,uVar4,param_5,param_2,1);
    param_5 = (int *)FUN_00455150("LightSpotAttenuation");
    local_8 = 0x1d;
    uVar7 = FUN_004bbbe0(&param_5);
    FUN_004c1d30(uVar4,uVar7);
    iVar9 = (int)param_5;
    local_8 = 0xffffffff;
    if (param_5 != (int *)0x0) {
      uVar1 = *(undefined2 *)((int)param_5 + -2);
      piVar5 = (int *)((int)param_5 + -8);
      LOCK();
      iVar8 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar8 == 2) {
        FUN_00401000();
        FUN_00455030(iVar9,uVar1);
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  if (param_8 != 0) {
    param_5 = (int *)FUN_00455150("WorldViewVector");
    local_8 = 0x1e;
    uVar4 = FUN_004bbbe0(&param_5);
    FUN_004c1d30(param_8,uVar4);
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  iVar9 = param_9;
  if (((char)param_13 != '\0') && (param_9 != 0)) {
    param_5 = (int *)FUN_00455150("SpecularPower");
    local_8 = 0x1f;
    uVar4 = FUN_004bbbe0(&param_5);
    FUN_004c1d30(iVar9,uVar4);
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  param_5 = (int *)FUN_00455150("AmbientAccumOut");
  local_8 = 0x20;
  iVar8 = FUN_004bbc50(&param_5);
  iVar9 = (int)param_5;
  *param_10 = iVar8;
  local_8 = 0xffffffff;
  if (param_5 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)param_5 + -2);
    piVar5 = (int *)((int)param_5 + -8);
    LOCK();
    iVar8 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar8 == 2) {
      FUN_00401000();
      FUN_00455030(iVar9,uVar1);
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  param_5 = (int *)FUN_00455150("DiffuseAccumOut");
  local_8 = 0x21;
  iVar9 = FUN_004bbc50(&param_5);
  piVar3 = param_5;
  *param_11 = iVar9;
  local_8 = 0xffffffff;
  piVar10 = param_5;
  piVar5 = param_11;
  if (param_5 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)param_5 + -2);
    piVar10 = param_5 + -2;
    LOCK();
    iVar9 = *piVar10;
    *piVar10 = *piVar10 + -1;
    UNLOCK();
    if (iVar9 == 2) {
      FUN_00401000();
      FUN_00455030(piVar3,uVar1);
      piVar5 = DAT_00d5a270;
      piVar10 = (int *)&DAT_00d5a270;
      LOCK();
      DAT_00d5a270 = (int *)0x0;
      UNLOCK();
    }
  }
  if ((char)param_13 != '\0') {
    param_13 = (int *)FUN_00455150("SpecularAccumOut");
    local_8 = 0x22;
    iVar9 = FUN_004bbc50(&param_13);
    piVar3 = param_13;
    *param_12 = iVar9;
    local_8 = 0xffffffff;
    piVar10 = param_13;
    piVar5 = param_12;
    if (param_13 != (int *)0x0) {
      uVar1 = *(undefined2 *)((int)param_13 + -2);
      piVar10 = param_13 + -2;
      LOCK();
      iVar9 = *piVar10;
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      piVar10 = (int *)(iVar9 + -1);
      if (piVar10 == (int *)&DAT_00000001) {
        FUN_00401000();
        piVar10 = (int *)FUN_00455030(piVar3,uVar1);
        piVar5 = (int *)&DAT_00d5a270;
        LOCK();
        DAT_00d5a270 = (int *)0x0;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_10;
  return CONCAT44(piVar5,CONCAT31((int3)((uint)piVar10 >> 8),1));
}



// --- FUN_005178e0 @ 005178e0 (1859 bytes) ---

undefined1 __thiscall
FUN_005178e0(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 *param_10,undefined4 *param_11,undefined4 *param_12,undefined4 param_13,
            undefined4 param_14)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf0308;
  local_10 = ExceptionList;
  if (param_1[0x110] != 0) {
    return 1;
  }
  if (((char)param_1[0xf2] == '\0') ||
     ((*(char *)((int)param_1 + 0x3c9) == '\0' && (*(char *)((int)param_1 + 0x3ca) == '\0')))) {
    ExceptionList = &local_10;
    local_14 = FUN_00455150("ToonTexture");
    local_8 = 4;
    local_18 = FUN_00455150(&DAT_00c4f132);
    local_8._0_1_ = 5;
    local_1c = FUN_00455150("ExtendedTexture");
    local_8._0_1_ = 6;
    local_20 = FUN_00455150("sampler2D");
    iVar14 = param_2;
    local_8._0_1_ = 7;
    FUN_004bc000(&local_20,&local_1c,&local_18,&local_14,1,0,0,0);
    iVar2 = local_20;
    local_8._0_1_ = 6;
    if (local_20 != 0) {
      param_2 = (uint)*(ushort *)(local_20 + -2);
      piVar5 = (int *)(local_20 + -8);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar2,param_2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8._0_1_ = 5;
    param_2 = local_1c;
    if (local_1c != 0) {
      uVar3 = *(undefined2 *)(local_1c + -2);
      piVar5 = (int *)(local_1c + -8);
      LOCK();
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(param_2,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    param_2 = local_18;
    if (local_18 != 0) {
      uVar3 = *(undefined2 *)(local_18 + -2);
      piVar5 = (int *)(local_18 + -8);
      LOCK();
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(param_2,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    param_2 = local_14;
    if (local_14 != 0) {
      uVar3 = *(undefined2 *)(local_14 + -2);
      piVar5 = (int *)(local_14 + -8);
      LOCK();
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar2 == 2) {
        FUN_00401000();
        FUN_00455030(param_2,uVar3);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  else {
    ExceptionList = &local_10;
    local_20 = FUN_00455150("ToonTexture");
    local_8 = 0;
    local_1c = FUN_00455150(&DAT_00c4f132);
    local_8._0_1_ = 1;
    local_18 = FUN_00455150("ExtendedTexture");
    local_8._0_1_ = 2;
    local_14 = FUN_00455150("sampler2D");
    iVar14 = param_2;
    local_8._0_1_ = 3;
    FUN_004bc000(&local_14,&local_18,&local_1c,&local_20,1,2,0,0);
    local_8._0_1_ = 2;
    FUN_00401710();
    local_8._0_1_ = 1;
    FUN_00401710();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  cVar4 = FUN_00516710(iVar14,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11,param_12,param_13,param_14);
  if (cVar4 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  if (*(char *)((int)param_1 + 0x3d7) != '\0') {
    piVar5 = (int *)FUN_00575600();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
    if (*piVar5 != 0) {
      piVar13 = (int *)(*piVar5 + -8);
      LOCK();
      *piVar13 = *piVar13 + 1;
      UNLOCK();
    }
    local_20 = *piVar5;
    local_8 = 8;
    cVar4 = FUN_0046d9f0("ps_2_0");
    if (cVar4 == '\0') {
      param_2 = FUN_00455150(&DAT_00c4abc8);
      local_8._0_1_ = 9;
      local_1c = FUN_004bbc50(&param_2);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_14 = FUN_00455150("UVSet0");
      local_8._0_1_ = 10;
      local_18 = FUN_004bbc50(&param_14);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_13 = FUN_00455150("g_DirDiffuse0");
      local_8._0_1_ = 0xb;
      local_14 = FUN_004bbc50(&param_13);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_9 = FUN_00455150("g_DirAmbient0");
      local_8._0_1_ = 0xc;
      uVar6 = FUN_004bbc50(&param_9);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_8 = FUN_00455150("g_DirSpecular0");
      local_8._0_1_ = 0xd;
      uVar7 = FUN_004bbc50(&param_8);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_7 = FUN_00455150("WorldNormal");
      local_8._0_1_ = 0xe;
      uVar8 = FUN_004bbc50(&param_7);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_6 = FUN_00455150("g_DirWorldDirection0");
      local_8._0_1_ = 0xf;
      uVar9 = FUN_004bbc50(&param_6);
      local_8._0_1_ = 8;
      FUN_00401710();
      uVar10 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar14 + 8),0x4f,1,1,0);
      param_5 = FUN_00455150("g_DyeingColor0");
      local_8._0_1_ = 0x10;
      uVar11 = FUN_004bbc50(&param_5);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_4 = FUN_00455150("RealTimeHair");
      local_8._0_1_ = 0x11;
      uVar12 = (**(code **)(*param_1 + 0x8c))(&param_4);
      local_8._0_1_ = 8;
      FUN_00401710();
      FUN_004c1c40(uVar12);
      param_3 = FUN_00455150("BaseMap");
      local_8._0_1_ = 0x12;
      FUN_004c1e40(local_1c,&param_3,uVar12);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_2 = FUN_00455150("TexCoord");
      local_8._0_1_ = 0x13;
      FUN_004c1e40(local_18,&param_2,uVar12);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_2 = FUN_00455150("Diffuse");
      local_8._0_1_ = 0x14;
      FUN_004c1e40(local_14,&param_2,uVar12);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_2 = FUN_00455150("Specular");
      local_8._0_1_ = 0x15;
      FUN_004c1e40(uVar7,&param_2,uVar12);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_2 = FUN_00455150("Ambient");
      local_8._0_1_ = 0x16;
      FUN_004c1e40(uVar6,&param_2,uVar12);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_2 = FUN_00455150("Normal");
      local_8._0_1_ = 0x17;
      FUN_004c1e40(uVar8,&param_2,uVar12);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_2 = FUN_00455150("LightVec");
      local_8._0_1_ = 0x18;
      FUN_004c1e40(uVar9,&param_2,uVar12);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_2 = FUN_00455150("ViewVector");
      local_8._0_1_ = 0x19;
      FUN_004c1e40(uVar10,&param_2,uVar12);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_2 = FUN_00455150("DyeingColor");
      local_8._0_1_ = 0x1a;
      FUN_004c1e40(uVar11,&param_2,uVar12);
      local_8._0_1_ = 8;
      FUN_00401710();
      param_2 = FUN_00455150("OutAmbient");
      local_8._0_1_ = 0x1b;
      uVar6 = FUN_004bbc50(&param_2);
      *param_10 = uVar6;
      local_8._0_1_ = 8;
      FUN_00401710();
      param_2 = FUN_00455150("OutDiffuse");
      local_8._0_1_ = 0x1c;
      uVar6 = FUN_004bbc50(&param_2);
      *param_11 = uVar6;
      local_8._0_1_ = 8;
      FUN_00401710();
      param_2 = FUN_00455150("OutSpecular");
      local_8._0_1_ = 0x1d;
      uVar6 = FUN_004bbc50(&param_2);
      *param_12 = uVar6;
      local_8 = CONCAT31(local_8._1_3_,8);
      FUN_00401710();
    }
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00518030 @ 00518030 (2527 bytes) ---

undefined1 __thiscall
FUN_00518030(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4,int *param_5,
            int param_6)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puVar2 = param_4;
  iVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf03b2;
  local_10 = ExceptionList;
  if ((*(char *)((int)param_1 + 0x3d2) != '\0') || (param_1[0x110] == 2)) {
    return 1;
  }
  ExceptionList = &local_10;
  cVar3 = FUN_005102f0(param_2,param_3,param_4,param_5);
  if (cVar3 != '\x01') {
    uVar5 = 0;
    param_4 = (undefined4 *)0x0;
    if ((char)param_6 != '\0') {
      uVar5 = 4;
    }
    cVar3 = (**(code **)(*param_1 + 0x13c))(iVar1,1,0,0,uVar5,param_3,*puVar2,0,puVar2,&param_4);
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    if ((param_1[0xf9] != 0) && (param_1[0xf9] != -0x16)) {
      uVar4 = FUN_00513870(iVar1,param_3,puVar2,param_5,param_6);
      ExceptionList = local_10;
      return uVar4;
    }
    if (*(char *)((int)param_1 + 0x3de) != '\0') {
      param_6 = 0;
      local_2c = 0;
      param_2 = 0;
      FUN_004128c0("(1.0)");
      local_8 = 0;
      FUN_004128c0("float");
      local_8._0_1_ = 1;
      local_68 = FUN_004bc0f0(&local_3c,&local_38);
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_00507f20(iVar1,*puVar2,&param_6,&local_2c,&param_2);
      cVar3 = *(char *)((int)param_1 + 0x3de);
      iVar6 = (int)param_4;
      iVar7 = param_2;
      iVar8 = local_2c;
      if (((cVar3 == '\x01') || (iVar6 = param_6, iVar8 = (int)param_4, cVar3 == '\x02')) ||
         (iVar7 = (int)param_4, iVar8 = local_2c, cVar3 == '\x03')) {
        FUN_00508170(iVar1,iVar6,iVar8,iVar7,puVar2);
      }
      if ((char)param_1[0xf7] == '\0') {
        param_4 = (undefined4 *)local_68;
      }
    }
    if (*(char *)((int)param_1 + 0x3cf) != '\0') {
      FUN_004128c0("(256.0)");
      local_8 = 2;
      FUN_004128c0("float");
      local_8._0_1_ = 3;
      local_2c = FUN_004bc0f0(local_40,local_44);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004128c0("(-128.0)");
      local_8 = 4;
      FUN_004128c0("float");
      local_8._0_1_ = 5;
      local_7c = FUN_004bc0f0(local_48,local_4c);
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004128c0("(-1.0)");
      local_8 = 6;
      FUN_004128c0("float");
      local_8._0_1_ = 7;
      uVar5 = FUN_004bc0f0(local_50,local_54);
      local_8 = CONCAT31(local_8._1_3_,6);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004128c0("(2.0)");
      local_8 = 8;
      FUN_004128c0("float");
      local_8._0_1_ = 9;
      local_68 = FUN_004bc0f0(local_58,local_5c);
      local_8 = CONCAT31(local_8._1_3_,8);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      (**(code **)(*param_1 + 0x11c))(iVar1,*puVar2,*puVar2,puVar2);
      (**(code **)(*param_1 + 0x11c))(iVar1,param_4,param_4,&local_1c);
      FUN_00507f20(iVar1,*puVar2,&param_6,&param_2,&local_14);
      if ((char)param_1[0xf8] != '\0') {
        FUN_004128c0("g_Debug");
        local_8 = 10;
        local_78 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),local_60,7,1);
        local_8 = 0xffffffff;
        FUN_00401710();
        FUN_004128c0("g_Debug1");
        local_8 = 0xb;
        local_74 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_64,7,1);
        local_8 = 0xffffffff;
        FUN_00401710();
        (**(code **)(*param_1 + 0x144))(iVar1,local_74,&local_30,&local_34,&local_38,&local_3c);
        (**(code **)(*param_1 + 0x120))(iVar1,param_6,local_30,&param_6);
        (**(code **)(*param_1 + 0x120))(iVar1,param_2,local_34,&param_2);
        (**(code **)(*param_1 + 0x120))(iVar1,local_14,local_38,&local_14);
        (**(code **)(*param_1 + 0x120))(iVar1,local_1c,local_3c,&local_1c);
        (**(code **)(*param_1 + 0x144))(iVar1,local_78,&local_30,&local_34,&local_38,&local_3c);
        (**(code **)(*param_1 + 0x11c))(iVar1,param_6,local_30,&param_6);
        (**(code **)(*param_1 + 0x11c))(iVar1,param_2,local_34,&param_2);
        (**(code **)(*param_1 + 0x11c))(iVar1,local_14,local_38,&local_14);
        (**(code **)(*param_1 + 0x11c))(iVar1,local_1c,local_3c,&local_1c);
      }
      local_18 = 0;
      local_20 = 0;
      local_24 = 0;
      local_28 = 0;
      FUN_004128c0("g_DyeingColor0");
      local_8 = 0xc;
      local_18 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_64,6,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004128c0("g_DyeingColor1");
      local_8 = 0xd;
      local_20 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_64,6,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004128c0("g_DyeingColor2");
      local_8 = 0xe;
      local_24 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_64,6,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004128c0("g_DyeingColor3");
      local_8 = 0xf;
      local_28 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_64,6,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      (**(code **)(*param_1 + 300))(iVar1,local_18,param_6,&local_18);
      (**(code **)(*param_1 + 300))(iVar1,local_20,param_2,&local_20);
      (**(code **)(*param_1 + 300))(iVar1,local_24,local_14,&local_24);
      (**(code **)(*param_1 + 300))(iVar1,local_28,local_1c,&local_28);
      switch(*(undefined1 *)((int)param_1 + 0x3cf)) {
      case 1:
      case 5:
        FUN_005085c0(iVar1,param_6,0,0,0,local_2c,0,0,0,&param_4);
        *puVar2 = local_18;
        break;
      case 2:
      case 6:
        FUN_005085c0(iVar1,param_6,param_2,0,0,local_2c,local_2c,0,0,&param_4);
        *puVar2 = local_18;
        (**(code **)(*param_1 + 0x11c))(iVar1,local_18,local_20,puVar2);
        break;
      case 3:
      case 7:
        FUN_005085c0(iVar1,param_6,param_2,local_14,0,local_2c,local_2c,local_2c,0,&param_4);
        *puVar2 = local_18;
        (**(code **)(*param_1 + 0x11c))(iVar1,local_18,local_20,puVar2);
        (**(code **)(*param_1 + 0x11c))(iVar1,*puVar2,local_24,puVar2);
        break;
      case 4:
        FUN_005085c0(iVar1,param_6,param_2,local_14,local_1c,local_2c,local_2c,local_2c,local_2c,
                     &param_4);
        *puVar2 = local_18;
        (**(code **)(*param_1 + 0x11c))(iVar1,local_18,local_20,puVar2);
        (**(code **)(*param_1 + 0x11c))(iVar1,*puVar2,local_24,puVar2);
        (**(code **)(*param_1 + 0x11c))(iVar1,*puVar2,local_28,puVar2);
      }
      (**(code **)(*param_1 + 0x120))(iVar1,param_4,local_68,&param_4);
      (**(code **)(*param_1 + 0x11c))(iVar1,param_4,local_7c,&param_4);
      (**(code **)(*param_1 + 0x130))(iVar1,param_4,&param_4);
      local_3c = 0;
      if ('\0' < *(char *)((int)param_1 + 0x3c2)) {
        do {
          local_7c = 0;
          local_64 = 0;
          (**(code **)(*param_1 + 0x13c))
                    (iVar1,local_3c + 0xd,0,3,0,param_3,0,0,&local_7c,&local_64);
          (**(code **)(*param_1 + 0x11c))(iVar1,param_4,local_64,&param_4);
          (**(code **)(*param_1 + 0x120))(iVar1,param_4,local_68,&param_4);
          (**(code **)(*param_1 + 0x11c))(iVar1,param_4,uVar5,&param_4);
          (**(code **)(*param_1 + 0x130))(iVar1,param_4,&param_4);
          local_3c = local_3c + 1;
        } while (local_3c < *(char *)((int)param_1 + 0x3c2));
      }
    }
    if ((char)param_1[0xf4] != '\0') {
      param_6 = FUN_00455150("(0.212656, 0.715158, 0.072186)");
      local_8 = 0x10;
      param_3 = FUN_00455150("float3");
      local_8._0_1_ = 0x11;
      param_2 = FUN_004bc0f0(&param_3,&param_6);
      local_8 = CONCAT31(local_8._1_3_,0x10);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      (**(code **)(*param_1 + 0x11c))(iVar1,*puVar2,*puVar2,puVar2);
      FUN_005083d0(iVar1,*puVar2,param_2,puVar2);
      FUN_00508f50(iVar1,*puVar2,puVar2);
    }
    if (*(char *)((int)param_1 + 0x3d1) != '\0') {
      local_70 = FUN_00455150("(0.5)");
      local_8 = 0x12;
      local_6c = FUN_00455150("float");
      local_8._0_1_ = 0x13;
      uVar5 = FUN_004bc0f0(&local_6c,&local_70);
      local_8 = CONCAT31(local_8._1_3_,0x12);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      param_3 = 0;
      FUN_00509550(iVar1,param_4,uVar5,&param_3);
      FUN_00509740(iVar1,param_3,&param_3);
    }
    if (*param_5 != 0) {
      uVar4 = (**(code **)(*param_1 + 0x120))(iVar1,*param_5,param_4,param_5);
      ExceptionList = local_10;
      return uVar4;
    }
    *param_5 = (int)param_4;
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00518a30 @ 00518a30 (867 bytes) ---

undefined4 __thiscall FUN_00518a30(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_3;
  iVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf03f4;
  local_10 = ExceptionList;
  if ((char)param_1[0xf2] == '\0') {
    return 0;
  }
  if (param_1[0x110] == 1) {
    ExceptionList = &local_10;
    param_3 = FUN_00455150("CSMGenShadowMapPS");
    local_8 = 0;
    uVar3 = (**(code **)(*param_1 + 0x8c))(&param_3);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(uVar3);
    param_2 = FUN_00455150("Color0");
    local_8 = 1;
    uVar3 = FUN_004bbc50(&param_2);
    *param_4 = uVar3;
    local_8 = 0xffffffff;
    FUN_00401710();
    ExceptionList = local_10;
    return 1;
  }
  if (param_1[0x110] != 2) {
    return 0;
  }
  ExceptionList = &local_10;
  param_2 = FUN_0050a8b0(param_2,param_3,8);
  if (param_2 != 0) {
    cVar2 = FUN_00490f20(9,uVar3);
    if (cVar2 == '\0') {
      cVar2 = FUN_00490f20(10,uVar3);
      if (cVar2 == '\0') {
        ExceptionList = local_10;
        return 0;
      }
      FUN_004128c0("(9.9609381e-1, 3.8909914e-3, 1.5199185e-5)");
      local_8 = 4;
      FUN_004128c0("float3");
      local_8._0_1_ = 5;
      uVar3 = FUN_004bc0f0(local_20,local_24);
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      uVar4 = 10;
    }
    else {
      FUN_004128c0("(0, 0, 0)");
      local_8 = 2;
      FUN_004128c0("float3");
      local_8._0_1_ = 3;
      uVar3 = FUN_004bc0f0(local_18,local_1c);
      local_8 = CONCAT31(local_8._1_3_,2);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      uVar4 = 9;
    }
    local_14 = FUN_0050a8b0(iVar1,param_3,uVar4);
    if (local_14 != 0) {
      param_3 = 0;
      FUN_0050e170(iVar1,param_2,uVar3,&param_3,&local_40);
      FUN_00516490(iVar1,&param_3);
      FUN_004128c0("g_CSMEyeToLight");
      local_8 = 6;
      param_2 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),local_28,9,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_005098c0(iVar1,param_3,param_2,&param_2);
      FUN_00509ab0(iVar1,param_2,&local_30);
      FUN_00509c30(iVar1,param_2,&local_2c);
      FUN_0050e980(iVar1,param_3,&param_3,&local_3c,&local_44);
      FUN_0050edb0(iVar1,param_2,local_30,local_2c,param_3,&local_38,&local_34,&param_3);
      FUN_0050f500(iVar1,local_14,local_38,local_34,param_3,uVar3,&local_38);
      FUN_0050edb0(iVar1,param_2,local_30,local_2c,local_3c,&local_3c,&param_2,&param_3);
      FUN_0050f500(iVar1,local_14,local_3c,param_2,param_3,uVar3,&param_3);
      FUN_0050fb00(iVar1,local_38,param_3,local_44,local_40,param_4);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00518da0 @ 00518da0 (3550 bytes) ---

undefined4 __thiscall FUN_00518da0(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int *in_stack_0000001c;
  int *in_stack_0000002c;
  undefined4 local_94;
  int local_90;
  undefined1 local_8c [4];
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar7 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf0552;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_00518a30(param_2,param_3,in_stack_0000002c);
  if (cVar2 == '\x01') {
    ExceptionList = local_10;
    return 1;
  }
  if (*(char *)((int)param_1 + 0x3d2) != '\0') {
    local_6c = 0;
    local_70 = 0;
    local_7c = 0;
    local_74 = 0;
    param_2 = 0;
    local_24 = 0;
    local_68 = 0;
    local_90 = 0;
    local_84 = 0;
    local_5c = 0;
    local_48 = 0;
    local_78 = 0;
    local_80 = 0;
    local_30 = 0;
    local_38 = 0;
    local_40 = 0;
    local_2c = 0;
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_28 = FUN_00455150(&DAT_00c50fa4);
    local_8 = 0;
    local_58 = FUN_00455150("float");
    local_8._0_1_ = 1;
    local_1c = FUN_004bc0f0(&local_58,&local_28);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_20 = FUN_00455150("g_UVTransform");
    local_8 = 2;
    local_14 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar7 + 8),&local_20,7,1);
    local_8 = 0xffffffff;
    FUN_00401710();
    (**(code **)(*param_1 + 0x144))(iVar7,local_14,&local_6c,&local_70,&local_7c,&local_74);
    local_64 = FUN_00455150(&DAT_00c4f132);
    local_8 = 3;
    local_4c = FUN_00455150("TexCoord");
    local_8._0_1_ = 4;
    local_54 = FUN_00455150("float2");
    local_8._0_1_ = 5;
    uVar3 = (**(code **)(*param_1 + 0x74))(&local_88,0);
    local_8._0_1_ = 6;
    local_50 = FUN_004bc000(&local_54,&local_4c,&local_64,uVar3,1,0,0,0);
    local_8._0_1_ = 5;
    FUN_00401710();
    local_8._0_1_ = 4;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,3);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_14 = FUN_00455150(&DAT_00c4f132);
    local_8 = 7;
    local_18 = FUN_00455150("TexCoord");
    local_8._0_1_ = 8;
    local_60 = FUN_00455150("float2");
    local_8._0_1_ = 9;
    uVar3 = (**(code **)(*param_1 + 0x74))(local_8c,1);
    local_8._0_1_ = 10;
    local_20 = FUN_004bc000(&local_60,&local_18,&local_14,uVar3,1,0,0,0);
    local_8._0_1_ = 9;
    FUN_00401710();
    local_8._0_1_ = 8;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,7);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    cVar2 = FUN_00490f20(8,param_3);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x13c))(iVar7,8,0,3,0,local_50,0,0,&local_24,&local_34);
      FUN_00507f20(iVar7,local_24,&local_2c,&local_44,&local_3c);
    }
    cVar2 = FUN_00490f20(1,param_3);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x13c))(iVar7,1,0,3,0,local_20,0,0,&local_68,&local_78);
    }
    cVar2 = FUN_00490f20(9,param_3);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 300))(iVar7,local_20,local_6c,&local_6c);
      (**(code **)(*param_1 + 0x13c))(iVar7,9,0,3,0,local_6c,0,0,&local_90,&local_80);
    }
    cVar2 = FUN_00490f20(10,param_3);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 300))(iVar7,local_20,local_70,&local_70);
      (**(code **)(*param_1 + 0x13c))(iVar7,10,0,3,0,local_70,0,0,&local_84,&local_30);
    }
    cVar2 = FUN_00490f20(0xb,param_3);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 300))(iVar7,local_20,local_7c,&local_7c);
      (**(code **)(*param_1 + 0x13c))(iVar7,0xb,0,3,0,local_7c,0,0,&local_5c,&local_38);
    }
    cVar2 = FUN_00490f20(0xc,param_3);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 300))(iVar7,local_20,local_74,&local_74);
      (**(code **)(*param_1 + 0x13c))(iVar7,0xc,0,3,0,local_74,0,0,&local_48,&local_40);
    }
    if (local_68 == 0) {
      local_14 = FUN_00455150("(0.5, 0.5, 0.5)");
      local_8 = 0xb;
      param_3 = FUN_00455150("float3");
      local_8._0_1_ = 0xc;
      param_2 = FUN_004bc0f0(&param_3,&local_14);
      local_8 = CONCAT31(local_8._1_3_,0xb);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      (**(code **)(*param_1 + 0x120))(iVar7,*in_stack_0000002c,param_2,in_stack_0000002c);
      if (*in_stack_0000001c == 0) {
        ExceptionList = local_10;
        return 1;
      }
      (**(code **)(*param_1 + 300))(iVar7,*in_stack_0000001c,local_1c,in_stack_0000001c);
      ExceptionList = local_10;
      return 1;
    }
    if (local_90 == 0) {
      iVar4 = *in_stack_0000001c;
      if (iVar4 != 0) {
        iVar8 = local_1c;
        if ((*(byte *)((int)param_1 + 0x3d3) & 1) != 0) {
          FUN_004128c0(&DAT_00c62510);
          local_8 = 0xd;
          FUN_004128c0("float");
          local_8._0_1_ = 0xe;
          param_3 = FUN_004bc0f0(&local_14,&local_18);
          local_8 = CONCAT31(local_8._1_3_,0xd);
          FUN_00401710();
          local_8 = 0xffffffff;
          FUN_00401710();
          (**(code **)(*param_1 + 300))(iVar7,*in_stack_0000001c,param_3,in_stack_0000001c);
          iVar4 = *in_stack_0000001c;
          iVar8 = local_78;
        }
        (**(code **)(*param_1 + 300))(iVar7,iVar4,iVar8,in_stack_0000001c);
      }
      pcVar9 = *(code **)(*param_1 + 0x120);
      piVar5 = in_stack_0000002c;
      iVar4 = local_68;
    }
    else {
      if ((*(byte *)((int)param_1 + 0x3d3) & 2) == 0) {
        (**(code **)(*param_1 + 0x120))(iVar7,local_2c,local_80,&local_2c);
      }
      (**(code **)(*param_1 + 0x128))(iVar7,local_68,local_90,local_2c,&param_2);
      if (local_84 != 0) {
        if ((*(byte *)((int)param_1 + 0x3d3) & 4) == 0) {
          (**(code **)(*param_1 + 0x120))(iVar7,local_44,local_30,&local_44);
        }
        (**(code **)(*param_1 + 0x128))(iVar7,param_2,local_84,local_44,&param_2);
      }
      if (local_5c != 0) {
        if ((*(byte *)((int)param_1 + 0x3d3) & 8) == 0) {
          (**(code **)(*param_1 + 0x120))(iVar7,local_3c,local_38,&local_3c);
        }
        (**(code **)(*param_1 + 0x128))(iVar7,param_2,local_5c,local_3c,&param_2);
      }
      if (local_48 != 0) {
        if ((*(byte *)((int)param_1 + 0x3d3) & 0x10) == 0) {
          (**(code **)(*param_1 + 0x120))(iVar7,local_34,local_40,&local_34);
        }
        (**(code **)(*param_1 + 0x128))(iVar7,param_2,local_48,local_34,&param_2);
      }
      (**(code **)(*param_1 + 0x120))(iVar7,*in_stack_0000002c,param_2,in_stack_0000002c);
      bVar1 = *(byte *)((int)param_1 + 0x3d3);
      if (((bVar1 & 1) == 0) || ((bVar1 & 2) == 0)) {
        if ((bVar1 & 1) == 1) {
          (**(code **)(*param_1 + 0x128))(iVar7,local_78,local_1c,local_2c,&param_2);
        }
        else if ((bVar1 & 2) == 0) {
          param_2 = local_1c;
        }
        else {
          (**(code **)(*param_1 + 0x128))(iVar7,local_1c,local_80,local_2c,&param_2);
        }
      }
      else {
        (**(code **)(*param_1 + 0x128))(iVar7,local_78,local_80,local_2c,&param_2);
      }
      if ((local_30 == 0) || ((*(byte *)((int)param_1 + 0x3d3) & 4) == 0)) {
        (**(code **)(*param_1 + 0x128))(iVar7,param_2,local_1c,local_44,&param_2);
      }
      else {
        (**(code **)(*param_1 + 0x128))(iVar7,param_2,local_30,local_44,&param_2);
      }
      if ((local_38 == 0) || ((*(byte *)((int)param_1 + 0x3d3) & 8) == 0)) {
        (**(code **)(*param_1 + 0x128))(iVar7,param_2,local_1c,local_3c,&param_2);
      }
      else {
        (**(code **)(*param_1 + 0x128))(iVar7,param_2,local_38,local_3c,&param_2);
      }
      if ((local_40 == 0) || ((*(byte *)((int)param_1 + 0x3d3) & 0x10) == 0)) {
        (**(code **)(*param_1 + 0x128))(iVar7,param_2,local_1c,local_34,&param_2);
      }
      else {
        (**(code **)(*param_1 + 0x128))(iVar7,param_2,local_40,local_34,&param_2);
      }
      if ((*in_stack_0000001c == 0) || (param_2 == 0)) goto LAB_00519641;
      FUN_004128c0(&DAT_00c62510);
      local_8 = 0xf;
      FUN_004128c0("float");
      local_8._0_1_ = 0x10;
      param_3 = FUN_004bc0f0(&local_14,&local_18);
      local_8 = CONCAT31(local_8._1_3_,0xf);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      (**(code **)(*param_1 + 300))(iVar7,*in_stack_0000001c,param_3,in_stack_0000001c);
      pcVar9 = *(code **)(*param_1 + 300);
      piVar5 = in_stack_0000001c;
      iVar4 = param_2;
    }
    (*pcVar9)(iVar7,*piVar5,iVar4,piVar5);
  }
LAB_00519641:
  if (*(char *)((int)param_1 + 0x3d5) != '\0') {
    local_24 = FUN_00455150("(0.212656, 0.715158, 0.072186)");
    local_8 = 0x11;
    param_2 = FUN_00455150("float3");
    local_8._0_1_ = 0x12;
    local_88 = FUN_004bc0f0(&param_2,&local_24);
    local_8 = CONCAT31(local_8._1_3_,0x11);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_18 = FUN_00455150("(0.75)");
    local_8 = 0x13;
    local_14 = FUN_00455150("float");
    local_8._0_1_ = 0x14;
    local_48 = FUN_004bc0f0(&local_14,&local_18);
    local_8 = CONCAT31(local_8._1_3_,0x13);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_64 = FUN_00455150("(0.5, 0.5, 0.5)");
    local_8 = 0x15;
    local_60 = FUN_00455150("float3");
    local_8._0_1_ = 0x16;
    local_30 = FUN_004bc0f0(&local_60,&local_64);
    local_8 = CONCAT31(local_8._1_3_,0x15);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_54 = FUN_00455150("(2.0)");
    local_8 = 0x17;
    local_4c = FUN_00455150("float");
    local_8._0_1_ = 0x18;
    local_5c = FUN_004bc0f0(&local_4c,&local_54);
    local_8 = CONCAT31(local_8._1_3_,0x17);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_28 = FUN_00455150("(0.40, 0.40, 0.35)");
    local_8 = 0x19;
    param_3 = FUN_00455150("float3");
    local_8._0_1_ = 0x1a;
    in_stack_0000001c = (int *)FUN_004bc0f0(&param_3,&local_28);
    local_8 = CONCAT31(local_8._1_3_,0x19);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_38 = 0;
    uVar3 = (**(code **)(*param_1 + 0x74))(&local_50,0);
    local_8 = 0x1b;
    param_3 = FUN_004bbbe0(uVar3);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (param_3 == 0) {
      local_40 = FUN_00455150(&DAT_00c4f132);
      local_8 = 0x1c;
      local_58 = FUN_00455150("TexCoord");
      local_8._0_1_ = 0x1d;
      local_28 = FUN_00455150("float2");
      local_8._0_1_ = 0x1e;
      uVar3 = (**(code **)(*param_1 + 0x74))(local_8c,0);
      local_8._0_1_ = 0x1f;
      param_3 = FUN_004bc000(&local_28,&local_58,&local_40,uVar3,1,0,0,0);
      local_8._0_1_ = 0x1e;
      FUN_00401710();
      local_8._0_1_ = 0x1d;
      FUN_00401710();
      local_8 = CONCAT31(local_8._1_3_,0x1c);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
    }
    FUN_005083d0(iVar7,*in_stack_0000002c,local_88,in_stack_0000002c);
    FUN_00508f50(iVar7,*in_stack_0000002c,in_stack_0000002c);
    FUN_0050a730(iVar7,param_3,&local_38);
    (**(code **)(*param_1 + 0x128))(iVar7,local_38,*in_stack_0000002c,local_48,in_stack_0000002c);
    (**(code **)(*param_1 + 0x120))(iVar7,*in_stack_0000002c,local_30,in_stack_0000002c);
    (**(code **)(*param_1 + 0x11c))(iVar7,*in_stack_0000002c,local_30,in_stack_0000002c);
    (**(code **)(*param_1 + 300))(iVar7,in_stack_0000001c,local_5c,&stack0x0000001c);
    (**(code **)(*param_1 + 0x120))(iVar7,*in_stack_0000002c,in_stack_0000001c,in_stack_0000002c);
  }
  if (*(char *)((int)param_1 + 0x3d6) != '\0') {
    local_24 = FUN_00455150("LocalNormal");
    local_8 = 0x20;
    param_2 = FUN_00455150(&DAT_00c4f132);
    local_8._0_1_ = 0x21;
    in_stack_0000001c = (int *)FUN_00455150("TexCoord");
    local_8._0_1_ = 0x22;
    param_3 = FUN_00455150("float3");
    local_8._0_1_ = 0x23;
    local_50 = FUN_004bc000(&param_3,&stack0x0000001c,&param_2,&local_24,1,0,0,0);
    local_8._0_1_ = 0x22;
    FUN_00401710();
    local_8._0_1_ = 0x21;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,0x20);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    uVar3 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar7 + 8),0x4f,1,1,0);
    local_14 = FUN_00455150("HairLuster");
    local_8 = 0x24;
    uVar6 = (**(code **)(*param_1 + 0x8c))(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(uVar6);
    local_18 = FUN_00455150("Diffuse");
    local_8 = 0x25;
    FUN_004c1e40(*in_stack_0000002c,&local_18,uVar6);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_18 = FUN_00455150("Normal");
    local_8 = 0x26;
    FUN_004c1e40(local_50,&local_18,uVar6);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_3 = FUN_00455150(&DAT_00c4f06c);
    local_8 = 0x27;
    FUN_004c1e40(uVar3,&param_3,uVar6);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_94 = FUN_00455150("Output");
    local_8 = 0x28;
    iVar7 = FUN_004bbc50(&local_94);
    *in_stack_0000002c = iVar7;
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00519b80 @ 00519b80 (540 bytes) ---

undefined4 __thiscall
FUN_00519b80(int *param_1,uint param_2,uint param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf0574;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)((int)param_1 + 0x3cb) != '\0') {
    ExceptionList = &local_10;
    param_2 = FUN_00455150("g_SilhouetteParams");
    local_8 = 0;
    uVar5 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar3 + 8),&param_2,7,1);
    iVar4 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      local_18 = (uint)*(ushort *)(param_2 + -2);
      piVar6 = (int *)(param_2 + -8);
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(iVar4,local_18);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = 0;
    local_1c = 0;
    (**(code **)(*param_1 + 0x140))(iVar3,uVar5,&local_14,&local_1c);
    (**(code **)(*param_1 + 0x120))(iVar3,param_4,local_14,&param_4);
  }
  if (param_1[0x110] != 0) {
    iVar3 = *(int *)(iVar3 + 0xc);
    param_3 = (uint)*(ushort *)(iVar3 + 0x2a);
    param_2 = 0;
    if (param_3 != 0) {
      do {
        uVar9 = param_2;
        piVar6 = *(int **)(*(int *)(iVar3 + 0x24) + param_2 * 4);
        if (piVar6 != (int *)0x0) {
          puVar7 = (undefined4 *)FUN_004bb880();
          pcVar8 = (char *)*puVar7;
          if ((pcVar8 == "UVSet") ||
             ((pcVar8 != (char *)0x0 && (pcVar8 = _strstr(pcVar8,"UVSet"), pcVar8 != (char *)0x0))))
          {
            LOCK();
            piVar6[1] = piVar6[1] + 1;
            UNLOCK();
            uVar2 = *(ushort *)(iVar3 + 0x2a);
            local_8 = 1;
            param_5 = piVar6;
            if (*(ushort *)(iVar3 + 0x28) <= uVar2) {
              FUN_004143a0((uint)*(ushort *)(iVar3 + 0x2e) + (uint)uVar2);
            }
            FUN_004129e0(uVar2,&param_5);
            local_8 = 0xffffffff;
            LOCK();
            iVar4 = piVar6[1] + -1;
            piVar6[1] = iVar4;
            UNLOCK();
            if (iVar4 == 0) {
              (**(code **)(*piVar6 + 4))();
            }
            param_5 = (int *)0x0;
            local_8 = 2;
            FUN_004129e0(param_2,&param_5);
            local_8 = 0xffffffff;
            uVar9 = param_2;
          }
        }
        param_2 = uVar9 + 1;
      } while (param_2 < param_3);
    }
    FUN_00535fd0();
    ExceptionList = local_10;
    return 1;
  }
  uVar5 = FUN_004972d0(iVar3,param_3,param_4,param_5);
  ExceptionList = local_10;
  return uVar5;
}



// --- FUN_00530380 @ 00530380 (548 bytes) ---

undefined4 __thiscall FUN_00530380(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x3c4) = param_2;
  *(undefined1 *)(param_1 + 0x3c8) = 0;
  if ((*(int *)(param_1 + 0x3e4) == 0) && (*(int *)(param_1 + 0x440) == 0)) {
    *(undefined1 *)(param_1 + 0x3c2) = 0;
    *(undefined1 *)(param_1 + 0x3c9) = 0;
    *(undefined1 *)(param_1 + 0x3ca) = 0;
    *(byte *)(param_1 + 0x3cb) = *(byte *)(param_2 + 0x14) & 1;
    *(byte *)(param_1 + 0x3cc) = (byte)(*(uint *)(param_2 + 0x14) >> 1) & 1;
    *(undefined1 *)(param_1 + 0x3cd) = 0;
    *(undefined1 *)(param_1 + 0x3ce) = 0;
    *(undefined1 *)(param_1 + 0x3cf) = 0;
    *(undefined1 *)(param_1 + 0x3d0) = 0;
    *(byte *)(param_1 + 0x3d1) = (byte)(*(uint *)(param_2 + 0x14) >> 2) & 1;
    *(undefined1 *)(param_1 + 0x3d2) = 0;
    *(undefined1 *)(param_1 + 0x3d3) = 0;
    *(byte *)(param_1 + 0x3d4) = (byte)(*(uint *)(param_2 + 0x14) >> 3) & 1;
    *(undefined1 *)(param_1 + 0x3e0) = 0;
    *(undefined1 *)(param_1 + 0x3d5) = 0;
    *(byte *)(param_1 + 0x3d6) = (byte)(*(uint *)(param_2 + 0x14) >> 4) & 1;
    *(undefined1 *)(param_1 + 0x3db) = 0;
    *(undefined1 *)(param_1 + 0x3dc) = 0;
    *(byte *)(param_1 + 0x3dd) = (byte)(*(uint *)(param_2 + 0x14) >> 6) & 1;
    *(undefined1 *)(param_1 + 0x3de) = 0;
    *(byte *)(param_1 + 0x3df) = (byte)(*(uint *)(param_2 + 0x14) >> 7) & 1;
    *(undefined1 *)(param_1 + 0x3e1) = 0;
    *(undefined1 *)(param_1 + 0x3d7) = 0;
    *(byte *)(param_1 + 0x3d8) = (byte)(*(uint *)(param_2 + 0x14) >> 5) & 1;
    *(undefined1 *)(param_1 + 0x3d9) = 0;
    *(undefined1 *)(param_1 + 0x3da) = 0;
    *(byte *)(param_1 + 0x3e2) = (byte)((uint)*(undefined4 *)(param_2 + 0x14) >> 8) & 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x3c2) = 0;
    *(undefined1 *)(param_1 + 0x3c9) = 0;
    *(undefined1 *)(param_1 + 0x3ca) = 0;
    *(undefined1 *)(param_1 + 0x3cb) = 0;
    *(undefined1 *)(param_1 + 0x3cc) = 0;
    *(undefined1 *)(param_1 + 0x3cd) = 0;
    *(undefined1 *)(param_1 + 0x3ce) = 0;
    *(undefined1 *)(param_1 + 0x3cf) = 0;
    *(undefined1 *)(param_1 + 0x3d0) = 0;
    *(undefined1 *)(param_1 + 0x3d1) = 0;
    *(undefined1 *)(param_1 + 0x3d2) = 0;
    *(undefined1 *)(param_1 + 0x3d3) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 0;
    *(undefined1 *)(param_1 + 0x3d5) = 0;
    *(undefined1 *)(param_1 + 0x3d6) = 0;
    *(undefined1 *)(param_1 + 0x3e0) = 0;
    *(undefined1 *)(param_1 + 0x3db) = 0;
    *(undefined1 *)(param_1 + 0x3dc) = 0;
    *(undefined1 *)(param_1 + 0x3dd) = 0;
    *(undefined1 *)(param_1 + 0x3de) = 0;
    *(undefined1 *)(param_1 + 0x3df) = 0;
    *(undefined1 *)(param_1 + 0x3e1) = 0;
    *(undefined1 *)(param_1 + 0x3d7) = 0;
    *(undefined1 *)(param_1 + 0x3d8) = 0;
    *(undefined1 *)(param_1 + 0x3d9) = 0;
    *(undefined1 *)(param_1 + 0x3da) = 0;
    *(undefined1 *)(param_1 + 0x3e2) = 0;
  }
  if (*(int *)(param_1 + 0x440) == 1) {
    *(byte *)(param_1 + 0x3dd) = (byte)(*(uint *)(param_2 + 0x14) >> 6) & 1;
  }
  FUN_00511470();
  uVar1 = FUN_0049a300(param_2,param_3);
  FUN_00bb7300(*(undefined4 *)(*(int *)(param_1 + 0x434) + 4));
  *(int *)(*(int *)(param_1 + 0x434) + 4) = *(int *)(param_1 + 0x434);
  *(undefined4 *)(param_1 + 0x438) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x434) = *(undefined4 *)(param_1 + 0x434);
  *(int *)(*(int *)(param_1 + 0x434) + 8) = *(int *)(param_1 + 0x434);
  return uVar1;
}



// --- FUN_005305b0 @ 005305b0 (682 bytes) ---

undefined4 __thiscall FUN_005305b0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x3c4) = param_2;
  *(undefined1 *)(param_1 + 0x3c8) = 1;
  if ((*(int *)(param_1 + 0x3e4) == 0) && (*(int *)(param_1 + 0x440) == 0)) {
    *(byte *)(param_1 + 0x3c2) = (byte)(*(uint *)(param_2 + 4) >> 0x14) & 7;
    *(byte *)(param_1 + 0x3c9) = *(byte *)(param_2 + 0x14) & 1;
    *(byte *)(param_1 + 0x3ca) = (byte)(*(uint *)(param_2 + 0x14) >> 1) & 1;
    *(byte *)(param_1 + 0x3cb) = (byte)(*(uint *)(param_2 + 0x14) >> 3) & 1;
    *(undefined1 *)(param_1 + 0x3cc) = 0;
    *(byte *)(param_1 + 0x3cd) = (byte)(*(uint *)(param_2 + 0x14) >> 7) & 1;
    *(byte *)(param_1 + 0x3ce) = (byte)((uint)*(undefined4 *)(param_2 + 0x14) >> 8) & 1;
    *(byte *)(param_1 + 0x3cf) = (byte)(*(uint *)(param_2 + 0x14) >> 9) & 7;
    *(byte *)(param_1 + 0x3d0) = (byte)(*(uint *)(param_2 + 0x14) >> 2) & 1;
    *(byte *)(param_1 + 0x3d1) = (byte)(*(uint *)(param_2 + 0x14) >> 0xc) & 1;
    *(byte *)(param_1 + 0x3d2) = (byte)(*(uint *)(param_2 + 0x14) >> 0xd) & 1;
    *(byte *)(param_1 + 0x3d3) = (byte)(*(uint *)(param_2 + 0x14) >> 0xe) & 0x1f;
    *(byte *)(param_1 + 0x3d4) = (byte)(*(uint *)(param_2 + 0x14) >> 5) & 1;
    *(byte *)(param_1 + 0x3e0) = (byte)(*(uint *)(param_2 + 0x14) >> 6) & 1;
    *(byte *)(param_1 + 0x3d5) = (byte)(*(uint *)(param_2 + 0x14) >> 4) & 1;
    *(byte *)(param_1 + 0x3d6) = (byte)(*(uint *)(param_2 + 0x14) >> 0x13) & 1;
    *(byte *)(param_1 + 0x3db) = *(byte *)(param_2 + 0x17) & 1;
    *(byte *)(param_1 + 0x3dc) = (byte)((uint)*(undefined4 *)(param_2 + 0x10) >> 0x1c) & 1;
    *(undefined1 *)(param_1 + 0x3dd) = 0;
    *(byte *)(param_1 + 0x3de) = (byte)((uint)*(undefined4 *)(param_2 + 0x14) >> 0x19) & 3;
    *(undefined1 *)(param_1 + 0x3df) = 0;
    *(byte *)(param_1 + 0x3e1) = (byte)(*(uint *)(param_2 + 8) >> 3) & 3;
    *(byte *)(param_1 + 0x3d7) = (byte)(*(uint *)(param_2 + 0x14) >> 0x14) & 1;
    *(byte *)(param_1 + 0x3d8) = (byte)(*(uint *)(param_2 + 0x14) >> 0x15) & 1;
    *(byte *)(param_1 + 0x3d9) = (byte)(*(uint *)(param_2 + 0x14) >> 0x16) & 1;
    *(byte *)(param_1 + 0x3da) = (byte)(*(uint *)(param_2 + 0x14) >> 0x17) & 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x3c2) = 0;
    *(undefined1 *)(param_1 + 0x3c9) = 0;
    *(undefined1 *)(param_1 + 0x3ca) = 0;
    *(undefined1 *)(param_1 + 0x3cb) = 0;
    *(undefined1 *)(param_1 + 0x3cc) = 0;
    *(undefined1 *)(param_1 + 0x3cd) = 0;
    *(undefined1 *)(param_1 + 0x3ce) = 0;
    *(undefined1 *)(param_1 + 0x3cf) = 0;
    *(undefined1 *)(param_1 + 0x3d0) = 0;
    *(undefined1 *)(param_1 + 0x3d1) = 0;
    *(undefined1 *)(param_1 + 0x3d2) = 0;
    *(undefined1 *)(param_1 + 0x3d3) = 0;
    *(undefined1 *)(param_1 + 0x3d4) = 0;
    *(undefined1 *)(param_1 + 0x3e0) = 0;
    *(undefined1 *)(param_1 + 0x3d5) = 0;
    *(undefined1 *)(param_1 + 0x3d6) = 0;
    *(undefined1 *)(param_1 + 0x3db) = 0;
    *(undefined1 *)(param_1 + 0x3dc) = 0;
    *(undefined1 *)(param_1 + 0x3dd) = 0;
    *(undefined1 *)(param_1 + 0x3de) = 0;
    *(undefined1 *)(param_1 + 0x3df) = 0;
    *(undefined1 *)(param_1 + 0x3e1) = 0;
    *(undefined1 *)(param_1 + 0x3d7) = 0;
    *(undefined1 *)(param_1 + 0x3d8) = 0;
    *(undefined1 *)(param_1 + 0x3d9) = 0;
    *(undefined1 *)(param_1 + 0x3da) = 0;
  }
  *(undefined1 *)(param_1 + 0x3e2) = 0;
  if ((*(int *)(param_1 + 0x440) != 0) &&
     (*(byte *)(param_1 + 0x3d2) = (byte)(*(uint *)(param_2 + 0x14) >> 0xd) & 1,
     *(int *)(param_1 + 0x440) == 2)) {
    *(byte *)(param_1 + 0x3e2) = (byte)((uint)*(undefined4 *)(param_2 + 0x14) >> 0x1b) & 1;
  }
  FUN_00511470();
  uVar1 = FUN_004920b0(param_2,param_3);
  FUN_00bb7300(*(undefined4 *)(*(int *)(param_1 + 0x434) + 4));
  *(int *)(*(int *)(param_1 + 0x434) + 4) = *(int *)(param_1 + 0x434);
  *(undefined4 *)(param_1 + 0x438) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x434) = *(undefined4 *)(param_1 + 0x434);
  *(int *)(*(int *)(param_1 + 0x434) + 8) = *(int *)(param_1 + 0x434);
  return uVar1;
}



// --- FUN_00530860 @ 00530860 (159 bytes) ---

void __fastcall FUN_00530860(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_1c [8];
  undefined4 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00bf57e7;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *param_1 = &PTR_FUN_00c67a48;
  piVar1 = (int *)param_1[0x10f];
  local_8 = 2;
  local_14 = param_1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
    param_1[0x10f] = 0;
  }
  piVar1 = (int *)param_1[0x10f];
  local_8._0_1_ = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00bb7590(local_1c,param_1 + 0x10c,*(undefined4 *)param_1[0x10d],param_1 + 0x10c,
               (undefined4 *)param_1[0x10d]);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(param_1[0x10d]);
}



// --- FUN_00530930 @ 00530930 (765 bytes) ---

undefined4 * __fastcall FUN_00530930(undefined4 *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf582d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (int *)FUN_00455150("NiExtendedMaterial");
  local_8 = 0;
  FUN_0049dbc0(&local_14,0,0x22,0x11,0x2c,0);
  local_8._0_1_ = 2;
  local_18 = local_14;
  if (local_14 != (int *)0x0) {
    uVar2 = *(undefined2 *)((int)local_14 + -2);
    piVar4 = local_14 + -2;
    LOCK();
    iVar3 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar3 == 2) {
      FUN_00401000();
      FUN_00455030(local_18,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  *param_1 = &PTR_FUN_00c67a48;
  *(undefined1 *)(param_1 + 0xf0) = 0;
  *(undefined1 *)((int)param_1 + 0x3c1) = 0;
  param_1[0xf1] = 0;
  *(undefined1 *)(param_1 + 0xf2) = 0;
  *(undefined1 *)((int)param_1 + 0x3c9) = 0;
  *(undefined1 *)((int)param_1 + 0x3ca) = 0;
  *(undefined1 *)((int)param_1 + 0x3cb) = 0;
  *(undefined1 *)(param_1 + 0xf3) = 0;
  *(undefined1 *)((int)param_1 + 0x3cd) = 0;
  *(undefined1 *)((int)param_1 + 0x3ce) = 0;
  *(undefined1 *)((int)param_1 + 0x3cf) = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  *(undefined1 *)((int)param_1 + 0x3d1) = 0;
  *(undefined1 *)((int)param_1 + 0x3d2) = 0;
  *(undefined1 *)((int)param_1 + 0x3d3) = 0;
  *(undefined1 *)(param_1 + 0xf5) = 0;
  *(undefined1 *)((int)param_1 + 0x3d5) = 0;
  *(undefined1 *)((int)param_1 + 0x3d7) = 0;
  *(undefined1 *)(param_1 + 0xf6) = 0;
  *(undefined1 *)((int)param_1 + 0x3d9) = 0;
  *(undefined1 *)((int)param_1 + 0x3da) = 0;
  *(undefined1 *)((int)param_1 + 0x3db) = 0;
  *(undefined1 *)(param_1 + 0xf7) = 0;
  *(undefined1 *)((int)param_1 + 0x3dd) = 0;
  *(undefined1 *)((int)param_1 + 0x3de) = 0;
  *(undefined1 *)((int)param_1 + 0x3df) = 0;
  *(undefined1 *)(param_1 + 0xf8) = 0;
  *(undefined1 *)((int)param_1 + 0x3e2) = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0x10b] = 0;
  iVar3 = FUN_00bb6da0();
  param_1[0x10d] = iVar3;
  *(undefined1 *)(iVar3 + 0x2d) = 1;
  *(undefined4 *)(param_1[0x10d] + 4) = param_1[0x10d];
  *(undefined4 *)param_1[0x10d] = param_1[0x10d];
  *(undefined4 *)(param_1[0x10d] + 8) = param_1[0x10d];
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  local_8._0_1_ = 4;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0;
  param_1[0x11f] = 0;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  *(undefined1 *)(param_1 + 0x122) = 0;
  param_1[0x123] = 0;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  param_1[0x12a] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  piVar4 = (int *)FUN_004b7de0();
  if (piVar4 != (int *)0x0) {
    FUN_00510a80(piVar4);
    FUN_0050bea0();
    FUN_00519da0(piVar4);
    LOCK();
    piVar4[1] = piVar4[1] + 1;
    UNLOCK();
    local_8._0_1_ = 5;
    local_18 = piVar4;
    FUN_004c1a00(&local_18);
    local_8._0_1_ = 4;
    LOCK();
    iVar3 = piVar4[1] + -1;
    piVar4[1] = iVar3;
    UNLOCK();
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 4))();
    }
    piVar4 = (int *)FUN_0053e1c0();
    if (piVar4 != (int *)0x0) {
      piVar1 = piVar4 + 1;
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      local_8._0_1_ = 6;
      local_18 = piVar4;
      FUN_004c1a00(&local_18);
      local_8 = CONCAT31(local_8._1_3_,4);
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = iVar3 + -1;
      UNLOCK();
      if (iVar3 + -1 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
      FUN_005116b0();
    }
  }
  ExceptionList = local_10;
  return param_1;
}



// --- FUN_00530c30 @ 00530c30 (4274 bytes) ---

undefined1 __thiscall
FUN_00530c30(int *param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_b8 [28];
  undefined1 local_9c [28];
  undefined1 local_80 [4];
  uint local_7c;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puVar6 = param_5;
  puVar4 = param_4;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf5ac0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_4 = 0;
  if ((param_1[0x110] == 2) && ((char)param_1[0xf2] == '\0')) {
    local_30 = FUN_00455150("Position");
    local_8 = 0;
    local_18 = FUN_00455150("Local");
    local_8._0_1_ = 1;
    param_3 = FUN_00455150("Position");
    local_8._0_1_ = 2;
    param_5 = (undefined4 *)FUN_00455150("float3");
    local_8._0_1_ = 3;
    local_14 = FUN_004bc000(&param_5,&param_3,&local_18,&local_30,1,0,0,0);
    local_8._0_1_ = 2;
    FUN_00401710();
    local_8._0_1_ = 1;
    FUN_00401710();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_38 = FUN_00455150("CSMShadowTermVSPre");
    local_8 = 4;
    uVar3 = (**(code **)(*param_1 + 0x8c))(&local_38);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(uVar3);
    local_2c = FUN_00455150("Position");
    local_8 = 5;
    FUN_004c1e40(local_14,&local_2c,uVar3);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_5 = (undefined4 *)FUN_00455150("WorldPos");
    local_8 = 6;
    uVar3 = FUN_004bbc50(&param_5);
    *param_4 = uVar3;
    local_8 = 0xffffffff;
    FUN_00401710();
    param_4 = (undefined4 *)FUN_00455150("FrustumIdx");
    local_8 = 7;
    local_68 = 0xf;
    local_6c = 0;
    local_7c = local_7c & 0xffffff00;
    FUN_004096a0("CSMFrustumIdx",0xd);
    local_8 = CONCAT31(local_8._1_3_,8);
    puVar4 = (undefined4 *)FUN_00536380(local_80);
    uVar3 = FUN_004bbc50(&param_4);
    *puVar4 = uVar3;
    if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_7c);
    }
    local_68 = 0xf;
    local_6c = 0;
    local_7c = local_7c & 0xffffff00;
    local_8 = 0xffffffff;
    FUN_00401710();
    ExceptionList = local_10;
    return 1;
  }
  if ((((char)param_1[0xf3] != '\0') || ((param_1[0xf9] != 0 && (param_1[0xf9] != -0x16)))) &&
     (param_3 == 0)) {
    local_30 = FUN_00455150("Position");
    local_8 = 9;
    local_38 = FUN_00455150("Local");
    local_8._0_1_ = 10;
    local_2c = FUN_00455150("Position");
    local_8._0_1_ = 0xb;
    param_3 = FUN_00455150("float3");
    iVar1 = param_2;
    local_8._0_1_ = 0xc;
    local_14 = FUN_004bc000(&param_3,&local_2c,&local_38,&local_30,1,0,0,0);
    local_8._0_1_ = 0xb;
    FUN_00401710();
    local_8._0_1_ = 10;
    FUN_00401710();
    local_8 = CONCAT31(local_8._1_3_,9);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    param_2 = FUN_00455150("IdentityMatrix");
    local_8 = 0xd;
    local_18 = (**(code **)(*param_1 + 0x8c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(local_18);
    local_20 = FUN_00455150("Matrix");
    local_8 = 0xe;
    uVar3 = FUN_004bbc50(&local_20);
    *param_5 = uVar3;
    local_8 = 0xffffffff;
    FUN_00401710();
    local_20 = FUN_00455150("TransformPosition");
    local_8 = 0xf;
    param_2 = (**(code **)(*param_1 + 0x8c))(&local_20);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(param_2);
    local_18 = FUN_00455150("Position");
    local_8 = 0x10;
    FUN_004c1e40(local_14,&local_18,param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_3 = FUN_00455150("World");
    local_8 = 0x11;
    FUN_004c1e40(*param_5,&param_3,param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_5 = (undefined4 *)FUN_00455150("WorldPos");
    local_8 = 0x12;
    uVar3 = FUN_004bbc50(&param_5);
    *param_4 = uVar3;
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_00511cc0(iVar1,param_4);
    ExceptionList = local_10;
    return 1;
  }
  if ((*(char *)((int)param_1 + 0x3dd) == '\0') || (param_3 != 0)) {
    if ((char)param_1[0xf5] != '\0') {
      local_3c = FUN_00455150("Position");
      local_8 = 0x2c;
      local_1c = FUN_00455150("Local");
      local_8._0_1_ = 0x2d;
      local_24 = FUN_00455150("Position");
      local_8._0_1_ = 0x2e;
      local_14 = FUN_00455150("float3");
      iVar1 = param_2;
      local_8._0_1_ = 0x2f;
      param_3 = FUN_004bc000(&local_14,&local_24,&local_1c,&local_3c,1,0,0,0);
      local_8._0_1_ = 0x2e;
      FUN_00401710();
      local_8._0_1_ = 0x2d;
      FUN_00401710();
      local_8 = CONCAT31(local_8._1_3_,0x2c);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      local_40 = FUN_00455150("g_ConstArray");
      local_8 = 0x30;
      local_58 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_40,0xe,0xec);
      local_8 = 0xffffffff;
      FUN_00401710();
      uVar3 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar1 + 8),5,4,1,0);
      *param_5 = uVar3;
      local_28 = FUN_00455150("Particles");
      local_8 = 0x31;
      param_2 = (**(code **)(*param_1 + 0x8c))(&local_28);
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004c1c40(param_2);
      local_34 = FUN_00455150("Position");
      local_8 = 0x32;
      FUN_004c1e40(param_3,&local_34,param_2);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_3 = FUN_00455150("ConstArray");
      local_8 = 0x33;
      FUN_004c1e40(local_58,&param_3,param_2);
      local_8 = 0xffffffff;
      FUN_00401710();
      local_14 = FUN_00455150("WorldPos");
      local_8 = 0x34;
      param_3 = FUN_004bbc50(&local_14);
      local_8 = 0xffffffff;
      FUN_00401710();
      (**(code **)(*param_1 + 0x140))(iVar1,*param_4,param_4,&local_5c);
      local_24 = FUN_00455150("TransformPosition");
      local_8 = 0x35;
      param_2 = (**(code **)(*param_1 + 0x8c))(&local_24);
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004c1c40(param_2);
      local_1c = FUN_00455150("Position");
      local_8 = 0x36;
      FUN_004c1e40(param_3,&local_1c,param_2);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_3 = FUN_00455150("World");
      local_8 = 0x37;
      FUN_004c1e40(*param_5,&param_3,param_2);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_5 = (undefined4 *)FUN_00455150("WorldPos");
      local_8 = 0x38;
      uVar3 = FUN_004bbc50(&param_5);
      *param_4 = uVar3;
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_00511cc0(iVar1,param_4);
      ExceptionList = local_10;
      return 1;
    }
    if (param_3 == 1) {
      local_1c = FUN_00455150("Position");
      local_8 = 0x39;
      local_24 = FUN_00455150("Local");
      local_8._0_1_ = 0x3a;
      local_14 = FUN_00455150("Position");
      local_8._0_1_ = 0x3b;
      param_3 = FUN_00455150("float3");
      iVar1 = param_2;
      local_8._0_1_ = 0x3c;
      local_58 = FUN_004bc000(&param_3,&local_14,&local_24,&local_1c,1,0,0,0);
      local_8._0_1_ = 0x3b;
      FUN_00401710();
      local_8._0_1_ = 0x3a;
      FUN_00401710();
      local_8 = CONCAT31(local_8._1_3_,0x39);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      local_34 = FUN_00455150("BlendWeights");
      local_8 = 0x3d;
      local_28 = FUN_00455150("Local");
      local_8._0_1_ = 0x3e;
      local_40 = FUN_00455150("BlendWeight");
      local_8._0_1_ = 0x3f;
      local_3c = FUN_00455150("float3");
      local_8._0_1_ = 0x40;
      local_5c = FUN_004bc000(&local_3c,&local_40,&local_28,&local_34,1,0,0,0);
      local_8._0_1_ = 0x3f;
      FUN_00401710();
      local_8._0_1_ = 0x3e;
      FUN_00401710();
      local_8 = CONCAT31(local_8._1_3_,0x3d);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      local_50 = FUN_00455150("BlendIndices");
      local_8 = 0x41;
      local_44 = FUN_00455150("Local");
      local_8._0_1_ = 0x42;
      local_48 = FUN_00455150("BlendIndices");
      local_8._0_1_ = 0x43;
      local_54 = FUN_00455150(&DAT_00c4f404);
      local_8._0_1_ = 0x44;
      local_60 = FUN_004bc000(&local_54,&local_48,&local_44,&local_50,1,0,0,0);
      local_8._0_1_ = 0x43;
      FUN_00401710();
      local_8._0_1_ = 0x42;
      FUN_00401710();
      local_8 = CONCAT31(local_8._1_3_,0x41);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
      local_64 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar1 + 8),0x23,3,0x38,0);
      local_4c = FUN_00455150("TransformSkinnedPosition");
      local_8 = 0x45;
      param_2 = (**(code **)(*param_1 + 0x8c))(&local_4c);
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004c1c40(param_2);
      local_20 = FUN_00455150("Position");
      local_8 = 0x46;
      FUN_004c1e40(local_58,&local_20,param_2);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_3 = FUN_00455150("BlendWeights");
      local_8 = 0x47;
      FUN_004c1e40(local_5c,&param_3,param_2);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_3 = FUN_00455150("BlendIndices");
      local_8 = 0x48;
      FUN_004c1e40(local_60,&param_3,param_2);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_3 = FUN_00455150("Bones");
      local_8 = 0x49;
      FUN_004c1e40(local_64,&param_3,param_2);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_3 = FUN_00455150("SkinBoneTransform");
      local_8 = 0x4a;
      uVar3 = FUN_004bbc50(&param_3);
      *param_5 = uVar3;
      local_8 = 0xffffffff;
      FUN_00401710();
      param_3 = FUN_00455150("WorldPos");
      local_8 = 0x4b;
      uVar3 = FUN_004bbc50(&param_3);
      *param_4 = uVar3;
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_00511cc0(iVar1,param_4);
      FUN_00409840("WorldMatrix");
      local_8 = 0x4c;
      puVar4 = (undefined4 *)FUN_00536380(local_80);
      *puVar4 = *param_5;
      local_8 = 0xffffffff;
      FUN_006703d0();
      FUN_00409840("VertWorldPos");
      local_8 = 0x4d;
      puVar4 = (undefined4 *)FUN_00536380(local_9c);
      *puVar4 = *param_4;
      FUN_006703d0();
      ExceptionList = local_10;
      return 1;
    }
    uVar2 = FUN_00493d10(param_2,param_3,param_4,param_5);
    param_4._3_1_ = uVar2;
    FUN_00511cc0(param_2,puVar4);
    FUN_00409840("WorldMatrix");
    local_8 = 0x4e;
    puVar5 = (undefined4 *)FUN_00536380(local_9c);
    *puVar5 = *puVar6;
    local_8 = 0xffffffff;
    FUN_006703d0();
    FUN_00409840("VertWorldPos");
    local_8 = 0x4f;
    puVar6 = (undefined4 *)FUN_00536380(local_b8);
    *puVar6 = *puVar4;
    FUN_006703d0();
    ExceptionList = local_10;
    return param_4._3_1_;
  }
  local_38 = FUN_00455150("Position");
  local_8 = 0x13;
  local_2c = FUN_00455150("Local");
  local_8._0_1_ = 0x14;
  local_20 = FUN_00455150("Position");
  local_8._0_1_ = 0x15;
  param_3 = FUN_00455150("float3");
  iVar1 = param_2;
  local_8._0_1_ = 0x16;
  local_64 = FUN_004bc000(&param_3,&local_20,&local_2c,&local_38,1,0,0,0);
  local_8._0_1_ = 0x15;
  FUN_00401710();
  local_8._0_1_ = 0x14;
  FUN_00401710();
  local_8 = CONCAT31(local_8._1_3_,0x13);
  FUN_00401710();
  local_8 = 0xffffffff;
  FUN_00401710();
  local_50 = FUN_00455150("Instancing0");
  local_8 = 0x17;
  local_4c = FUN_00455150("Local");
  local_8._0_1_ = 0x18;
  local_18 = FUN_00455150("TexCoord");
  local_8._0_1_ = 0x19;
  local_30 = FUN_00455150("float4");
  local_8._0_1_ = 0x1a;
  local_60 = FUN_004bc000(&local_30,&local_18,&local_4c,&local_50,1,0,0,0);
  local_8._0_1_ = 0x19;
  FUN_00401710();
  local_8._0_1_ = 0x18;
  FUN_00401710();
  local_8 = CONCAT31(local_8._1_3_,0x17);
  FUN_00401710();
  local_8 = 0xffffffff;
  FUN_00401710();
  local_34 = FUN_00455150("Instancing1");
  local_8 = 0x1b;
  local_54 = FUN_00455150("Local");
  local_8._0_1_ = 0x1c;
  local_48 = FUN_00455150("TexCoord");
  local_8._0_1_ = 0x1d;
  local_44 = FUN_00455150("float4");
  local_8._0_1_ = 0x1e;
  local_5c = FUN_004bc000(&local_44,&local_48,&local_54,&local_34,1,0,0,0);
  local_8._0_1_ = 0x1d;
  FUN_00401710();
  local_8._0_1_ = 0x1c;
  FUN_00401710();
  local_8 = CONCAT31(local_8._1_3_,0x1b);
  FUN_00401710();
  local_8 = 0xffffffff;
  FUN_00401710();
  local_1c = FUN_00455150("Instancing2");
  local_8 = 0x1f;
  local_3c = FUN_00455150("Local");
  local_8._0_1_ = 0x20;
  local_40 = FUN_00455150("TexCoord");
  local_8._0_1_ = 0x21;
  local_28 = FUN_00455150("float4");
  local_8._0_1_ = 0x22;
  local_58 = FUN_004bc000(&local_28,&local_40,&local_3c,&local_1c,1,0,0,0);
  local_8._0_1_ = 0x21;
  FUN_00401710();
  local_8._0_1_ = 0x20;
  FUN_00401710();
  local_8 = CONCAT31(local_8._1_3_,0x1f);
  FUN_00401710();
  local_8 = 0xffffffff;
  FUN_00401710();
  local_24 = FUN_00455150("InstancingPosition");
  local_8 = 0x23;
  param_2 = (**(code **)(*param_1 + 0x8c))(&local_24);
  local_8 = 0xffffffff;
  FUN_00401710();
  FUN_004c1c40(param_2);
  local_14 = FUN_00455150("Position");
  local_8 = 0x24;
  FUN_004c1e40(local_64,&local_14,param_2);
  local_8 = 0xffffffff;
  FUN_00401710();
  param_3 = FUN_00455150("Instancing0");
  local_8 = 0x25;
  FUN_004c1e40(local_60,&param_3,param_2);
  local_8 = 0xffffffff;
  FUN_00401710();
  param_3 = FUN_00455150("Instancing1");
  local_8 = 0x26;
  FUN_004c1e40(local_5c,&param_3,param_2);
  local_8 = 0xffffffff;
  FUN_00401710();
  param_3 = FUN_00455150("Instancing2");
  local_8 = 0x27;
  FUN_004c1e40(local_58,&param_3,param_2);
  local_8 = 0xffffffff;
  FUN_00401710();
  param_3 = FUN_00455150("WorldMatrix");
  local_8 = 0x28;
  uVar3 = FUN_004bbc50(&param_3);
  *param_5 = uVar3;
  local_8 = 0xffffffff;
  FUN_00401710();
  param_3 = FUN_00455150("Output");
  local_8 = 0x29;
  uVar3 = FUN_004bbc50(&param_3);
  *param_4 = uVar3;
  local_8 = 0xffffffff;
  FUN_00401710();
  FUN_00511cc0(iVar1,param_4);
  FUN_00409840("WorldMatrix");
  local_8 = 0x2a;
  puVar4 = (undefined4 *)FUN_00536380(local_80);
  local_8 = 0xffffffff;
  *puVar4 = *param_5;
  if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_7c);
  }
  FUN_00409840("VertWorldPos");
  local_8 = 0x2b;
  puVar4 = (undefined4 *)FUN_00536380(local_80);
  *puVar4 = *param_4;
  if (0xf < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_7c);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00531cf0 @ 00531cf0 (1600 bytes) ---

undefined1 __thiscall
FUN_00531cf0(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,undefined4 *param_6
            ,undefined4 param_7,undefined4 param_8,undefined4 *param_9,undefined4 param_10,
            int *param_11)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_48 [28];
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf5b9a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = FUN_00494f00(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11);
  if (cVar2 != '\0') {
    if (((char)param_1[0xf2] == '\0') && ((char)param_1[0xf5] != '\0')) {
      param_10 = FUN_00455150("Position");
      local_8 = 0;
      iVar3 = FUN_004bbc50(&param_10);
      local_8 = 0xffffffff;
      local_20 = iVar3;
      FUN_00401710();
      if (iVar3 == 0) {
        param_2 = FUN_00455150("Position");
        local_8 = 1;
        param_3 = FUN_00455150("Local");
        local_8._0_1_ = 2;
        param_7 = FUN_00455150("Position");
        local_8._0_1_ = 3;
        param_8 = FUN_00455150("float3");
        local_8._0_1_ = 4;
        local_20 = FUN_004bc000(&param_8,&param_7,&param_3,&param_2,1,0,0,0);
        local_8._0_1_ = 3;
        FUN_00401710();
        local_8._0_1_ = 2;
        FUN_00401710();
        local_8 = CONCAT31(local_8._1_3_,1);
        FUN_00401710();
        local_8 = 0xffffffff;
        FUN_00401710();
      }
      local_14 = FUN_00455150("g_ConstArray");
      local_8 = 5;
      iVar3 = FUN_004bbc50(&local_14);
      local_8 = 0xffffffff;
      local_28 = iVar3;
      FUN_00401710();
      if (iVar3 == 0) {
        local_18 = FUN_00455150("g_ConstArray");
        local_8 = 6;
        local_28 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_18,0xe,0xec);
        local_8 = 0xffffffff;
        FUN_00401710();
      }
      local_1c = FUN_00455150("ParticlesColor");
      local_8 = 7;
      uVar4 = (**(code **)(*param_1 + 0x8c))(&local_1c);
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004c1c40(uVar4);
      local_24 = FUN_00455150("Position");
      local_8 = 8;
      FUN_004c1e40(local_20,&local_24,uVar4);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_10 = FUN_00455150("ConstArray");
      local_8 = 9;
      FUN_004c1e40(local_28,&param_10,uVar4);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_10 = FUN_00455150("Color");
      local_8 = 10;
      uVar4 = FUN_004bbc50(&param_10);
      *param_6 = uVar4;
      local_8 = 0xffffffff;
      FUN_00401710();
      param_6 = (undefined4 *)FUN_00455150("Color");
      local_8 = 0xb;
      uVar4 = FUN_004bbc50(&param_6);
      *param_9 = uVar4;
      local_8 = 0xffffffff;
      FUN_00401710();
      if ((param_4 == 1) || ((param_4 == 2 && (param_5 == 1)))) {
        param_6 = (undefined4 *)FUN_00455150("Opacity");
        local_8 = 0xc;
        iVar3 = FUN_004bbc50(&param_6);
        *param_11 = iVar3;
        local_8 = 0xffffffff;
        FUN_00401710();
      }
    }
    if ((*(char *)((int)param_1 + 0x3d1) != '\0') && (*param_11 != 0)) {
      local_2c = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar1 + 8),0x4e,1,1,0);
      if ((char)param_1[0xf2] == '\0') {
        FUN_00409840("VertWorldPos");
        local_8 = 0x11;
        puVar5 = (undefined4 *)FUN_00536380(local_48);
        param_2 = *puVar5;
        local_8 = 0xffffffff;
        FUN_006703d0();
      }
      else {
        param_5 = FUN_00455150("WorldPos");
        local_8 = 0xd;
        param_4 = FUN_00455150(&DAT_00c4f132);
        local_8._0_1_ = 0xe;
        param_9 = (undefined4 *)FUN_00455150("TexCoord");
        local_8._0_1_ = 0xf;
        param_6 = (undefined4 *)FUN_00455150("float4");
        local_8._0_1_ = 0x10;
        param_2 = FUN_004bc000(&param_6,&param_9,&param_4,&param_5,1,0,0,0);
        local_8._0_1_ = 0xf;
        FUN_00401710();
        local_8._0_1_ = 0xe;
        FUN_00401710();
        local_8 = CONCAT31(local_8._1_3_,0xd);
        FUN_00401710();
        local_8 = 0xffffffff;
        FUN_00401710();
      }
      param_10 = FUN_00455150("g_RangeOpacityStr");
      local_8 = 0x12;
      local_28 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&param_10,4,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_8 = FUN_00455150("g_RangeOpacityLim");
      local_8 = 0x13;
      local_24 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&param_8,4,1);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_7 = FUN_00455150("RangeOpacity");
      local_8 = 0x14;
      uVar4 = (**(code **)(*param_1 + 0x8c))(&param_7);
      local_8 = 0xffffffff;
      FUN_00401710();
      FUN_004c1c40(uVar4);
      param_3 = FUN_00455150("EyePos");
      local_8 = 0x15;
      FUN_004c1e40(local_2c,&param_3,uVar4);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_3 = FUN_00455150("WorldPos");
      local_8 = 0x16;
      FUN_004c1e40(param_2,&param_3,uVar4);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_6 = (undefined4 *)FUN_00455150("OpacityStr");
      local_8 = 0x17;
      FUN_004c1e40(local_28,&param_6,uVar4);
      local_8 = 0xffffffff;
      FUN_00401710();
      param_6 = (undefined4 *)FUN_00455150("OpacityLim");
      local_8 = 0x18;
      FUN_004c1e40(local_24,&param_6,uVar4);
      local_8 = 0xffffffff;
      FUN_00401710();
      local_2c = FUN_00455150("Opacity");
      local_8 = 0x19;
      uVar4 = FUN_004bbc50(&local_2c);
      local_8 = 0xffffffff;
      FUN_00401710();
      (**(code **)(*param_1 + 0x120))(iVar1,*param_11,uVar4,param_11);
    }
    ExceptionList = local_10;
    return 1;
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00532330 @ 00532330 (1314 bytes) ---

undefined1 __thiscall
FUN_00532330(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_3c [4];
  uint local_38;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puVar4 = param_6;
  iVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf5c0c;
  local_10 = ExceptionList;
  if ((param_1[0x110] != 0) &&
     ((((char)param_1[0xf2] == '\0' || (*(char *)((int)param_1 + 0x3d2) != '\0')) ||
      (param_1[0x110] == 2)))) {
    return 1;
  }
  ExceptionList = &local_10;
  cVar2 = FUN_0049d8c0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                       param_11,param_12,param_13);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  if (((char)param_1[0xf5] != '\0') &&
     ((cVar2 = FUN_00490f20(8,param_3), cVar2 != '\0' ||
      (cVar2 = FUN_00490f20(9,param_3), cVar2 != '\0')))) {
    param_5 = FUN_00455150("ScreenPosPassThrough");
    local_8 = 0;
    param_9 = FUN_00455150("World");
    local_8._0_1_ = 1;
    param_10 = FUN_00455150("TexCoord");
    local_8._0_1_ = 2;
    param_11 = FUN_00455150("float3");
    local_8._0_1_ = 3;
    uVar3 = FUN_004bc000(&param_11,&param_10,&param_9,&param_5,1,0,0,0);
    local_8._0_1_ = 2;
    local_1c = uVar3;
    FUN_00401710();
    local_8._0_1_ = 1;
    FUN_00401710();
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    param_12 = 0;
    FUN_005090d0(iVar1,uVar3,&param_12);
    param_4 = 0;
    param_13 = 0;
    local_20 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar1 + 8),1,4,1,0);
    uVar3 = param_3;
    cVar2 = FUN_00490f20(8,param_3);
    if (cVar2 == '\0') {
      cVar2 = FUN_00490f20(9,uVar3);
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x13c))(iVar1,8,0,3,1,param_12,0,0,&param_13,&param_4);
        FUN_004128c0("(9.9609381e-1, 3.8909914e-3, 1.5199185e-5)");
        local_8 = 4;
        FUN_004128c0("float3");
        local_8._0_1_ = 5;
        uVar3 = FUN_004bc0f0(&param_12,&param_2);
        local_8 = CONCAT31(local_8._1_3_,4);
        FUN_00401710();
        local_8 = 0xffffffff;
        FUN_00401710();
        FUN_005083d0(iVar1,param_13,uVar3,&param_13);
        FUN_00508f50(iVar1,param_13,&param_13);
      }
    }
    else {
      (**(code **)(*param_1 + 0x13c))(iVar1,8,0,3,1,param_12,0,0,&param_13,&param_4);
    }
    param_12 = FUN_00455150("GetParticleOpacity");
    local_8 = 6;
    uVar3 = (**(code **)(*param_1 + 0x8c))(&param_12);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(uVar3);
    param_2 = FUN_00455150("Depth");
    local_8 = 7;
    FUN_004c1e40(param_13,&param_2,uVar3);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_2 = FUN_00455150("ScreenPosition");
    local_8 = 8;
    FUN_004c1e40(local_1c,&param_2,uVar3);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_11 = FUN_00455150(&DAT_00c4f098);
    local_8 = 9;
    FUN_004c1e40(local_20,&param_11,uVar3);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_11 = FUN_00455150("Opacity");
    local_8 = 10;
    uVar3 = FUN_004bbc50(&param_11);
    local_8 = 0xffffffff;
    FUN_00401710();
    (**(code **)(*param_1 + 0x120))(iVar1,*param_6,uVar3,param_6);
    puVar4 = param_6;
  }
  if (*(char *)((int)param_1 + 0x3ce) != '\0') {
    FUN_00409840("EnvMapAlpha");
    local_8 = 0xb;
    param_6 = (undefined4 *)FUN_00536380(local_3c);
    param_6 = (undefined4 *)*param_6;
    local_8 = 0xffffffff;
    if (0xf < local_24) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_38);
    }
    local_24 = 0xf;
    local_28 = 0;
    local_38 = local_38 & 0xffffff00;
    if (param_6 != (undefined4 *)0x0) {
      (**(code **)(*param_1 + 0x120))(iVar1,*puVar4,param_6,puVar4);
    }
  }
  if (param_1[0xf9] == -0x16) {
    param_6 = (undefined4 *)FUN_00455150("g_Parameters");
    local_8 = 0xc;
    param_13 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&param_6,7,1);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_14 = 0;
    local_18 = 0;
    (**(code **)(*param_1 + 0x140))(iVar1,param_13,&local_14,&local_18);
    (**(code **)(*param_1 + 0x120))(iVar1,*param_7,local_14,param_7);
    (**(code **)(*param_1 + 0x120))(iVar1,*puVar4,local_18,puVar4);
  }
  if ((char)param_1[0xf6] != '\0') {
    if ((char)param_1[0xf2] == '\0') {
      ExceptionList = local_10;
      return 1;
    }
    FUN_0050a990(iVar1,param_3,puVar4,param_7,param_8);
  }
  if (((char)param_1[0xf2] != '\0') && (param_1[0x110] == 1)) {
    FUN_0050dfe0(iVar1,puVar4);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00532860 @ 00532860 (1050 bytes) ---

undefined1 __thiscall
FUN_00532860(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4,int param_5,int param_6
            ,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar2 = param_4;
  iVar1 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf5c86;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar3 = FUN_0049b930(param_2,param_3,param_4,param_5,param_6,param_7);
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  if (*(char *)((int)param_1 + 0x3df) != '\0') {
    param_3 = FUN_00455150("Normal");
    local_8 = 0;
    param_6 = FUN_004bbc50(&param_3);
    local_8 = 0xffffffff;
    FUN_00401710();
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    FUN_004096a0("WorldMatrix",0xb);
    local_8 = 1;
    piVar4 = (int *)FUN_00536380(local_44);
    param_5 = *piVar4;
    local_8 = 0xffffffff;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
    local_2c = 0xf;
    local_30 = 0;
    local_40 = local_40 & 0xffffff00;
    param_2 = FUN_00455150("g_View");
    local_8 = 2;
    param_4 = (undefined4 *)FUN_004bbc50(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    if (param_6 == 0) {
      local_18 = FUN_00455150("(0.0, 0.0, 0.0)");
      local_8 = 3;
      local_14 = FUN_00455150("float3");
      local_8._0_1_ = 4;
      param_6 = FUN_004bc0f0(&local_14,&local_18);
      local_8 = CONCAT31(local_8._1_3_,3);
      FUN_00401710();
      local_8 = 0xffffffff;
      FUN_00401710();
    }
    if (param_5 == 0) {
      param_5 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar1 + 8),5,4,1,0);
    }
    if (param_4 == (undefined4 *)0x0) {
      param_4 = (undefined4 *)(**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar1 + 8),3,4,1,0);
    }
    local_1c = FUN_00455150("TransformNormalView");
    local_8 = 5;
    param_7 = (**(code **)(*param_1 + 0x8c))(&local_1c);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(param_7);
    local_20 = FUN_00455150("Normal");
    local_8 = 6;
    FUN_004c1e40(param_6,&local_20,param_7);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_6 = FUN_00455150("World");
    local_8 = 7;
    FUN_004c1e40(param_5,&param_6,param_7);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_6 = FUN_00455150(&DAT_00c4f06c);
    local_8 = 8;
    FUN_004c1e40(param_4,&param_6,param_7);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_6 = FUN_00455150("WorldViewNormal");
    local_8 = 9;
    uVar5 = FUN_004bbc50(&param_6);
    *puVar2 = uVar5;
    local_8 = 0xffffffff;
    FUN_00401710();
    param_5 = 0;
    param_7 = 0;
    param_6 = 0;
    FUN_00507f20(iVar1,*puVar2,&param_5,&param_7,&param_6);
    FUN_00508170(iVar1,param_5,param_6,param_7,puVar2);
    FUN_005090d0(iVar1,*puVar2,puVar2);
    param_6 = FUN_00455150("(0.5, -0.5)");
    local_8 = 10;
    param_7 = FUN_00455150("float2");
    local_8._0_1_ = 0xb;
    param_5 = FUN_004bc0f0(&param_7,&param_6);
    local_8 = CONCAT31(local_8._1_3_,10);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    local_28 = FUN_00455150("(0.5, 0.5)");
    local_8 = 0xc;
    local_24 = FUN_00455150("float2");
    local_8._0_1_ = 0xd;
    param_4 = (undefined4 *)FUN_004bc0f0(&local_24,&local_28);
    local_8 = CONCAT31(local_8._1_3_,0xc);
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    (**(code **)(*param_1 + 0x120))(iVar1,*puVar2,param_5,puVar2);
    (**(code **)(*param_1 + 0x11c))(iVar1,*puVar2,param_4,puVar2);
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00532c80 @ 00532c80 (1639 bytes) ---

void __thiscall
FUN_00532c80(int *param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6,
            uint param_7,undefined4 *param_8)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 local_40 [4];
  uint local_3c;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf5cf8;
  local_10 = ExceptionList;
  local_18 = 0;
  ExceptionList = &local_10;
  if ((char)param_6 != '\0') {
    ExceptionList = &local_10;
    param_6 = FUN_00455150("ClippingPlaneTest");
    local_8 = 0;
    local_1c = (**(code **)(*param_1 + 0x8c))(&param_6);
    local_8 = 0xffffffff;
    param_2 = param_6;
    if (param_6 != 0) {
      uVar2 = *(undefined2 *)(param_6 + -2);
      piVar4 = (int *)(param_6 + -8);
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(param_2,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_20 = (**(code **)(*param_1 + 0x80))
                         (*(undefined4 *)(uVar3 + 8),0x14,9,param_4,"ProjShadowMap",1);
    local_14 = FUN_00455150("(true)");
    local_8 = 1;
    param_2 = FUN_00455150(&DAT_00c4f0b0);
    local_8._0_1_ = 2;
    local_24 = FUN_004bc0f0(&param_2,&local_14);
    uVar6 = param_2;
    local_8 = CONCAT31(local_8._1_3_,1);
    if (param_2 != 0) {
      local_18 = (uint)*(ushort *)(param_2 - 2);
      piVar4 = (int *)(param_2 - 8);
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(uVar6,local_18);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    local_18 = local_14;
    if (local_14 != 0) {
      uVar2 = *(undefined2 *)(local_14 - 2);
      piVar4 = (int *)(local_14 - 8);
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_18,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    uVar6 = local_1c;
    FUN_004c1c40(local_1c);
    local_18 = FUN_00455150("WorldPos");
    local_8 = 3;
    FUN_004c1e40(param_7,&local_18,uVar6);
    local_8 = 0xffffffff;
    local_1c = local_18;
    if (local_18 != 0) {
      param_7 = (uint)*(ushort *)(local_18 - 2);
      piVar4 = (int *)(local_18 - 8);
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_1c,param_7);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_7 = FUN_00455150("WorldClipPlane");
    local_8 = 4;
    FUN_004c1e40(local_20,&param_7,uVar6);
    local_8 = 0xffffffff;
    local_1c = param_7;
    if (param_7 != 0) {
      local_20 = (uint)*(ushort *)(param_7 + -2);
      piVar4 = (int *)(param_7 + -8);
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_1c,local_20);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_7 = FUN_00455150("InvertClip");
    local_8 = 5;
    FUN_004c1e40(local_24,&param_7,uVar6);
    local_8 = 0xffffffff;
    local_24 = param_7;
    if (param_7 != 0) {
      param_2 = (uint)*(ushort *)(param_7 - 2);
      piVar4 = (int *)(param_7 - 8);
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(local_24,param_2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    param_2 = FUN_00455150("Scalar");
    local_8 = 6;
    local_18 = FUN_004bbc50(&param_2);
    local_8 = 0xffffffff;
    param_6 = param_2;
    if (param_2 != 0) {
      uVar2 = *(undefined2 *)(param_2 - 2);
      piVar4 = (int *)(param_2 - 8);
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 == 2) {
        FUN_00401000();
        FUN_00455030(param_6,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  iVar1 = *param_1;
  uVar5 = FUN_00474500(1,0,param_4,0);
  local_20 = (**(code **)(iVar1 + 0x78))(uVar3,uVar5);
  if ((char)param_5 == '\0') {
    param_5 = FUN_00455150("TextureRGBSample");
    local_8 = 8;
    uVar5 = (**(code **)(*param_1 + 0x8c))(&param_5);
    local_8 = 0xffffffff;
    param_7 = param_5;
    if (param_5 == 0) goto LAB_005330e0;
    param_6 = (uint)*(ushort *)(param_5 - 2);
    piVar4 = (int *)(param_5 - 8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 != 2) goto LAB_005330e0;
    FUN_00401000();
    uVar6 = param_6;
  }
  else {
    param_6 = FUN_00455150("TextureRGBProjectSample");
    local_8 = 7;
    uVar5 = (**(code **)(*param_1 + 0x8c))(&param_6);
    local_8 = 0xffffffff;
    param_7 = param_6;
    if (param_6 == 0) goto LAB_005330e0;
    param_5 = (uint)*(ushort *)(param_6 - 2);
    piVar4 = (int *)(param_6 - 8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 != 2) goto LAB_005330e0;
    FUN_00401000();
    uVar6 = param_5;
  }
  FUN_00455030(param_7,uVar6);
  LOCK();
  DAT_00d5a270 = 0;
  UNLOCK();
LAB_005330e0:
  FUN_004c1c40(uVar5);
  param_7 = FUN_00455150("TexCoord");
  local_8 = 9;
  FUN_004c1e40(param_3,&param_7,uVar5);
  local_8 = 0xffffffff;
  local_24 = param_7;
  if (param_7 != 0) {
    param_3 = (uint)*(ushort *)(param_7 + -2);
    piVar4 = (int *)(param_7 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_24,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_7 = FUN_00455150("Sampler");
  local_8 = 10;
  FUN_004c1e40(local_20,&param_7,uVar5);
  local_8 = 0xffffffff;
  local_24 = param_7;
  if (param_7 != 0) {
    param_3 = (uint)*(ushort *)(param_7 + -2);
    piVar4 = (int *)(param_7 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(local_24,param_3);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  param_7 = FUN_00455150("ColorOut");
  local_8 = 0xb;
  param_6 = FUN_004bbc50(&param_7);
  local_8 = 0xffffffff;
  param_5 = param_7;
  if (param_7 != 0) {
    uVar2 = *(undefined2 *)(param_7 + -2);
    piVar4 = (int *)(param_7 + -8);
    LOCK();
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 == 2) {
      FUN_00401000();
      FUN_00455030(param_5,uVar2);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  if (param_4 == 0) {
    local_28 = 0xf;
    local_2c = 0;
    local_3c = local_3c & 0xffffff00;
    FUN_004096a0("DarkMap",7);
    local_8 = 0xc;
    piVar4 = (int *)FUN_00536380(local_40);
    local_8 = 0xffffffff;
    if (0xf < local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_3c);
    }
    local_28 = 0xf;
    local_2c = 0;
    local_3c = local_3c & 0xffffff00;
    if (*piVar4 != 0) {
      FUN_00509fa0(uVar3,param_6,*piVar4,&param_6);
    }
  }
  (**(code **)(*param_1 + 0x134))(uVar3,*param_8,param_6,local_18,param_8);
  ExceptionList = local_10;
  return;
}



// --- FUN_005332f0 @ 005332f0 (486 bytes) ---

undefined4 __thiscall
FUN_005332f0(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_44 [4];
  undefined4 local_40;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf5d22;
  local_10 = ExceptionList;
  if (param_1[0x110] == 0) {
    if (*(char *)((int)param_1 + 0x3d2) == '\0') {
      ExceptionList = &local_10;
      uVar3 = FUN_00490240(param_2,param_3,param_4,param_5);
      ExceptionList = local_10;
      return uVar3;
    }
    param_5 = 0;
    local_28 = 0;
    local_14 = 0;
    local_24 = 0;
    ExceptionList = &local_10;
    local_20 = FUN_00455150("(1.0, 1.0, 1.0)");
    local_8 = 0;
    local_1c = FUN_00455150("float3");
    iVar1 = param_2;
    local_8._0_1_ = 1;
    local_18 = FUN_004bc0f0(&local_1c,&local_20);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    local_8 = 0xffffffff;
    FUN_00401710();
    param_2 = FUN_00455150("g_Parameters");
    local_8 = 2;
    local_20 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&param_2,7,1);
    local_8 = 0xffffffff;
    FUN_00401710();
    (**(code **)(*param_1 + 0x144))(iVar1,local_20,&local_24,&local_14,&local_14,&local_14);
    (**(code **)(*param_1 + 300))(iVar1,local_18,local_24,&local_18);
    (**(code **)(*param_1 + 0x13c))(iVar1,3,0,3,1,param_3,0,0,&param_5,&local_28);
    (**(code **)(*param_1 + 0x11c))(iVar1,param_5,local_18,&param_5);
    (**(code **)(*param_1 + 0x130))(iVar1,param_5,&param_5);
    if (*(char *)((int)param_1 + 0x3e1) == '\0') {
      *param_4 = param_5;
    }
    else {
      FUN_00409840("DarkMap");
      local_8 = 3;
      puVar2 = (undefined4 *)FUN_00536380(local_44);
      *puVar2 = param_5;
      if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(local_40);
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005334f0 @ 005334f0 (764 bytes) ---

undefined4 __thiscall
FUN_005334f0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5,
            int *param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 local_44 [4];
  undefined4 local_40;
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
  puStack_c = &LAB_00bf5d64;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = FUN_00474500(2);
  uVar1 = param_2;
  uVar4 = param_4;
  if (param_7 != 0) {
    FUN_004bb870();
    cVar2 = FUN_0046d9f0("float2");
    if (cVar2 == '\0') {
      FUN_004bb870();
      cVar2 = FUN_0046d9f0("float3");
      if (cVar2 == '\0') {
        FUN_004bb870();
        cVar2 = FUN_0046d9f0("float4");
        if (cVar2 == '\0') {
          ExceptionList = local_10;
          return 0;
        }
        local_20 = FUN_00455150("OffsetUVFloat4");
        local_8 = 2;
        iVar3 = (**(code **)(*param_1 + 0x8c))(&local_20);
      }
      else {
        local_1c = FUN_00455150("OffsetUVFloat3");
        local_8 = 1;
        iVar3 = (**(code **)(*param_1 + 0x8c))(&local_1c);
      }
    }
    else {
      param_2 = FUN_00455150("OffsetUVFloat2");
      local_8 = 0;
      iVar3 = (**(code **)(*param_1 + 0x8c))(&param_2);
    }
    local_8 = 0xffffffff;
    FUN_00401710();
    if (iVar3 == 0) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_004c1c40(iVar3);
    local_24 = FUN_00455150("TexCoordIn");
    local_8 = 3;
    FUN_004c1e40(param_4,&local_24,iVar3);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_4 = FUN_00455150("TexCoordOffset");
    local_8 = 4;
    FUN_004c1e40(param_7,&param_4,iVar3);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_4 = FUN_00455150("TexCoordOut");
    local_8 = 5;
    uVar4 = FUN_004bbc50(&param_4);
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  local_14 = 0;
  local_18 = 0;
  if (param_3 == 3) {
    uVar7 = 1;
LAB_005336db:
    cVar2 = (**(code **)(*param_1 + 0x138))
                      (uVar1,local_28,0,0,uVar7,uVar4,param_8,0,&local_14,&local_18);
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
  }
  else {
    if ((param_3 == 4) || (param_3 == 5)) {
      uVar7 = 3;
      goto LAB_005336db;
    }
    if (param_3 == 2) {
      uVar7 = 2;
      goto LAB_005336db;
    }
    if (param_3 == 1) {
      uVar7 = 0;
      goto LAB_005336db;
    }
  }
  if (*(char *)((int)param_1 + 0x3cd) == '\0') {
    piVar6 = param_6;
    if (*param_6 != 0) {
      (**(code **)(*param_1 + 0x11c))(uVar1,local_14,*param_6,param_6);
      goto LAB_00533797;
    }
  }
  else {
    piVar6 = param_5;
    if (*param_5 != 0) {
      (**(code **)(*param_1 + 0x120))(uVar1,local_14,*param_5,param_5);
      goto LAB_00533797;
    }
  }
  *piVar6 = local_14;
LAB_00533797:
  if (*(char *)((int)param_1 + 0x3ce) != '\0') {
    FUN_00409840("EnvMapAlpha");
    local_8 = 6;
    puVar5 = (undefined4 *)FUN_00536380(local_44);
    *puVar5 = local_18;
    if (0xf < local_2c) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_40);
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005337f0 @ 005337f0 (5658 bytes) ---

undefined4 __thiscall FUN_005337f0(int *param_1,uint param_2,undefined4 param_3,int *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  void **ppvVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  uint *puVar11;
  DWORD DVar12;
  DWORD DVar13;
  int *piVar14;
  int *piVar15;
  undefined1 local_c4 [4];
  uint local_c0;
  undefined4 local_b0;
  uint local_ac;
  undefined1 local_a8 [4];
  uint local_a4;
  undefined4 local_94;
  uint local_90;
  undefined4 local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf5edf;
  local_10 = ExceptionList;
  local_20 = param_1;
  if (param_1[0xf9] != 0) {
    ExceptionList = &local_10;
    uVar8 = FUN_00512320(param_2,param_3,param_4);
    ExceptionList = local_10;
    return uVar8;
  }
  ExceptionList = &local_10;
  if (*(char *)((int)param_1 + 0x3dd) != '\0') {
    iVar4 = *(int *)(param_2 + 0xc);
    local_2c = (int *)(uint)*(ushort *)(iVar4 + 0x2a);
    local_1c = (int *)0x0;
    ExceptionList = &local_10;
    ppvVar7 = &local_10;
    if (local_2c != (int *)0x0) {
      do {
        piVar15 = local_1c;
        piVar14 = *(int **)(*(int *)(iVar4 + 0x24) + (int)local_1c * 4);
        if (piVar14 != (int *)0x0) {
          puVar9 = (undefined4 *)FUN_004bb880();
          pcVar10 = (char *)*puVar9;
          if ((pcVar10 == "Instancing") ||
             ((pcVar10 != (char *)0x0 &&
              (pcVar10 = _strstr(pcVar10,"Instancing"), pcVar10 != (char *)0x0)))) {
            LOCK();
            piVar14[1] = piVar14[1] + 1;
            UNLOCK();
            uVar1 = *(ushort *)(iVar4 + 0x2a);
            local_8 = 0;
            local_18 = piVar14;
            if (*(ushort *)(iVar4 + 0x28) <= uVar1) {
              FUN_004143a0((uint)*(ushort *)(iVar4 + 0x2e) + (uint)uVar1);
            }
            FUN_004129e0(uVar1,&local_18);
            local_8 = 0xffffffff;
            LOCK();
            iVar5 = piVar14[1] + -1;
            piVar14[1] = iVar5;
            UNLOCK();
            if (iVar5 == 0) {
              (**(code **)(*piVar14 + 4))();
            }
            local_18 = (int *)0x0;
            local_8 = 1;
            FUN_004129e0(local_1c,&local_18);
            local_8 = 0xffffffff;
            piVar15 = local_1c;
          }
        }
        local_1c = (int *)((int)piVar15 + 1);
        ppvVar7 = (void **)ExceptionList;
      } while (local_1c < local_2c);
    }
    ExceptionList = ppvVar7;
    FUN_00535fd0();
  }
  if (*(char *)((int)local_20 + 0x3d6) != '\0') {
    iVar4 = *(int *)(param_2 + 0x10);
    local_2c = (int *)(uint)*(ushort *)(iVar4 + 0x1a);
    local_1c = (int *)0x0;
    if (local_2c != (int *)0x0) {
      do {
        piVar15 = local_1c;
        piVar14 = *(int **)(*(int *)(iVar4 + 0x14) + (int)local_1c * 4);
        if (piVar14 != (int *)0x0) {
          puVar9 = (undefined4 *)FUN_004bb880();
          pcVar10 = (char *)*puVar9;
          if ((pcVar10 == "LocalNormal") ||
             ((pcVar10 != (char *)0x0 &&
              (pcVar10 = _strstr(pcVar10,"LocalNormal"), pcVar10 != (char *)0x0)))) {
            LOCK();
            piVar14[1] = piVar14[1] + 1;
            UNLOCK();
            uVar1 = *(ushort *)(iVar4 + 0x1a);
            local_8 = 2;
            local_18 = piVar14;
            if (*(ushort *)(iVar4 + 0x18) <= uVar1) {
              FUN_004143a0((uint)*(ushort *)(iVar4 + 0x1e) + (uint)uVar1);
            }
            FUN_004129e0(uVar1,&local_18);
            local_8 = 0xffffffff;
            LOCK();
            iVar5 = piVar14[1] + -1;
            piVar14[1] = iVar5;
            UNLOCK();
            if (iVar5 == 0) {
              (**(code **)(*piVar14 + 4))();
            }
            local_18 = (int *)0x0;
            local_8 = 3;
            FUN_004129e0(local_1c,&local_18);
            local_8 = 0xffffffff;
            piVar15 = local_1c;
          }
        }
        local_1c = (int *)((int)piVar15 + 1);
      } while (local_1c < local_2c);
    }
    FUN_00535fd0();
  }
  if ((char)local_20[0xf5] != '\0') {
    local_90 = 0xf;
    local_94 = 0;
    local_a4 = local_a4 & 0xffffff00;
    FUN_004096a0("ParticlesProj",0xd);
    local_8 = 4;
    puVar11 = (uint *)FUN_00536380(local_a8);
    local_2c = (int *)*puVar11;
    local_8 = 0xffffffff;
    if (0xf < local_90) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_a4);
    }
    local_90 = 0xf;
    local_94 = 0;
    local_a4 = local_a4 & 0xffffff00;
    local_ac = 0xf;
    local_b0 = 0;
    local_c0 = local_c0 & 0xffffff00;
    FUN_004096a0("ParticlesView",0xd);
    local_8 = 5;
    local_14 = (int *)FUN_00536380(local_c4);
    local_14 = (int *)*local_14;
    local_8 = 0xffffffff;
    if (0xf < local_ac) {
                    /* WARNING: Subroutine does not return */
      FUN_004013b0(local_c0);
    }
    local_ac = 0xf;
    local_b0 = 0;
    local_c0 = local_c0 & 0xffffff00;
    local_34 = (int *)FUN_00455150("ScreenPosPassThrough");
    local_8 = 6;
    local_38 = (int *)FUN_00455150("World");
    local_8._0_1_ = 7;
    local_3c = (int *)FUN_00455150("TexCoord");
    local_8._0_1_ = 8;
    local_1c = (int *)FUN_00455150("float3");
    local_8._0_1_ = 9;
    local_40 = (int *)FUN_004bbf20(&local_1c,&local_3c,&local_38,&local_34,1,0,0,0);
    piVar14 = local_1c;
    local_8._0_1_ = 8;
    if (local_1c != (int *)0x0) {
      local_18 = (int *)(uint)*(ushort *)((int)local_1c - 2);
      piVar15 = local_1c + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,local_18);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8._0_1_ = 7;
    local_18 = local_3c;
    if (local_3c != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_3c + -2);
      piVar14 = local_3c + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_18,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = CONCAT31(local_8._1_3_,6);
    local_18 = local_38;
    if (local_38 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_38 + -2);
      piVar14 = local_38 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_18,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    local_18 = local_34;
    if (local_34 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_34 + -2);
      piVar14 = local_34 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_18,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_28 = (int *)FUN_00455150("GetScreenPosition");
    local_8 = 10;
    uVar8 = (**(code **)(*local_20 + 0x8c))(&local_28);
    local_8 = 0xffffffff;
    local_18 = local_28;
    if (local_28 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_28 - 2);
      piVar14 = local_28 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_18,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_004c1c40(uVar8);
    local_24 = (int *)FUN_00455150("ProjPosition");
    local_8 = 0xb;
    FUN_004c1e40(local_2c,&local_24,uVar8);
    piVar14 = local_24;
    local_8 = 0xffffffff;
    if (local_24 != (int *)0x0) {
      local_18 = (int *)(uint)*(ushort *)((int)local_24 + -2);
      piVar15 = local_24 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,local_18);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_24 = (int *)FUN_00455150("ViewPosition");
    local_8 = 0xc;
    FUN_004c1e40(local_14,&local_24,uVar8);
    piVar14 = local_24;
    local_8 = 0xffffffff;
    if (local_24 != (int *)0x0) {
      local_18 = (int *)(uint)*(ushort *)((int)local_24 + -2);
      piVar15 = local_24 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,local_18);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_24 = (int *)FUN_00455150("ScreenPosition");
    local_8 = 0xd;
    FUN_004c1ed0(&local_24,uVar8,local_40);
    piVar14 = local_24;
    local_8 = 0xffffffff;
    if (local_24 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_24 - 2);
      piVar15 = local_24 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if (((char)local_20[0xf6] != '\0') && ((char)local_20[0xf2] == '\0')) {
    local_24 = (int *)FUN_00455150("Position");
    local_8 = 0xe;
    local_48 = FUN_004bbc50(&local_24);
    local_8 = 0xffffffff;
    local_14 = local_24;
    if (local_24 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_24 - 2);
      piVar14 = local_24 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_28 = (int *)FUN_00455150("g_UVTransform");
    local_8 = 0xf;
    uVar8 = (**(code **)(*local_20 + 0x88))(*(undefined4 *)(param_2 + 8),&local_28,7,1);
    piVar14 = local_28;
    local_8 = 0xffffffff;
    if (local_28 != (int *)0x0) {
      local_14 = (int *)(uint)*(ushort *)((int)local_28 + -2);
      piVar15 = local_28 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,local_14);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_34 = (int *)0x0;
    local_18 = (int *)0x0;
    local_2c = (int *)0x0;
    (**(code **)(*local_20 + 0x144))(param_2,uVar8,&local_34,&local_34,&local_2c,&local_18);
    local_28 = (int *)FUN_00455150("g_ViewProj");
    local_8 = 0x10;
    local_44 = FUN_004bbc50(&local_28);
    piVar14 = local_28;
    local_8 = 0xffffffff;
    if (local_28 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_28 - 2);
      piVar15 = local_28 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_30 = (int *)(**(code **)(*local_20 + 0x7c))(*(undefined4 *)(param_2 + 8),0x4f,1,1,0);
    local_74 = (int *)FUN_00455150("WaterOffset");
    local_8 = 0x11;
    local_1c = (int *)FUN_00455150(&DAT_00c4f132);
    local_8._0_1_ = 0x12;
    local_3c = (int *)FUN_00455150("TexCoord");
    local_8._0_1_ = 0x13;
    local_38 = (int *)FUN_00455150("float");
    local_8._0_1_ = 0x14;
    local_4c = FUN_004bbf20(&local_38,&local_3c,&local_1c,&local_74,1,0,0,0);
    piVar14 = local_38;
    local_8._0_1_ = 0x13;
    if (local_38 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_38 + -2);
      piVar15 = local_38 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8._0_1_ = 0x12;
    local_14 = local_3c;
    if (local_3c != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_3c + -2);
      piVar14 = local_3c + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = CONCAT31(local_8._1_3_,0x11);
    local_14 = local_1c;
    if (local_1c != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_1c - 2);
      piVar14 = local_1c + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    local_14 = local_74;
    if (local_74 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_74 + -2);
      piVar14 = local_74 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_88 = (int *)FUN_00455150("WorldProj");
    local_8 = 0x15;
    local_70 = (int *)FUN_00455150(&DAT_00c4f132);
    local_8._0_1_ = 0x16;
    local_80 = (int *)FUN_00455150("TexCoord");
    local_8._0_1_ = 0x17;
    local_68 = FUN_00455150("float4");
    local_8._0_1_ = 0x18;
    local_54 = FUN_004bbf20(&local_68,&local_80,&local_70,&local_88,1,0,0,0);
    iVar4 = local_68;
    local_8._0_1_ = 0x17;
    if (local_68 != 0) {
      uVar2 = *(undefined2 *)(local_68 + -2);
      piVar14 = (int *)(local_68 + -8);
      LOCK();
      iVar5 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(iVar4,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8._0_1_ = 0x16;
    local_14 = local_80;
    if (local_80 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_80 + -2);
      piVar14 = local_80 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = CONCAT31(local_8._1_3_,0x15);
    local_14 = local_70;
    if (local_70 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_70 + -2);
      piVar14 = local_70 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    local_14 = local_88;
    if (local_88 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_88 + -2);
      piVar14 = local_88 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_6c = (int *)FUN_00455150("PrimaryMove");
    local_8 = 0x19;
    local_64 = (int *)FUN_00455150(&DAT_00c4f132);
    local_8._0_1_ = 0x1a;
    local_5c = (int *)FUN_00455150("TexCoord");
    local_8._0_1_ = 0x1b;
    local_78 = FUN_00455150("float2");
    local_8._0_1_ = 0x1c;
    local_50 = FUN_004bbf20(&local_78,&local_5c,&local_64,&local_6c,1,0,0,0);
    iVar4 = local_78;
    local_8._0_1_ = 0x1b;
    if (local_78 != 0) {
      uVar2 = *(undefined2 *)(local_78 + -2);
      piVar14 = (int *)(local_78 + -8);
      LOCK();
      iVar5 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(iVar4,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8._0_1_ = 0x1a;
    local_14 = local_5c;
    if (local_5c != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_5c + -2);
      piVar14 = local_5c + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = CONCAT31(local_8._1_3_,0x19);
    local_14 = local_64;
    if (local_64 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_64 + -2);
      piVar14 = local_64 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    local_14 = local_6c;
    if (local_6c != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_6c + -2);
      piVar14 = local_6c + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_84 = (int *)FUN_00455150("SecondMove");
    local_8 = 0x1d;
    local_60 = (int *)FUN_00455150(&DAT_00c4f132);
    local_8._0_1_ = 0x1e;
    local_7c = (int *)FUN_00455150("TexCoord");
    local_8._0_1_ = 0x1f;
    local_58 = FUN_00455150("float2");
    local_8._0_1_ = 0x20;
    local_8c = FUN_004bbf20(&local_58,&local_7c,&local_60,&local_84,1,0,0,0);
    iVar4 = local_58;
    local_8._0_1_ = 0x1f;
    if (local_58 != 0) {
      uVar2 = *(undefined2 *)(local_58 + -2);
      piVar14 = (int *)(local_58 + -8);
      LOCK();
      iVar5 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar5 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(iVar4,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8._0_1_ = 0x1e;
    local_14 = local_7c;
    if (local_7c != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_7c + -2);
      piVar14 = local_7c + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = CONCAT31(local_8._1_3_,0x1d);
    local_14 = local_60;
    if (local_60 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_60 + -2);
      piVar14 = local_60 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_8 = 0xffffffff;
    local_14 = local_84;
    if (local_84 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_84 + -2);
      piVar14 = local_84 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_40 = (int *)FUN_00455150("WaterVertex");
    local_8 = 0x21;
    uVar8 = (**(code **)(*local_20 + 0x8c))(&local_40);
    local_8 = 0xffffffff;
    local_14 = local_40;
    if (local_40 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_40 + -2);
      piVar14 = local_40 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    FUN_004c1c40(uVar8);
    local_14 = (int *)FUN_00455150(&DAT_00c6072c);
    local_8 = 0x22;
    FUN_004c1e40(local_48,&local_14,uVar8);
    piVar14 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      local_48 = (uint)*(ushort *)((int)local_14 + -2);
      piVar15 = local_14 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,local_48);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = (int *)FUN_00455150("ViewDir");
    local_8 = 0x23;
    FUN_004c1e40(local_30,&local_14,uVar8);
    piVar14 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      local_30 = (int *)(uint)*(ushort *)((int)local_14 + -2);
      piVar15 = local_14 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,local_30);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = (int *)FUN_00455150("WaterZ");
    local_8 = 0x24;
    FUN_004c1e40(local_2c,&local_14,uVar8);
    local_8 = 0xffffffff;
    local_30 = local_14;
    if (local_14 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_14 + -2);
      piVar14 = local_14 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_30,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = (int *)FUN_00455150(&DAT_00c472e8);
    local_8 = 0x25;
    FUN_004c1e40(local_18,&local_14,uVar8);
    local_8 = 0xffffffff;
    local_30 = local_14;
    if (local_14 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_14 + -2);
      piVar14 = local_14 + -2;
      LOCK();
      iVar4 = *piVar14;
      *piVar14 = *piVar14 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(local_30,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = (int *)FUN_00455150(&DAT_00c4f098);
    local_8 = 0x26;
    FUN_004c1e40(local_44,&local_14,uVar8);
    piVar14 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      local_44 = (uint)*(ushort *)((int)local_14 + -2);
      piVar15 = local_14 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,local_44);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = (int *)FUN_00455150("OutWaterOffset");
    local_8 = 0x27;
    FUN_004c1ed0(&local_14,uVar8,local_4c);
    piVar14 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      local_4c = (uint)*(ushort *)((int)local_14 + -2);
      piVar15 = local_14 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,local_4c);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = (int *)FUN_00455150("OutWorldProj");
    local_8 = 0x28;
    FUN_004c1ed0(&local_14,uVar8,local_54);
    piVar14 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      local_54 = (uint)*(ushort *)((int)local_14 + -2);
      piVar15 = local_14 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,local_54);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = (int *)FUN_00455150("OutPrimaryMove");
    local_8 = 0x29;
    FUN_004c1ed0(&local_14,uVar8,local_50);
    piVar14 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      local_50 = (uint)*(ushort *)((int)local_14 + -2);
      piVar15 = local_14 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,local_50);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
    local_14 = (int *)FUN_00455150("OutSecondMove");
    local_8 = 0x2a;
    FUN_004c1ed0(&local_14,uVar8,local_8c);
    piVar14 = local_14;
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      uVar2 = *(undefined2 *)((int)local_14 + -2);
      piVar15 = local_14 + -2;
      LOCK();
      iVar4 = *piVar15;
      *piVar15 = *piVar15 + -1;
      UNLOCK();
      if (iVar4 == 2) {
        DVar12 = GetCurrentThreadId();
        do {
          DVar13 = 0;
          LOCK();
          DVar6 = DVar12;
          if (DAT_00d5a270 != 0) {
            DVar13 = DAT_00d5a270;
            DVar6 = DAT_00d5a270;
          }
          DAT_00d5a270 = DVar6;
          UNLOCK();
        } while (DVar13 != 0);
        FUN_00455030(piVar14,uVar2);
        LOCK();
        DAT_00d5a270 = 0;
        UNLOCK();
      }
    }
  }
  if (local_20[0x110] != 0) {
    iVar4 = *(int *)(param_2 + 0x10);
    uVar1 = *(ushort *)(iVar4 + 0x1a);
    param_2 = 0;
    if (uVar1 != 0) {
      do {
        piVar14 = *(int **)(*(int *)(iVar4 + 0x14) + param_2 * 4);
        if (piVar14 != (int *)0x0) {
          puVar9 = (undefined4 *)FUN_004bb880();
          pcVar10 = (char *)*puVar9;
          if ((pcVar10 == "UVSet") ||
             ((pcVar10 != (char *)0x0 &&
              (pcVar10 = _strstr(pcVar10,"UVSet"), pcVar10 != (char *)0x0)))) {
            LOCK();
            piVar14[1] = piVar14[1] + 1;
            UNLOCK();
            uVar3 = *(ushort *)(iVar4 + 0x1a);
            local_8 = 0x2b;
            param_4 = piVar14;
            if (*(ushort *)(iVar4 + 0x18) <= uVar3) {
              FUN_004143a0((uint)*(ushort *)(iVar4 + 0x1e) + (uint)uVar3);
            }
            FUN_004129e0(uVar3,&param_4);
            local_8 = 0xffffffff;
            LOCK();
            iVar5 = piVar14[1] + -1;
            piVar14[1] = iVar5;
            UNLOCK();
            if (iVar5 == 0) {
              (**(code **)(*piVar14 + 4))();
            }
            param_4 = (int *)0x0;
            local_8 = 0x2c;
            FUN_004129e0(param_2,&param_4);
            local_8 = 0xffffffff;
          }
        }
        param_2 = param_2 + 1;
      } while (param_2 < uVar1);
    }
    FUN_00535fd0();
    ExceptionList = local_10;
    return 1;
  }
  uVar8 = FUN_0049b340(param_2,param_3,param_4);
  ExceptionList = local_10;
  return uVar8;
}



// --- FUN_00534e30 @ 00534e30 (881 bytes) ---

undefined4 __thiscall FUN_00534e30(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_58 [4];
  uint local_54;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf5f59;
  local_10 = ExceptionList;
  if ((char)param_1[0xf2] == '\x01') {
    return 0;
  }
  if (param_1[0x110] == 1) {
    ExceptionList = &local_10;
    FUN_0050ddd0(param_2,param_3,param_4);
    ExceptionList = local_10;
    return 1;
  }
  if (param_1[0x110] != 2) {
    return 0;
  }
  ExceptionList = &local_10;
  local_20 = FUN_00455150("FrustumCorner");
  local_8 = 0;
  local_1c = FUN_00455150(&DAT_00c4f132);
  local_8._0_1_ = 1;
  local_18 = FUN_00455150("TexCoord");
  local_8._0_1_ = 2;
  local_14 = FUN_00455150("float3");
  iVar1 = param_2;
  local_8._0_1_ = 3;
  local_3c = FUN_004bbf20(&local_14,&local_18,&local_1c,&local_20,1,0,0,0);
  local_8._0_1_ = 2;
  FUN_00401710();
  local_8._0_1_ = 1;
  FUN_00401710();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00401710();
  local_8 = 0xffffffff;
  FUN_00401710();
  param_2 = FUN_00455150("g_CSMFrustumCorner");
  local_8 = 4;
  local_38 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&param_2,0xe,4);
  local_8 = 0xffffffff;
  FUN_00401710();
  local_24 = FUN_00455150("g_OffsetTexelSize");
  local_8 = 5;
  local_34 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar1 + 8),&local_24,5,1);
  local_8 = 0xffffffff;
  FUN_00401710();
  FUN_00409840("CSMFrustumIdx");
  local_8 = 6;
  puVar2 = (undefined4 *)FUN_00536380(local_58);
  local_30 = *puVar2;
  local_8 = 0xffffffff;
  if (0xf < local_40) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(local_54);
  }
  local_40 = 0xf;
  local_44 = 0;
  local_54 = local_54 & 0xffffff00;
  local_28 = FUN_00455150("CSMShadowTermVS");
  local_8 = 7;
  uVar3 = (**(code **)(*param_1 + 0x8c))(&local_28);
  local_8 = 0xffffffff;
  FUN_00401710();
  FUN_004c1c40(uVar3);
  local_2c = FUN_00455150("ProjPosition");
  local_8 = 8;
  FUN_004c1e40(param_3,&local_2c,uVar3);
  local_8 = 0xffffffff;
  FUN_00401710();
  param_3 = FUN_00455150("OffsetTexelSize");
  local_8 = 9;
  FUN_004c1e40(local_34,&param_3,uVar3);
  local_8 = 0xffffffff;
  FUN_00401710();
  param_3 = FUN_00455150("InFrustumCorner");
  local_8 = 10;
  FUN_004c1e40(local_38,&param_3,uVar3);
  local_8 = 0xffffffff;
  FUN_00401710();
  param_2 = FUN_00455150("InFrustumIdx");
  local_8 = 0xb;
  FUN_004c1e40(local_30,&param_2,uVar3);
  local_8 = 0xffffffff;
  FUN_00401710();
  param_2 = FUN_00455150("FrustumCorner");
  local_8 = 0xc;
  FUN_004c1ed0(&param_2,uVar3,local_3c);
  local_8 = 0xffffffff;
  FUN_00401710();
  local_30 = FUN_00455150("ProjPos");
  local_8 = 0xd;
  uVar3 = FUN_004bbc50(&local_30);
  *param_4 = uVar3;
  local_8 = 0xffffffff;
  FUN_00401710();
  ExceptionList = local_10;
  return 1;
}



// --- FUN_005351b0 @ 005351b0 (2732 bytes) ---

undefined4 __thiscall
FUN_005351b0(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_74 [4];
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_50;
  int *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar6 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bf60a3;
  local_10 = ExceptionList;
  if ((param_1[0xf9] == 0) || (param_1[0xf9] == -0x16)) {
    ExceptionList = &local_10;
    cVar2 = FUN_00534e30(param_2,param_4,param_5);
    if (cVar2 != '\x01') {
      local_3c = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar6 + 8),3,4,1,0);
      local_40 = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar6 + 8),9,4,1,0);
      local_18 = (int *)FUN_00455150("ProjectPositionWorldToViewProj");
      local_8 = 8;
      param_2 = (**(code **)(*param_1 + 0x8c))(&local_18);
      local_8 = 0xffffffff;
      local_4c = local_18;
      if (local_18 != (int *)0x0) {
        local_50 = (int *)(uint)*(ushort *)((int)local_18 + -2);
        piVar4 = local_18 + -2;
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(local_4c,local_50);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      FUN_004c1c40(param_2);
      local_14 = (int *)FUN_00455150("WorldPosition");
      local_8 = 9;
      FUN_004c1e40(param_4,&local_14,param_2);
      local_8 = 0xffffffff;
      local_4c = local_14;
      if (local_14 != (int *)0x0) {
        local_50 = (int *)(uint)*(ushort *)((int)local_14 + -2);
        piVar4 = local_14 + -2;
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(local_4c,local_50);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      local_14 = (int *)FUN_00455150("ViewTransform");
      local_8 = 10;
      FUN_004c1e40(local_3c,&local_14,param_2);
      local_8 = 0xffffffff;
      local_4c = local_14;
      if (local_14 != (int *)0x0) {
        local_50 = (int *)(uint)*(ushort *)((int)local_14 + -2);
        piVar4 = local_14 + -2;
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(local_4c,local_50);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      local_14 = (int *)FUN_00455150("ViewProjection");
      local_8 = 0xb;
      FUN_004c1e40(local_40,&local_14,param_2);
      local_8 = 0xffffffff;
      local_4c = local_14;
      if (local_14 != (int *)0x0) {
        local_50 = (int *)(uint)*(ushort *)((int)local_14 + -2);
        piVar4 = local_14 + -2;
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(local_4c,local_50);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      local_14 = (int *)FUN_00455150("ViewPos");
      local_8 = 0xc;
      uVar3 = FUN_004bbc50(&local_14);
      *param_6 = uVar3;
      local_8 = 0xffffffff;
      local_4c = local_14;
      if (local_14 != (int *)0x0) {
        local_50 = (int *)(uint)*(ushort *)((int)local_14 + -2);
        piVar4 = local_14 + -2;
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(local_4c,local_50);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      local_14 = (int *)FUN_00455150("ProjPos");
      local_8 = 0xd;
      uVar3 = FUN_004bbc50(&local_14);
      *param_5 = uVar3;
      local_8 = 0xffffffff;
      local_50 = local_14;
      if (local_14 != (int *)0x0) {
        param_2 = (uint)*(ushort *)((int)local_14 + -2);
        piVar4 = local_14 + -2;
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 == 2) {
          FUN_00401000();
          FUN_00455030(local_50,param_2);
          LOCK();
          DAT_00d5a270 = 0;
          UNLOCK();
        }
      }
      if (*(char *)((int)param_1 + 0x3cb) != '\0') {
        local_1c = FUN_00455150("Normal");
        local_8 = 0xe;
        local_18 = (int *)FUN_004bbc50(&local_1c);
        local_8 = 0xffffffff;
        FUN_00401710();
        FUN_00409840("WorldMatrix");
        local_8 = 0xf;
        local_14 = (int *)FUN_00536380(local_74);
        local_14 = (int *)*local_14;
        local_8 = 0xffffffff;
        if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
        local_5c = 0xf;
        local_60 = 0;
        local_70 = local_70 & 0xffffff00;
        local_20 = FUN_00455150("g_ScreenSize");
        local_8 = 0x10;
        local_54 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar6 + 8),&local_20,7,1);
        local_8 = 0xffffffff;
        FUN_00401710();
        local_24 = FUN_00455150("g_SilhouetteParams");
        local_8 = 0x11;
        local_58 = (**(code **)(*param_1 + 0x88))(*(undefined4 *)(iVar6 + 8),&local_24,7,1);
        local_8 = 0xffffffff;
        FUN_00401710();
        if ((char)param_1[0xf3] != '\0') {
          param_2 = FUN_00455150("IdentityMatrix");
          local_8 = 0x12;
          local_14 = (int *)(**(code **)(*param_1 + 0x8c))(&param_2);
          local_8 = 0xffffffff;
          FUN_00401710();
          FUN_004c1c40(local_14);
          local_28 = FUN_00455150("Matrix");
          local_8 = 0x13;
          local_14 = (int *)FUN_004bbc50(&local_28);
          local_8 = 0xffffffff;
          FUN_00401710();
        }
        if (local_18 == (int *)0x0) {
          local_30 = FUN_00455150("(0.0, 0.0, 0.0)");
          local_8 = 0x14;
          local_2c = FUN_00455150("float3");
          local_8._0_1_ = 0x15;
          local_18 = (int *)FUN_004bc0f0(&local_2c,&local_30);
          local_8 = CONCAT31(local_8._1_3_,0x14);
          FUN_00401710();
          local_8 = 0xffffffff;
          FUN_00401710();
        }
        if (local_14 == (int *)0x0) {
          local_34 = FUN_00455150("g_World");
          local_8 = 0x16;
          local_14 = (int *)FUN_004bbc50(&local_34);
          local_8 = 0xffffffff;
          FUN_00401710();
          if (local_14 == (int *)0x0) {
            local_14 = (int *)(**(code **)(*param_1 + 0x7c))(*(undefined4 *)(iVar6 + 8),5,4,1,0);
          }
        }
        local_38 = FUN_00455150("TransformSilhouette");
        local_8 = 0x17;
        param_2 = (**(code **)(*param_1 + 0x8c))(&local_38);
        local_8 = 0xffffffff;
        FUN_00401710();
        FUN_004c1c40(param_2);
        local_3c = FUN_00455150("WorldPos");
        local_8 = 0x18;
        FUN_004c1e40(param_4,&local_3c,param_2);
        local_8 = 0xffffffff;
        FUN_00401710();
        param_4 = FUN_00455150("Normal");
        local_8 = 0x19;
        FUN_004c1e40(local_18,&param_4,param_2);
        local_8 = 0xffffffff;
        FUN_00401710();
        param_4 = FUN_00455150("World");
        local_8 = 0x1a;
        FUN_004c1e40(local_14,&param_4,param_2);
        local_8 = 0xffffffff;
        FUN_00401710();
        param_4 = FUN_00455150("ViewProjection");
        local_8 = 0x1b;
        FUN_004c1e40(local_40,&param_4,param_2);
        local_8 = 0xffffffff;
        FUN_00401710();
        param_4 = FUN_00455150("Screen");
        local_8 = 0x1c;
        FUN_004c1e40(local_54,&param_4,param_2);
        local_8 = 0xffffffff;
        FUN_00401710();
        param_4 = FUN_00455150("Silhouette");
        local_8 = 0x1d;
        FUN_004c1e40(local_58,&param_4,param_2);
        local_8 = 0xffffffff;
        FUN_00401710();
        param_4 = FUN_00455150("ProjPos");
        local_8 = 0x1e;
        uVar3 = FUN_004bbc50(&param_4);
        *param_5 = uVar3;
        local_8 = 0xffffffff;
        FUN_00401710();
      }
      if ((char)param_1[0xf5] != '\0') {
        FUN_00409840("ParticlesProj");
        local_8 = 0x1f;
        puVar5 = (undefined4 *)FUN_00536380(local_74);
        *puVar5 = *param_5;
        local_8 = 0xffffffff;
        if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
        FUN_00409840("ParticlesView");
        local_8 = 0x20;
        puVar5 = (undefined4 *)FUN_00536380(local_74);
        *puVar5 = *param_6;
        local_8 = 0xffffffff;
        if (0xf < local_5c) {
                    /* WARNING: Subroutine does not return */
          FUN_004013b0(local_70);
        }
      }
      if (*(char *)((int)param_1 + 0x3d6) != '\0') {
        param_5 = (undefined4 *)FUN_00455150("Normal");
        local_8 = 0x21;
        iVar6 = FUN_004bbc50(&param_5);
        local_8 = 0xffffffff;
        FUN_00401710();
        if (iVar6 == 0) {
          param_6 = (undefined4 *)FUN_00455150("(0.0, 0.0, 0.0)");
          local_8 = 0x22;
          param_4 = FUN_00455150("float3");
          local_8._0_1_ = 0x23;
          iVar6 = FUN_004bc0f0(&param_4,&param_6);
          local_8 = CONCAT31(local_8._1_3_,0x22);
          FUN_00401710();
          local_8 = 0xffffffff;
          FUN_00401710();
        }
        local_50 = (int *)FUN_00455150("LocalNormal");
        local_8 = 0x24;
        local_4c = (int *)FUN_00455150(&DAT_00c4f132);
        local_8._0_1_ = 0x25;
        local_48 = FUN_00455150("TexCoord");
        local_8._0_1_ = 0x26;
        local_44 = FUN_00455150("float3");
        local_8._0_1_ = 0x27;
        param_2 = FUN_004bbf20(&local_44,&local_48,&local_4c,&local_50,1,0,0,0);
        local_8._0_1_ = 0x26;
        FUN_00401710();
        local_8._0_1_ = 0x25;
        FUN_00401710();
        local_8 = CONCAT31(local_8._1_3_,0x24);
        FUN_00401710();
        local_8 = 0xffffffff;
        FUN_00401710();
        FUN_004c1d30(iVar6,param_2);
      }
    }
  }
  else {
    ExceptionList = &local_10;
    local_3c = (**(code **)(*param_1 + 0x7c))(*(undefined4 *)(param_2 + 8),1,4,1,0);
    param_2 = FUN_00455150("FlatViewMatrix");
    local_8 = 0;
    local_18 = (int *)(**(code **)(*param_1 + 0x8c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(local_18);
    local_14 = (int *)FUN_00455150("Matrix");
    local_8 = 1;
    local_40 = FUN_004bbc50(&local_14);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_2 = FUN_00455150("ProjectPositionWorldToViewToProj");
    local_8 = 2;
    uVar3 = (**(code **)(*param_1 + 0x8c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    FUN_004c1c40(uVar3);
    local_18 = (int *)FUN_00455150("WorldPosition");
    local_8 = 3;
    FUN_004c1e40(param_4,&local_18,uVar3);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_4 = FUN_00455150("ViewTransform");
    local_8 = 4;
    FUN_004c1e40(local_40,&param_4,uVar3);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_4 = FUN_00455150("ProjTransform");
    local_8 = 5;
    FUN_004c1e40(local_3c,&param_4,uVar3);
    local_8 = 0xffffffff;
    FUN_00401710();
    param_4 = FUN_00455150("ViewPos");
    local_8 = 6;
    uVar3 = FUN_004bbc50(&param_4);
    *param_6 = uVar3;
    local_8 = 0xffffffff;
    FUN_00401710();
    param_4 = FUN_00455150("ProjPos");
    local_8 = 7;
    uVar3 = FUN_004bbc50(&param_4);
    *param_5 = uVar3;
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00535c80 @ 00535c80 (61 bytes) ---

bool __thiscall FUN_00535c80(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)*param_1;
  if (pcVar1 == param_2) {
    if (param_2 != (char *)0x0) {
      return true;
    }
  }
  else if (((param_2 != (char *)0x0) && (pcVar1 != (char *)0x0)) && (*param_2 != '\0')) {
    pcVar1 = _strstr(pcVar1,param_2);
    return pcVar1 != (char *)0x0;
  }
  return false;
}



// --- FUN_00535cc0 @ 00535cc0 (56 bytes) ---

void __thiscall FUN_00535cc0(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 0x120 + param_2 * 8) != param_3) {
    (**(code **)(**(int **)(param_1 + 0x2238) + 0xe4))(*(int **)(param_1 + 0x2238),param_2,param_3);
    *(int *)(param_1 + 0x120 + param_2 * 8) = param_3;
  }
  return;
}



// --- FUN_00535d00 @ 00535d00 (29 bytes) ---

void FUN_00535d00(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x2d);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x2d);
  }
  return;
}




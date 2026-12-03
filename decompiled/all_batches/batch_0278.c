// === GrandFantasia.exe FULL DECOMPILE batch_0278.c (funcs 11081..11120 / 52225) ===

// --- FUN_00670ce0 @ 00670ce0 (88 bytes) ---

void __thiscall FUN_00670ce0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    FUN_00b870c0(param_2);
  }
  else {
    iVar1 = FUN_009f3d50(*(undefined4 *)(param_1 + 8),1);
    if (iVar1 != 0) {
      FUN_00b863d0(iVar1,param_2);
    }
  }
  FUN_00b1f0b0(*(undefined4 *)(param_1 + 8),param_2);
  FUN_0045b9f0();
  return;
}



// --- FUN_00670d40 @ 00670d40 (148 bytes) ---

void __thiscall FUN_00670d40(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  
  if (param_2 == 0) {
    FUN_00b85770(8,param_3);
    FUN_00b86840((byte)param_3 == 0);
    return;
  }
  if (param_2 == 5) {
    cVar2 = FUN_00b85770(9,param_3);
    iVar1 = *(int *)(*(int *)(param_1 + 0x88) + 0x24);
    if (iVar1 != 0) {
      if ((byte)((cVar2 != '\0') - 1U & (byte)param_3) == 0) {
        *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
        return;
      }
      *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
    }
  }
  return;
}



// --- FUN_00670de0 @ 00670de0 (387 bytes) ---

void FUN_00670de0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = (**(code **)(*DAT_00d7c4e4 + 0x70))
                    (((int)*(char *)(param_2 + 3) << 8 | (int)*(char *)(param_2 + 2)) << 8 |
                     (int)*(char *)(param_2 + 1));
  if ((iVar2 != 0) && (*(uint *)(iVar2 + 4) != 0)) {
    cVar3 = (char)param_3;
    if (((*(uint *)(iVar2 + 4) & 1) != 0) && (iVar1 = *(int *)(param_1 + 0x14), iVar1 != 0)) {
      if (cVar3 == '\0') {
        *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
      }
      else {
        *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
      }
    }
    if (((*(byte *)(iVar2 + 4) & 0x10) != 0) && (iVar1 = *(int *)(param_1 + 0x18), iVar1 != 0)) {
      if (cVar3 == '\0') {
        *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
      }
      else {
        *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
      }
    }
    if (((*(byte *)(iVar2 + 4) & 0x80) != 0) && (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0)) {
      if (cVar3 == '\0') {
        *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
      }
      else {
        *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
      }
    }
    if (((*(uint *)(iVar2 + 4) & 0x400) != 0) && (iVar1 = *(int *)(param_1 + 0x20), iVar1 != 0)) {
      if (cVar3 == '\0') {
        *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) | 1;
      }
      else {
        *(ushort *)(iVar1 + 0xac) = *(ushort *)(iVar1 + 0xac) & 0xfffe;
      }
    }
    if ((*(uint *)(iVar2 + 4) & 0xe) != 0) {
      if ((*(uint *)(iVar2 + 4) & 2) != 0) {
        FUN_00b85770(0,param_3);
      }
      if ((*(byte *)(iVar2 + 4) & 4) != 0) {
        FUN_00b85770(1,param_3);
      }
      if ((*(byte *)(iVar2 + 4) & 8) != 0) {
        FUN_00b85770(2,param_3);
      }
    }
    if ((*(uint *)(iVar2 + 4) & 0x60) != 0) {
      if ((*(uint *)(iVar2 + 4) & 0x20) != 0) {
        FUN_00b85770(3,param_3);
      }
      if ((*(byte *)(iVar2 + 4) & 0x40) != 0) {
        FUN_00b85770(4,param_3);
      }
    }
    if ((*(uint *)(iVar2 + 4) & 0x200) != 0) {
      FUN_00b85770(5,param_3);
    }
    if ((*(uint *)(iVar2 + 4) & 0x1800) != 0) {
      FUN_00b85770(6,param_3);
      FUN_00b85770(7,param_3);
    }
  }
  return;
}



// --- FUN_00670f70 @ 00670f70 (236 bytes) ---

int * __thiscall FUN_00670f70(int param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00bfce76;
  local_10 = ExceptionList;
  piVar5 = *(int **)(param_1 + 8);
  ExceptionList = &local_10;
  if (piVar5 != (int *)0x0) {
    LOCK();
    ExceptionList = &local_10;
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  local_8 = 0;
  if ((*(int **)(param_1 + 0x90) != (int *)0x0) && (piVar5 != *(int **)(param_1 + 0x90))) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar1 = piVar5[1] + -1;
      piVar5[1] = iVar1;
      UNLOCK();
      if (iVar1 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    piVar5 = *(int **)(param_1 + 0x90);
    if (piVar5 != (int *)0x0) {
      LOCK();
      piVar5[1] = piVar5[1] + 1;
      UNLOCK();
    }
  }
  piVar3 = (int *)(**(code **)(*piVar5 + 0x5c))(param_2);
  if (piVar3 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_00671020;
      }
    }
    bVar2 = 0;
LAB_00671020:
    piVar3 = (int *)(-(uint)bVar2 & (uint)piVar3);
  }
  local_8 = 0xffffffff;
  LOCK();
  iVar1 = piVar5[1] + -1;
  piVar5[1] = iVar1;
  UNLOCK();
  if (iVar1 == 0) {
    (**(code **)(*piVar5 + 4))();
  }
  ExceptionList = local_10;
  return piVar3;
}



// --- FUN_00671060 @ 00671060 (1050 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00671060(int *param_1,uint param_2,undefined4 *param_3,undefined4 param_4,float param_5)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 local_58 [13];
  undefined1 local_24 [16];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = (int)param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfceb2;
  local_10 = ExceptionList;
  if ((param_1[0x23] == 0) || (param_1[0x24] == 0)) {
    return 0;
  }
  piVar9 = (int *)((int)param_3 + 0x90);
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(int *)((int)param_3 + 0x90) != 0) {
    ExceptionList = &local_10;
    FUN_00619820(piVar9);
    piVar4 = (int *)*piVar9;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar8 = piVar4[1] + -1;
      piVar4[1] = iVar8;
      UNLOCK();
      if (iVar8 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
      *piVar9 = 0;
    }
  }
  iVar8 = *(int *)(iVar7 + 8);
  puVar5 = (undefined4 *)(param_1[2] + 0x30);
  puVar10 = local_58;
  for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined4 *)(iVar8 + 0x54) = DAT_00d6f920;
  piVar9 = (int *)(iVar7 + 8);
  *(undefined4 *)(iVar8 + 0x58) = DAT_00d6f924;
  *(undefined4 *)(iVar8 + 0x5c) = DAT_00d6f928;
  puVar5 = &DAT_00d38458;
  puVar10 = (undefined4 *)(*piVar9 + 0x30);
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar10 = puVar10 + 1;
  }
  FUN_00675150(param_5);
  FUN_0045b590(_DAT_00d7136c);
  iVar7 = (int)param_3;
  FUN_00416e00(_DAT_00d7136c);
  FUN_00619820(piVar9);
  param_5 = *(float *)(*(int *)(iVar7 + 0x90) + 0x2c);
  iVar7 = FUN_004d9620(0x24);
  *(float *)(iVar7 + 8) = param_5;
  *(float *)(iVar7 + 0xc) = _DAT_00c4a2a8 * param_5;
  *(float *)(iVar7 + 0x18) = param_5 * _DAT_00c468a4;
  puVar2 = (undefined2 *)FUN_004d9830(0x12);
  *puVar2 = 0;
  puVar2[1] = 1;
  puVar2[2] = 2;
  param_5 = (float)FUN_004d95b0(0xe0);
  local_8 = 0;
  if (param_5 == 0.0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0045e360(0);
  }
  local_8 = 0xffffffff;
  FUN_0045c950(uVar3);
  iVar7 = *piVar9;
  puVar5 = local_58;
  puVar10 = (undefined4 *)(iVar7 + 0x30);
  for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar10 = puVar10 + 1;
  }
  *(float *)(iVar7 + 0x60) = ABS(*(float *)(iVar7 + 0x60));
  *(ushort *)(*piVar9 + 0xac) = *(ushort *)(*piVar9 + 0xac) | 1;
  if (param_2 < 3) {
    FUN_00674350(local_24,0x10,&PTR_LAB_00c91978,param_2 + 0x13);
    param_5 = (float)FUN_00455150(local_24);
    piVar9 = local_14;
    local_8 = 3;
    piVar4 = (int *)(**(code **)(*(int *)local_14[2] + 0x5c))(&param_5);
    if (piVar4 != (int *)0x0) {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6f9ac) {
          bVar1 = 1;
          goto LAB_00671384;
        }
      }
      bVar1 = 0;
LAB_00671384:
      piVar4 = (int *)(-(uint)bVar1 & (uint)piVar4);
    }
    iVar7 = (int)param_3;
    param_3 = (undefined4 *)((int)param_3 + 0x10);
    FUN_0045c950(piVar4);
    local_8 = 0xffffffff;
    FUN_00401710();
    uVar3 = FUN_006202b0(*(undefined4 *)(iVar7 + 0x90),piVar9[2],&DAT_00c8e4c4,local_24);
    *(undefined4 *)(iVar7 + 0x28) = uVar3;
    if (*(int *)(iVar7 + 0x2c) != 0) {
      FUN_006d5480(*param_3);
    }
    FUN_00674350(local_24,0x10,&PTR_LAB_00c91978,param_2 + 0x11);
    param_2 = FUN_00455150(local_24);
    local_8 = 4;
    (**(code **)(*piVar9 + 0x1c))(&param_2,*(undefined4 *)(iVar7 + 0x90),1,0);
    local_8 = 0xffffffff;
    FUN_00401710();
    piVar9 = local_14;
  }
  else {
    FUN_00674350(local_24,0x10,&PTR_LAB_00c91978,param_2 + 0x15);
    param_5 = (float)FUN_00455150(local_24);
    piVar9 = local_14;
    local_8 = 1;
    piVar4 = (int *)(**(code **)(*(int *)local_14[2] + 0x5c))(&param_5);
    if (piVar4 != (int *)0x0) {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6f9ac) {
          bVar1 = 1;
          goto LAB_00671264;
        }
      }
      bVar1 = 0;
LAB_00671264:
      piVar4 = (int *)(-(uint)bVar1 & (uint)piVar4);
    }
    iVar7 = (int)param_3;
    param_3 = (undefined4 *)((int)param_3 + 0x10);
    FUN_0045c950(piVar4);
    local_8 = 0xffffffff;
    FUN_00401710();
    uVar3 = FUN_006202b0(*(undefined4 *)(iVar7 + 0x90),piVar9[2],&DAT_00c8e4c4,local_24);
    *(undefined4 *)(iVar7 + 0x28) = uVar3;
    if (*(int *)(iVar7 + 0x2c) != 0) {
      FUN_006d5480(*param_3);
    }
    FUN_00674350(local_24,0x10,&PTR_LAB_00c91978,param_2 + 0x13);
    param_3 = (undefined4 *)FUN_00455150(local_24);
    local_8 = 2;
    (**(code **)(*piVar9 + 0x1c))(&param_3,*(undefined4 *)(iVar7 + 0x90),1,0);
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  FUN_00633920();
  (**(code **)(*piVar9 + 0x10))(_DAT_00d7136c);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00671480 @ 00671480 (922 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00671480(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 local_28 [16];
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcedc;
  local_10 = ExceptionList;
  if ((param_1[0x23] == 0) || (param_1[0x24] == 0)) {
    return 0;
  }
  local_14 = param_1;
  if (param_2 < 3) {
    ExceptionList = &local_10;
    FUN_00674350(local_28,0x10,&PTR_LAB_00c91978,param_2 + 0x11);
    param_2 = FUN_00455150(local_28);
    local_8 = 2;
    piVar5 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    piVar4 = param_3;
    if ((piVar5 != (int *)0x0) &&
       ((**(code **)(*piVar5 + 0x8c))(&param_3,param_3[0x24]), param_3 != (int *)0x0)) {
      LOCK();
      iVar7 = param_3[1] + -1;
      param_3[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
    (**(code **)(*local_14 + 0x10))(_DAT_00d7136c);
    piVar5 = piVar4 + 0x24;
    if (piVar4[0x24] != 0) {
      FUN_00619820(piVar5);
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar7 = piVar1[1] + -1;
        piVar1[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *piVar5 = 0;
      }
    }
    FUN_00674350(local_28,0x10,&PTR_LAB_00c91978,uVar3 + 0x13);
    local_18 = FUN_00455150(&DAT_00c8e4c4);
    local_8 = 3;
    piVar5 = (int *)(**(code **)(*(int *)piVar4[2] + 0x5c))(&local_18);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar2 = 1;
          goto LAB_00671784;
        }
      }
      bVar2 = 0;
LAB_00671784:
      piVar5 = (int *)(-(uint)bVar2 & (uint)piVar5);
    }
    FUN_0045c950(piVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    iVar7 = FUN_006202b0(local_14[2],piVar4[2],local_28,&DAT_00c8e4c4);
    piVar4[10] = iVar7;
    piVar5 = local_14;
    if (piVar4[0xb] != 0) {
      FUN_006d5480(piVar4[4]);
      piVar5 = local_14;
    }
  }
  else {
    ExceptionList = &local_10;
    FUN_00674350(local_28,0x10,&PTR_LAB_00c91978,param_2 + 0x13);
    param_2 = FUN_00455150(local_28);
    local_8 = 0;
    piVar5 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    piVar4 = param_3;
    if ((piVar5 != (int *)0x0) &&
       ((**(code **)(*piVar5 + 0x8c))(&param_3,param_3[0x24]), param_3 != (int *)0x0)) {
      LOCK();
      iVar7 = param_3[1] + -1;
      param_3[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
    (**(code **)(*local_14 + 0x10))(_DAT_00d7136c);
    piVar5 = piVar4 + 0x24;
    if (piVar4[0x24] != 0) {
      FUN_00619820(piVar5);
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar7 = piVar1[1] + -1;
        piVar1[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *piVar5 = 0;
      }
    }
    FUN_00674350(local_28,0x10,&PTR_LAB_00c91978,uVar3 + 0x15);
    param_3 = (int *)FUN_00455150(&DAT_00c8e4c4);
    local_8 = 1;
    piVar5 = (int *)(**(code **)(*(int *)piVar4[2] + 0x5c))(&param_3);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar2 = 1;
          goto LAB_006715f3;
        }
      }
      bVar2 = 0;
LAB_006715f3:
      piVar5 = (int *)(-(uint)bVar2 & (uint)piVar5);
    }
    FUN_0045c950(piVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    piVar5 = local_14;
    iVar7 = FUN_006202b0(local_14[2],piVar4[2],local_28,&DAT_00c8e4c4);
    piVar4[10] = iVar7;
    if (piVar4[0xb] != 0) {
      FUN_006d5480(piVar4[4]);
    }
  }
  FUN_00633a70(1);
  (**(code **)(*piVar5 + 8))(_DAT_00d7136c);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00671820 @ 00671820 (117 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00671820(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  if ((*(int *)(param_1 + 0x90) != 0) && (*(int *)(param_1 + 0x8c) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x1c);
    FUN_00416e00(_DAT_00d7136c);
    cVar2 = FUN_009ed2b0(uVar1,0);
    if (cVar2 != '\0') {
      FUN_009eef80(uVar1,3,1,_DAT_00c46894,_DAT_00c8bde8,DAT_00c49404,0);
    }
  }
  return;
}



// --- FUN_006718a0 @ 006718a0 (193 bytes) ---

undefined4 FUN_006718a0(int *param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcef1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = (int *)FUN_00401370(0x98);
  local_8 = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00632320();
    *piVar2 = (int)&PTR_LAB_00c91944;
    piVar2[0x22] = 0;
    piVar2[0x23] = 0;
    piVar2[0x24] = 0;
    piVar2[0x25] = 0;
  }
  local_8 = 0xffffffff;
  *param_1 = (int)piVar2;
  if (piVar2 != (int *)0x0) {
    pcVar3 = ".\\char\\BXA00.kfm";
    if (param_2 == '\0') {
      pcVar3 = ".\\char\\GXA00.kfm";
    }
    cVar1 = (**(code **)(*piVar2 + 0xc))(pcVar3);
    if (cVar1 != '\0') {
      ExceptionList = local_10;
      return 1;
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))(1);
      *param_1 = 0;
    }
  }
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00671970 @ 00671970 (1050 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
FUN_00671970(int *param_1,uint param_2,undefined4 *param_3,undefined4 param_4,float param_5)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 local_58 [13];
  undefined1 local_24 [16];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar7 = (int)param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcf2d;
  local_10 = ExceptionList;
  if ((param_1[0x23] == 0) || (param_1[0x24] == 0)) {
    return 0;
  }
  piVar9 = (int *)((int)param_3 + 0x90);
  ExceptionList = &local_10;
  local_14 = param_1;
  if (*(int *)((int)param_3 + 0x90) != 0) {
    ExceptionList = &local_10;
    FUN_00619820(piVar9);
    piVar4 = (int *)*piVar9;
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar8 = piVar4[1] + -1;
      piVar4[1] = iVar8;
      UNLOCK();
      if (iVar8 == 0) {
        (**(code **)(*piVar4 + 4))();
      }
      *piVar9 = 0;
    }
  }
  iVar8 = *(int *)(iVar7 + 8);
  puVar5 = (undefined4 *)(param_1[2] + 0x30);
  puVar10 = local_58;
  for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined4 *)(iVar8 + 0x54) = DAT_00d6f920;
  piVar9 = (int *)(iVar7 + 8);
  *(undefined4 *)(iVar8 + 0x58) = DAT_00d6f924;
  *(undefined4 *)(iVar8 + 0x5c) = DAT_00d6f928;
  puVar5 = &DAT_00d38458;
  puVar10 = (undefined4 *)(*piVar9 + 0x30);
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar10 = puVar10 + 1;
  }
  FUN_00675150(param_5);
  FUN_0045b590(_DAT_00d7136c);
  iVar7 = (int)param_3;
  FUN_00416e00(_DAT_00d7136c);
  FUN_00619820(piVar9);
  param_5 = *(float *)(*(int *)(iVar7 + 0x90) + 0x2c);
  iVar7 = FUN_004d9620(0x24);
  *(float *)(iVar7 + 8) = param_5;
  *(float *)(iVar7 + 0xc) = _DAT_00c4a2a8 * param_5;
  *(float *)(iVar7 + 0x18) = param_5 * _DAT_00c468a4;
  puVar2 = (undefined2 *)FUN_004d9830(0x12);
  *puVar2 = 0;
  puVar2[1] = 1;
  puVar2[2] = 2;
  param_5 = (float)FUN_004d95b0(0xe0);
  local_8 = 0;
  if (param_5 == 0.0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0045e360(0);
  }
  local_8 = 0xffffffff;
  FUN_0045c950(uVar3);
  iVar7 = *piVar9;
  puVar5 = local_58;
  puVar10 = (undefined4 *)(iVar7 + 0x30);
  for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar10 = puVar10 + 1;
  }
  *(float *)(iVar7 + 0x60) = ABS(*(float *)(iVar7 + 0x60));
  *(ushort *)(*piVar9 + 0xac) = *(ushort *)(*piVar9 + 0xac) | 1;
  if (param_2 < 3) {
    FUN_00674350(local_24,0x10,&PTR_LAB_00c91978,param_2 + 0x13);
    param_5 = (float)FUN_00455150(local_24);
    piVar9 = local_14;
    local_8 = 3;
    piVar4 = (int *)(**(code **)(*(int *)local_14[2] + 0x5c))(&param_5);
    if (piVar4 != (int *)0x0) {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6f9ac) {
          bVar1 = 1;
          goto LAB_00671c94;
        }
      }
      bVar1 = 0;
LAB_00671c94:
      piVar4 = (int *)(-(uint)bVar1 & (uint)piVar4);
    }
    iVar7 = (int)param_3;
    param_3 = (undefined4 *)((int)param_3 + 0x10);
    FUN_0045c950(piVar4);
    local_8 = 0xffffffff;
    FUN_00401710();
    uVar3 = FUN_006202b0(*(undefined4 *)(iVar7 + 0x90),piVar9[2],&DAT_00c8e4c4,local_24);
    *(undefined4 *)(iVar7 + 0x28) = uVar3;
    if (*(int *)(iVar7 + 0x2c) != 0) {
      FUN_006d5480(*param_3);
    }
    FUN_00674350(local_24,0x10,&PTR_LAB_00c91978,param_2 + 0x11);
    param_2 = FUN_00455150(local_24);
    local_8 = 4;
    (**(code **)(*piVar9 + 0x1c))(&param_2,*(undefined4 *)(iVar7 + 0x90),1,0);
    local_8 = 0xffffffff;
    FUN_00401710();
    piVar9 = local_14;
  }
  else {
    FUN_00674350(local_24,0x10,&PTR_LAB_00c91978,param_2 + 0x15);
    param_5 = (float)FUN_00455150(local_24);
    piVar9 = local_14;
    local_8 = 1;
    piVar4 = (int *)(**(code **)(*(int *)local_14[2] + 0x5c))(&param_5);
    if (piVar4 != (int *)0x0) {
      for (puVar5 = (undefined4 *)(**(code **)(*piVar4 + 8))(); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        if (puVar5 == &DAT_00d6f9ac) {
          bVar1 = 1;
          goto LAB_00671b74;
        }
      }
      bVar1 = 0;
LAB_00671b74:
      piVar4 = (int *)(-(uint)bVar1 & (uint)piVar4);
    }
    iVar7 = (int)param_3;
    param_3 = (undefined4 *)((int)param_3 + 0x10);
    FUN_0045c950(piVar4);
    local_8 = 0xffffffff;
    FUN_00401710();
    uVar3 = FUN_006202b0(*(undefined4 *)(iVar7 + 0x90),piVar9[2],&DAT_00c8e4c4,local_24);
    *(undefined4 *)(iVar7 + 0x28) = uVar3;
    if (*(int *)(iVar7 + 0x2c) != 0) {
      FUN_006d5480(*param_3);
    }
    FUN_00674350(local_24,0x10,&PTR_LAB_00c91978,param_2 + 0x13);
    param_3 = (undefined4 *)FUN_00455150(local_24);
    local_8 = 2;
    (**(code **)(*piVar9 + 0x1c))(&param_3,*(undefined4 *)(iVar7 + 0x90),1,0);
    local_8 = 0xffffffff;
    FUN_00401710();
  }
  FUN_00633920();
  (**(code **)(*piVar9 + 0x10))(_DAT_00d7136c);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00671d90 @ 00671d90 (922 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00671d90(int *param_1,uint param_2,int *param_3)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 local_28 [16];
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcf57;
  local_10 = ExceptionList;
  if ((param_1[0x23] == 0) || (param_1[0x24] == 0)) {
    return 0;
  }
  local_14 = param_1;
  if (param_2 < 3) {
    ExceptionList = &local_10;
    FUN_00674350(local_28,0x10,&PTR_LAB_00c91978,param_2 + 0x11);
    param_2 = FUN_00455150(local_28);
    local_8 = 2;
    piVar5 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    piVar4 = param_3;
    if ((piVar5 != (int *)0x0) &&
       ((**(code **)(*piVar5 + 0x8c))(&param_3,param_3[0x24]), param_3 != (int *)0x0)) {
      LOCK();
      iVar7 = param_3[1] + -1;
      param_3[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
    (**(code **)(*local_14 + 0x10))(_DAT_00d7136c);
    piVar5 = piVar4 + 0x24;
    if (piVar4[0x24] != 0) {
      FUN_00619820(piVar5);
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar7 = piVar1[1] + -1;
        piVar1[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *piVar5 = 0;
      }
    }
    FUN_00674350(local_28,0x10,&PTR_LAB_00c91978,uVar3 + 0x13);
    local_18 = FUN_00455150(&DAT_00c8e4c4);
    local_8 = 3;
    piVar5 = (int *)(**(code **)(*(int *)piVar4[2] + 0x5c))(&local_18);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar2 = 1;
          goto LAB_00672094;
        }
      }
      bVar2 = 0;
LAB_00672094:
      piVar5 = (int *)(-(uint)bVar2 & (uint)piVar5);
    }
    FUN_0045c950(piVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    iVar7 = FUN_006202b0(local_14[2],piVar4[2],local_28,&DAT_00c8e4c4);
    piVar4[10] = iVar7;
    piVar5 = local_14;
    if (piVar4[0xb] != 0) {
      FUN_006d5480(piVar4[4]);
      piVar5 = local_14;
    }
  }
  else {
    ExceptionList = &local_10;
    FUN_00674350(local_28,0x10,&PTR_LAB_00c91978,param_2 + 0x13);
    param_2 = FUN_00455150(local_28);
    local_8 = 0;
    piVar5 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&param_2);
    local_8 = 0xffffffff;
    FUN_00401710();
    piVar4 = param_3;
    if ((piVar5 != (int *)0x0) &&
       ((**(code **)(*piVar5 + 0x8c))(&param_3,param_3[0x24]), param_3 != (int *)0x0)) {
      LOCK();
      iVar7 = param_3[1] + -1;
      param_3[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*param_3 + 4))();
      }
    }
    (**(code **)(*local_14 + 0x10))(_DAT_00d7136c);
    piVar5 = piVar4 + 0x24;
    if (piVar4[0x24] != 0) {
      FUN_00619820(piVar5);
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar7 = piVar1[1] + -1;
        piVar1[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
        *piVar5 = 0;
      }
    }
    FUN_00674350(local_28,0x10,&PTR_LAB_00c91978,uVar3 + 0x15);
    param_3 = (int *)FUN_00455150(&DAT_00c8e4c4);
    local_8 = 1;
    piVar5 = (int *)(**(code **)(*(int *)piVar4[2] + 0x5c))(&param_3);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar2 = 1;
          goto LAB_00671f03;
        }
      }
      bVar2 = 0;
LAB_00671f03:
      piVar5 = (int *)(-(uint)bVar2 & (uint)piVar5);
    }
    FUN_0045c950(piVar5);
    local_8 = 0xffffffff;
    FUN_00401710();
    piVar5 = local_14;
    iVar7 = FUN_006202b0(local_14[2],piVar4[2],local_28,&DAT_00c8e4c4);
    piVar4[10] = iVar7;
    if (piVar4[0xb] != 0) {
      FUN_006d5480(piVar4[4]);
    }
  }
  FUN_00633a70(1);
  (**(code **)(*piVar5 + 8))(_DAT_00d7136c);
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00672130 @ 00672130 (819 bytes) ---

undefined4 __thiscall FUN_00672130(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  char *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcf87;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_009ecf20(4);
  param_2 = FUN_00455150(param_2);
  local_8 = 0;
  piVar4 = (int *)FUN_009ee780(&param_2,1);
  piVar5 = *(int **)(param_1 + 4);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      LOCK();
      iVar7 = piVar5[1] + -1;
      piVar5[1] = iVar7;
      UNLOCK();
      if (iVar7 == 0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    *(int **)(param_1 + 4) = piVar4;
    if (piVar4 != (int *)0x0) {
      LOCK();
      piVar4[1] = piVar4[1] + 1;
      UNLOCK();
    }
  }
  iVar7 = param_2;
  local_8 = 0xffffffff;
  if (param_2 != 0) {
    uVar2 = *(undefined2 *)(param_2 + -2);
    piVar5 = (int *)(param_2 + -8);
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
  FUN_009ecf70(DAT_00d4499c);
  if (*(int *)(param_1 + 4) != 0) {
    piVar5 = *(int **)(*(int *)(param_1 + 4) + 0xc);
    if (piVar5 != (int *)0x0) {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar3 = 1;
          goto LAB_00672234;
        }
      }
      bVar3 = 0;
LAB_00672234:
      piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
    }
    piVar4 = *(int **)(param_1 + 8);
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar7 = piVar4[1] + -1;
        piVar4[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      *(int **)(param_1 + 8) = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
    FUN_00621130();
    FUN_00620cd0();
    param_2 = FUN_00455150(&DAT_00c8e4c4);
    local_8 = 1;
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(&param_2);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)puVar6[1]) {
        if (puVar6 == &DAT_00d6f9ac) {
          bVar3 = 1;
          goto LAB_006722d9;
        }
      }
      bVar3 = 0;
LAB_006722d9:
      piVar5 = (int *)(-(uint)bVar3 & (uint)piVar5);
    }
    piVar4 = *(int **)(param_1 + 0x10);
    if (piVar4 != piVar5) {
      if (piVar4 != (int *)0x0) {
        LOCK();
        iVar7 = piVar4[1] + -1;
        piVar4[1] = iVar7;
        UNLOCK();
        if (iVar7 == 0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      *(int **)(param_1 + 0x10) = piVar5;
      if (piVar5 != (int *)0x0) {
        LOCK();
        piVar5[1] = piVar5[1] + 1;
        UNLOCK();
      }
    }
    iVar7 = param_2;
    local_8 = 0xffffffff;
    if (param_2 != 0) {
      uVar2 = *(undefined2 *)(param_2 + -2);
      piVar5 = (int *)(param_2 + -8);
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
    if (*(int *)(param_1 + 0x88) == 0) {
      param_2 = FUN_00401370(0x24c);
      local_8 = 2;
      if (param_2 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_00b86440();
      }
      local_8 = 0xffffffff;
      *(int *)(param_1 + 0x88) = iVar7;
      if (iVar7 != 0) {
        FUN_00b87240(*(undefined4 *)(param_1 + 8));
        FUN_00633920();
        FUN_00632410(0);
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c);
        if (*(int *)(param_1 + 0x94) == 0) {
          param_2 = FUN_00401370(0x10);
          local_8 = 3;
          if (param_2 != 0) {
            uVar8 = FUN_006b5480(param_1);
            *(undefined4 *)(param_1 + 0x94) = uVar8;
            ExceptionList = local_10;
            return 1;
          }
          *(undefined4 *)(param_1 + 0x94) = 0;
        }
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  local_18 = "..\\CharaModel.cpp";
  local_14 = 0x58;
  FUN_004feca0(&local_18,0,"Create Chara Model Error!!\n");
  ExceptionList = local_10;
  return 0;
}



// --- FUN_00672470 @ 00672470 (1656 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00672470(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined2 uVar1;
  byte bVar2;
  bool bVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  DWORD DVar10;
  DWORD DVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 local_7c [13];
  undefined1 local_48 [4];
  int local_44;
  int local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfcffa;
  local_10 = ExceptionList;
  local_18 = 0;
  if (param_1[0x24] != 0) {
    return 0;
  }
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ecf20(9);
  uVar5 = FUN_004fea80(".\\ride\\%s",*param_2);
  local_1c = FUN_00455150(uVar5);
  local_8 = 0;
  piVar6 = (int *)FUN_009ee780(&local_1c,0);
  iVar12 = local_1c;
  if (piVar6 != (int *)0x0) {
    LOCK();
    piVar6[1] = piVar6[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  local_2c = piVar6;
  if (local_1c != 0) {
    uVar1 = *(undefined2 *)(local_1c + -2);
    piVar7 = (int *)(local_1c + -8);
    LOCK();
    iVar13 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar13 == 2) {
      FUN_00401000();
      FUN_00455030(iVar12,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  piVar7 = local_14;
  if (piVar6 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar6 = local_14 + 1;
  FUN_00619820(piVar6);
  FUN_00619820(piVar7 + 2);
  puVar9 = (undefined4 *)(piVar7[2] + 0x30);
  puVar14 = local_7c;
  for (iVar12 = 0xd; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar14 = puVar14 + 1;
  }
  iVar12 = local_14[0x24];
  *(undefined4 *)(iVar12 + 0x54) = DAT_00d6f920;
  *(undefined4 *)(iVar12 + 0x58) = DAT_00d6f924;
  *(undefined4 *)(iVar12 + 0x5c) = DAT_00d6f928;
  puVar9 = &DAT_00d38458;
  puVar14 = (undefined4 *)(local_14[0x24] + 0x30);
  for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar14 = puVar14 + 1;
  }
  FUN_00675150(param_4);
  piVar7 = local_14;
  FUN_00633a70(0);
  (**(code **)(*piVar7 + 8))(_DAT_00d7136c);
  FUN_00619820(&local_2c);
  piVar7 = *(int **)(*piVar6 + 0xc);
  if (piVar7 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    for (puVar9 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_00672630;
      }
    }
    bVar2 = 0;
LAB_00672630:
    uVar8 = -(uint)bVar2 & (uint)piVar7;
  }
  piVar7 = local_14 + 2;
  FUN_0045c950(uVar8);
  FUN_00675090(*piVar6);
  FUN_00675150(1);
  param_2 = (int *)FUN_00455150(&DAT_00c8e4c4);
  local_8 = CONCAT31(local_8._1_3_,3);
  piVar6 = (int *)(**(code **)(*(int *)*piVar7 + 0x5c))(&param_2);
  if (piVar6 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    for (puVar9 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_006726a5;
      }
    }
    bVar2 = 0;
LAB_006726a5:
    uVar8 = -(uint)bVar2 & (uint)piVar6;
  }
  piVar7 = local_14;
  piVar6 = local_14 + 4;
  FUN_0045c950(uVar8);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00401710();
  iVar12 = FUN_006202b0(piVar7[0x24],piVar7[2],&DAT_00c8e4c4,&DAT_00c8e4c4);
  piVar7[10] = iVar12;
  if (piVar7[0xb] != 0) {
    FUN_006d5480(*piVar6);
  }
  param_3 = FUN_00455150(&DAT_00c8e3f4);
  local_8 = CONCAT31(local_8._1_3_,4);
  piVar6 = (int *)(**(code **)(*(int *)piVar7[2] + 0x5c))(&param_3);
  if (piVar6 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    for (puVar9 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_00672742;
      }
    }
    bVar2 = 0;
LAB_00672742:
    param_2 = (int *)(-(uint)bVar2 & (uint)piVar6);
  }
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 6;
  local_34 = param_2;
  FUN_00401710();
  local_20 = FUN_00455150(&DAT_00c8e3f4);
  local_8 = CONCAT31(local_8._1_3_,7);
  local_28 = (int *)(**(code **)(*(int *)piVar7[0x24] + 0x5c))(&local_20);
  if (local_28 == (int *)0x0) {
    local_28 = (int *)0x0;
  }
  else {
    for (puVar9 = (undefined4 *)(**(code **)(*local_28 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_006727c4;
      }
    }
    bVar2 = 0;
LAB_006727c4:
    local_28 = (int *)(-(uint)bVar2 & (uint)local_28);
  }
  piVar6 = local_28;
  if (local_28 != (int *)0x0) {
    LOCK();
    local_28[1] = local_28[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 9;
  local_38 = local_28;
  FUN_00401710();
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8._0_1_ = 10;
  if ((param_2 != (int *)0x0) && (piVar6 != (int *)0x0)) {
    param_4 = (int *)0x0;
    if ((short)piVar6[0x2f] != 0) {
      do {
        if ((param_4 < (int *)(uint)*(ushort *)((int)piVar6 + 0xba)) &&
           (piVar7 = *(int **)(piVar6[0x2d] + (int)param_4 * 4), piVar7 != (int *)0x0)) {
          for (puVar9 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar9 != (undefined4 *)0x0;
              puVar9 = (undefined4 *)puVar9[1]) {
            if (puVar9 == &DAT_00d6f9ac) {
              bVar2 = 1;
              goto LAB_00672865;
            }
          }
          bVar2 = 0;
LAB_00672865:
          piVar7 = (int *)(-(uint)bVar2 & (uint)piVar7);
        }
        else {
          piVar7 = (int *)0x0;
        }
        if (piVar7 != (int *)0x0) {
          LOCK();
          piVar7[1] = piVar7[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 0xb;
        local_30 = piVar7;
        if (piVar7 == (int *)0x0) {
LAB_006728b9:
          bVar3 = false;
        }
        else {
          local_24 = FUN_00455150("tsetlink");
          local_18 = local_18 | 1;
          local_8 = CONCAT31(local_8._1_3_,0xc);
          iVar12 = (**(code **)(*piVar7 + 0x5c))(&local_24);
          if (iVar12 == 0) goto LAB_006728b9;
          bVar3 = true;
        }
        local_8 = 0xb;
        if ((local_18 & 1) != 0) {
          local_18 = local_18 & 0xfffffffe;
          FUN_00401710();
        }
        if (bVar3) {
          FUN_00674a10(&local_30);
        }
        local_8._0_1_ = 10;
        if (piVar7 != (int *)0x0) {
          LOCK();
          iVar12 = piVar7[1] + -1;
          piVar7[1] = iVar12;
          UNLOCK();
          if (iVar12 == 0) {
            (**(code **)(*piVar7 + 4))();
          }
        }
        param_4 = (int *)((int)param_4 + 1);
        piVar7 = local_14;
      } while (param_4 < (int *)(uint)*(ushort *)(piVar6 + 0x2f));
    }
    for (uVar8 = 0; (local_44 != 0 && (uVar8 < (uint)(local_40 - local_44 >> 2))); uVar8 = uVar8 + 1
        ) {
      (**(code **)(*piVar6 + 0x8c))(&param_4,*(undefined4 *)(local_44 + uVar8 * 4));
      if (param_4 != (int *)0x0) {
        LOCK();
        iVar12 = param_4[1] + -1;
        param_4[1] = iVar12;
        UNLOCK();
        if (iVar12 == 0) {
          (**(code **)(*param_4 + 4))();
        }
      }
      if ((local_44 == 0) || ((uint)(local_40 - local_44 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      (**(code **)(*param_2 + 0x88))(*(undefined4 *)(local_44 + uVar8 * 4),0);
    }
  }
  param_4 = (int *)FUN_00455150(&DAT_00c919ac);
  local_8._0_1_ = 0xd;
  (**(code **)(*piVar7 + 0x1c))(&param_4,piVar7[0x24],1,0);
  iVar12 = (int)param_4;
  local_8._0_1_ = 10;
  if (param_4 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)param_4 + -2);
    piVar6 = (int *)((int)param_4 + -8);
    LOCK();
    iVar13 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar13 == 2) {
      DVar10 = GetCurrentThreadId();
      do {
        DVar11 = 0;
        LOCK();
        DVar4 = DVar10;
        if (DAT_00d5a270 != 0) {
          DVar11 = DAT_00d5a270;
          DVar4 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar4;
        UNLOCK();
      } while (DVar11 != 0);
      FUN_00455030(iVar12,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar6 = local_14;
  iVar12 = local_14[2];
  puVar9 = local_7c;
  puVar14 = (undefined4 *)(iVar12 + 0x30);
  for (iVar13 = 0xd; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar14 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar14 = puVar14 + 1;
  }
  *(float *)(iVar12 + 0x60) = ABS(*(float *)(iVar12 + 0x60));
  FUN_00633920();
  (**(code **)(*piVar6 + 0x10))(_DAT_00d7136c);
  local_8 = CONCAT31(local_8._1_3_,9);
  if (local_44 == 0) {
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_8._0_1_ = 6;
    if (local_28 != (int *)0x0) {
      LOCK();
      iVar12 = local_28[1] + -1;
      local_28[1] = iVar12;
      UNLOCK();
      if (iVar12 == 0) {
        (**(code **)(*local_28 + 4))();
      }
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar12 = param_2[1] + -1;
      param_2[1] = iVar12;
      UNLOCK();
      if (iVar12 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    local_8 = 0xffffffff;
    LOCK();
    iVar12 = local_2c[1] + -1;
    local_2c[1] = iVar12;
    UNLOCK();
    if (iVar12 == 0) {
      (**(code **)(*local_2c + 4))();
    }
    ExceptionList = local_10;
    return 1;
  }
  FUN_00674590(local_44,local_40,local_48,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44);
}



// --- FUN_00672af0 @ 00672af0 (1477 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00672af0(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 local_48 [4];
  int local_44;
  int local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  uint local_1c;
  int *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd05d;
  local_10 = ExceptionList;
  local_1c = 0;
  if ((param_1[0x23] == 0) || (param_1[0x24] == 0)) {
    return 0;
  }
  ExceptionList = &local_10;
  local_20 = (int *)FUN_00455150(&DAT_00c919ac);
  local_8 = 0;
  piVar2 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&local_20);
  local_8 = 0xffffffff;
  FUN_00401710();
  if ((piVar2 != (int *)0x0) &&
     ((**(code **)(*piVar2 + 0x8c))(&local_2c,param_1[0x24]), local_2c != (int *)0x0)) {
    LOCK();
    iVar4 = local_2c[1] + -1;
    local_2c[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*local_2c + 4))();
    }
  }
  local_20 = (int *)FUN_00455150(&DAT_00c8e4c4);
  local_8 = 1;
  piVar2 = (int *)(**(code **)(*(int *)param_1[0x24] + 0x5c))(&local_20);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_00672be9;
      }
    }
    bVar1 = 0;
LAB_00672be9:
    uVar3 = -(uint)bVar1 & (uint)piVar2;
  }
  FUN_0045c950(uVar3);
  local_8 = 0xffffffff;
  FUN_00401710();
  iVar4 = FUN_006202b0(param_1[2],param_1[0x24],&DAT_00c8e4c4,&DAT_00c8e4c4);
  param_1[10] = iVar4;
  if (param_1[0xb] != 0) {
    FUN_006d5480(param_1[4]);
  }
  (**(code **)(*param_1 + 0x10))(_DAT_00d7136c);
  local_24 = FUN_00455150(&DAT_00c8e3f4);
  local_8 = 2;
  local_18 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&local_24);
  if (local_18 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*local_18 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_00672ca1;
      }
    }
    bVar1 = 0;
LAB_00672ca1:
    local_18 = (int *)(-(uint)bVar1 & (uint)local_18);
  }
  piVar2 = local_18;
  if (local_18 != (int *)0x0) {
    LOCK();
    local_18[1] = local_18[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 4;
  local_34 = local_18;
  FUN_00401710();
  local_28 = FUN_00455150(&DAT_00c8e3f4);
  local_8 = CONCAT31(local_8._1_3_,5);
  piVar5 = (int *)(**(code **)(*(int *)param_1[0x24] + 0x5c))(&local_28);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_00672d24;
      }
    }
    bVar1 = 0;
LAB_00672d24:
    piVar5 = (int *)(-(uint)bVar1 & (uint)piVar5);
  }
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 7;
  local_38 = piVar5;
  local_20 = piVar5;
  FUN_00401710();
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8 = CONCAT31(local_8._1_3_,8);
  if ((piVar2 != (int *)0x0) && (piVar5 != (int *)0x0)) {
    uVar3 = 0;
    if ((short)local_18[0x2f] != 0) {
      do {
        if ((uVar3 < *(ushort *)((int)local_18 + 0xba)) &&
           (piVar2 = *(int **)(local_18[0x2d] + uVar3 * 4), piVar2 != (int *)0x0)) {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_00d6f9ac) {
              bVar1 = 1;
              goto LAB_00672dc8;
            }
          }
          bVar1 = 0;
LAB_00672dc8:
          piVar2 = (int *)(-(uint)bVar1 & (uint)piVar2);
        }
        else {
          piVar2 = (int *)0x0;
        }
        if (piVar2 != (int *)0x0) {
          LOCK();
          piVar2[1] = piVar2[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 9;
        local_30 = piVar2;
        if (piVar2 == (int *)0x0) {
LAB_00672e18:
          local_11 = '\0';
        }
        else {
          local_2c = (int *)FUN_00455150("tsetlink");
          local_1c = local_1c | 1;
          local_8 = CONCAT31(local_8._1_3_,10);
          iVar4 = (**(code **)(*piVar2 + 0x5c))(&local_2c);
          local_11 = '\x01';
          if (iVar4 == 0) goto LAB_00672e18;
        }
        local_8 = 9;
        if ((local_1c & 1) != 0) {
          local_1c = local_1c & 0xfffffffe;
          FUN_00401710();
        }
        if (local_11 != '\0') {
          FUN_00674a10(&local_30);
        }
        local_8 = CONCAT31(local_8._1_3_,8);
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar4 = piVar2[1] + -1;
          piVar2[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(local_18 + 0x2f));
    }
    for (uVar3 = 0; (local_44 != 0 && (uVar3 < (uint)(local_40 - local_44 >> 2))); uVar3 = uVar3 + 1
        ) {
      (**(code **)(*local_18 + 0x8c))(&local_30,*(undefined4 *)(local_44 + uVar3 * 4));
      if (local_30 != (int *)0x0) {
        LOCK();
        iVar4 = local_30[1] + -1;
        local_30[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*local_30 + 4))();
        }
      }
      if ((local_44 == 0) || ((uint)(local_40 - local_44 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      (**(code **)(*local_20 + 0x88))(*(undefined4 *)(local_44 + uVar3 * 4),0);
    }
  }
  iVar4 = param_1[0x24];
  puVar6 = (undefined4 *)(param_1[2] + 100);
  puVar8 = (undefined4 *)(iVar4 + 0x30);
  for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(float *)(iVar4 + 0x60) = ABS(*(float *)(iVar4 + 0x60));
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)param_1[0x24]) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar4 = piVar2[1] + -1;
      piVar2[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar4 = param_1[0x24];
    param_1[2] = iVar4;
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      UNLOCK();
    }
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)param_1[0x23]) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar4 = piVar2[1] + -1;
      piVar2[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar4 = param_1[0x23];
    param_1[1] = iVar4;
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      UNLOCK();
    }
  }
  piVar2 = (int *)param_1[0x24];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x24] = 0;
  }
  piVar2 = (int *)param_1[0x23];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x23] = 0;
  }
  FUN_00675090(param_1[1]);
  FUN_00675150(1);
  FUN_00633a70(1);
  (**(code **)(*param_1 + 8))(_DAT_00d7136c);
  local_8 = CONCAT31(local_8._1_3_,7);
  if (local_44 == 0) {
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_8 = CONCAT31(local_8._1_3_,4);
    if (local_20 != (int *)0x0) {
      LOCK();
      iVar4 = local_20[1] + -1;
      local_20[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*local_20 + 4))();
      }
    }
    local_8 = 0xffffffff;
    if (local_18 != (int *)0x0) {
      LOCK();
      iVar4 = local_18[1] + -1;
      local_18[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*local_18 + 4))();
      }
    }
    ExceptionList = local_10;
    return 1;
  }
  FUN_00674590(local_44,local_40,local_48,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44);
}



// --- FUN_006730c0 @ 006730c0 (485 bytes) ---

/* WARNING: Removing unreachable block (ram,0x0067321c) */
/* WARNING: Removing unreachable block (ram,0x00673225) */
/* WARNING: Removing unreachable block (ram,0x00673240) */
/* WARNING: Removing unreachable block (ram,0x0067324e) */
/* WARNING: Removing unreachable block (ram,0x00673255) */
/* WARNING: Removing unreachable block (ram,0x0067328c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006730c0(int *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_3;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd06f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar3 = (int *)(**(code **)(*param_1 + 0x5c))(param_3);
  if (piVar3 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_00673113;
      }
    }
    bVar1 = 0;
LAB_00673113:
    uVar5 = -(uint)bVar1 & (uint)piVar3;
  }
  piVar3 = (int *)(**(code **)(*param_2 + 0x5c))(uVar2);
  if (piVar3 == (int *)0x0) {
    param_3 = (int *)0x0;
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_00673154;
      }
    }
    bVar1 = 0;
LAB_00673154:
    param_3 = (int *)(-(uint)bVar1 & (uint)piVar3);
  }
  if ((uVar5 != 0) && (param_3 != (int *)0x0)) {
    local_8 = 0;
    if ((short)param_1[0x2f] != 0) {
      uVar6 = 0;
      do {
        if ((uVar6 < *(ushort *)(uVar5 + 0xba)) &&
           (piVar3 = *(int **)(*(int *)(uVar5 + 0xb4) + uVar6 * 4), piVar3 != (int *)0x0)) {
          for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)puVar4[1]) {
            if (puVar4 == &DAT_00d6f9ac) {
              bVar1 = 1;
              goto LAB_006731d4;
            }
          }
          bVar1 = 0;
LAB_006731d4:
          piVar3 = (int *)(-(uint)bVar1 & (uint)piVar3);
        }
        else {
          piVar3 = (int *)0x0;
        }
        param_2 = piVar3;
        if (piVar3 != (int *)0x0) {
          FUN_00ba9d20(&param_2);
          (**(code **)(*param_3 + 0x88))(piVar3,0);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(param_1 + 0x2f));
    }
    FUN_0045b550(_DAT_00d7136c,0);
    (**(code **)(*param_3 + 0x4c))();
  }
  ExceptionList = local_10;
  return;
}



// --- FUN_006732b0 @ 006732b0 (1656 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_006732b0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined2 uVar1;
  byte bVar2;
  bool bVar3;
  DWORD DVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  DWORD DVar10;
  DWORD DVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 local_7c [13];
  undefined1 local_48 [4];
  int local_44;
  int local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd0e2;
  local_10 = ExceptionList;
  local_18 = 0;
  if (param_1[0x24] != 0) {
    return 0;
  }
  ExceptionList = &local_10;
  local_14 = param_1;
  FUN_009ecf20(0x15);
  uVar5 = FUN_004fea80(".\\chair\\%s",*param_2);
  local_1c = FUN_00455150(uVar5);
  local_8 = 0;
  piVar6 = (int *)FUN_009ee780(&local_1c,0);
  iVar12 = local_1c;
  if (piVar6 != (int *)0x0) {
    LOCK();
    piVar6[1] = piVar6[1] + 1;
    UNLOCK();
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  local_2c = piVar6;
  if (local_1c != 0) {
    uVar1 = *(undefined2 *)(local_1c + -2);
    piVar7 = (int *)(local_1c + -8);
    LOCK();
    iVar13 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar13 == 2) {
      FUN_00401000();
      FUN_00455030(iVar12,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  FUN_009ecf70(DAT_00d4499c);
  piVar7 = local_14;
  if (piVar6 == (int *)0x0) {
    ExceptionList = local_10;
    return 0;
  }
  piVar6 = local_14 + 1;
  FUN_00619820(piVar6);
  FUN_00619820(piVar7 + 2);
  puVar9 = (undefined4 *)(piVar7[2] + 0x30);
  puVar14 = local_7c;
  for (iVar12 = 0xd; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar14 = puVar14 + 1;
  }
  iVar12 = local_14[0x24];
  *(undefined4 *)(iVar12 + 0x54) = DAT_00d6f920;
  *(undefined4 *)(iVar12 + 0x58) = DAT_00d6f924;
  *(undefined4 *)(iVar12 + 0x5c) = DAT_00d6f928;
  puVar9 = &DAT_00d38458;
  puVar14 = (undefined4 *)(local_14[0x24] + 0x30);
  for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar14 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar14 = puVar14 + 1;
  }
  FUN_00675150(param_4);
  piVar7 = local_14;
  FUN_00633a70(0);
  (**(code **)(*piVar7 + 8))(_DAT_00d7136c);
  FUN_00619820(&local_2c);
  piVar7 = *(int **)(*piVar6 + 0xc);
  if (piVar7 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    for (puVar9 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_00673470;
      }
    }
    bVar2 = 0;
LAB_00673470:
    uVar8 = -(uint)bVar2 & (uint)piVar7;
  }
  piVar7 = local_14 + 2;
  FUN_0045c950(uVar8);
  FUN_00675090(*piVar6);
  FUN_00675150(1);
  param_2 = (int *)FUN_00455150(&DAT_00c8e4c4);
  local_8 = CONCAT31(local_8._1_3_,3);
  piVar6 = (int *)(**(code **)(*(int *)*piVar7 + 0x5c))(&param_2);
  if (piVar6 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    for (puVar9 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_006734e5;
      }
    }
    bVar2 = 0;
LAB_006734e5:
    uVar8 = -(uint)bVar2 & (uint)piVar6;
  }
  piVar7 = local_14;
  piVar6 = local_14 + 4;
  FUN_0045c950(uVar8);
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00401710();
  iVar12 = FUN_006202b0(piVar7[0x24],piVar7[2],&DAT_00c8e4c4,&DAT_00c8e4c4);
  piVar7[10] = iVar12;
  if (piVar7[0xb] != 0) {
    FUN_006d5480(*piVar6);
  }
  param_3 = FUN_00455150(&DAT_00c8e3f4);
  local_8 = CONCAT31(local_8._1_3_,4);
  piVar6 = (int *)(**(code **)(*(int *)piVar7[2] + 0x5c))(&param_3);
  if (piVar6 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    for (puVar9 = (undefined4 *)(**(code **)(*piVar6 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_00673582;
      }
    }
    bVar2 = 0;
LAB_00673582:
    param_2 = (int *)(-(uint)bVar2 & (uint)piVar6);
  }
  if (param_2 != (int *)0x0) {
    LOCK();
    param_2[1] = param_2[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 6;
  local_34 = param_2;
  FUN_00401710();
  local_20 = FUN_00455150(&DAT_00c8e3f4);
  local_8 = CONCAT31(local_8._1_3_,7);
  local_28 = (int *)(**(code **)(*(int *)piVar7[0x24] + 0x5c))(&local_20);
  if (local_28 == (int *)0x0) {
    local_28 = (int *)0x0;
  }
  else {
    for (puVar9 = (undefined4 *)(**(code **)(*local_28 + 8))(); puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      if (puVar9 == &DAT_00d6f9ac) {
        bVar2 = 1;
        goto LAB_00673604;
      }
    }
    bVar2 = 0;
LAB_00673604:
    local_28 = (int *)(-(uint)bVar2 & (uint)local_28);
  }
  piVar6 = local_28;
  if (local_28 != (int *)0x0) {
    LOCK();
    local_28[1] = local_28[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 9;
  local_38 = local_28;
  FUN_00401710();
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8._0_1_ = 10;
  if ((param_2 != (int *)0x0) && (piVar6 != (int *)0x0)) {
    param_4 = (int *)0x0;
    if ((short)piVar6[0x2f] != 0) {
      do {
        if ((param_4 < (int *)(uint)*(ushort *)((int)piVar6 + 0xba)) &&
           (piVar7 = *(int **)(piVar6[0x2d] + (int)param_4 * 4), piVar7 != (int *)0x0)) {
          for (puVar9 = (undefined4 *)(**(code **)(*piVar7 + 8))(); puVar9 != (undefined4 *)0x0;
              puVar9 = (undefined4 *)puVar9[1]) {
            if (puVar9 == &DAT_00d6f9ac) {
              bVar2 = 1;
              goto LAB_006736a5;
            }
          }
          bVar2 = 0;
LAB_006736a5:
          piVar7 = (int *)(-(uint)bVar2 & (uint)piVar7);
        }
        else {
          piVar7 = (int *)0x0;
        }
        if (piVar7 != (int *)0x0) {
          LOCK();
          piVar7[1] = piVar7[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 0xb;
        local_30 = piVar7;
        if (piVar7 == (int *)0x0) {
LAB_006736f9:
          bVar3 = false;
        }
        else {
          local_24 = FUN_00455150("tsetlink");
          local_18 = local_18 | 1;
          local_8 = CONCAT31(local_8._1_3_,0xc);
          iVar12 = (**(code **)(*piVar7 + 0x5c))(&local_24);
          if (iVar12 == 0) goto LAB_006736f9;
          bVar3 = true;
        }
        local_8 = 0xb;
        if ((local_18 & 1) != 0) {
          local_18 = local_18 & 0xfffffffe;
          FUN_00401710();
        }
        if (bVar3) {
          FUN_00674a10(&local_30);
        }
        local_8._0_1_ = 10;
        if (piVar7 != (int *)0x0) {
          LOCK();
          iVar12 = piVar7[1] + -1;
          piVar7[1] = iVar12;
          UNLOCK();
          if (iVar12 == 0) {
            (**(code **)(*piVar7 + 4))();
          }
        }
        param_4 = (int *)((int)param_4 + 1);
        piVar7 = local_14;
      } while (param_4 < (int *)(uint)*(ushort *)(piVar6 + 0x2f));
    }
    for (uVar8 = 0; (local_44 != 0 && (uVar8 < (uint)(local_40 - local_44 >> 2))); uVar8 = uVar8 + 1
        ) {
      (**(code **)(*piVar6 + 0x8c))(&param_4,*(undefined4 *)(local_44 + uVar8 * 4));
      if (param_4 != (int *)0x0) {
        LOCK();
        iVar12 = param_4[1] + -1;
        param_4[1] = iVar12;
        UNLOCK();
        if (iVar12 == 0) {
          (**(code **)(*param_4 + 4))();
        }
      }
      if ((local_44 == 0) || ((uint)(local_40 - local_44 >> 2) <= uVar8)) {
        FUN_004dd294();
      }
      (**(code **)(*param_2 + 0x88))(*(undefined4 *)(local_44 + uVar8 * 4),0);
    }
  }
  param_4 = (int *)FUN_00455150(&DAT_00c919ac);
  local_8._0_1_ = 0xd;
  (**(code **)(*piVar7 + 0x1c))(&param_4,piVar7[0x24],1,0);
  iVar12 = (int)param_4;
  local_8._0_1_ = 10;
  if (param_4 != (int *)0x0) {
    uVar1 = *(undefined2 *)((int)param_4 + -2);
    piVar6 = (int *)((int)param_4 + -8);
    LOCK();
    iVar13 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar13 == 2) {
      DVar10 = GetCurrentThreadId();
      do {
        DVar11 = 0;
        LOCK();
        DVar4 = DVar10;
        if (DAT_00d5a270 != 0) {
          DVar11 = DAT_00d5a270;
          DVar4 = DAT_00d5a270;
        }
        DAT_00d5a270 = DVar4;
        UNLOCK();
      } while (DVar11 != 0);
      FUN_00455030(iVar12,uVar1);
      LOCK();
      DAT_00d5a270 = 0;
      UNLOCK();
    }
  }
  piVar6 = local_14;
  iVar12 = local_14[2];
  puVar9 = local_7c;
  puVar14 = (undefined4 *)(iVar12 + 0x30);
  for (iVar13 = 0xd; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar14 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar14 = puVar14 + 1;
  }
  *(float *)(iVar12 + 0x60) = ABS(*(float *)(iVar12 + 0x60));
  FUN_00633920();
  (**(code **)(*piVar6 + 0x10))(_DAT_00d7136c);
  local_8 = CONCAT31(local_8._1_3_,9);
  if (local_44 == 0) {
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_8._0_1_ = 6;
    if (local_28 != (int *)0x0) {
      LOCK();
      iVar12 = local_28[1] + -1;
      local_28[1] = iVar12;
      UNLOCK();
      if (iVar12 == 0) {
        (**(code **)(*local_28 + 4))();
      }
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    if (param_2 != (int *)0x0) {
      LOCK();
      iVar12 = param_2[1] + -1;
      param_2[1] = iVar12;
      UNLOCK();
      if (iVar12 == 0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    local_8 = 0xffffffff;
    LOCK();
    iVar12 = local_2c[1] + -1;
    local_2c[1] = iVar12;
    UNLOCK();
    if (iVar12 == 0) {
      (**(code **)(*local_2c + 4))();
    }
    ExceptionList = local_10;
    return 1;
  }
  FUN_00674590(local_44,local_40,local_48,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44);
}



// --- FUN_00673930 @ 00673930 (1477 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00673930(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 local_48 [4];
  int local_44;
  int local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  uint local_1c;
  int *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd145;
  local_10 = ExceptionList;
  local_1c = 0;
  if ((param_1[0x23] == 0) || (param_1[0x24] == 0)) {
    return 0;
  }
  ExceptionList = &local_10;
  local_20 = (int *)FUN_00455150(&DAT_00c919ac);
  local_8 = 0;
  piVar2 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&local_20);
  local_8 = 0xffffffff;
  FUN_00401710();
  if ((piVar2 != (int *)0x0) &&
     ((**(code **)(*piVar2 + 0x8c))(&local_2c,param_1[0x24]), local_2c != (int *)0x0)) {
    LOCK();
    iVar4 = local_2c[1] + -1;
    local_2c[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*local_2c + 4))();
    }
  }
  local_20 = (int *)FUN_00455150(&DAT_00c8e4c4);
  local_8 = 1;
  piVar2 = (int *)(**(code **)(*(int *)param_1[0x24] + 0x5c))(&local_20);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_00673a29;
      }
    }
    bVar1 = 0;
LAB_00673a29:
    uVar3 = -(uint)bVar1 & (uint)piVar2;
  }
  FUN_0045c950(uVar3);
  local_8 = 0xffffffff;
  FUN_00401710();
  iVar4 = FUN_006202b0(param_1[2],param_1[0x24],&DAT_00c8e4c4,&DAT_00c8e4c4);
  param_1[10] = iVar4;
  if (param_1[0xb] != 0) {
    FUN_006d5480(param_1[4]);
  }
  (**(code **)(*param_1 + 0x10))(_DAT_00d7136c);
  local_24 = FUN_00455150(&DAT_00c8e3f4);
  local_8 = 2;
  local_18 = (int *)(**(code **)(*(int *)param_1[2] + 0x5c))(&local_24);
  if (local_18 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*local_18 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_00673ae1;
      }
    }
    bVar1 = 0;
LAB_00673ae1:
    local_18 = (int *)(-(uint)bVar1 & (uint)local_18);
  }
  piVar2 = local_18;
  if (local_18 != (int *)0x0) {
    LOCK();
    local_18[1] = local_18[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 4;
  local_34 = local_18;
  FUN_00401710();
  local_28 = FUN_00455150(&DAT_00c8e3f4);
  local_8 = CONCAT31(local_8._1_3_,5);
  piVar5 = (int *)(**(code **)(*(int *)param_1[0x24] + 0x5c))(&local_28);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00d6f9ac) {
        bVar1 = 1;
        goto LAB_00673b64;
      }
    }
    bVar1 = 0;
LAB_00673b64:
    piVar5 = (int *)(-(uint)bVar1 & (uint)piVar5);
  }
  if (piVar5 != (int *)0x0) {
    LOCK();
    piVar5[1] = piVar5[1] + 1;
    UNLOCK();
  }
  local_8._0_1_ = 7;
  local_38 = piVar5;
  local_20 = piVar5;
  FUN_00401710();
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8 = CONCAT31(local_8._1_3_,8);
  if ((piVar2 != (int *)0x0) && (piVar5 != (int *)0x0)) {
    uVar3 = 0;
    if ((short)local_18[0x2f] != 0) {
      do {
        if ((uVar3 < *(ushort *)((int)local_18 + 0xba)) &&
           (piVar2 = *(int **)(local_18[0x2d] + uVar3 * 4), piVar2 != (int *)0x0)) {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar2 + 8))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_00d6f9ac) {
              bVar1 = 1;
              goto LAB_00673c08;
            }
          }
          bVar1 = 0;
LAB_00673c08:
          piVar2 = (int *)(-(uint)bVar1 & (uint)piVar2);
        }
        else {
          piVar2 = (int *)0x0;
        }
        if (piVar2 != (int *)0x0) {
          LOCK();
          piVar2[1] = piVar2[1] + 1;
          UNLOCK();
        }
        local_8._0_1_ = 9;
        local_30 = piVar2;
        if (piVar2 == (int *)0x0) {
LAB_00673c58:
          local_11 = '\0';
        }
        else {
          local_2c = (int *)FUN_00455150("tsetlink");
          local_1c = local_1c | 1;
          local_8 = CONCAT31(local_8._1_3_,10);
          iVar4 = (**(code **)(*piVar2 + 0x5c))(&local_2c);
          local_11 = '\x01';
          if (iVar4 == 0) goto LAB_00673c58;
        }
        local_8 = 9;
        if ((local_1c & 1) != 0) {
          local_1c = local_1c & 0xfffffffe;
          FUN_00401710();
        }
        if (local_11 != '\0') {
          FUN_00674a10(&local_30);
        }
        local_8 = CONCAT31(local_8._1_3_,8);
        if (piVar2 != (int *)0x0) {
          LOCK();
          iVar4 = piVar2[1] + -1;
          piVar2[1] = iVar4;
          UNLOCK();
          if (iVar4 == 0) {
            (**(code **)(*piVar2 + 4))();
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(local_18 + 0x2f));
    }
    for (uVar3 = 0; (local_44 != 0 && (uVar3 < (uint)(local_40 - local_44 >> 2))); uVar3 = uVar3 + 1
        ) {
      (**(code **)(*local_18 + 0x8c))(&local_30,*(undefined4 *)(local_44 + uVar3 * 4));
      if (local_30 != (int *)0x0) {
        LOCK();
        iVar4 = local_30[1] + -1;
        local_30[1] = iVar4;
        UNLOCK();
        if (iVar4 == 0) {
          (**(code **)(*local_30 + 4))();
        }
      }
      if ((local_44 == 0) || ((uint)(local_40 - local_44 >> 2) <= uVar3)) {
        FUN_004dd294();
      }
      (**(code **)(*local_20 + 0x88))(*(undefined4 *)(local_44 + uVar3 * 4),0);
    }
  }
  iVar4 = param_1[0x24];
  puVar6 = (undefined4 *)(param_1[2] + 100);
  puVar8 = (undefined4 *)(iVar4 + 0x30);
  for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar8 = puVar8 + 1;
  }
  *(float *)(iVar4 + 0x60) = ABS(*(float *)(iVar4 + 0x60));
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)param_1[0x24]) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar4 = piVar2[1] + -1;
      piVar2[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar4 = param_1[0x24];
    param_1[2] = iVar4;
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      UNLOCK();
    }
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)param_1[0x23]) {
    if (piVar2 != (int *)0x0) {
      LOCK();
      iVar4 = piVar2[1] + -1;
      piVar2[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    iVar4 = param_1[0x23];
    param_1[1] = iVar4;
    if (iVar4 != 0) {
      LOCK();
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      UNLOCK();
    }
  }
  piVar2 = (int *)param_1[0x24];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x24] = 0;
  }
  piVar2 = (int *)param_1[0x23];
  if (piVar2 != (int *)0x0) {
    LOCK();
    iVar4 = piVar2[1] + -1;
    piVar2[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*piVar2 + 4))();
    }
    param_1[0x23] = 0;
  }
  FUN_00675090(param_1[1]);
  FUN_00675150(1);
  FUN_00633a70(1);
  (**(code **)(*param_1 + 8))(_DAT_00d7136c);
  local_8 = CONCAT31(local_8._1_3_,7);
  if (local_44 == 0) {
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_8 = CONCAT31(local_8._1_3_,4);
    if (local_20 != (int *)0x0) {
      LOCK();
      iVar4 = local_20[1] + -1;
      local_20[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*local_20 + 4))();
      }
    }
    local_8 = 0xffffffff;
    if (local_18 != (int *)0x0) {
      LOCK();
      iVar4 = local_18[1] + -1;
      local_18[1] = iVar4;
      UNLOCK();
      if (iVar4 == 0) {
        (**(code **)(*local_18 + 4))();
      }
    }
    ExceptionList = local_10;
    return 1;
  }
  FUN_00674590(local_44,local_40,local_48,param_2);
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(local_44);
}



// --- FUN_00673f00 @ 00673f00 (1091 bytes) ---

undefined4 __thiscall FUN_00673f00(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  ushort *puVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00bfd177;
  local_10 = ExceptionList;
  if ((char)param_4 == '\0') {
    if (*(int *)(param_1 + 0x90) != 0) {
      puVar9 = (undefined4 *)(*(int *)(param_1 + 8) + 0x30);
      puVar12 = (undefined4 *)(*(int *)(param_1 + 0x90) + 0x30);
      ExceptionList = &local_10;
      for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      }
      iVar11 = *(int *)(param_1 + 8);
      iVar4 = *(int *)(param_1 + 0x90);
      *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar11 + 0x54);
      *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar11 + 0x58);
      *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar11 + 0x5c);
      param_4 = (int *)FUN_00455150(&DAT_00c8e4c4);
      local_8 = 3;
      piVar8 = (int *)(**(code **)(**(int **)(param_1 + 0x90) + 0x5c))(&param_4);
      if (piVar8 != (int *)0x0) {
        for (puVar9 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar9 != (undefined4 *)0x0;
            puVar9 = (undefined4 *)puVar9[1]) {
          if (puVar9 == &DAT_00d6f9ac) {
            bVar6 = 1;
            goto LAB_00674204;
          }
        }
        bVar6 = 0;
LAB_00674204:
        piVar8 = (int *)(-(uint)bVar6 & (uint)piVar8);
      }
      FUN_0045c950(piVar8);
      local_8 = 0xffffffff;
      FUN_00401710();
      piVar3 = (int *)(param_1 + 0x90);
      piVar8 = (int *)(param_1 + 8);
      uVar10 = FUN_006202b0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x90),
                            &DAT_00c8e4c4,&DAT_00c8e4c4);
      *(undefined4 *)(param_1 + 0x28) = uVar10;
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_006d5480(*(undefined4 *)(param_1 + 0x10));
      }
      param_3 = FUN_00455150(&DAT_00c8e4c4);
      local_8 = 4;
      FUN_006730c0(*piVar8,*piVar3,&param_3);
      local_8 = 0xffffffff;
      FUN_00401710();
      fVar2 = *(float *)(*piVar8 + 0x60);
      *(float *)(*piVar8 + 0x60) = ABS(fVar2);
      if (*(int *)(param_1 + 0x28) != 0) {
        *(float *)(*(int *)(*(int *)(param_1 + 0x28) + 0x1c) + 0x60) = ABS(1.0 / fVar2);
      }
      FUN_00619820(param_1 + 0x8c);
      FUN_00619820(piVar3);
      piVar5 = *(int **)(param_1 + 0x8c);
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar11 = piVar5[1] + -1;
        piVar5[1] = iVar11;
        UNLOCK();
        if (iVar11 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
        *(undefined4 *)(param_1 + 0x8c) = 0;
      }
      piVar5 = (int *)*piVar3;
      if (piVar5 != (int *)0x0) {
        LOCK();
        iVar11 = piVar5[1] + -1;
        piVar5[1] = iVar11;
        UNLOCK();
        if (iVar11 == 0) {
          (**(code **)(*piVar5 + 4))();
        }
        *piVar3 = 0;
      }
      *(ushort *)(*piVar8 + 0xac) = *(ushort *)(*piVar8 + 0xac) & 0xfffe;
      FUN_00632410(0);
    }
  }
  else if (*(int *)(param_1 + 0x90) == 0) {
    ExceptionList = &local_10;
    FUN_006b8810(&param_4,param_2,param_3);
    local_8 = 0;
    if (param_4 == (int *)0x0) {
      ExceptionList = local_10;
      return 0;
    }
    piVar8 = (int *)(param_1 + 4);
    FUN_00619820(piVar8);
    piVar3 = *(int **)(*piVar8 + 0xc);
    if (piVar3 == (int *)0x0) {
      uVar7 = 0;
    }
    else {
      for (puVar9 = (undefined4 *)(**(code **)(*piVar3 + 8))(); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        if (puVar9 == &DAT_00d6f9ac) {
          bVar6 = 1;
          goto LAB_00673fa3;
        }
      }
      bVar6 = 0;
LAB_00673fa3:
      uVar7 = -(uint)bVar6 & (uint)piVar3;
    }
    FUN_0045c950(uVar7);
    FUN_00619820(&param_4);
    piVar8 = *(int **)(*piVar8 + 0xc);
    if (piVar8 == (int *)0x0) {
      uVar7 = 0;
    }
    else {
      for (puVar9 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        if (puVar9 == &DAT_00d6f9ac) {
          bVar6 = 1;
          goto LAB_00673ff0;
        }
      }
      bVar6 = 0;
LAB_00673ff0:
      uVar7 = -(uint)bVar6 & (uint)piVar8;
    }
    FUN_0045c950(uVar7);
    param_3 = FUN_00455150(&DAT_00c8e4c4);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar8 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x5c))(&param_3);
    if (piVar8 == (int *)0x0) {
      uVar7 = 0;
    }
    else {
      for (puVar9 = (undefined4 *)(**(code **)(*piVar8 + 8))(); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        if (puVar9 == &DAT_00d6f9ac) {
          bVar6 = 1;
          goto LAB_00674054;
        }
      }
      bVar6 = 0;
LAB_00674054:
      uVar7 = -(uint)bVar6 & (uint)piVar8;
    }
    FUN_0045c950(uVar7);
    local_8 = local_8 & 0xffffff00;
    FUN_00401710();
    uVar10 = FUN_006202b0(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 8),&DAT_00c8e4c4
                          ,&DAT_00c8e4c4);
    *(undefined4 *)(param_1 + 0x28) = uVar10;
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_006d5480(*(undefined4 *)(param_1 + 0x10));
    }
    param_3 = FUN_00455150(&DAT_00c8e4c4);
    local_8._0_1_ = 2;
    FUN_006730c0(*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 8),&param_3);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00401710();
    puVar1 = (ushort *)(*(int *)(param_1 + 0x90) + 0xac);
    *puVar1 = *puVar1 | 1;
    FUN_00633920();
    FUN_00632410(0);
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x90) + 0x30);
    puVar12 = (undefined4 *)(*(int *)(param_1 + 8) + 0x30);
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    iVar11 = *(int *)(param_1 + 0x90);
    iVar4 = *(int *)(param_1 + 8);
    *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar11 + 0x54);
    *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar11 + 0x58);
    *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar11 + 0x5c);
    FUN_005f91e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
    local_8 = 0xffffffff;
    if (param_4 != (int *)0x0) {
      LOCK();
      iVar11 = param_4[1] + -1;
      param_4[1] = iVar11;
      UNLOCK();
      if (iVar11 == 0) {
        (**(code **)(*param_4 + 4))();
      }
    }
  }
  ExceptionList = local_10;
  return 1;
}



// --- FUN_00674350 @ 00674350 (30 bytes) ---

void FUN_00674350(char *param_1,size_t param_2,char *param_3)

{
  __vsnprintf_s(param_1,param_2,param_2,param_3,&stack0x00000010);
  return;
}



// --- FUN_00674370 @ 00674370 (88 bytes) ---

void FUN_00674370(char *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined **local_10 [3];
  
  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else {
    pcVar2 = param_1;
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 4) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_10,&param_1);
      local_10[0] = std::bad_alloc::vftable;
      __CxxThrowException_8(local_10,&DAT_00cdaf84);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_00401370((int)pcVar2 * 4);
  return;
}



// --- FUN_006743d0 @ 006743d0 (80 bytes) ---

void FUN_006743d0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    do {
      piVar1 = (int *)*param_1;
      if (piVar1 != (int *)*param_3) {
        if (piVar1 != (int *)0x0) {
          LOCK();
          iVar2 = piVar1[1] + -1;
          piVar1[1] = iVar2;
          UNLOCK();
          if (iVar2 == 0) {
            (**(code **)(*piVar1 + 4))();
          }
        }
        iVar2 = *param_3;
        *param_1 = iVar2;
        if (iVar2 != 0) {
          LOCK();
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          UNLOCK();
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00674420 @ 00674420 (93 bytes) ---

int * FUN_00674420(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)param_3[-1];
    param_3 = param_3 + -1;
    param_2 = param_2 + -1;
    if (piVar1 != (int *)*param_2) {
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      iVar2 = *param_2;
      *param_3 = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
    }
  } while (param_2 != param_1);
  return param_3;
}



// --- FUN_00674490 @ 00674490 (30 bytes) ---

undefined4 __thiscall FUN_00674490(undefined4 param_1,byte param_2)

{
  FUN_00670b10();
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(param_1);
  }
  return param_1;
}



// --- FUN_006744c0 @ 006744c0 (69 bytes) ---

int FUN_006744c0(int param_1,int param_2,int param_3)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = local_c & 0xffffff00;
  local_8 = local_8 & 0xffffff00;
  FUN_00674420(param_1,param_2,param_3,param_3,local_c,local_8);
  return param_3 + (param_2 - param_1 >> 2) * -4;
}



// --- FUN_00674510 @ 00674510 (56 bytes) ---

void FUN_00674510(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 != param_2) {
    do {
      if (param_3 != (int *)0x0) {
        iVar1 = *param_1;
        *param_3 = iVar1;
        if (iVar1 != 0) {
          LOCK();
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          UNLOCK();
        }
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_00674550 @ 00674550 (56 bytes) ---

void FUN_00674550(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        iVar1 = *param_3;
        *param_1 = iVar1;
        if (iVar1 != 0) {
          LOCK();
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          UNLOCK();
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// --- FUN_00674590 @ 00674590 (52 bytes) ---

void FUN_00674590(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    do {
      piVar1 = (int *)*param_1;
      if (piVar1 != (int *)0x0) {
        LOCK();
        iVar2 = piVar1[1] + -1;
        piVar1[1] = iVar2;
        UNLOCK();
        if (iVar2 == 0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return;
}



// --- FUN_006745d0 @ 006745d0 (50 bytes) ---

int __thiscall FUN_006745d0(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00674550(param_2,param_3,param_4,param_1,param_4,local_8);
  return param_2 + param_3 * 4;
}



// --- FUN_00674610 @ 00674610 (28 bytes) ---

void __thiscall FUN_00674610(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00674590(param_2,param_3,param_1,param_3);
  return;
}



// --- FUN_00674630 @ 00674630 (43 bytes) ---

void __thiscall FUN_00674630(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  
  local_8 = param_1 & 0xffffff00;
  FUN_00674510(param_2,param_3,param_4,param_1,param_4,local_8);
  return;
}



// --- FUN_00674660 @ 00674660 (64 bytes) ---

void __fastcall FUN_00674660(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00674590(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
                    /* WARNING: Subroutine does not return */
    FUN_004013b0(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// --- FUN_006746b0 @ 006746b0 (521 bytes) ---

void __thiscall FUN_006746b0(int param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar7;
  uint uVar8;
  uint local_24;
  int *local_18;
  undefined1 *local_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar1 = param_3;
  puStack_c = &LAB_00bfd198;
  pvStack_10 = ExceptionList;
  local_18 = (int *)*param_5;
  local_14 = &stack0xffffffcc;
  ExceptionList = &pvStack_10;
  if (local_18 != (int *)0x0) {
    LOCK();
    ExceptionList = &pvStack_10;
    local_18[1] = local_18[1] + 1;
    UNLOCK();
  }
  iVar4 = *(int *)(param_1 + 4);
  local_8 = 0;
  if (iVar4 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(int *)(param_1 + 0xc) - iVar4 >> 2;
  }
  puVar2 = &stack0xffffffcc;
  if (param_4 != 0) {
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - iVar4 >> 2;
    }
    uVar7 = param_4;
    puVar2 = &stack0xffffffcc;
    if (0x3fffffffU - iVar3 < param_4) {
      FUN_006a2a70();
      iVar4 = extraout_ECX;
      uVar7 = extraout_EDX;
      puVar2 = local_14;
    }
    local_14 = puVar2;
    if (iVar4 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 8) - iVar4 >> 2;
    }
    if (uVar8 < iVar3 + uVar7) {
      if (0x3fffffff - (uVar8 >> 1) < uVar8) {
        param_5 = (int *)0x0;
      }
      else {
        param_5 = (int *)(uVar8 + (uVar8 >> 1));
      }
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 8) - iVar4 >> 2;
      }
      if (param_5 < iVar3 + uVar7) {
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_1 + 8) - iVar4 >> 2;
        }
        param_5 = (int *)(iVar4 + uVar7);
      }
      iVar3 = FUN_00674370(param_5,0);
      local_24 = local_24 & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar5 = FUN_00674510(*(undefined4 *)(param_1 + 4),param_3,iVar3,param_1,param_4,local_24);
      uVar5 = FUN_006745d0(uVar5,param_4,&local_18);
      param_3 = param_3 & 0xffffff00;
      FUN_00674510(uVar1,*(undefined4 *)(param_1 + 8),uVar5,param_1,param_4,param_3);
      iVar4 = *(int *)(param_1 + 4);
      local_8 = 0;
      if (iVar4 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar4 >> 2;
      }
      if (iVar4 != 0) {
        FUN_00674590(iVar4,*(undefined4 *)(param_1 + 8),param_1,param_4);
                    /* WARNING: Subroutine does not return */
        FUN_004013b0(*(undefined4 *)(param_1 + 4));
      }
      *(int *)(param_1 + 0xc) = iVar3 + (int)param_5 * 4;
      *(uint *)(param_1 + 8) = iVar3 + (param_4 + iVar6) * 4;
      *(int *)(param_1 + 4) = iVar3;
      puVar2 = local_14;
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      if ((uint)((int)(iVar4 - param_3) >> 2) < uVar7) {
        FUN_00674630(param_3,iVar4,uVar7 * 4 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_006745d0(*(int *)(param_1 + 8),param_4 - ((int)(*(int *)(param_1 + 8) - param_3) >> 2),
                     &local_18);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar7 * 4;
        local_8 = 0;
        FUN_006743d0(param_3,*(int *)(param_1 + 8) + uVar7 * -4,&local_18);
        puVar2 = local_14;
      }
      else {
        iVar3 = iVar4 + uVar7 * -4;
        uVar5 = FUN_00674630(iVar3,iVar4,iVar4);
        *(undefined4 *)(param_1 + 8) = uVar5;
        FUN_006744c0(param_3,iVar3,iVar4);
        FUN_006743d0(param_3,uVar7 * 4 + param_3,&local_18);
        puVar2 = local_14;
      }
    }
  }
  local_14 = puVar2;
  local_8 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    LOCK();
    iVar4 = local_18[1] + -1;
    local_18[1] = iVar4;
    UNLOCK();
    if (iVar4 == 0) {
      (**(code **)(*local_18 + 4))();
    }
  }
  ExceptionList = pvStack_10;
  return;
}



// --- Catch_All@00674853 @ 00674853 (22 bytes) ---

void Catch_All_00674853(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x24);
  FUN_00674610(uVar1,*(undefined4 *)(unaff_EBP + -0x18));
                    /* WARNING: Subroutine does not return */
  FUN_004013b0(uVar1);
}



// --- Catch_All@006748de @ 006748de (151 bytes) ---

void Catch_All_006748de(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_EDX;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_EBP + 0x10) * 4;
  FUN_00674610(iVar2 + *(int *)(unaff_EBP + 0xc),*(int *)(*(int *)(unaff_EBP + -0x1c) + 8) + iVar2);
  __CxxThrowException_8(0,0);
  iVar2 = unaff_EBX + extraout_EDX * -4;
  *(int *)(unaff_EBP + 0x14) = extraout_EDX * 4;
  *(int *)(unaff_EBP + 0x10) = iVar2;
  uVar3 = FUN_00674630(iVar2,unaff_EBX,unaff_EBX);
  *(undefined4 *)(unaff_ESI + 8) = uVar3;
  FUN_006744c0();
  FUN_006743d0();
  piVar1 = *(int **)(unaff_EBP + -0x14);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



// --- FUN_00674980 @ 00674980 (137 bytes) ---

void __thiscall FUN_00674980(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 == 0) || ((int)(*(uint *)(param_1 + 8) - uVar1) >> 2 == 0)) {
    iVar2 = 0;
  }
  else {
    if (*(uint *)(param_1 + 8) < uVar1) {
      FUN_004dd294();
    }
    if ((param_3 == 0) || (param_3 != param_1)) {
      FUN_004dd294();
    }
    iVar2 = (int)(param_4 - uVar1) >> 2;
  }
  FUN_006746b0(param_3,param_4,1,param_5);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(uint *)(param_1 + 8) < uVar1) {
    FUN_004dd294();
  }
  uVar1 = uVar1 + iVar2 * 4;
  if ((*(uint *)(param_1 + 8) < uVar1) || (uVar1 < *(uint *)(param_1 + 4))) {
    FUN_004dd294();
  }
  param_2[1] = uVar1;
  *param_2 = param_1;
  return;
}



// --- FUN_00674a10 @ 00674a10 (127 bytes) ---

void __thiscall FUN_00674a10(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_c [4];
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 != 0) &&
     ((uint)((int)(*(int *)(param_1 + 8) - uVar1) >> 2) <
      (uint)((int)(*(int *)(param_1 + 0xc) - uVar1) >> 2))) {
    iVar2 = *(int *)(param_1 + 8);
    local_8 = local_8 & 0xffffff00;
    FUN_00674550(iVar2,1,param_2,param_1,param_2,local_8);
    *(int *)(param_1 + 8) = iVar2 + 4;
    return;
  }
  uVar3 = *(uint *)(param_1 + 8);
  if (uVar3 < uVar1) {
    FUN_004dd294();
  }
  FUN_00674980(local_c,param_1,uVar3,param_2);
  return;
}



// --- FUN_00674a90 @ 00674a90 (46 bytes) ---

undefined4 __thiscall FUN_00674a90(int param_1,int param_2)

{
  if ((((param_2 != *(int *)(param_1 + 0x28)) && (param_2 != *(int *)(param_1 + 0x2c))) &&
      (param_2 != *(int *)(param_1 + 0x34))) &&
     ((param_2 != *(int *)(param_1 + 0x38) && (param_2 != *(int *)(param_1 + 0x3c))))) {
    return 0;
  }
  return 1;
}



// --- FUN_00674ae0 @ 00674ae0 (31 bytes) ---

void FUN_00674ae0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if ((param_4 != 0) && (*(code **)(param_4 + 0x18) != (code *)0x0)) {
    (**(code **)(param_4 + 0x18))(param_2,param_4);
  }
  return;
}



// --- FUN_00674b10 @ 00674b10 (159 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00674b10(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_00c919f8;
  param_1[1] = param_2;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  param_1[2] = param_3;
  if (param_3 != 0) {
    LOCK();
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    UNLOCK();
  }
  uVar1 = _DAT_00c919e0;
  param_1[3] = 0;
  param_1[4] = DAT_00d6f920;
  param_1[5] = DAT_00d6f924;
  uVar2 = DAT_00d6f928;
  param_1[7] = uVar1;
  uVar1 = _DAT_00c919e4;
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfc;
  param_1[8] = uVar1;
  param_1[6] = uVar2;
  param_1[9] = 0x3f800000;
  param_1[10] = 0;
  param_1[0x11] = 0;
  param_1[0xb] = 0;
  param_1[0x12] = 0;
  param_1[0xc] = 0;
  param_1[0x13] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (param_1[1] != 0) {
    *(undefined4 **)(param_1[1] + 0x18) = param_1;
  }
  return;
}



// --- FUN_00674bb0 @ 00674bb0 (121 bytes) ---

void __fastcall FUN_00674bb0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00bfd1c3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = &PTR_FUN_00c919f8;
  piVar1 = (int *)param_1[2];
  local_8 = 1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar1 = (int *)param_1[1];
  local_8 = local_8 & 0xffffff00;
  if (piVar1 != (int *)0x0) {
    LOCK();
    iVar2 = piVar1[1] + -1;
    piVar1[1] = iVar2;
    UNLOCK();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *param_1 = &PTR_FUN_00c927c4;
  ExceptionList = local_10;
  return;
}



// --- FUN_00674c30 @ 00674c30 (58 bytes) ---

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00674c30(int param_1)

{
  int iVar1;
  char cVar2;
  
  if (((*(int *)(param_1 + 4) != 0) && (iVar1 = *(int *)(param_1 + 0x34), iVar1 != 0)) &&
     (cVar2 = FUN_009ed5e0(iVar1,_DAT_00c8bde8), cVar2 != '\0')) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    (*DAT_00d765e0)(iVar1);
  }
  return;
}



